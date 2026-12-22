/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007e1650 @ 0x007e1650 (SporeApp(V2).c:596233) [regvars, vcall_this]
undefined4 FUN_007e1650(int param_1)
{
  uint3 extraout_var;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x140);
  iVar2 = 0;
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x140) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x144),*(int *)(param_1 + 0x148),
                 *(uint *)(param_1 + 0x14c),*(undefined4 *)(param_1 + 0x150));
    iVar2 = (uint)extraout_var << 8;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    piVar1 = (int *)FUN_0067de20();
    iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x84));
    *(undefined4 *)(param_1 + 0x84) = 0;
  }
  if (*(int **)(param_1 + 0x154) == (int *)0x0) {
    if (*(int **)(param_1 + 0x158) != (int *)0x0) {
      iVar2 = (**(code **)(**(int **)(param_1 + 0x158) + 0xc))((void *)(*(int *)(param_1 + 0x158)));
      piVar1 = *(int **)(param_1 + 0x158);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x158) = 0;
        iVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x154) + 0xc))((void *)(*(int *)(param_1 + 0x154)));
    piVar1 = *(int **)(param_1 + 0x154);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x154) = 0;
      uVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// FUN_007e22c0 @ 0x007e22c0 (SporeApp(V2).c:596516) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_007e22c0_ghidra(void *this, undefined4 param_1, int param_2, void *param_3, uint param_4_)
{
  GHIDRA_FRAME(0x38);
  undefined1 param_4 = (undefined1)param_4_;
  extern uint LAB_012165f0();
  char cVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined *puVar6;
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define pvStack_10 GHIDRA_FVAR(void *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012165f0;
  local_c = ExceptionList;
  local_30 = param_2;
  local_38 = param_1;
  local_34 = 0x24a0e52;
  ExceptionList = &local_c;
  *(undefined1 *)((int)this + 0x81) = param_4;
  cVar1 = FUN_008476b0(*(undefined4 *)((int)this + 0x158),(int)&local_38);
  if (cVar1 == '\0') {
    ExceptionList = local_c;
    return 0;
  }
  uVar2 = FUN_0092b300(param_3,(ushort *)L"preload",'\0',(undefined4 *)0x0,(undefined *)0x0);
  if (uVar2 != 0xffffffff) {
    iVar3 = (**(code **)(*(int *)this + 0x38))((void *)(this), "Preload");
    if (iVar3 != -1) {
      (**(code **)(*(int *)this + 0x28))((void *)(this), iVar3);
    }
  }
  local_2c = &_Src_01667bac;
  local_28 = &_Src_01667bac;
  local_24 = &DAT_01667bae;
  local_4 = 0;
  piVar4 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar4 + 0x50))((void *)(piVar4));
  if (cVar1 == '\0') {
    uVar2 = FUN_0092b300(param_3,(ushort *)L"state",'\0',&local_2c,(undefined *)0x0);
    if (uVar2 != 0xffffffff) {
      puVar5 = ConvertToString8(&uStack_1c,&local_2c);
      local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
      iVar3 = (**(code **)(*(int *)this + 0x38))((void *)(this), *puVar5);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if ((1 < iStack_18 - iStack_20) && (iStack_20 != 0)) {
        FUN_00f47380(iStack_20);
      }
      goto LAB_007e2408;
    }
    puVar6 = &DAT_01413510;
  }
  else {
    puVar6 = &DAT_01413524;
  }
  iVar3 = (**(code **)(*(int *)this + 0x38))((void *)(this), puVar6);
LAB_007e2408: ;
  if (iVar3 != -1) {
    (**(code **)(*(int *)this + 0x28))((void *)(this), iVar3);
  }
  if ((2 < (int)((int)local_28 - local_30 & 0xfffffffeU)) && (local_30 != 0)) {
    FUN_00f47380(local_30);
  }
  ExceptionList = pvStack_10;
  return 1;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef iStack_20
#undef uStack_1c
#undef iStack_18
#undef pvStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007e2640 @ 0x007e2640 (SporeApp(V2).c:596691)
void FUN_007e2640(void *this, void *param_1)
{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  pcVar1 = (char *)*puVar2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0((void *)(*(int *)((int)this + 0xc) + 0x68),(char *)*puVar2,pcVar3);
  return;
}

