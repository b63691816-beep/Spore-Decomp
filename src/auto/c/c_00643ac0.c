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

// FUN_00644b90 @ 0x00644b90 (SporeApp(V2).c:306493) [ci_lift, regvars, stackref, vcall_this]
void FUN_00644b90_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 stack0x00000008;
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
  if (*(int **)((int)this + 0x90) != (int *)0x0) {
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      uVar4 = 1;
    }
    else {
      uVar4 = 0;
    }
    (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,uVar4);
  }
  if (*(void **)((int)this + 0x21c) != (void *)0x0) {
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      cVar2 = '\x01';
    }
    else {
      cVar2 = '\0';
    }
    FUN_0065b2a0(*(void **)((int)this + 0x21c),cVar2);
    if ((cVar1 == '\0') && (param_1 != '\0')) {
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0xd4231540,&stack0x00000008,0);
    }
  }
  return;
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

// FUN_00644df0 @ 0x00644df0 (SporeApp(V2).c:306662)
undefined4 FUN_00644df0(int param_1)
{
  if (((*(char *)(param_1 + 0x1c) != '\0') && (*(int *)(param_1 + 0x158) == 0)) &&
     (*(int *)(param_1 + 0x230) == 0)) {
    return 1;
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
      FUN_00805ef0(afStack_14,*(int **)(param_1 + 0xb0));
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

// FUN_00645010 @ 0x00645010 (SporeApp(V2).c:306771) [ci_lift, reloc_const, vcall_this]
#undef _DAT_015f9768
#undef _DAT_015f976c
#undef _DAT_015f9770
#undef _DAT_015f9774
#undef _DAT_015f9778
#undef _DAT_015f977c
#undef _DAT_015f9780
#undef _DAT_015f9784
#undef _DAT_015f9788
#undef _DAT_015f978c
#undef _DAT_015f9790
#undef _DAT_015f9794
#undef _DAT_015f9798
#undef _DAT_015f979c
#undef _DAT_015f97a0
#undef _DAT_015f97a4
#undef _DAT_015f97a8
#undef _DAT_015f97ac
#undef _DAT_015f97b0
#undef _DAT_015f97b4
#undef _DAT_015f97b8
#undef _DAT_015f97bc
#undef _DAT_015f97c0
#undef _DAT_015f97c4
#undef _DAT_015f97c8
#define _DAT_015f9768 (*(undefined4 *)GIMG(0x15f9768))
#define _DAT_015f976c (*(undefined4 *)GIMG(0x15f976c))
#define _DAT_015f9770 (*(undefined4 *)GIMG(0x15f9770))
#define _DAT_015f9774 (*(undefined4 *)GIMG(0x15f9774))
#define _DAT_015f9778 (*(undefined4 *)GIMG(0x15f9778))
#define _DAT_015f977c (*(undefined4 *)GIMG(0x15f977c))
#define _DAT_015f9780 (*(undefined4 *)GIMG(0x15f9780))
#define _DAT_015f9784 (*(undefined4 *)GIMG(0x15f9784))
#define _DAT_015f9788 (*(undefined4 *)GIMG(0x15f9788))
#define _DAT_015f978c (*(undefined4 *)GIMG(0x15f978c))
#define _DAT_015f9790 (*(undefined4 *)GIMG(0x15f9790))
#define _DAT_015f9794 (*(undefined4 *)GIMG(0x15f9794))
#define _DAT_015f9798 (*(undefined4 *)GIMG(0x15f9798))
#define _DAT_015f979c (*(undefined4 *)GIMG(0x15f979c))
#define _DAT_015f97a0 (*(undefined4 *)GIMG(0x15f97a0))
#define _DAT_015f97a4 (*(undefined4 *)GIMG(0x15f97a4))
#define _DAT_015f97a8 (*(undefined4 *)GIMG(0x15f97a8))
#define _DAT_015f97ac (*(undefined4 *)GIMG(0x15f97ac))
#define _DAT_015f97b0 (*(undefined4 *)GIMG(0x15f97b0))
#define _DAT_015f97b4 (*(undefined4 *)GIMG(0x15f97b4))
#define _DAT_015f97b8 (*(undefined4 *)GIMG(0x15f97b8))
#define _DAT_015f97bc (*(undefined4 *)GIMG(0x15f97bc))
#define _DAT_015f97c0 (*(undefined4 *)GIMG(0x15f97c0))
#define _DAT_015f97c4 (*(undefined4 *)GIMG(0x15f97c4))
#define _DAT_015f97c8 (*(undefined4 *)GIMG(0x15f97c8))
void FUN_00645010_ghidra(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  
  if ((_DAT_015f97c8 & 1) == 0) {
    _DAT_015f97c8 = _DAT_015f97c8 | 1;
    _DAT_015f9768 = 0x7c6511a1;
    _DAT_015f976c = 0x510a95b;
    _DAT_015f9770 = 0x851d4139;
    _DAT_015f9774 = 0xab75403;
    _DAT_015f9778 = 0x510a95b;
    _DAT_015f977c = 0x851d4139;
    _DAT_015f9780 = 0x84f7a71d;
    _DAT_015f9784 = 0x510a95b;
    _DAT_015f9788 = 0x851d4139;
    _DAT_015f978c = 0xdecdb609;
    _DAT_015f9790 = 0x510a95b;
    _DAT_015f9794 = 0x851d4139;
    _DAT_015f9798 = 0xc1966e00;
    _DAT_015f979c = 0x510a95b;
    _DAT_015f97a0 = 0x851d4139;
    _DAT_015f97a4 = 0x5a71fb79;
    _DAT_015f97a8 = 0x510a95b;
    _DAT_015f97ac = 0x851d4139;
    _DAT_015f97b0 = 0xd525562b;
    _DAT_015f97b4 = 0x510a95b;
    _DAT_015f97b8 = 0x851d4139;
    _DAT_015f97bc = 0x993618cc;
    _DAT_015f97c0 = 0x510a95b;
    _DAT_015f97c4 = 0x851d4139;
  }
  this = (void *)DoAllocateBuckets_e68c90(0x34,&DAT_013f6b3c,0);
  if (this == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_007b07e0(this,0xffffffff);
  }
  piVar1 = *(int **)(param_1 + 0x218);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x218) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = (int *)&DAT_015f9768;
  do {
    FUN_007b1e90(piVar2);
    piVar2 = piVar2 + 3;
  } while ((int)piVar2 < ((int)GIMG(0x15f97c8)));
  return;
}
#undef _DAT_015f9768
#undef _DAT_015f976c
#undef _DAT_015f9770
#undef _DAT_015f9774
#undef _DAT_015f9778
#undef _DAT_015f977c
#undef _DAT_015f9780
#undef _DAT_015f9784
#undef _DAT_015f9788
#undef _DAT_015f978c
#undef _DAT_015f9790
#undef _DAT_015f9794
#undef _DAT_015f9798
#undef _DAT_015f979c
#undef _DAT_015f97a0
#undef _DAT_015f97a4
#undef _DAT_015f97a8
#undef _DAT_015f97ac
#undef _DAT_015f97b0
#undef _DAT_015f97b4
#undef _DAT_015f97b8
#undef _DAT_015f97bc
#undef _DAT_015f97c0
#undef _DAT_015f97c4
#undef _DAT_015f97c8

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

// FUN_006455b0 @ 0x006455b0 (SporeApp(V2).c:307111) [ci_lift, regvars, stackref, vcall_this]
void FUN_006455b0_ghidra(void *this, short *param_1)
{
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  int unaff_ESI;
  undefined4 in_stack_ffffffec;
  
  if (*(int *)((int)this + 0xb0) != 0) {
    FUN_006b5060((undefined4 *)&stack0xffffffec);
    if ((param_1 == (short *)0x0) || (*param_1 == 0)) {
      FUN_006a1360(*(int **)((int)this + 0x194),0x344ec74e,&stack0xffffffec,unaff_ESI,
                   in_stack_ffffffec);
      param_1 = (short *)SP_cString_c_str((int)&stack0xffffffec);
    }
    (**(code **)(**(int **)((int)this + 0xb0) + 0x80))((void *)(*(int *)((int)this + 0xb0)), param_1);
    FUN_00644eb0((int)this);
    SP_cString_cString((int *)&stack0xffffffe8);
  }
  return;
}

// FUN_00645620 @ 0x00645620 (SporeApp(V2).c:307133) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00645620_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  undefined1 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  short *psVar12;
  int iVar13;
  undefined4 *unaff_EBP;
  undefined4 *unaff_ESI;
  bool bVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined4 uVar18;
#define aiStack_40 GHIDRA_FARR(int, [5], 0x40)
#define auStack_2c GHIDRA_FARR(undefined1, [36], 0x2c)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar9 = *(int **)((int)this + 0x194);
  piVar1 = (int *)((int)this + 0x194);
  iVar13 = *param_1;
  if (piVar9 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  piVar6 = (int *)PropertyManager();
  piVar9 = (int *)*piVar1;
  if (piVar9 != (int *)0x0) {
    *piVar1 = 0;
    (**(code **)(*piVar9 + 4))((void *)(piVar9));
  }
  uVar18 = 0x9a74416b;
  iVar17 = iVar13;
  (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), iVar13,0x9a74416b,piVar1);
  if ((int *)*piVar1 != (int *)0x0) {
    iVar2 = *(int *)((int)this + 0x198);
    *(int *)((int)this + 0x198) = iVar13;
    *(bool *)((int)this + 0x27) = iVar13 != iVar2;
    (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x943d7ed1,&stack0xffffffb0);
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55d0bfe,&stack0xffffffac), cVar3 != '\0'))
       && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_ESI);
      *(undefined1 *)((int)this + 0x24) = *(undefined1 *)puVar7;
    }
    cVar3 = '\0';
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar4 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0xb4581c25,&stack0xffffffb0), cVar4 != '\0'))
       && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
      pcVar8 = (char *)FUN_0041e920(unaff_EBP);
      cVar3 = *pcVar8;
    }
    if (*(char *)((int)this + 0x236) != cVar3) {
      if (*(int *)((int)this + 0xbc) != 0) {
        FUN_006543a0(*(int *)((int)this + 0xbc));
        FUN_0064e670(*(void **)((int)this + 0xbc),cVar3);
      }
      *(char *)((int)this + 0x236) = cVar3;
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x55d0c01,&stack0xffffffb0), cVar3 != '\0'))
       && (*(short *)((int)unaff_EBP + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_EBP);
      *(undefined1 *)((int)this + 0x25) = *(undefined1 *)puVar7;
    }
    puVar7 = (undefined4 *)CONCAT31((int3)((uint)unaff_EBP >> 8),*(undefined1 *)((int)this + 0x25));
    if ((*(void **)((int)this + 0x58) != (void *)0x0) &&
       (piVar9 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x58),-0xe,'\x01'), piVar9 != (int *)0x0)) {
      (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,puVar7);
    }
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x563ec02,&stack0xffffffb0), cVar3 != '\0'))
       && (*(short *)((int)puVar7 + 0x12) == 1)) {
      puVar10 = FUN_0041e920(puVar7);
      *(undefined1 *)puStack_4 = *(undefined1 *)puVar10;
    }
    *(undefined4 *)((int)this + 0x1c0) = 0;
    piVar9 = (int *)*piVar1;
    uVar15 = 0x5653d86;
    FUN_006a12a0(piVar9,0x5653d86,(undefined4 *)((int)this + 0x1c0),iVar17,uVar18);
    *(undefined4 *)((int)this + 0x1dc) = 0;
    FUN_006a12a0((int *)*piVar1,0x144d309a,(undefined4 *)((int)this + 0x1dc),piVar9,uVar15);
    *(undefined1 *)((int)this + 0x1ec) = 0;
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x968adeb5,&puStack_4), cVar3 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar10 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x1ec) = *(undefined1 *)puVar10;
    }
    piVar9 = (int *)*piVar1;
    uVar16 = 0xde08ba58;
    *(undefined4 *)((int)this + 0x1cc) = 0;
    FUN_006a12a0(piVar9,0xde08ba58,(undefined4 *)((int)this + 0x1cc),iVar17,uVar18);
    *(undefined4 *)((int)this + 0x1d0) = 0;
    *(undefined4 *)((int)this + 0x1d4) = 0;
    piVar6 = (int *)*piVar1;
    uVar15 = 0xc6524042;
    *(undefined4 *)((int)this + 0x1d8) = 0;
    FUN_006a1250(piVar6,0xc6524042,(undefined4 *)((int)this + 0x1d0),piVar9,uVar16);
    *(undefined4 *)((int)this + 0x238) = 0;
    FUN_006a12a0((int *)*piVar1,0xe3475119,(undefined4 *)((int)this + 0x238),piVar6,uVar15);
    *(undefined1 *)((int)this + 0x23d) = 0;
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x86c7ff4f,&puStack_4), cVar3 != '\0')) &&
       (*(short *)((int)puStack_4 + 0x12) == 1)) {
      puVar10 = FUN_0041e920(puStack_4);
      *(undefined1 *)((int)this + 0x23d) = *(undefined1 *)puVar10;
    }
    *(undefined4 *)((int)this + 0x240) = 0;
    piVar9 = (int *)*piVar1;
    uVar16 = 0x1b814928;
    *(undefined4 *)((int)this + 0x244) = 0;
    *(undefined4 *)((int)this + 0x248) = 0;
    FUN_006a1250(piVar9,0x1b814928,(undefined4 *)((int)this + 0x240),iVar17,uVar18);
    piVar6 = (int *)*piVar1;
    uVar15 = 0x144d3099;
    *(undefined4 *)((int)this + 0x1e4) = 0;
    FUN_006a12a0(piVar6,0x144d3099,(undefined4 *)((int)this + 0x1e4),piVar9,uVar16);
    *(undefined4 *)((int)this + 0x1e8) = 0;
    FUN_006a12a0((int *)*piVar1,0x943d7ed0,(undefined4 *)((int)this + 0x1e8),piVar6,uVar15);
    puStack_4 = (undefined4 *)((uint)puStack_4 & 0xffffff00);
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x943d7ed2,&stack0xffffffb0), cVar3 != '\0'))
       && (*(short *)((int)puVar7 + 0x12) == 1)) {
      puVar10 = FUN_0041e920(puVar7);
      puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),*(undefined1 *)puVar10);
    }
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      FUN_0064f2d0(*(void **)((int)this + 0xbc),puStack_4);
    }
    puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),1);
    if ((((int *)*piVar1 != (int *)0x0) &&
        (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), 0x588c721,&stack0xffffffb0), cVar3 != '\0'))
       && (*(short *)((int)puVar7 + 0x12) == 1)) {
      puVar7 = FUN_0041e920(puVar7);
      puStack_4 = (undefined4 *)CONCAT31(GHIDRA_PART(uint3, puStack_4, 1),*(undefined1 *)puVar7);
    }
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      FUN_0064f2f0(*(void **)((int)this + 0xbc),puStack_4);
    }
    puVar7 = (undefined4 *)FUN_0066a5e0(auStack_2c,1,0);
    puVar10 = (undefined4 *)((int)this + 0x1f0);
    for (iVar13 = 8; iVar13 != 0; iVar13 = iVar13 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    iVar13 = 0;
    do {
      piVar9 = (int *)FUN_0066a800(iVar13);
      if (piVar9 == (int *)0x0) {
        *(undefined1 *)(iVar13 + 0x1f0 + (int)this) = 0;
      }
      else {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
        if ((((int *)*piVar1 != (int *)0x0) &&
            (cVar3 = (**(code **)(*(int *)*piVar1 + 0x24))((void *)(*piVar1), (&DAT_01400480)[iVar13],&puStack_4),
            cVar3 != '\0')) && (*(short *)((int)puStack_4 + 0x12) == 1)) {
          puVar7 = puStack_4;
          if ((*(byte *)(puStack_4 + 4) & 0x30) != 0) {
            puVar7 = (undefined4 *)*puStack_4;
          }
          *(undefined1 *)(iVar13 + 0x1f0 + (int)this) = *(undefined1 *)puVar7;
        }
        (**(code **)(*piVar9 + 8))((void *)(piVar9));
      }
      iVar13 = iVar13 + 1;
    } while (iVar13 < 0x18);
    uVar11 = FUN_006a1250((int *)*piVar1,0xb39914fa,&stack0xffffffb4,iVar17,uVar18);
    if ((char)uVar11 != '\0') {
      *(undefined4 *)((int)this + 0x208) = 0;
      *(undefined1 *)((int)this + 0x20c) = 0;
    }
    FUN_006b5060(aiStack_40);
    FUN_006a1360((int *)*piVar1,0x344ec74e,aiStack_40,iVar17,uVar18);
    psVar12 = (short *)SP_cString_c_str((int)aiStack_40);
    FUN_006455b0(this,psVar12);
    iVar13 = *(int *)((int)this + 0x1e0);
    piVar9 = (int *)((int)this + 0x1e0);
    FUN_006a12a0((int *)*piVar1,0x574d7f3,piVar9,iVar17,uVar18);
    bVar14 = iVar13 != *piVar9;
    *(bool *)((int)this + 0x26) = bVar14;
    if (bVar14) {
      FUN_006628d0(*(int *)((int)this + 0xc0));
      FUN_00663860(*(void **)((int)this + 0xc0),*(int **)((int)this + 0x68),*piVar9,
                   (uint)*(byte *)((int)this + 0x29),*(int **)((int)this + 0x6c));
    }
    FUN_006a12a0((int *)*piVar1,0x5db9092,(int)this + 0x19c,iVar17,uVar18);
    SP_cString_cString(aiStack_40);
  }
  *(undefined4 *)((int)this + 0x1b8) = *(undefined4 *)(iStack_8 + 4);
  piVar1 = *(int **)(iStack_8 + 0xc);
  piVar9 = *(int **)((int)this + 0x1bc);
  if (piVar1 != piVar9) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x1bc) = piVar1;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))((void *)(piVar9));
    }
  }
  *(undefined1 *)((int)this + 0x1c4) = *(undefined1 *)(iStack_8 + 0x10);
  *(undefined1 *)((int)this + 0x1c5) = *(undefined1 *)(iStack_8 + 0x11);
  *(undefined1 *)((int)this + 0x1c6) = *(undefined1 *)(iStack_8 + 0x12);
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    *(undefined1 *)((int)this + 0x1c4) = 0;
  }
  *(undefined1 *)((int)this + 0x1c7) = *(undefined1 *)(iStack_8 + 0x14);
  if (*(int *)((int)this + 0xbc) != 0) {
    if ((*(char *)((int)this + 0x1c4) == '\0') && (*(char *)((int)this + 0x1c5) == '\0')) {
      uVar5 = 0;
    }
    else {
      uVar5 = 1;
    }
    *(undefined1 *)(*(int *)((int)this + 0xbc) + 0x1b9) = uVar5;
    *(undefined1 *)(*(int *)((int)this + 0xbc) + 0x1ba) = *(undefined1 *)((int)this + 0x1c6);
  }
  *(undefined1 *)((int)this + 0x1f) = 0;
  *(undefined1 *)((int)this + 0x1c8) = 0;
  return;
}
#undef aiStack_40
#undef auStack_2c
#undef iStack_8
#undef puStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00645bf0 @ 0x00645bf0 (SporeApp(V2).c:307373) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
undefined4 FUN_00645bf0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int **ppiVar6;
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  if (*(char *)(param_1 + 0x1ec) != '\0') {
    iVar1 = *(int *)(param_1 + 0xbc);
    if ((iVar1 != 0) && (*(int *)(iVar1 + 0xe0) != 0)) {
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
      if ((ppiVar6 != (int **)0x0) &&
         (FUN_006a12a0((int *)ppiVar6,0x968ae1b1,&stack0xfffffff0,uVar5,ppiVar6),
         ppiVar6 != (int **)0x0)) {
        (*(code *)(*ppiVar6)[1])((void *)(ppiVar6));
      }
    }
    return 0;
  }
  return *(undefined4 *)(param_1 + 0x238);
}
#undef local_8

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

