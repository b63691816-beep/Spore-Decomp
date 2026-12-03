/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00613ab0 @ 0x00613ab0 (SporeApp(V2).c:272724) [code_label]
void FUN_00613ab0(void *this, uint param_1)
{
  extern uint LAB_00613af8();
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x20);
  puVar2 = FUN_00555a20(*(uint **)((int)this + 0x1c),(int)puVar1,&param_1);
  if (puVar2 != puVar1) {
    if (*puVar2 <= param_1) {
      return;
    }
    if (puVar2 != puVar1) goto LAB_00613af8;
  }
  if (puVar1 != *(uint **)((int)this + 0x24)) {
    *(uint **)((int)this + 0x20) = puVar1 + 1;
    if (puVar1 == (uint *)0x0) {
      return;
    }
    *puVar1 = param_1;
    return;
  }
LAB_00613af8: ;
  sym_1_DoInsertValue_3ab9d0((void *)((int)this + 0x1c),puVar2,&param_1);
  return;
}

// FUN_00613b10 @ 0x00613b10 (SporeApp(V2).c:272753) [vcall_this]
undefined4 FUN_00613b10(void *this, uint *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar3 = (uint *)lower_bound_1c26d0(*(uint **)this,(int)puVar1,param_1);
  if (puVar3 != puVar1) {
    if ((puVar3[1] <= param_1[1]) &&
       (((param_1[1] != puVar3[1] || (*puVar3 <= *param_1)) && (puVar3 != puVar3 + 4))))
    goto LAB_00613b4b;
  }
  puVar3 = puVar1;
LAB_00613b4b: ;
  if (puVar3 != puVar1) {
    if (puVar3 + 4 < puVar1) {
      do_copy_56c1b0(puVar3 + 4,puVar1,puVar3);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x10;
    piVar2 = *(int **)(*(int *)((int)this + 4) + 8);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    return 1;
  }
  return 0;
}

// FUN_00613b90 @ 0x00613b90 (SporeApp(V2).c:272785) [ci_lift, unknown_ret]
undefined4 FUN_00613b90_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)FUN_00612db0((int)puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    eastl_PropVector_insert(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// Elem16Vector_insertHint @ 0x00613bf0 (SporeApp(V2).c:272808) [ci_lift, unknown_ret]
undefined4 FUN_00613bf0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if (((param_1 != puVar1) && (param_2[1] <= param_1[1])) &&
     ((param_2[1] < param_1[1] || (*param_2 < *param_1)))) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)lower_bound_1c26d0(puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) ||
     ((param_2[1] <= puVar2[1] && ((param_2[1] < puVar2[1] || (*param_2 < *puVar2)))))) {
    Elem16Vector_insert(this,puVar2,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cListenerSet_HandleMessage @ 0x00613c60 (SporeApp(V2).c:272835) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00613c60_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000000;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = *(int **)(param_1 + 0x18);
  local_4 = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = FUN_00613b10((void *)((int)this + 0x88),(uint *)&local_8);
  piVar3 = (int *)(param_1 + 8);
  if (*piVar3 != 0) {
    piVar2 = (int *)FUN_0067dcd0();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x58))((void *)(piVar2), piVar3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), piVar3);
    }
    piVar2 = (int *)FUN_0067dcd0();
    uVar1 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), piVar3,&stack0x00000000);
    if ((char)uVar1 != '\0') {
      piVar3 = (int *)FUN_0067dcd0();
      uVar1 = (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), local_8,0);
    }
    if (local_8 != (int *)0x0) {
      uVar1 = (**(code **)(*local_8 + 4))((void *)(local_8));
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00613d20 @ 0x00613d20 (SporeApp(V2).c:272869) [frame]
uint * FUN_00613d20(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
  uint *puVar1;
  uint *puVar2;
  int iVar3;
#define local_2c GHIDRA_FARR(undefined4, [4], 0x2c)
#define local_1c GHIDRA_FVAR(ushort, 0x1c)
#define local_1a GHIDRA_FVAR(undefined2, 0x1a)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00612db0(*(int *)this,(int)puVar1,param_1);
  if ((puVar2 != puVar1) && (*puVar2 <= *param_1)) {
    return puVar2 + 1;
  }
  local_18 = *param_1;
  local_1a = 0;
  local_2 = 0;
  local_1c = 0;
  local_4 = 0;
  FUN_00542b80(local_14,local_2c);
  iVar3 = FUN_00613b90(this,puVar2,&local_18);
  if ((local_4 & 4) != 0) {
    FUN_0093db80(local_14,'\0');
  }
  if ((local_1c & 4) != 0) {
    FUN_0093db80(local_2c,'\0');
  }
  return (uint *)(iVar3 + 4);
}
#undef local_2c
#undef local_1c
#undef local_1a
#undef local_18
#undef local_14
#undef local_4
#undef local_2

// Elem16Vector_FindOrInsert @ 0x00613dd0 (SporeApp(V2).c:272906) [frame, vcall_this]
uint * Elem16Vector_FindOrInsert(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
  int iVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)lower_bound_1c26d0(*(uint **)this,(int)puVar1,param_1);
  if ((puVar2 != puVar1) &&
     ((puVar2[1] < param_1[1] || ((puVar2[1] <= param_1[1] && (*puVar2 <= *param_1)))))) {
    return puVar2 + 2;
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = (int *)0x0;
  iVar3 = Elem16Vector_insertHint(this,puVar2,&local_10);
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))((void *)(local_8));
  }
  return (uint *)(iVar3 + 8);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00613e50 @ 0x00613e50 (SporeApp(V2).c:272934) [code_label, frame]
uint FUN_00613e50(uint param_1, uint param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00613ffe();
  undefined4 *puVar1;
  byte bVar2;
  uint uVar3;
  uint *this;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  uint uVar8;
  uint *puVar9;
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FARR(undefined1, [8], 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(char, 0x18)
#define local_14 GHIDRA_FARR(uint, [4], 0x14)
#define local_4 GHIDRA_FVAR(ushort, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  FUN_006b4f60(local_28,param_1,1);
  local_2c = 0;
  if (local_18 != '\0') {
    bVar2 = FUN_0093a780(local_20,&local_2c,1,local_1c);
    FUN_006b4f90(local_28,bVar2);
    uVar3 = param_2;
    if (2 < local_2c) {
      if (local_18 != '\0') {
        bVar2 = FUN_0093a800(local_20,(uint *)(param_2 + 0x18),1,local_1c);
        FUN_006b4f90(local_28,bVar2);
      }
      param_1 = 0;
      if (local_18 != '\0') {
        bVar2 = FUN_0093a780(local_20,&param_1,1,local_1c);
        FUN_006b4f90(local_28,bVar2);
        if (local_18 != '\0') {
          puVar7 = (undefined4 *)(uVar3 + 0x20);
          FUN_00613020(puVar7,param_1);
          uVar8 = 0;
          if (param_1 != 0) {
            do {
              param_2 = 0;
              local_14[0] = 0;
              local_2 = 9;
              local_4 = 0;
              if (local_18 != '\0') {
                bVar2 = FUN_0093a780(local_20,&param_2,1,local_1c);
                FUN_006b4f90(local_28,bVar2);
              }
              FUN_006b4fd0(local_28,local_14);
              if (local_18 == '\0') {
                if ((local_4 & 4) == 0) goto LAB_00613ffe;
                FUN_0093db80(local_14,'\0');
                break;
              }
              puVar9 = local_14;
              this = FUN_00613d20(puVar7,&param_2);
              FUN_00542b80(this,puVar9);
              if ((local_4 & 4) != 0) {
                FUN_0093db80(local_14,'\0');
              }
              uVar8 = uVar8 + 1;
            } while (uVar8 < param_1);
          }
          if (local_18 != '\0') {
            uVar4 = FUN_006b5000((int)local_28);
            return CONCAT31((int3)((uint)uVar4 >> 8),1);
          }
LAB_00613ffe: ;
          puVar7 = (undefined4 *)*puVar7;
          puVar1 = *(undefined4 **)(uVar3 + 0x24);
          puVar5 = FUN_00612b20(puVar1,puVar1,puVar7);
          FUN_00685a30((uint)puVar5,*(uint *)(uVar3 + 0x24));
          iVar6 = (int)((ulonglong)((longlong)((int)puVar1 - (int)puVar7) * -0x2aaaaaab) >> 0x20);
          *(int *)(uVar3 + 0x24) = *(int *)(uVar3 + 0x24) + ((iVar6 >> 2) - (iVar6 >> 0x1f)) * 0x18;
          uVar3 = FUN_006b5000((int)local_28);
          return uVar3 & 0xffffff00;
        }
      }
      uVar3 = FUN_006b5000((int)local_28);
      return uVar3 & 0xffffff00;
    }
  }
  uVar3 = FUN_006b5000((int)local_28);
  return uVar3 & 0xffffff00;
}
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_4
#undef local_2

// FUN_00614050 @ 0x00614050 (SporeApp(V2).c:273041) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_00614050_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffac;
  int *piVar1;
  int iVar2;
  int iVar3;
#define uStack_48 GHIDRA_FVAR(uint, 0x48)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_38 = &PTR_FUN_013eb428;
  local_34 = 0xfd60f0c1;
  piVar1 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), &local_14,&local_38,0);
  uStack_48 = 0;
  iVar2 = 0;
  if ((iStack_1c - iStack_20) / 0xc != 0) {
    iVar3 = 0;
    do {
      piVar1 = (int *)FUN_0067dcd0();
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1), iVar3 + iStack_20,&stack0xffffffac,0,0,0,0);
      iVar3 = iVar3 + 0xc;
      iVar2 = (iStack_1c - iStack_20) * 0x2aaaaaab;
      uStack_48 = uStack_48 + 1;
    } while (uStack_48 < (uint)((iStack_1c - iStack_20) / 0xc));
  }
  if ((iStack_20 != 0) && (*(int *)(iStack_20 + -4) != 0)) {
    iVar2 = FUN_00f47380(iStack_20);
  }
  return iVar2;
}
#undef uStack_48
#undef local_38
#undef local_34
#undef iStack_20
#undef iStack_1c
#undef local_14
#undef local_10
#undef local_c

// FUN_00614280 @ 0x00614280 (SporeApp(V2).c:273083) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00614280_ghidra(void *this, uint param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00614459();
  uint uVar1;
  uint uVar2;
  bool bVar3;
  char cVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  void *this_00;
  uint *puVar9;
  code *pcVar10;
  undefined *puVar11;
  int *piVar12;
  int **ppiVar13;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(int, [4], 0x18)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puVar9 = *(uint **)((int)this + 0x8c);
  local_20 = (int *)0x0;
  puVar5 = (uint *)lower_bound_1c26d0(*(uint **)((int)this + 0x88),(int)puVar9,&param_1);
  uVar2 = param_2;
  if ((((puVar5 == puVar9) || (param_2 < puVar5[1])) ||
      ((param_2 == puVar5[1] && (param_1 < *puVar5)))) || (puVar5 == puVar5 + 4)) {
    puVar5 = puVar9;
  }
  if (puVar5 == *(uint **)((int)this + 0x8c)) {
    local_18[0] = 0;
    local_18[1] = 0;
    local_18[2] = 0;
    iVar6 = FUN_0067cb30();
    uVar1 = param_1;
    uVar7 = FUN_0054e460(*(void **)(iVar6 + 0x58),param_1,uVar2,local_18);
    if ((char)uVar7 == '\0') {
      return;
    }
    iVar6 = FUN_0067cb30();
    bVar3 = FUN_0054e740(*(int *)(iVar6 + 0x58));
    if (!bVar3) {
      piVar8 = (int *)FUN_0067dcd0();
      cVar4 = (**(code **)(*piVar8 + 0xc))((void *)(piVar8), local_18,0,0,0,0,0);
      if (cVar4 == '\0') {
        return;
      }
    }
    local_18[3] = local_18[0];
    local_8 = -0x29f0f3f;
    local_4 = local_18[2];
    local_1c = (int *)0x0;
    piVar12 = (int *)FUN_0067dcd0();
    piVar8 = local_1c;
    if (local_1c != (int *)0x0) {
      local_1c = (int *)0x0;
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
    cVar4 = (**(code **)(*piVar12 + 0x14))((void *)(piVar12), local_18 + 3,&local_1c);
    if (cVar4 == '\0') {
      this_00 = (void *)DoAllocateBuckets_e68c90(0x130,"Pollinator",0);
      if (this_00 == (void *)0x0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)FUN_00612f00(this_00,uVar1,uVar2);
      }
      FUN_00b5f950(&local_20,piVar8);
      piVar8 = local_20;
      local_20[2] = local_18[3];
      local_20[3] = local_8;
      ppiVar13 = &local_20;
      local_20[4] = local_4;
      puVar9 = Elem16Vector_FindOrInsert((void *)((int)this + 0x88),&param_1);
      FUN_00ac9480(puVar9,(int *)ppiVar13);
    }
    else if (local_1c == (int *)0x0) {
      FUN_00b5f950(&local_20,(int *)0x0);
      piVar8 = local_20;
    }
    else {
      piVar8 = (int *)(**(code **)(*local_1c + 0xc))((void *)(local_1c), 0xaaff1cde);
      FUN_00b5f950(&local_20,piVar8);
      piVar8 = local_20;
    }
    if (local_1c == (int *)0x0) goto LAB_00614459;
    pcVar10 = *(code **)(*local_1c + 4);
  }
  else {
    piVar8 = (int *)puVar5[2];
    if (piVar8 == (int *)0x0) {
      return;
    }
    pcVar10 = *(code **)*piVar8;
  }
  (*pcVar10)();
LAB_00614459: ;
  if (piVar8 != (int *)0x0) {
    FUN_00613140(piVar8 + 8,(undefined4 *)*param_3,(undefined4 *)param_3[1]);
    puVar11 = FUN_006b1f90();
    piVar12 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar12 + 0x20))((void *)(piVar12), piVar8,0,puVar11,0,0);
    piVar12 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar12 + 0x6c))((void *)(piVar12), piVar8,1);
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_8
#undef local_4

// FUN_006144c0 @ 0x006144c0 (SporeApp(V2).c:273196) [vcall_this]
uint FUN_006144c0(void *this, uint param_1, uint param_2)
{
  int *piVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(uint **)((int)this + 0x8c);
  puVar3 = (uint *)lower_bound_1c26d0(*(uint **)((int)this + 0x88),(int)puVar4,&param_1);
  if (puVar3 != puVar4) {
    if ((puVar3[1] <= param_2) &&
       (((param_2 != puVar3[1] || (*puVar3 <= param_1)) && (puVar3 != puVar3 + 4))))
    goto LAB_0061450b;
  }
  puVar3 = puVar4;
LAB_0061450b: ;
  if (puVar3 != *(uint **)((int)this + 0x8c)) {
    puVar4 = Elem16Vector_FindOrInsert((void *)((int)this + 0x88),&param_1);
    piVar1 = (int *)*puVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    uVar5 = cListenerSet_HandleMessage(this,(int)piVar1);
    uVar2 = (undefined1)uVar5;
    if (piVar1 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar2);
  }
  return (uint)puVar3 & 0xffffff00;
}

// FUN_006145d0 @ 0x006145d0 (SporeApp(V2).c:273232) [vcall_this]
void FUN_006145d0(void *this, undefined4 param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  *(undefined4 *)((int)this + 0x18) = param_1;
  piVar2 = (int *)FUN_0067dcd0();
  if (piVar2 != (int *)0x0) {
    piVar3 = FUN_00926020(8,"Pollinator",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = (int)&PTR_FUN_013effa8;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_LAB_013fc06c;
    }
    piVar1 = DAT_015f4ccc;
    if (piVar3 != DAT_015f4ccc) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      DAT_015f4ccc = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,DAT_015f4ccc,0);
  }
  piVar2 = (int *)SP_MessageServer();
  uVar4 = 0;
  *(int **)((int)this + 4) = piVar2;
  *(void **)((int)this + 8) = this;
  *(undefined4 **)((int)this + 0xc) = &DAT_013fc0bc;
  *(undefined4 *)((int)this + 0x10) = 2;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (piVar2 != (int *)0x0) {
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), this,*(undefined4 *)((int)&DAT_013fc0bc + uVar4));
      uVar4 = uVar4 + 4;
    } while (uVar4 < 8);
  }
  FUN_00613ab0(this,0x366a930d);
  FUN_00614050(this);
  return;
}

// FUN_00614840 @ 0x00614840 (SporeApp(V2).c:273286)
bool FUN_00614840(void *this, void *param_1, size_t param_2)
{
  int iVar1;
  
  if (*(char *)((int)this + 0x4d) != '\0') {
    iVar1 = FUN_00905740(*(int *)((int)this + 0x38),param_1,param_2,0);
    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + param_2;
    *(int *)((int)this + 0x50) = iVar1;
    return iVar1 == 1;
  }
  return false;
}

// FUN_00614880 @ 0x00614880 (SporeApp(V2).c:273302)
bool FUN_00614880(int param_1)
{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x4d) != '\0') {
    uVar1 = FUN_00905740(*(int *)(param_1 + 0x38),(void *)0x0,0,1);
    *(undefined4 *)(param_1 + 0x50) = uVar1;
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(*(int *)(param_1 + 0x38));
    *(undefined1 *)(param_1 + 0x4d) = 0;
    return *(int *)(param_1 + 0x50) == 1;
  }
  return true;
}

// FUN_00614950 @ 0x00614950 (SporeApp(V2).c:273319)
void FUN_00614950(void *this, ushort *param_1)
{
  ushort uVar1;
  ushort *puVar2;
  
  uVar1 = *param_1;
  puVar2 = param_1;
  while (uVar1 != 0) {
    puVar2 = puVar2 + 1;
    uVar1 = *puVar2;
  }
  FUN_005e9260(*(ushort **)this,*(int *)((int)this + 4),param_1,
               (int)(param_1 + ((int)puVar2 - (int)param_1 >> 1)));
  return;
}

// FUN_00614990 @ 0x00614990 (SporeApp(V2).c:273338)
undefined4 * FUN_00614990(void *this, undefined4 *param_1)
{
  undefined4 *this_00;
  undefined2 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  int iVar5;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  pvVar2 = (void *)*param_1;
  iVar5 = param_1[1] - (int)pvVar2 >> 1;
  FUN_00429760(this,iVar5 + 1);
  pvVar3 = *(void **)this;
  sVar4 = iVar5 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar1 = (undefined2 *)(sVar4 + (int)pvVar3);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  this_00 = (undefined4 *)((int)this + 0x10);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  pvVar2 = (void *)param_1[4];
  iVar5 = param_1[5] - (int)pvVar2 >> 1;
  FUN_00429760(this_00,iVar5 + 1);
  pvVar3 = (void *)*this_00;
  sVar4 = iVar5 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar1 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0x14) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_00614a30 @ 0x00614a30 (SporeApp(V2).c:273378) [ci_lift, code_label, unknown_ret]