// FUN_007e2700 @ 0x007e2700 (SporeApp(V2).c:596740) [ci_lift, regvars, stackref, vcall_this]
void FUN_007e2700_ghidra(void *this, void *param_1)
{
  undefined4 stack0xfffffff4;
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int unaff_EBX;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0x38))((void *)(*(int *)((int)this + 0xc)), *puVar2);
  iVar1 = *(int *)((int)this + 0xc);
  if (*(int *)(iVar1 + 0x7c) == -1) {
    *(undefined4 *)(iVar1 + 0x7c) = uVar3;
    return;
  }
  sym_1_find_082850((void *)(iVar1 + 0xb8),(undefined4 *)&stack0xfffffff4,(uint *)(iVar1 + 0x7c));
  if (unaff_EBX != *(int *)(*(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 0xc0) * 4)) {
    *(undefined4 *)(*(int *)(unaff_EBX + 4) * 0x50 + 0x4c + *(int *)(iVar1 + 0xa4)) = uVar3;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x7c) = uVar3;
    return;
  }
  *(undefined4 *)(iVar1 + 0x7c) = uVar3;
  return;
}

// FUN_007e2810 @ 0x007e2810 (SporeApp(V2).c:596792) [frame, vcall_this]
void FUN_007e2810(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)((int)this + 0xb8),local_8,&param_1);
  SP_MessageServer();
  if ((local_8[0] != *(int *)(*(int *)((int)this + 0xbc) + *(int *)((int)this + 0xc0) * 4)) &&
     (iVar3 = *(int *)(local_8[0] + 4) * 0x50 + *(int *)((int)this + 0xa4),
     *(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 3 != 0)) {
    uVar2 = 0;
    do {
      iVar4 = *(int *)(iVar3 + 0x14);
      if ((*(byte *)(iVar4 + 4 + uVar2 * 8) & 1) == 0) {
        iVar4 = *(int *)(iVar4 + uVar2 * 8);
        param_1 = *(uint *)(iVar4 + 0x30);
        piVar1 = (int *)SP_MessageServer();
        if (*(int *)((int)this + 0x14) == 0) {
          iVar5 = (int)this + 4;
          goto LAB_007e28e4;
        }
        if (*(int *)((int)this + 0x14) == 1) {
          (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,iVar4,(int)this + 4);
        }
      }
      else {
        iVar4 = *(int *)(iVar4 + uVar2 * 8);
        param_1 = *(uint *)(iVar4 + 0x30);
        piVar1 = (int *)SP_MessageServer();
        if (*(int *)((int)this + 0x14) == 0) {
          iVar5 = 0;
LAB_007e28e4: ;
          (**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_1,iVar4,0,iVar5);
        }
        else if (*(int *)((int)this + 0x14) == 1) {
          (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1,iVar4,0);
        }
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)(iVar3 + 0x18) - *(int *)(iVar3 + 0x14) >> 3));
  }
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)this + 4;
  }
  piVar1 = (int *)SP_MessageServer();
  if (*(int *)((int)this + 0x14) == 0) {
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0xcef220df,0,0,iVar3);
  }
  else if (*(int *)((int)this + 0x14) == 1) {
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0xcef220df,0,iVar3);
    return;
  }
  return;
}
#undef local_8

