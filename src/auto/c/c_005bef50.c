/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005bef50 @ 0x005bef50 (SporeApp(V2).c:216465) [vcall_this]
void FUN_005bef50(void *this, undefined4 param_1)
{
  int *piVar1;
  
  if (*(char *)((int)this + 0x90) != '\0') {
    (**(code **)(*(int *)this + 0x1c))((void *)(this));
  }
  if ((((*(int *)((int)this + 0x80) != 0) && (*(int *)((int)this + 0x84) != 0)) &&
      (*(int *)((int)this + 0x88) != 0)) && (*(int *)((int)this + 0x8c) != 0)) {
    (**(code **)(**(int **)((int)this + 0x88) + 0x80))((void *)(*(int *)((int)this + 0x88)), param_1);
    (**(code **)(**(int **)((int)this + 0x8c) + 0x80))((void *)(*(int *)((int)this + 0x8c)), param_1);
    if (*(int **)((int)this + 0x88) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)), 0xf15f4bd);
    }
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0);
    if (*(int **)((int)this + 0x8c) == (int *)0x0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x8c) + 0xc))((void *)(*(int *)((int)this + 0x8c)), 0xf15f4bd);
    }
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0);
    (**(code **)(**(int **)((int)this + 0x88) + 0x38))((void *)(*(int *)((int)this + 0x88)));
    (**(code **)(**(int **)((int)this + 0x80) + 0x38))((void *)(*(int *)((int)this + 0x80)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x38))((void *)(*(int *)((int)this + 0x84)));
    (**(code **)(**(int **)((int)this + 0x84) + 0x7c))((void *)(*(int *)((int)this + 0x84)), 1,1);
    (**(code **)(**(int **)((int)this + 0x88) + 0x90))((void *)(*(int *)((int)this + 0x88)));
    (**(code **)(**(int **)((int)this + 0x8c) + 0x90))((void *)(*(int *)((int)this + 0x8c)));
    (**(code **)(**(int **)((int)this + 0x80) + 0x7c))((void *)(*(int *)((int)this + 0x80)), 1,1);
  }
  return;
}

// FUN_005bf0a0 @ 0x005bf0a0 (SporeApp(V2).c:216504) [vcall_this]
undefined4 FUN_005bf0a0(undefined4 *param_1)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), *param_1,param_1[2] & 0xffffe5ff | 0xe500);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_005bf0e0 @ 0x005bf0e0 (SporeApp(V2).c:216522) [vcall_this]
undefined4 FUN_005bf0e0(undefined4 *param_1, undefined4 param_2)
{
  char cVar1;
  int *piVar2;
  
  piVar2 = (int *)PropertyManager();
  if (piVar2 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), *param_1,param_1[2] & 0xffffe5ff | 0xe500,param_2);
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_005bf120 @ 0x005bf120 (SporeApp(V2).c:216540) [ci_lift, code_label, vcall_this]
char FUN_005bf120_ghidra(int *param_1, int *param_2, int param_3_, int *param_4)
{
  char param_3 = (char)param_3_;
  extern uint LAB_005bf159();
  extern uint LAB_005bf175();
  int iVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  
  iVar1 = *param_1;
  uVar2 = param_1[2];
  if (param_4 == (int *)0x0) {
    piVar4 = (int *)FUN_0067dcd0();
    param_4 = (int *)(**(code **)(*piVar4 + 0x30))((void *)(piVar4), param_1,0,0);
    if (param_4 != (int *)0x0) goto LAB_005bf159;
  }
  else {
LAB_005bf159: ;
    uVar5 = (**(code **)(*param_4 + 0x20))((void *)(param_4));
    if ((uVar5 & 2) != 0) goto LAB_005bf175;
  }
  param_4 = (int *)FUN_006b1f90();
LAB_005bf175: ;
  if ((param_4 != (int *)0x0) && (param_2 != (int *)0x0)) {
    param_2[2] = iVar1;
    param_2[3] = (int)&DAT_00b1b104;
    param_2[4] = uVar2 & 0xffffe5ff | 0xe500;
    cVar3 = FUN_006b1d50(param_2,(int)param_4,param_3);
    if (cVar3 != '\0') {
      piVar4 = (int *)FUN_0067cb40();
      (**(code **)(*piVar4 + 0x74))((void *)(piVar4), param_1,0);
      piVar4 = (int *)FUN_0067cb40();
      (**(code **)(*piVar4 + 0x70))((void *)(piVar4), param_1);
    }
    return cVar3;
  }
  return '\0';
}

// FUN_005bf1e0 @ 0x005bf1e0 (SporeApp(V2).c:216581) [ci_lift, frame, regvars, vcall_this]
undefined1 FUN_005bf1e0_ghidra(int *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  undefined4 *puVar2;
  int *this;
  undefined4 uVar3;
  undefined4 unaff_EBX;
  undefined4 unaff_EBP;
  int iVar4;
  undefined4 unaff_EDI;
  int iVar5;
  undefined8 uVar6;
  int *piVar7;
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(uint, [2], 0xc)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_1d = 0;
  local_c[0] = 0;
  local_c[1] = 0;
  local_4 = (int *)0x0;
  uVar1 = FUN_006a1250(param_1,0xc339d5c7,local_c,unaff_EDI,unaff_EBX);
  if ((char)uVar1 != '\0') {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x6dac,"Editor/cCollectableItems",0);
    if (puVar2 == (undefined4 *)0x0) {
      this = (int *)0x0;
    }
    else {
      this = FUN_00597e00(puVar2);
      if (this != (int *)0x0) {
        (**(code **)*this)((void *)(this));
      }
    }
    uVar3 = FUN_00599440(this,local_4,local_c[0],0);
    if ((char)uVar3 != '\0') {
      iStack_1c = 0;
      piVar7 = param_1;
      FUN_006a0ae0(param_1,(int *)0xbeac70b6,(int)&iStack_1c,&iStack_14,unaff_EBP);
      iStack_18 = 0;
      FUN_006a0ae0(param_1,(int *)0xc285e3db,(int)&iStack_18,&iStack_10,piVar7);
      iVar4 = 0;
      if (0 < iStack_1c) {
        iVar5 = 0;
        do {
          uVar6 = SP_MakeItemId(*(undefined4 *)(iVar5 + 8 + iStack_14),
                               *(undefined4 *)(iVar5 + iStack_14));
          FUN_00596da0(this,(uint)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < iStack_1c);
      }
      SP_cCollectableItems_ClearNewFlags((int)this);
      iVar4 = 0;
      if (0 < iStack_18) {
        iVar5 = 0;
        do {
          uVar6 = SP_MakeItemId(*(undefined4 *)(iVar5 + 8 + iStack_10),
                               *(undefined4 *)(iVar5 + iStack_10));
          FUN_00596da0(this,(uint)uVar6,(int)((ulonglong)uVar6 >> 0x20),0);
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0xc;
        } while (iVar4 < iStack_18);
      }
      *param_2 = this;
      local_1d = 1;
      (**(code **)*this)((void *)(this));
    }
    if (this != (int *)0x0) {
      (**(code **)(*this + 4))((void *)(this));
    }
    return local_1d;
  }
  return 0;
}
#undef local_1d
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef local_c
#undef local_4

// FUN_005bf350 @ 0x005bf350 (SporeApp(V2).c:216663)
void * FUN_005bf350(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_00422eb0(this,param_1);
  return this;
}

// FUN_005bf380 @ 0x005bf380 (SporeApp(V2).c:216674)
void FUN_005bf380(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_LAB_013f7ae0;
  return;
}

// FUN_005bf3a0 @ 0x005bf3a0 (SporeApp(V2).c:216686) [ci_lift, frame, regvars, vcall_this]
char FUN_005bf3a0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *unaff_ESI;
  int *unaff_retaddr;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  cVar2 = '\0';
  piVar3 = (int *)PropertyManager();
  local_4 = (undefined4 *)0x0;
  if (piVar3 != (int *)0x0) {
    cVar1 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_2,param_2[2]);
    if (cVar1 != '\0') {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Editor/cPropertyList",0);
      if (puVar4 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)FUN_006a1c40(puVar4);
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)((void *)(piVar3));
        }
      }
      (**(code **)(*piVar3 + 0x34))((void *)(piVar3), &local_4);
      cVar2 = FUN_005bf120(unaff_ESI,piVar3,'\0',unaff_retaddr);
      if ((cVar2 != '\0') && (local_4 != (undefined4 *)0x0)) {
        *local_4 = piVar3;
        (**(code **)*piVar3)((void *)(piVar3));
      }
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    if (&local_4 != (undefined4 **)0x0) {
      (*(code *)local_4[1])();
    }
  }
  return cVar2;
}
#undef local_4

// FUN_005bf470 @ 0x005bf470 (SporeApp(V2).c:216730) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005bf470_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  undefined4 uVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_EDI;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar2 = param_2;
  piVar1 = param_1;
  local_18 = 0;
  iVar5 = 0;
  if (((param_1 != (int *)0x0) &&
      (cVar3 = (**(code **)(*param_1 + 0x24))((void *)(param_1), param_2,&param_1), iVar5 = local_18, cVar3 != '\0'))
     && (*(short *)((int)param_1 + 0x12) == 9)) {
    piVar4 = FUN_0041e990(param_1);
    iVar5 = *piVar4;
  }
  local_18 = iVar5 + param_3;
  local_2 = 0;
  local_4 = 0;
  FUN_00422eb0(local_14,&local_18);
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uVar2,local_14);
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(&stack0xffffffe4,'\0');
  }
  return unaff_EDI;
}
#undef local_18
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2

// FUN_005bf610 @ 0x005bf610 (SporeApp(V2).c:216768) [ci_lift, frame, regvars]
void FUN_005bf610_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 in_stack_ffffffb4;
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  puVar6 = (undefined4 *)0x0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  uVar2 = FUN_006a1250(param_1,0xc339d5c7,&local_34,unaff_ESI,in_stack_ffffffb4);
  if ((char)uVar2 != '\0') {
    puVar8 = (undefined4 *)0x0;
    local_14 = (void *)0x0;
    local_10 = (undefined4 *)0x0;
    local_c = (undefined4 *)0x0;
    local_28 = (void *)0x0;
    local_24 = (undefined4 *)0x0;
    local_20 = (undefined4 *)0x0;
    piVar3 = (int *)FUN_005939a0(param_2);
    piVar5 = (int *)*piVar3;
    pvVar4 = (void *)0x0;
    puVar7 = puVar6;
    puVar9 = puVar8;
    if (piVar5 != piVar3) {
      do {
        local_40 = 0;
        local_3c = (undefined *)0x0;
        local_38 = 0;
        SP_SplitItemId(piVar5[2],piVar5[3],&local_38,&local_40);
        local_3c = &DAT_00b1b104;
        uVar2 = SP_cCollectableItems_IsItemNew(param_2);
        if ((char)uVar2 == '\0') {
          puVar8 = puVar9;
          if (puVar7 < local_c) {
            local_10 = puVar7 + 3;
            puVar6 = local_10;
            if (puVar7 != (undefined4 *)0x0) {
              *puVar7 = local_40;
              puVar7[1] = local_3c;
              puVar7[2] = local_38;
            }
          }
          else {
            FUN_004e3e10(&local_14,puVar7,&local_40);
            puVar6 = local_10;
          }
        }
        else {
          puVar6 = puVar7;
          if (puVar9 < local_20) {
            local_24 = puVar9 + 3;
            puVar8 = local_24;
            if (puVar9 != (undefined4 *)0x0) {
              *puVar9 = local_40;
              puVar9[1] = local_3c;
              puVar9[2] = local_38;
            }
          }
          else {
            FUN_004e3e10(&local_28,puVar9,&local_40);
            puVar8 = local_24;
          }
        }
        piVar5 = (int *)*piVar5;
        pvVar4 = local_28;
        puVar7 = puVar6;
        puVar9 = puVar8;
      } while (piVar5 != piVar3);
    }
    pvVar1 = local_14;
    FUN_006a0ee0(param_1,0xbeac70b6,((int)puVar6 - (int)local_14) / 0xc,local_14);
    FUN_006a0ee0(param_1,0xc285e3db,((int)puVar8 - (int)pvVar4) / 0xc,pvVar4);
    if ((pvVar4 != (void *)0x0) && (*(int *)((int)pvVar4 + -4) != 0)) {
      FUN_00f47380((int)pvVar4);
    }
    if ((pvVar1 != (void *)0x0) && (*(int *)((int)pvVar1 + -4) != 0)) {
      FUN_00f47380((int)pvVar1);
    }
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_005bf7c0 @ 0x005bf7c0 (SporeApp(V2).c:216874) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005bf7c0_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  undefined4 uVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  uVar1 = FUN_006a1400(param_1,0x75ed3a1c,param_2,unaff_EDI,unaff_ESI);
  if ((char)uVar1 == '\0') {
    uVar2 = FUN_006a1400(param_1,0x1cb70998,param_2,unaff_EDI,unaff_ESI);
    if ((char)uVar2 == '\0') {
      return uVar2 & 0xffffff00;
    }
    local_2 = 0;
    local_4 = 0;
    FUN_0093dd80(local_14,0x13,9,param_2,0x10,1);
    (**(code **)(*param_1 + 0x14))((void *)(param_1), 0x75ed3a1c,local_14);
    if ((bStack_c & 4) != 0) {
      FUN_0093db80(&stack0xffffffe4,'\0');
    }
    uVar1 = (**(code **)(*param_1 + 0x18))((void *)(param_1), 0x1cb70998);
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2

// FUN_005bf860 @ 0x005bf860 (SporeApp(V2).c:216906) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005bf860_ghidra(int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define bStack_c GHIDRA_FVAR(byte, 0xc)
#define local_4 GHIDRA_FVAR(undefined2, 0x4)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  local_2 = 0;
  local_4 = 0;
  FUN_0093dd80(local_14,0x13,9,param_2,0x10,1);
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  if ((bStack_c & 4) != 0) {
    FUN_0093db80(&stack0xffffffe4,'\0');
  }
  return;
}
#undef local_14
#undef bStack_c
#undef local_4
#undef local_2

// FUN_005bf950 @ 0x005bf950 (SporeApp(V2).c:216926) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_005bf950_ghidra(void *this, short *param_1)
{
  short sVar1;
  int *piVar2;
  code *pcVar3;
  short *psVar4;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
  if (piVar2 != (int *)0x0) {
    psVar4 = param_1;
    do {
      sVar1 = *psVar4;
      psVar4 = psVar4 + 1;
    } while (sVar1 != 0);
    if ((int)psVar4 - (int)(param_1 + 1) >> 1 == 0) {
      pcVar3 = *(code **)(*piVar2 + 0x80);
      psVar4 = *(short **)((int)this + 0x24);
    }
    else {
      pcVar3 = *(code **)(*piVar2 + 0x80);
      psVar4 = param_1;
    }
    (*pcVar3)(psVar4);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005bf9d0 @ 0x005bf9d0 (SporeApp(V2).c:216960) [frame, vcall_this]
undefined4 FUN_005bf9d0(void *this, double param_1_, int *param_2)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = (int *)ghidra_f2p(param_1);
  if ((uint)param_1 < 0x14418c40) {
    if (param_1 == 9.7716686e-27) {
      piVar3 = param_2;
      if (*param_2 == *(int *)((int)this + 0x18)) {
        iVar5 = -0x5223ee11;
LAB_005bfb0d: ;
        iVar1 = param_2[2];
        piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),iVar5,'\x01');
        uVar4 = 0;
        if (piVar3 != (int *)0x0) {
          uVar4 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), iVar1);
        }
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
    else if (param_1 == 8.7450357e-38) {
      if ((((*(char *)((int)this + 0xc) != '\0') && (iVar5 = param_2[2], *(int *)(iVar5 + 8) == 5))
          && (*(int *)(iVar5 + 0xc) == 1000)) && (*(char *)(iVar5 + 0x10) == '\x01')) {
        piVar3 = (int *)FUN_008053b0();
        if ((char)piVar3 == '\0') {
          FUN_00804f80((float)*(int *)(iVar5 + 0x14),(float)*(int *)(iVar5 + 0x18),(float *)&param_2
                       ,&param_1);
          local_8 = param_2;
          local_4 = param_1;
          piVar3 = (int *)WindowManager();
          piVar2 = (int *)(**(code **)(*piVar3 + 0x44))((void *)(piVar3), &local_8);
          piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x272eb68e,'\x01');
          if (piVar2 != piVar3) {
            while (piVar2 != (int *)0x0) {
              piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
              if (piVar2 == piVar3) {
                return CONCAT31((int3)((uint)piVar2 >> 8),1);
              }
            }
            piVar2 = (int *)(**(code **)(*(int *)((int)this + -4) + 0x1c))((void *)((int)this + -4), 0);
          }
          return CONCAT31((int3)((uint)piVar2 >> 8),1);
        }
      }
    }
    else if ((param_1 == 1.3327725e-34) &&
            (piVar3 = param_2, *param_2 == *(int *)((int)this + 0x18))) {
      iVar5 = 0x5415e48;
      goto LAB_005bfb0d;
    }
  }
  else if ((param_1 == 4.2862674e+35) && (piVar3 = param_2, *param_2 == *(int *)((int)this + 0x18)))
  {
    uVar4 = FUN_005bf950((void *)((int)this + -4),(short *)param_2[2]);
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)piVar3 & 0xffffff00;
}
#undef local_8
#undef local_4

// FUN_005bfb70 @ 0x005bfb70 (SporeApp(V2).c:217028)
void FUN_005bfb70(int param_1)
{
  FUN_008121b0(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x34),'\x01',0x5b598fa);
  return;
}

// FUN_005bfb90 @ 0x005bfb90 (SporeApp(V2).c:217037) [vcall_this]
void FUN_005bfb90(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x108))((void *)(piVar2), *(undefined4 *)(param_1 + 0x14));
  }
  if ((*(int *)(param_1 + 0x14) != 0) && (piVar2 = *(int **)(param_1 + 0x14), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x272eb68e,'\x01');
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1);
  }
  iVar1 = param_1 + 4;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x14418c3f,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x7aa519dc,0xffffd8f1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), iVar1,0x1ee1001,0xffffd8f1);
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x18),0x5415e48,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar1,0x73127e6);
  }
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x18),'\x01');
    piVar2 = *(int **)(param_1 + 0x18);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  *(undefined4 *)(param_1 + 0x1c) = 0;
  return;
}

// FUN_005bfc90 @ 0x005bfc90 (SporeApp(V2).c:217082) [vcall_this]
void FUN_005bfc90(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  return;
}

// FUN_005bfcc0 @ 0x005bfcc0 (SporeApp(V2).c:217096) [vcall_this]
void FUN_005bfcc0(void *this, int *param_1)
{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(int **)((int)this + 0x1c) = param_1;
  if (param_1 != (int *)0x0) {
    psVar1 = (short *)(**(code **)(*param_1 + 4))((void *)(param_1));
    FUN_005bf950(this,psVar1);
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x1c) + 0xc))((void *)(*(int *)((int)this + 0x1c)));
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), uVar3);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x1c) + 0x14))((void *)(*(int *)((int)this + 0x1c)));
      (**(code **)(*piVar2 + 0x80))((void *)(piVar2), uVar3);
    }
  }
  return;
}

// FUN_005bfd40 @ 0x005bfd40 (SporeApp(V2).c:217123) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005bfd40_ghidra(void *this, int *param_1, int *param_2, int param_3, int param_4_, uint param_5)
{
  GHIDRA_FRAME(0x10);
  char param_4 = (char)param_4_;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar4 = *(int **)((int)this + 0x18);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x18) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  local_c = param_3;
  local_8 = (int *)0x510a95b;
  local_4 = 0x40464100;
  cSPUILayout_Init(*(void **)((int)this + 0x18),&local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)((int)this + 0x18),param_2,'\x01',0x5b598fa);
  *(char *)((int)this + 0x11) = param_4;
  *(uint *)((int)this + 0x20) = -(uint)(param_4 != '\0') & param_5;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(int **)((int)this + 0x34) = param_2;
  FUN_005bfcc0(this,param_1);
  iVar7 = (int)this + 4;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar7,0x7aa519dc);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar7,0x14418c3f);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar7,0x1ee1001);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), iVar7,0x73127e6);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
  }
  if (*(char *)((int)this + 0x11) == '\0') {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
    piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x56c1e03,'\x01');
    if ((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) {
      piVar3 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
      if (piVar3 == (int *)0x0) {
        local_8 = (int *)0x0;
      }
      else {
        local_8 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      }
      piVar3 = (int *)(**(code **)(*piVar4 + 0xa8))((void *)(piVar4));
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x103c1908);
      }
      if ((local_8 != (int *)0x0) && (piVar3 != (int *)0x0)) {
        iVar7 = 0;
        do {
          iVar1 = *local_8;
          uVar5 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3), iVar7);
          (**(code **)(iVar1 + 0x14))(iVar7,uVar5);
          iVar7 = iVar7 + 1;
        } while (iVar7 < 8);
      }
    }
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar3 != (int *)0x0) {
    piVar6 = (int *)DoAllocateBuckets_e68c90(0xc,"Editor",0);
    piVar4 = (int *)0x0;
    if (piVar6 != (int *)0x0) {
      piVar6[2] = 0;
      piVar6[1] = (int)&PTR_FUN_013ec458;
      *piVar6 = (int)&PTR_FUN_013f7b54;
      piVar6[1] = (int)&PTR_LAB_0149bac8;
      piVar4 = piVar6;
    }
    piVar6 = *(int **)((int)this + 0x14);
    if (piVar4 != piVar6) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x14) = piVar4;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), *(undefined4 *)((int)this + 0x14));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_005bfff0 @ 0x005bfff0 (SporeApp(V2).c:217239) [ci_lift, unknown_ret]