undefined4 FUN_00614a30_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  extern uint LAB_00614a88();
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  bool bVar7;
  
  iVar6 = param_2 - param_1 >> 4;
  if (0 < iVar6) {
    do {
      iVar5 = iVar6 >> 1;
      puVar2 = *(ushort **)(iVar5 * 0x10 + param_1);
      puVar4 = (ushort *)*param_3;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_00614a88: ;
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_00614a8d;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_00614a88;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_00614a8d: ;
      if (iVar3 < 0) {
        param_1 = iVar5 * 0x10 + param_1 + 0x10;
        iVar5 = iVar6 + (-1 - iVar5);
      }
      iVar6 = iVar5;
    } while (0 < iVar5);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00614ab0 @ 0x00614ab0 (SporeApp(V2).c:273424) [code_label, frame, reloc_const_scaled]
void FUN_00614ab0(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00614b51();
  extern uint LAB_00614be0();
  undefined4 *this;
  uint uVar1;
  wchar_t *pwVar2;
  wchar_t *pwVar3;
  int *piVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this = (undefined4 *)(param_1 + 0x44);
  uVar1 = cWString_find(this,&DAT_013f3ae0,0);
  WString_Erase(this,0,uVar1);
  pwVar2 = ((wchar_t *)GIMG(0x13fc0d4));
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar2 != L'\0');
  pwVar2 = (wchar_t *)*this;
  local_4 = *(int *)(param_1 + 0x48) - (int)pwVar2 >> 1;
  local_8 = ((int)(pwVar3 + -(int)(((uint)GIMG(0x13fc0d4) - 0x2u) / 2u)) >> 1) * 2 >> 1;
  piVar4 = &local_8;
  if (local_4 <= local_8) {
    piVar4 = &local_4;
  }
  pwVar3 = ((wchar_t *)GIMG(0x13fc0d4));
  for (iVar5 = *piVar4; iVar5 != 0; iVar5 = iVar5 + -1) {
    if (*pwVar2 != *pwVar3) {
      uVar1 = (-(uint)((ushort)*pwVar2 < (ushort)*pwVar3) & 0xfffffffe) + 1;
      if (uVar1 != 0) goto LAB_00614b51;
      break;
    }
    pwVar2 = pwVar2 + 1;
    pwVar3 = pwVar3 + 1;
  }
  if (local_8 <= local_4) {
    uVar1 = (uint)(local_8 < local_4);
LAB_00614b51: ;
    if (uVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0;
      return;
    }
  }
  pwVar2 = ((wchar_t *)GIMG(0x13fc0c4));
  do {
    pwVar3 = pwVar2;
    pwVar2 = pwVar3 + 1;
  } while (*pwVar2 != L'\0');
  pwVar2 = (wchar_t *)*this;
  local_8 = *(int *)(param_1 + 0x48) - (int)pwVar2 >> 1;
  local_4 = ((int)(pwVar3 + -(int)(((uint)GIMG(0x13fc0c4) - 0x2u) / 2u)) >> 1) * 2 >> 1;
  piVar4 = &local_4;
  if (local_8 <= local_4) {
    piVar4 = &local_8;
  }
  iVar5 = *piVar4;
  pwVar3 = ((wchar_t *)GIMG(0x13fc0c4));
  do {
    if (iVar5 == 0) {
LAB_00614bd5: ;
      if (local_4 <= local_8) {
        uVar1 = (uint)(local_4 < local_8);
LAB_00614be0: ;
        if (uVar1 == 0) {
          return;
        }
      }
      *(undefined4 *)(param_1 + 0xc) = 1;
      return;
    }
    if (*pwVar2 != *pwVar3) {
      uVar1 = (-(uint)((ushort)*pwVar2 < (ushort)*pwVar3) & 0xfffffffe) + 1;
      if (uVar1 != 0) goto LAB_00614be0;
      goto LAB_00614bd5;
    }
    pwVar2 = pwVar2 + 1;
    pwVar3 = pwVar3 + 1;
    iVar5 = iVar5 + -1;
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00614c00 @ 0x00614c00 (SporeApp(V2).c:273509)
void FUN_00614c00(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[4];
  if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((2 < (int)(param_1[2] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00614c40 @ 0x00614c40 (SporeApp(V2).c:273527)
void FUN_00614c40(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,"Editor",0);
    }
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return;
}

// FUN_00614d20 @ 0x00614d20 (SporeApp(V2).c:273571) [code_label]
void FUN_00614d20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  extern uint LAB_00614d6c();
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  bool bVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  puVar3 = (undefined4 *)FUN_00614a30(*(int *)this,(int)puVar2,param_2);
  if (puVar3 != puVar2) {
    puVar6 = (ushort *)*puVar3;
    puVar4 = (ushort *)*param_2;
    do {
      uVar1 = *puVar4;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_00614d6c: ;
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00614d71;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_00614d6c;
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar5 = 0;
LAB_00614d71: ;
    if (-1 < iVar5) {
      *param_1 = puVar3;
      param_1[1] = puVar3 + 4;
      return;
    }
  }
  *param_1 = puVar3;
  param_1[1] = puVar3;
  return;
}

// FUN_00614dc0 @ 0x00614dc0 (SporeApp(V2).c:273617) [ci_lift, unknown_ret]
undefined4 FUN_00614dc0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = FUN_005e9260((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_00614e00;
    }
  }
  iVar3 = 0;
LAB_00614e00: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_00614990(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00614e50 @ 0x00614e50 (SporeApp(V2).c:273646) [frame]
undefined4 FUN_00614e50(void *this, short *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,param_1);
  piVar2 = (int *)FUN_005e96f0((void *)((int)this + 0x10),(int *)&param_1,local_10);
  iVar1 = *piVar2;
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if (iVar1 != (int)this + 0x14) {
    return *(undefined4 *)(iVar1 + 0x20);
  }
  return 0;
}
#undef local_10

// FUN_00614ed0 @ 0x00614ed0 (SporeApp(V2).c:273670) [ci_lift, frame, regvars, stackref, vcall_unknown_this]
#undef DAT_015f508c
#define DAT_015f508c (*(undefined4 * *)GIMG(0x15f508c))
void FUN_00614ed0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000008;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00429520((void *)(param_1 + 0x44),0);
  FUN_00614d20(&DAT_015f5088,&local_8,(undefined4 *)&stack0x00000008);
  if ((local_8 != local_4) && (local_8 != DAT_015f508c)) {
                    // WARNING: Could not recover jumptable at 0x00614f14. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(local_8 + 8))();
    return;
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_015f508c
#define DAT_015f508c (*(int *)GIMG(0x15f508c))

// FUN_00614f20 @ 0x00614f20 (SporeApp(V2).c:273689) [code_label, frame]
void FUN_00614f20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00614fb5();
  extern uint LAB_0061500f();
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  int *piVar4;
  ushort *puVar5;
  int iVar6;
  int *piVar7;
  bool bVar8;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  puVar1 = param_2;
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    local_8 = param_2[1] - (int)*param_2 >> 1;
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar4;
      puVar5 = (ushort *)piVar7[4];
      local_c = piVar7[5] - (int)puVar5 >> 1;
      piVar4 = &local_c;
      if (local_8 <= local_c) {
        piVar4 = &local_8;
      }
      puVar2 = (ushort *)*param_2;
      for (iVar6 = *piVar4; iVar6 != 0; iVar6 = iVar6 + -1) {
        if (*puVar2 != *puVar5) {
          uVar3 = (-(uint)(*puVar2 < *puVar5) & 0xfffffffe) + 1;
          if (uVar3 != 0) goto LAB_00614fb5;
          break;
        }
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_8 < local_c) {
        uVar3 = 0xffffffff;
      }
      else {
        uVar3 = (uint)(local_c < local_8);
      }
LAB_00614fb5: ;
      bVar8 = (int)uVar3 < 0;
      if (bVar8) {
        piVar4 = (int *)piVar7[1];
      }
      else {
        piVar4 = (int *)*piVar7;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar7;
  local_4 = this;
  if (bVar8) {
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0061500f;
    piVar4 = eastl_RBTreeDecrement(piVar7);
  }
  uVar3 = FUN_005e9260((ushort *)piVar4[4],piVar4[5],(ushort *)*puVar1,puVar1[1]);
  if (-1 < (int)uVar3) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0061500f: ;
  FUN_00614dc0(this,&param_2,piVar7,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00615050 @ 0x00615050 (SporeApp(V2).c:273765)
undefined4 * FUN_00615050(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00614f20(this,param_1,param_2);
  return param_1;
}

// FUN_00615080 @ 0x00615080 (SporeApp(V2).c:273774) [code_label]
int * FUN_00615080(void *this, int *param_1, undefined4 *param_2)
{
  extern uint LAB_006150d6();
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  puVar3 = (undefined4 *)FUN_00614a30(*(int *)this,(int)puVar2,param_2);
  if (puVar3 != puVar2) {
    puVar6 = (ushort *)*puVar3;
    puVar5 = (ushort *)*param_2;
    do {
      uVar1 = *puVar5;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_006150d6: ;
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_006150db;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_006150d6;
      puVar5 = puVar5 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_006150db: ;
    if (-1 < iVar4) {
      *param_1 = (int)puVar3;
      *(undefined1 *)(param_1 + 1) = 0;
      return param_1;
    }
  }
  iVar4 = FUN_00676370(this,puVar3,param_2);
  *param_1 = iVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00615110 @ 0x00615110 (SporeApp(V2).c:273821)
void FUN_00615110(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_00615110((undefined4 *)*param_1);
    iVar1 = param_1[8];
    puVar2 = (undefined4 *)param_1[1];
    if ((2 < (int)(param_1[10] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = param_1[4];
    if ((2 < (int)(param_1[6] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar2;
  }
  return;
}

// FUN_00615180 @ 0x00615180 (SporeApp(V2).c:273848) [ci_lift, frame, regvars, reloc_const_scaled, stackref]
void FUN_00615180_ghidra(void *this, short *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffff80;
  undefined4 stack0xffffff90;
  int *this_00;
  void *_Src;
  size_t _Size;
  uint uVar1;
  short *psVar2;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  undefined4 uVar8;
  size_t sVar9;
  void *_Dst;
  void *pvVar10;
  int iVar11;
#define local_48 GHIDRA_FARR(void *, [2], 0x48)
#define local_40 GHIDRA_FARR(int, [2], 0x40)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  short *psVar3;
  
  this_00 = (int *)((int)this + 0x44);
  local_48[0] = this;
  uVar1 = cWString_find(this_00,&DAT_013f3ae0,0);
  WString_Erase(this_00,0,uVar1);
  psVar2 = &DAT_013f3ae0;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  iVar4 = *this_00;
  iVar6 = *(int *)((int)this + 0x48) - iVar4 >> 1;
  if (iVar6 != 0) {
    iVar6 = FUN_00549840(iVar4 + 2 + (iVar6 + -1) * 2,iVar4,&DAT_013f3ae0,
                         &DAT_013f3ae0 + ((int)(psVar3 + -(int)(((uint)GIMG(0x13f3ae0) - 0x2u) / 2u)) >> 1));
    if (iVar6 != iVar4) {
      iVar4 = (iVar6 - iVar4) + -2 >> 1;
      goto LAB_00615211;
    }
  }
  iVar4 = -1;
LAB_00615211: ;
  WString_Erase(this_00,iVar4 + 1,0xffffffff);
  _Dst = (void *)0x0;
  iVar11 = 0;
  _Src = (void *)*this_00;
  iVar4 = *(int *)((int)this + 0x48) - (int)_Src >> 1;
  FUN_00429760(&stack0xffffff90,iVar4 + 1);
  _Size = iVar4 * 2;
  sVar9 = _Size;
  pvVar10 = _Dst;
  memcpy(_Dst,_Src,_Size);
  puVar7 = (undefined2 *)((int)_Dst + _Size);
  *puVar7 = 0;
  iVar4 = 0;
  uVar8 = 0;
  iVar6 = 0;
  FUN_00579a90(&stack0xffffff80,param_1);
  puVar5 = FUN_00614cc0(local_20,iVar4,uVar8,iVar6,sVar9,(int)pvVar10,puVar7,iVar11);
  FUN_00614990(local_40,puVar5);
  FUN_00614f20((void *)((int)local_48[0] + 0x10),local_48,local_40);
  if ((2 < (int)(local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
    FUN_00f47380(local_30);
  }
  if ((2 < (int)(local_38 - local_40[0] & 0xfffffffeU)) && (local_40[0] != 0)) {
    FUN_00f47380(local_40[0]);
  }
  if ((2 < (int)(local_8 - local_10 & 0xfffffffeU)) && (local_10 != 0)) {
    FUN_00f47380(local_10);
  }
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  return;
}
#undef local_48
#undef local_40
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_10
#undef local_8

// FUN_00615330 @ 0x00615330 (SporeApp(V2).c:273933) [ci_lift, frame, vcall_unknown_this]
#undef DAT_015f5028
#define DAT_015f5028 (*(undefined4 * *)GIMG(0x15f5028))
void FUN_00615330_ghidra(void *param_1, short *param_2)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00614d20(&DAT_015f5024,&local_8,&param_2);
  if ((local_8 != local_4) && (local_8 != DAT_015f5028)) {
                    // WARNING: Could not recover jumptable at 0x00615365. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(local_8 + 8))();
    return;
  }
  FUN_00615180(param_1,param_2);
  return;
}
#undef local_8
#undef local_4
#undef DAT_015f5028
#define DAT_015f5028 (*(int *)GIMG(0x15f5028))

// FUN_00615380 @ 0x00615380 (SporeApp(V2).c:273952)
void FUN_00615380(undefined4 *param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_FUN_013fc1e0;
  param_1[2] = &PTR_LAB_013fc1a4;
  if (*(char *)((int)param_1 + 0x55) != '\0') {
    uVar2 = FUN_00905740(param_1[0x10],(void *)0x0,0,1);
    param_1[0x16] = uVar2;
    sym_0_fixed_string_W_0IA_00_eastl_QAE_XZ(param_1[0x10]);
    *(undefined1 *)((int)param_1 + 0x55) = 0;
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0084aad0((int *)param_1[0xb],(int *)param_1[0xc]);
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00615110((undefined4 *)param_1[7]);
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00615450 @ 0x00615450 (SporeApp(V2).c:273983) [code_label]
undefined1 FUN_00615450(int param_1)
{
  extern uint LAB_00614da0();
  int *piVar1;
  
  if (*(char *)(param_1 + 0x55) == '\0') {
    piVar1 = FUN_0090aed0(0,&DAT_015f4e78,(undefined2 *)0x0);
    *(int **)(param_1 + 0x40) = piVar1;
    if (piVar1 != (int *)0x0) {
      XML_SetUserData_08d0a0(piVar1,param_1);
      XML_SetUserData(*(int *)(param_1 + 0x40),FUN_00614ed0,FUN_00615330);
      XML_SetCharacterDataHandler(*(int *)(param_1 + 0x40),&LAB_00614da0);
      *(undefined1 *)(param_1 + 0x55) = 1;
      *(undefined4 *)(param_1 + 0x58) = 1;
      *(undefined4 *)(param_1 + 0x5c) = 0;
      return 1;
    }
  }
  return *(undefined1 *)(param_1 + 0x55);
}

// FUN_00615500 @ 0x00615500 (SporeApp(V2).c:274006)
undefined4 * FUN_00615500(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00615380(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00615520 @ 0x00615520 (SporeApp(V2).c:274020) [reloc_const_scaled]
void FUN_00615520(int param_1)
{
  int *this;
  int *this_00;
  uint uVar1;
  short *psVar2;
  int iVar4;
  int iVar5;
  short *psVar3;
  
  this = (int *)(param_1 + 0x44);
  uVar1 = cWString_find(this,&DAT_013f3ae0,0);
  WString_Erase(this,0,uVar1);
  psVar2 = &DAT_013f3ae0;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  iVar4 = *this;
  iVar5 = *(int *)(param_1 + 0x48) - iVar4 >> 1;
  if (iVar5 != 0) {
    iVar5 = FUN_00549840(iVar4 + 2 + (iVar5 + -1) * 2,iVar4,&DAT_013f3ae0,
                         &DAT_013f3ae0 + ((int)(psVar3 + -(int)(((uint)GIMG(0x13f3ae0) - 0x2u) / 2u)) >> 1));
    if (iVar5 != iVar4) {
      iVar4 = (iVar5 - iVar4) + -2 >> 1;
      goto LAB_006155b2;
    }
  }
  iVar4 = -1;
LAB_006155b2: ;
  WString_Erase(this,iVar4 + 1,0xffffffff);
  this_00 = *(int **)(param_1 + 0x30);
  if (this_00 < *(int **)(param_1 + 0x34)) {
    *(int **)(param_1 + 0x30) = this_00 + 4;
    if (this_00 != (int *)0x0) {
      FUN_0056e2d0(this_00,this);
      return;
    }
  }
  else {
    FUN_00554c30((void *)(param_1 + 0x2c),this_00,this);
  }
  return;
}

// FUN_006155f0 @ 0x006155f0 (SporeApp(V2).c:274070) [code_label, frame]
#undef DAT_015f4e84
#undef DAT_015f5028
#undef DAT_015f508c
#undef _DAT_015f4e78
#undef _DAT_015f4e7c
#undef _DAT_015f4e80
#define DAT_015f4e84 (*(char *)GIMG(0x15f4e84))
#define DAT_015f5028 (*(undefined4 * *)GIMG(0x15f5028))
#define DAT_015f508c (*(undefined4 * *)GIMG(0x15f508c))
#define _DAT_015f4e78 (*(undefined4 *)GIMG(0x15f4e78))
#define _DAT_015f4e7c (*(undefined4 *)GIMG(0x15f4e7c))
#define _DAT_015f4e80 (*(undefined4 *)GIMG(0x15f4e80))
void FUN_006155f0(void)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00614930();
  extern uint LAB_00614940();
  extern uint LAB_00900b10();
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FARR(wchar_t *, [2], 0x10)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = DAT_015f508c;
  puVar1 = DAT_015f5088;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(DAT_015f508c,DAT_015f508c,DAT_015f5088);
  DAT_015f508c = DAT_015f508c + ((int)puVar2 - (int)puVar1 >> 4) * -4;
  FUN_00614c40(&DAT_015f5088,2);
  local_8 = sys_gui;
  local_4 = 0;
  local_10[0] = L"AssetIdList";
  FUN_00615080(&DAT_015f5088,local_18,local_10);
  local_8 = (code *)&LAB_00614930;
  local_4 = 0;
  local_10[0] = L"PollinatorResponse";
  FUN_00615080(&DAT_015f5088,local_18,local_10);
  puVar2 = DAT_015f5028;
  puVar1 = DAT_015f5024;
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(DAT_015f5028,DAT_015f5028,DAT_015f5024);
  DAT_015f5028 = DAT_015f5028 + ((int)puVar2 - (int)puVar1 >> 4) * -4;
  FUN_00614c40(&DAT_015f5024,4);
  local_4 = 0;
  local_10[0] = L"Id";
  local_8 = FUN_00615520;
  FUN_00615080(&DAT_015f5024,local_18,local_10);
  local_8 = sys_gui;
  local_4 = 0;
  local_10[0] = L"AssetIdList";
  FUN_00615080(&DAT_015f5024,local_18,local_10);
  local_10[0] = L"PollinatorResponse";
  local_8 = (code *)&LAB_00614940;
  local_4 = 0;
  FUN_00615080(&DAT_015f5024,local_18,local_10);
  local_4 = 0;
  local_10[0] = L"Status";
  local_8 = FUN_00614ab0;
  FUN_00615080(&DAT_015f5024,local_18,local_10);
  _DAT_015f4e78 = SP_cRegistry_GetCacheType;
  _DAT_015f4e7c = &LAB_00900b10;
  _DAT_015f4e80 = FUN_00f47410;
  DAT_015f4e84 = 1;
  return;
}
#undef local_18
#undef local_10
#undef local_8
#undef local_4
#undef DAT_015f4e84
#undef DAT_015f5028
#undef DAT_015f508c
#undef _DAT_015f4e78
#undef _DAT_015f4e7c
#undef _DAT_015f4e80
#define DAT_015f4e84 (*(undefined1 *)GIMG(0x15f4e84))
#define DAT_015f5028 (*(int *)GIMG(0x15f5028))
#define DAT_015f508c (*(int *)GIMG(0x15f508c))

// FUN_00615790 @ 0x00615790 (SporeApp(V2).c:274123)
#undef DAT_015f4e84
#define DAT_015f4e84 (*(char *)GIMG(0x15f4e84))
undefined4 * FUN_00615790(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_FUN_013f3a68;
  *param_1 = &PTR_FUN_013fc1e0;
  param_1[2] = &PTR_LAB_013fc1a4;
  param_1[3] = 2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  puVar1 = param_1 + 5;
  *puVar1 = puVar1;
  param_1[6] = puVar1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  param_1[0x16] = 1;
  param_1[0x17] = 0;
  if (DAT_015f4e84 == '\0') {
    FUN_006155f0();
  }
  return param_1;
}
#undef DAT_015f4e84
#define DAT_015f4e84 (*(undefined1 *)GIMG(0x15f4e84))

// FUN_00615810 @ 0x00615810 (SporeApp(V2).c:274161) [global_type_by_use]
undefined4 * FUN_00615810(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f51d8;
    if (DAT_015f51d8 != (undefined4 *)0x0) {
      DAT_015f51d8 = (undefined4 *)*DAT_015f51d8;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f51c8,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615840 @ 0x00615840 (SporeApp(V2).c:274180) [global_type_by_use]
undefined4 * FUN_00615840(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5590;
    if (DAT_015f5590 != (undefined4 *)0x0) {
      DAT_015f5590 = (undefined4 *)*DAT_015f5590;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5580,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615870 @ 0x00615870 (SporeApp(V2).c:274199) [ci_lift, vcall_this]
undefined1 FUN_00615870_ghidra(int param_1)
{
  undefined1 uVar1;
  int *piVar2;
  void *this;
  
  piVar2 = (int *)FUN_0067dcd0();
  this = (void *)0x0;
  uVar1 = (**(code **)(*piVar2 + 0x20))
                    ((void *)(piVar2), *(undefined4 *)(param_1 + 0xc),0,*(undefined4 *)(param_1 + 0x10),0,
                     param_1 + 0x14);
  FUN_0068f9b0(this,(int *)0x0);
  return uVar1;
}

// FUN_006158b0 @ 0x006158b0 (SporeApp(V2).c:274217) [global_type_by_use]
undefined4 * FUN_006158b0(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f53f4;
    if (DAT_015f53f4 != (undefined4 *)0x0) {
      DAT_015f53f4 = (undefined4 *)*DAT_015f53f4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f53e4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_006158e0 @ 0x006158e0 (SporeApp(V2).c:274236) [global_type_by_use]
undefined4 * FUN_006158e0(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5488;
    if (DAT_015f5488 != (undefined4 *)0x0) {
      DAT_015f5488 = (undefined4 *)*DAT_015f5488;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5478,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615910 @ 0x00615910 (SporeApp(V2).c:274255) [global_type_by_use]
undefined4 * FUN_00615910(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f55b0;
    if (DAT_015f55b0 != (undefined4 *)0x0) {
      DAT_015f55b0 = (undefined4 *)*DAT_015f55b0;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f55a0,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615940 @ 0x00615940 (SporeApp(V2).c:274274) [global_type_by_use]
undefined4 * FUN_00615940(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5284;
    if (DAT_015f5284 != (undefined4 *)0x0) {
      DAT_015f5284 = (undefined4 *)*DAT_015f5284;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5274,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615970 @ 0x00615970 (SporeApp(V2).c:274293)
undefined4 * FUN_00615970(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f52e4;
    if (DAT_015f52e4 != (undefined4 *)0x0) {
      DAT_015f52e4 = (undefined4 *)*DAT_015f52e4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f52d4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_006159a0 @ 0x006159a0 (SporeApp(V2).c:274312)
undefined4 * FUN_006159a0(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5194;
    if (DAT_015f5194 != (undefined4 *)0x0) {
      DAT_015f5194 = (undefined4 *)*DAT_015f5194;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5184,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_006159d0 @ 0x006159d0 (SporeApp(V2).c:274331) [global_type_by_use]
undefined4 * FUN_006159d0(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5244;
    if (DAT_015f5244 != (undefined4 *)0x0) {
      DAT_015f5244 = (undefined4 *)*DAT_015f5244;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5234,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615a00 @ 0x00615a00 (SporeApp(V2).c:274350) [global_type_by_use]
undefined4 * FUN_00615a00(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5468;
    if (DAT_015f5468 != (undefined4 *)0x0) {
      DAT_015f5468 = (undefined4 *)*DAT_015f5468;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5458,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615a30 @ 0x00615a30 (SporeApp(V2).c:274369) [global_type_by_use]
undefined4 * FUN_00615a30(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f53d4;
    if (DAT_015f53d4 != (undefined4 *)0x0) {
      DAT_015f53d4 = (undefined4 *)*DAT_015f53d4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f53c4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615a60 @ 0x00615a60 (SporeApp(V2).c:274388) [global_type_by_use]
undefined4 * FUN_00615a60(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5614;
    if (DAT_015f5614 != (undefined4 *)0x0) {
      DAT_015f5614 = (undefined4 *)*DAT_015f5614;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5604,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615a90 @ 0x00615a90 (SporeApp(V2).c:274407) [global_type_by_use]
undefined4 * FUN_00615a90(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f552c;
    if (DAT_015f552c != (undefined4 *)0x0) {
      DAT_015f552c = (undefined4 *)*DAT_015f552c;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f551c,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615ac0 @ 0x00615ac0 (SporeApp(V2).c:274426) [global_type_by_use]
undefined4 * FUN_00615ac0(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f52c4;
    if (DAT_015f52c4 != (undefined4 *)0x0) {
      DAT_015f52c4 = (undefined4 *)*DAT_015f52c4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f52b4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615af0 @ 0x00615af0 (SporeApp(V2).c:274445) [global_type_by_use]
undefined4 * FUN_00615af0(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f550c;
    if (DAT_015f550c != (undefined4 *)0x0) {
      DAT_015f550c = (undefined4 *)*DAT_015f550c;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f54fc,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615b20 @ 0x00615b20 (SporeApp(V2).c:274464) [global_type_by_use]
undefined4 * FUN_00615b20(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f52a4;
    if (DAT_015f52a4 != (undefined4 *)0x0) {
      DAT_015f52a4 = (undefined4 *)*DAT_015f52a4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5294,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615b50 @ 0x00615b50 (SporeApp(V2).c:274483) [global_type_by_use]
undefined4 * FUN_00615b50(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f55f4;
    if (DAT_015f55f4 != (undefined4 *)0x0) {
      DAT_015f55f4 = (undefined4 *)*DAT_015f55f4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f55e4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615b80 @ 0x00615b80 (SporeApp(V2).c:274502) [global_type_by_use]
undefined4 * FUN_00615b80(void)
{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5304;
    if (DAT_015f5304 != (undefined4 *)0x0) {
      DAT_015f5304 = (undefined4 *)*DAT_015f5304;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f52f4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}

// FUN_00615bb0 @ 0x00615bb0 (SporeApp(V2).c:274521) [vcall_this]
void FUN_00615bb0(int *param_1)
{
  if (*param_1 != 0) {
                    // WARNING: Could not recover jumptable at 0x00615bbe. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(*param_1 + 4) + 4))((void *)(*param_1 + 4));
    return;
  }
  return;
}

// FUN_00615bd0 @ 0x00615bd0 (SporeApp(V2).c:274535) [vcall_this]
void FUN_00615bd0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xd8c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0xd8c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00615c10 @ 0x00615c10 (SporeApp(V2).c:274555) [vcall_this]
void FUN_00615c10(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xd90);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0xd90) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00615db0 @ 0x00615db0 (SporeApp(V2).c:274606) [ci_lift, vcall_this]
void FUN_00615db0_ghidra(int param_1)
{
  undefined4 *puVar1;
  short *psVar2;
  short *psVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  void *this;
  short *psVar8;
  char cVar9;
  
  cVar9 = '\0';
  puVar1 = (undefined4 *)FUN_005507e0(*(int *)(param_1 + 0x14));
  psVar8 = (short *)0x0;
  psVar2 = (short *)FUN_005508c0(*(int *)(param_1 + 0x14));
  psVar3 = (short *)FUN_00414e10(*(int *)(param_1 + 0x14));
  FUN_00551240(*(void **)(param_1 + 0x14),(undefined4 *)(param_1 + 8),psVar3,psVar2,psVar8,puVar1,
               cVar9);
  if (*(int **)(param_1 + 0x14) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x14) + 0xc))((void *)(*(int *)(param_1 + 0x14)), 0x2269ed1);
  }
  piVar5 = (int *)FUN_008de1a0();
  uVar6 = (**(code **)(*piVar5 + 0x58))((void *)(piVar5), piVar4 + 2);
  piVar5 = (int *)FUN_008de1a0();
  (**(code **)(*piVar5 + 0x20))((void *)(piVar5), piVar4,0,uVar6,0,0);
  FUN_006ac0a0(10,piVar4);
  FUN_006ad010(piVar4);
  puVar7 = (uint *)FUN_005507c0(*(int *)(param_1 + 0x14));
  this = (void *)FUN_005f7930();
  FUN_005fb430(this,puVar7);
  return;
}

// FUN_00615ed0 @ 0x00615ed0 (SporeApp(V2).c:274679) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_00615ed0_ghidra(void *this, int param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_006160a4();
  undefined4 stack0xffffffd8;
  int iVar1;
  wint_t *pwVar2;
  undefined4 *this_00;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint *puVar6;
  void *pvVar7;
  longlong lVar8;
#define local_11 GHIDRA_FVAR(char, 0x11)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_11 = '\0';
  if (param_1 == 0) {
    if (param_2[0x3cf] == 0) {
      pvVar7 = (void *)0x0;
    }
    else {
      pvVar7 = (void *)(param_2[0x3cf] + -8);
    }
    iVar1 = (**(code **)(*(int *)((int)pvVar7 + 8) + 0x14))((void *)((int)pvVar7 + 8));
    (**(code **)(*(int *)((int)pvVar7 + 8) + 0x18))((void *)((int)pvVar7 + 8));
    if (iVar1 == 0) {
      iVar1 = *(int *)((int)pvVar7 + 0xc);
      pwVar2 = (wint_t *)FUN_00614e50(pvVar7,L"next-id");
      if (pwVar2 != (wint_t *)0x0) {
        lVar8 = FUN_0092d710(pwVar2,(undefined4 *)0x0,10);
        *(longlong *)((int)this + 0x20) = lVar8;
      }
      local_11 = '\x01';
      if (iVar1 == 0) {
        puVar6 = (uint *)FUN_005507a0(*(int *)((int)this + 0x14));
        FUN_0054e250(*(void **)((int)this + 0x18),*puVar6,puVar6[1],(uint *)((int)this + 8));
        uStack_c = *(uint *)((int)this + 8);
        uStack_8 = *(undefined4 *)((int)this + 0xc);
        uStack_4 = *(undefined4 *)((int)this + 0x10);
        *(undefined1 *)((int)this + 0x30) = 1;
        auStack_10[0] = 1;
        piVar3 = (int *)GetServer();
        (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x68cd252,auStack_10);
      }
      else if (*(uint *)((int)this + 0x2c) < 3) {
        FUN_00551af0(*(void **)((int)this + 0x14),*(undefined4 *)((int)this + 0x20),
                     *(undefined4 *)((int)this + 0x24));
        piVar3 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar3 + 0x20))((void *)(piVar3), *(undefined4 *)((int)this + 0x14),0,0,0);
        piVar3 = (int *)FUN_0067dcd0();
        (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), *(undefined4 *)((int)this + 0x14),1);
        puVar6 = (uint *)((int)this + 8);
        pvVar7 = (void *)FUN_005f7930();
        FUN_005fb430(pvVar7,puVar6);
        *(undefined4 *)((int)this + 0x20) = 0xffffffff;
        *(undefined4 *)((int)this + 0x24) = 0xffffffff;
        this_00 = FUN_00615810();
        if (this_00 == (undefined4 *)0x0) {
          FUN_0060eaf0(param_3,(int *)0x0,'\x01');
        }
        else {
          piVar3 = cAssetUploadTransaction_cAssetUploadTransaction(this_00,*(int *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18)
                                ,*(undefined1 *)((int)this + 0x28),*(undefined1 *)((int)this + 0x29)
                                ,*(int *)((int)this + 0x2c) + 1);
          FUN_0060eaf0(param_3,piVar3,'\x01');
        }
      }
      else {
        local_11 = '\0';
      }
    }
  }
  else {
    if (param_2 == (int *)0x0) goto LAB_006160a4;
    if ((int *)param_2[0x3cf] != (int *)0x0) {
      (**(code **)(*(int *)param_2[0x3cf] + 0x18))();
    }
  }
  param_2 = param_2 + 0x3cf;
  piVar3 = (int *)*param_2;
  if (piVar3 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  if (local_11 != '\0') {
    return local_11;
  }
LAB_006160a4: ;
  FUN_00551af0(*(void **)((int)this + 0x14),0xffffffff,0xffffffff);
  if (*(int **)((int)this + 0x14) == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x14) + 0xc))((void *)(*(int *)((int)this + 0x14)));
  }
  piVar4 = (int *)FUN_008de1a0();
  uVar5 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
  piVar4 = (int *)FUN_008de1a0();
  (**(code **)(*piVar4 + 0x20))((void *)(piVar4), piVar3,0,uVar5,0,0);
  FUN_006ac0a0(10,piVar3);
  FUN_006ad010(piVar3);
  puVar6 = (uint *)FUN_005507c0(*(int *)((int)this + 0x14));
  pvVar7 = (void *)FUN_005f7930();
  FUN_005fb430(pvVar7,puVar6);
  piVar3 = (int *)GetServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x68cd252,&stack0xffffffd8,0);
  return '\0';
}
#undef local_11
#undef auStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00616160 @ 0x00616160 (SporeApp(V2).c:274793) [ci_lift, unknown_ret]
undefined4 FUN_00616160_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_purecall_0140b5a0;
  param_1[2] = &PTR_FUN_013ef094;
  LOCK();
  param_1[3] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013fc4d4;
  param_1[1] = &PTR_FUN_013fc4d0;
  param_1[2] = &PTR_LAB_013fc4cc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006161c0 @ 0x006161c0 (SporeApp(V2).c:274815) [vcall_this]
undefined4 * FUN_006161c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fc4d4;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013fc4d0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013fc4cc;
  if (*(int *)((int)this + 0x14) != 0) {
    (**(code **)(*(int *)(*(int *)((int)this + 0x14) + 4) + 4))((void *)(*(int *)((int)this + 0x14) + 4));
  }
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00616220 @ 0x00616220 (SporeApp(V2).c:274837)
undefined4 FUN_00616220(void *this, int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)this + 0x60);
  iVar3 = *(int *)(param_1 * 0x118 + 0x34 + iVar2);
  iVar1 = *(int *)(param_2 * 0x118 + 0x34 + iVar2);
  if ((iVar1 <= iVar3) &&
     ((iVar1 < iVar3 ||
      (*(uint *)(param_2 * 0x118 + 0x30 + iVar2) < *(uint *)(param_1 * 0x118 + 0x30 + iVar2))))) {
    return 1;
  }
  return 0;
}

// FUN_00616260 @ 0x00616260 (SporeApp(V2).c:274857) [ci_lift, unknown_ret]
undefined4 FUN_00616260_ghidra(void *this, undefined4 param_1, undefined4 param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_013fc4e4;
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined1 *)((int)this + 0x10) = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006162d0 @ 0x006162d0 (SporeApp(V2).c:274870) [ci_lift, unknown_ret]
undefined4 FUN_006162d0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_LAB_013fc508;
  *(undefined4 *)((int)this + 8) = param_1;
  *(undefined4 *)((int)this + 0xc) = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00616300 @ 0x00616300 (SporeApp(V2).c:274882) [ci_lift, unknown_ret]
undefined4 FUN_00616300_ghidra(void *this, undefined4 *param_1, int param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc52c;
  *(int *)((int)this + 8) = param_2;
  if (param_2 != 0) {
    *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
  }
  *(undefined4 *)((int)this + 0xc) = param_3;
  *(undefined4 *)((int)this + 0x10) = *param_1;
  *(undefined4 *)((int)this + 0x14) = param_1[1];
  *(undefined4 *)((int)this + 0x18) = param_1[2];
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00616360 @ 0x00616360 (SporeApp(V2).c:274902) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00616360_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013fc52c;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00616460 @ 0x00616460 (SporeApp(V2).c:274964) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00616460_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_013fc550;
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[3] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar3 = (int *)param_1[9];
  if (piVar3 != (int *)0x0) {
    param_1[9] = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 8))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  puVar1 = (undefined4 *)param_1[3];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00616500 @ 0x00616500 (SporeApp(V2).c:275005) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00616500_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  *param_1 = &PTR_FUN_013fc574;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  piVar3 = (int *)param_1[8];
  if (piVar3 != (int *)0x0) {
    param_1[8] = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00616660 @ 0x00616660 (SporeApp(V2).c:275043) [vcall_this]
undefined4 * FUN_00616660(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc598;
  *(int **)((int)this + 8) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  return this;
}

// FUN_006166e0 @ 0x006166e0 (SporeApp(V2).c:275059) [vcall_this]
undefined4 * FUN_006166e0(void *this, int *param_1, int *param_2)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc5bc;
  *(int **)((int)this + 8) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  *(int **)((int)this + 0xc) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  return this;
}

// FUN_00616730 @ 0x00616730 (SporeApp(V2).c:275077) [vcall_this]
undefined4 FUN_00616730(void *this, int param_1, int param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  (**(code **)(**(int **)((int)this + 8) + 0x18))((void *)(*(int *)((int)this + 8)));
  uVar2 = 0;
  if ((param_1 == 0) || ((param_2 != 0 && (*(int *)(param_2 + 0x43c) == 0x23f)))) {
    uVar2 = *(undefined4 *)((int)this + 0xc);
  }
  piVar1 = (int *)SP_MessageServer();
  uVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x60ba744,uVar2,0);
  if ((param_2 != 0) && (piVar1 = *(int **)(param_2 + 0xf3c), piVar1 != (int *)0x0)) {
    *(undefined4 *)(param_2 + 0xf3c) = 0;
    uVar2 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_006167a0 @ 0x006167a0 (SporeApp(V2).c:275099)
void FUN_006167a0(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      iVar2 = *piVar5;
      piVar7 = piVar5;
      if (piVar5 != param_1) {
        iVar8 = iVar2 * 0x118;
        do {
          iVar3 = *(int *)(param_3 + 0x60);
          iVar4 = *(int *)(iVar8 + 0x34 + iVar3);
          iVar6 = piVar7[-1] * 0x118;
          iVar1 = *(int *)(iVar6 + 0x34 + iVar3);
          if ((iVar4 < iVar1) ||
             ((iVar4 <= iVar1 &&
              (*(uint *)(iVar8 + 0x30 + iVar3) <= *(uint *)(iVar6 + 0x30 + iVar3))))) break;
          *piVar7 = piVar7[-1];
          piVar7 = piVar7 + -1;
        } while (piVar7 != param_1);
      }
      *piVar7 = iVar2;
    }
  }
  return;
}

// FUN_00616820 @ 0x00616820 (SporeApp(V2).c:275138)
void FUN_00616820(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar2 = *param_1;
    iVar7 = iVar2 * 0x118;
    piVar6 = param_1;
    piVar8 = param_1;
    while( true ) {
      piVar8 = piVar8 + -1;
      iVar3 = *(int *)(param_3 + 0x60);
      iVar4 = *(int *)(iVar7 + 0x34 + iVar3);
      iVar5 = *piVar8 * 0x118;
      iVar1 = *(int *)(iVar5 + 0x34 + iVar3);
      if ((iVar4 < iVar1) ||
         ((iVar4 <= iVar1 && (*(uint *)(iVar7 + 0x30 + iVar3) <= *(uint *)(iVar5 + 0x30 + iVar3)))))
      break;
      *piVar6 = *piVar8;
      piVar6 = piVar6 + -1;
    }
    *piVar6 = iVar2;
  }
  return;
}

// FUN_006168a0 @ 0x006168a0 (SporeApp(V2).c:275174)
int * FUN_006168a0(int *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  iVar2 = *(int *)(param_4 + 0x60);
  iVar4 = *param_1 * 0x118;
  iVar3 = *(int *)(iVar2 + 0x34 + iVar4);
  iVar6 = *param_2 * 0x118;
  iVar1 = *(int *)(iVar6 + 0x34 + iVar2);
  if ((iVar3 < iVar1) ||
     ((iVar3 <= iVar1 && (*(uint *)(iVar2 + 0x30 + iVar4) <= *(uint *)(iVar6 + 0x30 + iVar2))))) {
    iVar3 = *(int *)(iVar2 + 0x34 + iVar4);
    iVar6 = *param_3 * 0x118;
    iVar1 = *(int *)(iVar6 + 0x34 + iVar2);
    if (iVar1 <= iVar3) {
      if (iVar1 < iVar3) {
        return param_1;
      }
      if (*(uint *)(iVar6 + 0x30 + iVar2) < *(uint *)(iVar2 + 0x30 + iVar4)) {
        return param_1;
      }
    }
    uVar5 = FUN_00616220(&param_4,*param_2,*param_3);
    if ((char)uVar5 != '\0') {
      return param_3;
    }
  }
  else {
    iVar3 = *(int *)(iVar2 + 0x34 + iVar6);
    iVar4 = *param_3 * 0x118;
    iVar1 = *(int *)(iVar4 + 0x34 + iVar2);
    if ((iVar3 < iVar1) ||
       ((iVar3 <= iVar1 && (*(uint *)(iVar2 + 0x30 + iVar6) <= *(uint *)(iVar4 + 0x30 + iVar2))))) {
      uVar5 = FUN_00616220(&param_4,*param_1,*param_3);
      if ((char)uVar5 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00616960 @ 0x00616960 (SporeApp(V2).c:275225) [ci_lift, frame]
int * FUN_00616960_ghidra(void *this, int *param_1, uint param_2_)
{
  GHIDRA_FRAME(0x8);
  byte param_2 = (byte)param_2_;
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  uint uVar8;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar2 = param_1;
  piVar7 = (int *)(*(int *)((int)this + 4) - *(int *)this);
  uVar8 = *(int *)((int)this + 8) - *(int *)this;
  piVar4 = (int *)(uVar8 - 1);
  piVar1 = (int *)((int)piVar7 + (int)param_1);
  local_4 = this;
  if (piVar4 < piVar1) {
    local_4 = piVar1;
    if (piVar4 < (int *)0x9) {
      piVar4 = (int *)&DAT_00000008;
    }
    else {
      piVar4 = (int *)((int)piVar4 * 2);
    }
    ppiVar5 = &local_4;
    if (piVar1 <= piVar4) {
      ppiVar5 = &param_1;
    }
    local_4 = *ppiVar5;
    ppiVar6 = &param_1;
    if (piVar7 <= *ppiVar5) {
      ppiVar6 = &local_4;
    }
    param_1 = piVar7;
    if (uVar8 < (int)*ppiVar6 + 1U) {
      FUN_0061c280(this,(int)*ppiVar6 + 1U);
    }
  }
  bVar3 = param_2;
  if (piVar2 != (int *)0x0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,(int)piVar2 - 1);
    **(byte **)((int)this + 4) = bVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar2;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_4

// FUN_00616a00 @ 0x00616a00 (SporeApp(V2).c:275278)
void FUN_00616a00(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  while( true ) {
    iVar6 = param_3 + -1 >> 1;
    iVar2 = *(int *)(param_1 + iVar6 * 4);
    iVar3 = *(int *)(param_5 + 0x60);
    iVar5 = iVar2 * 0x118;
    iVar4 = *(int *)(iVar5 + 0x34 + iVar3);
    iVar1 = *(int *)(param_4 * 0x118 + 0x34 + iVar3);
    if (iVar4 < iVar1) {
      *(int *)(param_1 + param_3 * 4) = param_4;
      return;
    }
    if ((iVar4 <= iVar1) &&
       (*(uint *)(iVar5 + 0x30 + iVar3) <= *(uint *)(param_4 * 0x118 + 0x30 + iVar3))) break;
    *(int *)(param_1 + param_3 * 4) = iVar2;
    param_3 = iVar6;
    if (iVar6 <= param_2) {
      *(int *)(param_1 + iVar6 * 4) = param_4;
      return;
    }
  }
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}

// FUN_00616aa0 @ 0x00616aa0 (SporeApp(V2).c:275318)
void FUN_00616aa0(void *this, uint param_1)
{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = DoAllocateBuckets_e68c90(param_1,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(uint *)((int)this + 8) = iVar1 + param_1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  return;
}

// FUN_00616b40 @ 0x00616b40 (SporeApp(V2).c:275338) [vcall_this]
#undef DAT_015f51d8
#define DAT_015f51d8 (*(undefined * *)GIMG(0x15f51d8))
undefined4 * FUN_00616b40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fc484;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f51d8;
    DAT_015f51d8 = this;
  }
  return this;
}
#undef DAT_015f51d8
#define DAT_015f51d8 (*(undefined4 * *)GIMG(0x15f51d8))

// FUN_00616b80 @ 0x00616b80 (SporeApp(V2).c:275355) [ci_lift, code_label, frame, vcall_this]
char FUN_00616b80_ghidra(void *this, int param_1, int param_2, void *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00616c60();
  int iVar1;
  uint *puVar2;
  wint_t *pwVar3;
  undefined4 *this_00;
  int *piVar4;
  void *this_01;
  longlong lVar5;
  char cVar6;
#define local_11 GHIDRA_FVAR(char, 0x11)
#define auStack_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_11 = '\0';
  if (param_1 == 0) {
    if (*(int *)(param_2 + 0xf3c) == 0) {
      this_01 = (void *)0x0;
    }
    else {
      this_01 = (void *)(*(int *)(param_2 + 0xf3c) + -8);
    }
    iVar1 = (**(code **)(*(int *)((int)this_01 + 8) + 0x14))((void *)((int)this_01 + 8));
    (**(code **)(*(int *)((int)this_01 + 8) + 0x18))((void *)((int)this_01 + 8));
    if ((iVar1 == 0) && (*(int *)((int)this_01 + 0xc) == 0)) {
      puVar2 = (uint *)FUN_005507a0(*(int *)((int)this + 0x14));
      FUN_0054e250(*(void **)((int)this + 0x18),*puVar2,puVar2[1],(uint *)((int)this + 8));
      pwVar3 = (wint_t *)FUN_00614e50(this_01,L"next-id");
      if (pwVar3 != (wint_t *)0x0) {
        lVar5 = FUN_0092d710(pwVar3,(undefined4 *)0x0,10);
        *(longlong *)((int)this + 0x20) = lVar5;
      }
      local_11 = '\x01';
    }
  }
  else {
    if (param_2 == 0) goto LAB_00616c60;
    if (*(int **)(param_2 + 0xf3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0xf3c) + 0x18))((void *)(*(int *)(param_2 + 0xf3c)));
    }
  }
  piVar4 = *(int **)(param_2 + 0xf3c);
  if (piVar4 != (int *)0x0) {
    *(int *)(param_2 + 0xf3c) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  if (local_11 != '\0') {
    uStack_c = *(undefined4 *)((int)this + 8);
    uStack_8 = *(undefined4 *)((int)this + 0xc);
    uStack_4 = *(undefined4 *)((int)this + 0x10);
    auStack_10[0] = 1;
    piVar4 = (int *)GetServer();
    cVar6 = '\0';
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x68cd252,auStack_10);
    return cVar6;
  }
LAB_00616c60: ;
  if (param_1 == 8) {
    return local_11;
  }
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  this_00 = FUN_00615840();
  if (this_00 != (undefined4 *)0x0) {
    piVar4 = FUN_00615e50(this_00,*(int *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18),
                          *(undefined1 *)((int)this + 0x28),*(undefined1 *)((int)this + 0x29),
                          *(undefined4 *)((int)this + 0x2c));
    FUN_0060eaf0(param_3,piVar4,'\x01');
    return local_11;
  }
  FUN_0060eaf0(param_3,(int *)0x0,'\x01');
  return local_11;
}
#undef local_11
#undef auStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00616d20 @ 0x00616d20 (SporeApp(V2).c:275434) [vcall_this]
#undef DAT_015f5590
#define DAT_015f5590 (*(undefined * *)GIMG(0x15f5590))
undefined4 * FUN_00616d20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fc4a8;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))((void *)(*(int *)((int)this + 0x14)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5590;
    DAT_015f5590 = this;
  }
  return this;
}
#undef DAT_015f5590
#define DAT_015f5590 (*(undefined4 * *)GIMG(0x15f5590))

// FUN_00616d60 @ 0x00616d60 (SporeApp(V2).c:275451) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00616d60_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_0068f5a0();
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 *unaff_EBX;
  int *unaff_retaddr;
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0;
  piVar3 = (int *)FUN_0068f4d0();
  iVar1 = local_4;
  if (local_4 != 0) {
    local_4 = 0;
    FUN_00690120(iVar1);
  }
  cVar2 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), &local_4);
  if (cVar2 != '\0') {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_00616160(puVar4);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    unaff_EBX[6] = 4;
    if (piVar3 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = piVar3 + 1;
    }
    *unaff_EBX = &LAB_0068f5a0;
    unaff_EBX[1] = piVar5;
    FUN_0068f9b0(unaff_EBX,piVar3);
    piVar5 = (int *)piVar3[4];
    if (unaff_retaddr != piVar5) {
      if (unaff_retaddr != (int *)0x0) {
        (**(code **)*unaff_retaddr)((void *)(unaff_retaddr));
      }
      piVar3[4] = (int)unaff_retaddr;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    iVar1 = piVar3[5];
    if (param_1 != iVar1) {
      if (param_1 != 0) {
        (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
      }
      piVar3[5] = param_1;
      if (iVar1 != 0) {
        (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4));
      }
    }
    if (param_2 == (int *)0x0) {
      param_2 = unaff_retaddr + 2;
    }
    piVar3[6] = *param_2;
    piVar3[7] = param_2[1];
    piVar3[8] = param_2[2];
    FUN_006909b0((int)unaff_EBX);
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (unaff_EBX != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_EBX);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// FUN_00616ea0 @ 0x00616ea0 (SporeApp(V2).c:275529)
#undef DAT_015f5244
#define DAT_015f5244 (*(undefined * *)GIMG(0x15f5244))
undefined4 * FUN_00616ea0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00616360(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5244;
    DAT_015f5244 = this;
  }
  return this;
}
#undef DAT_015f5244
#define DAT_015f5244 (*(undefined4 * *)GIMG(0x15f5244))

// FUN_00616ed0 @ 0x00616ed0 (SporeApp(V2).c:275542) [ci_lift, frame, vcall_this]
undefined4 FUN_00616ed0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
#define uStack_c GHIDRA_FVAR(uint, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)((int)this + 0x1c) == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = (**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 8) + 0x18))((void *)(*(int *)((int)this + 0x1c) + 8));
  }
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  if ((cVar1 != '\0') && (param_1 == 0)) {
    FUN_006ac040(10,*(int *)((int)this + 0x20));
    if (*(int **)((int)this + 0x20) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0xc))((void *)(*(int *)((int)this + 0x20)), 0x2269ed1);
    }
    FUN_006ad010(piVar2);
    uStack_c = *(uint *)((int)this + 0x10);
    uStack_4 = *(undefined4 *)((int)this + 0x18);
    iVar4 = *(int *)((int)this + 0x20);
    iStack_8 = 0x1a99b06b;
    piVar2 = (int *)FUN_006b1f90();
    uVar3 = FUN_00616d60(iVar4,piVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar4 = FUN_0067cb30();
  this_00 = *(void **)(iVar4 + 0x58);
  uVar5 = FUN_0054e530(this_00,(uint *)((int)this + 0x10),&uStack_c,'\0');
  if ((char)uVar5 != '\0') {
    if (param_1 != 0xb) {
      FUN_0054ed50(this_00,uStack_c,iStack_8,'\0');
    }
    uVar5 = FUN_0054e7b0(this_00,uStack_c,iStack_8,'\0');
  }
  return uVar5 & 0xffffff00;
}
#undef uStack_c
#undef iStack_8
#undef uStack_4

// FUN_00616fe0 @ 0x00616fe0 (SporeApp(V2).c:275597)
#undef DAT_015f5468
#define DAT_015f5468 (*(undefined * *)GIMG(0x15f5468))
undefined4 * FUN_00616fe0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00616460(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5468;
    DAT_015f5468 = this;
  }
  return this;
}
#undef DAT_015f5468
#define DAT_015f5468 (*(undefined4 * *)GIMG(0x15f5468))

// FUN_00617010 @ 0x00617010 (SporeApp(V2).c:275610) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00617010_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  uint uVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  undefined4 *puVar6;
#define aiStack_28 GHIDRA_FARR(int, [3], 0x28)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x10);
    in_EAX = (*(int *)(iVar1 + 100) - *(int *)(iVar1 + 0x60)) / 0x118;
    if (uVar2 <= in_EAX) {
      iVar1 = *(int *)(iVar1 + 0x60);
      local_4 = *(undefined4 *)(param_1 + 0x1c);
      local_c = *(undefined4 *)(param_1 + 0x14);
      aiStack_28[2] = 0x11ac19d;
      local_8 = 0x2f7d0004;
      aiStack_28[1] = 0x617079;
      piVar3 = (int *)FUN_006b1f90();
      in_EAX = 0;
      if (piVar3 != (int *)0x0) {
        piVar4 = *(int **)(param_1 + 0x24);
        puVar6 = (undefined4 *)(param_1 + 0x24);
        if (piVar4 != (int *)0x0) {
          *puVar6 = 0;
          aiStack_28[2] = 0x61709d;
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
        aiStack_28[2] = 0;
        aiStack_28[1] = 0;
        aiStack_28[0] = 2;
        in_EAX = (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &local_c,puVar6,2);
        if ((char)in_EAX != '\0') {
          piVar3 = (int *)*puVar6;
          uVar5 = *(undefined4 *)(uVar2 * 0x118 + iVar1 + 0xa8);
          aiStack_28[0] = 0;
          piVar4 = FUN_0060d240(aiStack_28);
          piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
          uVar5 = FUN_00944450(uVar5,piVar3,piVar4);
          if ((char)uVar5 != '\0') {
            *(undefined ***)(aiStack_28[0] + 0xd94) = &PTR_PTR_015206f0;
            LOCK();
            *(int *)(aiStack_28[0] + 4) = *(int *)(aiStack_28[0] + 4) + 1;
            UNLOCK();
            *unaff_EBX = aiStack_28[0];
          }
          uVar5 = FUN_0060d210(aiStack_28);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef aiStack_28
#undef local_c
#undef local_8
#undef local_4

// FUN_00617130 @ 0x00617130 (SporeApp(V2).c:275680) [ci_lift, frame, ramvar, vcall_this, vcall_unknown_this]
char FUN_00617130_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern undefined4 _DAT_00000008;
  extern undefined4 _DAT_0000000c;
  extern undefined4 uRam00000010;
  uint *puVar1;
  void *this_00;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  void *this_01;
  undefined *puVar7;
  int iVar8;
  ulonglong uVar9;
  undefined4 *puVar10;
  undefined4 uVar11;
#define uStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  GHIDRA_PART(uchar, uStack_18, 2) = '\0';
  iVar4 = FUN_0067cb30();
  this_00 = *(void **)(iVar4 + 0x58);
  puVar1 = (uint *)((int)this + 0x14);
  local_8 = 0xffffffff;
  local_4 = 0xffffffff;
  uVar5 = FUN_0054e530(this_00,puVar1,&local_8,'\0');
  if ((char)uVar5 != '\0') {
    FUN_0054e7b0(this_00,local_8,local_4,'\0');
  }
  uStack_18 = (int *)0x0;
  GHIDRA_PART(uchar, uStack_18, 3) = '\0';
  if (param_1 == 0) {
    if ((*(char *)((int)this + 8) != '\0') && (*(int **)((int)this + 0x24) != (int *)0x0)) {
      local_c = (int *)0x0;
      puVar10 = (undefined4 *)0x0;
      piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0x18))((void *)(*(int *)((int)this + 0x24)), 0,&local_c);
      this_01 = (void *)FUN_005f7930();
      bVar2 = FUN_005fbb00(this_01,piVar6,puVar10);
      if (bVar2) {
        piVar6 = (int *)FUN_0067dcd0();
        piVar6 = (int *)(**(code **)(*piVar6 + 0x48))((void *)(piVar6), *(undefined4 *)((int)this + 0x18),0xffffffff);
        puVar10 = FUN_00926020(0x24,"Pollinator",0);
        if (puVar10 == (undefined4 *)0x0) {
          uStack_18 = (int *)0x0;
        }
        else {
          uStack_18 = (int *)FUN_008e2380(puVar10,0,this_00,puVar1,0,0);
          if (uStack_18 != (int *)0x0) {
            (**(code **)(*uStack_18 + 4))((void *)(uStack_18));
          }
        }
        local_4 = 0;
        cVar3 = (**(code **)(*piVar6 + 0x1c))
                          ((void *)(piVar6), uStack_18,&local_4,0,*(undefined4 *)((int)this + 0x18));
        piVar6 = uStack_18;
        if (cVar3 != '\0') {
          _DAT_00000008 = *puVar1;
          _DAT_0000000c = *(undefined4 *)((int)this + 0x18);
          uRam00000010 = *(undefined4 *)((int)this + 0x1c);
          FUN_006ac0a0(10,(int *)0x0);
          FUN_006ad010((int *)0x0);
          piVar6 = (int *)FUN_0067dcd0();
          uVar11 = 0;
          iVar4 = *piVar6;
          uVar5 = 0;
          puVar7 = FUN_006b1f90();
          (**(code **)(iVar4 + 0x20))(0,0,puVar7,uVar5,uVar11);
          piVar6 = piStack_10;
        }
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      if (local_c != (int *)0x0) {
        (**(code **)(*local_c + 8))((void *)(local_c));
      }
    }
    piVar6 = (int *)FUN_008de1a0();
    cVar3 = (**(code **)(*piVar6 + 0x14))((void *)(piVar6), (int)this + 0x14,0);
    if (cVar3 == '\0') {
      GHIDRA_PART(uchar, uStack_18, 3) = '\x01';
    }
    else {
      if (*(int **)((int)this + 0x20) == (int *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0xc))((void *)(*(int *)((int)this + 0x20)), 0x2269ed1);
      }
      puVar7 = FUN_006b1f90();
      FUN_006ac0a0(10,piVar6);
      FUN_006ad010(piVar6);
      FUN_006b4b60(piVar6,(int)puVar7,(int *)0x0,(undefined4 *)0x0);
      if (*(int **)((int)this + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)));
        piVar6 = *(int **)((int)this + 0x24);
        if (piVar6 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x24) = 0;
          (**(code **)(*piVar6 + 8))((void *)(piVar6));
        }
      }
      piVar6 = (int *)GetServer();
      (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0x1a7f758,(int)this + 0x14,0);
      if (*(char *)((int)this + 9) != '\0') {
        iVar8 = *(int *)((int)this + 0x10) * 0x118;
        iVar4 = *(int *)(*(int *)((int)this + 0xc) + 0x60);
        uVar5 = *(undefined4 *)(iVar8 + 0x30 + iVar4);
        uVar11 = *(undefined4 *)(iVar8 + 0x34 + iVar4);
        uVar9 = FUN_0054e8f0((int)this_00);
        if (uVar9 < CONCAT44(uVar11,uVar5)) {
          FUN_0054e8c0(this_00,*(undefined4 *)(*(int *)((int)this + 0xc) + 0x18),uVar5,uVar11);
        }
      }
      GHIDRA_PART(uchar, uStack_18, 2) = '\x01';
    }
  }
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 0x24))((void *)(*(int *)((int)this + 0x24)));
    piVar6 = *(int **)((int)this + 0x24);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x24) = 0;
      (**(code **)(*piVar6 + 8))((void *)(piVar6));
    }
  }
  if ((GHIDRA_PART(uchar, uStack_18, 2) == '\0') && (GHIDRA_PART(uchar, uStack_18, 3) == '\0')) {
    FUN_0054eb10(this_00,(uint *)((int)this + 0x14),'\x01');
  }
  return GHIDRA_PART(uchar, uStack_18, 2);
}
#undef uStack_18
#undef piStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00617420 @ 0x00617420 (SporeApp(V2).c:275815)
#undef DAT_015f5264
#define DAT_015f5264 (*(int * *)GIMG(0x15f5264))
undefined4 * FUN_00617420(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00616500(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5264;
    DAT_015f5264 = this;
  }
  return this;
}
#undef DAT_015f5264
#define DAT_015f5264 (*(undefined * *)GIMG(0x15f5264))

// FUN_00617450 @ 0x00617450 (SporeApp(V2).c:275828) [vcall_this]
#undef DAT_015f52c4
#define DAT_015f52c4 (*(undefined * *)GIMG(0x15f52c4))
undefined4 * FUN_00617450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fc598;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f52c4;
    DAT_015f52c4 = this;
  }
  return this;
}
#undef DAT_015f52c4
#define DAT_015f52c4 (*(undefined4 * *)GIMG(0x15f52c4))

// FUN_00617490 @ 0x00617490 (SporeApp(V2).c:275845) [vcall_this]
#undef DAT_015f5304
#define DAT_015f5304 (*(undefined * *)GIMG(0x15f5304))
undefined4 * FUN_00617490(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fc5bc;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 8))((void *)(*(int *)((int)this + 0xc)));
  }
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 8))((void *)(*(int *)((int)this + 8)));
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5304;
    DAT_015f5304 = this;
  }
  return this;
}
#undef DAT_015f5304
#define DAT_015f5304 (*(undefined4 * *)GIMG(0x15f5304))

// FUN_006174e0 @ 0x006174e0 (SporeApp(V2).c:275865)
void FUN_006174e0(void *this, uint param_1)
{
  void *_Dst;
  void *_Src;
  uint uVar1;
  
  _Src = *(void **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this;
  if (param_1 < uVar1) {
    _Dst = (void *)(*(int *)this + param_1);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,1);
      *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
    }
  }
  else if (uVar1 < param_1) {
    FUN_00616960(this,(int *)(param_1 - uVar1),0);
    return;
  }
  return;
}

// FUN_00617530 @ 0x00617530 (SporeApp(V2).c:275890)
void FUN_00617530(int param_1, int param_2, int param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  while( true ) {
    iVar4 = param_4 * 2;
    iVar5 = iVar4 + 2;
    if (param_3 <= iVar5) break;
    iVar2 = *(int *)(param_6 + 0x60);
    iVar6 = *(int *)(param_1 + iVar5 * 4) * 0x118;
    iVar3 = *(int *)(iVar6 + 0x34 + iVar2);
    iVar7 = *(int *)(param_1 + -4 + iVar5 * 4) * 0x118;
    iVar1 = *(int *)(iVar7 + 0x34 + iVar2);
    if ((iVar1 <= iVar3) &&
       ((iVar1 < iVar3 || (*(uint *)(iVar7 + 0x30 + iVar2) < *(uint *)(iVar6 + 0x30 + iVar2))))) {
      iVar5 = iVar4 + 1;
    }
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + iVar5 * 4);
    param_4 = iVar5;
  }
  if (iVar5 == param_3) {
    *(undefined4 *)(param_1 + param_4 * 4) = *(undefined4 *)(param_1 + -4 + iVar5 * 4);
    param_4 = iVar4 + 1;
  }
  FUN_00616a00(param_1,param_2,param_4,param_5,param_6);
  return;
}

// FUN_006175c0 @ 0x006175c0 (SporeApp(V2).c:275927) [ci_lift, frame, vcall_this]
void FUN_006175c0_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x40);
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  iVar3 = FUN_0067cb30();
  pvVar6 = *(void **)(iVar3 + 0x58);
  if (pvVar6 != (void *)0x0) {
    local_14[2] = 0;
    local_14[3] = 0;
    local_14[4] = 0;
    local_38 = pvVar6;
    local_14[0] = EA_Hash_FNV1_String8((byte *)*param_2,0x811c9dc5,0);
    piVar7 = *(int **)(param_1 + 4);
    local_14[1] = 0xffffffff;
    puVar9 = (undefined4 *)*piVar7;
    piVar8 = piVar7;
    if (puVar9 == (undefined4 *)0x0) {
      piVar8 = piVar7 + 1;
      iVar3 = piVar7[1];
      while (iVar3 == 0) {
        piVar8 = piVar8 + 1;
        iVar3 = *piVar8;
      }
      puVar9 = (undefined4 *)*piVar8;
    }
    local_34 = (undefined4 *)piVar7[*(int *)(param_1 + 8)];
    if (puVar9 != local_34) {
      do {
        local_2c = 0;
        local_28 = 0;
        local_24 = 0;
        uVar4 = FUN_0054e460(pvVar6,*puVar9,puVar9[1],&local_2c);
        if ((char)uVar4 != '\0') {
          local_20 = local_2c;
          local_18 = local_24;
          local_1c = 0x30bdee3;
          local_3c = (int *)0x0;
          piVar5 = (int *)FUN_0067dcd0();
          piVar7 = local_3c;
          if (local_3c != (int *)0x0) {
            local_3c = (int *)0x0;
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
          cVar1 = (**(code **)(*piVar5 + 0xc))((void *)(piVar5), &local_20,&local_3c,0,0,0,0);
          if (cVar1 != '\0') {
            if (local_3c == (int *)0x0) {
              pvVar6 = (void *)0x0;
            }
            else {
              pvVar6 = (void *)(**(code **)(*local_3c + 0xc))((void *)(local_3c), 0x30bdee3);
            }
            bVar2 = FUN_00551ff0(pvVar6,param_2);
            if (bVar2) {
              local_3c[2] = local_20;
              local_3c[3] = local_1c;
              local_3c[4] = local_18;
              piVar7 = (int *)FUN_006b1f90();
              FUN_006ac0a0(10,local_3c);
              FUN_006ad010(local_3c);
              FUN_00616d60((int)local_3c,piVar7);
              local_14[2] = local_2c;
              local_14[3] = local_28;
              local_14[4] = local_24;
              piVar7 = (int *)GetServer();
              (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x64e331c,local_14,0);
            }
          }
          if (local_3c != (int *)0x0) {
            (**(code **)(*local_3c + 4))((void *)(local_3c));
          }
        }
        puVar9 = (undefined4 *)puVar9[2];
        while (puVar9 == (undefined4 *)0x0) {
          piVar7 = piVar8 + 1;
          piVar8 = piVar8 + 1;
          puVar9 = (undefined4 *)*piVar7;
        }
        pvVar6 = local_38;
      } while (puVar9 != local_34);
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_006177b0 @ 0x006177b0 (SporeApp(V2).c:276037) [ci_lift, frame, ramvar, vcall_this]
void FUN_006177b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xe8);
  extern undefined4 _DAT_00000008;
  extern undefined4 _DAT_0000000c;
  extern undefined4 uRam00000010;
  byte *pbVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
#define auStack_e8 GHIDRA_FARR(undefined4, [9], 0xe8)
#define auStack_c4 GHIDRA_FARR(undefined4, [2], 0xc4)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FARR(undefined1, [16], 0x48)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define local_24 GHIDRA_FARR(undefined1, [16], 0x24)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
  
  local_68 = (undefined4 *)0x0;
  local_64 = (undefined4 *)0x0;
  local_60 = 0;
  piVar7 = (int *)FUN_0067cb40();
  iVar11 = *piVar7;
  pbVar1 = (byte *)*param_1;
  puVar8 = (undefined4 *)FUN_00558830((int)local_24);
  uVar9 = EA_Hash_FNV1_String8(pbVar1,0x811c9dc5,0);
  puVar10 = FUN_00558960(local_48,0x3cc89b1,0,uVar9);
  pcVar2 = *(code **)(iVar11 + 0x34);
  puVar12 = auStack_c4;
  for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar12 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar12 = puVar12 + 1;
  }
  puVar8 = auStack_e8;
  for (iVar11 = 9; iVar11 != 0; iVar11 = iVar11 + -1) {
    *puVar8 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar8 = puVar8 + 1;
  }
  (*pcVar2)(piVar7,&local_68);
  for (uVar9 = uStack_38; uVar9 < uStack_34; uVar9 = uVar9 + 0x24) {
    FUN_006066f0(uVar9);
  }
  uVar9 = uStack_14;
  if ((uStack_38 != 0) && (*(int *)(uStack_38 - 4) != 0)) {
    FUN_00f47380(uStack_38);
    uVar9 = uStack_14;
  }
  for (; uVar9 < uStack_10; uVar9 = uVar9 + 0x24) {
    FUN_006066f0(uVar9);
  }
  if ((uStack_14 != 0) && (*(int *)(uStack_14 - 4) != 0)) {
    FUN_00f47380(uStack_14);
  }
  EA_Hash_FNV1_String8((byte *)*param_1,0x811c9dc5,0);
  puVar8 = local_64;
  for (puVar10 = local_68; puVar10 != puVar8; puVar10 = puVar10 + 3) {
    uVar3 = *puVar10;
    uVar4 = puVar10[2];
    uStack_4c = uVar4;
    piVar7 = (int *)FUN_0067dcd0();
    cVar5 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7));
    if ((cVar5 != '\0') && (bVar6 = FUN_00551ff0((void *)0x0,param_1), bVar6)) {
      _DAT_0000000c = 0x30bdee3;
      _DAT_00000008 = uVar3;
      uRam00000010 = uVar4;
      piVar7 = (int *)FUN_006b1f90();
      FUN_006ac0a0(10,(int *)0x0);
      FUN_006ad010((int *)0x0);
      auStack_c4[1] = 0x6179d3;
      FUN_00616d60(0,piVar7);
      piVar7 = (int *)GetServer();
      (**(code **)(*piVar7 + 0x14))((void *)(piVar7));
    }
  }
  if ((local_68 != (undefined4 *)0x0) && (local_68[-1] != 0)) {
    FUN_00f47380((int)local_68);
  }
  return;
}
#undef auStack_e8
#undef auStack_c4
#undef local_68
#undef local_64
#undef local_60
#undef uStack_4c
#undef local_48
#undef uStack_38
#undef uStack_34
#undef local_24
#undef uStack_14
#undef uStack_10

// FUN_00617a40 @ 0x00617a40 (SporeApp(V2).c:276131) [vcall_this]
void FUN_00617a40(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013fc5e0;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[7];
  if ((1 < param_1[9] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00617b10 @ 0x00617b10 (SporeApp(V2).c:276168) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00617b10_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FARR(undefined4 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = *(undefined **)((int)this + 8);
  if (local_10 != *(undefined **)((int)this + 0xc)) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bad;
    FUN_00621460(0x539f69d,&local_10);
    local_18[0] = (undefined4 *)0x0;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0093c430(puVar3);
    }
    puVar3 = local_18[0];
    if (local_18[0] != (undefined4 *)0x0) {
      piVar1 = local_18[0] + 1;
      local_18[0] = (undefined4 *)0x0;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    uVar5 = FUN_00944450(local_10,piVar4,local_18);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00944660(local_18[0],"uri",*(char **)((int)this + 8));
      if ((char)uVar5 != '\0') {
        local_18[0][0x365] = &PTR_PTR_015206f0;
        LOCK();
        local_18[0][1] = local_18[0][1] + 1;
        UNLOCK();
        *param_1 = local_18[0];
        FUN_0060d210((int *)local_18);
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
          local_10 = (undefined *)FUN_00f47380((int)local_10);
        }
        return CONCAT31((int3)((uint)local_10 >> 8),1);
      }
    }
    if (local_18[0] != (undefined4 *)0x0) {
      piVar4 = local_18[0] + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_18[0] != (undefined4 *)0x0) {
          (**(code **)*local_18[0])(1);
        }
      }
    }
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00617c90 @ 0x00617c90 (SporeApp(V2).c:276252) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00617c90_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FARR(undefined4 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = *(undefined **)((int)this + 8);
  if (local_10 != *(undefined **)((int)this + 0xc)) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bad;
    FUN_00621460(0x539f705,&local_10);
    local_18[0] = (undefined4 *)0x0;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0093c430(puVar3);
    }
    puVar3 = local_18[0];
    if (local_18[0] != (undefined4 *)0x0) {
      piVar1 = local_18[0] + 1;
      local_18[0] = (undefined4 *)0x0;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    uVar5 = FUN_00944450(local_10,piVar4,local_18);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00944660(local_18[0],"uri",*(char **)((int)this + 8));
      if ((char)uVar5 != '\0') {
        local_18[0][0x365] = &PTR_PTR_015206f0;
        LOCK();
        local_18[0][1] = local_18[0][1] + 1;
        UNLOCK();
        *param_1 = local_18[0];
        FUN_0060d210((int *)local_18);
        if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
          local_10 = (undefined *)FUN_00f47380((int)local_10);
        }
        return CONCAT31((int3)((uint)local_10 >> 8),1);
      }
    }
    if (local_18[0] != (undefined4 *)0x0) {
      piVar4 = local_18[0] + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_18[0] != (undefined4 *)0x0) {
          (**(code **)*local_18[0])(1);
        }
      }
    }
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00617e80 @ 0x00617e80 (SporeApp(V2).c:276336)
void FUN_00617e80(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc698;
  iVar1 = param_1[0x11];
  if ((1 < param_1[0x13] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xd];
  if ((1 < param_1[0xf] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[9];
  if ((1 < param_1[0xb] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((1 < param_1[7] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00617f10 @ 0x00617f10 (SporeApp(V2).c:276368) [ci_lift, frame, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00617f10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 ** ppuRam00000d94;
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define pcStack_18 GHIDRA_FVAR(char *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Pollinator",0);
  uVar6 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = FUN_00946dc0(puVar3);
    uVar6 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        puStack_14 = (undefined4 *)0x0;
      }
      else {
        puStack_14 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(puStack_14,1,1.0);
      cVar2 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4), "locale",*(undefined4 *)(param_1 + 0x44));
      iVar7 = *piVar4;
      if (cVar2 != '\0') {
        cVar2 = (**(code **)(iVar7 + 0x54))("myEmail",*(undefined4 *)(param_1 + 0x14));
        iVar7 = *piVar4;
        if (cVar2 != '\0') {
          cVar2 = (**(code **)(iVar7 + 0x54))("destEmail",*(undefined4 *)(param_1 + 0x24));
          iVar7 = *piVar4;
          if (cVar2 != '\0') {
            cVar2 = (**(code **)(iVar7 + 0x54))("msgTxt",*(undefined4 *)(param_1 + 0x34));
            if (cVar2 != '\0') {
              piVar5 = (int *)FUN_0067dcd0();
              piVar5 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), param_1 + 8);
              if (piVar5 != (int *)0x0) {
                iVar7 = *piVar5;
                uVar11 = 0;
                uVar10 = 1;
                uVar9 = 6;
                uVar8 = 1;
                piVar5 = FUN_00c463d0((int *)&stack0xffffffe0);
                cVar2 = (**(code **)(iVar7 + 0x34))(param_1 + 8,piVar5,uVar8,uVar9,uVar10,uVar11);
                if (cVar2 != '\0') {
                  uVar8 = (**(code **)(_DAT_00000000 + 0x18))();
                  cVar2 = (**(code **)(*piVar4 + 0x50))
                                    ((void *)(piVar4), "imagedata",uVar8,"image/jpeg","postcard.tmp",0);
                  if (cVar2 != '\0') {
                    pcStack_18 = &_Src_01667bac;
                    puStack_14 = (undefined4 *)&_Src_01667bac;
                    puStack_10 = &DAT_01667bad;
                    FUN_00621460(0x53c3e41,&pcStack_18);
                    pcVar1 = pcStack_18;
                    piVar5 = FUN_0060d240((int *)&stack0xffffffdc);
                    uVar8 = FUN_00945b20(pcVar1,piVar4,piStack_1c,piVar5);
                    if ((char)uVar8 != '\0') {
                      LOCK();
                      _DAT_00000004 = _DAT_00000004 + 1;
                      UNLOCK();
                      ppuRam00000d94 = &PTR_PTR_015206f0;
                      *puStack_4 = 0;
                      FUN_0060d210((int *)&stack0xffffffdc);
                      FUN_00530670((int *)&pcStack_18);
                      uVar8 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
                      return CONCAT31((int3)((uint)uVar8 >> 8),1);
                    }
                    FUN_0060d210((int *)&stack0xffffffdc);
                    FUN_00530670((int *)&pcStack_18);
                  }
                }
              }
            }
            iVar7 = *piVar4;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}
#undef piStack_1c
#undef pcStack_18
#undef puStack_14
#undef puStack_10
#undef puStack_4

// FUN_00618150 @ 0x00618150 (SporeApp(V2).c:276466)
void FUN_00618150(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc6cc;
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_006181c0 @ 0x006181c0 (SporeApp(V2).c:276492) [ci_lift, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_006181c0_ghidra(int param_1)
{
  extern undefined4 _DAT_00000004;
  extern undefined4 ** ppuRam00000d94;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puStack_4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Pollinator",0);
  uVar6 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = (int *)FUN_00946c50(puVar2);
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(this_00,1,1.0);
      cVar1 = (**(code **)(*piVar3 + 0x48))((void *)(piVar3), "Email",*(undefined4 *)(param_1 + 8));
      iVar7 = *piVar3;
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(iVar7 + 0x48))("Passwd",*(undefined4 *)(param_1 + 0x18));
        iVar7 = *piVar3;
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(iVar7 + 0x48))("service","youtube");
          iVar7 = *piVar3;
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(iVar7 + 0x48))("source",*(undefined4 *)(param_1 + 0x28));
            if (cVar1 != '\0') {
              FUN_00621460(0x55bd0c8,&stack0xffffffe8);
              piVar4 = FUN_0060d240((int *)&stack0xffffffe4);
              uVar5 = FUN_00945b20(&_Src_01667bac,piVar3,this_00,piVar4);
              if ((char)uVar5 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *puStack_4 = 0;
                FUN_0060d210((int *)&stack0xffffffe4);
                FUN_00530670((int *)&stack0xffffffe8);
                uVar5 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
                return CONCAT31((int3)((uint)uVar5 >> 8),1);
              }
              FUN_0060d210((int *)&stack0xffffffe4);
              FUN_00530670((int *)&stack0xffffffe8);
            }
            iVar7 = *piVar3;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}

// FUN_00618370 @ 0x00618370 (SporeApp(V2).c:276561)
void FUN_00618370(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc6f8;
  iVar1 = param_1[0x19];
  if ((1 < param_1[0x1b] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x12];
  if ((1 < param_1[0x14] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00618430 @ 0x00618430 (SporeApp(V2).c:276597)
void FUN_00618430(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013fc71c;
  iVar1 = param_1[0xe];
  if ((1 < param_1[0x10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((1 < param_1[0xc] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_006184c0 @ 0x006184c0 (SporeApp(V2).c:276627) [ci_lift, ramvar, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_006184c0_ghidra(int param_1)
{
  extern undefined4 _DAT_00000004;
  extern undefined4 ** ppuRam00000d94;
  undefined4 stack0xffffffe4;
  undefined4 stack0xffffffe8;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *this_00;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 *puStack_4;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Pollinator",0);
  uVar6 = 0;
  if (puVar2 != (undefined4 *)0x0) {
    piVar3 = FUN_00946dc0(puVar2);
    uVar6 = 0;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(this_00,1,1.0);
      cVar1 = (**(code **)(*piVar3 + 0x54))((void *)(piVar3), "locale",*(undefined4 *)(param_1 + 0x38));
      iVar7 = *piVar3;
      if (cVar1 != '\0') {
        cVar1 = (**(code **)(iVar7 + 0x54))("myEmail",*(undefined4 *)(param_1 + 8));
        iVar7 = *piVar3;
        if (cVar1 != '\0') {
          cVar1 = (**(code **)(iVar7 + 0x54))("destEmail",*(undefined4 *)(param_1 + 0x18));
          iVar7 = *piVar3;
          if (cVar1 != '\0') {
            cVar1 = (**(code **)(iVar7 + 0x54))("msgTxt",*(undefined4 *)(param_1 + 0x28));
            if (cVar1 != '\0') {
              FUN_00621460(0x56cded4,&stack0xffffffe8);
              piVar4 = FUN_0060d240((int *)&stack0xffffffe4);
              uVar5 = FUN_00945b20(&_Src_01667bac,piVar3,this_00,piVar4);
              if ((char)uVar5 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *puStack_4 = 0;
                FUN_0060d210((int *)&stack0xffffffe4);
                FUN_00530670((int *)&stack0xffffffe8);
                uVar5 = (**(code **)(*piVar3 + 8))((void *)(piVar3));
                return CONCAT31((int3)((uint)uVar5 >> 8),1);
              }
              FUN_0060d210((int *)&stack0xffffffe4);
              FUN_00530670((int *)&stack0xffffffe8);
            }
            iVar7 = *piVar3;
          }
        }
      }
      uVar6 = (**(code **)(iVar7 + 8))();
    }
  }
  return uVar6 & 0xffffff00;
}

// FUN_00618670 @ 0x00618670 (SporeApp(V2).c:276696) [ci_lift, frame, vcall_this]
undefined4 FUN_00618670_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
#define local_50 GHIDRA_FVAR(char *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define acStack_40 GHIDRA_FARR(char, [64], 0x40)
  
  if (*(int *)((int)this + 8) != 0) {
    local_50 = &_Src_01667bac;
    local_4c = &_Src_01667bac;
    local_48 = &DAT_01667bad;
    FUN_00621460(0x5ffeebf,&local_50);
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xd98,"Pollinator",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_009442e0(puVar2);
      if (puVar2 != (undefined4 *)0x0) {
        LOCK();
        puVar2[1] = puVar2[1] + 1;
        UNLOCK();
      }
    }
    FUN_009438c0(puVar2,4);
    FUN_00942f70(puVar2,local_50);
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_0093c430(puVar3);
    }
    piVar1 = (int *)puVar2[0x364];
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      puVar2[0x364] = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    piVar4 = *(int **)((int)this + 8);
    piVar1 = (int *)puVar2[0x363];
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      puVar2[0x363] = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    iVar5 = (**(code **)(**(int **)((int)this + 8) + 0x2c))((void *)(*(int *)((int)this + 8)));
    if (iVar5 != -1) {
      FUN_00938470((int)acStack_40);
      FUN_00944db0(puVar2 + 0xbd,0x26,acStack_40);
      FUN_00944db0(puVar2 + 0xbd,0x2a,"text/xml");
      piVar4 = puVar2 + 1;
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
      puVar2[0x365] = &PTR_PTR_015206f0;
      *param_1 = puVar2;
      LOCK();
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
      if ((1 < (int)local_48 - (int)local_50) && (local_50 != (char *)0x0)) {
        local_50 = (char *)FUN_00f47380((int)local_50);
      }
      return CONCAT31((int3)((uint)local_50 >> 8),1);
    }
    if (puVar2 != (undefined4 *)0x0) {
      piVar4 = puVar2 + 1;
      LOCK();
      iVar5 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar5 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        (**(code **)*puVar2)((void *)(puVar2), 1);
      }
    }
    if ((1 < (int)local_48 - (int)local_50) && (local_50 != (char *)0x0)) {
      FUN_00f47380((int)local_50);
    }
  }
  piVar4 = (int *)SP_MessageServer();
  uVar6 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x60ba744,0,0);
  return uVar6 & 0xffffff00;
}
#undef local_50
#undef local_4c
#undef local_48
#undef acStack_40

// FUN_00618890 @ 0x00618890 (SporeApp(V2).c:276807)
undefined4 * FUN_00618890(undefined4 *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_3[1];
  iVar2 = *param_2;
  iVar3 = *param_3;
  iVar4 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00475ab0(param_1,((iVar1 - iVar2) - iVar3) + iVar4 + 1);
  *(undefined1 *)param_1[1] = 0;
  FUN_00455d60(param_1,(undefined1 *)*param_2,(undefined1 *)param_2[1]);
  FUN_00455d60(param_1,(undefined1 *)*param_3,(undefined1 *)param_3[1]);
  return param_1;
}

// FUN_006188f0 @ 0x006188f0 (SporeApp(V2).c:276831) [code_label, frame]
int * FUN_006188f0(void *this, undefined4 param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00618965();
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1;
  }
  iVar1 = Vsnprintf8(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_00618965;
        FUN_006174e0(this,uVar4);
        iVar1 = Vsnprintf8(*(int *)this + iVar3,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    FUN_006174e0(this,iVar1 + iVar3);
    iVar1 = Vsnprintf8(*(int *)this + iVar3,iVar1 + 1,param_1,param_2);
LAB_00618965: ;
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1 + iVar3;
  return this;
}
#undef local_8

// FUN_006189e0 @ 0x006189e0 (SporeApp(V2).c:276880) [ci_lift, unknown_ret]
undefined4 FUN_006189e0_ghidra(int *param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_3 * 0x118;
  do {
    while( true ) {
      iVar3 = *param_1;
      iVar4 = *(int *)(param_4 + 0x60);
      iVar6 = iVar3 * 0x118;
      iVar5 = *(int *)(iVar6 + 0x34 + iVar4);
      iVar2 = *(int *)(iVar7 + 0x34 + iVar4);
      if ((iVar5 < iVar2) ||
         ((iVar5 <= iVar2 && (*(uint *)(iVar6 + 0x30 + iVar4) <= *(uint *)(iVar7 + 0x30 + iVar4)))))
      break;
      param_1 = param_1 + 1;
    }
    iVar2 = *(int *)(iVar4 + 0x34 + iVar7);
    do {
      piVar1 = param_2 + -1;
      param_2 = param_2 + -1;
      iVar5 = *(int *)(*piVar1 * 0x118 + 0x34 + iVar4);
      if (iVar2 < iVar5) break;
    } while ((iVar5 < iVar2) ||
            (*(uint *)(*piVar1 * 0x118 + 0x30 + iVar4) < *(uint *)(iVar4 + 0x30 + iVar7)));
    if (param_2 <= param_1) {
      return GHIDRA_UNKNOWN_RET;
    }
    *param_1 = *param_2;
    *param_2 = iVar3;
    param_1 = param_1 + 1;
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00618a60 @ 0x00618a60 (SporeApp(V2).c:276923)
void FUN_00618a60(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - param_1 >> 2;
  if (1 < iVar3) {
    iVar2 = (iVar3 + -2 >> 1) + 1;
    do {
      iVar1 = iVar2 * 4;
      iVar2 = iVar2 + -1;
      FUN_00617530(param_1,iVar2,iVar3,iVar2,*(int *)(param_1 + -4 + iVar1),param_3);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00618aa0 @ 0x00618aa0 (SporeApp(V2).c:276944)
void FUN_00618aa0(int *param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_2 - (int)param_1 >> 2;
  if (1 < iVar2) {
    piVar3 = (int *)(param_2 + -4);
    do {
      iVar1 = *piVar3;
      *piVar3 = *param_1;
      FUN_00617530((int)param_1,0,iVar2 + -1,0,iVar1,param_3);
      piVar3 = piVar3 + -1;
      iVar2 = (4 - (int)param_1) + (int)piVar3 >> 2;
    } while (1 < iVar2);
  }
  return;
}

// FUN_00618af0 @ 0x00618af0 (SporeApp(V2).c:276967)
undefined4 * FUN_00618af0(void *this, undefined4 *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined1 *puVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  iVar1 = param_1[1];
  _Src = (void *)*param_1;
  _Size = iVar1 - (int)_Src;
  FUN_00616aa0(this,_Size + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,_Src,_Size);
  puVar2 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 4) = puVar2;
  *puVar2 = 0;
  return this;
}

// FUN_00618b50 @ 0x00618b50 (SporeApp(V2).c:276994)
#undef DAT_015f53f4
#define DAT_015f53f4 (*(undefined * *)GIMG(0x15f53f4))
undefined4 * FUN_00618b50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00617a40(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f53f4;
    DAT_015f53f4 = this;
  }
  return this;
}
#undef DAT_015f53f4
#define DAT_015f53f4 (*(undefined4 * *)GIMG(0x15f53f4))

// FUN_00618b90 @ 0x00618b90 (SporeApp(V2).c:277007)
undefined4 * FUN_00618b90(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_purecall_013eb938;
  iVar1 = *(int *)((int)this + 0xc);
  if ((1 < *(int *)((int)this + 0x14) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00618bd0 @ 0x00618bd0 (SporeApp(V2).c:277026) [vcall_this]
void FUN_00618bd0(int param_1, int param_2, char *param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2[3] = 0;
    puVar2[4] = 0;
    puVar2[5] = 0;
    FUN_0057cc10(puVar2 + 3,param_3);
    *puVar2 = &PTR_purecall_013eb938;
    puVar2[1] = &PTR_FUN_013ef094;
    LOCK();
    puVar2[2] = 0;
    UNLOCK();
    *puVar2 = &PTR_FUN_013fc748;
    puVar2[1] = &PTR_LAB_013fc744;
  }
  uVar3 = 1 << ((byte)param_2 & 0x1f);
  if (((*(uint *)(param_1 + 0x38) & uVar3) != 0) &&
     (piVar1 = *(int **)(param_1 + 8 + param_2 * 8), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  *(undefined4 **)(param_1 + 8 + param_2 * 8) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(uint *)(param_1 + 0x38) = *(uint *)(param_1 + 0x38) | uVar3;
  return;
}

// FUN_00618c70 @ 0x00618c70 (SporeApp(V2).c:277065)
void FUN_00618c70(int param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *this;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)(param_1 + 8);
  this = param_2 + 0x15;
  if (puVar1 != this) {
    FUN_00454cb0(this,(void *)*puVar1,*(undefined1 **)(param_1 + 0xc));
  }
  uVar3 = EA_Hash_FNV1_String8((byte *)*this,0x811c9dc5,1);
  param_2[0x19] = uVar3;
  if ((undefined4 *)(param_1 + 0x1c) != param_2 + 6) {
    FUN_00423650(param_2 + 6,*(void **)(param_1 + 0x1c),*(undefined2 **)(param_1 + 0x20));
  }
  if ((undefined4 *)(param_1 + 0x2c) != param_2 + 10) {
    FUN_00423650(param_2 + 10,*(void **)(param_1 + 0x2c),*(undefined2 **)(param_1 + 0x30));
  }
  param_2[0xe] = *(undefined4 *)(param_1 + 0x40);
  param_2[0xf] = *(undefined4 *)(param_1 + 0x44);
  param_2[0x10] = *(undefined4 *)(param_1 + 0x48);
  if ((undefined4 *)(param_1 + 0x50) != param_2 + 0x11) {
    FUN_00454cb0(param_2 + 0x11,*(void **)(param_1 + 0x50),*(undefined1 **)(param_1 + 0x54));
  }
  uVar4 = FUN_005419c0((char *)*puVar1);
  param_2[0x1a] = uVar4;
  iVar2 = *(int *)(param_1 + 0x4c);
  if (iVar2 != 0) {
    if ((undefined4 *)(iVar2 + 8) != param_2) {
      FUN_00423650(param_2,*(void **)(iVar2 + 8),*(undefined2 **)(iVar2 + 0xc));
    }
    iVar2 = *(int *)(param_1 + 0x4c);
    param_2[4] = *(undefined4 *)(iVar2 + 0x18);
    param_2[5] = *(undefined4 *)(iVar2 + 0x1c);
  }
  return;
}

// FUN_00618d40 @ 0x00618d40 (SporeApp(V2).c:277109)
void FUN_00618d40(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  *(undefined ***)this = &PTR_FUN_013fc5e0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  *(undefined4 *)((int)this + 0x18) = param_4;
  *(undefined **)((int)this + 0x1c) = &_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &DAT_01667bad;
  *(int *)((int)this + 0x30) = (int)this + 0x48;
  *(int *)((int)this + 0x34) = (int)this + 0x48;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0x38) = (int)this + 0xe8;
  *(undefined1 *)((int)this + 0xe8) = 0;
  return;
}

// FUN_00618da0 @ 0x00618da0 (SporeApp(V2).c:277133)
undefined4 * FUN_00618da0(void *this, undefined4 param_1, char *param_2, undefined4 param_3)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc5e0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x1c),param_2);
  *(int *)((int)this + 0x30) = (int)this + 0x48;
  *(int *)((int)this + 0x34) = (int)this + 0x48;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(int *)((int)this + 0x38) = (int)this + 0xe8;
  *(undefined1 *)((int)this + 0xe8) = 0;
  return this;
}

// FUN_00618e00 @ 0x00618e00 (SporeApp(V2).c:277157)
#undef DAT_015f5488
#define DAT_015f5488 (*(undefined * *)GIMG(0x15f5488))
undefined4 * FUN_00618e00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fc604;
  FUN_00617a40(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5488;
    DAT_015f5488 = this;
  }
  return this;
}
#undef DAT_015f5488
#define DAT_015f5488 (*(undefined4 * *)GIMG(0x15f5488))

// FUN_00618e30 @ 0x00618e30 (SporeApp(V2).c:277171)
#undef DAT_015f55b0
#define DAT_015f55b0 (*(undefined * *)GIMG(0x15f55b0))
undefined4 * FUN_00618e30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fc628;
  if (*(int *)((int)this + 0xf8) != 0) {
    FUN_00f47380(*(int *)((int)this + 0xf8));
  }
  FUN_00617a40(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f55b0;
    DAT_015f55b0 = this;
  }
  return this;
}
#undef DAT_015f55b0
#define DAT_015f55b0 (*(undefined4 * *)GIMG(0x15f55b0))

// FUN_00618e70 @ 0x00618e70 (SporeApp(V2).c:277188) [vcall_this]
void FUN_00618e70(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013fc754;
  puVar1 = (undefined4 *)param_1[2];
  if (puVar1 != (undefined4 *)0x0) {
    param_1[2] = 0;
    iVar2 = puVar1[1];
    puVar1[1] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      puVar1[1] = 1;
      (**(code **)*puVar1)((void *)(puVar1), 1);
    }
  }
  FUN_005687d0(param_1[0x15],param_1[0x16]);
  param_1[0x17] = 0;
  if (1 < (uint)param_1[0x16]) {
    FUN_00f47380(param_1[0x15]);
  }
  FUN_005687d0(param_1[0xd],param_1[0xe]);
  param_1[0xf] = 0;
  if (1 < (uint)param_1[0xe]) {
    FUN_00f47380(param_1[0xd]);
  }
  iVar2 = param_1[8];
  if ((1 < param_1[10] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[4];
  if ((1 < param_1[6] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00618f60 @ 0x00618f60 (SporeApp(V2).c:277235) [ci_lift, frame, regvars]
undefined4 FUN_00618f60_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *this_00;
  int iVar1;
  uint in_EAX;
  undefined *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  iVar1 = *(int *)((int)this + 8);
  if (iVar1 != 0) {
    in_EAX = (*(int *)(iVar1 + 100) - *(int *)(iVar1 + 0x60)) / 0x118;
    if (*(uint *)((int)this + 0xc) <= in_EAX) {
      local_14 = *(uint *)((int)this + 0xc) * 0x118 + *(int *)(iVar1 + 0x60);
      puVar2 = FUN_006b1f90();
      in_EAX = 0;
      if (puVar2 != (undefined *)0x0) {
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xac,"Pollinator",0);
        if (puVar3 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_004b9c70(puVar3);
        }
        piVar5 = (int *)((int)this + 0x20);
        FUN_00b5f950(piVar5,piVar4);
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x42d0,"Pollinator",0);
        if (puVar3 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = FUN_005cbec0(puVar3);
        }
        this_00 = (int *)((int)this + 0x1c);
        FUN_00572620(this_00,piVar4);
        FUN_005cbd30((void *)*this_00,(undefined4 *)*piVar5);
        iVar1 = *piVar5;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((int)this + 0x18);
        local_18 = (void *)0x0;
        if (*this_00 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(*this_00 + 8);
        }
        uVar6 = *(undefined4 *)(local_14 + 0xb8);
        piVar5 = FUN_0060d240((int *)&local_18);
        uVar6 = FUN_00944450(uVar6,piVar4,piVar5);
        if ((char)uVar6 != '\0') {
          LOCK();
          *(int *)((int)local_18 + 4) = *(int *)((int)local_18 + 4) + 1;
          UNLOCK();
          local_10 = (char *)0x0;
          local_c = (char *)0x0;
          local_8 = (char *)0x0;
          local_10 = (char *)DoAllocateBuckets_e68c90(8,"Editor",0);
          local_8 = local_10 + 8;
          builtin_strncpy(local_10,"context",8);
          local_c = local_10 + 7;
          FUN_00944a10(local_18,&local_10,(undefined4 *)(*(int *)((int)this + 8) + 8));
          if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
            FUN_00f47380((int)local_10);
          }
          *(undefined ***)((int)local_18 + 0xd94) = &PTR_PTR_015206f0;
          *param_1 = local_18;
        }
        uVar6 = FUN_0060d210((int *)&local_18);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00619150 @ 0x00619150 (SporeApp(V2).c:277321)
undefined4 * FUN_00619150(void *this, char *param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc64c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 8),param_1);
  return this;
}

// FUN_00619180 @ 0x00619180 (SporeApp(V2).c:277335)
#undef DAT_015f53d4
#define DAT_015f53d4 (*(undefined * *)GIMG(0x15f53d4))
undefined4 * FUN_00619180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013fc64c;
  iVar1 = *(int *)((int)this + 8);
  if ((1 < *(int *)((int)this + 0x10) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f53d4;
    DAT_015f53d4 = this;
  }
  return this;
}
#undef DAT_015f53d4
#define DAT_015f53d4 (*(undefined4 * *)GIMG(0x15f53d4))

// FUN_006191d0 @ 0x006191d0 (SporeApp(V2).c:277355)
undefined4 * FUN_006191d0(void *this, char *param_1)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc674;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 8),param_1);
  return this;
}

// FUN_00619200 @ 0x00619200 (SporeApp(V2).c:277369)
#undef DAT_015f5614
#define DAT_015f5614 (*(undefined * *)GIMG(0x15f5614))
undefined4 * FUN_00619200(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013fc674;
  iVar1 = *(int *)((int)this + 8);
  if ((1 < *(int *)((int)this + 0x10) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5614;
    DAT_015f5614 = this;
  }
  return this;
}
#undef DAT_015f5614
#define DAT_015f5614 (*(undefined4 * *)GIMG(0x15f5614))

// FUN_00619250 @ 0x00619250 (SporeApp(V2).c:277389)
undefined4 * FUN_00619250(void *this, undefined4 *param_1, char *param_2, char *param_3, char *param_4, char *param_5)
{
  *(undefined ***)this = &PTR_FUN_013fc698;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = *param_1;
  *(undefined4 *)((int)this + 0xc) = param_1[1];
  *(undefined4 *)((int)this + 0x10) = param_1[2];
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x14),param_2);
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x24),param_3);
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x34),param_4);
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x44),param_5);
  return this;
}

// FUN_006192d0 @ 0x006192d0 (SporeApp(V2).c:277419)
#undef DAT_015f552c
#define DAT_015f552c (*(undefined * *)GIMG(0x15f552c))
undefined4 * FUN_006192d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00617e80(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f552c;
    DAT_015f552c = this;
  }
  return this;
}
#undef DAT_015f552c
#define DAT_015f552c (*(undefined4 * *)GIMG(0x15f552c))

// FUN_00619300 @ 0x00619300 (SporeApp(V2).c:277432)
undefined4 * FUN_00619300(void *this, char *param_1, char *param_2, char *param_3, uint param_4_)
{
  undefined1 param_4 = (undefined1)param_4_;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc6cc;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 8),param_1);
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x18),param_2);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x28),param_3);
  *(undefined1 *)((int)this + 0x38) = param_4;
  return this;
}

// FUN_00619360 @ 0x00619360 (SporeApp(V2).c:277456)
#undef DAT_015f550c
#define DAT_015f550c (*(undefined * *)GIMG(0x15f550c))
undefined4 * FUN_00619360(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00618150(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f550c;
    DAT_015f550c = this;
  }
  return this;
}
#undef DAT_015f550c
#define DAT_015f550c (*(undefined4 * *)GIMG(0x15f550c))

// FUN_00619440 @ 0x00619440 (SporeApp(V2).c:277508)
#undef DAT_015f52a4
#define DAT_015f52a4 (*(undefined * *)GIMG(0x15f52a4))
undefined4 * FUN_00619440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00618370(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f52a4;
    DAT_015f52a4 = this;
  }
  return this;
}
#undef DAT_015f52a4
#define DAT_015f52a4 (*(undefined4 * *)GIMG(0x15f52a4))

// FUN_00619470 @ 0x00619470 (SporeApp(V2).c:277521)
undefined4 * FUN_00619470(void *this, char *param_1, char *param_2, char *param_3, char *param_4)
{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013fc71c;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 8),param_1);
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x18),param_2);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x28),param_3);
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  FUN_0057cc10((undefined4 *)((int)this + 0x38),param_4);
  return this;
}

// FUN_006194e0 @ 0x006194e0 (SporeApp(V2).c:277548)
#undef DAT_015f55f4
#define DAT_015f55f4 (*(undefined * *)GIMG(0x15f55f4))
undefined4 * FUN_006194e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00618430(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f55f4;
    DAT_015f55f4 = this;
  }
  return this;
}
#undef DAT_015f55f4
#define DAT_015f55f4 (*(undefined4 * *)GIMG(0x15f55f4))

// FUN_00619510 @ 0x00619510 (SporeApp(V2).c:277561) [ci_lift, regvars, stackref]
undefined4 * FUN_00619510_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_006188f0(param_1,param_2,(uint *)&stack0x0000000c);
  return param_1;
}