// FUN_007e2ce0 @ 0x007e2ce0 (SporeApp(V2).c:597042) [vcall_this]
void FUN_007e2ce0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  
  piVar5 = (int *)(param_1 * 0x50 + *(int *)((int)this + 0xa4));
  SP_MessageServer();
  iVar7 = *piVar5;
  uVar4 = 0;
  if (piVar5[1] - iVar7 >> 3 != 0) {
    do {
      iVar1 = *(int *)(iVar7 + uVar4 * 8);
      if ((*(byte *)(iVar7 + 4 + uVar4 * 8) & 1) == 0) {
        param_1 = *(int *)(iVar1 + 0x30);
        piVar2 = (int *)SP_MessageServer();
        if (*(int *)((int)this + 0x14) == 0) {
          iVar7 = (int)this + 4;
          goto LAB_007e2d7c;
        }
        if (*(int *)((int)this + 0x14) == 1) {
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1,iVar1,(int)this + 4);
        }
      }
      else {
        param_1 = *(int *)(iVar1 + 0x30);
        piVar2 = (int *)SP_MessageServer();
        if (*(int *)((int)this + 0x14) == 0) {
          iVar7 = 0;
LAB_007e2d7c: ;
          (**(code **)(*piVar2 + 0x18))((void *)(piVar2), param_1,iVar1,0,iVar7);
        }
        else if (*(int *)((int)this + 0x14) == 1) {
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), param_1,iVar1,0);
        }
      }
      iVar7 = *piVar5;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(piVar5[1] - iVar7 >> 3));
  }
  piVar2 = (int *)FUN_0067ddd0();
  if ((piVar2 != (int *)0x0) && (uVar4 = 0, piVar5[0xb] - piVar5[10] >> 3 != 0)) {
    do {
      (**(code **)(*piVar2 + 0x98))
                ((void *)(piVar2), *(undefined4 *)(piVar5[10] + uVar4 * 8),*(undefined1 *)(piVar5[10] + 4 + uVar4 * 8)
                );
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(piVar5[0xb] - piVar5[10] >> 3));
  }
  if (piVar5[0x13] != -1) {
    *(int *)((int)this + 0x8c) = piVar5[0x13];
  }
  if ((*(char *)((int)this + 0x81) != '\0') && (piVar5[0xf] != piVar5[0x10])) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
    puVar6 = (undefined4 *)0x0;
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[0xc] = 0;
      *puVar3 = &PTR_FUN_013eb90c;
      LOCK();
      puVar3[1] = 0;
      UNLOCK();
      puVar3[0xe] = 0;
      *puVar3 = &PTR_FUN_013eb844;
      puVar6 = puVar3;
    }
    FUN_00618bd0((int)puVar6,0,(char *)piVar5[0xf]);
    puVar6[4] = this;
    piVar5 = (int *)SP_MessageServer();
    if (*(int *)((int)this + 0x14) == 0) {
      (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0xe11331,puVar6,0,0);
    }
    else if (*(int *)((int)this + 0x14) == 1) {
      (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0xe11331,puVar6,0);
      return;
    }
  }
  return;
}

// FUN_007e3030 @ 0x007e3030 (SporeApp(V2).c:597233) [frame]
undefined4 FUN_007e3030(void *this, char *param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x164);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  find_fa76b0((void *)((int)this + 0xf8),local_8,this_00);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xfc) + *(int *)((int)this + 0x100) * 4)) {
    return *(undefined4 *)(local_8[0] + 0x10);
  }
  return 0xffffffff;
}
#undef local_8

// FUN_007e30a0 @ 0x007e30a0 (SporeApp(V2).c:597258) [frame]
void FUN_007e30a0(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  local_10 = param_1;
  local_c = param_2;
  FUN_007e2960((void *)((int)this + 0xd8),local_8,&local_10);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0xdc) + *(int *)((int)this + 0xe0) * 4)) {
    FUN_007e2ce0(this,*(int *)(local_8[0] + 8));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_007e40d0 @ 0x007e40d0 (SporeApp(V2).c:597579) [code_label, frame, regvars, vcall_this]
void FUN_007e40d0(void *this, void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_007e4101();
  extern uint LAB_012166a0();
  undefined4 uVar1;
  void *this_00;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012166a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 == (void *)0x0) {
LAB_007e4101: ;
    if (*(char *)((int)this + 0x80) == '\0') {
      local_14 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      local_4 = 1;
      this_00 = (void *)((int)this + 0x2c);
      goto LAB_007e4162;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    uVar1 = HasFlag(param_1,"onExit");
    if ((char)uVar1 == '\0') goto LAB_007e4101;
  }
  local_14 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  local_4 = 0;
  this_00 = (void *)((int)this + 0x40);
LAB_007e4162: ;
  local_10 = 0;
  FUN_007e3d90(this_00,(int *)&local_14);
  local_4 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))((void *)(local_14));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007e4190 @ 0x007e4190 (SporeApp(V2).c:597630) [code_label, frame, regvars, vcall_this]