// FUN_00645e20 @ 0x00645e20 (SporeApp(V2).c:307504) [ci_lift, unknown_ret, vcall_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
undefined4 FUN_00645e20_ghidra(int param_1)
{
  int iVar1;
  void *this;
  short *psVar2;
  int *piVar3;
  
  *(undefined1 *)(param_1 + 0x24d) = 0;
  this = DAT_015ee298;
  if ((*(int *)(param_1 + 0xcc) != *(int *)(param_1 + 0xd0)) &&
     ((*(int *)(param_1 + 0xd0) - *(int *)(param_1 + 0xcc)) / 0x14 == 1)) {
    iVar1 = *(int *)(param_1 + 0xcc);
    if (*(uint *)(iVar1 + 0x10) != 0) {
      if (iVar1 == *(int *)(param_1 + 0xd0)) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(~-(uint)((*(int *)(param_1 + 0xd0) - iVar1) / 0x14 != 1) &
                        *(uint *)(iVar1 + 0x10));
      }
      psVar2 = (short *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
      FUN_005cd130(this,psVar2);
    }
  }
  FUN_00809db0(param_1 + 4,(undefined4 *)&DAT_0152584c);
  *(undefined4 *)(param_1 + 0x230) = 2;
  *(undefined1 *)(param_1 + 0x24e) = 1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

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
        FUN_00551240(piVar6,(undefined4 *)&stack0xffffff48,psVar10,psVar9,psVar14,puVar5,cVar2);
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

// FUN_00646ae0 @ 0x00646ae0 (SporeApp(V2).c:308118) [ci_lift, frame, vcall_unknown_this]
void FUN_00646ae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb8);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
#define auStack_b8 GHIDRA_FARR(undefined4, [9], 0xb8)
#define auStack_94 GHIDRA_FARR(undefined4, [4], 0x94)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_48 GHIDRA_FARR(undefined1, [16], 0x48)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
  
  if (*(int *)(param_1 + 0xb8) != 0) {
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    piVar2 = (int *)FUN_0067cb40();
    iVar1 = *piVar2;
    puVar3 = (undefined4 *)FUN_00558830((int)local_24);
    uStack_84 = 0x646b37;
    puVar4 = FUN_005589c0(local_48,0x2dc9d1e,0,0x80000000,0x7fffffff);
    puVar7 = auStack_94;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar7 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar7 = puVar7 + 1;
    }
    puVar3 = auStack_b8;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar3 = puVar3 + 1;
    }
    (**(code **)(iVar1 + 0x34))(piVar2,&local_5c);
    for (uVar6 = uStack_38; uVar6 < uStack_34; uVar6 = uVar6 + 0x24) {
      FUN_006066f0(uVar6);
    }
    uVar6 = uStack_14;
    if ((uStack_38 != 0) && (*(int *)(uStack_38 - 4) != 0)) {
      FUN_00f47380(uStack_38);
      uVar6 = uStack_14;
    }
    for (; uVar6 < uStack_10; uVar6 = uVar6 + 0x24) {
      FUN_006066f0(uVar6);
    }
    if ((uStack_14 != 0) && (*(int *)(uStack_14 - 4) != 0)) {
      FUN_00f47380(uStack_14);
    }
    FUN_006445c0(&local_5c);
    if ((local_5c != 0) && (*(int *)(local_5c + -4) != 0)) {
      FUN_00f47380(local_5c);
    }
  }
  return;
}
#undef auStack_b8
#undef auStack_94
#undef uStack_84
#undef local_5c
#undef local_58
#undef local_54
#undef local_48
#undef uStack_38
#undef uStack_34
#undef local_24
#undef uStack_14
#undef uStack_10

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

// FUN_006470b0 @ 0x006470b0 (SporeApp(V2).c:308444) [frame, vcall_this]
void FUN_006470b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  pvVar2 = (void *)DoAllocateBuckets_e68c90(0xd0,&DAT_013f6b3c,0);
  if (pvVar2 == (void *)0x0) {
    local_8 = (int *)0x0;
  }
  else {
    local_8 = (int *)FUN_0066cbd0(pvVar2,1);
    if (local_8 != (int *)0x0) {
      (**(code **)*local_8)((void *)(local_8));
      piVar4 = local_8 + 3;
      goto LAB_00647101;
    }
  }
  piVar4 = (int *)0x0;
LAB_00647101: ;
  pvVar2 = (void *)(param_1 + 0x138);
  local_4 = 0xdfad9f51;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x9ea3031a;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x372e2c04;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xccc35c46;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x65672ade;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x99e92f05;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x4e3f7777;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xbdd15f3d;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x47c10953;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x72c49181;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x7d433fad;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xf670aa43;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x9ad7d4aa;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xbc1041e6;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xc0b74287;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x8f963dcb;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x2a5147a9;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x1f2a25b6;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xc15695da;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x441cd3e6;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x1a4e0708;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x449c040f;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x2090a11b;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x98e03c0d;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xbcd73e89;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xb8669ec9;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0x37148141;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = local_8 + 3;
  }
  local_4 = 0xffffffff;
  puVar3 = (undefined4 *)FUN_00646f40(pvVar2,&local_4);
  piVar1 = (int *)*puVar3;
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *puVar3 = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (local_8 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006478b4. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*local_8 + 4))((void *)(local_8));
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_006478c0 @ 0x006478c0 (SporeApp(V2).c:308978) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_006478c0_ghidra(void *this, undefined4 param_1, float *param_2, int param_3_)
{
  GHIDRA_FRAME(0xa8);
  char param_3 = (char)param_3_;
  extern uint LAB_00647d1c();
  char cVar1;
  int iVar2;
  float *pfVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  void *this_00;
  float10 fVar9;
  undefined **ppuVar10;
  int iVar11;
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define afStack_90 GHIDRA_FARR(float, [2], 0x90)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FARR(undefined **, [2], 0x80)
#define local_78 GHIDRA_FVAR(undefined **, 0x78)
#define local_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar2 = FUN_00401030();
  if (iVar2 == 0) {
    this_00 = (void *)0x0;
  }
  else {
    iVar2 = FUN_00401030();
    this_00 = *(void **)(iVar2 + 0x14);
  }
  if (*(int *)((int)this + 0x9c) == 0) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (this_00 != (void *)0x0) {
    FUN_007f6210(this_00,*(int *)((int)this + 0x9c),-1);
    FUN_007f6210(this_00,*(int *)((int)this + 0x84),-1);
  }
  if ((char)param_1 == '\0') {
    if ((this_00 == (void *)0x0) || (param_3 != '\0')) {
      if (*(int **)((int)this + 0x84) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,0);
      }
    }
    else {
      piVar4 = *(int **)((int)this + 0x9c);
      iVar11 = 0;
      iVar2 = 0;
      ppuVar10 = (undefined **)0x3dcccccd;
      piVar7 = piVar4;
      fVar9 = FUN_00805080();
      puVar5 = SPUICreateWindowAnimationTargetScale(local_80,piVar4,0x3a83126f,(float)fVar9,ppuVar10,iVar2);
      FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
      piVar4 = *(int **)((int)this + 0x9c);
      iVar11 = 2;
      iVar2 = 0;
      ppuVar10 = (undefined **)0x3dcccccd;
      piVar7 = piVar4;
      fVar9 = FUN_00805080();
      puVar5 = SPUICreateWindowAnimationTargetShadeAlphaW(local_80,piVar4,0,(float)fVar9,ppuVar10,iVar2);
      FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
      piVar4 = *(int **)((int)this + 0x84);
      iVar11 = 2;
      iVar2 = 0;
      ppuVar10 = (undefined **)0x3dcccccd;
      piVar7 = piVar4;
      fVar9 = FUN_00805080();
      puVar5 = SPUICreateWindowAnimationTargetShadeAlphaW(local_80,piVar4,0,(float)fVar9,ppuVar10,iVar2);
      FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
      *(undefined4 *)((int)this + 0x3c) = 0x3dcccccd;
    }
    if (*(int **)((int)this + 0x158) == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(**(int **)((int)this + 0x158) + 0xc))((void *)(*(int *)((int)this + 0x158)));
    piVar4 = *(int **)((int)this + 0x158);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x158) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar4 = (int *)SP_MessageServer();
                    // WARNING: Could not recover jumptable at 0x00647f2d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,param_1);
  }
  if (this_00 != (void *)0x0) {
    if (param_2 != (float *)0x0) {
      pfVar3 = (float *)(**(code **)(**(int **)((int)this + 0x9c) + 0x38))((void *)(*(int *)((int)this + 0x9c)));
      fStack_94 = param_2[3];
      fStack_9c = param_2[1];
      fStack_98 = param_2[2];
      fStack_a0 = *param_2;
      piStack_a8 = (int *)ghidra_f2p((pfVar3[3] - pfVar3[1]));
      afStack_90[0] = (fStack_94 - fStack_9c) / ghidra_p2f((void *)(piStack_a8));
      fStack_a4 = pfVar3[2] - *pfVar3;
      fStack_88 = (fStack_98 - fStack_a0) / fStack_a4;
      FUN_00808190(*(int **)((int)this + 0x9c),(int)fStack_88,(int)afStack_90[0]);
      iVar2 = (**(code **)(**(int **)((int)this + 0x9c) + 0x10))((void *)(*(int *)((int)this + 0x9c)));
      if (iVar2 == 0) {
        fStack_88 = (fStack_98 + fStack_a0) * 0.5;
        fStack_84 = (fStack_94 + fStack_9c) * 0.5;
        pfVar3 = &fStack_88;
      }
      else {
        piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x9c) + 0x10))((void *)(*(int *)((int)this + 0x9c)));
        pfVar3 = (float *)(**(code **)(*piVar4 + 0xc4))
                                    ((void *)(piVar4), afStack_90,(fStack_98 + fStack_a0) * 0.5,
                                     (fStack_94 + fStack_9c) * 0.5);
      }
      fStack_a4 = *pfVar3 - fStack_a4 * 0.5;
      piStack_a8 = (int *)ghidra_f2p((pfVar3[1] - ghidra_p2f((void *)(piStack_a8)) * 0.5));
      (**(code **)(**(int **)((int)this + 0x9c) + 100))((void *)(*(int *)((int)this + 0x9c)), fStack_a4,piStack_a8);
      piVar4 = *(int **)((int)this + 0x9c);
      iVar11 = 1;
      iVar2 = 0;
      ppuVar10 = (undefined **)0x3e99999a;
      fVar9 = FUN_00805080();
      puVar5 = FUN_007f80d0(local_80,*(int **)((int)this + 0x9c),0,0,(float)fVar9,ppuVar10,iVar2);
      FUN_007f8d10(this_00,(int)puVar5,piVar4,iVar11);
      local_80[0] = &PTR_FUN_013f6400;
      local_78 = &PTR_FUN_013f63fc;
      if (local_74 != (int *)0x0) {
        (**(code **)(*local_74 + 4))((void *)(local_74));
      }
    }
    (**(code **)(**(int **)((int)this + 0x9c) + 100))((void *)(*(int *)((int)this + 0x9c)), 0,0);
    piVar4 = *(int **)((int)this + 0x9c);
    iVar11 = 2;
    iVar2 = 0;
    ppuVar10 = (undefined **)0x3e99999a;
    piVar7 = piVar4;
    fVar9 = FUN_00805080();
    puVar5 = SPUICreateWindowAnimationTargetShadeAlphaW(local_80,piVar4,0xff,(float)fVar9,ppuVar10,iVar2);
    FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
    local_80[0] = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
    piVar4 = *(int **)((int)this + 0x9c);
    iVar11 = 0;
    iVar2 = 0;
    ppuVar10 = (undefined **)0x3e99999a;
    piVar7 = piVar4;
    fVar9 = FUN_00805080();
    puVar5 = SPUICreateWindowAnimationTargetScale(local_80,piVar4,0x3f800000,(float)fVar9,ppuVar10,iVar2);
    FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
    local_80[0] = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
    FUN_00804fc0(*(int **)((int)this + 0x84),0.0);
    piVar4 = *(int **)((int)this + 0x84);
    iVar11 = 2;
    iVar2 = 0;
    ppuVar10 = (undefined **)0x3e19999a;
    piVar7 = piVar4;
    fVar9 = FUN_00805080();
    puVar5 = SPUICreateWindowAnimationTargetShadeAlphaW(local_80,piVar4,0xff,(float)(fVar9 + (float10)0.3),ppuVar10,iVar2);
    FUN_007f8d10(this_00,(int)puVar5,piVar7,iVar11);
    local_80[0] = &PTR_FUN_013f6400;
    local_78 = &PTR_FUN_013f63fc;
    if (local_74 != (int *)0x0) {
      (**(code **)(*local_74 + 4))((void *)(local_74));
    }
  }
  piVar6 = (int *)FUN_00645300((int)this);
  piStack_a8 = (int *)(**(code **)(*piVar6 + 0x24))((void *)(piVar6));
  piVar7 = (int *)FUN_00646f40((void *)((int)this + 0x138),(uint *)&piStack_a8);
  piStack_a8 = *(int **)((int)this + 0x158);
  piVar7 = (int *)*piVar7;
  piVar4 = (int *)((int)this + 0x158);
  if (piVar7 != piStack_a8) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    *piVar4 = (int)piVar7;
    if (piStack_a8 != (int *)0x0) {
      (**(code **)(*piStack_a8 + 4))((void *)(piStack_a8));
    }
  }
  if (*piVar4 == 0) {
    piStack_a8 = (int *)0xffffffff;
    piVar7 = (int *)FUN_00646f40((void *)((int)this + 0x138),(uint *)&piStack_a8);
    FUN_00ac9480(piVar4,piVar7);
  }
  if (*(char *)((int)this + 0x24) != '\0') {
    cVar1 = (**(code **)(*piVar6 + 0x60))((void *)(piVar6));
    afStack_90[0] = (float)CONCAT31(GHIDRA_PART(uint3, afStack_90[0], 1),1);
    if (cVar1 != '\0') goto LAB_00647d1c;
  }
  afStack_90[0] = (float)((uint)afStack_90[0] & 0xffffff00);