// FUN_00619530 @ 0x00619530 (SporeApp(V2).c:277571)
void FUN_00619530(int *param_1, int *param_2, int *param_3, int param_4)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  
  FUN_00618a60((int)param_1,(int)param_2,param_4);
  for (piVar6 = param_2; piVar6 < param_3; piVar6 = piVar6 + 1) {
    iVar2 = *piVar6;
    iVar3 = *(int *)(param_4 + 0x60);
    iVar5 = iVar2 * 0x118;
    iVar4 = *(int *)(iVar5 + 0x34 + iVar3);
    iVar1 = *(int *)(*param_1 * 0x118 + 0x34 + iVar3);
    if ((iVar1 <= iVar4) &&
       ((iVar1 < iVar4 ||
        (*(uint *)(*param_1 * 0x118 + 0x30 + iVar3) < *(uint *)(iVar5 + 0x30 + iVar3))))) {
      *piVar6 = *param_1;
      FUN_00617530((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,iVar2,param_4);
    }
  }
  FUN_00618aa0(param_1,(int)param_2,param_4);
  return;
}

// FUN_006195d0 @ 0x006195d0 (SporeApp(V2).c:277601)
int * FUN_006195d0(int *param_1, int param_2, int param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + -0x70) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00549500((void *)*param_1,(undefined4 *)(param_2 + -0x70));
    }
    *param_1 = *param_1 + 0x70;
  }
  return param_1;
}