undefined4 FUN_005bfff0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f7b90;
  param_1[1] = &PTR_LAB_013f7b80;
  param_1[2] = &PTR_LAB_013f7b70;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &_Src_01667bac;
  param_1[0xb] = &DAT_01667bae;
  param_1[0xd] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c0070 @ 0x005c0070 (SporeApp(V2).c:217263) [ci_lift, vcall_unknown_this]
void FUN_005c0070_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f7b90;
  param_1[1] = &PTR_LAB_013f7b80;
  param_1[2] = &PTR_LAB_013f7b70;
  iVar1 = param_1[9];
  if ((2 < (int)(param_1[0xb] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005c00e0 @ 0x005c00e0 (SporeApp(V2).c:217289)
undefined4 * FUN_005c00e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c0070(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c0100 @ 0x005c0100 (SporeApp(V2).c:217301) [frame, vcall_this]
undefined4 FUN_005c0100(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined4 uVar2;
  void *this_00;
  int *piVar3;
  short **ppsVar4;
  int iVar5;
#define apsStack_10 GHIDRA_FARR(short *, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  iVar5 = *(int *)(param_2 + 8);
  if (iVar5 == 1) {
    iVar5 = *(int *)(param_2 + 0x10);
    if ((iVar5 == 0xd) || (iVar5 == 0x1b)) {
      if (((*(byte *)(param_2 + 0x14) & 0x47) == 0) && (*(char *)((int)this + 0x10) != '\0')) {
        (**(code **)(*(int *)this + 0x1c))((void *)(this), 0);
        piVar1 = (int *)WindowManager();
        uVar2 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,*(undefined4 *)((int)this + 0x34));
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else if ((iVar5 == 9) && (*(int *)(param_2 + 4) != 0)) {
      param_2 = (**(code **)(**(int **)(param_2 + 4) + 0x1c))((void *)(*(int *)(param_2 + 4)));
      if (param_2 == 0xc7ceb1bd) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)WindowManager();
          uVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_2 == 0xaddc11ef) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)WindowManager();
          uVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)WindowManager();
          uVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_2 == 0x5415e48) {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        param_2 = 0;
        if (piVar1 != (int *)0x0) {
          piVar3 = (int *)WindowManager();
          uVar2 = (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
    }
  }
  else if (iVar5 == 0x18) {
    if (*(int *)(param_2 + 0xc) == 1) {
      uVar2 = (**(code **)(*(int *)this + 0x1c))((void *)(this), *(int *)(param_2 + 0x14) == 1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if ((iVar5 == 0x287259f6) && (*(int *)(param_2 + 0xc) == 2)) {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    }
    FUN_00435ed0(0xa03e74b2,uVar2);
    iVar5 = *(int *)((int)this + 0x20);
    ppsVar4 = apsStack_10;
    this_00 = (void *)FUN_004010a0();
    FUN_005ecf80(this_00,(int *)ppsVar4,iVar5);
    FUN_005bf950(this,apsStack_10[0]);
    if ((2 < (int)(iStack_8 - (int)apsStack_10[0] & 0xfffffffeU)) &&
       (apsStack_10[0] != (short *)0x0)) {
      apsStack_10[0] = (short *)FUN_00f47380((int)apsStack_10[0]);
    }
    return CONCAT31((int3)((uint)apsStack_10[0] >> 8),1);
  }
  return param_2 & 0xffffff00;
}
#undef apsStack_10
#undef iStack_8

// FUN_005c0320 @ 0x005c0320 (SporeApp(V2).c:217392) [vcall_this]
void FUN_005c0320(void *this, short *param_1)
{
  short sVar1;
  int *piVar2;
  short *psVar3;
  
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    psVar3 = psVar3 + 1;
    sVar1 = *psVar3;
  }
  FUN_00423650((void *)((int)this + 0x24),param_1,param_1 + ((int)psVar3 - (int)param_1 >> 1));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
  if (piVar2 != (int *)0x0) {
    psVar3 = (short *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    FUN_005bf950(this,psVar3);
  }
  return;
}

// FUN_005c0380 @ 0x005c0380 (SporeApp(V2).c:217416) [frame, vcall_this]
void FUN_005c0380(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  short sVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
  undefined4 uVar6;
#define psStack_10 GHIDRA_FVAR(short *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(char *)((int)this + 0x10) != param_1) {
    *(char *)((int)this + 0x10) = param_1;
    if (param_1 != '\0') {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x453ef531,'\x01');
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,1);
      }
      if (*(char *)((int)this + 0x11) != '\0') {
        piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
          piVar3 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691);
          psVar4 = (short *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
          psVar5 = psVar4 + 1;
          do {
            sVar1 = *psVar4;
            psVar4 = psVar4 + 1;
          } while (sVar1 != 0);
          (**(code **)(*piVar3 + 0x94))((void *)(piVar3), (int)psVar4 - (int)psVar5 >> 1,0);
          (**(code **)(*piVar3 + 0xdc))((void *)(piVar3));
          piVar3 = (int *)WindowManager();
          (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,piVar2);
        }
        piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
        }
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x552c901,'\x01');
      if ((piVar2 != (int *)0x0) && (*(int *)((int)this + 0x20) != 0)) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,1);
      }
      FUN_00435ed0(0x6871e3b9,0x46adfee);
      piVar2 = (int *)SP_MessageServer();
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x716d445,0,0);
      return;
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x272eb68e,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x453ef531,'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
    }
    if (*(char *)((int)this + 0x11) != '\0') {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x38314e43,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      }
      psVar5 = (short *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      psStack_10 = (short *)0x0;
      iStack_c = 0;
      iStack_8 = 0;
      FUN_00579a90(&psStack_10,psVar5);
      FUN_0057eda0(&psStack_10);
      psVar5 = psStack_10;
      if ((iStack_c - (int)psStack_10 & 0xfffffffeU) == 0) {
        psVar4 = (short *)(**(code **)(**(int **)((int)this + 0x1c) + 4))((void *)(*(int *)((int)this + 0x1c)));
        FUN_005bf950(this,psVar4);
      }
      else {
        FUN_005bf950(this,psStack_10);
        (**(code **)**(undefined4 **)((int)this + 0x1c))((void *)(*(int *)((int)this + 0x1c)), psVar5);
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x2f192fb5,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      }
      if ((2 < (int)(iStack_8 - (int)psVar5 & 0xfffffffeU)) && (psVar5 != (short *)0x0)) {
        FUN_00f47380((int)psVar5);
      }
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),-0x5223ee11,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)), uVar6);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x5415e48,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar6 = (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      (**(code **)(**(int **)((int)this + 0x1c) + 0x10))((void *)(*(int *)((int)this + 0x1c)), uVar6);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x552c901,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    }
    FUN_00435ed0(0x6871e3b9,0x46adfee);
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x716d446,0,0);
  }
  return;
}
#undef psStack_10
#undef iStack_c
#undef iStack_8

// FUN_005c0770 @ 0x005c0770 (SporeApp(V2).c:217545) [ci_lift, unknown_ret]
undefined4 FUN_005c0770_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f7c14;
  param_1[1] = &PTR_LAB_013f7c0c;
  param_1[2] = &PTR_LAB_013f7bfc;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c07d0 @ 0x005c07d0 (SporeApp(V2).c:217565) [ci_lift, vcall_unknown_this]
void FUN_005c07d0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f7c14;
  param_1[1] = &PTR_LAB_013f7c0c;
  param_1[2] = &PTR_LAB_013f7bfc;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0xc))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_005c0840 @ 0x005c0840 (SporeApp(V2).c:217591) [frame, vcall_this]
void FUN_005c0840(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if ((param_1 != (int *)0x0) && (param_2 != (int *)0x0)) {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
    }
    piVar3 = *(int **)((int)this + 0x10);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      *(int **)((int)this + 0x10) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
    local_c[0] = -0x4ffc62df;
    local_c[1] = 0x510a95b;
    local_c[2] = 0x40464100;
    cSPUILayout_Init(*(void **)((int)this + 0x10),local_c,'\x01',0x5b598fa);
    FUN_008121b0(*(void **)((int)this + 0x10),param_1,'\x01',0x5b598fa);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-1,'\x01');
    piVar2 = *(int **)((int)this + 0x1c);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x1c) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (*(int **)((int)this + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1c) + 0x104))((void *)(*(int *)((int)this + 0x1c)), this);
    }
    piVar2 = *(int **)((int)this + 0x14);
    if (param_2 != piVar2) {
      (**(code **)(*param_2 + 8))((void *)(param_2));
      *(int **)((int)this + 0x14) = param_2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x734afa63,'\x01');
    piVar2 = *(int **)((int)this + 0x18);
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x18) = piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}
#undef local_c

// FUN_005c0990 @ 0x005c0990 (SporeApp(V2).c:217661) [vcall_this]
void FUN_005c0990(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x108))((void *)(*(int *)(param_1 + 0x1c)), param_1);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = 0;
                    // WARNING: Could not recover jumptable at 0x005c09fa. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_005c0a40 @ 0x005c0a40 (SporeApp(V2).c:217700)
undefined4 * FUN_005c0a40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c07d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c0a60 @ 0x005c0a60 (SporeApp(V2).c:217712) [ci_lift, frame, vcall_this]
void FUN_005c0a60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar4 = *(int *)(param_1 + 0x14);
  iVar2 = 0;
  if ((iVar4 != 0) && (*(int *)(param_1 + 0x18) != 0)) {
    iVar3 = 0;
    iVar4 = *(int *)(iVar4 + 0x8c) - *(int *)(iVar4 + 0x88) >> 3;
    local_14 = 0;
    if (0 < iVar4) {
      do {
        uVar1 = FUN_005c29c0(*(void **)(param_1 + 0x14),iVar2);
        if ((char)uVar1 != '\0') {
          if (iVar2 == *(int *)(*(int *)(param_1 + 0x14) + 0xa0)) {
            local_14 = iVar3;
          }
          iVar3 = iVar3 + 1;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar4);
      if (1 < iVar3) {
        if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
          (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,1);
        }
        if ((*(int *)(param_1 + 0x20) == local_14) && (*(int *)(param_1 + 0x24) == iVar3)) {
          return;
        }
        local_10 = &_Src_01667bac;
        local_c = &_Src_01667bac;
        local_8 = &DAT_01667bae;
        FUN_0041e050(&local_10,L"%i/%i");
        (**(code **)(**(int **)(param_1 + 0x18) + 0x80))((void *)(*(int *)(param_1 + 0x18)), local_10);
        *(int *)(param_1 + 0x20) = local_14;
        *(int *)(param_1 + 0x24) = iVar3;
        if ((int)((int)local_c - local_14 & 0xfffffffeU) < 3) {
          return;
        }
        if (local_14 == 0) {
          return;
        }
        FUN_00f47380(local_14);
        return;
      }
    }
    if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,0);
      return;
    }
  }
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_005c0ba0 @ 0x005c0ba0 (SporeApp(V2).c:217775) [ci_lift, vcall_this]
void FUN_005c0ba0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  undefined4 uStack00000008;
  int *piVar1;
  float *pfVar2;
  
  uStack00000008 = 0x2f7d0004;
  if (param_1 == 0.0) {
    piVar1 = *(int **)((int)this + 0xb4);
    pfVar2 = (float *)((int)this + 0x94);
  }
  else {
    piVar1 = *(int **)((int)this + 0xb4);
    pfVar2 = &param_1;
  }
  FUN_00807bb0(piVar1,pfVar2,0xffffffff);
  if (*(int **)((int)this + 0xb4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))((void *)(*(int *)((int)this + 0xb4)), 1,1);
  }
  return;
}

// FUN_005c0ca0 @ 0x005c0ca0 (SporeApp(V2).c:217800) [vcall_this]
void FUN_005c0ca0(int *param_1)
{
  char cVar1;
  
  if (*(char *)((int)param_1 + 0x81) != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
    if (cVar1 == '\0') {
      FUN_005c6ab0(param_1);
      return;
    }
  }
  return;
}

// FUN_005c0cd0 @ 0x005c0cd0 (SporeApp(V2).c:217817) [code_label]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005c0cd0(int param_1)
{
  extern uint LAB_00ad0e52();
  int iVar1;
  
  iVar1 = (-(uint)(*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) & 0xc1372a43) + 0x55cace93;
  if (param_1 != 0) {
    FUN_0064bc50(iVar1,param_1 + 0x78,&LAB_00ad0e52);
    return;
  }
  FUN_0064bc50(iVar1,0,&LAB_00ad0e52);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c0dd0 @ 0x005c0dd0 (SporeApp(V2).c:217833)
undefined1 FUN_005c0dd0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x24);
}

// FUN_005c0e00 @ 0x005c0e00 (SporeApp(V2).c:217841)
undefined4 * FUN_005c0e00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f7cc0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f7ca0;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f7c90;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_013eb394;
  FUN_005c6c50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c0e40 @ 0x005c0e40 (SporeApp(V2).c:217857) [ci_lift, vcall_unknown_this]
void FUN_005c0e40_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f7d40;
  param_1[3] = &PTR_FUN_013f7d24;
  param_1[4] = &PTR_LAB_013f7d14;
  param_1[8] = &PTR_LAB_013f7d04;
  piVar1 = (int *)param_1[0x11];
  if (piVar1 != (int *)0x0) {
    param_1[0x11] = 0;
    FUN_00571db0(piVar1,param_1[0x12],param_1[0x13],param_1[0x14],param_1[0x15]);
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 8))();
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 8))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  *param_1 = &PTR_FUN_013f7cc0;
  param_1[3] = &PTR_FUN_013f7ca0;
  param_1[4] = &PTR_LAB_013f7c90;
  param_1[8] = &PTR_FUN_013eb394;
  FUN_005c6c50(param_1);
  return;
}

// FUN_005c0f20 @ 0x005c0f20 (SporeApp(V2).c:217896)
undefined4 * FUN_005c0f20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c0e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c0f40 @ 0x005c0f40 (SporeApp(V2).c:217908) [frame]
undefined4 * FUN_005c0f40(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x78);
#define local_78 GHIDRA_FARR(undefined4, [30], 0x78)
  
  FUN_005ee820(this);
  *(undefined ***)((int)this + 0x78) = &PTR_purecall_0140b5a0;
  *(undefined ***)this = &PTR_FUN_013f7de0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f7dc0;
  *(undefined ***)((int)this + 0x10) = &PTR_LAB_013f7db0;
  *(undefined ***)((int)this + 0x20) = &PTR_LAB_013f7da0;
  *(undefined ***)((int)this + 0x78) = &PTR_FUN_013f7d9c;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined1 *)((int)this + 0x80) = 0;
  *(undefined1 *)((int)this + 0x81) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  FUN_005ee7b0(local_78,param_1);
  FUN_005c0e40(local_78);
  return this;
}
#undef local_78

// FUN_005c1050 @ 0x005c1050 (SporeApp(V2).c:217950) [ci_lift, vcall_unknown_this]
void FUN_005c1050_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f7de0;
  param_1[3] = &PTR_FUN_013f7dc0;
  param_1[4] = &PTR_LAB_013f7db0;
  param_1[8] = &PTR_LAB_013f7da0;
  param_1[0x1e] = &PTR_FUN_013f7d9c;
  piVar1 = (int *)param_1[0x34];
  if (piVar1 != (int *)0x0) {
    param_1[0x34] = 0;
    FUN_00571db0(piVar1,param_1[0x35],param_1[0x36],param_1[0x37],param_1[0x38]);
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 8))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 8))();
  }
  if ((int *)param_1[0x1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1f] + 8))();
  }
  FUN_005c0e40(param_1);
  return;
}

// FUN_005c1110 @ 0x005c1110 (SporeApp(V2).c:217986)
undefined4 * FUN_005c1110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c1050(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c1130 @ 0x005c1130 (SporeApp(V2).c:217998) [vcall_this]
void FUN_005c1130(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x80) = 0;
  piVar1 = *(int **)(param_1 + 0xd0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xd0) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xd4),*(int *)(param_1 + 0xd8),
                 *(uint *)(param_1 + 0xdc),*(undefined4 *)(param_1 + 0xe0));
  }
  if ((*(int *)(param_1 + 0xa0) != 0) && (piVar1 = *(int **)(param_1 + 0xa0), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xa0) = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if (*(int **)(param_1 + 0xc0) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xc0) + 0x108))((void *)(*(int *)(param_1 + 0xc0)), param_1 + 0xc);
  }
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xbc) + 0x108))((void *)(*(int *)(param_1 + 0xbc)), param_1 + 0xc);
    if (*(int *)(param_1 + 0xac) != 0) {
      (**(code **)(**(int **)(param_1 + 0xbc) + 0x108))((void *)(*(int *)(param_1 + 0xbc)), *(int *)(param_1 + 0xac));
    }
  }
  if (*(int **)(param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xb8) + 0x108))((void *)(*(int *)(param_1 + 0xb8)), *(undefined4 *)(param_1 + 0xac));
  }
  if (*(void **)(param_1 + 0x7c) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x7c),'\x01');
    piVar1 = *(int **)(param_1 + 0x7c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x7c) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0xa8) != 0) {
    FUN_005c6710(*(int *)(param_1 + 0xa8));
    piVar1 = *(int **)(param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xa8) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if ((*(int *)(param_1 + 0xac) != 0) && (piVar1 = *(int **)(param_1 + 0xac), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xac) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xa4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_005eef80(param_1);
  return;
}

// FUN_005c1280 @ 0x005c1280 (SporeApp(V2).c:218059) [ci_lift, unknown_ret]
undefined4 FUN_005c1280_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f7e34;
  param_1[1] = &PTR_LAB_013f7e30;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c12c0 @ 0x005c12c0 (SporeApp(V2).c:218076) [ci_lift, unknown_ret, vcall_unknown_this]
undefined4 FUN_005c12c0_ghidra(undefined4 *param_1)
{
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  *param_1 = &PTR_FUN_013eb918;
  param_1[1] = &PTR_FUN_013ef094;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c12f0 @ 0x005c12f0 (SporeApp(V2).c:218092) [vcall_this]
undefined4 * FUN_005c12f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x24) + 4))((void *)(*(int *)((int)this + 0x24)));
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 4))((void *)(*(int *)((int)this + 0x20)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_FUN_013eb918;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c1340 @ 0x005c1340 (SporeApp(V2).c:218111) [frame, vcall_this]
void FUN_005c1340(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
#define local_38 GHIDRA_FARR(int, [2], 0x38)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_38[0] = param_1[2];
  local_28 = param_1[1];
  local_30 = *param_1;
  local_20 = *(undefined4 *)((int)this + -0x4c);
  local_18 = *(undefined4 *)((int)this + 0x38);
  local_8 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x57a4bc9,local_38,0);
  if (*param_1 != 0) {
    (**(code **)(*(int *)((int)this + -0x78) + 0x14))((void *)((int)this + -0x78));
  }
  return;
}
#undef local_38
#undef local_30
#undef local_28
#undef local_20
#undef local_18
#undef local_8

// FUN_005c13b0 @ 0x005c13b0 (SporeApp(V2).c:218138) [frame, vcall_this]
void FUN_005c13b0(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
#define local_28 GHIDRA_FVAR(undefined **, 0x28)
#define local_24 GHIDRA_FVAR(undefined **, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_18 = *(undefined4 *)(param_1 + 8);
  local_20 = 0;
  local_28 = &PTR_FUN_013f7e34;
  local_24 = &PTR_LAB_013f7e30;
  local_14 = (int *)0x0;
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = 0;
  local_1c = 0xb2e18705;
  if ((*(int *)(param_1 + 0xa8) != 0) &&
     (piVar1 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0xa8) + 8) + 0xc))((void *)(*(int *)(param_1 + 0xa8) + 8), 0xee3f516e),
     piVar2 = local_8, piVar1 != local_8)) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    local_8 = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_1c,&local_28,0);
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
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