LAB_00647d1c: ;
  (**(code **)(*(int *)*piVar4 + 8))
            ((void *)(*piVar4), *(undefined4 *)((int)this + 0xa0),piVar6,*(undefined4 *)((int)this + 0x1a8),
             afStack_90[0],*(undefined1 *)((int)this + 0x23d));
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar8 = 0;
  }
  else {
    uVar8 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  FUN_00435ed0(0x6c329b06,uVar8);
  piVar4 = (int *)SP_MessageServer();
  uStack_8 = 0;
  uStack_c = 0;
  uStack_10 = 0x5c81b19;
                    // WARNING: Could not recover jumptable at 0x00647d95. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef piStack_a8
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef afStack_90
#undef fStack_88
#undef fStack_84
#undef local_80
#undef local_78
#undef local_74
#undef uStack_10
#undef uStack_c
#undef uStack_8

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

// FUN_00648aa0 @ 0x00648aa0 (SporeApp(V2).c:309706)
void FUN_00648aa0(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = FUN_00646140(puVar2,puVar2,puVar1);
  FUN_00645ff0((uint)puVar3,param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x14;
  return;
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

// FUN_00648d90 @ 0x00648d90 (SporeApp(V2).c:309889) [ci_lift, code_label, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00648d90_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00648dea();
  void *this_00;
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  undefined4 uVar13;
  char cVar14;
  int **ppiVar15;
#define local_43 GHIDRA_FVAR(char, 0x43)
#define local_42 GHIDRA_FVAR(char, 0x42)
#define local_41 GHIDRA_FVAR(char, 0x41)
#define piStack_40 GHIDRA_FVAR(int *, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(float *, 0x30)
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define puStack_14 GHIDRA_FVAR(uint *, 0x14)
#define puStack_10 GHIDRA_FVAR(uint *, 0x10)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
  
  iVar11 = 0;
  local_34 = (int *)0x0;
  local_41 = '\0';
  local_30 = (float *)0x0;
  local_42 = '\0';
  local_43 = '\0';
  if (param_1 == 0) {
LAB_00648dea: ;
    piVar8 = (int *)((int)this + 0xcc);
    if (0 < (*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14) {
      iVar10 = 0;
      do {
        this_00 = *(void **)(*piVar8 + 0xc + iVar10);
        if (this_00 != (void *)0x0) {
          FUN_00657930(this_00,0);
        }
        iVar11 = iVar11 + 1;
        iVar10 = iVar10 + 0x14;
      } while (iVar11 < (*(int *)((int)this + 0xd0) - *piVar8) / 0x14);
    }
    puVar1 = (undefined4 *)*piVar8;
    puVar2 = *(undefined4 **)((int)this + 0xd0);
    puVar3 = FUN_00646140(puVar2,puVar2,puVar1);
    FUN_00645ff0((uint)puVar3,*(uint *)((int)this + 0xd0));
    iVar11 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x66666667) >> 0x20);
    *(int *)((int)this + 0xd0) =
         *(int *)((int)this + 0xd0) + ((iVar11 >> 3) - (iVar11 >> 0x1f)) * 0x14;
  }
  else {
    local_41 = *(char *)(param_1 + 0x10);
    local_34 = *(int **)(param_1 + 0xc);
    local_30 = *(float **)(param_1 + 0x14);
    local_42 = *(char *)(param_1 + 0x18);
    local_43 = *(char *)(param_1 + 0x19);
    if (local_42 == '\0') goto LAB_00648dea;
  }
  if ((local_34 != (int *)0x0) && ((int *)local_34[0x24] != (int *)0x0)) {
    puVar4 = (uint *)(**(code **)(*(int *)local_34[0x24] + 0x40))();
    uStack_24 = *puVar4;
    uStack_20 = puVar4[1];
    uStack_1c = puVar4[2];
    param_1 = 0xffffffff;
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      param_1 = FUN_0064f280(*(void **)((int)this + 0xbc),(int)local_34);
    }
    uVar9 = param_1;
    uStack_3c = 0xffffffff;
    piStack_40 = local_34;
    if (((local_43 != '\0') && (*(int *)((int)this + 0xbc) != 0)) && (-1 < (int)param_1)) {
      uVar5 = FUN_00653b80(*(int *)((int)this + 0xbc));
      uVar6 = FUN_00653c40(*(int *)((int)this + 0xbc));
      if ((-1 < (int)uVar5) && (-1 < (int)uVar6)) {
        if ((int)uVar6 <= (int)uVar9) {
          uVar5 = uVar6;
        }
        uStack_3c = uVar5;
        if (-1 < (int)uVar5) {
          uVar5 = uVar5 - uVar9;
          uVar9 = (int)uVar5 >> 0x1f;
          FUN_00646fc0((void *)((int)this + 0xcc),
                       ((uVar5 ^ uVar9) - uVar9) +
                       (*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14);
        }
      }
    }
    do {
      if (((*(void **)((int)this + 0xbc) != (void *)0x0) && (-1 < (int)param_1)) &&
         (puVar4 = (uint *)FUN_0064f2c0(*(void **)((int)this + 0xbc),param_1), puVar4 != (uint *)0x0
         )) {
        uStack_24 = *puVar4;
        uStack_20 = puVar4[1];
        uStack_1c = puVar4[2];
        piStack_40 = (int *)puVar4[4];
      }
      if (((uStack_24 != 0) || (uStack_20 != 0)) || (uStack_1c != 0)) {
        puVar4 = *(uint **)((int)this + 0xd0);
        puVar7 = (uint *)FUN_00646030(*(int *)((int)this + 0xcc),(int)puVar4,&uStack_24);
        if (puVar7 != puVar4) {
          bVar12 = uStack_24 < *puVar7;
          if ((uStack_24 == *puVar7) && (bVar12 = uStack_1c < puVar7[2], uStack_1c == puVar7[2])) {
            bVar12 = uStack_20 < puVar7[1];
          }
          if ((!bVar12) && (puVar7 != puVar7 + 5)) {
            puVar4 = puVar7;
          }
        }
        if (puVar4 == *(uint **)((int)this + 0xd0)) {
          FUN_00657930(piStack_40,1);
          piStack_2c = (int *)0x0;
          iStack_28 = 0;
          if (piStack_40 != (int *)0x0) {
            (**(code **)*piStack_40)((void *)(piStack_40));
            piStack_2c = piStack_40;
          }
          piVar8 = piStack_2c;
          iVar11 = piStack_40[0x24];
          iVar10 = 0;
          if (iVar11 != 0) {
            (*(code *)**(undefined4 **)(iVar11 + 0x10))((void *)(iVar11 + 0x10));
            iVar10 = iVar11;
            iStack_28 = iVar11;
          }
          ppiVar15 = &piStack_2c;
          puVar4 = FUN_00648ce0((void *)((int)this + 0xcc),&uStack_24);
          FUN_00645db0(puVar4,(int *)ppiVar15);
          if (iVar10 != 0) {
            (**(code **)(*(int *)(iVar10 + 0x10) + 4))((void *)(iVar10 + 0x10));
          }
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
        }
        else if ((local_42 != '\0') && (local_43 == '\0')) {
          FUN_00657930(piStack_40,0);
          FUN_00648af0((void *)((int)this + 0xcc),puVar4);
          local_34 = (int *)0x0;
        }
      }
      if ((-1 < (int)param_1) && (-1 < (int)uStack_3c)) {
        if ((int)param_1 < (int)uStack_3c) {
          param_1 = param_1 + 1;
        }
        else if ((int)uStack_3c < (int)param_1) {
          param_1 = param_1 - 1;
        }
      }
    } while ((((local_42 != '\0') && (local_43 != '\0')) && (-1 < (int)uStack_3c)) &&
            (param_1 != uStack_3c));
  }
  puVar4 = (uint *)((int)this + 0xcc);
  FUN_00646c90(&puStack_14,(int *)puVar4);
  uVar9 = *puVar4;
  *puVar4 = (uint)puStack_14;
  uVar5 = *(uint *)((int)this + 0xd0);
  *(uint **)((int)this + 0xd0) = puStack_10;
  *(uint **)((int)this + 0xd4) = puStack_c;
  FUN_00645ff0(uVar9,uVar5);
  if (uVar9 != 0) {
    FUN_00f47380(uVar9);
  }
  if (*(int *)((int)this + 200) != 0) {
    uVar9 = 0;
    puStack_14 = (uint *)0x0;
    puStack_10 = (uint *)0x0;
    puStack_c = (uint *)0x0;
    FUN_00646c00(&puStack_14,(int)(*(int *)((int)this + 0xd0) - *puVar4) / 0x14);
    iVar10 = *(int *)((int)this + 0xd0) - *puVar4;
    iVar11 = iVar10 >> 0x1f;
    if (iVar10 / 0x14 + iVar11 != iVar11) {
      iVar11 = 0;
      do {
        param_1 = *(uint *)(iVar11 + 0x10 + *puVar4);
        if (puStack_10 < puStack_c) {
          puVar7 = puStack_10 + 1;
          if (puStack_10 != (uint *)0x0) {
            *puStack_10 = param_1;
          }
        }
        else {
          FUN_00630b30(&puStack_14,puStack_10,&param_1);
          puVar7 = puStack_10;
        }
        puStack_10 = puVar7;
        uVar9 = uVar9 + 1;
        iVar11 = iVar11 + 0x14;
      } while (uVar9 < (uint)((int)(*(int *)((int)this + 0xd0) - *puVar4) / 0x14));
    }
    if (puStack_14 == puStack_10) {
      FUN_006563c0(&uStack_24);
      uStack_20 = CONCAT31(GHIDRA_PART(uint3, uStack_20, 1),*(undefined1 *)((int)this + 0x236));
      FUN_006571e0(*(void **)((int)this + 200),0,(int *)&uStack_24,0);
    }
    else {
      FUN_006563c0(&uStack_24);
      uVar9 = uStack_20;
      uStack_24 = *(uint *)((int)this + 0x1a8);
      uStack_1c = *(uint *)((int)this + 0x20);
      uStack_18 = *(undefined1 *)((int)this + 0x23d);
      GHIDRA_PART(uchar, uStack_20, 3) = SUB41(uVar9,3);
      GHIDRA_PART(uint3, uStack_20, 0) =
           (uint3)CONCAT11(*(undefined1 *)((int)this + 0x24),*(undefined1 *)((int)this + 0x236));
      FUN_00656c70(*(void **)((int)this + 200),1,(int *)&uStack_24,(int *)&puStack_14);
    }
    if ((puStack_14 != (uint *)0x0) && (puStack_14[-1] != 0)) {
      FUN_00f47380((int)puStack_14);
    }
  }
  if (((local_41 != '\0') && (local_34 != (int *)0x0)) && ((int *)local_34[0x24] != (int *)0x0)) {
    param_1 = (**(code **)(*(int *)local_34[0x24] + 0x24))();
    piVar8 = (int *)FUN_00646f40((void *)((int)this + 0x138),&param_1);
    if (*piVar8 != 0) {
      cVar14 = '\0';
      if (local_30 == (float *)0x0) {
        if ((*(char *)((int)this + 0x2a) == '\0') || ((int *)local_34[10] == (int *)0x0)) {
          local_30 = (float *)0x0;
          uVar13 = 1;
        }
        else {
          cVar14 = '\0';
          local_30 = (float *)FUN_00805fe0(&uStack_24,(int *)local_34[10]);
          uVar13 = 1;
        }
      }
      else {
        uVar13 = 1;
      }
      goto LAB_0064931d;
    }
  }
  cVar14 = '\x01';
  local_30 = (float *)0x0;
  uVar13 = 0;
LAB_0064931d: ;
  FUN_006478c0(this,uVar13,local_30,cVar14);
  if (*(void **)((int)this + 0xbc) != (void *)0x0) {
    FUN_006528f0(*(void **)((int)this + 0xbc));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_43
#undef local_42
#undef local_41
#undef piStack_40
#undef uStack_3c
#undef local_34
#undef local_30
#undef piStack_2c
#undef iStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef puStack_14
#undef puStack_10
#undef puStack_c

// FUN_00649340 @ 0x00649340 (SporeApp(V2).c:310147) [ci_lift, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00649340_ghidra(void *param_1, undefined4 param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  undefined4 stack0xffffffc0;
  undefined4 stack0xffffffc8;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  undefined4 uVar6;
  void *this;
  int iVar7;
  undefined4 *puVar8;
  
  if (param_3 == '\0') {
    FUN_00648d90(param_1,0);
    if (*(int **)((int)param_1 + 100) != (int *)0x0) {
      FUN_00809c50(*(int **)((int)param_1 + 100),0);
    }
    if (*(int *)((int)param_1 + 0x224) != 0) {
      FUN_006725a0(*(int *)((int)param_1 + 0x224));
      piVar4 = *(int **)((int)param_1 + 0x224);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x224) = 0;
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x21c) != 0) {
      FUN_0065b1b0(*(int *)((int)param_1 + 0x21c));
      piVar4 = *(int **)((int)param_1 + 0x21c);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x21c) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x220) != 0) {
      FUN_0065b1b0(*(int *)((int)param_1 + 0x220));
      piVar4 = *(int **)((int)param_1 + 0x220);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x220) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xc0) != 0) {
      FUN_006628d0(*(int *)((int)param_1 + 0xc0));
      piVar4 = *(int **)((int)param_1 + 0xc0);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xc0) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xc4) != 0) {
      FUN_0065ca10(*(int *)((int)param_1 + 0xc4));
      piVar4 = *(int **)((int)param_1 + 0xc4);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xc4) = 0;
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xbc) != 0) {
      FUN_00654650(*(int *)((int)param_1 + 0xbc));
      piVar4 = *(int **)((int)param_1 + 0xbc);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xbc) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xb8) != 0) {
      FUN_00643d30(*(int *)((int)param_1 + 0xb8));
      piVar4 = *(int **)((int)param_1 + 0xb8);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0xb8) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 200) != 0) {
      FUN_006566f0(*(int *)((int)param_1 + 200));
      piVar4 = *(int **)((int)param_1 + 200);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 200) = 0;
                    // WARNING: Could not recover jumptable at 0x006494ab. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        return;
      }
    }
  }
  else {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x53c6dc80,'\x01');
    piVar4 = *(int **)((int)param_1 + 100);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 100) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x2bf06648,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x80);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x80) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)((int)param_1 + 100) != (int *)0x0) {
      (**(code **)(**(int **)((int)param_1 + 100) + 0x104))((void *)(*(int *)((int)param_1 + 100)));
      FUN_00806bf0(*(int **)((int)param_1 + 100));
      (**(code **)(**(int **)((int)param_1 + 100) + 0x7c))((void *)(*(int *)((int)param_1 + 100)), 1);
    }
    if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
      FUN_00806bf0(*(int **)((int)param_1 + 0x80));
      (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x61da4d6,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x60);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x60) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x58c80b8,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x98);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x98) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x98) != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00672400(puVar3);
      }
      piVar2 = *(int **)((int)param_1 + 0x224);
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
        *(int **)((int)param_1 + 0x224) = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      FUN_00672480(*(void **)((int)param_1 + 0x224),*(undefined4 **)((int)param_1 + 0x98));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x2b5e0a10,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x90);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x90) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x90) != 0) {
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
        FUN_008098d0(*(undefined4 *)((int)param_1 + 100));
      }
      piVar4 = (int *)FUN_009512c0();
      puVar5 = FUN_009512d0(0x70,8,"UI/Sporepedia webpage Window Glide",piVar4);
      if (puVar5 == (uint *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_009700b0(puVar5);
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      piVar2 = piVar4 + 3;
      (**(code **)(piVar4[3] + 0x20))((void *)(piVar4 + 3));
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x3e4ccccd,0x3e4ccccd);
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 2);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x41200000);
      piVar2 = (int *)SP_Renderer();
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      puVar8 = (undefined4 *)&stack0xffffffc8;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar8 = puVar8 + 1;
      }
      (**(code **)(piVar4[0x18] + 0x18))((void *)(piVar4 + 0x18), &stack0xffffffc0);
      (**(code **)(**(int **)((int)param_1 + 0x90) + 0x104))((void *)(*(int *)((int)param_1 + 0x90)), piVar4);
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_0065b930(puVar3);
      }
      piVar1 = *(int **)((int)param_1 + 0x21c);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)((int)param_1 + 0x21c) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      FUN_0065bac0(*(void **)((int)param_1 + 0x21c),*(int **)((int)param_1 + 0x90),0);
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x14c,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_0065daa0(puVar3);
      }
      piVar1 = *(int **)((int)param_1 + 0xc4);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        *(int **)((int)param_1 + 0xc4) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1));
        }
      }
      FUN_0065f700(*(void **)((int)param_1 + 0xc4),*(int **)((int)param_1 + 0x90));
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x62983b8,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x94);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x94) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x94) != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_0065b930(puVar3);
      }
      piVar2 = *(int **)((int)param_1 + 0x220);
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)param_1 + 0x220) = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_0065bac0(*(void **)((int)param_1 + 0x220),*(int **)((int)param_1 + 0x94),1);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x4bb13c25,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xb0);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xb0) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)((int)param_1 + 0xb0) != (int *)0x0) {
      uVar6 = (**(code **)(**(int **)((int)param_1 + 0xb0) + 0x40))((void *)(*(int *)((int)param_1 + 0xb0)));
      puVar3 = (undefined4 *)0x0;
      this = (void *)FUN_00885bd0('\x01');
      puVar3 = FUN_00894670(this,uVar6,puVar3);
      if (puVar3 != (undefined4 *)0x0) {
        *(undefined4 *)((int)param_1 + 0x214) = puVar3[0x80];
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x66787d8,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xb4);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xb4) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x6be8b78c,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x9c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x9c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int **)((int)param_1 + 0x9c) != (int *)0x0) {
      FUN_00808190(*(int **)((int)param_1 + 0x9c),0x3dcccccd,0x3dcccccd);
      FUN_00804fc0(*(int **)((int)param_1 + 0x9c),0.0);
      (**(code **)(**(int **)((int)param_1 + 0x9c) + 0x7c))((void *)(*(int *)((int)param_1 + 0x9c)));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),-0x6be881b6,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xa0);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xa0) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x34ac3265,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x84);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x84) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x25c6faed,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x88);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x88) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x5ac4930,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x8c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x8c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x5cd544b,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xac);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xac) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x580ab50,'\x01');
    piVar4 = *(int **)((int)param_1 + 0xa8);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0xa8) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0xa8) != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00656b00(puVar3);
      }
      piVar2 = *(int **)((int)param_1 + 200);
      if (piVar4 != piVar2) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)param_1 + 200) = piVar4;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      FUN_00656b80(*(void **)((int)param_1 + 200),*(int **)((int)param_1 + 0xa8));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x53c5b390,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x68);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x68) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x7de7437,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x6c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x6c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if ((*(int *)((int)param_1 + 0x68) != 0) && (*(int *)((int)param_1 + 0x6c) != 0)) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00663040(puVar3);
      }
      FUN_00b5f950((undefined4 *)((int)param_1 + 0xc0),piVar4);
      if (*(int *)((int)param_1 + 0x1e0) != 0) {
        FUN_00663860(*(void **)((int)param_1 + 0xc0),*(int **)((int)param_1 + 0x68),
                     *(int *)((int)param_1 + 0x1e0),(uint)*(byte *)((int)param_1 + 0x29),
                     *(int **)((int)param_1 + 0x6c));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x53c5b392,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x70);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x70) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x53c5b391,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x74);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x74) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (*(int *)((int)param_1 + 0x74) != 0) {
      piVar4 = (int *)FUN_009512c0();
      puVar5 = FUN_009512d0(0x70,8,"UI/Asset Window Glide",piVar4);
      if (puVar5 == (uint *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_009700b0(puVar5);
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
      }
      piVar2 = piVar4 + 3;
      (**(code **)(piVar4[3] + 0x20))((void *)(piVar4 + 3));
      (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 0x3e4ccccd,0x3e4ccccd);
      (**(code **)(*piVar2 + 0x30))((void *)(piVar2), 2);
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x41200000);
      piVar2 = (int *)SP_Renderer();
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
      puVar8 = (undefined4 *)&stack0xffffffc8;
      for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
        *puVar8 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar8 = puVar8 + 1;
      }
      (**(code **)(piVar4[0x18] + 0x18))((void *)(piVar4 + 0x18), &stack0xffffffc0);
      (**(code **)(**(int **)((int)param_1 + 0x74) + 0x104))((void *)(*(int *)((int)param_1 + 0x74)), piVar4);
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x6737680,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x78);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x78) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x58),0x7d13d88,'\x01');
    piVar4 = *(int **)((int)param_1 + 0x7c);
    if (piVar2 != piVar4) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x7c) = piVar2;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (((*(int *)((int)param_1 + 0x74) != 0) && (*(int *)((int)param_1 + 0x78) != 0)) &&
       (*(int *)((int)param_1 + 0x7c) != 0)) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1f0,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00651990(puVar3);
      }
      FUN_00b5f950((undefined4 *)((int)param_1 + 0xbc),piVar4);
      FUN_00651ff0(*(void **)((int)param_1 + 0xbc),*(int **)((int)param_1 + 0x74),
                   *(int **)((int)param_1 + 0x78),*(int **)((int)param_1 + 0x7c));
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xa30,&DAT_013f6b3c,0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = FUN_00643840(puVar3);
      }
      FUN_00b5f950((int *)((int)param_1 + 0xb8),piVar4);
      Reg_Init(*(int *)((int)param_1 + 0xb8));
    }
    if ((*(char *)((int)param_1 + 0x1c) != '\0') && (*(int **)((int)param_1 + 100) != (int *)0x0)) {
      FUN_008099a0(*(int **)((int)param_1 + 100),0,'\0');
    }
    FUN_00648d90(param_1,0);
  }
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00649f60 @ 0x00649f60 (SporeApp(V2).c:310694) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015ee298
#undef DAT_015fd918
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_00649f60_ghidra(void *this, int *param_1, int param_2_)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffe8;
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
#define cStack_8 GHIDRA_FVAR(char, 0x8)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  piVar4 = *(int **)((int)this + 0x5c);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x5c) = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  *(char *)((int)this + 0x29) = param_2;
  if (param_2 == '\0') {
    FUN_006470b0((int)this);
    FUN_00645010((int)this);
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/cSPUIAssetGrid/Animator",0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_007f83e0(puVar1);
  }
  *(undefined4 *)((int)this + 0x14) = uVar2;
  piVar3 = (int *)PropertyManager();
  piVar4 = *(int **)((int)this + 0x18);
  if (piVar4 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x18) = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xb55619c2,0x851d4139,(undefined4 *)((int)this + 0x18));
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Sporepedia",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar3 = *(int **)((int)this + 0x58);
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)((int)this + 0x58) = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  cSPUILayout_Init(*(void **)((int)this + 0x58),(int *)&stack0xffffffe8,'\0',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x58),*(int **)((int)this + 0x5c),'\x01',0x5b598fa);
  FUN_00810090(*(void **)((int)this + 0x58),FUN_00649340,this);
  FUN_00649340(this,*(undefined4 *)((int)this + 0x58),'\x01');
  piVar4 = (int *)SP_MessageServer();
  *(void **)((int)this + 0x184) = this;
  *(undefined4 *)((int)this + 400) = 0;
  *(int **)((int)this + 0x180) = piVar4;
  if (cStack_4 == '\0') {
    *(undefined4 **)((int)this + 0x188) = &DAT_013ff890;
    *(undefined4 *)((int)this + 0x18c) = 0x1d;
    if (piVar4 != (int *)0x0) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4), this,*(undefined4 *)((int)&DAT_013ff890 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0x74);
    }
  }
  else {
    *(undefined4 **)((int)this + 0x188) = &DAT_013ff904;
    *(undefined4 *)((int)this + 0x18c) = 3;
    if (piVar4 != (int *)0x0) {
      uVar5 = 0;
      do {
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4), this,*(undefined4 *)((int)&DAT_013ff904 + uVar5));
        uVar5 = uVar5 + 4;
      } while (uVar5 < 0xc);
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Sporepedia",0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_005ccbb0(puVar1);
  }
  piVar3 = DAT_015ee298;
  if (piVar4 != DAT_015ee298) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    DAT_015ee298 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
  }
  piVar4 = (int *)FUN_0067de40();
  piVar4 = (int *)(**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), DAT_015ee298);
  if (((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (cStack_8 == '\0')) &&
     (piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x58),0x447060a,'\x01'), piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  return;
}
#undef cStack_8
#undef cStack_4
#undef DAT_015ee298
#undef DAT_015fd918
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0064a220 @ 0x0064a220 (SporeApp(V2).c:310812) [vcall_this]
#undef DAT_015ee298
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
void FUN_0064a220(void *param_1)
{
  int *piVar1;
  
  FUN_00648d90(param_1,0);
  FUN_00693230(*(int *)((int)param_1 + 0xfc),*(uint *)((int)param_1 + 0x100));
  *(undefined4 *)((int)param_1 + 0x104) = 0;
  FUN_00693230(*(int *)((int)param_1 + 0x11c),*(uint *)((int)param_1 + 0x120));
  *(undefined4 *)((int)param_1 + 0x124) = 0;
  FUN_00961d60(*(int *)((int)param_1 + 0x13c),*(uint *)((int)param_1 + 0x140));
  *(undefined4 *)((int)param_1 + 0x144) = 0;
  if (*(int **)((int)param_1 + 0xa4) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa4) + 0x20))((void *)(*(int *)((int)param_1 + 0xa4)));
    piVar1 = *(int **)((int)param_1 + 0xa4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa4) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0x21c) != 0) {
    FUN_0065b1b0(*(int *)((int)param_1 + 0x21c));
    piVar1 = *(int **)((int)param_1 + 0x21c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x21c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0x220) != 0) {
    FUN_0065b1b0(*(int *)((int)param_1 + 0x220));
    piVar1 = *(int **)((int)param_1 + 0x220);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x220) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)param_1 + 0xc4) != 0) {
    FUN_0065ca10(*(int *)((int)param_1 + 0xc4));
    piVar1 = *(int **)((int)param_1 + 0xc4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xc4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(void **)((int)param_1 + 0x58) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x58),'\x01');
    piVar1 = *(int **)((int)param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x58) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(undefined4 **)((int)param_1 + 0x14) != (undefined4 *)0x0) {
    (**(code **)**(undefined4 **)((int)param_1 + 0x14))((void *)(*(int *)((int)param_1 + 0x14)), 1);
    *(undefined4 *)((int)param_1 + 0x14) = 0;
  }
  piVar1 = *(int **)((int)param_1 + 0x1bc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x1bc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)((int)param_1 + 0x180);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x180) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x184),*(int *)((int)param_1 + 0x188),
                 *(uint *)((int)param_1 + 0x18c),*(undefined4 *)((int)param_1 + 400));
  }
  if (DAT_015ee298 != (int *)0x0) {
    piVar1 = (int *)FUN_0067de40();
    piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), DAT_015ee298);
    piVar1 = DAT_015ee298;
    if (DAT_015ee298 != (int *)0x0) {
      DAT_015ee298 = (int *)0x0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x218);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x218) = 0;
                    // WARNING: Could not recover jumptable at 0x0064a3f3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef DAT_015ee298
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))