// FUN_00619610 @ 0x00619610 (SporeApp(V2).c:277616)
int * FUN_00619610(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x1c) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_00549500((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x70;
  }
  return param_1;
}

// FUN_00619650 @ 0x00619650 (SporeApp(V2).c:277631)
void * FUN_00619650(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_005496a0(param_3,(undefined4 *)(param_1 + -0x70));
    param_1 = param_1 + -0x70;
    param_3 = (void *)((int)param_3 + 0x70);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00619690 @ 0x00619690 (SporeApp(V2).c:277647)
#undef DAT_015f5284
#define DAT_015f5284 (*(undefined * *)GIMG(0x15f5284))
undefined4 * FUN_00619690(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00618e70(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5284;
    DAT_015f5284 = this;
  }
  return this;
}
#undef DAT_015f5284
#define DAT_015f5284 (*(undefined4 * *)GIMG(0x15f5284))

// FUN_0061a650 @ 0x0061a650 (SporeApp(V2).c:277660) [ci_lift, frame, vcall_this]
undefined4 FUN_0061a650_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  FUN_00621460(0x68cb17d,&local_10);
  FUN_005507a0(*(int *)((int)this + 0x14));
  FUN_005f9450(&local_10,&DAT_013fc7a0);
  piVar6 = (int *)0x0;
  local_14 = (undefined4 *)0x0;
  uVar3 = FUN_00944450(local_10,(int *)0x0,&local_14);
  if ((char)uVar3 != '\0') {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x60,"Pollinator",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00615790(puVar4);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    FUN_00615450((int)piVar5);
    if (piVar5 != (int *)0x0) {
      piVar6 = piVar5 + 2;
    }
    piVar2 = (int *)local_14[0x364];
    puVar4 = local_14 + 0x364;
    if (piVar6 != piVar2) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
      *puVar4 = piVar6;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    local_14[0x365] = &PTR_PTR_015206f0;
    LOCK();
    local_14[1] = local_14[1] + 1;
    UNLOCK();
    *param_1 = local_14;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    if (local_14 != (undefined4 *)0x0) {
      piVar6 = local_14 + 1;
      LOCK();
      iVar1 = *piVar6;
      *piVar6 = *piVar6 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        LOCK();
        *piVar6 = 1;
        UNLOCK();
        if (local_14 != (undefined4 *)0x0) {
          (**(code **)*local_14)((void *)(local_14), 1);
        }
      }
    }
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if (local_14 != (undefined4 *)0x0) {
    piVar6 = local_14 + 1;
    LOCK();
    iVar1 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar1 == 1) {
      LOCK();
      *piVar6 = 1;
      UNLOCK();
      if (local_14 != (undefined4 *)0x0) {
        (**(code **)*local_14)((void *)(local_14), 1);
      }
    }
  }
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
    local_10 = (undefined *)FUN_00f47380((int)local_10);
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0061a810 @ 0x0061a810 (SporeApp(V2).c:277760) [ci_lift, frame]
undefined4 * FUN_0061a810_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  char *pcVar1;
  char *pcVar2;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FARR(char *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00618da0(param_1,3,"",0);
  local_14 = local_14 & 0xffffff00;
  *param_1 = &PTR_FUN_013fc604;
  FUN_00472f50(local_10,local_14,"%I64u");
  pcVar1 = local_10[0];
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0(param_1 + 7,local_10[0],pcVar2);
  *(undefined1 *)(param_1 + 0x3a) = 1;
  if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
    FUN_00f47380((int)local_10[0]);
  }
  return param_1;
}
#undef local_14
#undef local_10
#undef local_8