// FUN_005c14f0 @ 0x005c14f0 (SporeApp(V2).c:218188) [ci_lift, frame, vcall_this]
void FUN_005c14f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  int *piVar2;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  local_10 = 0x5090434;
  uStack_48 = 0x5c152f;
  iVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1));
  uStack_38 = *(undefined4 *)(iVar1 + 0xc);
  iStack_30 = param_1[0xb];
  iStack_28 = param_1[0x2c];
  uStack_48 = 0x5c154c;
  piVar2 = (int *)SP_MessageServer();
  uStack_48 = 0;
  pppuStack_4c = &local_40;
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}
#undef pppuStack_4c
#undef uStack_48
#undef local_40
#undef local_3c
#undef uStack_38
#undef iStack_30
#undef iStack_28
#undef local_10
#undef local_8

// FUN_005c1570 @ 0x005c1570 (SporeApp(V2).c:218225) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015eebec
#define DAT_015eebec (*(undefined4 *)GIMG(0x15eebec))
void FUN_005c1570_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  short *psVar5;
  void *pvVar6;
  ushort *puVar7;
  int unaff_EBX;
  short *unaff_EDI;
  undefined4 uVar8;
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define apiStack_14 GHIDRA_FARR(int *, [5], 0x14)
  
  if ((*(char *)((int)this + 0x81) == '\0') || (*param_1 != 0.0)) {
    pfVar1 = (float *)((int)this + 0x88);
    *pfVar1 = *param_1;
    *(float *)((int)this + 0x8c) = param_1[1];
    *(float *)((int)this + 0x90) = param_1[2];
    if (*param_1 == 0.0) {
      *(undefined1 *)((int)this + 0x81) = 0;
      if (*(int **)((int)this + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xc0) + 0x7c))((void *)(*(int *)((int)this + 0xc0)), 1,0);
      }
      if (*(int **)((int)this + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 1,1);
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 2,1);
      }
      if (*(int **)((int)this + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))((void *)(*(int *)((int)this + 0xb4)), 1,0);
      }
      if (*(int **)((int)this + 200) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 200) + 0x7c))((void *)(*(int *)((int)this + 200)), 1,0);
      }
      if (*(int *)((int)this + 0xac) != 0) {
        FUN_006b5060(apiStack_14);
        FUN_006b54b0(apiStack_14,0xc0152a6d,0x5af4a04);
        if (*(int **)((int)this + 0xac) == (int *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)(**(code **)(**(int **)((int)this + 0xac) + 0xc))((void *)(*(int *)((int)this + 0xac)), 0x3796ce5);
        }
        cVar2 = '\x01';
        uVar8 = 0xffffffff;
        puVar7 = (ushort *)SP_cString_c_str((int)apiStack_14);
        FUN_00835ed0(pvVar6,puVar7,uVar8,cVar2);
        SP_cString_cString((int *)apiStack_14);
      }
      (**(code **)(*(int *)this + 0x34))((void *)(this), 0);
    }
    else {
      FUN_005c6810(*(void **)((int)this + 0xa8),pfVar1,0,0);
      *(undefined1 *)((int)this + 0x81) = 1;
      if (*(int **)((int)this + 0xc0) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xc0) + 0x7c))((void *)(*(int *)((int)this + 0xc0)), 1,1);
      }
      if (*(int **)((int)this + 0xbc) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 1,0);
        (**(code **)(**(int **)((int)this + 0xbc) + 0x7c))((void *)(*(int *)((int)this + 0xbc)), 2,0);
      }
      if (*(int **)((int)this + 0xb4) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xb4) + 0x7c))((void *)(*(int *)((int)this + 0xb4)), 1,1);
      }
      if (*(int **)((int)this + 200) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 200) + 0x7c))((void *)(*(int *)((int)this + 200)), 1,1);
      }
      FUN_005c0ba0(this,*pfVar1);
      if (*(int *)((int)this + 0xac) != 0) {
        uStack_24 = 0;
        uStack_20 = 0;
        uStack_1c = 0;
        FUN_00579a90(&uStack_24,*(short **)((int)DAT_015eebec + 0x1c));
        FUN_006b5060(apiStack_14);
        fStack_30 = *pfVar1;
        uStack_28 = *(undefined4 *)((int)this + 0x90);
        iStack_2c = 0x30bdee3;
        param_1 = (float *)0x0;
        piVar3 = (int *)FUN_0067dcd0();
        pfVar1 = param_1;
        if (param_1 != (float *)0x0) {
          param_1 = (float *)0x0;
          (**(code **)((int)*pfVar1 + 4))();
        }
        cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &fStack_30,&param_1,0,0,0,0);
        if (cVar2 != '\0') {
          if (apiStack_14[0] == (int *)0x0) {
            iVar4 = 0;
          }
          else {
            iVar4 = (**(code **)(*apiStack_14[0] + 0xc))(0x30bdee3);
          }
          pvVar6 = DAT_015eebec;
          psVar5 = (short *)FUN_00414e10(iVar4);
          FUN_005d60c0(pvVar6,psVar5);
        }
        FUN_006b54b0(&iStack_2c,0xc0152a6d,0x5af4a05);
        if (*(int **)((int)this + 0xac) == (int *)0x0) {
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = (void *)(**(code **)(**(int **)((int)this + 0xac) + 0xc))((void *)(*(int *)((int)this + 0xac)), 0x3796ce5);
        }
        cVar2 = '\x01';
        uVar8 = 0xffffffff;
        puVar7 = (ushort *)SP_cString_c_str((int)&iStack_2c);
        FUN_00835ed0(pvVar6,puVar7,uVar8,cVar2);
        FUN_005d60c0(DAT_015eebec,unaff_EDI);
        if (apiStack_14[0] != (int *)0x0) {
          (**(code **)(*apiStack_14[0] + 4))();
        }
        SP_cString_cString(&iStack_2c);
        if ((2 < (int)(unaff_EBX - (int)unaff_EDI & 0xfffffffeU)) && (unaff_EDI != (short *)0x0)) {
          FUN_00f47380((int)unaff_EDI);
          return;
        }
      }
    }
  }
  return;
}
#undef fStack_30
#undef iStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef apiStack_14
#undef DAT_015eebec
#define DAT_015eebec (*(undefined * *)GIMG(0x15eebec))

// FUN_005c1960 @ 0x005c1960 (SporeApp(V2).c:218356) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_005c1960_ghidra(void *this, int param_1, int *param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint *this_00;
  short *psVar5;
  uint uVar6;
  undefined4 uVar7;
  short *psVar8;
  undefined4 uVar9;
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
  
  if (param_2 != (int *)0x0) {
    if (param_4 != 0) {
      *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_4 + 0x2c);
    }
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar4 = *(int **)((int)this + 0x7c);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0x7c) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    local_20[1] = 0x510a95b;
    local_20[2] = 0x40464100;
    local_20[0] = 0x6d7fbf32;
    cSPUILayout_Init(*(void **)((int)this + 0x7c),local_20,'\x01',0x5b598fa);
    FUN_008121b0(*(void **)((int)this + 0x7c),param_2,'\x01',0x5b598fa);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x4a1cb70,'\x01');
    *(int **)((int)this + 0xb8) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x4a1cb6d,'\x01');
    *(int **)((int)this + 0xc0) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x5ca82b7,'\x01');
    *(int **)((int)this + 0xbc) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x5cab74a,'\x01');
    *(int **)((int)this + 0xb4) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x5cb24da,'\x01');
    *(int **)((int)this + 0xc4) = piVar3;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x7c),0x5cb2c81,'\x01');
    *(int **)((int)this + 200) = piVar3;
    FUN_005ee880(this,param_1,*(int **)((int)this + 0xb8));
    iVar1 = (int)this + 0x20;
    piVar3 = (int *)SP_MessageServer();
    uVar6 = 0;
    *(int **)((int)this + 0xd0) = piVar3;
    *(int *)((int)this + 0xd4) = iVar1;
    *(undefined4 **)((int)this + 0xd8) = &DAT_013f7e40;
    *(undefined4 *)((int)this + 0xdc) = 2;
    *(undefined4 *)((int)this + 0xe0) = 0;
    if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
      do {
        (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,*(undefined4 *)((int)&DAT_013f7e40 + uVar6));
        uVar6 = uVar6 + 4;
      } while (uVar6 < 8);
    }
    piVar4 = (int *)PropertyManager();
    piVar3 = *(int **)((int)this + 0xa4);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xa4) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar4 + 0x2c))
              ((void *)(piVar4), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x14),
               (undefined4 *)((int)this + 0xa4));
    FUN_005c1570(this,(float *)&stack0xffffffc8);
    FUN_006b5060(local_20);
    FUN_006b54b0(local_20,0xc0152a6d,0x5af4a04);
    piVar3 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar3);
    if (this_00 == (uint *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      uVar9 = 0;
      psVar8 = (short *)&DAT_013f7c8c;
      uVar7 = 0;
      puVar2 = (undefined4 *)&stack0xffffffc8;
      psVar5 = (short *)SP_cString_c_str((int)local_20);
      piVar3 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar5,puVar2,uVar7,psVar8,uVar9);
    }
    piVar4 = *(int **)((int)this + 0xac);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0xac) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    (**(code **)(**(int **)((int)this + 0xb8) + 0x104))((void *)(*(int *)((int)this + 0xb8)), *(undefined4 *)((int)this + 0xac));
    (**(code **)(**(int **)((int)this + 0xbc) + 0x104))((void *)(*(int *)((int)this + 0xbc)), *(undefined4 *)((int)this + 0xac));
    (**(code **)(**(int **)((int)this + 0xbc) + 0x104))((void *)(*(int *)((int)this + 0xbc)), (int)this + 0xc);
    (**(code **)(**(int **)((int)this + 0xc0) + 0x104))((void *)(*(int *)((int)this + 0xc0)), (int)this + 0xc);
    *(undefined1 *)((int)this + 0x80) = 1;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_005c66a0(puVar2);
    }
    piVar4 = *(int **)((int)this + 0xa8);
    if (piVar3 != piVar4) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      *(int **)((int)this + 0xa8) = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    FUN_005c6810(*(void **)((int)this + 0xa8),puStack_14,0,0);
    *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0xa8);
    SP_cString_cString((int *)&stack0xffffffd0);
  }
  return;
}
#undef local_20
#undef puStack_14

// FUN_005c1cc0 @ 0x005c1cc0 (SporeApp(V2).c:218491) [ci_lift, unknown_ret]
undefined4 FUN_005c1cc0_ghidra(int *param_1, int *param_2, int *param_3)
{
  if (param_1 != param_2) {
    do {
      if (*param_1 == *param_3) {
        return GHIDRA_UNKNOWN_RET;
      }
      param_1 = param_1 + 1;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c1ce0 @ 0x005c1ce0 (SporeApp(V2).c:218507)
undefined4 FUN_005c1ce0(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2)) {
    return *(undefined4 *)(*(int *)((int)this + 0xc) + param_1 * 4);
  }
  return 0;
}

// FUN_005c1d10 @ 0x005c1d10 (SporeApp(V2).c:218518)
int FUN_005c1d10(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = 0;
  iVar3 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc) >> 2;
  if (0 < iVar3) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (*(int *)(*piVar2 + 0x5c) == param_1) {
        iVar1 = iVar1 + 1;
      }
      piVar2 = piVar2 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return iVar1;
}

// FUN_005c1d40 @ 0x005c1d40 (SporeApp(V2).c:218542)
undefined4 FUN_005c1d40(void *this, int param_1)
{
  int *piVar1;
  
  for (piVar1 = *(int **)((int)this + 0x34);
      (piVar1 != *(int **)((int)this + 0x38) && (*piVar1 != param_1)); piVar1 = piVar1 + 1) {
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),piVar1 != *(int **)((int)this + 0x38));
}

// FUN_005c1d70 @ 0x005c1d70 (SporeApp(V2).c:218555)
int FUN_005c1d70(void *this, int param_1)
{
  void *this_00;
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  if (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2 != 0) {
    do {
      this_00 = *(void **)(*(int *)((int)this + 0x34) + uVar2 * 4);
      if (*(int *)((int)this_00 + 0x74) == param_1) {
        return (int)this_00;
      }
      iVar1 = FUN_005c1d70(this_00,param_1);
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34) >> 2));
  }
  return 0;
}

// FUN_005c1dc0 @ 0x005c1dc0 (SporeApp(V2).c:218581) [vcall_this]
int * FUN_005c1dc0(int param_1, int param_2, int *param_3)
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
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_005c1e20 @ 0x005c1e20 (SporeApp(V2).c:218612) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005c1e20_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  undefined4 stack0xffffffe0;
  int *piVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *unaff_ESI;
  int **ppiVar7;
  int **ppiVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define auStack_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  iVar6 = param_1[2];
  if (param_1[2] == 0) {
    iVar6 = DAT_01514dd0;
  }
  local_14 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar4 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *param_1,iVar6);
  if (unaff_ESI == (int *)0x0) {
    return uVar4 & 0xffffff00;
  }
  *(undefined4 *)((int)this + 0x74) = *param_1;
  puVar11 = auStack_8;
  uVar10 = 0x337bf31;
  cVar2 = (**(code **)(*unaff_ESI + 0x24))((void *)(unaff_ESI));
  if ((cVar2 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_10);
    *(undefined1 *)((int)this + 0x50) = *(undefined1 *)puVar5;
  }
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x88025f5,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_10);
    *(undefined1 *)((int)this + 0x70) = *(undefined1 *)puVar5;
  }
  FUN_006a12a0((int *)&local_14,0xd20d4636,(int)this + 0x54,uVar10,puVar11);
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x3e0a564,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 10)) {
    puVar5 = FUN_0041ea00(puStack_10);
    *(undefined4 *)((int)this + 0x58) = *puVar5;
  }
  uVar9 = 0xb35d7835;
  ppiVar8 = &local_14;
  FUN_006a1250((int *)&local_14,0xb35d7835,&stack0xffffffe0,uVar10,puVar11);
  *(undefined4 *)((int)this + 0x78) = 0;
  ppiVar7 = &local_14;
  FUN_006a1250((int *)&local_14,0xe6a31466,(int)this + 0x7c,ppiVar8,uVar9);
  FUN_006a0ae0((int *)&local_14,(int *)0x44f6c09,(int)&stack0xffffffdc,(int)this + 0x88,ppiVar7);
  if (((&local_14 != (int **)0x0) &&
      (cVar2 = (*(code *)local_14[9])(0x35eeb8b5,&puStack_10), cVar2 != '\0')) &&
     (*(short *)((int)puStack_10 + 0x12) == 10)) {
    puVar5 = FUN_0041ea00(puStack_10);
    *(undefined4 *)((int)this + 0x4c) = *puVar5;
  }
  if (iStack_c == 0) {
    FUN_006a12a0((int *)&local_14,0x9a6aaae5,(int)this + 0x48,uVar10,puVar11);
  }
  else {
    *(int *)((int)this + 0x48) = iStack_c;
  }
  uVar10 = FUN_006a1360((int *)&local_14,0x2e1942a8,(int)this + 0x5c,uVar10,puVar11);
  if (&local_14 != (int **)0x0) {
    uVar10 = (*(code *)local_14[1])();
  }
  return CONCAT31((int3)((uint)uVar10 >> 8),1);
}
#undef local_14
#undef puStack_10
#undef iStack_c
#undef auStack_8

// FUN_005c2020 @ 0x005c2020 (SporeApp(V2).c:218696)
undefined4 * FUN_005c2020(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f7ec4;
  param_1[2] = &PTR_FUN_013f7eb4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x12] = 0x89845152;
  param_1[0x13] = 0;
  *(undefined1 *)(param_1 + 0x14) = 0;
  param_1[0x15] = 0xffffffff;
  param_1[0x16] = 0xffffffff;
  FUN_006b5060(param_1 + 0x17);
  *(undefined1 *)(param_1 + 0x1c) = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  return param_1;
}

// FUN_005c20b0 @ 0x005c20b0 (SporeApp(V2).c:218731)
void FUN_005c20b0(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f7ec4;
  param_1[2] = &PTR_FUN_013f7eb4;
  SP_cString_cString(param_1 + 0x17);
  FUN_005c7f10(param_1 + 0xd);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005c7f10(param_1 + 3);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005c2100 @ 0x005c2100 (SporeApp(V2).c:218752)
undefined4 * FUN_005c2100(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c20b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c2120 @ 0x005c2120 (SporeApp(V2).c:218764)
int FUN_005c2120(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = (int)param_1 - *(int *)this >> 2;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      return *(int *)this + iVar2 * 4;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this,param_1,param_2);
  }
  return *(int *)this + iVar2 * 4;
}

// FUN_005c2170 @ 0x005c2170 (SporeApp(V2).c:218787) [vcall_this]
void FUN_005c2170(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_0062ffd0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 8))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_005c21d0 @ 0x005c21d0 (SporeApp(V2).c:218806) [vcall_this]
int FUN_005c21d0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar1 = *(int **)((int)this + 4);
  iVar3 = (int)param_1 - *(int *)this >> 2;
  if ((param_1 == piVar1) && (piVar1 != *(int **)((int)this + 8))) {
    *(int **)((int)this + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_2;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
        return *(int *)this + iVar3 * 4;
      }
    }
  }
  else {
    FUN_005c8480(this,param_1,param_2);
  }
  return *(int *)this + iVar3 * 4;
}

// FUN_005c2230 @ 0x005c2230 (SporeApp(V2).c:218834)
void FUN_005c2230(int param_1)
{
  int *this;
  void *_Src;
  void *_Dst;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_005c7ed0(*(int *)(*this + iVar1 * 4));
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  FUN_005c2170(this,(int *)*this,*(int **)(param_1 + 0x10));
  _Src = *(void **)(param_1 + 0x24);
  _Dst = *(void **)(param_1 + 0x20);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_005c2170((undefined4 *)(param_1 + 0x34),*(int **)(param_1 + 0x34),*(int **)(param_1 + 0x38));
  return;
}

// FUN_005c22b0 @ 0x005c22b0 (SporeApp(V2).c:218863) [vcall_this]
void FUN_005c22b0(void *this, int *param_1)
{
  undefined4 *this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  this_00 = (undefined4 *)((int)this + 0x34);
  piVar1 = *(int **)((int)this + 0x38);
  piVar3 = (int *)*this_00;
  *(undefined1 *)(param_1 + 0x23) = 1;
  param_1 = (int *)param_1[0x13];
  while( true ) {
    if (piVar3 == piVar1) {
      param_1 = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar1 = *(int **)((int)this + 0x38);
      if (piVar1 < *(int **)((int)this + 0x3c)) {
        *(int **)((int)this + 0x38) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_005c8480(this_00,piVar1,(int *)&param_1);
        piVar4 = param_1;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      return;
    }
    piVar2 = (int *)*piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    if (param_1 < (int *)piVar2[0x13]) break;
    piVar3 = piVar3 + 1;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  param_1 = piVar4;
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  FUN_005c21d0(this_00,piVar3,(int *)&param_1);
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  (**(code **)(*piVar2 + 8))((void *)(piVar2));
  return;
}

// FUN_005c2390 @ 0x005c2390 (SporeApp(V2).c:218919) [frame, vcall_this]
void FUN_005c2390(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar6 = *(int **)((int)this + 0x10);
  local_8 = (int *)param_1[0x16];
  piVar7 = this;
  for (piVar5 = *(int **)((int)this + 0xc); piVar5 != piVar6; piVar5 = piVar5 + 1) {
    piVar1 = (int *)*piVar5;
    local_4 = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    if (local_8 < (int *)piVar1[0x16]) {
      local_8 = param_1;
      (**(code **)(*param_1 + 4))((void *)(param_1));
      FUN_005c21d0((void *)((int)this + 0xc),piVar5,(int *)&local_8);
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 8))((void *)(local_8));
      }
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      piVar7 = local_4;
      goto LAB_005c246b;
    }
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
    piVar7 = local_4;
  }
  local_4 = param_1;
  (**(code **)(*param_1 + 4))((void *)(param_1));
  piVar5 = *(int **)((int)this + 0x10);
  if (piVar5 < *(int **)((int)this + 0x14)) {
    *(int **)((int)this + 0x10) = piVar5 + 1;
    piVar6 = param_1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)param_1;
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
  }
  else {
    FUN_005c8480((void *)((int)this + 0xc),piVar5,(int *)&local_4);
    piVar6 = local_4;
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 8))((void *)(piVar6));
  }