void FUN_007e4190(void *this, void *param_1, int *param_2, int param_3_)
{
  GHIDRA_FRAME(0x18);
  char param_3 = (char)param_3_;
  extern uint LAB_007e41c1();
  extern uint LAB_012166c0();
  undefined4 uVar1;
  void *this_00;
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012166c0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 == (void *)0x0) {
LAB_007e41c1: ;
    if ((*(char *)((int)this + 0x80) == '\0') && (param_3 == '\0')) {
      local_14 = param_2;
      if (param_2 != (int *)0x0) {
        (**(code **)(*param_2 + 4))((void *)(param_2));
      }
      local_4 = 1;
      this_00 = (void *)((int)this + 0x2c);
      goto LAB_007e4226;
    }
  }
  else {
    ExceptionList = &pvStack_c;
    uVar1 = HasFlag(param_1,"onExit");
    if ((char)uVar1 == '\0') goto LAB_007e41c1;
  }
  local_14 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  local_4 = 0;
  this_00 = (void *)((int)this + 0x40);
LAB_007e4226: ;
  local_10 = 1;
  FUN_007e3d90(this_00,(int *)&local_14);
  local_4 = 0xffffffff;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 8))((void *)(local_14));
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007e4260 @ 0x007e4260 (SporeApp(V2).c:597681)
void FUN_007e4260(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar3 = piVar2;
  }
  piVar3[0xc] = 0xe11330;
  FUN_00618bd0((int)piVar3,0,(char *)*puVar1);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar3);
  return;
}

// FUN_007e44c0 @ 0x007e44c0 (SporeApp(V2).c:597709)
void FUN_007e44c0(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar4 = piVar2;
  }
  uVar3 = HasFlag(param_1,"noStop");
  piVar4[0xc] = ((char)uVar3 != '\0') + 0xcef220dd;
  FUN_00618bd0((int)piVar4,0,(char *)*puVar1);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// FUN_007e4550 @ 0x007e4550 (SporeApp(V2).c:597739)
void FUN_007e4550(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar4 = piVar2;
  }
  piVar4[0xc] = -0x310ddf20;
  FUN_00618bd0((int)piVar4,0,(char *)*puVar1);
  uVar3 = HasFlag(param_1,"softStop");
  piVar4[4] = (uint)((char)uVar3 != '\0');
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// FUN_007e46f0 @ 0x007e46f0 (SporeApp(V2).c:597770)
void FUN_007e46f0(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar3 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar3 = piVar2;
  }
  piVar3[0xc] = -0x310ddf1f;
  FUN_00618bd0((int)piVar3,0,(char *)*puVar1);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar3);
  return;
}

// FUN_007e4760 @ 0x007e4760 (SporeApp(V2).c:597798) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_007e4760_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_012166d8();
  void *pvVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
#define local_38 GHIDRA_FVAR(ulong, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FARR(int, [2], 0x2c)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pvVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012166d8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,4);
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  if (param_1 == &DAT_00000001) {
    puVar3 = EA_ConvertToString16(local_2c,(LPCWSTR)*puVar2,0xffffffff);
    local_4 = 0;
    FUN_0068d840(&local_38,(wchar_t *)*puVar3,0,0);
    local_4 = 0xffffffff;
    if ((2 < (int)(local_24 - local_2c[0] & 0xfffffffeU)) && (local_2c[0] != 0)) {
      FUN_00f47380(local_2c[0]);
    }
  }
  else {
    if (param_1 == (void *)0x2) {
      EA_ArgScript_cError_cError(local_1c,"need type, group, and instance");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    local_38 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar2);
    local_38 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[1]);
    local_38 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[2]);
  }
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar6 = (int *)0x0;
  if (piVar4 != (int *)0x0) {
    piVar4[0xc] = 0;
    *piVar4 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar4[1] = 0;
    UNLOCK();
    piVar4[0xe] = 0;
    *piVar4 = (int)&PTR_FUN_013eb844;
    piVar6 = piVar4;
  }
  piVar6[0xc] = -0x70eb6940;
  piVar6[2] = local_34;
  piVar6[4] = local_30;
  piVar6[6] = local_38;
  if (3 < (int)param_1) {
    iVar5 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar2[3]);
    piVar6[8] = iVar5;
  }
  FUN_007e40d0(*(void **)((int)this + 0xc),pvVar1,piVar6);
  ExceptionList = pvStack_c;
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_1c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007e48f0 @ 0x007e48f0 (SporeApp(V2).c:597872)
void FUN_007e48f0(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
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
  }
  piVar1[0xc] = 0x6f188ef2;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_00618bd0((int)piVar1,0,(char *)*puVar2);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar1);
  return;
}