// FUN_0061a8b0 @ 0x0061a8b0 (SporeApp(V2).c:277788) [ci_lift, frame]
undefined4 * FUN_0061a8b0_ghidra(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  char *pcVar1;
  char *pcVar2;
#define local_10 GHIDRA_FARR(char *, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  FUN_00618da0(this,3,"",0);
  *(uint *)((int)this + 0xf0) = param_1;
  *(undefined4 *)((int)this + 0xf4) = param_2;
  param_1 = param_1 & 0xffffff00;
  *(undefined ***)this = &PTR_FUN_013fc628;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0x100) = 0;
  FUN_00472f50(local_10,param_1,"%I64u");
  pcVar1 = local_10[0];
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  FUN_00454cb0((void *)((int)this + 0x1c),local_10[0],pcVar2);
  *(undefined1 *)((int)this + 0xe8) = 1;
  if ((1 < local_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
    FUN_00f47380((int)local_10[0]);
  }
  return this;
}
#undef local_10
#undef local_8

// FUN_0061a970 @ 0x0061a970 (SporeApp(V2).c:277820) [ci_lift, unknown_ret]
undefined4 FUN_0061a970_ghidra(void *this, undefined4 param_1)
{
  *(undefined ***)this = &PTR_FUN_013fc754;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined **)((int)this + 0x18) = &DAT_01667bad;
  *(undefined **)((int)this + 0x10) = &_Src_01667bac;
  *(undefined **)((int)this + 0x14) = &_Src_01667bac;
  *(undefined **)((int)this + 0x20) = &_Src_01667bac;
  *(undefined **)((int)this + 0x24) = &_Src_01667bac;
  *(undefined **)((int)this + 0x28) = &DAT_01667bad;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  *(undefined4 *)((int)this + 0x44) = 0x40000000;
  *(undefined4 *)((int)this + 0x38) = 1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 **)((int)this + 0x34) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x60) = 0x3f800000;
  *(undefined4 *)((int)this + 100) = 0x40000000;
  *(undefined4 *)((int)this + 0x58) = 1;
  *(undefined4 **)((int)this + 0x54) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0061aa00 @ 0x0061aa00 (SporeApp(V2).c:277850) [ci_lift, frame, vcall_this]