LAB_005c246b: ;
  piVar6 = (int *)param_1[0x17];
  piVar1 = (int *)piVar7[9];
  piVar2 = (int *)piVar7[8];
  piVar5 = piVar7 + 8;
  if (piVar2 != piVar1) {
    do {
      if ((int *)*piVar2 == piVar6) break;
      piVar2 = piVar2 + 1;
    } while (piVar2 != piVar1);
    if (piVar2 != piVar1) goto LAB_005c2507;
  }
  piVar2 = (int *)*piVar5;
  local_8 = piVar6;
  pvVar3 = (void *)FUN_0067dea0();
  iVar4 = SP_cPackManager_GetPackInfoForID(pvVar3,(int)piVar6);
  if (iVar4 != 0) {
    local_4 = *(int **)(iVar4 + 4);
    for (; piVar2 != piVar1; piVar2 = piVar2 + 1) {
      iVar4 = *piVar2;
      pvVar3 = (void *)FUN_0067dea0();
      iVar4 = SP_cPackManager_GetPackInfoForID(pvVar3,iVar4);
      if ((int)local_4 < *(int *)(iVar4 + 4)) {
        FUN_005c2120(piVar5,piVar2,&local_8);
        goto LAB_005c2507;
      }
    }
    piVar6 = (int *)piVar7[9];
    if (piVar6 < (int *)piVar7[10]) {
      piVar7[9] = (int)(piVar6 + 1);
      if (piVar6 != (int *)0x0) {
        *piVar6 = (int)local_8;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(piVar5,piVar6,&local_8);
    }
  }
LAB_005c2507: ;
  if (piVar7[0x15] == -1) {
    param_1[0x18] = piVar7[0x16];
    return;
  }
  param_1[0x18] = piVar7[0x15];
  return;
}
#undef local_8
#undef local_4

// FUN_005c2570 @ 0x005c2570 (SporeApp(V2).c:219022) [vcall_this]
undefined4 FUN_005c2570(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x8ed27e7a);
    return uVar1;
  }
  return 0;
}

// FUN_005c2590 @ 0x005c2590 (SporeApp(V2).c:219036) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005c2590_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = *(uint *)((int)this + 0xb0);
  *(int *)((int)this + 0xa8) = param_1;
  iVar1 = *(int *)((int)this + 0x78);
  iVar2 = *(int *)((int)this + 0x74);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d1ad44,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0 < param_1);
  }
  piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d1ad3f,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))
              ((void *)(piVar4), 1,param_1 + 1 < (int)(((iVar1 - iVar2 >> 2) + -1 + uVar5) / uVar5));
  }
  uVar5 = 0;
  if (*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2 != 0) {
    do {
      bVar6 = uVar5 / *(uint *)((int)this + 0xb0) == *(uint *)((int)this + 0xa8);
      pcVar3 = *(code **)(**(int **)(*(int *)((int)this + 0x74) + uVar5 * 4) + 0x10);
      if (bVar6) {
        piVar4 = (int *)(*pcVar3)();
      }
      else {
        piVar4 = (int *)(*pcVar3)();
      }
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,bVar6);
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2));
  }
  return;
}

// FUN_005c2660 @ 0x005c2660 (SporeApp(V2).c:219079) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_005c2660_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  uint uVar1;
  int *piVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  float fVar8;
  float fVar9;
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  if ((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x74) != *(int *)(param_1 + 0x78))) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5d1ad4a,'\x01');
    pfVar3 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar8 = pfVar3[2] - *pfVar3;
    iVar4 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    fVar9 = (*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) - 8.0;
    piVar5 = (int *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x74) + 0x10))();
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    fStack_24 = pfVar3[2] - *pfVar3;
    piVar5 = (int *)(**(code **)(*(int *)**(undefined4 **)(param_1 + 0x74) + 0x10))();
    iVar4 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5));
    fStack_20 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
    if (fVar9 < fStack_20) {
      fStack_24 = (fStack_24 / fStack_20) * fVar9;
      fStack_20 = fVar9;
    }
    uStack_1c = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 2;
    iVar4 = (int)((fVar8 - 3.0) / (fStack_24 + 3.0));
    *(int *)(param_1 + 0xb0) = iVar4;
    if (iVar4 < 4) {
      fStack_20 = fStack_24 / fStack_20;
      fStack_24 = fVar8 * 0.25;
      fStack_20 = fStack_24 / fStack_20;
      *(undefined4 *)(param_1 + 0xb0) = 4;
    }
    uVar1 = *(uint *)(param_1 + 0xb0);
    if ((int)uVar1 < (int)uStack_1c) {
      uStack_1c = uVar1;
    }
    iVar4 = (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    iVar7 = *(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) >> 2;
    fVar9 = ((*(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4)) - fStack_20) * 0.5;
    uVar6 = 0;
    if (0 < iVar7) {
      do {
        piVar2 = (int *)(**(code **)(**(int **)(*(int *)(param_1 + 0x74) + uVar6 * 4) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0x74) + uVar6 * 4)));
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        fStack_10 = (float)(int)(uVar6 % uStack_1c + 1) *
                    ((fVar8 - (float)(int)uVar1 * fStack_24) / (float)(int)(uVar1 + 1)) +
                    (float)(int)(uVar6 % uStack_1c) * fStack_24;
        fStack_8 = fStack_10 + fStack_24;
        fStack_c = fVar9;
        fStack_4 = fVar9 + fStack_20;
        (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &fStack_10);
        uVar6 = uVar6 + 1;
      } while ((int)uVar6 < iVar7);
    }
  }
  return;
}
#undef fStack_24
#undef fStack_20
#undef uStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_005c28b0 @ 0x005c28b0 (SporeApp(V2).c:219154) [ci_lift, unknown_ret]
undefined4 FUN_005c28b0_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  int iVar2;
  
  if (*(void **)((int)this + 0x30) != (void *)0x0) {
    FUN_005a6db0(*(void **)((int)this + 0x30),param_1);
  }
  if (*(void **)((int)this + 0x34) != (void *)0x0) {
    FUN_005a6db0(*(void **)((int)this + 0x34),param_1);
  }
  if (*(int *)((int)this + 0x70) != 0) {
    FUN_005c0a60(*(int *)((int)this + 0x70));
  }
  if (*(void **)((int)this + 0x9c) != (void *)0x0) {
    FUN_005c98a0(*(void **)((int)this + 0x9c),(int)param_1);
  }
  iVar1 = 0;
  iVar2 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3;
  if (0 < iVar2) {
    do {
      if (*(char *)(*(int *)((int)this + 0x88) + 6 + iVar1 * 8) == '\0') {
        FUN_005c8d30(*(void **)(*(int *)((int)this + 0x88) + iVar1 * 8),param_1);
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c2940 @ 0x005c2940 (SporeApp(V2).c:219187) [regvars, vcall_this]
uint FUN_005c2940(int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x28))((void *)(*(int *)(param_1 + 0x18)));
    return uVar1 & 1;
  }
  return in_EAX & 0xffffff00;
}

// SP_cSPPaletteCategoryUI_SetVisibility @ 0x005c2960 (SporeApp(V2).c:219202) [vcall_this]
void SP_cSPPaletteCategoryUI_SetVisibility(void *this, undefined4 param_1)
{
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,param_1);
  }
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x2c))((void *)(*(int *)((int)this + 0x68)), param_1);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,param_1);
  }
  return;
}

// FUN_005c29a0 @ 0x005c29a0 (SporeApp(V2).c:219219)
void FUN_005c29a0(void *this, int param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  *(undefined1 *)(*(int *)((int)this + 0x88) + 4 + param_1 * 8) = param_2;
  return;
}

// FUN_005c29c0 @ 0x005c29c0 (SporeApp(V2).c:219228)
undefined4 FUN_005c29c0(void *this, int param_1)
{
  return CONCAT31((int3)((uint)*(int *)((int)this + 0x88) >> 8),
                  *(undefined1 *)(*(int *)((int)this + 0x88) + 4 + param_1 * 8));
}

// FUN_005c29e0 @ 0x005c29e0 (SporeApp(V2).c:219237)
int FUN_005c29e0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = *(int *)(*(int *)((int)this + 0x6c) + 0x10) - *(int *)(*(int *)((int)this + 0x6c) + 0xc)
          >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      iVar1 = FUN_005c1ce0(*(void **)((int)this + 0x6c),iVar3);
      if (*(int *)(iVar1 + 0x5c) == param_1) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return -1;
}

// FUN_005c2a30 @ 0x005c2a30 (SporeApp(V2).c:219261)
int FUN_005c2a30(void *this, int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  local_4 = 0;
  uVar1 = FUN_0067dea0();
  piVar2 = (int *)FUN_00572590(uVar1);
  iVar4 = piVar2[1] - *piVar2 >> 2;
  if (0 < iVar4) {
    do {
      if (param_1 == **(int **)(*piVar2 + iVar5 * 4)) {
        return local_4;
      }
      iVar3 = FUN_005c1d10(*(void **)((int)this + 0x6c),**(int **)(*piVar2 + iVar5 * 4));
      if (0 < iVar3) {
        local_4 = local_4 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return -1;
}

// FUN_005c2aa0 @ 0x005c2aa0 (SporeApp(V2).c:219293) [code_label]
int FUN_005c2aa0(void)
{
  extern uint LAB_005c2b86();
  ushort uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  ushort *puVar6;
  ushort *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  bool bVar12;
  int local_8;
  
  uVar2 = FUN_0067dea0();
  piVar3 = (int *)FUN_00572590(uVar2);
  iVar9 = piVar3[1] - *piVar3 >> 2;
  if (iVar9 < 1) {
    return iVar9;
  }
  iVar11 = 0;
  local_8 = iVar9;
  if (0 < iVar9) {
    do {
      iVar10 = iVar11;
      pvVar4 = (void *)FUN_0067dea0();
      piVar3 = (int *)SP_cPackManager_GetPackInfoForIndex(pvVar4,iVar10);
      iVar11 = iVar11 + 1;
      iVar10 = iVar11;
      if (iVar9 <= iVar11) {
        return local_8;
      }
      do {
        iVar8 = iVar10;
        pvVar4 = (void *)FUN_0067dea0();
        piVar5 = (int *)SP_cPackManager_GetPackInfoForIndex(pvVar4,iVar8);
        if ((((((*piVar3 == *piVar5) && (piVar3[1] == piVar5[1])) && (piVar3[2] == piVar5[2])) &&
             ((piVar3[3] == piVar5[3] && (piVar3[4] == piVar5[4])))) &&
            ((piVar3[5] == piVar5[5] && ((piVar3[6] == piVar5[6] && (piVar3[7] == piVar5[7])))))) &&
           (piVar3[8] == piVar5[8])) {
          puVar6 = (ushort *)SP_cString_c_str((int)(piVar5 + 9));
          puVar7 = (ushort *)SP_cString_c_str((int)(piVar3 + 9));
          do {
            uVar1 = *puVar7;
            bVar12 = uVar1 < *puVar6;
            if (uVar1 != *puVar6) {
LAB_005c2b86: ;
              iVar8 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_005c2b8b;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar7[1];
            bVar12 = uVar1 < puVar6[1];
            if (uVar1 != puVar6[1]) goto LAB_005c2b86;
            puVar7 = puVar7 + 2;
            puVar6 = puVar6 + 2;
          } while (uVar1 != 0);
          iVar8 = 0;
LAB_005c2b8b: ;
          if (iVar8 == 0) {
            local_8 = local_8 + -1;
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < iVar9);
    } while (iVar11 < iVar9);
  }
  return local_8;
}

// FUN_005c2bc0 @ 0x005c2bc0 (SporeApp(V2).c:219368) [code_label, regvars]
undefined4 FUN_005c2bc0(int param_1)
{
  extern uint LAB_005c2c9d();
  ushort uVar1;
  char cVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
  int *piVar6;
  int *piVar7;
  undefined3 extraout_var;
  ushort *puVar8;
  ushort *puVar9;
  int iVar10;
  bool bVar11;
  int iVar12;
  
  if (param_1 == 0) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  uVar3 = FUN_0067dea0();
  piVar4 = (int *)FUN_00572590(uVar3);
  if (param_1 == piVar4[1] - *piVar4 >> 2) {
    return (uint)piVar4 & 0xffffff00;
  }
  iVar10 = param_1;
  pvVar5 = (void *)FUN_0067dea0();
  piVar6 = (int *)SP_cPackManager_GetPackInfoForIndex(pvVar5,iVar10);
  iVar10 = 0;
  piVar4 = piVar6;
  if (0 < param_1) {
    do {
      iVar12 = iVar10;
      pvVar5 = (void *)FUN_0067dea0();
      piVar7 = (int *)SP_cPackManager_GetPackInfoForIndex(pvVar5,iVar12);
      piVar4 = piVar7;
      if ((((*piVar7 == *piVar6) && (piVar4 = (int *)piVar7[1], piVar4 == (int *)piVar6[1])) &&
          (piVar7[2] == piVar6[2])) &&
         (((piVar7[3] == piVar6[3] && (piVar4 = (int *)piVar7[4], piVar4 == (int *)piVar6[4])) &&
          (piVar7[5] == piVar6[5])))) {
        cVar2 = FUN_004eb930(piVar7 + 6,piVar6 + 6);
        piVar4 = (int *)CONCAT31(extraout_var,cVar2);
        if (cVar2 != '\0') {
          puVar8 = (ushort *)SP_cString_c_str((int)(piVar6 + 9));
          puVar9 = (ushort *)SP_cString_c_str((int)(piVar7 + 9));
          do {
            uVar1 = *puVar9;
            bVar11 = uVar1 < *puVar8;
            if (uVar1 != *puVar8) {
LAB_005c2c9d: ;
              piVar4 = (int *)((1 - (uint)bVar11) - (uint)(bVar11 != 0));
              goto LAB_005c2ca2;
            }
            if (uVar1 == 0) break;
            uVar1 = puVar9[1];
            bVar11 = uVar1 < puVar8[1];
            if (uVar1 != puVar8[1]) goto LAB_005c2c9d;
            puVar9 = puVar9 + 2;
            puVar8 = puVar8 + 2;
          } while (uVar1 != 0);
          piVar4 = (int *)0x0;
LAB_005c2ca2: ;
          if (piVar4 == (int *)0x0) {
            return 0;
          }
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 < param_1);
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// FUN_005c2cd0 @ 0x005c2cd0 (SporeApp(V2).c:219444)
undefined4 FUN_005c2cd0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  if (iVar1 != 0) {
    return CONCAT31((int3)((uint)iVar1 >> 8),*(undefined1 *)(iVar1 + 0x50));
  }
  return 0;
}

// FUN_005c2ce0 @ 0x005c2ce0 (SporeApp(V2).c:219458)
undefined4 FUN_005c2ce0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x9c) == 0) ||
       (iVar1 = FUN_005c9830(*(int *)(param_1 + 0x9c)), iVar1 == 0)) break;
    param_1 = FUN_005c9830(*(int *)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x54);
}

// FUN_005c2d30 @ 0x005c2d30 (SporeApp(V2).c:219478)
undefined4 * FUN_005c2d30(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  void *this_00;
  undefined4 *puVar8;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    iVar7 = FUN_005c9830(*(int *)((int)this + 0x9c));
    if (iVar7 != 0) {
      puVar8 = param_1;
      this_00 = (void *)FUN_005c9830(*(int *)((int)this + 0x9c));
      FUN_005c2d30(this_00,puVar8);
      return param_1;
    }
  }
  uVar1 = *(undefined4 *)((int)this + 0xcc);
  uVar2 = *(undefined4 *)((int)this + 0xd0);
  uVar3 = *(undefined4 *)((int)this + 0xd4);
  uVar4 = *(undefined4 *)((int)this + 0xdc);
  uVar5 = *(undefined4 *)((int)this + 0xd8);
  uVar6 = *(undefined4 *)((int)this + 0xe0);
  *param_1 = *(undefined4 *)((int)this + 200);
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  param_1[4] = uVar5;
  param_1[5] = uVar4;
  param_1[6] = uVar6;
  return param_1;
}

// FUN_005c2e00 @ 0x005c2e00 (SporeApp(V2).c:219518)
undefined4 FUN_005c2e00(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x6c);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if ((*(int *)(param_1 + 0x9c) == 0) ||
       (iVar1 = FUN_005c9830(*(int *)(param_1 + 0x9c)), iVar1 == 0)) break;
    param_1 = FUN_005c9830(*(int *)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x6c);
  }
  return *(undefined4 *)(*(int *)(param_1 + 0x6c) + 0x58);
}

// FUN_005c2e50 @ 0x005c2e50 (SporeApp(V2).c:219538)
undefined4 FUN_005c2e50(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3)) {
    return *(undefined4 *)(*(int *)((int)this + 0x88) + param_1 * 8);
  }
  return 0;
}

// FUN_005c2e80 @ 0x005c2e80 (SporeApp(V2).c:219549)
undefined1 FUN_005c2e80(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x9c);
  while ((iVar1 != 0 && (iVar1 = FUN_005c9830(iVar1), iVar1 != 0))) {
    param_1 = FUN_005c9830(*(int *)(param_1 + 0x9c));
    iVar1 = *(int *)(param_1 + 0x9c);
  }
  return *(undefined1 *)(param_1 + 0xe4);
}

// FUN_005c2ec0 @ 0x005c2ec0 (SporeApp(V2).c:219564) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c2ec0_ghidra(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x65badef,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c2ef0 @ 0x005c2ef0 (SporeApp(V2).c:219578) [vcall_this]
int * FUN_005c2ef0(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_1;
      *param_3 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
      *(char *)(param_3 + 1) = (char)param_1[1];
      *(undefined1 *)((int)param_3 + 5) = *(undefined1 *)((int)param_1 + 5);
      *(undefined1 *)((int)param_3 + 6) = *(undefined1 *)((int)param_1 + 6);
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// SP_cSPEditorPaintLikeThis_d74f20 @ 0x005c2f40 (SporeApp(V2).c:219605) [vcall_this]
int * SP_cSPEditorPaintLikeThis_d74f20(int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    iVar2 = *param_3;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0xc))((void *)(iVar1 + 0xc));
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        (**(code **)(*(int *)(iVar2 + 0xc) + 4))((void *)(iVar2 + 0xc));
      }
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 1;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005c2fa0 @ 0x005c2fa0 (SporeApp(V2).c:219634) [vcall_this]
int * FUN_005c2fa0(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_2 + -4);
    iVar2 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar1 != iVar2) {
      if (iVar1 != 0) {
        (*(code *)**(undefined4 **)(iVar1 + 0xc))((void *)(iVar1 + 0xc));
      }
      *param_3 = iVar1;
      if (iVar2 != 0) {
        (**(code **)(*(int *)(iVar2 + 0xc) + 4))((void *)(iVar2 + 0xc));
      }
    }
  } while (param_2 != param_1);
  return param_3;
}

// FUN_005c3000 @ 0x005c3000 (SporeApp(V2).c:219663) [ci_lift, code_label, frame, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005c3000_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_005c31a2();
  bool bVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  bVar1 = 3 < (int)(*(int *)(param_1 + 0x78) - *(int *)(param_1 + 0x74) & 0xfffffffcU);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5d3f56b,'\x01');
  iVar4 = *(int *)(param_1 + 0x6c);
  if ((4 < (int)(*(int *)(iVar4 + 0x10) - *(int *)(iVar4 + 0xc) & 0xfffffffcU)) ||
     (bVar2 = false, *(char *)(iVar4 + 0x70) != '\0')) {
    bVar2 = true;
  }
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (iVar4 = FUN_005c2aa0(), iVar4 < 1))
  {
    bVar1 = false;
  }
  local_14 = 5.0;
  if ((bVar1) && (*(int **)(param_1 + 0x20) != (int *)0x0)) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x20) + 0x38))((void *)(*(int *)(param_1 + 0x20)));
    local_14 = *(float *)(iVar4 + 0xc) + 5.0;
  }
  if ((piVar3 != (int *)0x0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x38))((void *)(*(int *)(param_1 + 0x24)));
    uStack_10 = *puVar5;
    uStack_8 = puVar5[2];
    fStack_4 = ((float)puVar5[3] - (float)puVar5[1]) + local_14;
    fStack_c = local_14;
    (**(code **)(**(int **)(param_1 + 0x24) + 0x6c))((void *)(*(int *)(param_1 + 0x24)), &uStack_10);
    local_14 = fStack_4 + 5.0;
  }
  if (*(int **)(param_1 + 0x28) == (int *)0x0) {
    return GHIDRA_UNKNOWN_RET;
  }
  puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x28) + 0x38))((void *)(*(int *)(param_1 + 0x28)));
  uStack_10 = *puVar5;
  uStack_8 = puVar5[2];
  fStack_4 = (float)puVar5[3];
  fStack_c = local_14;
  if ((bVar2) && (*(int **)(param_1 + 0x1c) != (int *)0x0)) {
    iVar4 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x38))((void *)(*(int *)(param_1 + 0x1c)));
    fStack_4 = *(float *)(iVar4 + 4);
  }
  else {
    if (*(int **)(param_1 + 0x2c) == (int *)0x0) goto LAB_005c31a2;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x2c) + 0x38))((void *)(*(int *)(param_1 + 0x2c)));
    fStack_4 = *(float *)(iVar4 + 0xc) - *(float *)(iVar4 + 4);
  }
  fStack_4 = fStack_4 - 5.0;