// FUN_007e4970 @ 0x007e4970 (SporeApp(V2).c:597900)
void FUN_007e4970(void *this, void *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  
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
  }
  piVar1[0xc] = 0x6f188ef8;
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  FUN_00618bd0((int)piVar1,0,(char *)*puVar2);
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar1);
  return;
}

// FUN_007e4a80 @ 0x007e4a80 (SporeApp(V2).c:597928) [vcall_this]
void FUN_007e4a80(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar4 = piVar2;
  }
  piVar4[0xc] = 0x280151d;
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar4[2] = iVar3;
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar4[4] = iVar3;
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// FUN_007e4b20 @ 0x007e4b20 (SporeApp(V2).c:597961) [vcall_this]
void FUN_007e4b20(void *this, void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,2);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  piVar4 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar2[0xc] = 0;
    *piVar2 = (int)&PTR_FUN_013eb90c;
    LOCK();
    piVar2[1] = 0;
    UNLOCK();
    piVar2[0xe] = 0;
    *piVar2 = (int)&PTR_FUN_013eb844;
    piVar4 = piVar2;
  }
  piVar4[0xc] = 0x280151e;
  iVar3 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar4[2] = iVar3;
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
  piVar4[4] = (int)(float)fVar5;
  FUN_007e40d0(*(void **)((int)this + 0xc),param_1,piVar4);
  return;
}

// FUN_007e4bc0 @ 0x007e4bc0 (SporeApp(V2).c:597995) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007e4bc0_ghidra(undefined4 *param_1)
{
  extern uint LAB_012167be();
  int iVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012167be;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01413628;
  param_1[1] = &PTR_LAB_01413614;
  param_1[2] = &PTR_LAB_01413610;
  iVar1 = param_1[0x59];
  local_4 = 0xf;
  if ((1 < param_1[0x5b] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x58] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x58] + 0x10))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xe;
  if ((int *)param_1[0x57] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x57] + 0x10))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xd;
  if ((int *)param_1[0x56] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 0xc;
  if ((int *)param_1[0x55] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x55] + 4))();
  }
  piVar2 = (int *)param_1[0x50];
  GHIDRA_PART(uchar, local_4, 0) = 0xb;
  if (piVar2 != (int *)0x0) {
    param_1[0x50] = 0;
    FUN_00571db0(piVar2,param_1[0x51],param_1[0x52],param_1[0x53],param_1[0x54]);
  }
  GHIDRA_PART(uchar, local_4, 0) = 10;
  dtor(param_1 + 0x4b);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),9);
  dtor(param_1 + 0x46);
  FUN_006a85b0(param_1[0x3f],param_1[0x40]);
  param_1[0x41] = 0;
  if (1 < (uint)param_1[0x40]) {
    FUN_00f47380(param_1[0x3f]);
  }
  FUN_0093dc70(param_1[0x37],param_1[0x38]);
  param_1[0x39] = 0;
  if (1 < (uint)param_1[0x38]) {
    FUN_00f47380(param_1[0x37]);
  }
  FUN_00693230(param_1[0x2f],param_1[0x30]);
  param_1[0x31] = 0;
  if (1 < (uint)param_1[0x30]) {
    FUN_00f47380(param_1[0x2f]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),5);
  FUN_007e3250(param_1 + 0x29);
  iVar1 = param_1[0x24];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_007e2680(param_1 + 0xb);
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// SP_cAppStateCheat_cAppStateCheat @ 0x007e4e90 (SporeApp(V2).c:598122) [ci_lift, code_label, regvars]
undefined4 * SP_cAppStateCheat_cAppStateCheat_ghidra(void *this, undefined4 param_1)
{
  extern uint LAB_012167e3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012167e3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_LAB_0141374c;
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_0083a9f0((void *)((int)this + 0x14),1);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0083bcd0((void *)((int)this + 0x14),
               "State manager control. With no arguments lists current state.","[<state:cstring>]");
  ExceptionList = local_c;
  return this;
}