undefined4 FUN_0061aa00_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  char *pcVar6;
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define apcStack_10 GHIDRA_FARR(char *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  FUN_00621460(0xf8671bdb,&local_20);
  local_28 = (undefined4 *)0x0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0093c430(puVar3);
  }
  puVar3 = local_28;
  if (local_28 != (undefined4 *)0x0) {
    piVar1 = local_28 + 1;
    local_28 = (undefined4 *)0x0;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  uVar5 = FUN_00944450(local_20,piVar4,&local_28);
  if ((char)uVar5 != '\0') {
    local_28[0x365] = &PTR_PTR_015206f0;
    uStack_24 = uStack_24 & 0xffffff00;
    FUN_00472f50(apcStack_10,uStack_24,"%I64u");
    FUN_00944660(local_28,"assetId",apcStack_10[0]);
    if (*(char *)((int)this + 0x10) == '\0') {
      pcVar6 = "0";
    }
    else {
      pcVar6 = "1";
    }
    FUN_00944660(local_28,"rating",pcVar6);
    LOCK();
    local_28[1] = local_28[1] + 1;
    UNLOCK();
    *param_1 = local_28;
    if ((1 < iStack_8 - (int)apcStack_10[0]) && (apcStack_10[0] != (char *)0x0)) {
      FUN_00f47380((int)apcStack_10[0]);
    }
    if (local_28 != (undefined4 *)0x0) {
      piVar4 = local_28 + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_28 != (undefined4 *)0x0) {
          (**(code **)*local_28)((void *)(local_28), 1);
        }
      }
    }
    if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
      local_20 = (undefined *)FUN_00f47380((int)local_20);
    }
    return CONCAT31((int3)((uint)local_20 >> 8),1);
  }
  if (local_28 != (undefined4 *)0x0) {
    piVar4 = local_28 + 1;
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      if (local_28 != (undefined4 *)0x0) {
        (**(code **)*local_28)((void *)(local_28), 1);
      }
    }
  }
  if ((1 < (int)local_18 - (int)local_20) && (local_20 != (undefined *)0x0)) {
    local_20 = (undefined *)FUN_00f47380((int)local_20);
  }
  return (uint)local_20 & 0xffffff00;
}
#undef local_28
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef apcStack_10
#undef iStack_8