LAB_005c31a2: ;
  (**(code **)(**(int **)(param_1 + 0x28) + 0x6c))((void *)(*(int *)(param_1 + 0x28)), &uStack_10);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c31c0 @ 0x005c31c0 (SporeApp(V2).c:219729) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_005c31c0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_005c3357();
  extern uint LAB_005c338a();
  undefined4 stack0x00000000;
  undefined4 uVar1;
  char cVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  uint3 uVar9;
  uint uVar6;
  int iVar7;
  int *piVar8;
  void *pvVar10;
  float unaff_ESI;
  float unaff_EDI;
  float fVar11;
  float fVar12;
  float fVar13;
  int iVar14;
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_28 = 0x3f800000;
  local_24 = 0x3f800000;
  local_2c = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar8 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), *(undefined4 *)(param_1 + 200),DAT_01515094);
  if ((cVar2 != '\0') && (&stack0x00000000 != (undefined1 *)0x2c)) {
    cVar2 = (*(code *)local_2c[9])(0x25e49bb,&local_2c);
    if ((cVar2 != '\0') && (*(short *)((int)local_2c + 0x12) == 0xd)) {
      pfVar4 = (float *)FUN_0041ea70(local_2c);
      unaff_EDI = *pfVar4;
    }
    if (&stack0x00000000 != (undefined1 *)0x2c) {
      cVar2 = (*(code *)local_2c[9])(0x265fb07,&local_2c);
      if ((cVar2 != '\0') && (*(short *)((int)local_2c + 0x12) == 0xd)) {
        pfVar4 = (float *)FUN_0041ea70(local_2c);
        unaff_ESI = *pfVar4;
      }
    }
  }
  pvVar10 = *(void **)(param_1 + 0x30);
  if (pvVar10 != (void *)0x0) {
    if (*(char *)(param_1 + 0xe4) == '\0') {
      iVar5 = FUN_005a4e20(pvVar10,(float *)(param_1 + 0xcc));
    }
    else {
      iVar5 = FUN_005a4fb0((int)pvVar10);
    }
    if (*(int *)(param_1 + 0x34) != 0) {
      uVar9 = (uint3)((uint)iVar5 >> 8);
      if (unaff_EDI <= 0.0) {
        iVar5 = (uint)uVar9 << 8;
      }
      else {
        iVar5 = CONCAT31(uVar9,1);
      }
      FUN_005a4200(*(void **)(param_1 + 0x30),iVar5);
      if (*(char *)(param_1 + 0xe5) == '\0') {
        iVar5 = FUN_005a4e20(*(void **)(param_1 + 0x34),(float *)(param_1 + 0xd8));
      }
      else {
        iVar5 = FUN_005a4fb0((int)*(void **)(param_1 + 0x34));
      }
      uVar9 = (uint3)((uint)iVar5 >> 8);
      if (unaff_ESI <= 0.0) {
        iVar5 = (uint)uVar9 << 8;
      }
      else {
        iVar5 = CONCAT31(uVar9,1);
      }
      FUN_005a4200(*(void **)(param_1 + 0x34),iVar5);
      uVar6 = FUN_005a41e0(*(int *)(param_1 + 0x30));
      if ((char)uVar6 == '\0') {
    LAB_005c3357: ;
        uVar6 = FUN_005a41e0(*(int *)(param_1 + 0x30));
        if ((char)uVar6 == '\0') {
          uVar6 = FUN_005a41e0(*(int *)(param_1 + 0x34));
          if ((char)uVar6 == '\0') goto LAB_005c338a;
          fVar11 = *(float *)(param_1 + 0x58);
          fVar12 = *(float *)(param_1 + 0x5c);
          fVar13 = *(float *)(param_1 + 0x60);
        }
        else {
    LAB_005c338a: ;
          FUN_005a4800(*(void **)(param_1 + 0x30),*(float *)(param_1 + 0x38),*(float *)(param_1 + 0x3c),
                       *(float *)(param_1 + 0x40));
          fVar11 = *(float *)(param_1 + 0x48);
          fVar12 = *(float *)(param_1 + 0x4c);
          fVar13 = *(float *)(param_1 + 0x50);
        }
        pvVar10 = *(void **)(param_1 + 0x34);
      }
      else {
        uVar6 = FUN_005a41e0(*(int *)(param_1 + 0x34));
        if ((char)uVar6 != '\0') goto LAB_005c3357;
        fVar11 = *(float *)(param_1 + 0x58);
        fVar12 = *(float *)(param_1 + 0x5c);
        fVar13 = *(float *)(param_1 + 0x60);
        pvVar10 = *(void **)(param_1 + 0x30);
      }
      FUN_005a4800(pvVar10,fVar11,fVar12,fVar13);
    }
  }
  if ((*(int *)(param_1 + 0x68) != 0) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0x68) + 0x118), iVar5 != 0)) {
    local_24 = *(undefined4 *)(param_1 + 0xcc);
    uStack_20 = *(undefined4 *)(param_1 + 0xd0);
    uVar1 = *(undefined4 *)(param_1 + 200);
    uStack_1c = *(undefined4 *)(param_1 + 0xd4);
    uStack_18 = *(undefined4 *)(param_1 + 0xd8);
    uStack_14 = *(undefined4 *)(param_1 + 0xdc);
    uStack_10 = *(undefined4 *)(param_1 + 0xe0);
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 2;
    *(undefined4 *)(iVar5 + 0x4c) = DAT_01514eb8;
    *(undefined4 *)(iVar5 + 0x50) = DAT_01514ebc;
    *(undefined4 *)(iVar5 + 0x54) = DAT_01514ec0;
    *(undefined4 *)(iVar5 + 0x58) = 0x3f800000;
    *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 8;
    iVar14 = -1;
    *(undefined1 *)(iVar5 + 0x5c) = 7;
    iVar7 = FUN_0067cad0();
    piVar8 = (int *)FUN_006c10e0(iVar7);
    FUN_004b8180(uVar1,local_24,uStack_20,uStack_1c,uStack_18,uStack_14,uStack_10,piVar8,iVar5,
                 iVar14);
  }
  if (&stack0x00000000 != (undefined1 *)0x2c) {
    (*(code *)local_2c[1])();
  }
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10

// FUN_005c34e0 @ 0x005c34e0 (SporeApp(V2).c:219875) [ci_lift]
#undef _DAT_015150b0
#undef _DAT_015150b4
#undef _DAT_015150b8
#define _DAT_015150b0 (*(undefined4 *)GIMG(0x15150b0))
#define _DAT_015150b4 (*(undefined4 *)GIMG(0x15150b4))
#define _DAT_015150b8 (*(undefined4 *)GIMG(0x15150b8))
void FUN_005c34e0_ghidra(void *this, int *param_1)
{
  float *pfVar1;
  
  if (*param_1 != 0) {
    *(int *)((int)this + 200) = *param_1;
  }
  pfVar1 = (float *)(param_1 + 1);
  if ((((float)param_1[1] != _DAT_015150b0) || ((float)param_1[2] != _DAT_015150b4)) ||
     ((float)param_1[3] != _DAT_015150b8)) {
    *(float *)((int)this + 0xcc) = *pfVar1;
    *(int *)((int)this + 0xd0) = param_1[2];
    *(int *)((int)this + 0xd4) = param_1[3];
    if (*(void **)((int)this + 0x30) != (void *)0x0) {
      FUN_005a4e20(*(void **)((int)this + 0x30),pfVar1);
    }
  }
  if ((((float)param_1[4] != _DAT_015150b0) || ((float)param_1[5] != _DAT_015150b4)) ||
     ((float)param_1[6] != _DAT_015150b8)) {
    *(int *)((int)this + 0xd8) = param_1[4];
    *(int *)((int)this + 0xdc) = param_1[5];
    *(int *)((int)this + 0xe0) = param_1[6];
    if (*(void **)((int)this + 0x34) != (void *)0x0) {
      FUN_005a4e20(*(void **)((int)this + 0x34),pfVar1);
    }
  }
  FUN_005c31c0((int)this);
  return;
}
#undef _DAT_015150b0
#undef _DAT_015150b4
#undef _DAT_015150b8

// FUN_005c35c0 @ 0x005c35c0 (SporeApp(V2).c:219908) [vcall_this]
int * FUN_005c35c0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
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
  *(char *)((int)this + 4) = (char)param_1[1];
  *(undefined1 *)((int)this + 5) = *(undefined1 *)((int)param_1 + 5);
  *(undefined1 *)((int)this + 6) = *(undefined1 *)((int)param_1 + 6);
  return this;
}

// FUN_005c3610 @ 0x005c3610 (SporeApp(V2).c:219933) [vcall_this]
int * FUN_005c3610(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    piVar1 = (int *)*param_1;
    piVar2 = (int *)*param_3;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(char *)(param_3 + 1) = (char)param_1[1];
    *(undefined1 *)((int)param_3 + 5) = *(undefined1 *)((int)param_1 + 5);
    *(undefined1 *)((int)param_3 + 6) = *(undefined1 *)((int)param_1 + 6);
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_005c3680 @ 0x005c3680 (SporeApp(V2).c:219965) [vcall_this]
int * FUN_005c3680(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    piVar1 = *(int **)(param_2 + -8);
    piVar2 = (int *)param_3[-2];
    iVar4 = param_2 + -8;
    piVar3 = param_3 + -2;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    *(undefined1 *)(param_3 + -1) = *(undefined1 *)(param_2 + -4);
    *(undefined1 *)((int)param_3 + -3) = *(undefined1 *)(param_2 + -3);
    *(undefined1 *)((int)param_3 + -2) = *(undefined1 *)(param_2 + -2);
    param_3 = piVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return piVar3;
}

// FUN_005c3a50 @ 0x005c3a50 (SporeApp(V2).c:220001) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this]
undefined4 FUN_005c3a50_ghidra(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
#define ppuStack_40 GHIDRA_FVAR(undefined **, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_38 GHIDRA_FVAR(void *, 0x38)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0xeaf824a0);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  FUN_005c8bf0(*(void **)(*(int *)((int)this + 0x88) + param_1 * 8),0);
  *(undefined1 *)(*(int *)((int)this + 0x88) + 5 + param_1 * 8) = 0;
  if (*(char *)(*(int *)((int)this + 0x88) + 4 + param_2 * 8) != '\0') {
    FUN_005c8bf0(*(void **)(*(int *)((int)this + 0x88) + param_2 * 8),1);
    *(undefined1 *)(*(int *)((int)this + 0x88) + 5 + param_2 * 8) = 1;
  }
  *(int *)((int)this + 0xa0) = param_2;
  if ((param_2 < 0) || (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3 <= param_2)) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(int *)(*(int *)((int)this + 0x88) + param_2 * 8);
  }
  iVar3 = FUN_005c8fc0(iVar3);
  if (iVar3 != *(int *)((int)this + 0xac)) {
    iVar3 = *(int *)((int)this + 0xa0);
    if ((iVar3 < 0) || (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3 <= iVar3)) {
      iVar3 = 0;
    }
    else {
      iVar3 = *(int *)(*(int *)((int)this + 0x88) + iVar3 * 8);
    }
    iVar3 = FUN_005c8fc0(iVar3);
    FUN_005c3cb0(this,iVar3);
  }
  uStack_10 = 0x8292e7f;
  LOCK();
  uStack_3c = 0;
  UNLOCK();
  ppuStack_40 = &PTR_FUN_013eb844;
  uStack_8 = 0;
  iStack_30 = param_2;
  iStack_28 = param_1;
  pvStack_38 = this;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), uStack_10,&ppuStack_40,0);
  return (undefined4)FUN_00421cf0((undefined4 *)&stack0xffffffb4);
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_40
#undef uStack_3c
#undef pvStack_38
#undef iStack_30
#undef iStack_28
#undef uStack_10
#undef uStack_8

// FUN_005c3bd0 @ 0x005c3bd0 (SporeApp(V2).c:220071)
undefined4 FUN_005c3bd0(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)((int)this + 0xa0);
  if ((((-1 < param_1) && (param_1 < *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3))
      && (*(char *)(*(int *)((int)this + 0x88) + 4 + param_1 * 8) != '\0')) &&
     (*(int *)((int)this + 0xa0) = param_1, iVar1 != param_1)) {
    uVar2 = FUN_005c3a50(this,iVar1,param_1);
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return param_1 & 0xffffff00;
}

// FUN_005c3c20 @ 0x005c3c20 (SporeApp(V2).c:220089) [regvars]
undefined4 FUN_005c3c20(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  uint in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = *(uint *)((int)this + 0xa0);
  iVar5 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3;
  if (1 < iVar5) {
    do {
      iVar4 = (iVar5 + param_1 + *(int *)((int)this + 0xa0)) % iVar5;
      piVar1 = (int *)(*(int *)((int)this + 0x88) + iVar4 * 8);
      *(int *)((int)this + 0xa0) = iVar4;
      if (((char)piVar1[1] != '\0') &&
         ((*(int *)((int)this + 0xa4) == 0 ||
          (iVar4 = FUN_005c8fc0(*piVar1), iVar4 == *(int *)((int)this + 0xa4))))) break;
    } while (uVar2 != *(uint *)((int)this + 0xa0));
    in_EAX = *(uint *)((int)this + 0xa0);
    if (uVar2 != in_EAX) {
      uVar3 = FUN_005c3a50(this,uVar2,in_EAX);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_005c3cb0 @ 0x005c3cb0 (SporeApp(V2).c:220121) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c3cb0_ghidra(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)((int)this + 0xac);
  iVar1 = FUN_005c2a30(this,iVar3);
  iVar2 = FUN_005c2a30(this,param_1);
  *(int *)((int)this + 0xac) = param_1;
  if ((-1 < iVar2) && (iVar2 < *(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2)) {
    if (*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 2 != 0) {
      if (iVar1 != -1) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x74) + iVar1 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x74) + iVar1 * 4)), 4,0);
      }
      (**(code **)(**(int **)(*(int *)((int)this + 0x74) + iVar2 * 4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0x74) + iVar2 * 4)), 4,1);
    }
    if (iVar3 != *(int *)((int)this + 0xac)) {
      FUN_005c2590(this,iVar2 / *(int *)((int)this + 0xb0));
      FUN_004a88d0(0x38eb66f8);
      iVar3 = *(int *)((int)this + 0xac);
      iVar1 = FUN_005c2e50(this,*(int *)((int)this + 0xa0));
      iVar1 = FUN_005c8fc0(iVar1);
      if (iVar1 != iVar3) {
        iVar3 = FUN_005c29e0(this,iVar3);
        FUN_005c3bd0(this,iVar3);
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c3d90 @ 0x005c3d90 (SporeApp(V2).c:220156) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_005c3d90_ghidra(void *this, short *param_1)
{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  return (undefined4)FUN_00423650(this,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c3dc0 @ 0x005c3dc0 (SporeApp(V2).c:220174) [vcall_this]
void FUN_005c3dc0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  piVar1 = (int *)param_1[1];
  for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 2) {
    if ((int *)*piVar3 != (int *)0x0) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_005c3e00 @ 0x005c3e00 (SporeApp(V2).c:220196) [ci_lift, unknown_ret]
undefined4 FUN_005c3e00_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_013f7f5c;
  param_1[1] = &PTR_LAB_013f7f40;
  param_1[2] = &PTR_LAB_013f7f30;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 6;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = DAT_01514eb8;
  param_1[0x34] = DAT_01514ebc;
  param_1[0x35] = DAT_01514ec0;
  param_1[0x36] = DAT_01514eb8;
  param_1[0x37] = DAT_01514ebc;
  param_1[0x38] = DAT_01514ec0;
  *(undefined1 *)(param_1 + 0x39) = 1;
  *(undefined1 *)((int)param_1 + 0xe5) = 1;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3c] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c3f60 @ 0x005c3f60 (SporeApp(V2).c:220252) [ci_lift, vcall_unknown_this]
void FUN_005c3f60_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_013f7f5c;
  param_1[1] = &PTR_LAB_013f7f40;
  param_1[2] = &PTR_LAB_013f7f30;
  FUN_005c8fd0(param_1 + 0x3a);
  piVar1 = (int *)param_1[0x2d];
  if (piVar1 != (int *)0x0) {
    param_1[0x2d] = 0;
    FUN_00571db0(piVar1,param_1[0x2e],param_1[0x2f],param_1[0x30],param_1[0x31]);
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  FUN_005c3dc0(param_1 + 0x22);
  FUN_00ae6970(param_1 + 0x1d);
  if ((int *)param_1[0x1c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1c] + 4))();
  }
  if ((int *)param_1[0x1b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1b] + 8))();
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 8))();
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 8))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_005c4190 @ 0x005c4190 (SporeApp(V2).c:220318)
undefined4 * FUN_005c4190(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c3f60(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c41b0 @ 0x005c41b0 (SporeApp(V2).c:220330) [vcall_this]
void FUN_005c41b0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = SP_cSPEditorPaintLikeThis_d74f20(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if (*piVar2 != 0) {
      (**(code **)(*(int *)(*piVar2 + 0xc) + 4))((void *)(*piVar2 + 0xc));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return;
}

// FUN_005c4210 @ 0x005c4210 (SporeApp(V2).c:220349) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_005c4210_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff4;
  undefined4 *puVar1;
  int *piVar2;
  int *this;
  int *piVar3;
  int iVar4;
  int unaff_retaddr;
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_1);
    piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), local_8);
    this = param_1;
    if (puStack_4 != (undefined4 *)*piVar3) {
      do {
        if (puStack_4 + -1 == (int *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = (int *)(**(code **)(puStack_4[-1] + 0xc))(0xeeee8218);
        }
        param_1 = piVar3;
        iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
        if (iVar4 == unaff_retaddr) {
          puVar1 = (undefined4 *)this[1];
          if (puVar1 < (undefined4 *)this[2]) {
            this[1] = (int)(puVar1 + 1);
            if (puVar1 != (undefined4 *)0x0) {
              *puVar1 = piVar3;
            }
          }
          else {
            FUN_00630b30(this,puVar1,&param_1);
            piVar3 = param_1;
          }
        }
        FUN_005c4210(piVar3);
        puStack_4 = (undefined4 *)*puStack_4;
        piVar3 = (int *)(**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &stack0xfffffff4);
      } while (puStack_4 != (undefined4 *)*piVar3);
    }
  }
  return;
}
#undef local_8
#undef puStack_4

// FUN_005c42f0 @ 0x005c42f0 (SporeApp(V2).c:220400) [vcall_this]
void FUN_005c42f0(void *this, int *param_1)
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
        return;
      }
    }
  }
  else {
    FUN_006650c0(this,piVar1,param_1);
  }
  return;
}

// FUN_005c4330 @ 0x005c4330 (SporeApp(V2).c:220426) [vcall_this]
void FUN_005c4330(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_005c3610(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; piVar2 < piVar1; piVar2 = piVar2 + 2) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 3) * -8;
  return;
}

// FUN_005c4390 @ 0x005c4390 (SporeApp(V2).c:220445) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c4390_ghidra(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 2;
    }
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)piVar1[-2];
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)((void *)(puVar2));
      }
      *(char *)(piVar1 + 1) = (char)piVar1[-1];
      *(undefined1 *)((int)piVar1 + 5) = *(undefined1 *)((int)piVar1 - 3);
      *(undefined1 *)((int)piVar1 + 6) = *(undefined1 *)((int)piVar1 - 2);
    }
    FUN_005c3680((int)param_1,(int)(*(int **)((int)this + 4) + -2),*(int **)((int)this + 4));
    FUN_005c35c0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return GHIDRA_UNKNOWN_RET;
  }
  local_4 = (int)piVar1 - *(int *)this >> 3;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (int *)0x0;
      goto LAB_005c4454;
    }
  }
  local_8 = (int *)DoAllocateBuckets_e68c90(local_4 * 8,"Editor",0);
LAB_005c4454: ;
  piVar1 = *(int **)this;
  piVar4 = FUN_005c2ef0(piVar1,param_1,local_8);
  FUN_00f9ae40(piVar1,param_1,(int)local_8);
  if (piVar4 != (int *)0x0) {
    puVar2 = (undefined4 *)*param_2;
    *piVar4 = (int)puVar2;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2));
    }
    *(char *)(piVar4 + 1) = (char)param_2[1];
    *(undefined1 *)((int)piVar4 + 5) = *(undefined1 *)((int)param_2 + 5);
    *(undefined1 *)((int)piVar4 + 6) = *(undefined1 *)((int)param_2 + 6);
  }
  piVar1 = *(int **)((int)this + 4);
  piVar5 = FUN_005c2ef0(param_1,piVar1,piVar4 + 2);
  FUN_00f9ae40(param_1,piVar1,(int)(piVar4 + 2));
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(int **)this = local_8;
  *(int **)((int)this + 4) = piVar5;
  *(int **)((int)this + 8) = local_8 + local_4 * 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c4500 @ 0x005c4500 (SporeApp(V2).c:220520) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_005c4500_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff7c;
  undefined4 stack0xfffffffc;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  short *psVar10;
  uint *puVar11;
  int *piVar12;
  int unaff_EBX;
  int iVar13;
  void *unaff_ESI;
  float fVar14;
  float fVar15;