// FUN_0064a400 @ 0x0064a400 (SporeApp(V2).c:310902) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0064a400_ghidra(void *this, undefined4 param_1, int param_2_, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_2 = (char)param_2_;
  char param_3 = (char)param_3_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  code *pcVar6;
  undefined4 *puVar7;
  bool bVar8;
  char cVar9;
  undefined1 uVar10;
  char cVar11;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  cVar9 = (char)param_1;
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (param_3 == '\0')) {
    FUN_008098b0(cVar9);
  }
  bVar8 = *(char *)((int)this + 0x1c) != cVar9;
  if (bVar8) {
    *(char *)((int)this + 0x1c) = cVar9;
    if (*(char *)((int)this + 0x234) == '\0') {
      piVar3 = (int *)EA_Audio_GetSystemAT();
      if (piVar3 == (int *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      }
      FUN_00435ed0((-(uint)(*(char *)((int)this + 0x1c) != '\0') & 0x1a6a76db) + 0xcf6e96b7,uVar4);
    }
  }
  else if (*(char *)((int)this + 0x1d) != '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  *(undefined1 *)((int)this + 0x1d) = 1;
  if (*(int *)((int)this + 0xb4) != 0) {
    FUN_006b5060(local_14);
    FUN_006b54b0(local_14,0x7c6511a1,0x5b1a59e);
    iVar1 = **(int **)((int)this + 0xb4);
    uVar4 = SP_cString_c_str((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar4);
    SP_cString_cString(local_14);
  }
  if (*(int **)((int)this + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xac) + 0x7c))((void *)(*(int *)((int)this + 0xac)), 1,param_1);
  }
  if (param_2 != '\0') {
    if (*(undefined4 **)((int)this + 0x1a0) != (undefined4 *)0x0) {
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0;
      (**(code **)**(undefined4 **)((int)this + 0x1a0))((void *)(*(int *)((int)this + 0x1a0)), local_14);
    }
    if (*(undefined4 **)((int)this + 0x1a4) != (undefined4 *)0x0) {
      local_14[0] = 0;
      local_14[1] = 0;
      local_14[2] = 0;
      (**(code **)**(undefined4 **)((int)this + 0x1a4))((void *)(*(int *)((int)this + 0x1a4)), local_14);
      if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
        FUN_00f47380(local_14[0]);
      }
    }
  }
  *(undefined4 *)((int)this + 0x1a0) = 0;
  *(undefined4 *)((int)this + 0x1a4) = 0;
  *(undefined4 *)((int)this + 0x1a8) = 0;
  piVar3 = *(int **)((int)this + 0x1b0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1b0) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  piVar3 = *(int **)((int)this + 0x1b4);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1b4) = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  if ((*(void **)((int)this + 0xc0) != (void *)0x0) &&
     (FUN_00662920(*(void **)((int)this + 0xc0),(uint)*(byte *)((int)this + 0x1c)),
     *(char *)((int)this + 0x1c) != '\0')) {
    if ((*(char *)((int)this + 0x1e) == '\0') || (*(char *)((int)this + 0x28) != '\0')) {
      *(undefined1 *)((int)this + 0x1e) = 1;
      FUN_006634d0(*(int *)((int)this + 0xc0));
    }
    else {
      FUN_006629e0(*(int *)((int)this + 0xc0));
    }
  }
  if (*(void **)((int)this + 0xbc) != (void *)0x0) {
    FUN_0064eaf0(*(void **)((int)this + 0xbc),(uint)*(byte *)((int)this + 0x1c));
  }
  if (((*(int *)((int)this + 0x224) != 0) && (*(char *)((int)this + 0x1c) == '\0')) &&
     (*(int **)((int)this + 0x98) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
  }
  if (*(char *)((int)this + 0x1c) == '\0') {
    if (*(int *)((int)this + 0x21c) != 0) {
      FUN_0065b510(*(int *)((int)this + 0x21c));
    }
    piVar3 = (int *)FUN_00607a60();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((*(int **)((int)this + 100) != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
       piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    if (*(int **)((int)this + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,0);
    }
    if (*(void **)((int)this + 0x21c) != (void *)0x0) {
      FUN_0065b2a0(*(void **)((int)this + 0x21c),'\0');
    }
  }
  else if (*(int *)((int)this + 0x210) != 0) {
    FUN_00644b90(this,*(char *)((int)this + 0x1c));
  }
  if (*(char *)((int)this + 0x1c) == '\0') {
    piVar3 = (int *)FUN_00607a60();
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
    if ((*(int **)((int)this + 100) != (int *)0x0) &&
       (piVar3 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
       piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
    }
    if (*(int **)((int)this + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
    }
    if (*(void **)((int)this + 0x220) != (void *)0x0) {
      FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
    }
  }
  if (*(int **)((int)this + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x70) + 0x7c))((void *)(*(int *)((int)this + 0x70)), 1,*(undefined1 *)((int)this + 0x1c));
  }
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,*(undefined1 *)((int)this + 0x1c));
  }
  piVar3 = *(int **)((int)this + 0x88);
  if (piVar3 != (int *)0x0) {
    if (param_3 == '\0') {
      pcVar6 = *(code **)(*piVar3 + 0x7c);
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined1 *)((int)this + 0x1c);
      pcVar6 = *(code **)(*piVar3 + 0x7c);
    }
    (*pcVar6)(1,uVar10);
  }
  if (*(int **)((int)this + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x8c) + 0x7c))((void *)(*(int *)((int)this + 0x8c)), 1,*(undefined1 *)((int)this + 0x1c));
  }
  if ((bVar8) && (param_3 == '\0')) {
    pvVar5 = (void *)thunk_FUN_0080fee0();
    if (cVar9 == '\0') {
      FUN_00810660(pvVar5,0x5b598f9,0);
      FUN_00810660(pvVar5,0x5b598f6,0);
      FUN_00810660(pvVar5,0x5b598f7,0);
      FUN_008106a0(pvVar5,1);
    }
    else {
      FUN_008106a0(pvVar5,0);
      FUN_00810660(pvVar5,0x5b598f9,1);
      FUN_00810660(pvVar5,0x5b598f6,1);
      FUN_00810660(pvVar5,0x5b598f7,1);
    }
  }
  piVar3 = *(int **)((int)this + 100);
  if (piVar3 != (int *)0x0) {
    if (*(char *)((int)this + 0x1c) == '\0') {
      FUN_00809c50(piVar3,0);
    }
    else {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      piVar3 = (int *)WindowManager();
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 1,*(undefined4 *)((int)this + 100));
      FUN_008099a0(*(int **)((int)this + 100),0,'\0');
    }
    if ((*(int **)((int)this + 0x5c) != (int *)0x0) && (*(int *)((int)this + 0x80) != 0)) {
      (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(int *)((int)this + 0x80));
      (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(undefined4 *)((int)this + 100));
    }
  }
  piVar3 = (int *)SP_MessageServer();
  if (piVar3 != (int *)0x0) {
    if (param_3 == '\0') {
      (**(code **)(*piVar3 + 0x14))
                ((void *)(piVar3), (*(char *)((int)this + 0x1c) == '\0') + 0x539a4ce,
                 *(char *)((int)this + 0x24) != '\0',0);
    }
    if (*(char *)((int)this + 0x1c) == '\0') {
      piVar3 = *(int **)((int)this + 0x1bc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x1bc) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    else {
      if (*(int *)((int)this + 0xbc) != 0) {
        pvVar5 = (void *)FUN_0067cb30();
        FUN_00612270(pvVar5);
      }
      (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x53dd093,0,0);
    }
  }
  FUN_00648d90(this,0);
  if (param_3 == '\0') {
    cVar9 = *(char *)((int)this + 0x1c) == '\0';
    cVar11 = '\x01';
    pvVar5 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar5,cVar9,cVar11);
    if (*(char *)((int)this + 0x1c) != '\0') {
      piVar3 = (int *)FUN_0067ddd0();
      if (piVar3 != (int *)0x0) {
        piVar2 = *(int **)((int)this + 0x17c);
        puVar7 = (undefined4 *)((int)this + 0x17c);
        if (piVar2 != (int *)0x0) {
          *puVar7 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar9 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x4c4ba0a9,0,puVar7);
        if (cVar9 != '\0') {
          (**(code **)(*(int *)*puVar7 + 8))((void *)(*puVar7), 0);
        }
      }
      piVar3 = (int *)SP_MessageServer();
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), 0x5e7cb29,0,0,0);
      return GHIDRA_UNKNOWN_RET;
    }
    if (*(int **)((int)this + 0x17c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x17c) + 0xc))((void *)(*(int *)((int)this + 0x17c)), 0);
      piVar3 = *(int **)((int)this + 0x17c);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x17c) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar3 = (int *)SP_Renderer();
    (**(code **)(*piVar3 + 0x60))((void *)(piVar3), 0x16,2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0064a990 @ 0x0064a990 (SporeApp(V2).c:311149) [ci_lift, frame, vcall_this]
void FUN_0064a990_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  bool bVar2;
  void *this;
  int *piVar3;
#define ppuStack_3c GHIDRA_FVAR(undefined **, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined **, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined1, 0xc)
#define uStack_b GHIDRA_FVAR(undefined1, 0xb)
#define uStack_a GHIDRA_FVAR(undefined1, 0xa)
#define uStack_9 GHIDRA_FVAR(undefined1, 0x9)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  this = (void *)FUN_00401030();
  if (this != (void *)0x0) {
    FUN_00645620(this,param_1);
    FUN_0064a400(this,1,'\0','\0');
    if ((((char)param_1[9] == '\0') || (param_1[6] == 0)) ||
       (*(char *)((int)param_1 + 0x13) != '\0')) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    if (*(int **)((int)this + 0x60) != (int *)0x0) {
      *(bool *)((int)this + 0x2a) = !bVar2;
      (**(code **)(**(int **)((int)this + 0x60) + 0x7c))((void *)(*(int *)((int)this + 0x60)), 1,!bVar2);
    }
    if (*(int **)((int)this + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x84) + 0xac))((void *)(*(int *)((int)this + 0x84)), bVar2 - 1 & 0x8d3c5672);
    }
    piVar3 = (int *)param_1[0x10];
    piVar1 = *(int **)((int)this + 0x1b0);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x1b0) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar3 = (int *)param_1[0x11];
    piVar1 = *(int **)((int)this + 0x1b4);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x1b4) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    iStack_20 = param_1[0xe];
    iStack_1c = param_1[0xf];
    iStack_28 = param_1[0xc];
    uStack_24 = (undefined1)param_1[0xb];
    iStack_18 = param_1[6];
    iStack_14 = param_1[7];
    iStack_10 = param_1[8];
    uStack_c = (undefined1)param_1[9];
    iStack_2c = param_1[2];
    iStack_8 = param_1[0xd];
    uStack_a = 0;
    iStack_4 = param_1[10];
    uStack_34 = 0;
    ppuStack_3c = &PTR_LAB_013ff7f0;
    ppuStack_38 = &PTR_LAB_013f6c9c;
    uStack_30 = 0x54495773;
    uStack_b = 0;
    uStack_9 = 0;
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x54495773,&ppuStack_3c,0);
  }
  return;
}
#undef ppuStack_3c
#undef ppuStack_38
#undef uStack_34
#undef uStack_30
#undef iStack_2c
#undef iStack_28
#undef uStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef uStack_c
#undef uStack_b
#undef uStack_a
#undef uStack_9
#undef iStack_8
#undef iStack_4

// FUN_0064ab20 @ 0x0064ab20 (SporeApp(V2).c:311241) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_0064ab20_ghidra(void *param_1)
{
  extern uint LAB_0064ab7c();
  int iVar1;
  char local_4;
  
  if (*(char *)((int)param_1 + 0x1c) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)param_1 + 0x25) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  if ((*(char *)((int)param_1 + 0x29) == '\0') &&
     (iVar1 = FUN_00401040(), *(char *)(iVar1 + 0x1c) != '\0')) {
    return GHIDRA_UNKNOWN_RET;
  }
  if ((*(int *)((int)param_1 + 0xbc) != 0) &&
     (((*(char *)((int)param_1 + 0x234) != '\0' || (*(char *)((int)param_1 + 0x1c8) != '\0')) &&
      (*(int *)((int)param_1 + 0xbc) != 0)))) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)param_1 + 0x29) != '\0') {
    iVar1 = FUN_00401030();
    local_4 = '\x01';
    if (*(char *)(iVar1 + 0x1c) != '\0') goto LAB_0064ab7c;
  }
  local_4 = '\0';
LAB_0064ab7c: ;
  FUN_0064a400(param_1,0,'\x01',local_4);
  return (undefined4)FUN_00804f50('\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0064aba0 @ 0x0064aba0 (SporeApp(V2).c:311276) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_0064aba0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_00ad0e52();
  void *this;
  int iVar1;
  int *piVar2;
#define local_84 GHIDRA_FARR(int, [4], 0x84)
#define local_74 GHIDRA_FVAR(undefined1, 0x74)
#define local_73 GHIDRA_FVAR(undefined1, 0x73)
#define local_72 GHIDRA_FVAR(undefined1, 0x72)
#define local_71 GHIDRA_FVAR(undefined1, 0x71)
#define local_70 GHIDRA_FVAR(undefined1, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined1, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined1, 0x58)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined **, 0x3c)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined1, 0xc)
#define local_b GHIDRA_FVAR(undefined1, 0xb)
#define local_a GHIDRA_FVAR(undefined1, 0xa)
#define local_9 GHIDRA_FVAR(undefined1, 0x9)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  this = (void *)FUN_00401040();
  if (this != (void *)0x0) {
    local_84[1] = 0;
    local_84[2] = 0;
    local_84[3] = 0;
    local_74 = 0;
    local_73 = 0;
    local_72 = 0;
    local_71 = 1;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_64 = 0;
    local_60 = 1;
    local_5c = 0;
    local_58 = 0;
    local_54 = &LAB_00ad0e52;
    local_50 = 1;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_84[0] = param_1;
    FUN_00645620(this,local_84);
    iVar1 = FUN_00401030();
    FUN_0064a400(this,1,'\0',*(char *)(iVar1 + 0x1c));
    local_34 = 0;
    local_3c = &PTR_LAB_013ff7f0;
    local_38 = &PTR_LAB_013f6c9c;
    local_30 = 0x54495773;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 1;
    local_b = 0;
    local_4 = 0;
    local_a = 0;
    local_9 = 1;
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x54495773,&local_3c,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_84
#undef local_74
#undef local_73
#undef local_72
#undef local_71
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
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_b
#undef local_a
#undef local_9
#undef local_4

// FUN_0064acd0 @ 0x0064acd0 (SporeApp(V2).c:311369) [ci_lift, code_label, frame, ret_tailcall, unknown_ret, vcall_this]
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_015fd918
#define DAT_015da784 (*(int *)GIMG(0x15da784))
#define DAT_015da788 (*(int *)GIMG(0x15da788))
#define DAT_015da78c (*(int *)GIMG(0x15da78c))
#define DAT_015da790 (*(int *)GIMG(0x15da790))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0064acd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_0064b3ac();
  bool bVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
  undefined *puVar9;
#define uStack_40 GHIDRA_FVAR(undefined1, 0x40)
#define uStack_3f GHIDRA_FVAR(undefined1, 0x3f)
#define uStack_3e GHIDRA_FVAR(undefined1, 0x3e)
#define uStack_3d GHIDRA_FVAR(undefined1, 0x3d)
#define uStack_3c GHIDRA_FVAR(undefined1, 0x3c)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define local_34 GHIDRA_FARR(int *, [2], 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined2 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(char *)((int)param_1 + 0x24c) != '\0') {
    *(undefined1 *)((int)param_1 + 0x24c) = 0;
    *(undefined1 *)((int)param_1 + 0x234) = 0;
    if ((*(int **)((int)param_1 + 0x80) != (int *)0x0) && (*(int *)((int)param_1 + 0x5c) != 0)) {
      (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 1,*(undefined1 *)((int)param_1 + 0x1c));
      (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 0x40,0);
      if (*(int *)((int)param_1 + 100) != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xe8))((void *)(*(int *)((int)param_1 + 0x5c)), *(int *)((int)param_1 + 100));
      }
      *(undefined1 *)((int)param_1 + 0x1f) = 0;
    }
    FUN_0064c280(param_1);
    return GHIDRA_UNKNOWN_RET;
  }
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  if (((*(int *)((int)param_1 + 0xcc) != *(int *)((int)param_1 + 0xd0)) &&
      ((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14 == 1)) &&
     (*(int *)(*(int *)((int)param_1 + 0xcc) + 0x10) != 0)) {
    piVar5 = (int *)FUN_00645300((int)param_1);
    piVar5 = (int *)(**(code **)(*piVar5 + 0x40))((void *)(piVar5));
    local_2c = *piVar5;
    local_28 = piVar5[1];
    local_24 = piVar5[2];
  }
  iVar7 = *(int *)(*(int *)((int)param_1 + 0x160) + *(int *)((int)param_1 + 0x164) * 4);
  piVar5 = (int *)sym_1_find_082850((void *)((int)param_1 + 0x15c),local_34,&local_28);
  if (*piVar5 != iVar7) {
    puVar6 = (undefined4 *)FUN_00646f40((void *)((int)param_1 + 0x15c),&local_28);
    cVar4 = (**(code **)(*(int *)*puVar6 + 8))((void *)(*puVar6), &local_2c,1);
    if (cVar4 != '\0') {
      FUN_0064a400(param_1,0,'\0','\0');
      *(undefined1 *)((int)param_1 + 0x234) = 0;
      FUN_00644e20(param_1,'\0');
      return GHIDRA_UNKNOWN_RET;
    }
  }
  uStack_3b = 0;
  if ((*(char *)((int)param_1 + 0x1c4) != '\0') && (*(int *)((int)param_1 + 0x1b8) != 0x2ccd1d2)) {
    uStack_3b = 1;
  }
  puStack_10 = &_Src_01667bac;
  puStack_c = (undefined2 *)&_Src_01667bac;
  iVar7 = *(int *)((int)param_1 + 0x1b4);
  puStack_8 = &DAT_01667bae;
  if (iVar7 == 0) {
    piStack_38 = (int *)0x0;
    FUN_006447c0(*(char *)((int)param_1 + 0x1c4),&piStack_38);
    piVar5 = piStack_38;
    iStack_20 = piStack_38[9];
    iStack_1c = piStack_38[10];
    iStack_18 = piStack_38[0xb];
    iStack_14 = piStack_38[0xc];
    uStack_40 = *(undefined1 *)((int)piStack_38 + 0x36);
    piStack_38 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_38, 1),(char)piStack_38[0xd]);
    uStack_3e = (undefined1)piVar5[0xe];
    uStack_3f = *(undefined1 *)((int)piVar5 + 0x37);
    uStack_3c = *(undefined1 *)((int)piVar5 + 0x3a);
    uStack_3d = *(undefined1 *)((int)piVar5 + 0x3d);
    uStack_3a = *(undefined1 *)((int)piVar5 + 0x6f);
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  else {
    iStack_20 = *(int *)(iVar7 + 0x24);
    iStack_1c = *(int *)(iVar7 + 0x28);
    iStack_18 = *(int *)(iVar7 + 0x2c);
    iStack_14 = *(int *)(iVar7 + 0x30);
    uStack_40 = *(undefined1 *)(iVar7 + 0x36);
    piStack_38 = (int *)CONCAT31(GHIDRA_PART(uint3, piStack_38, 1),*(undefined1 *)(iVar7 + 0x34));
    uStack_3e = *(undefined1 *)(iVar7 + 0x38);
    uStack_3f = *(undefined1 *)(iVar7 + 0x37);
    uStack_3c = *(undefined1 *)(iVar7 + 0x3a);
    uStack_3d = *(undefined1 *)(iVar7 + 0x3d);
    uStack_3a = *(undefined1 *)(iVar7 + 0x6f);
    if ((undefined **)(iVar7 + 0x50) != &puStack_10) {
      FUN_00423650(&puStack_10,*(undefined **)(iVar7 + 0x50),*(undefined2 **)(iVar7 + 0x54));
    }
  }
  piVar5 = (int *)0x0;
  bVar1 = false;
  local_34[0] = (int *)0x0;
  if (*(char *)((int)param_1 + 0x235) == '\0') {
    if (*(char *)((int)param_1 + 0x23c) == '\0') {
      iVar7 = *(int *)((int)param_1 + 0x1c0);
      if (iVar7 == 0) {
        iVar7 = FUN_00401030();
        iVar7 = FUN_00645cc0(iVar7);
        if (iVar7 == 0) {
          iVar7 = -1;
        }
      }
      iVar3 = DAT_015da788;
      iVar2 = DAT_015da784;
      if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) &&
         (*(int *)((int)param_1 + 0x1b8) == 0x51b22b0)) {
        iStack_18 = DAT_015da78c;
        iStack_14 = DAT_015da790;
        puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Casual",0);
        if (puVar6 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = FUN_005a9080(puVar6);
        }
        FUN_0061df40(local_34,piVar5);
        piVar8 = local_34[0];
        local_34[0][7] = 0x418a508;
        local_34[0][4] = local_2c;
        local_34[0][5] = local_28;
        local_34[0][6] = local_24;
        local_34[0][3] = 0x5bf8f774;
        local_34[0][0x24] = 0x517560a;
        piVar5 = (int *)local_34[0][0x25];
        if (piVar5 != (int *)0x0) {
          local_34[0][0x25] = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        piVar8[9] = iVar2;
        piVar8[10] = iVar3;
        piVar8[0xb] = iStack_18;
        piVar8[0xc] = iStack_14;
        *(char *)(piVar8 + 0xd) = (char)piStack_38;
        *(undefined1 *)((int)piVar8 + 0x36) = uStack_40;
        *(undefined1 *)((int)piVar8 + 0x37) = uStack_3f;
        *(undefined1 *)(piVar8 + 0xe) = uStack_3e;
        *(undefined1 *)((int)piVar8 + 0x3d) = uStack_3d;
        *(undefined1 *)(piVar8 + 0xf) = 0;
        *(undefined1 *)(piVar8 + 0x19) = 1;
        *(undefined1 *)((int)piVar8 + 0x6d) = 0;
        *(undefined1 *)((int)piVar8 + 0x6e) = 0;
        SP_Editor_Launch(0x5bf8f774,&local_2c,0x517560a,*(int **)((int)param_1 + 0x1bc),iVar2,iVar3,
                     iStack_18,iStack_14,(char)piStack_38);
        piVar5 = (int *)SP_MessageServer();
        (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0xb03bc30c,piVar8,0,0);
        piVar5 = (int *)FUN_0067dd10();
        puVar9 = (undefined *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        if (puVar9 == &DAT_00dbdba1) {
          piVar5 = (int *)SP_MessageServer();
          (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x51cc0b8,0,0,0);
        }
        FUN_0064a400(param_1,0,'\0','\0');
        *(undefined1 *)((int)param_1 + 0x234) = 0;
        FUN_00644e20(param_1,'\0');
        (**(code **)(*piVar8 + 8))((void *)(piVar8));
        return (undefined4)FUN_00933960(&iStack_20);
      }
    }
    else {
      iVar7 = *(int *)((int)param_1 + 0x238);
      *(undefined1 *)((int)param_1 + 0x23c) = 0;
    }
  }
  else {
    iVar7 = FUN_00401030();
    iVar7 = FUN_00645cc0(iVar7);
    bVar1 = true;
    if (*(int *)((int)param_1 + 0x1b0) != 0) {
      FUN_005766e0(local_34,(int *)((int)param_1 + 0x1b0));
      piVar5 = local_34[0];
    }
    *(undefined1 *)((int)param_1 + 0x235) = 0;
    local_2c = 0;
    local_28 = 0;
    local_24 = 0;
    if (piVar5 != (int *)0x0) goto LAB_0064b3ac;
  }
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Editor",0);
  if (puVar6 != (undefined4 *)0x0) {
    piVar8 = FUN_005a9080(puVar6);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
      piVar5 = piVar8;
    }
  }
  piVar5[4] = local_2c;
  piVar5[5] = local_28;
  piVar5[6] = local_24;
  piVar5[3] = iVar7;
  piVar5[0x24] = 0x13c5a95e;
  FUN_00ac9480(piVar5 + 0x25,(int *)((int)param_1 + 0x1bc));
  piVar5[9] = iStack_20;
  piVar5[10] = iStack_1c;
  piVar5[0xb] = iStack_18;
  piVar5[0xc] = iStack_14;
  *(char *)(piVar5 + 0xd) = (char)piStack_38;
  *(undefined1 *)((int)piVar5 + 0x36) = uStack_40;
  *(undefined1 *)((int)piVar5 + 0x37) = uStack_3f;
  *(undefined1 *)(piVar5 + 0xe) = uStack_3e;
  *(undefined1 *)((int)piVar5 + 0x3a) = uStack_3c;
  *(undefined1 *)((int)piVar5 + 0x3d) = uStack_3d;
  *(undefined1 *)((int)piVar5 + 0x6d) = *(undefined1 *)((int)param_1 + 0x1c4);
  *(undefined1 *)((int)piVar5 + 0x6e) = uStack_3b;
  *(undefined1 *)((int)piVar5 + 0x6f) = uStack_3a;
  *(undefined1 *)(piVar5 + 0x19) = 1;
  if (&puStack_10 != (undefined **)(piVar5 + 0x14)) {
    FUN_00423650(piVar5 + 0x14,puStack_10,puStack_c);
  }
  if (bVar1) {
    iVar7 = FUN_00401030();
    iVar7 = FUN_00645bf0(iVar7);
    if (iVar7 != 0) {
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"Editor",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = FUN_005a9080(puVar6);
      }
      local_34[0] = piVar8;
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 4))((void *)(piVar8));
      }
      iVar7 = FUN_00401030();
      iVar7 = FUN_00645bf0(iVar7);
      piVar8[3] = iVar7;
      piVar8[0x24] = 0x13c5a95e;
      FUN_00ac9480(piVar8 + 0x25,(int *)((int)param_1 + 0x1bc));
      piVar8[9] = iStack_20;
      piVar8[10] = iStack_1c;
      piVar8[0xb] = iStack_18;
      piVar8[0xc] = iStack_14;
      *(char *)(piVar8 + 0xd) = (char)piStack_38;
      *(undefined1 *)((int)piVar8 + 0x36) = uStack_40;
      *(undefined1 *)((int)piVar8 + 0x37) = uStack_3f;
      *(undefined1 *)(piVar8 + 0xe) = uStack_3e;
      *(undefined1 *)((int)piVar8 + 0x3a) = uStack_3c;
      *(undefined1 *)((int)piVar8 + 0x3d) = uStack_3d;
      *(undefined1 *)((int)piVar8 + 0x6d) = *(undefined1 *)((int)param_1 + 0x1c4);
      *(undefined1 *)((int)piVar8 + 0x6e) = uStack_3b;
      *(undefined1 *)((int)piVar8 + 0x6f) = uStack_3a;
      *(undefined1 *)(piVar8 + 0x19) = 1;
      *(undefined1 *)(piVar8 + 0xf) = 1;
      *(undefined1 *)(piVar8 + 0x1b) = 1;
      FUN_0057cb60(piVar8 + 0x14,&puStack_10);
      FUN_005766e0(piVar5 + 0x26,(int *)local_34);
      *(undefined1 *)(piVar5 + 0xd) = 0;
      (**(code **)(*piVar8 + 8))((void *)(piVar8));
    }
  }