// FUN_007e5220 @ 0x007e5220 (SporeApp(V2).c:598170) [ci_lift, unknown_ret]
undefined4 FUN_007e5220_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013eb384;
  param_1[4] = 0xceee7649;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01413628;
  param_1[1] = &PTR_LAB_01413614;
  param_1[2] = &PTR_LAB_01413610;
  param_1[5] = 0;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &_Src_01667bac;
  param_1[8] = &DAT_01667bad;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bad;
  param_1[0x1e] = 0xffffffff;
  param_1[0x1f] = 0xffffffff;
  *(undefined1 *)(param_1 + 0x20) = 0;
  *(undefined1 *)((int)param_1 + 0x81) = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0xffffffff;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x32] = 0x3f800000;
  param_1[0x33] = 0x40000000;
  param_1[0x30] = 1;
  param_1[0x2f] = &DAT_0154df28;
  param_1[0x31] = 0;
  param_1[0x34] = 0;
  param_1[0x3a] = 0x3f800000;
  param_1[0x3b] = 0x40000000;
  param_1[0x38] = 1;
  param_1[0x37] = &DAT_0154df28;
  param_1[0x39] = 0;
  param_1[0x3c] = 0;
  param_1[0x42] = 0x3f800000;
  param_1[0x43] = 0x40000000;
  param_1[0x40] = 1;
  param_1[0x3f] = &DAT_0154df28;
  param_1[0x41] = 0;
  param_1[0x44] = 0;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x50] = 0;
  param_1[0x51] = 0;
  param_1[0x52] = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  param_1[0x55] = 0;
  param_1[0x56] = 0;
  param_1[0x57] = 0;
  param_1[0x58] = 0;
  param_1[0x59] = &_Src_01667bac;
  param_1[0x5a] = &_Src_01667bac;
  param_1[0x5b] = &DAT_01667bad;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007e5430 @ 0x007e5430 (SporeApp(V2).c:598263) [code_label, regvars, vcall_this]