#define piStack_88 GHIDRA_FVAR(int *, 0x88)
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(int *, 0x7c)
#define local_78 GHIDRA_FVAR(int *, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define piStack_6c GHIDRA_FVAR(int *, 0x6c)
#define piStack_68 GHIDRA_FVAR(int *, 0x68)
#define iStack_64 GHIDRA_FVAR(int, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined2 *, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define psStack_4c GHIDRA_FVAR(short *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_28 GHIDRA_FARR(undefined4, [9], 0x28)
  
  piStack_88 = (int *)&stack0xfffffffc;
  local_78 = param_1;
  uVar2 = FUN_0067dea0();
  piVar3 = (int *)FUN_00572590(uVar2);
  iVar13 = piVar3[1] - *piVar3 >> 2;
  uStack_7c = (int *)((uint)uStack_7c & 0xffffff);
  local_70 = iVar13;
  local_60 = piVar3;
  if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (iVar4 = FUN_005c2aa0(), iVar4 < 1))
  {
    uStack_7c = (int *)CONCAT13(1,(undefined3)uStack_7c);
  }
  iVar4 = 0;
  if (0 < iVar13) {
    do {
      piVar6 = *(int **)(*piVar3 + iVar4 * 4);
      uVar2 = FUN_005c2bc0(iVar4);
      if ((((char)uVar2 != '\0') && (iVar13 = *piVar6, iVar13 != 1)) &&
         (iVar13 = FUN_005c1d10((void *)param_1[0x1b],iVar13), 0 < iVar13)) {
        if (GHIDRA_PART(uchar, uStack_7c, 3) == '\0') {
          if (param_1[8] == 0) {
            return;
          }
          if ((int *)param_1[10] != (int *)0x0) {
            puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[10] + 0x38))();
            uStack_38 = *puVar5;
            fStack_34 = (float)puVar5[1];
            uStack_30 = puVar5[2];
            uStack_2c = puVar5[3];
            iVar13 = (**(code **)(*(int *)param_1[8] + 0x38))();
            fStack_34 = *(float *)(iVar13 + 0xc) + 5.0;
            (**(code **)(*(int *)param_1[10] + 0x6c))(&uStack_38);
          }
          (**(code **)(*(int *)param_1[8] + 0x7c))(1,1);
          puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
          if (puVar5 == (undefined4 *)0x0) {
            piVar6 = (int *)0x0;
          }
          else {
            piVar6 = (int *)cSPUILayout_cSPUILayout(puVar5);
          }
          piVar8 = (int *)param_1[5];
          if (piVar6 != piVar8) {
            if (piVar6 != (int *)0x0) {
              (**(code **)(*piVar6 + 4))((void *)(piVar6));
            }
            param_1[5] = (int)piVar6;
            if (piVar8 != (int *)0x0) {
              (**(code **)(*piVar8 + 8))((void *)(piVar8));
            }
          }
          puStack_5c = (undefined *)0x9ec201c3;
          puStack_58 = (undefined2 *)0x510a95b;
          uStack_54 = 0x40464100;
          uVar7 = cSPUILayout_Init((void *)param_1[5],(int *)&puStack_5c,'\x01',0x5b598fa);
          if ((char)uVar7 != '\0') {
            FUN_008121b0((void *)param_1[5],(int *)param_1[8],'\x01',0x5b598fa);
            piVar6 = cSPUILayout_FindWindowByID((void *)param_1[5],0x5d29758,'\x01');
            if (piVar6 != (int *)0x0) {
              FUN_00806bf0(piVar6);
            }
          }
          piStack_6c = cSPUILayout_FindWindowByID((void *)param_1[5],0x5d1ad4a,'\x01');
          if (piStack_6c == (int *)0x0) {
            return;
          }
          piStack_80 = param_1;
          if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
            iStack_64 = 0;
            do {
              iVar13 = iStack_64;
              piVar6 = *(int **)(*piVar3 + iStack_64 * 4);
              iVar4 = FUN_005c1d10((void *)piStack_80[0x1b],*piVar6);
              if (0 < iVar4) {
                cSPUILayout_cSPUILayout(auStack_28);
                iStack_50 = piVar6[2];
                psStack_4c = (short *)0x510a95b;
                puStack_48 = (undefined *)0x40464100;
                cSPUILayout_Init(auStack_28,&iStack_50,'\0',0x5b598fa);
                piVar8 = cSPUILayout_FindWindowByID(auStack_28,0x5dffa47,'\x01');
                piVar3 = (int *)0x0;
                if (piVar8 != (int *)0x0) {
                  (**(code **)*piVar8)((void *)(piVar8));
                  piVar3 = piVar8;
                }
                FUN_00811fe0(auStack_28);
                if ((piVar3 != (int *)0x0) &&
                   (iVar13 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3)), iVar13 != 0)) {
                  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
                  (**(code **)(*piVar8 + 0xdc))((void *)(piVar8), piVar3);
                }
                (**(code **)(*piStack_6c + 0xd8))((void *)(piStack_6c), piVar3);
                if (piVar3 == (int *)0x0) {
                  piVar8 = (int *)0x0;
                }
                else {
                  piVar8 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
                }
                piVar9 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
                if (piVar9 == (int *)0x0) {
                  piStack_80 = (int *)0x0;
                }
                else {
                  piStack_80 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x53eb526);
                }
                if ((piVar8 != (int *)0x0) && (piStack_80 != (int *)0x0)) {
                  (**(code **)(*piVar3 + 0x54))((void *)(piVar3), *piVar6);
                  piVar12 = piStack_88 + 1;
                  piVar9 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  (**(code **)(*piVar9 + 0x104))((void *)(piVar9), piVar12);
                  psStack_4c = (short *)&_Src_01667bac;
                  puStack_48 = &_Src_01667bac;
                  puStack_44 = &DAT_01667bae;
                  psVar10 = (short *)SP_cString_c_str((int)(piVar6 + 9));
                  FUN_005c3d90(&psStack_4c,psVar10);
                  piVar9 = (int *)FUN_009512c0();
                  puVar11 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar9);
                  if (puVar11 == (uint *)0x0) {
                    piVar9 = (int *)0x0;
                  }
                  else {
                    piStack_68 = (int *)0x0;
                    iStack_64 = 0x41200000;
                    piVar9 = FUN_00835e30(puVar11,L"Tooltips",0x3754e6c,psStack_4c,&piStack_68,1,
                                          (short *)&DAT_013f7f24,0);
                    if (piVar9 != (int *)0x0) {
                      (**(code **)*piVar9)((void *)(piVar9));
                    }
                  }
                  piVar12 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  (**(code **)(*piVar12 + 0x104))((void *)(piVar12), piVar9);
                  if (piVar6[3] != 0) {
                    unaff_EBX = 0;
                    cVar1 = FUN_00806230((float *)(piVar6 + 3),(int *)&stack0xffffff7c,'\0',-ghidra_nanf,
                                         -ghidra_nanf);
                    if (cVar1 != '\0') {
                      FUN_00831760(unaff_ESI,0,(int *)0x0);
                    }
                  }
                  if ((float)piVar6[6] != 0.0) {
                    unaff_EBX = 0;
                    cVar1 = FUN_00806230((float *)(piVar6 + 6),(int *)&stack0xffffff7c,'\0',-ghidra_nanf,
                                         -ghidra_nanf);
                    if (cVar1 != '\0') {
                      (**(code **)(*(int *)((int)unaff_ESI + 0xc) + 0x14))((void *)((int)unaff_ESI + 0xc), 0,0);
                    }
                  }
                  (**(code **)*piVar8)((void *)(piVar8));
                  FUN_005c42f0((void *)(unaff_EBX + 0x74),(int *)&piStack_74);
                  if (piStack_74 != (int *)0x0) {
                    (**(code **)(*piStack_74 + 4))((void *)(piStack_74));
                  }
                  if (piVar9 != (int *)0x0) {
                    (**(code **)(*piVar9 + 4))((void *)(piVar9));
                  }
                  piStack_80 = piVar8;
                  if ((2 < (int)(iStack_3c - (int)puStack_44 & 0xfffffffeU)) &&
                     (puStack_44 != (undefined2 *)0x0)) {
                    FUN_00f47380((int)puStack_44);
                  }
                }
                (**(code **)(*piVar3 + 4))((void *)(piVar3));
                iVar13 = iStack_64;
                piVar3 = piStack_68;
              }
              iStack_64 = iVar13 + 1;
            } while (iStack_64 < (int)local_78);
          }
          else {
            local_70 = 0;
            do {
              iVar13 = local_70;
              piVar6 = *(int **)(*piVar3 + local_70 * 4);
              uVar2 = FUN_005c2bc0(local_70);
              if (((char)uVar2 != '\0') &&
                 (iVar4 = FUN_005c1d10((void *)param_1[0x1b],*piVar6), 0 < iVar4)) {
                cSPUILayout_cSPUILayout(&uStack_40);
                puStack_5c = (undefined *)piVar6[2];
                puStack_58 = (undefined2 *)0x510a95b;
                uStack_54 = 0x40464100;
                cSPUILayout_Init(&uStack_40,(int *)&puStack_5c,'\0',0x5b598fa);
                piVar8 = cSPUILayout_FindWindowByID(&uStack_40,0x5dffa47,'\x01');
                piVar3 = (int *)0x0;
                if (piVar8 != (int *)0x0) {
                  (**(code **)*piVar8)((void *)(piVar8));
                  piVar3 = piVar8;
                }
                FUN_00811fe0(&uStack_40);
                iVar13 = (**(code **)(*piVar3 + 0x10))((void *)(piVar3));
                if (iVar13 != 0) {
                  piVar8 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
                  (**(code **)(*piVar8 + 0xdc))((void *)(piVar8), piVar3);
                }
                (**(code **)(*piStack_6c + 0xd8))((void *)(piStack_6c), piVar3);
                piVar8 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
                piVar9 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
                if (piVar9 == (int *)0x0) {
                  iVar13 = 0;
                }
                else {
                  iVar13 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x53eb526);
                }
                if ((piVar8 != (int *)0x0) && (iVar13 != 0)) {
                  (**(code **)(*piVar3 + 0x54))((void *)(piVar3), *piVar6);
                  piVar9 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  (**(code **)(*piVar9 + 0x104))((void *)(piVar9), param_1 + 1);
                  local_60 = (int *)&_Src_01667bac;
                  puStack_5c = &_Src_01667bac;
                  puStack_58 = &DAT_01667bae;
                  psVar10 = (short *)SP_cString_c_str((int)(piVar6 + 9));
                  FUN_005c3d90(&local_60,psVar10);
                  piVar9 = (int *)FUN_009512c0();
                  puVar11 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar9);
                  if (puVar11 == (uint *)0x0) {
                    puVar5 = (undefined4 *)0x0;
                  }
                  else {
                    piStack_74 = (int *)0x0;
                    local_70 = 0x41200000;
                    puVar5 = FUN_00835e30(puVar11,L"Tooltips",0x3754e6c,(short *)local_60,
                                          &piStack_74,1,(short *)&DAT_013f7f24,0);
                    if (puVar5 != (undefined4 *)0x0) {
                      (**(code **)*puVar5)((void *)(puVar5));
                    }
                  }
                  piVar9 = (int *)(**(code **)(*piVar8 + 0x10))((void *)(piVar8));
                  (**(code **)(*piVar9 + 0x104))((void *)(piVar9), puVar5);
                  if (piVar6[3] != 0) {
                    fVar15 = -ghidra_nanf;
                    fVar14 = -ghidra_nanf;
                    cVar1 = '\0';
                    piStack_88 = (int *)0x0;
                    piVar9 = FUN_00a16f40((int *)&piStack_88);
                    cVar1 = FUN_00806230((float *)(piVar6 + 3),piVar9,cVar1,fVar14,fVar15);
                    if (cVar1 != '\0') {
                      FUN_00831760(puVar5,0,piStack_88);
                    }
                    if (piStack_88 != (int *)0x0) {
                      (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
                    }
                  }
                  if ((float)piVar6[6] != 0.0) {
                    fVar15 = -ghidra_nanf;
                    fVar14 = -ghidra_nanf;
                    cVar1 = '\0';
                    piStack_88 = (int *)0x0;
                    piVar9 = FUN_00a16f40((int *)&piStack_88);
                    cVar1 = FUN_00806230((float *)(piVar6 + 6),piVar9,cVar1,fVar14,fVar15);
                    if (cVar1 != '\0') {
                      (**(code **)(puVar5[3] + 0x14))((void *)(puVar5 + 3), 0,piStack_88);
                    }
                    if (piStack_88 != (int *)0x0) {
                      (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
                    }
                  }
                  piStack_88 = piVar8;
                  (**(code **)*piVar8)((void *)(piVar8));
                  FUN_005c42f0(param_1 + 0x1d,&uStack_7c);
                  if (uStack_7c != (int *)0x0) {
                    (**(code **)(*uStack_7c + 4))((void *)(uStack_7c));
                  }
                  if (piStack_88 != (int *)0x0) {
                    (**(code **)(*piStack_88 + 4))((void *)(piStack_88));
                  }
                  if ((2 < (int)(iStack_50 - (int)puStack_58 & 0xfffffffeU)) &&
                     (puStack_58 != (undefined2 *)0x0)) {
                    FUN_00f47380((int)puStack_58);
                  }
                }
                (**(code **)(*piVar3 + 4))((void *)(piVar3));
                iVar13 = local_70;
                piVar3 = piStack_68;
              }
              local_70 = iVar13 + 1;
            } while (local_70 < (int)local_78);
          }
          FUN_005c2660((int)piStack_80);
          if ((int)local_78 <= piStack_80[0x2c]) {
            return;
          }
          piVar3 = cSPUILayout_FindWindowByID((void *)piStack_80[5],0x5d1ad44,'\x01');
          piVar6 = cSPUILayout_FindWindowByID((void *)piStack_80[5],0x5d1ad3f,'\x01');
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x104))((void *)(piVar3), piStack_80 + 1);
          }
          if (piVar6 == (int *)0x0) {
            return;
          }
          (**(code **)(*piVar6 + 0x104))((void *)(piVar6), piStack_80 + 1);
          return;
        }
        break;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_70);
  }
  if (param_1[8] != 0) {
    if ((int *)param_1[10] != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[10] + 0x38))();
      uStack_38 = *puVar5;
      uStack_30 = puVar5[2];
      uStack_2c = puVar5[3];
      fStack_34 = 5.0;
      (**(code **)(*(int *)param_1[10] + 0x6c))(&uStack_38);
    }
    (**(code **)(*(int *)param_1[8] + 0x7c))(1,0);
  }
  piVar3 = (int *)param_1[5];
  if (piVar3 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
  }
  return;
}
#undef piStack_88
#undef piStack_80
#undef uStack_7c
#undef local_78
#undef piStack_74
#undef local_70
#undef piStack_6c
#undef piStack_68
#undef iStack_64
#undef local_60
#undef puStack_5c
#undef puStack_58
#undef uStack_54
#undef iStack_50
#undef psStack_4c
#undef puStack_48
#undef puStack_44
#undef uStack_40
#undef iStack_3c
#undef uStack_38
#undef fStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_28
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c4df0 @ 0x005c4df0 (SporeApp(V2).c:220882)
void FUN_005c4df0(int param_1)
{
  int *this;
  int iVar1;
  int iVar2;
  
  this = (int *)(param_1 + 0x88);
  iVar2 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 3;
  iVar1 = 0;
  if (0 < iVar2) {
    do {
      FUN_005c8cc0(*(int *)(*this + iVar1 * 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < iVar2);
  }
  FUN_005c4330(this,(int *)*this,*(int **)(param_1 + 0x8c));
  *(undefined4 *)(param_1 + 0xa0) = 0;
  return;
}

// FUN_005c4e40 @ 0x005c4e40 (SporeApp(V2).c:220905) [vcall_this]
void FUN_005c4e40(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  
  piVar2 = *(int **)(param_1 + 0xb4);
  iVar5 = 0;
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0xb8),*(int *)(param_1 + 0xbc),
                 *(uint *)(param_1 + 0xc0),*(undefined4 *)(param_1 + 0xc4));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    FUN_005a6390(*(int *)(param_1 + 0x30));
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(int *)(param_1 + 0x34) != 0) {
    FUN_005a6390(*(int *)(param_1 + 0x34));
    piVar2 = *(int **)(param_1 + 0x34);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  piVar2 = *(int **)(param_1 + 0x68);
  if (piVar2 != (int *)0x0) {
    this = (void *)FUN_00401020();
    FUN_005f0a60(this,piVar2);
    piVar2 = *(int **)(param_1 + 0x68);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x68) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if ((*(int *)(param_1 + 0x1c) != 0) && (piVar2 = *(int **)(param_1 + 0x1c), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (*(int *)(param_1 + 0x70) != 0) {
    FUN_005c0990(*(int *)(param_1 + 0x70));
    piVar2 = *(int **)(param_1 + 0x70);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = (int *)(param_1 + 0xe8);
  iVar6 = *(int *)(param_1 + 0xec) - *(int *)(param_1 + 0xe8) >> 2;
  if (0 < iVar6) {
    do {
      (**(code **)(**(int **)(*piVar2 + iVar5 * 4) + 8))((void *)(*(int *)(*piVar2 + iVar5 * 4)));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  FUN_005c41b0(piVar2,(int *)*piVar2,*(int **)(param_1 + 0xec));
  if (*(int *)(param_1 + 0x9c) != 0) {
    FUN_005ca7b0(*(int *)(param_1 + 0x9c));
    piVar2 = *(int **)(param_1 + 0x9c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x9c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5d1ad44,'\x01');
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x5d1ad3f,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x108))((void *)(piVar2), param_1 + 4);
    }
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x108))((void *)(piVar3), param_1 + 4);
    }
  }
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 3;
  if (0 < iVar6) {
    do {
      FUN_005c8cc0(*(int *)(*(int *)(param_1 + 0x88) + iVar5 * 8));
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  piVar2 = *(int **)(param_1 + 0x88);
  piVar3 = *(int **)(param_1 + 0x8c);
  piVar4 = FUN_005c3610(piVar3,piVar3,piVar2);
  piVar1 = *(int **)(param_1 + 0x8c);
  for (; piVar4 < piVar1; piVar4 = piVar4 + 2) {
    if ((int *)*piVar4 != (int *)0x0) {
      (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
    }
  }
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + ((int)piVar3 - (int)piVar2 >> 3) * -8;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  if (*(void **)(param_1 + 0x14) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x14),'\x01');
    piVar2 = *(int **)(param_1 + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar2 = *(int **)(param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x005c509e. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_005c50b0 @ 0x005c50b0 (SporeApp(V2).c:221032) [frame, vcall_this]
uint FUN_005c50b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
#define local_3 GHIDRA_FVAR(undefined1, 0x3)
#define local_2 GHIDRA_FVAR(undefined1, 0x2)
  
  uVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88);
  this_00 = (int *)((int)this + 0x88);
  if ((uVar3 & 0xfffffff8) == 0) {
    return uVar3 & 0xffffff00;
  }
  iVar2 = param_1;
  if (param_1 == -1) {
    iVar5 = *(int *)(*(int *)((int)this + 0x6c) + 0x10) - *(int *)(*(int *)((int)this + 0x6c) + 0xc)
            >> 2;
    iVar6 = 0;
    if (0 < iVar5) {
      do {
        iVar4 = FUN_005c1ce0(*(void **)((int)this + 0x6c),iVar6);
        iVar2 = iVar6;
        if (*(int *)(iVar4 + 0x5c) == *(int *)((int)this + 0xac)) break;
        iVar6 = iVar6 + 1;
        iVar2 = param_1;
      } while (iVar6 < iVar5);
    }
  }
  param_1 = iVar2;
  piVar7 = *(int **)(*this_00 + param_1 * 8);
  local_8 = piVar7;
  if (piVar7 != (int *)0x0) {
    param_1 = (**(code **)*piVar7)((void *)(piVar7));
  }
  piVar1 = *(int **)((int)this + 0x8c);
  local_4 = 1;
  local_3 = 1;
  local_2 = 1;
  if (piVar1 < *(int **)((int)this + 0x90)) {
    *(int **)((int)this + 0x8c) = piVar1 + 2;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar7;
      if (piVar7 != (int *)0x0) {
        param_1 = (**(code **)*piVar7)((void *)(piVar7));
      }
      *(undefined1 *)(piVar1 + 1) = 1;
      *(undefined1 *)((int)piVar1 + 5) = 1;
      *(undefined1 *)((int)piVar1 + 6) = 1;
    }
  }
  else {
    param_1 = FUN_005c4390(this_00,piVar1,(int *)&local_8);
    piVar7 = local_8;
  }
  if (piVar7 != (int *)0x0) {
    param_1 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  if (((*(int **)((int)this + 0x1c) != (int *)0x0) &&
      (8 < (int)(*(int *)((int)this + 0x8c) - *this_00 & 0xfffffff8U))) &&
     (param_1 = (**(code **)(**(int **)((int)this + 0x1c) + 0x28))((void *)(*(int *)((int)this + 0x1c))), (param_1 & 1U) == 0)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,1);
    param_1 = FUN_005c3000((int)this);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
#undef local_8
#undef local_4
#undef local_3
#undef local_2

// FUN_005c51e0 @ 0x005c51e0 (SporeApp(V2).c:221108) [ci_lift, frame, vcall_this]
int * FUN_005c51e0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *this_00;
  int iVar5;
  int iVar6;
#define piStack_8 GHIDRA_FVAR(int *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
#define uStack_2 GHIDRA_FVAR(undefined1, 0x2)
  
  FUN_005c4df0((int)this);
  piVar2 = *(int **)((int)this + 0x6c);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 0x6c) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  FUN_005c4500(this);
  FUN_005c3000((int)this);
  iVar5 = *(int *)((int)this + 0x6c);
  piVar2 = (int *)(iVar5 + 0xc);
  iVar5 = *(int *)(iVar5 + 0x10) - *(int *)(iVar5 + 0xc) >> 2;
  iVar6 = 0;
  if (0 < iVar5) {
    do {
      piVar3 = (int *)FUN_005c1ce0(*(void **)((int)this + 0x6c),iVar6);
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,"Editor",0);
      if (puVar4 == (undefined4 *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = (int *)FUN_005c9010(puVar4);
        if (this_00 != (int *)0x0) {
          (**(code **)*this_00)((void *)(this_00));
        }
      }
      puVar4 = (undefined4 *)((int)this + 0x28);
      if (*(int *)((int)this + 0x28) == 0) {
        puVar4 = (undefined4 *)((int)this + 0x18);
      }
      FUN_005c9230(this_00,piVar3,(int *)*puVar4,param_2);
      piStack_8 = this_00;
      if (this_00 != (int *)0x0) {
        (**(code **)*this_00)((void *)(this_00));
      }
      piVar1 = *(int **)((int)this + 0x8c);
      uStack_4 = 1;
      uStack_3 = 1;
      uStack_2 = 0;
      if (piVar1 < *(int **)((int)this + 0x90)) {
        piVar2 = piVar1 + 2;
        *(int **)((int)this + 0x8c) = piVar2;
        if (piVar1 != (int *)0x0) {
          *piVar1 = (int)this_00;
          if (this_00 != (int *)0x0) {
            piVar2 = (int *)(**(code **)*this_00)((void *)(this_00));
          }
          *(undefined1 *)(piVar1 + 1) = 1;
          *(undefined1 *)((int)piVar1 + 5) = 1;
          *(undefined1 *)((int)piVar1 + 6) = 0;
        }
      }
      else {
        piVar2 = (int *)FUN_005c4390((void *)((int)this + 0x88),piVar1,(int *)&piStack_8);
      }
      if (piStack_8 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piStack_8 + 4))((void *)(piStack_8));
      }
      if (iVar6 == 0) {
        *(undefined1 *)(*(int *)((int)this + 0x88) + 4) = 1;
        if (*(char *)(*(undefined4 **)((int)this + 0x88) + 1) != '\0') {
          FUN_005c8bf0((void *)**(undefined4 **)((int)this + 0x88),1);
          *(undefined1 *)(*(int *)((int)this + 0x88) + 5) = 1;
        }
        piVar2 = (int *)FUN_005c3cb0(this,piVar3[0x17]);
      }
      if (this_00 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*this_00 + 4))((void *)(this_00));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar5);
  }
  if (*(int **)((int)this + 0x1c) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005c53b0. Too many branches
                    // WARNING: Treating indirect jump as call
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)));
    return piVar2;
  }
  return piVar2;
}
#undef piStack_8
#undef uStack_4
#undef uStack_3
#undef uStack_2