LAB_0064b3ac: ;
  if (*(int *)((int)param_1 + 0x240) != 0) {
    iVar7 = piVar5[0x26];
    if (iVar7 == 0) {
      piVar5[0x21] = *(int *)((int)param_1 + 0x240);
      piVar5[0x22] = *(int *)((int)param_1 + 0x244);
      piVar5[0x23] = *(int *)((int)param_1 + 0x248);
    }
    else {
      *(undefined4 *)(iVar7 + 0x84) = *(undefined4 *)((int)param_1 + 0x240);
      *(undefined4 *)(iVar7 + 0x88) = *(undefined4 *)((int)param_1 + 0x244);
      *(undefined4 *)(iVar7 + 0x8c) = *(undefined4 *)((int)param_1 + 0x248);
    }
  }
  if ((undefined *)piVar5[7] == &DAT_01654c10) {
    *(undefined1 *)((int)piVar5 + 0x39) = 0;
  }
  FUN_005a9200((int)piVar5);
  FUN_0064a400(param_1,0,'\0','\0');
  *(undefined1 *)((int)param_1 + 0x234) = 0;
  if ((*(int **)((int)param_1 + 0x80) != (int *)0x0) && (*(int *)((int)param_1 + 0x5c) != 0)) {
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 1,*(undefined1 *)((int)param_1 + 0x1c));
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 0x40,0);
    if (*(int *)((int)param_1 + 100) != 0) {
      (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xe8))((void *)(*(int *)((int)param_1 + 0x5c)), *(int *)((int)param_1 + 100));
    }
    *(undefined1 *)((int)param_1 + 0x1f) = 0;
  }
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
     (puStack_10 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_10);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_40
#undef uStack_3f
#undef uStack_3e
#undef uStack_3d
#undef uStack_3c
#undef uStack_3b
#undef uStack_3a
#undef piStack_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_8
#undef DAT_015da784
#undef DAT_015da788
#undef DAT_015da78c
#undef DAT_015da790
#undef DAT_015fd918
#define DAT_015da784 (*(undefined4 *)GIMG(0x15da784))
#define DAT_015da788 (*(undefined4 *)GIMG(0x15da788))
#define DAT_015da78c (*(undefined4 *)GIMG(0x15da78c))
#define DAT_015da790 (*(undefined4 *)GIMG(0x15da790))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0064b4b0 @ 0x0064b4b0 (SporeApp(V2).c:311680) [ci_lift, frame, regvars, vcall_this]
void FUN_0064b4b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 unaff_EBP;
  uint uVar7;
#define uStack_41 GHIDRA_FVAR(undefined1, 0x41)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define auStack_20 GHIDRA_FARR(undefined1, [12], 0x20)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
  
  if (*(int *)((int)param_1 + 0xcc) != *(int *)((int)param_1 + 0xd0)) {
    piVar2 = (int *)SP_MessageServer();
    iVar6 = *(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc);
    iVar4 = iVar6 >> 0x1f;
    uVar7 = 0;
    if (iVar6 / 0x14 + iVar4 != iVar4) {
      local_40 = 0;
      do {
        piVar5 = *(int **)(local_40 + 0x10 + *(int *)((int)param_1 + 0xcc));
        puVar3 = (undefined4 *)(local_40 + *(int *)((int)param_1 + 0xcc));
        if (piVar5 != (int *)0x0) {
          local_2c = *puVar3;
          local_28 = puVar3[1];
          local_24 = puVar3[2];
          puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x40))((void *)(piVar5));
          uStack_38 = *puVar3;
          uStack_34 = puVar3[1];
          uStack_30 = puVar3[2];
          uStack_3c = uStack_3c & 0xffffff00;
          iVar4 = FUN_00552300(&uStack_38);
          if (((iVar4 == 1) && (cVar1 = (**(code **)(*piVar5 + 0x70))((void *)(piVar5)), cVar1 != '\0')) ||
             (*(int *)((int)param_1 + 0x22c) == 0)) {
            uStack_3c = CONCAT31(GHIDRA_PART(uint3, uStack_3c, 1),1);
          }
          piVar5 = (int *)FUN_0067cb40();
          (**(code **)(*piVar5 + 0x78))((void *)(piVar5), &uStack_38,uStack_3c);
          if ((*(char *)((int)param_1 + 0x2a) != '\0') && (*(int *)((int)param_1 + 0xbc) != 0)) {
            FUN_00644a80(auStack_20,*(undefined4 **)((int)param_1 + 0x228),&local_2c,0);
            (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x3b60b3ad,auStack_20,0);
            if (piStack_14 != (int *)0x0) {
              (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
            }
          }
        }
        local_40 = local_40 + 0x14;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14
                             ));
    }
    FUN_00648d90(param_1,0);
    if (*(char *)((int)param_1 + 0x2a) == '\0') {
      FUN_006478c0(param_1,0,(float *)0x0,'\0');
      FUN_0064ab20(param_1);
    }
    else {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x53dd093);
      if (*(int *)((int)param_1 + 0xbc) != 0) {
        FUN_0064e5b0(*(int *)((int)param_1 + 0xbc));
      }
    }
    uStack_41 = 0;
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x12a93f05,&uStack_41,0);
    if ((char)((uint)unaff_EBP >> 0x18) != '\0') {
      FUN_0064ab20(param_1);
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x4715068,0,0);
    }
  }
  return;
}
#undef uStack_41
#undef local_40
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef local_2c
#undef local_28
#undef local_24
#undef auStack_20
#undef piStack_14

// FUN_0064b6a0 @ 0x0064b6a0 (SporeApp(V2).c:311766) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0064b6a0_ghidra(int param_1)
{
  return (undefined4)FUN_0064aba0(*(int *)(param_1 + 0x19c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0064b6b0 @ 0x0064b6b0 (SporeApp(V2).c:311775) [ci_lift, code_label, frame, partial_var, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_0064b6b0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_0064b809();
  extern uint LAB_0064b8ff();
  extern uint LAB_0064b9a0();
  extern uint LAB_0064bb0e();
  undefined4 stack0x00000000;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  code *pcVar6;
  int iVar7;
  undefined4 *puVar8;
  uint *puVar9;
  void *pvVar10;
  undefined4 uVar11;
  int *piVar12;
  undefined1 uVar13;
  int *piVar14;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int iVar15;
  bool bVar16;
  int *unaff_retaddr;
  undefined4 **ppuVar17;
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined1, 0x40)
#define uStack_3f GHIDRA_FVAR(undefined3, 0x3f)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define apuStack_38 GHIDRA_FARR(undefined4 *, [2], 0x38)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined1, 0x1c)
#define uStack_1b GHIDRA_FVAR(undefined1, 0x1b)
#define auStack_18 GHIDRA_FARR(undefined1, [16], 0x18)
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar14 = param_1;
  puVar9 = (uint *)(param_1 + 9);
  bVar16 = *puVar9 != 0;
  uStack_4c = (uint *)CONCAT13(bVar16,(undefined3)uStack_4c);
  if (*(char *)((int)this + 0x2a) == '\0') {
    if ((bVar16) && ((char)param_1[0xc] != '\0')) {
      local_2c = param_1[10];
      local_30 = *puVar9;
      local_28 = param_1[0xb];
      local_24 = 0;
      param_1 = (int *)0x0;
      if ((*(int *)((int)this + 0xb8) == 0) ||
         (pcVar6 = (code *)Hub_FindA(*(int *)((int)this + 0xb8)), pcVar6 == (code *)0x0)) {
        puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(0x78,"Sporepedia",0);
        if (puVar8 == (undefined4 *)0x0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_00642100(puVar8);
        }
      }
      else {
        iVar7 = (*pcVar6)();
      }
      SP_cSPAssetData_operator(&param_1,iVar7);
      piVar14 = param_1;
      (**(code **)(*param_1 + 4))((void *)(param_1), &local_30);
      (**(code **)(*piVar14 + 0x24))((void *)(piVar14));
      pcVar6 = (code *)Hub_FindB(*(int *)((int)this + 0xb8));
      if (pcVar6 != (code *)0x0) {
        iVar7 = (*pcVar6)(piVar14);
        SP_cSPAssetData_operator(&stack0x00000000,iVar7);
        piVar14 = unaff_retaddr;
      }
      cVar5 = (**(code **)(*piVar14 + 0x2c))((void *)(piVar14));
      if (cVar5 != '\0') {
        local_3c = (undefined4 *)0x0;
        apuStack_38[0] = (undefined4 *)0x0;
        SP_cSPAssetData_operator_cfe0f0(apuStack_38,(int *)&stack0x00000000);
        FUN_00648aa0((undefined4 *)((int)this + 0xcc));
        ppuVar17 = &local_3c;
        puVar9 = FUN_00648ce0((undefined4 *)((int)this + 0xcc),uStack_4c);
        FUN_00645db0(puVar9,(int *)ppuVar17);
        FUN_006478c0(this,1,(float *)0x0,'\0');
        FUN_00644fc0((int *)&local_3c);
      }
      (**(code **)(piVar14[4] + 4))((void *)(piVar14 + 4));
      if (cVar5 != '\0') goto LAB_0064b809;
    }
    FUN_0064ab20(this);
LAB_0064b809: ;
    piVar14 = *(int **)((int)this + 0x228);
    if (piVar14 == (int *)0x0) {
      return GHIDRA_UNKNOWN_RET;
    }
    *(undefined4 *)((int)this + 0x228) = 0;
    (**(code **)(*piVar14 + 4))((void *)(piVar14));
    return GHIDRA_UNKNOWN_RET;
  }
  if ((*(int *)((int)this + 0x1a0) == 0) && (*(int *)((int)this + 0x1a4) == 0)) {
    *(int *)((int)this + 0x1a0) = param_1[7];
    iVar7 = param_1[8];
    *(int *)((int)this + 0x1a4) = iVar7;
    if ((*(int *)((int)this + 0x1a0) == 0) && (iVar7 == 0)) {
      *(undefined4 *)((int)this + 0x1a8) = 0;
    }
    else {
      *(int *)((int)this + 0x1a8) = param_1[5];
    }
  }
  *(char *)((int)this + 0x1ac) = (char)param_1[6];
  *(int *)((int)this + 0x20) = param_1[0xd];
  uVar13 = 0;
  if (((*(int **)((int)this + 0x194) != (int *)0x0) &&
      (cVar5 = (**(code **)(**(int **)((int)this + 0x194) + 0x24))((void *)(*(int *)((int)this + 0x194)), 0xb4d1731e,&local_3c),
      cVar5 != '\0')) && (*(short *)((int)local_3c + 0x12) == 1)) {
    puVar8 = FUN_0041e920(local_3c);
    uVar13 = *(undefined1 *)puVar8;
  }
  if (*(int *)((int)this + 0xbc) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0xbc) + 0x1bb) = uVar13;
  }
  if (((*(char *)((int)piVar14 + 0x32) == '\0') || (*(char *)((int)this + 0x26) != '\0')) ||
     ((*(char *)((int)this + 0x27) != '\0' || (*(int *)((int)this + 0x228) == 0)))) {
    bVar2 = true;
    bVar1 = true;
  }
  else {
    bVar1 = false;
    bVar2 = false;
  }
  bVar4 = true;
  if (bVar16) {
LAB_0064b8ff: ;
    bVar3 = bVar4;
    bVar16 = true;
  }
  else {
    bVar3 = false;
    bVar16 = false;
    bVar4 = false;
    if (bVar1) goto LAB_0064b8ff;
  }
  *(undefined1 *)((int)this + 0x1ed) = 0;
  if (*(int *)((int)this + 0xbc) != 0) {
    if ((*(int *)((int)this + 0x1e4) == 0) || (*(int *)((int)this + 0x1e8) == 0)) {
      if (!bVar1) goto LAB_0064b9a0;
      *(undefined1 *)((int)this + 0x1ed) = 1;
    }
    else {
      pvVar10 = *(void **)(*(int *)((int)this + 0xbc) + 0xe0);
      if (pvVar10 != (void *)0x0) {
        local_30 = 0;
        local_2c = 0;
        local_28 = 0;
        FUN_00661380(pvVar10,&local_30);
        if (local_30 != 0) {
          FUN_00f47380(local_30);
        }
        FUN_00662750(pvVar10,*(int **)((int)this + 0x1e4),*(int **)((int)this + 0x1e8),!bVar2);
        bVar1 = bVar2;
      }
    }
    if (bVar1) {
      FUN_0064f310(*(int *)((int)this + 0xbc));
    }
  }
LAB_0064b9a0: ;
  if (bVar16) {
    uStack_40 = CONCAT31(uStack_3f,1);
    if (((*(int **)((int)this + 0x194) != (int *)0x0) &&
        (cVar5 = (**(code **)(**(int **)((int)this + 0x194) + 0x24))((void *)(*(int *)((int)this + 0x194)), 0x5aeeaa2,apuStack_38),
        cVar5 != '\0')) && (*(short *)((int)apuStack_38[0] + 0x12) == 1)) {
      puVar8 = FUN_0041e920(apuStack_38[0]);
      uStack_40 = CONCAT31(uStack_3f,*(undefined1 *)puVar8);
    }
    FUN_00662a90(*(void **)((int)this + 0xc0),(char)uStack_40);
    iVar7 = 0;
    iStack_44 = 0;
    local_3c = (undefined4 *)0x0;
    FUN_006a0ae0(*(int **)((int)this + 0x194),(int *)0x59c3490,(int)&iStack_44,&local_3c,unaff_EDI);
    piVar14 = param_1;
    if (0 < iStack_44) {
      iVar15 = 0;
      do {
        pvVar10 = (void *)FUN_00662a40(*(void **)((int)this + 0xc0),*(int *)(iVar15 + (int)local_3c)
                                      );
        if (pvVar10 != (void *)0x0) {
          FUN_00664480(pvVar10,'\x01');
        }
        iVar7 = iVar7 + 1;
        iVar15 = iVar15 + 0xc;
        piVar14 = param_1;
      } while (iVar7 < iStack_44);
    }
  }
  if (bVar1) {
    param_1 = (int *)piVar14[4];
    if (param_1 == (int *)0x0) {
      uVar11 = FUN_006a12a0(*(int **)((int)this + 0x194),0x3449565e,&param_1,unaff_EDI,unaff_ESI);
      if ((char)uVar11 == '\0') goto LAB_0064bb0e;
      FUN_00666af0(&local_30,param_1);
      uStack_1b = 1;
    }
    else {
      FUN_00666af0(&local_30,param_1);
      uStack_1c = 1;
      uStack_1b = 1;
    }
  }
  else {
    if (*(undefined4 **)((int)this + 0x228) == (undefined4 *)0x0) goto LAB_0064bb0e;
    FUN_00666a60(&local_30,*(undefined4 **)((int)this + 0x228));
  }
  piVar12 = (int *)SP_MessageServer();
  (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0xb3d53f95,&local_30,0);
  if (piStack_20 != (int *)0x0) {
    (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
  }
LAB_0064bb0e: ;
  if (((bVar3) && (*(void **)((int)this + 0xbc) != (void *)0x0)) &&
     ((uVar11 = FUN_00655840(*(void **)((int)this + 0xbc),puVar9,(uint)*(byte *)(piVar14 + 0xc),1,
                             (undefined4 *)piVar14[0xe]), (char)uVar11 == '\0' &&
      (uVar11 = FUN_004bbe20(piVar14[10],'\x01'), (char)uVar11 != '\0')))) {
    FUN_00666af0(&local_30,0xe2415c7d);
    piVar12 = (int *)SP_MessageServer();
    (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0xb3d53f95,&local_30,0);
    FUN_00655840(*(void **)((int)this + 0xbc),puVar9,(uint)*(byte *)(piVar14 + 0xc),1,
                 (undefined4 *)piVar14[0xe]);
    if (piStack_20 != (int *)0x0) {
      (**(code **)(*piStack_20 + 4))((void *)(piStack_20));
    }
  }
  pvVar10 = *(void **)((int)this + 0x228);
  if ((pvVar10 != (void *)0x0) && (*(int *)((int)pvVar10 + 0x178) == 0x11f44f6b)) {
    local_30 = 0;
    local_2c = 0;
    local_28 = 0;
    FUN_00668d90(pvVar10,&local_30);
    if (local_30 == local_2c) {
      FUN_00666af0(auStack_18,0xe2415c7d);
      piVar12 = (int *)SP_MessageServer();
      (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0xb3d53f95,auStack_18,0);
      if (piStack_8 != (int *)0x0) {
        (**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
    }
    if ((local_30 != 0) && (*(int *)(local_30 - 4) != 0)) {
      FUN_00f47380(local_30);
    }
  }
  if (*(char *)((int)piVar14 + 0x31) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00662ad0(*(int *)((int)this + 0xc0));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_4c
#undef iStack_44
#undef uStack_40
#undef uStack_3f
#undef local_3c
#undef apuStack_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef piStack_20
#undef uStack_1c
#undef uStack_1b
#undef auStack_18
#undef piStack_8

// FUN_0064bc50 @ 0x0064bc50 (SporeApp(V2).c:312034) [ci_lift, frame, unknown_ret]
undefined4 FUN_0064bc50_ghidra(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x48);
#define local_48 GHIDRA_FARR(int, [4], 0x48)
#define local_38 GHIDRA_FVAR(undefined1, 0x38)
#define local_37 GHIDRA_FVAR(undefined1, 0x37)
#define local_36 GHIDRA_FVAR(undefined1, 0x36)
#define local_35 GHIDRA_FVAR(undefined1, 0x35)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined1, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_48[1] = 0;
  local_48[2] = 0;
  local_48[3] = 0;
  local_38 = 0;
  local_37 = 0;
  local_36 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  local_48[0] = param_1;
  local_35 = 1;
  local_24 = 1;
  local_14 = 1;
  local_10 = param_2;
  local_18 = param_3;
  FUN_0064a990(local_48);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_38
#undef local_37
#undef local_36
#undef local_35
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
#undef local_8
#undef local_4

// FUN_0064bcd0 @ 0x0064bcd0 (SporeApp(V2).c:312083) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0064bcd0_ghidra(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0064be24();
  extern uint LAB_0064bf2f();
  undefined4 stack0xffffffcc;
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int *unaff_EDI;
  bool bVar7;
  uint uVar8;
#define auStack_30 GHIDRA_FARR(uint, [2], 0x30)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  switch(*(undefined4 *)((int)this + 0x22c)) {
  case 1: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    piVar5 = (int *)EA_Audio_GetSystemAT();
    if (piVar5 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5));
    }
    FUN_00435ed0(0xe76c9b4f,uVar4);
    if (param_2 == 0x5107b1a) {
      FUN_0064b4b0((void *)((int)this + -4));
      return;
    }
    break;
  case 2: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    if (param_2 != 0x5107b1a) {
      return;
    }
    pvVar6 = (void *)((int)this + -4);
    iVar2 = FUN_00645300((int)pvVar6);
    if (iVar2 == 0) {
      return;
    }
    piVar5 = (int *)FUN_00645300((int)pvVar6);
    puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x40))((void *)(piVar5));
    local_28 = *puVar3;
    uStack_24 = puVar3[1];
    uStack_20 = puVar3[2];
    FUN_00644e20(pvVar6,'\x01');
    iVar2 = *(int *)(*(int *)((int)this + 0x15c) + *(int *)((int)this + 0x160) * 4);
    piVar5 = (int *)sym_1_find_082850((void *)((int)this + 0x158),auStack_30,&uStack_24);
    if (*piVar5 != iVar2) {
      puVar3 = (undefined4 *)FUN_00646f40((void *)((int)this + 0x158),&uStack_24);
      cVar1 = (**(code **)(*(int *)*puVar3 + 0xc))((void *)(*puVar3), &local_28);
      if (cVar1 != '\0') {
        return;
      }
    }
    iVar2 = FUN_0067cab0();
    FUN_00801360(iVar2);
    FUN_00571e80((DWORD *)((int)this + 0x3c));
    piVar5 = (int *)SP_MessageServer();
    (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x2ba2010,&local_28,0);
    if (auStack_30[0] < 0x72c49182) {
      if (auStack_30[0] == 0x72c49181) goto LAB_0064bebd;
      if (auStack_30[0] < 0x4178b8e9) {
        if (auStack_30[0] == 0x4178b8e8) goto LAB_0064be24;
        if (auStack_30[0] < 0x2090a11c) {
          if ((auStack_30[0] != 0x2090a11b) && (auStack_30[0] != 0x1a4e0708)) {
            bVar7 = auStack_30[0] == 0x1f2a25b6;
            goto LAB_0064bf29;
          }
        }
        else if (auStack_30[0] != 0x2a5147a9) {
          bVar7 = auStack_30[0] == 0x372e2c04;
          goto LAB_0064be22;
        }
      }
      else {
        if (0x47c10953 < auStack_30[0]) {
          if (auStack_30[0] == 0x4e3f7777) goto LAB_0064bebd;
          bVar7 = auStack_30[0] == 0x65672ade;
LAB_0064be22: ;
          if (!bVar7) {
            return;
          }
LAB_0064be24: ;
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return;
          }
          iVar2 = 1;
          uVar8 = 0x2e3fc8f2;
          pvVar6 = (void *)FUN_00675250();
          FUN_00676e90(pvVar6,uVar8,iVar2);
          return;
        }
        if (auStack_30[0] == 0x47c10953) {
LAB_0064bebd: ;
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
            return;
          }
          iVar2 = 1;
          uVar8 = 0x71c5a637;
          pvVar6 = (void *)FUN_00675250();
          FUN_00676e90(pvVar6,uVar8,iVar2);
          return;
        }
        if (auStack_30[0] != 0x441cd3e6) {
          bVar7 = auStack_30[0] == 0x449c040f;
          goto LAB_0064bf29;
        }
      }
    }
    else if (auStack_30[0] < 0xbc1041e7) {
      if (auStack_30[0] != 0xbc1041e6) {
        if (0x9ad7d4aa < auStack_30[0]) {
          bVar7 = auStack_30[0] == 0x9ea3031a;
          goto LAB_0064be22;
        }
        if (auStack_30[0] != 0x9ad7d4aa) {
          if (0x98e03c0d < auStack_30[0]) {
            if (auStack_30[0] != 0x99e92f05) {
              return;
            }
            goto LAB_0064bebd;
          }
          if ((auStack_30[0] != 0x98e03c0d) && (auStack_30[0] != 0x7d433fad)) {
            bVar7 = auStack_30[0] == 0x8f963dcb;
            goto LAB_0064bf29;
          }
        }
      }
    }
    else {
      if (auStack_30[0] < 0xccc35c47) {
        if (auStack_30[0] == 0xccc35c46) goto LAB_0064be24;
        if (auStack_30[0] == 0xbdd15f3d) goto LAB_0064bebd;
        if (auStack_30[0] == 0xc0b74287) goto LAB_0064bf2f;
        bVar7 = auStack_30[0] == 0xc15695da;
      }
      else {
        if (auStack_30[0] == 0xdfad9f51) goto LAB_0064be24;
        bVar7 = auStack_30[0] == 0xf670aa43;
      }
LAB_0064bf29: ;
      if (!bVar7) {
        return;
      }
    }