// FUN_0061abf0 @ 0x0061abf0 (SporeApp(V2).c:277959) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_0061abf0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
#define local_18 GHIDRA_FARR(undefined4 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  FUN_00621460(0x5efa12b,&local_10);
  FUN_005f9450(&local_10,&DAT_013fc790);
  local_18[0] = (undefined4 *)0x0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)FUN_0093c430(puVar3);
  }
  puVar3 = local_18[0];
  if (local_18[0] != (undefined4 *)0x0) {
    piVar1 = local_18[0] + 1;
    local_18[0] = (undefined4 *)0x0;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
  }
  uVar5 = FUN_00944450(local_10,piVar4,local_18);
  if ((char)uVar5 != '\0') {
    local_18[0][0x365] = &PTR_PTR_015206f0;
    LOCK();
    local_18[0][1] = local_18[0][1] + 1;
    UNLOCK();
    *param_1 = local_18[0];
    if (local_18[0] != (undefined4 *)0x0) {
      piVar4 = local_18[0] + 1;
      LOCK();
      iVar2 = *piVar4;
      *piVar4 = *piVar4 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar4 = 1;
        UNLOCK();
        if (local_18[0] != (undefined4 *)0x0) {
          (**(code **)*local_18[0])(1);
        }
      }
    }
    if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
      local_10 = (undefined *)FUN_00f47380((int)local_10);
    }
    return CONCAT31((int3)((uint)local_10 >> 8),1);
  }
  if (local_18[0] != (undefined4 *)0x0) {
    piVar4 = local_18[0] + 1;
    LOCK();
    iVar2 = *piVar4;
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar4 = 1;
      UNLOCK();
      if (local_18[0] != (undefined4 *)0x0) {
        (**(code **)*local_18[0])(1);
      }
    }
  }
  if ((1 < (int)local_8 - (int)local_10) && (local_10 != (undefined *)0x0)) {
    local_10 = (undefined *)FUN_00f47380((int)local_10);
  }
  return (uint)local_10 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_0061ad70 @ 0x0061ad70 (SporeApp(V2).c:278052) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_0061ad70_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined *in_EAX;
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
#define puStack_50 GHIDRA_FVAR(undefined4 *, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define pcStack_38 GHIDRA_FVAR(char *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined *, 0x30)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  if ((*(int *)((int)this + 8) != 0) && (*(int *)((int)this + 0xc) != 0)) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x4c,"Pollinator",0);
    if (puVar1 == (undefined4 *)0x0) {
      local_4c = (int *)0x0;
      piVar2 = local_4c;
    }
    else {
      piVar2 = FUN_005453c0(puVar1);
      local_4c = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined4 *)((int)this + 0x70) = 0xf;
    FUN_00545620(piVar2,(int)this + 0x14,(int)this + 0x28,(int)this + 0x3c,(int)this + 0x50);
    FUN_00545710((int)piVar2);
    puStack_48 = &_Src_01667bac;
    puStack_44 = &_Src_01667bac;
    puStack_40 = &DAT_01667bad;
    FUN_00621460(0x539f4e1,&puStack_48);
    piVar3 = (int *)0x0;
    puStack_50 = (undefined4 *)0x0;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2 + 2;
    }
    uVar4 = FUN_00944450(puStack_48,piVar3,&puStack_50);
    if ((char)uVar4 != '\0') {
      puStack_50[0x365] = &PTR_PTR_015206f0;
      LOCK();
      puStack_50[1] = puStack_50[1] + 1;
      UNLOCK();
      FUN_0094b610(*(char **)((int)this + 0x78),(undefined4 *)((int)this + 0x78),(char *)0x0);
      FUN_00944cb0(puStack_50 + 0xbd,"Spore-User",(undefined4 *)((int)this + 0x78));
      FUN_0094b610(*(char **)((int)this + 0x88),(undefined4 *)((int)this + 0x88),(char *)0x0);
      FUN_00944cb0(puStack_50 + 0xbd,"Spore-Password",(undefined4 *)((int)this + 0x88));
      if (*(int *)((int)this + 0x9c) != *(int *)((int)this + 0x98)) {
        FUN_00944cb0(puStack_50 + 0xbd,"Spore-ProductCode",(int *)((int)this + 0x98));
      }
      aiStack_14[0] = 0;
      aiStack_14[1] = 0;
      aiStack_14[2] = 0;
      piStack_28 = (int *)0x0;
      piStack_24 = (int *)0x0;
      uStack_20 = 0;
      FUN_00687a20(aiStack_14,&piStack_28,aiStack_14);
      if (piStack_28 != piStack_24) {
        pcStack_38 = &_Src_01667bac;
        puStack_34 = &_Src_01667bac;
        puStack_30 = &DAT_01667bad;
        FUN_005f9450(&pcStack_38,"0x%08x=%ls");
        iVar6 = 1;
        iVar7 = (int)piStack_24 - (int)piStack_28 >> 4;
        if (1 < iVar7) {
          do {
            FUN_005f9450(&pcStack_38,",0x%08x=%ls");
            iVar6 = iVar6 + 1;
          } while (iVar6 < iVar7);
        }
        FUN_00944660(puStack_50,"AddOnKeys",pcStack_38);
        if ((1 < (int)puStack_30 - (int)pcStack_38) && (pcStack_38 != (char *)0x0)) {
          FUN_00f47380((int)pcStack_38);
        }
      }
      *param_1 = puStack_50;
      FUN_0084aad0(piStack_28,piStack_24);
      if ((piStack_28 != (int *)0x0) && (piStack_28[-1] != 0)) {
        FUN_00f47380((int)piStack_28);
      }
      if ((aiStack_14[0] != 0) && (*(int *)(aiStack_14[0] + -4) != 0)) {
        FUN_00f47380(aiStack_14[0]);
      }
      if (puStack_50 != (undefined4 *)0x0) {
        piVar2 = puStack_50 + 1;
        LOCK();
        iVar6 = *piVar2;
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        if (iVar6 == 1) {
          LOCK();
          *piVar2 = 1;
          UNLOCK();
          if (puStack_50 != (undefined4 *)0x0) {
            (**(code **)*puStack_50)((void *)(puStack_50), 1);
          }
        }
      }
      puVar5 = puStack_48;
      if ((1 < (int)puStack_40 - (int)puStack_48) && (puStack_48 != (undefined *)0x0)) {
        puVar5 = (undefined *)FUN_00f47380((int)puStack_48);
      }
      if (local_4c != (int *)0x0) {
        puVar5 = (undefined *)(**(code **)(*local_4c + 8))((void *)(local_4c));
      }
      return CONCAT31((int3)((uint)puVar5 >> 8),1);
    }
    FUN_0060d210((int *)&puStack_50);
    in_EAX = puStack_48;
    if ((1 < (int)puStack_40 - (int)puStack_48) && (puStack_48 != (undefined *)0x0)) {
      in_EAX = (undefined *)FUN_00f47380((int)puStack_48);
    }
    if (piVar2 != (int *)0x0) {
      in_EAX = (undefined *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef puStack_50
#undef local_4c
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef pcStack_38
#undef puStack_34
#undef puStack_30
#undef piStack_28
#undef piStack_24
#undef uStack_20
#undef aiStack_14

// FUN_0061b0e0 @ 0x0061b0e0 (SporeApp(V2).c:278185) [ci_lift, frame, vcall_this]
undefined4 FUN_0061b0e0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
#define uStack_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(char *, 0x1c)
#define local_18 GHIDRA_FVAR(char *, 0x18)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xd98,"Pollinator",0);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4 = FUN_009442e0(puVar4);
    if (puVar4 != (undefined4 *)0x0) {
      LOCK();
      puVar4[1] = puVar4[1] + 1;
      UNLOCK();
      local_10 = &_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bad;
      FUN_00621460(0x539f953,&local_10);
      FUN_00942f70(puVar4,local_10);
      FUN_009438c0(puVar4,4);
      piVar8 = *(int **)((int)this + 8);
      piVar7 = (int *)puVar4[0x363];
      if (piVar8 != piVar7) {
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
        puVar4[0x363] = piVar8;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 8))((void *)(piVar7));
        }
      }
      puVar6 = puVar4 + 0xbd;
      local_20 = (char *)0x0;
      local_1c = (char *)0x0;
      local_18 = (char *)0x0;
      local_20 = (char *)DoAllocateBuckets_e68c90(0x19,"Editor",0);
      local_18 = local_20 + 0x19;
      builtin_strncpy(local_20,"application/octet-stream",0x19);
      local_1c = local_20 + 0x18;
      FUN_00944d50(puVar6,0x2a,&local_20);
      if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
        FUN_00f47380((int)local_20);
      }
      uVar3 = uStack_24 >> 8;
      uStack_24 = uVar3 << 8;
      (**(code **)(**(int **)((int)this + 8) + 0x1c))((void *)(*(int *)((int)this + 8)));
      puVar5 = FUN_00472f50(&local_20,uStack_24,(char *)&_Format_013fc740);
      FUN_00944d50(puVar6,0x26,puVar5);
      if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
        FUN_00f47380((int)local_20);
      }
      uStack_24 = uVar3 << 8;
      puVar5 = FUN_00472f50(&local_20,uStack_24,"%llu");
      FUN_00944cb0(puVar6,"Game-Session-ID",puVar5);
      if ((1 < (int)local_18 - (int)local_20) && (local_20 != (char *)0x0)) {
        FUN_00f47380((int)local_20);
      }
      piVar8 = puVar4 + 1;
      LOCK();
      *piVar8 = *piVar8 + 1;
      UNLOCK();
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Pollinator",0);
      if (puVar6 == (undefined4 *)0x0) {
        piVar7 = (int *)0x0;
      }
      else {
        piVar7 = (int *)FUN_0093c430(puVar6);
      }
      piVar2 = (int *)puVar4[0x364];
      if (piVar7 != piVar2) {
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
        puVar4[0x364] = piVar7;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
      }
      puVar4[0x365] = &PTR_PTR_015206f0;
      *param_1 = puVar4;
      if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
        FUN_00f47380((int)local_10);
      }
      LOCK();
      iVar1 = *piVar8;
      *piVar8 = *piVar8 + -1;
      UNLOCK();
      if (iVar1 == 1) {
        LOCK();
        *piVar8 = 1;
        UNLOCK();
        piVar8 = (int *)(**(code **)*puVar4)((void *)(puVar4), 1);
      }
      return CONCAT31((int3)((uint)piVar8 >> 8),1);
    }
  }
  return 0;
}
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_0061b620 @ 0x0061b620 (SporeApp(V2).c:278300) [ci_lift, frame, ramvar, regvars, stackref, vcall_this]
uint FUN_0061b620_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern undefined4 _DAT_00000004;
  extern undefined4 ** ppuRam00000d94;
  undefined4 stack0xffffffc0;
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *unaff_retaddr;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define pcStack_34 GHIDRA_FVAR(char *, 0x34)
#define pcStack_30 GHIDRA_FVAR(char *, 0x30)
#define pcStack_2c GHIDRA_FVAR(char *, 0x2c)
#define pcStack_24 GHIDRA_FVAR(char *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Pollinator",0);
  uVar8 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = FUN_0060c510(puVar3);
    uVar8 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      this = (void *)DoAllocateBuckets_e68c90(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = FUN_0093c270(this,0,0);
      }
      FUN_0093bb40(piVar5,1,1.0);
      cVar2 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4), *(undefined4 *)(param_1 + 100));
      if (cVar2 != '\0') {
        FUN_0067dcd0();
        piVar6 = (int *)FUN_006b1f90();
        piStack_3c = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar6 + 0x34))((void *)(piVar6), param_1 + 0x58,&piStack_3c,1,6,1,0);
          if (cVar2 != '\0') {
            uVar7 = (**(code **)(*piStack_3c + 0x18))((void *)(piStack_3c));
            cVar2 = (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), "video/avi","binary",uVar7);
            if (cVar2 != '\0') {
              pcStack_24 = &_Src_01667bac;
              puStack_20 = &_Src_01667bac;
              puStack_1c = &DAT_01667bad;
              FUN_00621460(0x55e8f9c,&pcStack_24);
              FUN_005f9450(&pcStack_24,"/%s/uploads");
              pcVar1 = pcStack_24;
              piVar6 = FUN_0060d240((int *)&stack0xffffffc0);
              uVar7 = FUN_00945b20(pcVar1,piVar4,piVar5,piVar6);
              if ((char)uVar7 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                FUN_00944660((void *)0x0,"client",*(char **)(param_1 + 0x18));
                pcStack_34 = (char *)0x0;
                pcStack_30 = (char *)0x0;
                pcStack_2c = (char *)0x0;
                pcStack_34 = (char *)DoAllocateBuckets_e68c90(0x12,"Editor",0);
                pcStack_2c = pcStack_34 + 0x12;
                builtin_strncpy(pcStack_34,"GoogleLogin auth=",0x12);
                pcStack_30 = pcStack_34 + 0x11;
                puVar3 = FUN_00618890(aiStack_14,(int *)&pcStack_34,(int *)(param_1 + 0x28));
                FUN_00944cb0((void *)0x2f4,"Authorization",puVar3);
                FUN_00530670(aiStack_14);
                if (pcStack_34 != pcStack_30) {
                  *pcStack_34 = '\0';
                  pcStack_30 = pcStack_34;
                }
                FUN_00472fe0(&pcStack_34,&_Format_013f5b98);
                puVar3 = FUN_00618890(aiStack_14,(int *)&pcStack_34,(int *)(param_1 + 0x38));
                FUN_00944cb0((void *)0x2f4,"X-GData-Key",puVar3);
                FUN_00530670(aiStack_14);
                FUN_00944cb0((void *)0x2f4,"Slug",(undefined4 *)(param_1 + 0x48));
                puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x60,"Pollinator",0);
                if (puVar3 == (undefined4 *)0x0) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar5 = FUN_00615790(puVar3);
                }
                FUN_0061df40(&piStack_38,piVar5);
                FUN_00615450((int)piStack_38);
                if (piStack_38 == (int *)0x0) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar5 = piStack_38 + 2;
                }
                FUN_00572620((void *)0xd90,piVar5);
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *unaff_retaddr = 0;
                if (piStack_38 != (int *)0x0) {
                  (**(code **)(*piStack_38 + 8))((void *)(piStack_38));
                }
                FUN_00530670((int *)&pcStack_34);
                FUN_0060d210((int *)&stack0xffffffc0);
                FUN_00530670((int *)&pcStack_24);
                if (piStack_3c != (int *)0x0) {
                  (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
                }
                uVar7 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
                return CONCAT31((int3)((uint)uVar7 >> 8),1);
              }
              FUN_0060d210((int *)&stack0xffffffc0);
              FUN_00530670((int *)&pcStack_24);
            }
          }
          if (piStack_3c != (int *)0x0) {
            (**(code **)(*piStack_3c + 8))((void *)(piStack_3c));
          }
        }
      }
      uVar8 = (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  return uVar8 & 0xffffff00;
}
#undef piStack_3c
#undef piStack_38
#undef pcStack_34
#undef pcStack_30
#undef pcStack_2c
#undef pcStack_24
#undef puStack_20
#undef puStack_1c
#undef aiStack_14