// FUN_005c53c0 @ 0x005c53c0 (SporeApp(V2).c:221212) [ci_lift, frame, vcall_this]
void FUN_005c53c0_ghidra(void *this, int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  int *piVar8;
  undefined4 uVar9;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar5 = *(int **)((int)this + 0x10);
  if (piVar3 != piVar5) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 0x10) = piVar3;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  local_20 = param_1[0x12];
  local_1c = (undefined *)0x510a95b;
  local_18 = 0x40464100;
  uVar4 = cSPUILayout_Init(*(void **)((int)this + 0x10),&local_20,'\x01',0x5b598fa);
  if ((char)uVar4 != '\0') {
    FUN_008121b0(*(void **)((int)this + 0x10),param_2,'\x01',0x5b598fa);
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-1,'\x01');
    if (piVar3 != (int *)0x0) {
      FUN_00806bf0(piVar3);
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x52df67af,'\x01');
    piVar3 = *(int **)((int)this + 0x18);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x18) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-0x6d209028,'\x01');
    piVar3 = *(int **)((int)this + 0x1c);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x1c) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d122c0,'\x01');
    piVar3 = *(int **)((int)this + 0x20);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x20) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d1754b,'\x01');
    piVar3 = *(int **)((int)this + 0x28);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x28) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d17546,'\x01');
    piVar3 = *(int **)((int)this + 0x2c);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x2c) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x5d3f56b,'\x01');
    piVar3 = *(int **)((int)this + 0x24);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x24) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
  }
  FUN_005c51e0(this,param_1,param_3);
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-0x6d209028,'\x01');
    if (piVar3 != (int *)0x0) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005c0770(puVar2);
      }
      piVar8 = *(int **)((int)this + 0x70);
      if (piVar5 != piVar8) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0x70) = piVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      FUN_005c0840(*(void **)((int)this + 0x70),piVar3,this);
      FUN_00ed0260(*(void **)((int)this + 0x70),1);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x3304221b,'\x01');
    if (piVar3 != (int *)0x0) {
      param_2 = *(int **)(*(int *)((int)this + 0x6c) + 0x54);
      if (param_2 == (int *)0xffffffff) {
        param_2 = *(int **)(*(int *)((int)this + 0x6c) + 0x58);
      }
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005a5a50(puVar2);
      }
      piVar8 = *(int **)((int)this + 0x30);
      if (piVar5 != piVar8) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        *(int **)((int)this + 0x30) = piVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))((void *)(piVar8));
        }
      }
      FUN_005a5ec0(*(void **)((int)this + 0x30),piVar3,0x2ab48add,param_2);
      FUN_005a4200(*(void **)((int)this + 0x30),1);
      puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      *(undefined4 *)((int)this + 0x38) = *puVar2;
      *(undefined4 *)((int)this + 0x3c) = puVar2[1];
      *(undefined4 *)((int)this + 0x40) = puVar2[2];
      *(undefined4 *)((int)this + 0x44) = puVar2[3];
      *(undefined4 *)((int)this + 0x48) = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x40);
      *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 0x44);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x3304221c,'\x01');
    if (piVar3 != (int *)0x0) {
      param_2 = *(int **)(*(int *)((int)this + 0x6c) + 0x54);
      if (param_2 == (int *)0xffffffff) {
        param_2 = *(int **)(*(int *)((int)this + 0x6c) + 0x58);
      }
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005a5a50(puVar2);
      }
      piVar8 = *(int **)((int)this + 0x34);
      if (piVar5 != piVar8) {
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        *(int **)((int)this + 0x34) = piVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 8))((void *)(piVar8));
        }
      }
      FUN_005a5ec0(*(void **)((int)this + 0x34),piVar3,0x2ab48add,param_2);
      FUN_005a4200(*(void **)((int)this + 0x34),1);
      puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      *(undefined4 *)((int)this + 0x48) = *puVar2;
      *(undefined4 *)((int)this + 0x4c) = puVar2[1];
      *(undefined4 *)((int)this + 0x50) = puVar2[2];
      *(undefined4 *)((int)this + 0x54) = puVar2[3];
    }
    *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x60) = *(undefined4 *)((int)this + 0x40);
    iStack_14 = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x44);
    iStack_10 = 0;
    *(undefined4 *)((int)this + 100) = *(undefined4 *)((int)this + 0x54);
    uStack_c = 0;
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),-1,'\x01');
    FUN_005c4210(piVar3);
    param_2 = (int *)0x0;
    iStack_24 = iStack_10 - iStack_14 >> 2;
    if (0 < iStack_24) {
      do {
        uVar1 = *(undefined4 *)(iStack_14 + (int)param_2 * 4);
        uVar9 = 0xffffffff;
        if (0 < (int)(param_1[4] - param_1[3] & 0xfffffffcU)) {
          iVar6 = FUN_005c1ce0(param_1,0);
          uVar9 = *(undefined4 *)(iVar6 + 0x60);
        }
        pvVar7 = (void *)DoAllocateBuckets_e68c90(0xe8,"Editor",0);
        if (pvVar7 == (void *)0x0) {
          piVar3 = (int *)0x0;
        }
        else {
          piVar3 = FUN_005c0f40(pvVar7,uVar9);
        }
        piStack_28 = piVar3;
        if (piVar3 != (int *)0x0) {
          (**(code **)piVar3[3])((void *)(piVar3 + 3));
        }
        puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,"Editor",0);
        if (puVar2 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_005c66a0(puVar2);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
        local_20 = 0x32f652ad;
        local_1c = (undefined *)0x0;
        local_18 = 0x406a0200;
        FUN_005c6810(piVar5,&local_20,0,0);
        (**(code **)(*piVar3 + 4))((void *)(piVar3), piVar5,uVar1,0,param_3);
        piVar8 = *(int **)((int)this + 0xec);
        if (piVar8 < *(int **)((int)this + 0xf0)) {
          *(int **)((int)this + 0xec) = piVar8 + 1;
          if (piVar8 != (int *)0x0) {
            *piVar8 = (int)piVar3;
            (**(code **)piVar3[3])((void *)(piVar3 + 3));
          }
        }
        else {
          FUN_005c90d0((void *)((int)this + 0xe8),piVar8,(int *)&piStack_28);
        }
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        if (piStack_28 != (int *)0x0) {
          (**(code **)(piStack_28[3] + 4))((void *)(piStack_28 + 3));
        }
        param_2 = (int *)((int)param_2 + 1);
      } while ((int)param_2 < iStack_24);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x530c27bc,'\x01');
    if (piVar3 != (int *)0x0) {
      piVar5 = (int *)0x0;
      pvVar7 = (void *)FUN_00401020();
      piVar8 = FUN_005f0ca0(pvVar7,piVar5);
      piVar5 = *(int **)((int)this + 0x68);
      if (piVar8 != piVar5) {
        if (piVar8 != (int *)0x0) {
          (**(code **)*piVar8)((void *)(piVar8));
        }
        *(int **)((int)this + 0x68) = piVar8;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (*(void **)((int)this + 0x68) != (void *)0x0) {
        local_20 = -0x10bae601;
        local_1c = &DAT_00b1b104;
        local_18 = DAT_015150a4;
        FUN_005f5000(*(void **)((int)this + 0x68),&local_20,piVar3,(int)piVar3,0,0,1,0,-1);
        FUN_005f2270(*(void **)((int)this + 0x68),0x2d03ced2);
        (**(code **)(**(int **)((int)this + 0x68) + 0x2c))((void *)(*(int *)((int)this + 0x68)), 0);
      }
    }
    piVar3 = (int *)SP_MessageServer();
    *(int **)((int)this + 0xb4) = piVar3;
    *(void **)((int)this + 0xb8) = this;
    *(undefined4 **)((int)this + 0xbc) = &DAT_013f7f6c;
    *(undefined4 *)((int)this + 0xc0) = 2;
    *(undefined4 *)((int)this + 0xc4) = 0;
    if (piVar3 != (int *)0x0) {
      uVar4 = 0;
      do {
        (**(code **)(*piVar3 + 0x24))((void *)(piVar3), this,*(undefined4 *)((int)&DAT_013f7f6c + uVar4));
        uVar4 = uVar4 + 4;
      } while (uVar4 < 8);
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x1357f0c2,'\x01');
    if ((piVar3 != (int *)0x0) &&
       ((*(int *)(*(int *)((int)this + 0x6c) + 0x38) - *(int *)(*(int *)((int)this + 0x6c) + 0x34) &
        0xfffffffcU) != 0)) {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x94,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = (int *)FUN_005c9c70(puVar2);
      }
      piVar8 = *(int **)((int)this + 0x9c);
      if (piVar5 != piVar8) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)((int)this + 0x9c) = piVar5;
        if (piVar8 != (int *)0x0) {
          (**(code **)(*piVar8 + 4))((void *)(piVar8));
        }
      }
      FUN_005ca070(*(void **)((int)this + 0x9c),piVar3);
      FUN_005c9810(*(void **)((int)this + 0x9c),1);
    }
    if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
      FUN_00f47380(iStack_14);
    }
  }
  if (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3 != 0) {
    iVar6 = FUN_005c8fc0(*(int *)(*(int *)((int)this + 0x88) + *(int *)((int)this + 0xa0) * 8));
    iVar6 = FUN_005c2a30(this,iVar6);
    FUN_005c2590(this,iVar6 / *(int *)((int)this + 0xb0));
    iVar6 = *(int *)((int)this + 0xa0);
    if (((-1 < iVar6) && (iVar6 < *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 3)) &&
       (*(char *)(*(int *)((int)this + 0x88) + 4 + iVar6 * 8) != '\0')) {
      *(int *)((int)this + 0xa0) = iVar6;
    }
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,0);
  }
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 0x2c))((void *)(*(int *)((int)this + 0x68)), 0);
  }
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x7c))((void *)(*(int *)((int)this + 0x20)), 1,0);
  }
  return;
}
#undef piStack_28
#undef iStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef iStack_14
#undef iStack_10
#undef uStack_c

// FUN_005c5c20 @ 0x005c5c20 (SporeApp(V2).c:221572)
void FUN_005c5c20(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      FUN_005c2230(*(int *)(*(int *)(param_1 + 0xc) + iVar2 * 4));
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_005c5c50 @ 0x005c5c50 (SporeApp(V2).c:221591)
int FUN_005c5c50(void *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 local_4;
  
  iVar4 = *(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70) >> 2;
  iVar5 = 0;
  local_4 = 0;
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      iVar1 = FUN_005c7f00(param_1,iVar5);
      iVar3 = iVar2;
      if (iVar1 != 0) {
        iVar3 = iVar2 + 1;
        if (*(int *)(iVar1 + 0x48) == -1) {
          local_4 = local_4 + 1;
        }
        else {
          iVar3 = iVar2 + 2;
        }
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar3;
    } while (iVar5 < iVar4);
    *param_2 = local_4;
    return iVar3;
  }
  *param_2 = 0;
  return 0;
}

// FUN_005c5cc0 @ 0x005c5cc0 (SporeApp(V2).c:221630) [ci_lift]
bool FUN_005c5cc0_ghidra(void *param_1, void *param_2)
{
  void *this;
  void *this_00;
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_1c;
  int local_18;
  int local_14;
  int local_8;
  
  iVar2 = *(int *)((int)param_1 + 0x74) - *(int *)((int)param_1 + 0x70) >> 2;
  iVar4 = *(int *)((int)param_2 + 0x10) - *(int *)((int)param_2 + 0xc) >> 2;
  local_1c = 0;
  local_18 = 0;
  local_8 = 0;
  if (0 < iVar2) {
    do {
      this = (void *)FUN_005c7f00(param_1,local_8);
      if (this != (void *)0x0) {
        local_1c = local_1c + 1;
        local_14 = 0;
        if (0 < iVar4) {
          do {
            this_00 = (void *)FUN_005c1ce0(param_2,local_14);
            if (*(int *)((int)this_00 + 0x5c) == 1) {
              iVar5 = 0;
              iVar3 = *(int *)((int)this_00 + 0x74) - *(int *)((int)this_00 + 0x70) >> 2;
              if (0 < iVar3) {
                do {
                  iVar1 = FUN_005c7f00(this_00,iVar5);
                  if ((((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == *(int *)((int)this + 0xc))) &&
                      (*(int *)(iVar1 + 0x10) == *(int *)((int)this + 0x10))) &&
                     (*(int *)(iVar1 + 0x14) == *(int *)((int)this + 0x14))) {
                    FUN_005c6810(this,(int *)((int)this + 0xc),-1,*(int *)((int)this + 0x20));
                    local_18 = local_18 + 1;
                    goto LAB_005c5da9;
                  }
                  iVar5 = iVar5 + 1;
                } while (iVar5 < iVar3);
              }
            }
            local_14 = local_14 + 1;
          } while (local_14 < iVar4);
        }
      }
LAB_005c5da9: ;
      local_8 = local_8 + 1;
    } while (local_8 < iVar2);
  }
  return local_18 == local_1c;
}

// FUN_005c5de0 @ 0x005c5de0 (SporeApp(V2).c:221689)
undefined4 FUN_005c5de0(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0xc) + param_1 * 4);
}

// FUN_005c5df0 @ 0x005c5df0 (SporeApp(V2).c:221697)
void * FUN_005c5df0(void *this, int param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  puVar1 = *(undefined4 **)((int)this + 0x10);
  puVar3 = *(undefined4 **)((int)this + 0xc);
  while( true ) {
    if (puVar3 == puVar1) {
      return (void *)0x0;
    }
    pvVar2 = (void *)*puVar3;
    if (*(int *)((int)pvVar2 + 0x74) == param_1) break;
    pvVar2 = (void *)FUN_005c1d70(pvVar2,param_1);
    if (pvVar2 != (void *)0x0) {
      return pvVar2;
    }
    puVar3 = puVar3 + 1;
  }
  return pvVar2;
}

// FUN_005c5e30 @ 0x005c5e30 (SporeApp(V2).c:221723) [ci_lift, unknown_ret]
undefined4 FUN_005c5e30_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f7fd4;
  param_1[2] = &PTR_FUN_013f7fc4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[8] = 0x8511b8a;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c5e90 @ 0x005c5e90 (SporeApp(V2).c:221746)