LAB_0064bf2f: ;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      iVar2 = 1;
      uVar8 = 0xadda228a;
      pvVar6 = (void *)FUN_00675250();
      FUN_00676e90(pvVar6,uVar8,iVar2);
      return;
    }
    break;
  case 5: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    if ((param_2 == 0x5107b1a) && (*(int *)((int)this + 0x224) != 0)) {
      FUN_0057ed80(&local_28,*(char **)(*(int *)((int)this + 0x224) + 0x50));
      FUN_00666a60(local_18,(undefined4 *)0x0);
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xb3d53f95,local_18,0);
      pvVar6 = (void *)FUN_0067cb30();
      FUN_00610810(pvVar6,unaff_EDI);
LAB_0064c019: ;
      FUN_00644ff0(&uStack_24);
      FUN_00530670((int *)&stack0xffffffcc);
      return;
    }
    break;
  case 6: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    if ((param_2 == 0x5107b1a) && (*(int *)((int)this + 0x224) != 0)) {
      FUN_0057ed80(&local_28,*(char **)(*(int *)((int)this + 0x224) + 0x50));
      FUN_00666a60(local_18,(undefined4 *)0x0);
      piVar5 = (int *)SP_MessageServer();
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xb3d53f95,local_18,0);
      pvVar6 = (void *)FUN_0067cb30();
      FUN_006106f0(pvVar6,unaff_EDI);
      goto LAB_0064c019;
    }
    break;
  case 7: ;
    *(undefined4 *)((int)this + 0x22c) = 0;
    return;
  }
  return;
}
#undef auStack_30
#undef local_28
#undef uStack_24
#undef uStack_20
#undef local_18
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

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

// FUN_0064c400 @ 0x0064c400 (SporeApp(V2).c:312437) [ci_lift, code_label, vcall_this]
void FUN_0064c400_ghidra(void *this, int param_1)
{
  extern uint LAB_0064c5bf();
  float fVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  
  if (*(char *)((int)this + 0x1c) != '\0') {
    if (*(void **)((int)this + 0xc0) != (void *)0x0) {
      FUN_00663350(*(void **)((int)this + 0xc0),param_1);
    }
    if (*(void **)((int)this + 0xbc) != (void *)0x0) {
      FUN_00655ed0(*(void **)((int)this + 0xbc),param_1);
    }
    if (*(int **)((int)this + 0x158) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x158) + 0x14))((void *)(*(int *)((int)this + 0x158)), param_1);
    }
    if (*(int *)((int)this + 200) != 0) {
      pfnAPC_010829f0();
    }
    if (*(int *)((int)this + 0x14) != 0) {
      FUN_007f63b0(*(int *)((int)this + 0x14));
    }
    if (0.0 < *(float *)((int)this + 0x3c)) {
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = *(float *)((int)this + 0x3c) - fVar1 * 0.001;
      *(float *)((int)this + 0x3c) = fVar1;
      if ((fVar1 <= 0.0) && (*(int **)((int)this + 0x84) != (int *)0x0)) {
        (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,0);
      }
    }
    if (*(char *)((int)this + 0x1c8) != '\0') {
      iVar5 = *(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc);
      iVar6 = iVar5 >> 0x1f;
      uVar7 = 0;
      if (iVar5 / 0x14 + iVar6 != iVar6) {
        iVar6 = 0;
        do {
          piVar4 = *(int **)(*(int *)((int)this + 0xcc) + 0x10 + iVar6);
          if (piVar4 != (int *)0x0) {
            uVar3 = (**(code **)(*piVar4 + 0x40))((void *)(piVar4));
            piVar4 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), uVar3,1);
            if (cVar2 == '\0') {
              piVar4 = (int *)FUN_00401010();
              cVar2 = (**(code **)(*piVar4 + 0x3c))((void *)(piVar4), uVar3);
              if (cVar2 != '\0') goto LAB_0064c5bf;
            }
          }
          uVar7 = uVar7 + 1;
          iVar6 = iVar6 + 0x14;
        } while (uVar7 < (uint)((*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14));
      }
      iVar6 = FUN_0067cab0();
      FUN_00801380(iVar6);
      if ((*(int **)((int)this + 0x80) != (int *)0x0) && (*(int *)((int)this + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,*(undefined1 *)((int)this + 0x1c));
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 0x40,0);
        if (*(int *)((int)this + 100) != 0) {
          (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(int *)((int)this + 100));
        }
        *(undefined1 *)((int)this + 0x1f) = 0;
      }
      *(undefined1 *)((int)this + 0x1c8) = 0;
      FUN_0050f740((undefined4 *)((int)this + 0xe4),*(undefined4 **)((int)this + 0xe4),
                   *(undefined4 **)((int)this + 0xe8));
      FUN_0064c280(this);
    }
LAB_0064c5bf: ;
    iVar6 = 2000;
    if (*(int **)((int)this + 0x18) != (int *)0x0) {
      iVar6 = FUN_004e1c30(*(int **)((int)this + 0x18),0x91756c5,2000);
    }
    uVar8 = FUN_0093a5e0((uint *)((int)this + 0x40));
    if ((ulonglong)(longlong)iVar6 < uVar8) {
      iVar6 = FUN_0067cab0();
      FUN_00801380(iVar6);
      *(uint *)((int)this + 0x40) = 0;
      *(undefined4 *)((int)this + 0x44) = 0;
      *(undefined4 *)((int)this + 0x48) = 0;
      *(undefined4 *)((int)this + 0x4c) = 0;
      *(undefined1 *)((int)this + 0x24e) = 0;
      if ((*(int **)((int)this + 0x80) != (int *)0x0) && (*(int *)((int)this + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,*(undefined1 *)((int)this + 0x1c));
        (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 0x40,0);
        if (*(int *)((int)this + 100) != 0) {
          (**(code **)(**(int **)((int)this + 0x5c) + 0xe8))((void *)(*(int *)((int)this + 0x5c)), *(int *)((int)this + 100));
        }
        *(undefined1 *)((int)this + 0x1f) = 0;
      }
      FUN_00809db0((int)this + 4,(undefined4 *)&DAT_01525840);
    }
  }
  if (((*(int *)((int)this + 0xb8) != 0) &&
      (cVar2 = FUN_006428b0(*(int *)((int)this + 0xb8)), cVar2 != '\0')) &&
     (uVar3 = Hub_IsEmpty(*(int *)((int)this + 0xb8)), (char)uVar3 == '\0')) {
    FUN_00644040(*(void **)((int)this + 0xb8),(void *)0x0);
  }
  return;
}