// FUN_0061b9a0 @ 0x0061b9a0 (SporeApp(V2).c:278428) [ci_lift, frame, regvars, vcall_this]
uint FUN_0061b9a0_ghidra(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x90);
  bool bVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int unaff_EBX;
  undefined4 unaff_ESI;
  undefined4 *puVar7;
  void *this;
  undefined4 *puVar8;
#define auStack_8c GHIDRA_FARR(undefined4, [18], 0x8c)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_14 GHIDRA_FVAR(short *, 0x14)
#define local_10 GHIDRA_FVAR(char *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  bVar1 = false;
  local_14 = (short *)0x0;
  local_8 = &DAT_01667bad;
  switch(param_1) {
  case 0: ;
    if (*(int *)(param_2 + 0xf3c) == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(*(int *)(param_2 + 0xf3c) + -8);
    }
    iVar3 = (**(code **)(*(int *)((int)this + 8) + 0x14))((void *)((int)this + 8));
    cVar2 = (**(code **)(*(int *)((int)this + 8) + 0x18))((void *)((int)this + 8));
    iVar6 = param_2;
    if ((iVar3 == 0) && (cVar2 != '\0')) {
      local_14 = (short *)FUN_00614e50(this,(short *)&_Str2_013f3858);
      bVar1 = true;
    }
    break;
  default: ;
    if (param_2 == 0) {
      FUN_00454cb0(&local_10,"Cancelled by Pollinator","");
      iVar6 = 0;
    }
    else {
      puVar7 = (undefined4 *)(param_2 + 0x440);
      puVar8 = auStack_8c;
      for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar8 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 1;
      }
      FUN_00472fe0(&local_10,&_Format_013f5b98);
      iVar6 = *(int *)(param_2 + 0x43c);
    }
    break;
  case 5: ;
  case 6: ;
  case 9: ;
    puVar7 = (undefined4 *)(param_2 + 0x440);
    puVar8 = auStack_8c;
    for (iVar6 = 0x19; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
    FUN_00472fe0(&local_10,&_Format_013f5b98);
    iVar6 = *(int *)(param_2 + 0x43c);
  }
  uStack_44 = 0x61ba42;
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x40,"Pollinator",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4[0xc] = 0;
    *piVar4 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar4[1] = 0;
    UNLOCK();
    *piVar4 = (int)&PTR_FUN_013eb844;
    piVar4[0xe] = 0;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4[0xc] = 0x55e8be4;
  if (bVar1) {
    piVar4[2] = 1;
    FUN_0057cd40((int)piVar4,1,local_14);
  }
  else {
    piVar4[2] = 0;
    piVar4[4] = iVar6;
    FUN_00618bd0((int)piVar4,2,local_10);
  }
  piVar5 = (int *)SP_MessageServer();
  (**(code **)(*piVar5 + 0x14))((void *)(piVar5));
  (**(code **)(*piVar4 + 8))((void *)(piVar4));
  if ((param_2 != 0) && (piVar4 = *(int **)(param_2 + 0xf3c), piVar4 != (int *)0x0)) {
    *(undefined4 *)(param_2 + 0xf3c) = 0;
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  if ((1 < (int)local_14 - unaff_EBX) && (unaff_EBX != 0)) {
    unaff_EBX = FUN_00f47380(unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),(char)((uint)unaff_ESI >> 0x18));
}
#undef auStack_8c
#undef uStack_44
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0061bbc0 @ 0x0061bbc0 (SporeApp(V2).c:278540)
void FUN_0061bbc0(int *param_1, int *param_2, int param_3, int param_4)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    piVar2 = FUN_006168a0(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4);
    piVar2 = (int *)FUN_006189e0(param_1,param_2,*piVar2,param_4);
    param_3 = param_3 + -1;
    FUN_0061bbc0(piVar2,param_2,param_3,param_4);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00619530(param_1,param_2,param_2,param_4);
  }
  return;
}

// FUN_0061bc50 @ 0x0061bc50 (SporeApp(V2).c:278565) [frame]
void FUN_0061bc50(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
    return;
  }
  FUN_00618af0(&local_14,this);
  if (param_1 != this) {
    eastl_fixed_string_base_assign(this,*param_1,param_1[1]);
  }
  if (&local_14 != param_1) {
    eastl_fixed_string_base_assign(param_1,local_14,local_10);
  }
  if (((1 < local_c - (int)local_14) && (local_14 != (void *)0x0)) && (local_14 != local_4)) {
    FUN_00f47380((int)local_14);
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_4