void FUN_005c5e90(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = param_1 + 3;
  *param_1 = &PTR_FUN_013f7fd4;
  param_1[2] = &PTR_FUN_013f7fc4;
  iVar2 = param_1[4] - *piVar1 >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      FUN_005c2230(*(int *)(*piVar1 + iVar3 * 4));
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  FUN_005c7f10(piVar1);
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_005c5ee0 @ 0x005c5ee0 (SporeApp(V2).c:221772)
undefined4 * FUN_005c5ee0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c5e90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c5f00 @ 0x005c5f00 (SporeApp(V2).c:221784) [vcall_this]
void FUN_005c5f00(void *this, int *param_1)
{
  undefined4 *this_00;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  if (param_1 != (int *)0x0) {
    param_1 = (int *)param_1[0x13];
    this_00 = (undefined4 *)((int)this + 0xc);
    piVar1 = *(int **)((int)this + 0x10);
    for (piVar3 = (int *)*this_00; piVar3 != piVar1; piVar3 = piVar3 + 1) {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      if (param_1 < (int *)piVar2[0x13]) {
        param_1 = piVar4;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        piVar1 = *(int **)((int)this + 0x10);
        if ((piVar3 == piVar1) && (piVar1 != *(int **)((int)this + 0x14))) {
          *(int **)((int)this + 0x10) = piVar1 + 1;
          if (piVar1 != (int *)0x0) {
            *piVar1 = (int)piVar4;
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
        else {
          FUN_005c8480(this_00,piVar3,(int *)&param_1);
        }
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 8))((void *)(param_1));
        }
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
        return;
      }
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
    param_1 = piVar4;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
    piVar1 = *(int **)((int)this + 0x10);
    if (piVar1 < *(int **)((int)this + 0x14)) {
      *(int **)((int)this + 0x10) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = (int)piVar4;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    else {
      FUN_005c8480(this_00,piVar1,(int *)&param_1);
      piVar4 = param_1;
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  return;
}

// FUN_005c6010 @ 0x005c6010 (SporeApp(V2).c:221848) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_005c6010_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_005c626b();
  char cVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int *unaff_ESI;
  int iVar11;
  void *this;
  int iVar12;
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define aiStack_2c GHIDRA_FARR(int, [2], 0x2c)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define apiStack_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_30 = (int *)0x0;
  piVar3 = (int *)PropertyManager();
  piVar5 = local_30;
  if (local_30 != (int *)0x0) {
    local_30 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  this = (void *)*param_1;
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), this,param_1[2],&local_30);
  if (unaff_ESI != (int *)0x0) {
    local_34 = 0;
    FUN_006a0ae0(unaff_ESI,(int *)0xf21e733c,(int)&local_34,aiStack_2c,this);
    local_30 = (int *)0x0;
    if (0 < local_34) {
      iVar12 = 0;
      do {
        puVar9 = (undefined4 *)(iVar12 + aiStack_2c[0]);
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Editor",0);
        if (puVar4 == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = (int *)FUN_005c7f50(puVar4);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 4))((void *)(piVar5));
          }
        }
        uVar6 = FUN_005c8ad0(piVar5,puVar9);
        if ((char)uVar6 == '\0') {
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 8))((void *)(piVar5));
          }
        }
        else {
          iStack_24 = piVar5[0x19];
          iStack_20 = piVar5[0x1a];
          iStack_1c = piVar5[0x1b];
          uStack_18 = 0;
          piStack_14 = (int *)0x0;
          uStack_10 = 0;
          apiStack_8[0] = (int *)0x0;
          piVar7 = (int *)PropertyManager();
          piVar3 = apiStack_8[0];
          if (apiStack_8[0] != (int *)0x0) {
            apiStack_8[0] = (int *)0x0;
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
          iVar10 = iStack_24;
          iVar11 = iStack_1c;
          cVar1 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), iStack_24,iStack_1c,apiStack_8);
          if (cVar1 != '\0') {
            FUN_006a1250(piStack_14,0xb35d7835,&iStack_24,iVar10,iVar11);
          }
          piVar3 = (int *)0x0;
          piVar8 = FUN_005c5df0(this,(int)local_30);
          piVar7 = (int *)0x0;
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            piVar7 = piVar8;
          }
          if (iStack_24 != 0) {
            piVar8 = FUN_005c5df0(this,iStack_24);
            if (piVar8 == (int *)0x0) {
              puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x90,"Editor",0);
              if ((puVar9 != (undefined4 *)0x0) &&
                 (piVar8 = FUN_005c2020(puVar9), piVar8 != (int *)0x0)) {
                (**(code **)(*piVar8 + 4))((void *)(piVar8));
                FUN_005c1e20(piVar8,&iStack_24);
                FUN_005c5f00(this,piVar8);
                piVar3 = piVar8;
              }
            }
            else {
              (**(code **)(*piVar8 + 4))((void *)(piVar8));
              piVar3 = piVar8;
            }
          }
          if (((piVar7 == (int *)0x0) &&
              (puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x90,"Editor",0), puVar9 != (undefined4 *)0x0))
             && (piVar8 = FUN_005c2020(puVar9), piVar8 != (int *)0x0)) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
            FUN_005c1e20(piVar8,&local_30);
            piVar7 = piVar8;
            if (piVar3 == (int *)0x0) {
              FUN_005c5f00(this,piVar8);
            }
            else {
LAB_005c626b: ;
              uVar6 = FUN_005c1d40(piVar3,(int)piVar7);
              if ((char)uVar6 == '\0') {
                FUN_005c22b0(piVar3,piVar7);
              }
            }
          }
          else if (piVar3 != (int *)0x0) goto LAB_005c626b;
          if ((piVar7 != (int *)0x0) &&
             (((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0 ||
               ((piVar7[4] - piVar7[3] & 0xfffffffcU) == 0)) ||
              ((bVar2 = FUN_005c5cc0(piVar5,piVar7), !bVar2 ||
               (iVar10 = FUN_005c5c50(piVar5,&local_34), iVar10 != local_34)))))) {
            FUN_005c2390(piVar7,piVar5);
          }
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 8))((void *)(piVar3));
          }
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 8))((void *)(piVar7));
          }
          if (piStack_14 != (int *)0x0) {
            (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
          }
          (**(code **)(*piVar5 + 8))((void *)(piVar5));
        }
        iVar12 = iVar12 + 0xc;
        local_30 = (int *)((int)local_30 + 1);
      } while ((int)local_30 < local_34);
    }
    if (unaff_ESI != (int *)0x0) {
      (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef aiStack_2c
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef uStack_18
#undef piStack_14
#undef uStack_10
#undef apiStack_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_005c6340 @ 0x005c6340 (SporeApp(V2).c:222004) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_005c6340_ghidra(void *this, byte *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffc4;
  char cVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int **ppiVar6;
  int **unaff_EDI;
  int **ppiVar7;
  undefined4 unaff_retaddr;
  undefined4 uVar8;
  undefined4 *puVar9;
#define ppuStack_28 GHIDRA_FVAR(undefined **, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  *(int **)((int)this + 0x3c) = param_2;
  param_2 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar5 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  uVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (piStack_4 != (int *)0x0) {
    puVar9 = &uStack_8;
    uVar8 = 0x332b28b;
    cVar1 = (**(code **)(*piStack_4 + 0x24))((void *)(piStack_4));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_10 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(puStack_10);
      *(undefined4 *)((int)this + 0x38) = *puVar4;
    }
    FUN_006a12e0(piStack_c,0x2233661,(int)this + 0x30,uVar8,puVar9);
    *(undefined4 *)((int)this + 0x34) = uStack_8;
    if (piStack_4 == (int *)0x0) {
      FUN_006a12a0(piStack_c,0xc46ec042,(int)this + 0x20,uVar8,puVar9);
    }
    else {
      *(int **)((int)this + 0x20) = piStack_4;
    }
    *(undefined4 *)((int)this + 0x24) = unaff_retaddr;
    *(byte **)((int)this + 0x28) = param_1;
    *(int **)((int)this + 0x2c) = param_2;
    piVar5 = (int *)FUN_008de1a0();
    uStack_24 = 0xffffffff;
    piStack_18 = (int *)0xffffffff;
    uStack_20 = *param_1 | 0x406b6b00;
    ppuStack_28 = &PTR_FUN_013eb898;
    puStack_1c = &DAT_00b1b104;
    (**(code **)(*piVar5 + 0x38))((void *)(piVar5), &stack0xffffffc4,&ppuStack_28,0);
    ppiVar6 = unaff_EDI;
    for (ppiVar7 = &param_2; ppiVar7 != unaff_EDI; ppiVar7 = ppiVar7 + 3) {
      ppiVar6 = (int **)FUN_005c6010((undefined4 *)&stack0xffffffac);
    }
    if ((&param_2 != (int **)0x0) && (param_1 != (byte *)0x0)) {
      ppiVar6 = (int **)FUN_00f47380((int)&param_2);
    }
    if (piStack_18 != (int *)0x0) {
      ppiVar6 = (int **)(**(code **)(*piStack_18 + 4))((void *)(piStack_18));
    }
    return CONCAT31((int3)((uint)ppiVar6 >> 8),1);
  }
  return uVar3 & 0xffffff00;
}
#undef ppuStack_28
#undef uStack_24
#undef uStack_20
#undef puStack_1c
#undef piStack_18
#undef puStack_10
#undef piStack_c
#undef uStack_8
#undef piStack_4

// FUN_005c64e0 @ 0x005c64e0 (SporeApp(V2).c:222080) [ci_lift, unknown_ret]
undefined4 FUN_005c64e0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_013f8034;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined2 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xbf800000;
  param_1[10] = 0xbf800000;
  param_1[0xb] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c6530 @ 0x005c6530 (SporeApp(V2).c:222102) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_005c6530_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013f8034;
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  puVar1 = (undefined4 *)param_1[2];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_005c6590 @ 0x005c6590 (SporeApp(V2).c:222130)
undefined4 * FUN_005c6590(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005c6530(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c65e0 @ 0x005c65e0 (SporeApp(V2).c:222142)
int FUN_005c65e0(int param_1)
{
  return param_1 + 0x3c;
}

// FUN_005c65f0 @ 0x005c65f0 (SporeApp(V2).c:222150) [ci_lift, regvars]
uint FUN_005c65f0_ghidra(void *this, int param_1)
{
  undefined4 in_EAX;
  uint uVar1;
  
  if (param_1 != 0) {
    SP_MakeItemId(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    uVar1 = SP_cCollectableItems_IsItemVisible(param_1);
    return uVar1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_005c6620 @ 0x005c6620 (SporeApp(V2).c:222166)
undefined1 FUN_005c6620(int param_1)
{
  return *(undefined1 *)(param_1 + 0x4c);
}

// FUN_005c6630 @ 0x005c6630 (SporeApp(V2).c:222174) [ci_lift]
bool FUN_005c6630_ghidra(void *this, int param_1)
{
  byte bVar1;
  
  if (param_1 != 0) {
    SP_MakeItemId(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    bVar1 = FUN_00595110(param_1);
    return bVar1 == 0;
  }
  return false;
}

// FUN_005c6670 @ 0x005c6670 (SporeApp(V2).c:222189) [ci_lift, regvars]
uint FUN_005c6670_ghidra(void *this, int param_1)
{
  uint in_EAX;
  uint uVar1;
  
  if (param_1 != 0) {
    SP_MakeItemId(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    uVar1 = SP_cCollectableItems_IsItemNew(param_1);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005c66a0 @ 0x005c66a0 (SporeApp(V2).c:222205) [ci_lift, unknown_ret]
undefined4 FUN_005c66a0_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_013f1ab0;
  *param_1 = &PTR_FUN_013f809c;
  param_1[2] = &PTR_FUN_013f808c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  *(undefined1 *)(param_1 + 0x13) = 0;
  param_1[0x14] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c6710 @ 0x005c6710 (SporeApp(V2).c:222235) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_005c6710_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x50);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x50) = 0;
                    // WARNING: Could not recover jumptable at 0x005c6725. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_005c6730 @ 0x005c6730 (SporeApp(V2).c:222253) [ci_lift]
bool FUN_005c6730_ghidra(void *this, int param_1)
{
  byte bVar1;
  
  if (param_1 != 0) {
    SP_MakeItemId(*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0xc));
    bVar1 = FUN_00595110(param_1);
    return bVar1 != 0;
  }
  return true;
}

// FUN_005c6780 @ 0x005c6780 (SporeApp(V2).c:222268) [vcall_this]
void FUN_005c6780(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x50);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x50) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_005c67c0 @ 0x005c67c0 (SporeApp(V2).c:222288) [vcall_this]
undefined4 * FUN_005c67c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f809c;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f808c;
  if (*(int **)((int)this + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x50) + 4))((void *)(*(int *)((int)this + 0x50)));
  }
  *(undefined ***)((int)this + 8) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c6810 @ 0x005c6810 (SporeApp(V2).c:222306) [ci_lift, regvars, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
bool FUN_005c6810_ghidra(void *this, undefined4 *param_1, int param_2, int param_3)
{
  undefined *puVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *unaff_ESI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  *(int *)((int)this + 0x48) = param_2;
  if (*(int *)((int)this + 0x10) == 0) {
    *(undefined **)((int)this + 0x10) = &DAT_00b1b104;
  }
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x14);
  if (param_3 != 0) {
    *(int *)((int)this + 0x20) = param_3;
  }
  puVar1 = *(undefined **)((int)this + 0x10);
  *(undefined4 *)((int)this + 0x1c) = 0x2f7d0004;
  if (puVar1 < (undefined *)0x2f7d0005) {
    if (puVar1 == (undefined *)0x2f7d0004) {
      *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0xc);
      *(undefined4 *)((int)this + 0x24) = 0x2c7c0887;
      *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x20) = *(undefined4 *)((int)this + 0x14);
      return *(int *)((int)this + 0x24) != -1;
    }
    if (puVar1 < (undefined *)0x24682295) {
      if (puVar1 != (undefined *)0x24682294) {
        if (puVar1 == &DAT_00b1b104) {
          if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) && (param_2 < 0)) {
            *(undefined4 *)((int)this + 0x24) = 0xa2e50993;
            return true;
          }
          param_1 = (undefined4 *)0x0;
          piVar4 = (int *)PropertyManager();
          iVar2 = *piVar4;
          piVar4 = FUN_00a16f40((int *)&param_1);
          uVar7 = *(undefined4 *)((int)this + 0xc);
          uVar6 = *(undefined4 *)((int)this + 0x14);
          cVar3 = (**(code **)(iVar2 + 0x2c))(uVar7,uVar6,piVar4);
          if (cVar3 != '\0') {
            if (unaff_ESI == (int *)0x0) goto LAB_005c6a23;
            uVar8 = 0x2196ad5;
            piVar5 = unaff_ESI;
            FUN_006a12a0(unaff_ESI,0x2196ad5,(int)this + 0x24,uVar7,uVar6);
            uVar7 = 0x65f9e78;
            *(undefined4 *)((int)this + 0x28) = 0;
            piVar4 = unaff_ESI;
            FUN_006a12a0(unaff_ESI,0x65f9e78,(undefined4 *)((int)this + 0x28),piVar5,uVar8);
            uVar6 = 0x65f9e79;
            piVar5 = unaff_ESI;
            FUN_006a1250(unaff_ESI,0x65f9e79,(int)this + 0x2c,piVar4,uVar7);
            uVar7 = 0x65f9e7a;
            *(undefined4 *)((int)this + 0x30) = 0x510a95b;
            *(undefined4 *)((int)this + 0x34) = 0x40464100;
            *(undefined4 *)((int)this + 0x38) = 0;
            piVar4 = unaff_ESI;
            FUN_006a12a0(unaff_ESI,0x65f9e7a,(undefined4 *)((int)this + 0x38),piVar5,uVar6);
            FUN_006a1250(unaff_ESI,0x65f9e7b,(int)this + 0x3c,piVar4,uVar7);
            *(undefined4 *)((int)this + 0x40) = 0x510a95b;
            *(undefined4 *)((int)this + 0x44) = 0x40464100;
            *(undefined1 *)((int)this + 0x4c) = 0;
            FUN_00407190(unaff_ESI,0x6626a29,(undefined1 *)((int)this + 0x4c));
          }
          if (unaff_ESI != (int *)0x0) {
            (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
            return *(int *)((int)this + 0x24) != -1;
          }
          goto LAB_005c6a23;
        }
        if (puVar1 != (undefined *)0x2399be55) {
          return *(int *)((int)this + 0x24) != -1;
        }
      }
    }
    else if (puVar1 != (undefined *)0x2b978c46) {
      return *(int *)((int)this + 0x24) != -1;
    }
  }
  else if (puVar1 < (undefined *)0x476a98c8) {
    if (((puVar1 != (undefined *)0x476a98c7) && (puVar1 != (undefined *)0x3d97a8e4)) &&
       (puVar1 != (undefined *)0x438f6347)) {
      return *(int *)((int)this + 0x24) != -1;
    }
  }
  else if (puVar1 != (undefined *)0xffffffff) goto LAB_005c6a23;
  *(undefined4 *)((int)this + 0x24) = 0x674ab27;
LAB_005c6a23: ;
  return *(int *)((int)this + 0x24) != -1;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// SP_cSPPaletteItemUISelectable_AsInterface @ 0x005c6a30 (SporeApp(V2).c:222409) [code_label]
uint SP_cSPPaletteItemUISelectable_AsInterface(void *this, int param_1)
{
  extern uint LAB_005c6a5d();
  if (0x4785a3d < param_1) {
    if (param_1 != 0x2f009dd0) {
      return 0;
    }
LAB_005c6a5d: ;
    return -(uint)(this != &DAT_0000000c) & (uint)this;
  }
  if (param_1 != 0x4785a3d) {
    if (param_1 == -0x11c0ae92) goto LAB_005c6a5d;
    if (param_1 != 0x4784b27) {
      return 0;
    }
  }
  return (int)this - 0xc;
}

// FUN_005c6ab0 @ 0x005c6ab0 (SporeApp(V2).c:222430) [vcall_this]
void FUN_005c6ab0(int *param_1)
{
  (**(code **)(*param_1 + 0x34))((void *)(param_1), 1);
                    // WARNING: Could not recover jumptable at 0x005c6ac4. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  return;
}

// FUN_005c6b10 @ 0x005c6b10 (SporeApp(V2).c:222442) [regvars, vcall_this]
uint FUN_005c6b10(void *this, int param_1, uint param_2)
{
  uint in_EAX;
  uint uVar1;
  
  if (((param_1 == 0x47a9a20) && (in_EAX = param_2, param_2 != 0)) &&
     (*(int *)(param_2 + 0x28) == *(int *)((int)this + 8))) {
    if (param_2 == (int)this - 0x20U) {
      uVar1 = (**(code **)(*(int *)((int)this + -0x20) + 0x3c))((void *)((int)this + -0x20));
      *(undefined1 *)((int)this + 4) = 1;
      return uVar1 & 0xffffff00;
    }
    if (*(char *)((int)this + 4) != '\0') {
      param_2 = (**(code **)(*(int *)((int)this + -0x20) + 0x40))((void *)((int)this + -0x20));
    }
    *(undefined1 *)((int)this + 4) = 0;
    in_EAX = param_2;
  }
  return in_EAX & 0xffffff00;
}

// FUN_005c6bc0 @ 0x005c6bc0 (SporeApp(V2).c:222466) [vcall_this]
undefined4 * FUN_005c6bc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013f8100;
  if (*(int **)((int)this + 4) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 8))((void *)(*(int *)((int)this + 4)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_005c6bf0 @ 0x005c6bf0 (SporeApp(V2).c:222481)
void FUN_005c6bf0(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013ec458;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_013f8158;
  param_1[3] = &PTR_FUN_013f813c;
  param_1[4] = &PTR_LAB_013f812c;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  return;
}

// FUN_005c6c50 @ 0x005c6c50 (SporeApp(V2).c:222499) [ci_lift, vcall_unknown_this]
void FUN_005c6c50_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f8158;
  param_1[3] = &PTR_FUN_013f813c;
  param_1[4] = &PTR_LAB_013f812c;
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[3] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013f8100;
  if ((int *)param_1[1] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x005c6c96. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[1] + 8))();
    return;
  }
  return;
}

// FUN_005c6ca0 @ 0x005c6ca0 (SporeApp(V2).c:222522) [ci_lift, regvars, vcall_this]
void FUN_005c6ca0_ghidra(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *unaff_retaddr;
  
  piVar1 = *(int **)((int)this + 0x1c);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *(int **)((int)this + 0x1c) = param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (this == (void *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (int)this + 0xc;
  }
  (**(code **)(**(int **)((int)this + 0x1c) + 0x104))((void *)(*(int *)((int)this + 0x1c)), iVar2);
  piVar1 = *(int **)((int)this + 4);
  if (unaff_retaddr != piVar1) {
    if (unaff_retaddr != (int *)0x0) {
      (**(code **)(*unaff_retaddr + 4))((void *)(unaff_retaddr));
    }
    *(int **)((int)this + 4) = unaff_retaddr;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_005c6d20 @ 0x005c6d20 (SporeApp(V2).c:222561) [vcall_this]
void FUN_005c6d20(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x1c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x1c) + 0x108))((void *)(*(int *)(param_1 + 0x1c)), param_1 + 0xc);
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 4) != 0) {
    FUN_005c6710(*(int *)(param_1 + 4));
    piVar1 = *(int **)(param_1 + 4);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  *(undefined1 *)(param_1 + 0x18) = 0;
  return;
}

// FUN_005c6d70 @ 0x005c6d70 (SporeApp(V2).c:222588) [vcall_this, vcall_this_var]
uint FUN_005c6d70(void *this, undefined4 param_1, uint param_2)
{
  code *pcVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  
  switch(*(undefined4 *)(param_2 + 8)) {
  case 6: ;
    if (*(int *)(param_2 + 0x18) == 1000) {
      uVar3 = (**(code **)(*(int *)((int)this + -0xc) + 0x24))((void *)((int)this + -0xc));
      return uVar3 & 0xffffff00;
    }
    break;
  case 7: ;
    if (*(int *)(param_2 + 0x18) == 1000) {
      (**(code **)(*(int *)((int)this + -0xc) + 0x28))((void *)((int)this + -0xc));
      uVar5 = FUN_00435e90();
      param_2 = FUN_00435ed0(0xa03e74b2,uVar5);
    }
    break;
  case 0x1b: ;
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) == '\0')) {
      uVar3 = FUN_008d2fb0(1000);
      uVar4 = FUN_008d2fb0(0x3ea);
      param_2 = FUN_008d2fb0(0x3e9);
      if (((char)uVar3 == '\0') && (((char)uVar4 == '\0' && ((char)param_2 == '\0')))) {
        pcVar1 = *(code **)(*(int *)((int)this + -0xc) + 0x1c);
        *(undefined1 *)((int)this + 0xc) = 1;
        uVar3 = (*pcVar1)((void *)((int)this + -0xc));
        return uVar3 & 0xffffff00;
      }
    }
    break;
  case 0x1c: ;
    if ((*(int *)(param_2 + 0xc) == 1) && (*(char *)((int)this + 0xc) != '\0')) {
      piVar2 = (int *)WindowManager();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 1);
      param_2 = SPUIHelpers_IsWindowParent(*(int **)((int)this + 0x10),piVar2);
      if ((char)param_2 == '\0') {
        *(undefined1 *)((int)this + 0xc) = 0;
        uVar3 = (**(code **)(*(int *)((int)this + -0xc) + 0x20))((void *)((int)this + -0xc));
        return uVar3 & 0xffffff00;
      }
    }
  }
  return param_2 & 0xffffff00;
}

// SP_cSPPaletteItemUI_SetPaletteItem @ 0x005c6ec0 (SporeApp(V2).c:222641) [vcall_this]
void SP_cSPPaletteItemUI_SetPaletteItem(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 4);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 4))((void *)(param_1));
    }
    *(int **)((int)this + 4) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return;
}

// FUN_005c6f00 @ 0x005c6f00 (SporeApp(V2).c:222661) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_005c6f00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0x522f9cd;
  if (param_1 == 0) {
    local_10[0] = 0;
  }
  else {
    local_10[0] = param_1 + 0xc;
  }
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_8,local_10,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_8