// FUN_0064c6b0 @ 0x0064c6b0 (SporeApp(V2).c:312548) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0064c6b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined2, 0x4)
#define uStack_2 GHIDRA_FVAR(undefined2, 0x2)
  
  if (*(int *)((int)param_1 + 0x1a8) == 0x54acb9f1) {
    piVar3 = (int *)FUN_0067dd10();
    puVar4 = (undefined *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    if (puVar4 != &DAT_00dbdba1) {
      FUN_006571e0(*(void **)((int)param_1 + 200),0,(int *)0x0,0);
      if ((*(int *)((int)param_1 + 0x1a0) != 0) || (*(int *)((int)param_1 + 0x1a4) != 0)) {
        *(undefined1 *)((int)param_1 + 0x24c) = 1;
      }
      return (undefined4)FUN_0064c0d0(param_1);
    }
  }
  if (*(char *)((int)param_1 + 0x1c7) != '\0') {
    FUN_0050f740((void *)((int)param_1 + 0xe4),*(undefined4 **)((int)param_1 + 0xe4),
                 *(undefined4 **)((int)param_1 + 0xe8));
    iVar8 = *(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc);
    iVar7 = iVar8 >> 0x1f;
    uVar9 = 0;
    if (iVar8 / 0x14 + iVar7 != iVar7) {
      iStack_c = 0;
      do {
        piVar3 = *(int **)(iStack_c + 0x10 + *(int *)((int)param_1 + 0xcc));
        if (piVar3 != (int *)0x0) {
          puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x40))((void *)(piVar3));
          uVar6 = FUN_004bbe90(puVar5[1]);
          if (((char)uVar6 != '\0') || (uVar6 = FUN_004bbed0(puVar5[1]), (char)uVar6 != '\0')) {
            uStack_8 = EA_Hash_FNV1_String8((byte *)"AssetBrowser",0x811c9dc5,1);
            uStack_4 = 0x101;
            uStack_2 = 0;
            piVar3 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar3 + 0x18))((void *)(piVar3), puVar5);
            if (cVar2 == '\0') {
              puVar1 = *(undefined4 **)((int)param_1 + 0xe8);
              if (puVar1 < *(undefined4 **)((int)param_1 + 0xec)) {
                *(undefined4 **)((int)param_1 + 0xe8) = puVar1 + 3;
                if (puVar1 != (undefined4 *)0x0) {
                  *puVar1 = *puVar5;
                  puVar1[1] = puVar5[1];
                  puVar1[2] = puVar5[2];
                }
              }
              else {
                FUN_004e3e10((void *)((int)param_1 + 0xe4),puVar1,puVar5);
              }
            }
            piVar3 = (int *)FUN_00401010();
            cVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), puVar5,&iStack_c);
            if (cVar2 != '\0') {
              piVar3 = (int *)FUN_00401010();
              cVar2 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), puVar5,1);
              if (cVar2 == '\0') {
                *(undefined1 *)((int)param_1 + 0x1c8) = 1;
              }
            }
          }
        }
        iStack_c = iStack_c + 0x14;
        uVar9 = uVar9 + 1;
      } while (uVar9 < (uint)((*(int *)((int)param_1 + 0xd0) - *(int *)((int)param_1 + 0xcc)) / 0x14
                             ));
    }
    if (*(char *)((int)param_1 + 0x1c8) != '\0') {
      iVar7 = FUN_0067cab0();
      FUN_00801360(iVar7);
      if ((*(int **)((int)param_1 + 0x80) != (int *)0x0) && (*(int *)((int)param_1 + 0x5c) != 0)) {
        (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 1,1);
        (**(code **)(**(int **)((int)param_1 + 0x80) + 0x7c))((void *)(*(int *)((int)param_1 + 0x80)), 0x40,1);
        (**(code **)(**(int **)((int)param_1 + 0x5c) + 0xe8))((void *)(*(int *)((int)param_1 + 0x5c)), *(undefined4 *)((int)param_1 + 0x80));
        *(undefined1 *)((int)param_1 + 0x1f) = 1;
      }
      return GHIDRA_UNKNOWN_RET;
    }
  }
  FUN_0064c280(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_2

// FUN_0064c8e0 @ 0x0064c8e0 (SporeApp(V2).c:312644) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0064c8e0_ghidra(void *this, undefined *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_0064ca19();
  undefined4 *puVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined3 extraout_var;
  uint3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  int **ppiVar8;
  int *piVar9;
  undefined *puVar10;
  void *pvVar11;
  uint uVar12;
  uint uVar13;
  char cVar14;
#define local_68 GHIDRA_FVAR(int *, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(uint, 0x54)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define aiStack_34 GHIDRA_FARR(int, [5], 0x34)
#define local_20 GHIDRA_FARR(uint, [4], 0x20)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
  
  uVar13 = 0;
  local_60 = (int *)0x0;
  if (param_1 < (undefined *)0x6255f5f) {
    if (param_1 == (undefined *)0x6255f5e) {
      uVar13 = *param_2;
      if (((uVar13 != 0) &&
          (param_1 = (undefined *)FUN_006629a0(*(void **)((int)this + 0xc0),uVar13),
          (uint *)param_1 != (uint *)0x0)) && (*(uint *)((int)param_1 + 0x178) == 0x11f44f6b)) {
        FUN_00666a60(local_20,(undefined4 *)param_1);
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
        piVar4 = (int *)FUN_00607a60();
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        if ((*(int **)((int)this + 100) != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
           piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        if (*(int **)((int)this + 0x90) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,0);
        }
        if (*(void **)((int)this + 0x21c) != (void *)0x0) {
          FUN_0065b2a0(*(void **)((int)this + 0x21c),'\0');
        }
        if (*(int **)((int)this + 0x98) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
        }
        piVar4 = (int *)FUN_00607a60();
        (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        if ((*(int **)((int)this + 100) != (int *)0x0) &&
           (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
           piVar4 != (int *)0x0)) {
          (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
        }
        if (*(int **)((int)this + 0x94) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
        }
        if (*(void **)((int)this + 0x220) != (void *)0x0) {
          FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
        }
        FUN_00644d10(this,'\x01',uVar13);
        uVar6 = FUN_00644ff0(aiStack_34 + 2);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 < (undefined *)0x5b98f53) {
      if (param_1 == (undefined *)0x5b98f52) {
LAB_0064ca19: ;
        *(undefined1 *)((int)this + 0x24d) = 0;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      if (param_1 < (undefined *)0x462c657) {
        if (param_1 == (undefined *)0x462c656) {
          if (*(char *)((int)this + 0x234) != '\0') {
            uVar6 = FUN_0064acd0(this);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
        else {
          if (param_1 == &DAT_0141a7b3) {
            uVar6 = FUN_0064c6b0(this);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          if (param_1 == (undefined *)0x44db12e) {
            if (((param_2 != (uint *)0x0) && (*(char *)((int)this + 0x24d) != '\0')) &&
               (*(char *)((int)this + 0x24f) == '\0')) {
              uVar6 = FUN_00645e20((int)this);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
          }
          else if ((param_1 == (undefined *)0x44edd9c) && (*(char *)((int)this + 0x1c) != '\0')) {
            piVar4 = (int *)FUN_0067dd40();
            param_1 = (undefined *)0x0;
            if (piVar4 != (int *)0x0) {
              local_60 = (int *)0xffffffff;
              local_5c = 0xffffffff;
              (**(code **)(*piVar4 + 0xd8))((void *)(piVar4), &local_60);
              iVar5 = FUN_0067dda0();
              param_1 = (undefined *)0x0;
              if (iVar5 != 0) {
                uVar6 = FUN_0076dee0(&piStack_64);
                return CONCAT31((int3)((uint)uVar6 >> 8),1);
              }
            }
          }
        }
      }
      else if (param_1 == (undefined *)0x5132389) {
        if (((*param_2 != 0) &&
            (param_1 = *(undefined **)((int)this + 0x228), (uint *)param_1 != (uint *)0x0)) &&
           (*(char *)((int)this + 0x1c) != '\0')) {
          FUN_00666af0(local_20,*(uint *)((int)param_1 + 0x17c));
          piVar4 = (int *)SP_MessageServer();
LAB_0064ca85: ;
          (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
          uVar6 = FUN_00644ff0(aiStack_34 + 2);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (param_1 == (undefined *)0x5a86fa1) {
        if (*(int *)((int)this + 0x228) != 0) {
          uVar6 = FUN_00645260((int)this);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (param_1 == (undefined *)0x5b96086) goto LAB_0064ca19;
    }
    else if (param_1 < (undefined *)0x5de7b4b) {
      if (param_1 == (undefined *)0x5de7b4a) {
        if ((*(char *)((int)this + 0x1c) == '\0') && (*(int *)((int)this + 0xc0) != 0)) {
          *(undefined4 *)((int)this + 0x1e0) = 0;
          return 0x5de7b01;
        }
      }
      else {
        if (param_1 == (undefined *)0x5bd6378) {
          *(undefined1 *)((int)this + 0x24f) = 1;
          return 0x5bd6301;
        }
        if (param_1 == (undefined *)0x5c5594a) goto LAB_0064ca19;
        if ((param_1 == (undefined *)0x5dd52c7) &&
           (*(undefined1 *)((int)this + 0x24f) = 0, *(char *)((int)this + 0x24d) != '\0')) {
          uVar6 = FUN_00645e20((int)this);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
    }
    else if (param_1 == (undefined *)0x5e7cb29) {
      if (*(int *)((int)this + 0x17c) != 0) {
        piVar4 = (int *)SP_Renderer();
        uVar6 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), 0x16,2);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if ((param_1 == (undefined *)0x6134914) && (param_2[0x5e] == 0x11f44f6b)) {
      local_60 = (int *)0x0;
      piVar4 = (int *)FUN_00607a60();
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      if ((*(int **)((int)this + 100) != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      }
      if (*(int **)((int)this + 0x90) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,0);
      }
      if (*(void **)((int)this + 0x21c) != (void *)0x0) {
        FUN_0065b2a0(*(void **)((int)this + 0x21c),'\0');
      }
      piVar4 = (int *)FUN_00607a60();
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      if ((*(int **)((int)this + 100) != (int *)0x0) &&
         (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
         piVar4 != (int *)0x0)) {
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
      }
      if (*(int **)((int)this + 0x94) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
      }
      if (*(void **)((int)this + 0x220) != (void *)0x0) {
        FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
      }
      if (*(int **)((int)this + 0x98) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
      }
      uVar6 = FUN_00644d10(this,'\x01',param_2[0x4d]);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
LAB_0064dbc4: ;
    return CONCAT31((int3)((uint)param_1 >> 8),1);
  }
  if (param_1 < (undefined *)0x1dd7bdaa) {
    if (param_1 == (undefined *)0x1dd7bda9) {
      if ((param_2 != (uint *)0x0) && ((int *)param_2[1] != (int *)0x0)) {
        uVar13 = *param_2;
        iVar5 = (**(code **)(*(int *)param_2[1] + 0x10))();
        if (iVar5 == 0x3ffd6b1) {
          if (uVar13 != 1) {
            if (this == (void *)0x0) {
              FUN_00809db0(0,(undefined4 *)&DAT_015258b8);
              return CONCAT31(extraout_var_02,1);
            }
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015258b8);
            return CONCAT31(extraout_var_01,1);
          }
        }
        else {
          param_1 = (undefined *)(**(code **)(*(int *)param_2[1] + 0x10))();
          if ((uint *)param_1 != (uint *)0x3cf01e6) goto LAB_0064dbc4;
          if (uVar13 != 1) {
            if (this == (void *)0x0) {
              FUN_00809db0(0,(undefined4 *)&DAT_015258c4);
              return CONCAT31(extraout_var_04,1);
            }
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015258c4);
            return CONCAT31(extraout_var_03,1);
          }
        }
        FUN_00666af0(local_20,0xe2415c7d);
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x53dd093,0,0);
        uVar6 = FUN_00644ff0(&uStack_38);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 < (undefined *)0x66fcce5) {
      if (param_1 == (undefined *)0x66fcce4) {
        pvVar11 = *(void **)((int)this + 0xc0);
        iVar5 = FUN_00571cf0((byte *)"Feed_RecentDownloads");
        iVar5 = FUN_00662960(pvVar11,iVar5);
        param_1 = (undefined *)0x0;
        if (iVar5 != 0) {
          uVar6 = FUN_00666490(iVar5);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (param_1 == (undefined *)0x6299932) {
        param_1 = (undefined *)param_2;
        if (param_2 != (uint *)0x0) {
          if (*(int **)((int)this + 0x98) != (int *)0x0) {
            (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
          }
          uVar6 = FUN_00644c50(this,'\x01');
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (param_1 == (undefined *)0x62d7860) {
        uVar6 = FUN_00435e90();
        FUN_00435ed0(0x2ddb6155,uVar6);
        piVar4 = (int *)FUN_00607a60();
        param_1 = (undefined *)(**(code **)(*piVar4 + 0x24))((void *)(piVar4));
        if (*(int **)((int)this + 100) != (int *)0x0) {
          piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1);
          param_1 = (undefined *)0x0;
          if (piVar4 != (int *)0x0) {
            param_1 = (undefined *)(**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
          }
        }
        if (*(int **)((int)this + 0x94) != (int *)0x0) {
          param_1 = (undefined *)(**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
        }
        if (*(void **)((int)this + 0x220) != (void *)0x0) {
          uVar6 = FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else if (((param_1 == (undefined *)0x639cceb) &&
               (param_1 = (undefined *)param_2, param_2 != (uint *)0x0)) &&
              (*(int *)((int)this + 0xc4) != 0)) {
        uVar6 = FUN_0065dd30((wint_t *)param_2);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 == (undefined *)0x68cd252) {
      if ((*(char *)((int)this + 0x1c) != '\0') && (param_2 != (uint *)0x0)) {
        local_54 = 0;
        local_50 = 0;
        local_4c = 0;
        iVar5 = FUN_00645300((int)this);
        if (iVar5 != 0) {
          piVar4 = (int *)FUN_00645300((int)this);
          puVar7 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
          local_54 = *puVar7;
          local_50 = puVar7[1];
          local_4c = puVar7[2];
        }
        cVar3 = FUN_004eb930((int *)&local_54,(int *)(param_2 + 1));
        param_1 = (undefined *)CONCAT31(extraout_var,cVar3);
        if ((cVar3 != '\0') && (*(char *)((int)this + 0x24e) != '\0')) {
          FUN_00644e20(this,'\0');
          if (*(int *)((int)this + 0x40) != 0 || *(int *)((int)this + 0x44) != 0) {
            iVar5 = FUN_0067cab0();
            FUN_00801380(iVar5);
            *(undefined4 *)((int)this + 0x40) = 0;
            *(undefined4 *)((int)this + 0x44) = 0;
            *(undefined4 *)((int)this + 0x48) = 0;
            *(undefined4 *)((int)this + 0x4c) = 0;
          }
          if ((char)*param_2 == '\0') {
            FUN_00809db0((int)this + 4,(undefined4 *)&DAT_01525840);
            iVar5 = (uint)extraout_var_00 << 8;
          }
          else {
            iVar5 = FUN_00641900(&local_54);
            if ((char)iVar5 != '\0') {
              if (*(char *)((int)this + 0x2a) == '\0') {
                FUN_006478c0(this,0,(float *)0x0,'\0');
                iVar5 = FUN_006478c0(this,1,(float *)0x0,'\0');
              }
              else if (*(int *)((int)this + 0xc0) != 0) {
                FUN_00666a60(local_20,*(undefined4 **)((int)this + 0x228));
                piVar4 = (int *)SP_MessageServer();
                (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
                iVar5 = FUN_00644ff0(local_20);
              }
            }
          }
          if ((local_54 != 0) && (local_4c != 0)) {
            piVar4 = FUN_006b22a0(&local_54);
            iVar5 = 0;
            if (piVar4 != (int *)0x0) {
              iVar5 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
            }
          }
          *(undefined1 *)((int)this + 0x24e) = 0;
          return CONCAT31((int3)((uint)iVar5 >> 8),1);
        }
        if ((((*(char *)((int)this + 0x2a) != '\0') && (*(int *)((int)this + 0xc0) != 0)) &&
            (puVar1 = *(undefined4 **)((int)this + 0x228), puVar1 != (undefined4 *)0x0)) &&
           ((iVar5 = *(int *)((int)this + 0xb8), iVar5 != 0 && (*(int *)((int)this + 0xbc) != 0))))
        {
          param_1 = (undefined *)puVar1[0x5e];
          if ((uint *)param_1 == (uint *)0x11f44f6b) {
            param_1 = (undefined *)FUN_00a21dc0((void *)(iVar5 + 0x48),&iStack_58,&local_54);
            if (*(uint *)param_1 != iVar5 + 0x4cU) {
              FUN_00644a80(local_20,puVar1,param_2 + 1,0);
              piVar4 = (int *)SP_MessageServer();
              (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x3b60b3ad,local_20,0);
              FUN_0064e5b0(*(int *)((int)this + 0xbc));
              uStack_10 = 1;
              piVar4 = (int *)SP_MessageServer();
              (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x3b60b3ad,aiStack_34 + 2,0);
              uVar6 = FUN_00644af0(&uStack_38);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
          }
          else if ((uint *)param_1 == (uint *)0xe8104769) {
            FUN_00666a60(local_20,puVar1);
            piVar4 = (int *)SP_MessageServer();
            goto LAB_0064ca85;
          }
        }
      }
    }
    else if (param_1 == (undefined *)0x148f5c9d) {
      if (*(int *)((int)this + 0x228) != 0) {
        uVar6 = FUN_00644a40((int)this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 == (undefined *)0x14ac4938) {
      uVar6 = FUN_00435e90();
      FUN_00435ed0(0x2ddb6155,uVar6);
      FUN_006478c0(this,0,(float *)0x0,'\0');
      if (*(char *)((int)this + 0x2a) == '\0') {
        uVar6 = FUN_0064ab20(this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
      param_1 = *(undefined **)((int)this + 0xbc);
      if (((uint *)param_1 != (uint *)0x0) && ((char)*(uint *)((int)param_1 + 0x1e4) != '\0')) {
        iVar5 = FUN_006452c0((int)this);
        param_1 = (undefined *)0x0;
        if (iVar5 != 0) {
          iVar5 = FUN_00645300((int)this);
          param_1 = (undefined *)0x0;
          if (iVar5 != 0) {
            local_54 = 0;
            local_50 = 0;
            local_4c = 0;
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            piVar4 = (int *)FUN_00645300((int)this);
            puVar7 = (uint *)(**(code **)(*piVar4 + 0x40))((void *)(piVar4));
            local_54 = *puVar7;
            local_50 = puVar7[1];
            local_4c = puVar7[2];
            iVar5 = FUN_006452c0((int)this);
            FUN_006505d0(*(void **)((int)this + 0xbc),iVar5);
            FUN_00648d90(this,0);
            param_1 = (undefined *)
                      FUN_00655840(*(void **)((int)this + 0xbc),&local_48,0,1,(undefined4 *)0x0);
            if ((char)param_1 == '\0') {
              uVar6 = FUN_00655840(*(void **)((int)this + 0xbc),&local_54,0,1,(undefined4 *)0x0);
              return CONCAT31((int3)((uint)uVar6 >> 8),1);
            }
          }
        }
      }
    }
    goto LAB_0064dbc4;
  }
  if (param_1 < (undefined *)0x54495774) {
    if (param_1 == (undefined *)0x54495773) {
      if (((*(char *)((int)this + 0x1c) != '\0') && (*(int *)((int)this + 0xc0) != 0)) &&
         ((param_1 = (undefined *)param_2, param_2 != (uint *)0x0 &&
          (*(char *)((int)param_2 + 0x33) == *(char *)((int)this + 0x29))))) {
        uVar6 = FUN_0064b6b0(this,(int *)param_2);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    else if (param_1 == (undefined *)0x3b60b3ad) {
      if (param_2 == (uint *)0x0) {
        local_68 = (int *)0x0;
        ppiVar8 = &local_68;
      }
      else {
        ppiVar8 = (int **)(param_2 + 3);
      }
      piVar4 = *ppiVar8;
      if ((param_2 == (uint *)0x0) && (local_68 != (int *)0x0)) {
        ppiVar8 = (int **)(**(code **)(*local_68 + 4))((void *)(local_68));
      }
      if (((((param_2 != (uint *)0x0) && (piVar4 != (int *)0x0)) &&
           (piVar4 == *(int **)((int)this + 0x228))) &&
          (((*(char *)((int)this + 0x1c8) == '\0' && (piVar4[0x5e] != 0x49daa92a)) &&
           ((piVar4[0x4a] == 0 &&
            ((piVar4[0x4b] == 0 && (pvVar11 = *(void **)((int)this + 0xb8), pvVar11 != (void *)0x0))
            )))))) && (*(int *)((int)this + 0xbc) != 0)) {
        if ((char)param_2[7] == '\0') {
          FUN_006435e0(pvVar11,param_2 + 4);
        }
        else {
          local_44 = param_2[5];
          local_48 = param_2[4];
          local_40 = param_2[6];
          local_3c = 0;
          FUN_00643f70(pvVar11,&local_48,'\0');
        }
        ppiVar8 = (int **)FUN_00654f50(*(void **)((int)this + 0xbc),*(uint **)((int)this + 0xb8),
                                       (int)piVar4);
      }
      return (uint)ppiVar8 & 0xffffff00;
    }
    goto LAB_0064dbc4;
  }
  if ((undefined *)0xbf7280e2 < param_1) {
    if (param_1 == (undefined *)0xcadf3aca) {
      local_44 = param_2[1];
      local_48 = *param_2;
      local_40 = param_2[2];
      param_1 = (undefined *)
                FUN_00655840(*(void **)((int)this + 0xbc),&local_48,1,1,(undefined4 *)0x0);
      if (((char)param_1 == '\0') &&
         (param_1 = (undefined *)FUN_004bbe20(local_44,'\x01'), (char)param_1 != '\0')) {
        FUN_00666af0(local_20,0xe2415c7d);
        piVar4 = (int *)SP_MessageServer();
        (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0xb3d53f95,local_20,0);
        FUN_00655840(*(void **)((int)this + 0xbc),&local_54,1,1,(undefined4 *)0x0);
        param_1 = (undefined *)FUN_00644ff0(aiStack_34 + 2);
      }
    }
    goto LAB_0064dbc4;
  }
  if (param_1 == (undefined *)0xbf7280e2) {
    iVar5 = FUN_00401030();
    param_1 = (undefined *)0x0;
    if (iVar5 != 0) {
      iVar5 = FUN_00401030();
      iVar5 = FUN_00645cc0(iVar5);
      param_1 = (undefined *)0x0;
      if (iVar5 != 0) {
        *(undefined1 *)((int)this + 0x235) = 1;
        if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
          piVar4 = (int *)FUN_0067dd10();
          puVar10 = (undefined *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
          if (puVar10 == &DAT_00dbdba1) {
            piVar4 = (int *)SP_MessageServer();
            (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x56d39e9,0,0);
            cVar14 = '\0';
            cVar3 = '\0';
            uVar6 = 0;
            *(undefined1 *)((int)this + 0x235) = 0;
            pvVar11 = (void *)FUN_00401030();
            uVar6 = FUN_0064a400(pvVar11,uVar6,cVar3,cVar14);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
        uVar6 = FUN_0064c0d0(this);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
    goto LAB_0064dbc4;
  }
  if (param_1 == (undefined *)0x94174b89) {
    param_1 = (undefined *)param_2;
    if (param_2 != (uint *)0x0) {
      uVar6 = FUN_00648d90(this,(uint)param_2);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    goto LAB_0064dbc4;
  }
  if (((((param_1 != (undefined *)0xb3d53f95) || (*(char *)((int)this + 0x1c) == '\0')) ||
       (*(int *)((int)this + 0xc0) == 0)) || (param_2 == (uint *)0x0)) ||
     ((*(char *)((int)this + 0x29) == '\0' &&
      (param_1 = (undefined *)FUN_00401040(), (char)*(uint *)((int)param_1 + 0x1c) != '\0'))))
  goto LAB_0064dbc4;
  uVar6 = FUN_00644dd0((int)this);
  local_60 = (int *)0x0;
  piVar4 = (int *)FUN_00607a60();
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  if ((*(int **)((int)this + 100) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
     piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  if (*(int **)((int)this + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x90) + 0x7c))((void *)(*(int *)((int)this + 0x90)), 1,0);
  }
  if (*(void **)((int)this + 0x21c) != (void *)0x0) {
    FUN_0065b2a0(*(void **)((int)this + 0x21c),'\0');
  }
  piVar4 = (int *)FUN_00607a60();
  (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  if ((*(int **)((int)this + 100) != (int *)0x0) &&
     (piVar4 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
     piVar4 != (int *)0x0)) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  if (*(int **)((int)this + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x94) + 0x7c))((void *)(*(int *)((int)this + 0x94)), 1,0);
  }
  if (*(void **)((int)this + 0x220) != (void *)0x0) {
    FUN_0065b2a0(*(void **)((int)this + 0x220),'\0');
  }
  if (*(int **)((int)this + 0x98) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,0);
  }
  FUN_00644d10(this,'\0',0);
  local_68 = (int *)param_2[4];
  if (local_68 == (int *)0x0) {
    if ((char)param_2[5] == '\0') {
      local_68 = (int *)FUN_00662960(*(void **)((int)this + 0xc0),param_2[3]);
    }
    else {
      local_68 = (int *)FUN_006629a0(*(void **)((int)this + 0xc0),param_2[3]);
    }
  }
  piVar4 = local_68;
  aiStack_34[0] = 0;
  aiStack_34[1] = 0;
  aiStack_34[2] = 0;
  if (local_68 != (int *)0x0) {
    *(int *)((int)this + 0x210) = local_68[0x4a];
    if (local_68[0x5e] == 0x49daa92a) {
      piVar9 = (int *)FUN_00607a60();
      cVar3 = (**(code **)(*piVar9 + 0x24))((void *)(piVar9));
      if ((*(int **)((int)this + 100) != (int *)0x0) &&
         (piVar9 = (int *)(**(code **)(**(int **)((int)this + 100) + 0xf0))((void *)(*(int *)((int)this + 100)), 0x561e0a8,1),
         piVar9 != (int *)0x0)) {
        (**(code **)(*piVar9 + 0x7c))((void *)(piVar9), 1,cVar3 != '\0');
      }
      pvVar11 = *(void **)((int)this + 0xc4);
      if (pvVar11 != (void *)0x0) {
        if (cVar3 == '\0') {
          FUN_0065d9f0(pvVar11,1);
          FUN_0065e720(*(void **)((int)this + 0xc4));
        }
        else {
          FUN_0065d9f0(pvVar11,0);
        }
      }
    }
    else {
      if (local_68[0x4a] != 0) {
        FUN_00644b90(this,'\x01');
        goto LAB_0064d908;
      }
      iVar5 = local_68[0x4b];
      if (iVar5 == 0) {
        if (*(int *)((int)this + 0xbc) != 0) {
          piStack_64 = *(int **)((int)this + 0x1e4);
          if (piStack_64 == (int *)0x0) {
            piStack_64 = (int *)local_68[0x54];
          }
          local_60 = *(int **)((int)this + 0x1e8);
          if (local_60 == (int *)0x0) {
            local_60 = (int *)local_68[0x55];
          }
          if ((*(char *)((int)param_2 + 0x15) != '\0') ||
             (bVar2 = false, *(char *)((int)this + 0x1ed) != '\0')) {
            bVar2 = true;
          }
          *(undefined1 *)((int)this + 0x1ed) = 0;
          local_20[0] = 0;
          local_20[1] = 0;
          local_20[2] = 0;
          if (piStack_64 != (int *)local_68[0x54]) {
            local_48 = 0;
            local_44 = 0;
            local_40 = 0;
            FUN_00661900((int *)local_68[0x54]);
            FUN_00565f50(local_20,(int)(local_44 - local_48) / 0x34);
            iVar5 = (int)(local_44 - local_48) >> 0x1f;
            if ((int)(local_44 - local_48) / 0x34 + iVar5 != iVar5) {
              iVar5 = 0;
              uVar12 = local_48;
              do {
                if (*(int *)(iVar5 + uVar12) != 0) {
                  FUN_00554020(local_20,(int *)&local_54,(uint *)(iVar5 + uVar12));
                  uVar12 = local_48;
                }
                uVar13 = uVar13 + 1;
                iVar5 = iVar5 + 0x34;
              } while (uVar13 < (uint)((int)(local_44 - uVar12) / 0x34));
            }
            FUN_00647080(&local_48);
          }
          piVar4 = piStack_64;
          pvVar11 = *(void **)(*(int *)((int)this + 0xbc) + 0xe0);
          if (pvVar11 != (void *)0x0) {
            FUN_00661380(pvVar11,local_20);
            FUN_00662750(pvVar11,piVar4,local_60,!bVar2);
          }
          if (bVar2) {
            FUN_0064f310(*(int *)((int)this + 0xbc));
          }
          if (local_20[0] != 0) {
            FUN_00f47380(local_20[0]);
          }
        }
        piVar4 = local_68;
        FUN_00668d90(local_68,aiStack_34);
      }
      else if (*(int **)((int)this + 0x98) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x98) + 0x7c))((void *)(*(int *)((int)this + 0x98)), 1,1);
        SP_cSPUISporeGuidePage_LoadSporeGuidePage(*(void **)((int)this + 0x224),iVar5);
      }
    }
  }
  if (((char)uVar6 != '\0') && (*(int *)((int)this + 0x21c) != 0)) {
    FUN_0065b510(*(int *)((int)this + 0x21c));
  }
LAB_0064d908: ;
  if ((*(int *)((int)this + 0xb8) != 0) && (*(int *)((int)this + 0xbc) != 0)) {
    bVar2 = false;
    local_60 = (int *)((uint)local_60 & 0xffffff00);
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    if (((*(int *)((int)this + 0xd0) - *(int *)((int)this + 0xcc)) / 0x14 == 1) &&
       ((iVar5 = FUN_006452c0((int)this), iVar5 != 0 &&
        (iVar5 = FUN_00645300((int)this), iVar5 != 0)))) {
      piVar9 = (int *)FUN_00645300((int)this);
      puVar7 = (uint *)(**(code **)(*piVar9 + 0x40))((void *)(piVar9));
      local_48 = *puVar7;
      pvVar11 = *(void **)((int)this + 0xbc);
      local_44 = puVar7[1];
      local_40 = puVar7[2];
      iVar5 = FUN_006452c0((int)this);
      puVar7 = (uint *)FUN_006505d0(pvVar11,iVar5);
      if (puVar7 != (uint *)0x0) {
        local_54 = *puVar7;
        local_50 = puVar7[1];
        local_4c = puVar7[2];
      }
      bVar2 = true;
    }
    if ((*(int **)((int)this + 0x158) != (int *)0x0) &&
       (cVar3 = (**(code **)(**(int **)((int)this + 0x158) + 0x10))((void *)(*(int *)((int)this + 0x158))), cVar3 != '\0')) {
      local_60 = (int *)CONCAT31(GHIDRA_PART(uint3, local_60, 1),1);
    }
    FUN_00648d90(this,0);
    FUN_00656310(*(void **)((int)this + 0xbc),aiStack_34);
    FUN_00644550(*(void **)((int)this + 0xb8),aiStack_34,'\0');
    FUN_00654730(*(void **)((int)this + 0xbc),*(undefined4 *)((int)this + 0xb8),piVar4);
    piVar9 = local_60;
    if ((bVar2) &&
       (uVar6 = FUN_00655840(*(void **)((int)this + 0xbc),&local_54,local_60,1,(undefined4 *)0x0),
       (char)uVar6 == '\0')) {
      FUN_00655840(*(void **)((int)this + 0xbc),&local_48,piVar9,1,(undefined4 *)0x0);
    }
  }
  FUN_00b5f950((void *)((int)this + 0x228),piVar4);
  uVar6 = FUN_007a41a0(aiStack_34);
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}
#undef local_68
#undef piStack_64
#undef local_60
#undef local_5c
#undef iStack_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef uStack_38
#undef aiStack_34
#undef local_20
#undef uStack_10
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0064dbd0 @ 0x0064dbd0 (SporeApp(V2).c:313359) [code_label, regvars, vcall_this]
undefined4 FUN_0064dbd0(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_0064dc4f();
  extern uint LAB_0064df18();
  extern uint LAB_0064e03c();
  extern uint LAB_0064e099();
  extern uint LAB_0064e0e1();
  bool bVar1;
  char cVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  uint3 extraout_var;
  undefined4 uVar6;
  int *piVar7;
  void *pvVar8;
  undefined3 extraout_var_00;
  int iVar9;
  uint uVar10;
  
  iVar4 = *(int *)(param_2 + 8);
  if (iVar4 != 1) {
    if (iVar4 == 0x17) {
      iVar4 = 0;
      if (*(char *)((int)this + 0x17) == '\0') {
        if (*(int *)(param_2 + 0xc) == -0xe) {
          if (*(int **)((int)this + 0x150) != (int *)0x0) {
            cVar2 = (**(code **)(**(int **)((int)this + 0x150) + 0x10))((void *)(*(int *)((int)this + 0x150)));
            if (cVar2 != '\0') {
              iVar4 = FUN_006478c0((void *)((int)this + -8),0,(float *)0x0,'\0');
              if (*(char *)((int)this + 0x22) != '\0') goto LAB_0064dc46;
            }
          }
          uVar6 = FUN_0064ab20((void *)((int)this + -8));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        puVar3 = (undefined4 *)0x0;
        if (*(int *)(param_2 + 0xc) == 0x447060a) {
          uVar6 = FUN_0064aba0(*(int *)((int)this + 0x194));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        return (uint)puVar3 & 0xffffff00;
      }
      goto LAB_0064dc46;
    }
    puVar3 = (undefined4 *)(iVar4 + -0x287259f6);
    if (puVar3 != (undefined4 *)0x0) return (uint)puVar3 & 0xffffff00;
    iVar4 = 0;
    if (*(char *)((int)this + 0x17) != '\0') goto LAB_0064dc46;
    if (*(int *)(param_2 + 0xc) == 0x54acb9f1) {
      iVar4 = FUN_00645300((int)this + -8);
      if (iVar4 != 0) {
        piVar5 = (int *)FUN_00645300((int)this + -8);
        puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x60))((void *)(piVar5));
        if ((char)puVar3 != '\0') goto LAB_0064dc4f;
      }
      if (this == &DAT_00000008) {
        iVar4 = 0;
      }
      else {
        iVar4 = (int)this + -4;
      }
      FUN_00809db0(iVar4,(undefined4 *)&DAT_01525888);
      iVar4 = (uint)extraout_var << 8;
LAB_0064dc46: ;
      return CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
LAB_0064dc4f: ;
    iVar4 = *(int *)(param_2 + 0xc);
    if (iVar4 != *(int *)((int)this + 0x1a0)) {
      if (iVar4 < 0x54acb9f2) {
        if (iVar4 == 0x54acb9f1) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xc9eadfa6,uVar6);
          uVar6 = FUN_0064c0d0((void *)((int)this + -8));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar4 == 0x67a32d0) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xbbc12fc8,uVar6);
          piVar5 = (int *)SP_MessageServer();
          uVar6 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xbf7280e2,0,0);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar4 == 0x54acb9e0) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0x24c89e7,uVar6);
          *(undefined4 *)((int)this + 0x224) = 0;
          uVar6 = FUN_00645160((int)this + -8);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      else {
        if (iVar4 == 0x54acb9f2) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xc9eadfa6,uVar6);
          *(undefined1 *)((int)this + 0x234) = 1;
          uVar6 = FUN_0064c0d0((void *)((int)this + -8));
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar4 == 0x54acb9f5) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xed8ba68d,uVar6);
          uVar6 = FUN_00646260((int)this + -8);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
        if (iVar4 == 0x54acb9f6) {
          uVar6 = FUN_00435e90();
          FUN_00435ed0(0xe8212b43,uVar6);
          *(undefined4 *)((int)this + 0x224) = 1;
          uVar6 = FUN_00645160((int)this + -8);
          return CONCAT31((int3)((uint)uVar6 >> 8),1);
        }
      }
      return (uint)puVar3 & 0xffffff00;
    }
LAB_0064e0d9: ;
    puVar3 = (undefined4 *)FUN_0064c6b0((void *)((int)this + -8));
LAB_0064e0e1: ;
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  iVar4 = *(int *)(param_2 + 0x10);
  uVar10 = *(uint *)(param_2 + 0x14);
  puVar3 = (undefined4 *)0x0;
  if (*(char *)((int)this + 0x17) != '\0') {
    if ((*(char *)((int)this + 0x1c0) != '\0') && (iVar4 == 0x1b)) {
      iVar9 = *(int *)((int)this + 0xe0) - *(int *)((int)this + 0xdc);
      piVar5 = (int *)((int)this + 0xdc);
      iVar4 = iVar9 >> 0x1f;
      uVar10 = 0;
      if (iVar9 / 0xc + iVar4 != iVar4) {
        iVar4 = 0;
        do {
          piVar7 = (int *)FUN_00401010();
          (**(code **)(*piVar7 + 0x48))((void *)(piVar7), *piVar5 + iVar4);
          uVar10 = uVar10 + 1;
          iVar4 = iVar4 + 0xc;
        } while (uVar10 < (uint)((*(int *)((int)this + 0xe0) - *piVar5) / 0xc));
      }
      iVar4 = FUN_0067cab0();
      FUN_00801380(iVar4);
      FUN_00644e20((void *)((int)this + -8),'\0');
      puVar3 = FUN_0050f740(piVar5,(undefined4 *)*piVar5,*(undefined4 **)((int)this + 0xe0));
      *(undefined1 *)((int)this + 0x1c0) = 0;
    }
    return CONCAT31((int3)((uint)puVar3 >> 8),1);
  }
  if (iVar4 == 0x42) {
    if (uVar10 == 0) {
      puVar3 = (undefined4 *)FUN_00401030();
      if (*(char *)(puVar3 + 7) != '\0') {
        puVar3 = (undefined4 *)FUN_00401030();
        if (*(char *)((int)puVar3 + 0x2a) != '\0') {
          puVar3 = (undefined4 *)FUN_00401040();
          if (*(char *)(puVar3 + 7) == '\0') {
            pvVar8 = (void *)FUN_00401030();
            uVar6 = FUN_0064ab20(pvVar8);
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
        }
      }
      goto LAB_0064dfdd;
    }
  }
  else {
    if (iVar4 == 0x48) {
      if (uVar10 != 0) goto LAB_0064df18;
    }
    else if ((iVar4 != 0xbf) || ((uVar10 != 0 && (uVar10 != 1)))) goto LAB_0064dfdd;
    iVar9 = FUN_00401030();
    if (*(char *)(iVar9 + 0x1c) != '\0') {
      iVar9 = FUN_00401030();
      if (*(char *)(iVar9 + 0x2a) != '\0') {
        iVar9 = FUN_00401040();
        if (*(char *)(iVar9 + 0x1c) == '\0') {
          puVar3 = (undefined4 *)FUN_00644df0((int)this + -8);
          if ((char)puVar3 != '\0') {
            iVar4 = FUN_00401030();
            uVar6 = FUN_0064aba0(*(int *)(iVar4 + 0x19c));
            return CONCAT31((int3)((uint)uVar6 >> 8),1);
          }
          goto LAB_0064dfdd;
        }
      }
    }
    puVar3 = (undefined4 *)FUN_00401040();
    if (*(char *)(puVar3 + 7) != '\0') {
      pvVar8 = (void *)FUN_00401040();
      uVar6 = FUN_0064ab20(pvVar8);
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
LAB_0064dfdd: ;
    if (uVar10 == 0) {
      if (iVar4 == 0x2e) {
        if (*(int *)((int)this + 0xc4) != *(int *)((int)this + 200)) {
          iVar9 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4);
          iVar4 = iVar9 >> 0x1f;
          bVar1 = true;
          if (iVar9 / 0x14 + iVar4 != iVar4) {
            iVar4 = 0;
            uVar10 = 0;
            do {
              piVar5 = *(int **)(*(int *)((int)this + 0xc4) + 0x10 + iVar4);
              if (piVar5 == (int *)0x0) {
LAB_0064e03c: ;
                bVar1 = false;
              }
              else {
                cVar2 = (**(code **)(*piVar5 + 0x7c))((void *)(piVar5));
                if (cVar2 == '\0') goto LAB_0064e03c;
              }
              iVar9 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4);
              puVar3 = (undefined4 *)(iVar9 * 0x66666667);
              uVar10 = uVar10 + 1;
              iVar4 = iVar4 + 0x14;
            } while (uVar10 < (uint)(iVar9 / 0x14));
            if (!bVar1) goto LAB_0064e099;
          }
          cVar2 = FUN_006448e0((uint3)((int)this + -8));
          puVar3 = (undefined4 *)CONCAT31(extraout_var_00,cVar2);
          if (cVar2 == '\0') {
            uVar6 = FUN_00435e90();
            FUN_00435ed0(0xe8212b43,uVar6);
            *(undefined4 *)((int)this + 0x224) = 1;
            puVar3 = (undefined4 *)FUN_00645160((int)this + -8);
          }
        }
LAB_0064e099: ;
        return CONCAT31((int3)((uint)puVar3 >> 8),1);
      }
      if (iVar4 == 0xd) {
        if (*(int *)((int)this + 0xc4) == *(int *)((int)this + 200)) goto LAB_0064e0e1;
        if (-1 < (int)*(undefined4 **)((int)this + 0x18)) {
          puVar3 = (undefined4 *)((*(int *)((int)this + 200) - *(int *)((int)this + 0xc4)) / 0x14);
          if (*(undefined4 **)((int)this + 0x18) < puVar3) goto LAB_0064e0e1;
        }
        goto LAB_0064e0d9;
      }
      if (iVar4 == 0x20) {
        iVar4 = *(int *)((int)this + 200) - *(int *)((int)this + 0xc4);
        piVar5 = (int *)(iVar4 * 0x66666667);
        if ((iVar4 / 0x14 == 1) && (*(int *)((int)this + 0x150) == 0)) {
          pvVar8 = (void *)FUN_006452c0((int)this + -8);
          piVar5 = (int *)FUN_00645300((int)this + -8);
          if ((pvVar8 != (void *)0x0) && (piVar5 != (int *)0x0)) {
            piVar5 = (int *)(**(code **)(*piVar5 + 0x6c))((void *)(piVar5));
            if ((char)piVar5 != '\0') {
              piVar5 = (int *)cSPUIAssetView_SelectAsset(pvVar8,1,'\x01',0,0,0);
            }
          }
        }
        return CONCAT31((int3)((uint)piVar5 >> 8),1);
      }
    }
  }
LAB_0064df18: ;
  if (*(int *)((int)this + 0xb4) != 0) {
    if (*(int **)((int)this + 0x150) != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x150) + 0x10))((void *)(*(int *)((int)this + 0x150)));
      if ((char)puVar3 != '\0') return (uint)puVar3 & 0xffffff00;
    }
    puVar3 = (undefined4 *)FUN_00644dd0((int)this + -8);
    if ((char)puVar3 == '\0') {
      uVar6 = FUN_00654100(*(void **)((int)this + 0xb4),iVar4,uVar10);
      return uVar6;
    }
  }
  return (uint)puVar3 & 0xffffff00;
}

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

// FUN_0064e230 @ 0x0064e230 (SporeApp(V2).c:313666) [regvars, vcall_this]
uint FUN_0064e230(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x70);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x70) = param_1;
    if (piVar4 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)((int)this + 0x70) != 0) {
    this_00 = (void *)((int)this + 0xc);
    FUN_00996280(this_00,0x1002,0x1006,0x1003,0x1024);
    (**(code **)(*param_1 + 0x104))((void *)(param_1), this);
    bVar2 = FUN_009979f0(this_00,param_1,0x53f6d0f);
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar3 = FUN_00996d40(this_00,(ushort *)PTR_u_CommentsFrame_015258dc);
      if (uVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(uVar3 + 4);
      }
      piVar1 = *(int **)((int)this + 0x74);
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)this + 0x74) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      return (uint)(*(int *)((int)this + 0x74) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_0064e300 @ 0x0064e300 (SporeApp(V2).c:313719) [frame, regvars, vcall_this]
#undef PTR_u_sporeprofile__015258e0
#define PTR_u_sporeprofile__015258e0 (*(undefined4 *)GIMG(0x15258e0))
uint FUN_0064e300(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  wint_t *pwVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined3 extraout_var;
#define local_8 GHIDRA_FVAR(longlong, 0x8)
  
  piVar4 = (int *)*param_2;
  if (piVar4 != *(int **)((int)this + 0x74)) {
    return (uint)piVar4 & 0xffffff00;
  }
  iVar3 = param_2[2];
  if (iVar3 == 0x3326e8a) {
    piVar2 = (int *)param_2[6];
    piVar4 = (int *)0x0;
    if ((wchar_t *)*piVar2 != (wchar_t *)0x0) {
      iVar3 = wcsncmp((wchar_t *)*piVar2,(wchar_t *)PTR_u_sporeprofile__015258e0,DAT_015f9a28);
      if (iVar3 != 0) {
        uVar5 = FUN_00997730((void *)((int)this + 0xc),(int *)*param_2,*piVar2,(ushort *)piVar2[1],0
                            );
        return uVar5;
      }
      pwVar1 = (wint_t *)(*piVar2 + DAT_015f9a28 * 2);
      piVar4 = (int *)0x0;
      if (pwVar1 != (wint_t *)0x0) {
        local_8 = FUN_0092d710(pwVar1,(undefined4 *)0x0,10);
        piVar4 = (int *)SP_MessageServer();
        piVar4 = (int *)(**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6299932,&local_8,0);
      }
    }
  }
  else {
    if (iVar3 == 0x3326e8b) {
      uVar5 = FUN_009978b0((void *)((int)this + 0xc),piVar4,(void *)param_2[6]);
      return uVar5;
    }
    if (iVar3 == 0x43b0aee) {
      FUN_00809db0(0,(undefined4 *)&DAT_01525ba4);
      return CONCAT31(extraout_var,1);
    }
  }
  return (uint)piVar4 & 0xffffff00;
}
#undef local_8
#undef PTR_u_sporeprofile__015258e0

// FUN_0064e400 @ 0x0064e400 (SporeApp(V2).c:313769) [vcall_this]
void FUN_0064e400(void *this, undefined4 param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00996d40((void *)((int)this + 0xc),(ushort *)PTR_u_CommentsFrame_015258dc);
  if (uVar1 != 0) {
    (**(code **)(*(int *)(uVar1 + 4) + 0x7c))((void *)(uVar1 + 4), 1,param_1);
  }
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x70) + 0xf0))((void *)(*(int *)((int)this + 0x70)), 0x561dd60,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
  }
  return;
}

// FUN_0064e460 @ 0x0064e460 (SporeApp(V2).c:313791) [ci_lift, regvars, stackref, vcall_this]
uint FUN_0064e460_ghidra(int param_1)
{
  undefined4 stack0xffffffe0;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 unaff_ESI;
  undefined *puVar4;
  ushort *puVar5;
  
  piVar2 = (int *)FUN_00607a60();
  cVar1 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x561dd60,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,unaff_ESI);
  }
  piVar2 = (int *)FUN_00996d40((void *)(param_1 + 0xc),(ushort *)PTR_u_CommentsFrame_015258dc);
  if (piVar2 == (int *)0x0) {
    return 0;
  }
  uVar3 = (**(code **)(piVar2[1] + 0x7c))((void *)(piVar2 + 1), 1,cVar1 == '\0');
  if (cVar1 != '\0') {
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  FUN_006214c0(0x53f0df9,(undefined4 *)&stack0xffffffe0);
  FUN_004e0850(&stack0xffffffe0,L"%I64u");
  uVar3 = 0;
  puVar5 = (ushort *)0x0;
  puVar4 = &_Src_01667bac;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x8c))((void *)(piVar2));
  uVar3 = FUN_00997730((void *)(param_1 + 0xc),piVar2,puVar4,puVar5,uVar3);
  return CONCAT31(0x1667b,(char)uVar3);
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

// FUN_0064fa20 @ 0x0064fa20 (SporeApp(V2).c:314986) [vcall_this]
void FUN_0064fa20(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float local_1c;
  
  local_1c = 6.0;
  uVar3 = 0x96;
  uVar2 = 8;
  iVar1 = FUN_00401030();
  if ((iVar1 != 0) && (iVar1 = FUN_00401030(), *(int *)(iVar1 + 0x18) != 0)) {
    iVar1 = FUN_00401030();
    fVar4 = FUN_004e1c70(*(int **)(iVar1 + 0x18),0xac40f7e5,6.0);
    local_1c = (float)fVar4;
    iVar1 = FUN_00401030();
    uVar3 = FUN_004e1c30(*(int **)(iVar1 + 0x18),0xdfcb730e,0x96);
    iVar1 = FUN_00401030();
    uVar2 = FUN_004e1c30(*(int **)(iVar1 + 0x18),0xdf8c884d,8);
  }
  fVar6 = *(float *)((int)this + 0x180);
  if (*(float *)((int)this + 0x180) <= 0.0) {
    fVar6 = 0.0;
  }
  if (*(float *)((int)this + 0x188) <= fVar6) {
    fVar6 = *(float *)((int)this + 0x188);
  }
  *(float *)((int)this + 0x180) = fVar6;
  if (((*(int *)((int)this + 0x2c) != 0) &&
      (*(int *)((int)this + 0xe8) != *(int *)((int)this + 0xec))) &&
     (fVar6 != *(float *)((int)this + 0x184))) {
    fVar6 = (float)param_1;
    if (param_1 < 0) {
      fVar6 = fVar6 + 4.2949673e+09;
    }
    fVar6 = fVar6 * local_1c * 0.001;
    fVar5 = 0.0;
    if (0.0 <= fVar6) {
      fVar5 = fVar6;
    }
    if (1.0 <= fVar5) {
      fVar5 = 1.0;
    }
    fVar6 = *(float *)((int)this + 0x184);
    *(uint *)((int)this + 0x194) = (uint)(fVar6 < *(float *)((int)this + 0x180));
    fVar6 = (*(float *)((int)this + 0x180) - fVar6) * fVar5 + fVar6;
    *(float *)((int)this + 0x184) = fVar6;
    if (*(int *)((int)this + 0x18c) != 0) {
      (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x24))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)), (int)fVar6,1);
    }
    if (*(int *)((int)this + 0x198) == 0) {
      *(undefined4 *)((int)this + 0x198) = 2;
    }
    if (ABS(*(float *)((int)this + 0x184) - *(float *)((int)this + 0x180)) < 0.5) {
      *(float *)((int)this + 0x184) = *(float *)((int)this + 0x180);
    }
  }
  if (*(float *)((int)this + 0x184) == *(float *)((int)this + 0x180)) {
    *(undefined1 *)((int)this + 400) = 0;
  }
  if (*(int *)((int)this + 0x18c) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x4c))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)), uVar3);
    (**(code **)(**(int **)(*(int *)((int)this + 0x18c) + 0x20) + 0x54))((void *)(*(int *)(*(int *)((int)this + 0x18c) + 0x20)), uVar2);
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