undefined4 FUN_007e5430(int param_1)
{
  extern uint LAB_0121692c();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  char *pcVar8;
  char *pcVar9;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0121692c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = FUN_008408d0();
  piVar2 = *(int **)(param_1 + 0x158);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x158) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 8))((void *)(*(int *)(param_1 + 0x158)));
  (**(code **)(**(int **)(param_1 + 0x158) + 0x10))((void *)(*(int *)(param_1 + 0x158)), param_1 + 0x10);
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x34,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_0083cdd0(piVar2);
    *piVar2 = (int)&PTR_LAB_014131f0;
  }
  piVar1 = *(int **)(param_1 + 0x15c);
  puStack_8 = (undefined1 *)0xffffffff;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x15c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    }
  }
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x3c,&DAT_013ebc58,0);
  puStack_8 = (undefined1 *)0x1;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_0083cdd0(piVar2);
    *piVar2 = (int)&PTR_LAB_0141337c;
  }
  piVar1 = *(int **)(param_1 + 0x160);
  puStack_8 = (undefined1 *)0xffffffff;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
    }
    *(int **)(param_1 + 0x160) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x10))((void *)(piVar1));
    }
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))
            ((void *)(*(int *)(param_1 + 0x158)), PTR_s_state_0153f5f0,*(undefined4 *)(param_1 + 0x15c));
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))
            ((void *)(*(int *)(param_1 + 0x158)), PTR_s_transition_0153f5f4,*(undefined4 *)(param_1 + 0x160));
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
    *puVar3 = &PTR_FUN_014134e0;
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))((void *)(*(int *)(param_1 + 0x158)), PTR_s_chain_0153f644,puVar3);
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
    *puVar3 = &PTR_FUN_014134f8;
  }
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))((void *)(*(int *)(param_1 + 0x158)), PTR_s_endChain_0153f648);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
    *puVar4 = &PTR_FUN_014131d8;
  }
  pcVar9 = (char *)0xffffffff;
  (**(code **)(**(int **)(param_1 + 0x158) + 0x14))((void *)(*(int *)(param_1 + 0x158)), PTR_s_loadResource_0153f620,puVar4);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(8,&DAT_013ebc58,0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4[1] = 0;
    *puVar4 = &PTR_FUN_014131c8;
  }
  pcVar8 = "hash";
  pvVar5 = (void *)(**(code **)(**(int **)(param_1 + 0x158) + 0xb8))((void *)(*(int *)(param_1 + 0x158)));
  FUN_0083df90(pvVar5,pcVar8,(int)puVar4);
  if (pcVar9 == (char *)0x0) {
    pcVar9 = "state";
  }
  piVar2 = (int *)FUN_0067de20();
  iVar6 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2), pcVar9);
  if (iVar6 == 0) {
    pvVar5 = (void *)DoAllocateBuckets_e68c90(0xe0,&DAT_013ebc58,0);
    if (pvVar5 != (void *)0x0) {
      SP_cAppStateCheat_cAppStateCheat(pvVar5,param_1);
    }
    FUN_0067de20();
    *(char **)(param_1 + 0x84) = pcVar9;
  }
  iVar6 = param_1 + 4;
  piVar1 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x140) = piVar1;
  *(int *)(param_1 + 0x144) = iVar6;
  *(undefined4 **)(param_1 + 0x148) = &DAT_01413180;
  *(undefined4 *)(param_1 + 0x14c) = 0x12;
  *(undefined4 *)(param_1 + 0x150) = 0;
  piVar2 = piVar1;
  if ((piVar1 != (int *)0x0) && (iVar6 != 0)) {
    uVar7 = 0;
    do {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x24))
                                ((void *)(piVar1), iVar6,*(undefined4 *)((int)&DAT_01413180 + uVar7));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x48);
  }
  ExceptionList = puVar3;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_007e57c0 @ 0x007e57c0 (SporeApp(V2).c:598414) [code_label, regvars]
undefined4 FUN_007e57c0(void)
{
  extern uint LAB_01216cda();
  undefined4 *puVar1;
  undefined4 uVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x174,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = FUN_007e5220(puVar1);
    ExceptionList = local_c;
    return uVar2;
  }
  ExceptionList = local_c;
  return 0;
}

// FUN_007e5ab0 @ 0x007e5ab0 (SporeApp(V2).c:598564) [frame]
void FUN_007e5ab0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (param_1 == '\0') {
    iVar1 = *(int *)((int)this + 0x30);
    iVar2 = *(int *)(iVar1 + 0xa8);
    iVar3 = *(int *)(iVar1 + 0xa4);
    FUN_007e5a30((void *)(iVar1 + 0xa4),(int *)(iVar1 + 0x2c));
    EA_ArgScript_MakeCaseInsensitive((int *)(*(int *)((int)this + 0x30) + 0x18));
    iVar1 = *(int *)((int)this + 0x30);
    puVar4 = (undefined4 *)FUN_006a8340((void *)(iVar1 + 0xf8),(int *)(iVar1 + 0x18));
    *puVar4 = *(undefined4 *)(iVar1 + 0x28);
    piVar5 = (int *)FUN_007c3a90((void *)(*(int *)((int)this + 0x30) + 0xb8),
                                 (uint *)(*(int *)((int)this + 0x30) + 0x28));
    *piVar5 = (iVar2 - iVar3) / 0x50;
    iVar1 = *(int *)((int)this + 0x30);
    if (*(int *)(iVar1 + 0x7c) != -1) {
      sym_1_find_082850((void *)(iVar1 + 0xb8),local_8,(uint *)(iVar1 + 0x7c));
      if (local_8[0] != *(int *)(*(int *)(iVar1 + 0xbc) + *(int *)(iVar1 + 0xc0) * 4)) {
        *(undefined4 *)(*(int *)(local_8[0] + 4) * 0x50 + 0x4c + *(int *)(iVar1 + 0xa4)) =
             *(undefined4 *)(iVar1 + 0x28);
      }
    }
    *(undefined4 *)(*(int *)((int)this + 0x30) + 0x7c) =
         *(undefined4 *)(*(int *)((int)this + 0x30) + 0x28);
  }
  *(undefined1 *)(*(int *)((int)this + 0x30) + 0x80) = 0;
  FUN_00454cb0((void *)(*(int *)((int)this + 0x30) + 0x18),&_Source_013ec47c,&_Source_013ec47c);
  *(undefined4 *)(*(int *)((int)this + 0x30) + 0x28) = 0xffffffff;
  return;
}
#undef local_8

// FUN_007e5bc0 @ 0x007e5bc0 (SporeApp(V2).c:598605) [frame]
void FUN_007e5bc0(void *this, int param_1_)
{
  GHIDRA_FRAME(0x8);
  char param_1 = (char)param_1_;
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == '\0') {
    iVar1 = *(int *)((int)this + 0x30);
    iVar2 = *(int *)(iVar1 + 0xa8);
    iVar3 = *(int *)(iVar1 + 0xa4);
    FUN_007e5a30((void *)(iVar1 + 0xa4),(int *)(iVar1 + 0x2c));
    local_4 = *(undefined4 *)((int)this + 0x38);
    local_8 = *(uint *)((int)this + 0x34);
    piVar4 = (int *)FUN_007e30f0((void *)(*(int *)((int)this + 0x30) + 0xd8),&local_8);
    *piVar4 = (iVar2 - iVar3) / 0x50;
  }
  FUN_00454cb0((void *)(*(int *)((int)this + 0x30) + 0x18),&_Source_013ec47c,&_Source_013ec47c);
  return;
}
#undef local_8
#undef local_4

// FUN_008476b0 @ 0x008476b0 (SporeApp(V2).c:667436) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
char FUN_008476b0_ghidra(undefined4 param_1, int param_2)
{
  extern uint LAB_01217d1a();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffe8;
  int iVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *unaff_retaddr;
  char *pcVar7;
  void *pvStack_10;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217d1a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar5 = (int *)FUN_008de1a0();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x58))((void *)(piVar5), param_2);
  puStack_8 = (undefined1 *)0x0;
  cVar4 = '\0';
  if ((piVar5 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar5 + 0x34))((void *)(piVar5), param_2,&stack0xffffffe8,1,6,1,0), cVar4 = '\0',
     cVar3 != '\0')) {
    uVar6 = (**(code **)(_DAT_00000000 + 0x18))();
    piVar5 = (int *)DoAllocateBuckets_e68c90(0x18,"IncludeRecord",0);
    GHIDRA_PART(uchar, puStack_8, 0) = 1;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      iVar1 = *(int *)(param_2 + 4);
      iVar2 = *(int *)(param_2 + 8);
      EA_ArgScript_cCommandBase_cCommandBase_022040(piVar5);
      *piVar5 = (int)&PTR_FUN_0141ca24;
      piVar5[4] = iVar2;
      piVar5[5] = iVar1;
    }
    GHIDRA_PART(uchar, puStack_8, 0) = 0;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0xc))((void *)(piVar5));
    }
    pcVar7 = "include";
    GHIDRA_PART(uchar, puStack_8, 0) = 2;
    (**(code **)(*unaff_retaddr + 0x14))((void *)(unaff_retaddr), "include",piVar5);
    (**(code **)(*unaff_retaddr + 0x14))((void *)(unaff_retaddr), "sinclude",piVar5);
    (**(code **)(*unaff_retaddr + 0x30))((void *)(unaff_retaddr));
    cVar4 = (**(code **)(*unaff_retaddr + 0x4c))((void *)(unaff_retaddr), uVar6);
    (**(code **)(*unaff_retaddr + 0x34))((void *)(unaff_retaddr), cVar4 == '\0');
    (**(code **)(*(int *)pcVar7 + 0x24))((void *)(pcVar7));
    puStack_8 = (undefined1 *)((uint)GHIDRA_PART(uint3, puStack_8, 1) << 8);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
    }
  }
  ExceptionList = pvStack_10;
  return cVar4;
}
