/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007d5af0 @ 0x007d5af0 (SporeApp(V2).c:589632)
undefined4 * FUN_007d5af0(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 uVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined ***)this = &PTR_LAB_014123b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014123b4;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 1;
  *(undefined1 *)((int)this + 0x16) = 0;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = 0x3f800000;
  *(undefined4 *)((int)this + 0x24) = 0x3f800000;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x34) = 0x3727c5ac;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined2 *)((int)this + 0x3c) = 0;
  *(undefined2 *)((int)this + 0x3e) = 0;
  *(undefined4 *)((int)this + 0x40) = DAT_016371dc;
  *(undefined4 *)((int)this + 0x44) = DAT_016371e0;
  *(undefined4 *)((int)this + 0x48) = DAT_016371e4;
  *(undefined4 *)((int)this + 0x4c) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x50),(undefined4 *)&DAT_01637360);
  *(undefined4 *)((int)this + 0x74) = DAT_016371dc;
  *(undefined4 *)((int)this + 0x78) = DAT_016371e0;
  uVar1 = DAT_016371e4;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x7c) = uVar1;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0x80) = 0x3f800000;
  *(undefined4 *)((int)this + 0x84) = 0x3f800000;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0x88) = 0x3f800000;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  return this;
}

// FUN_007d5c50 @ 0x007d5c50 (SporeApp(V2).c:589685) [code_label, regvars, vcall_this]
void FUN_007d5c50(undefined4 *param_1)
{
  extern uint LAB_01215e8d();
  undefined4 *puVar1;
  int iVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_01215e8d;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_014123b8;
  param_1[1] = &PTR_LAB_014123b4;
  local_4 = 4;
  FUN_007d5a30(param_1 + 0x2b);
  puVar1 = (undefined4 *)param_1[0x2a];
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  puVar1 = (undefined4 *)param_1[0x29];
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  iVar2 = param_1[0x24];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  puVar1 = (undefined4 *)param_1[0xe];
  local_4 = local_4 & 0xffffff00;
  if (puVar1 != (undefined4 *)0x0) {
    if ((int)puVar1[0x10] < 2) {
      (**(code **)(*(int *)*puVar1 + 0x170))((void *)(*puVar1), puVar1,(uint)puVar1[1] >> 0x1f);
    }
    else {
      puVar1[0x10] = puVar1[0x10] + -1;
    }
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007d5d50 @ 0x007d5d50 (SporeApp(V2).c:589737)
undefined4 * FUN_007d5d50(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014123f4;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = DAT_01637118;
  param_1[4] = DAT_0163711c;
  param_1[5] = DAT_01637120;
  param_1[6] = 0x3f800000;
  FUN_0041cb40(param_1 + 7,&DAT_0163725c);
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  return param_1;
}

// FUN_007d5dc0 @ 0x007d5dc0 (SporeApp(V2).c:589757) [vcall_this]
void FUN_007d5dc0(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  for (iVar3 = *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac) >> 6; iVar3 != 0;
      iVar3 = iVar3 + -1) {
    (**(code **)(**(int **)(iVar4 + 0x3c + *(int *)(param_1 + 0xac)) + 4))((void *)(*(int *)(iVar4 + 0x3c + *(int *)(param_1 + 0xac))));
    iVar1 = *(int *)(iVar4 + 0x38 + *(int *)(param_1 + 0xac));
    if (iVar1 != 0) {
      FUN_007d4ae0(iVar1);
      FUN_00f47380(iVar1);
    }
    iVar4 = iVar4 + 0x40;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  if (puVar2 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x38) = 0;
    if (1 < (int)puVar2[0x10]) {
      puVar2[0x10] = puVar2[0x10] + -1;
      *(undefined4 *)(param_1 + 0xc0) = 0;
      return;
    }
    (**(code **)(*(int *)*puVar2 + 0x170))((void *)(*puVar2), puVar2,(uint)puVar2[1] >> 0x1f);
  }
  *(undefined4 *)(param_1 + 0xc0) = 0;
  return;
}

// FUN_007d5e60 @ 0x007d5e60 (SporeApp(V2).c:589792) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_007d5e60_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_01211688();
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
#define local_88 GHIDRA_FVAR(undefined4, 0x88)
#define local_84 GHIDRA_FVAR(undefined4, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined1 *, 0x74)
#define local_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined1, 0x68)
#define local_67 GHIDRA_FVAR(undefined1, 0x67)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(void **, 0x5c)
#define local_54 GHIDRA_FVAR(undefined1 *, 0x54)
#define local_4c GHIDRA_FARR(undefined1, [48], 0x4c)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01211688;
  local_c = ExceptionList;
  local_64 = local_4c;
  local_5c = &local_c;
  local_88 = *(undefined4 *)(param_1 + 0x40);
  local_84 = *(undefined4 *)(param_1 + 0x44);
  local_80 = *(undefined4 *)(param_1 + 0x48);
  local_7c = 0;
  local_78 = 0;
  local_74 = (undefined1 *)0x0;
  local_70 = 0;
  local_6c = 0;
  local_68 = 0;
  local_67 = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  local_60 = local_64;
  local_54 = local_64;
  cVar2 = (**(code **)(**(int **)(param_1 + 0xc4) + 0x38))
                    ((void *)(*(int *)(param_1 + 0xc4)), &local_88,*(undefined4 *)(param_1 + 0x34),&local_64,&local_7c);
  if (cVar2 != '\0') {
    iVar3 = local_70 - (int)local_74 >> 2;
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        iVar1 = *(int *)(*(int *)(local_74 + iVar4 * 4) + 0x90);
        if ((iVar1 != 0) &&
           ((*(int *)(iVar1 + 8) == *(int *)(param_1 + 0x18) ||
            (*(int *)(iVar1 + 0x10) == *(int *)(param_1 + 0x1c))))) {
          (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x38) + 0x16c))
                    (*(undefined4 **)(param_1 + 0x38),0);
          FUN_00478db0((void *)(param_1 + 0x38),*(int *)(local_74 + iVar4 * 4));
          if (local_74 == (undefined1 *)0x0) {
            ExceptionList = pvStack_1c;
            return;
          }
          if (local_74 == local_64) {
            ExceptionList = pvStack_1c;
            return;
          }
          goto LAB_007d5f57;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  if ((local_74 != (undefined1 *)0x0) && (local_74 != local_64)) {
LAB_007d5f57: ;
    FUN_00f47380((int)local_74);
  }
  ExceptionList = pvStack_1c;
  return;
}
#undef local_88
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_67
#undef local_64
#undef local_60
#undef local_5c
#undef local_54
#undef local_4c
#undef pvStack_1c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d5ff0 @ 0x007d5ff0 (SporeApp(V2).c:589877) [code_label]
#undef _DAT_01676358
#undef _DAT_0167635c
#undef _DAT_01676364
#undef _DAT_01676368
#undef _DAT_0167636c
#define _DAT_01676358 (*(undefined4 *)GIMG(0x1676358))
#define _DAT_0167635c (*(undefined4 *)GIMG(0x167635c))
#define _DAT_01676364 (*(undefined4 *)GIMG(0x1676364))
#define _DAT_01676368 (*(undefined4 *)GIMG(0x1676368))
#define _DAT_0167636c (*(undefined4 *)GIMG(0x167636c))
void FUN_007d5ff0(void)
{
  extern uint LAB_007d4540();
  extern uint LAB_007d5fb0();
  _DAT_01676358 = &LAB_007d5fb0;
  _DAT_0167635c = FUN_007d44c0;
  _DAT_01676364 = &LAB_007d4540;
  _DAT_01676368 = 7;
  _DAT_0167636c = 8;
  return;
}
#undef _DAT_01676358
#undef _DAT_0167635c
#undef _DAT_01676364
#undef _DAT_01676368
#undef _DAT_0167636c

// FUN_007d6030 @ 0x007d6030 (SporeApp(V2).c:589890) [frame]
void FUN_007d6030(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar3);
    FUN_006e5760(puVar4,uVar2,param_3);
    uVar5 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00898b80(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006e5760(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00898b80(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007d61f0 @ 0x007d61f0 (SporeApp(V2).c:589963)
int FUN_007d61f0(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x78,&DAT_013ebc58,0);
  }
  FUN_007d5aa0(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007d6250 @ 0x007d6250 (SporeApp(V2).c:589980)
undefined4 * FUN_007d6250(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *this;
  ushort *puVar1;
  
  if (param_1 != param_2) {
    this = param_3 + 0x10;
    puVar1 = (ushort *)(param_1 + 0x10);
    do {
      *param_3 = *param_1;
      *(char *)(this + -0xf) = (char)puVar1[-0x1e];
      FUN_00537dc0(this + -0xe,puVar1 + -0x1c);
      FUN_00537dc0(this,puVar1);
      param_1 = param_1 + 0x1e;
      param_3 = param_3 + 0x1e;
      this = this + 0x1e;
      puVar1 = puVar1 + 0x3c;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_007d62b0 @ 0x007d62b0 (SporeApp(V2).c:590006)
undefined4 * FUN_007d62b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007d5c50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007d62d0 @ 0x007d62d0 (SporeApp(V2).c:590018)
undefined4 * FUN_007d62d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_007d5360(*(uint *)((int)this + 0x40),*(uint *)((int)this + 0x44));
  iVar1 = *(int *)((int)this + 0x40);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007d6320 @ 0x007d6320 (SporeApp(V2).c:590037)
int * FUN_007d6320(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_007d48e0(this,(param_1[1] - *param_1) / 0x78);
  FUN_007d5aa0((int *)&param_1,(undefined4 *)*piVar1,(undefined4 *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_007d6380 @ 0x007d6380 (SporeApp(V2).c:590051) [code_label, regvars]
undefined4 * FUN_007d6380(void *this, int param_1)
{
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_013ebc60;
  *(undefined4 *)((int)this + 8) = 4;
  local_4 = 0;
  sym_1_c78cf0((void *)((int)this + 0xc),param_1);
  *(undefined ***)this = &PTR_FUN_014123f8;
  ExceptionList = local_c;
  return this;
}

// FUN_007d63e0 @ 0x007d63e0 (SporeApp(V2).c:590073) [code_label, regvars]
undefined4 * FUN_007d63e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_01214818();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01214818;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x18));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_007d6440 @ 0x007d6440 (SporeApp(V2).c:590095) [code_label, regvars]
undefined4 * FUN_007d6440(void *this, int param_1, undefined4 *param_2, int param_3)
{
  extern uint LAB_01215eb3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  local_4 = 1;
  *(undefined ***)this = &PTR_FUN_01412404;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01412400;
  sym_1_c78cf0((void *)((int)this + 0xc),param_1);
  *(undefined4 *)((int)this + 0x28) = *param_2;
  *(undefined4 *)((int)this + 0x2c) = param_2[1];
  *(undefined4 *)((int)this + 0x30) = param_2[2];
  *(int *)((int)this + 0x34) = param_3;
  if (param_3 != 0) {
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
  }
  ExceptionList = local_c;
  return this;
}

// FUN_007d6500 @ 0x007d6500 (SporeApp(V2).c:590124) [code_label, frame, regvars, vcall_this]
void FUN_007d6500(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01215ede();
  undefined4 *puVar1;
  int iVar2;
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215ede;
  pvStack_c = ExceptionList;
  puVar1 = (undefined4 *)param_1[0xd];
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((puVar1 != (undefined4 *)0x0) &&
     (iVar2 = puVar1[1], ExceptionList = &pvStack_c, puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[6]);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007d6580 @ 0x007d6580 (SporeApp(V2).c:590153)
undefined4 * FUN_007d6580(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007d6500(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007d65a0 @ 0x007d65a0 (SporeApp(V2).c:590165) [frame]
void FUN_007d65a0(void *this, uint param_1)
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
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_007d6030(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007d6620 @ 0x007d6620 (SporeApp(V2).c:590189) [code_label, regvars, vcall_this]
void FUN_007d6620(void *this, ushort *param_1, ushort *param_2)
{
  extern uint LAB_01219c95();
  ushort *this_00;
  int *piVar1;
  int *piVar2;
  undefined2 *puVar3;
  int iVar4;
  undefined2 *this_01;
  undefined2 *puVar5;
  undefined2 *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x20;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (this_00 != (ushort *)0x0) {
      ExceptionList = &local_c;
      FUN_007d5300(this_00,this_00 + -0x20);
    }
    local_4 = 0xffffffff;
    FUN_007d5520(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x40),
                 *(void **)((int)this + 4));
    FUN_00537dc0(param_1,param_2);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
    piVar1 = *(int **)(param_2 + 0x1e);
    piVar2 = *(int **)(param_1 + 0x1e);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
      *(int **)(param_1 + 0x1e) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x40;
    ExceptionList = local_c;
    return;
  }
  local_14 = (int)this_00 - *(int *)this >> 6;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (undefined2 *)0x0;
      ExceptionList = &local_c;
      goto LAB_007d6732;
    }
  }
  ExceptionList = &local_c;
  local_18 = (undefined2 *)DoAllocateBuckets_e68c90(local_14 << 6,&DAT_013ebc58,0);
LAB_007d6732: ;
  puVar3 = *(undefined2 **)this;
  this_01 = FUN_007d53a0(puVar3,param_1,local_18);
  FUN_007d48a0((int)puVar3,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_01 != (undefined2 *)0x0) {
    FUN_007d5300(this_01,param_2);
  }
  puVar3 = *(undefined2 **)((int)this + 4);
  local_4 = 0xffffffff;
  puVar5 = FUN_007d53a0(param_1,puVar3,this_01 + 0x20);
  FUN_007d48a0((int)param_1,(int)puVar3,(int)(this_01 + 0x20));
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    FUN_00f47380(iVar4);
  }
  *(undefined2 **)((int)this + 4) = puVar5;
  *(undefined2 **)this = local_18;
  *(undefined2 **)((int)this + 8) = local_18 + local_14 * 0x20;
  ExceptionList = local_c;
  return;
}

// FUN_007d67e0 @ 0x007d67e0 (SporeApp(V2).c:590278) [code_label, regvars]
int * FUN_007d67e0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar3 = param_1;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      puVar4 = param_2;
      puVar1 = (undefined4 *)*piVar3;
      local_4 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = *param_2;
        iVar2 = (int)(param_2[2] - param_2[1]) / 0x78;
        if (iVar2 == 0) {
          iVar5 = 0;
        }
        else {
          iVar5 = DoAllocateBuckets_e68c90(iVar2 * 0x78,&DAT_013ebc58,0);
        }
        puVar1[1] = iVar5;
        puVar1[2] = iVar5;
        puVar1[3] = iVar5 + iVar2 * 0x78;
        FUN_007d5aa0((int *)&param_1,(undefined4 *)puVar4[1],(undefined4 *)puVar4[2],iVar5);
        puVar1[2] = param_1;
        puVar1[6] = puVar4[6];
      }
      *piVar3 = *piVar3 + 0x1c;
      param_2 = param_2 + 7;
    } while (param_2 != param_3);
  }
  ExceptionList = local_c;
  return piVar3;
}

// FUN_007d68f0 @ 0x007d68f0 (SporeApp(V2).c:590326) [code_label, regvars]
void FUN_007d68f0(int param_1, int param_2, int *param_3)
{
  extern uint LAB_0120f721();
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar2 = param_3;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  if (param_2 != 0) {
    piVar5 = (int *)(param_1 + 8);
    iVar4 = param_2;
    ExceptionList = &local_c;
    do {
      local_4 = 0;
      if (piVar5 != (int *)&DAT_00000008) {
        piVar5[-2] = *piVar2;
        iVar1 = (piVar2[2] - piVar2[1]) / 0x78;
        if (iVar1 == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x78,&DAT_013ebc58,0);
        }
        piVar5[-1] = iVar3;
        *piVar5 = iVar3;
        piVar5[1] = iVar3 + iVar1 * 0x78;
        FUN_007d5aa0(&param_2,(undefined4 *)piVar2[1],(undefined4 *)piVar2[2],iVar3);
        *piVar5 = param_2;
        piVar5[4] = piVar2[6];
      }
      iVar4 = iVar4 + -1;
      piVar5 = piVar5 + 7;
    } while (iVar4 != 0);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007d69f0 @ 0x007d69f0 (SporeApp(V2).c:590373) [code_label, frame, regvars]
undefined4 * FUN_007d69f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01215f01();
  int iVar1;
  undefined4 *puVar2;
  void **ppvVar3;
  int iVar4;
  undefined4 *puVar5;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01215f01;
  local_c = ExceptionList;
  puVar5 = param_1;
  ppvVar3 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar3;
    puVar2 = param_3;
    local_4 = 0;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *puVar5;
      iVar1 = (int)(puVar5[2] - puVar5[1]) / 0x78;
      if (iVar1 == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = DoAllocateBuckets_e68c90(iVar1 * 0x78,&DAT_013ebc58,0);
      }
      puVar2[1] = iVar4;
      puVar2[2] = iVar4;
      puVar2[3] = iVar4 + iVar1 * 0x78;
      FUN_007d5aa0((int *)&param_1,(undefined4 *)puVar5[1],(undefined4 *)puVar5[2],iVar4);
      puVar2[2] = param_1;
      puVar2[6] = puVar5[6];
    }
    puVar5 = puVar5 + 7;
    param_3 = puVar2 + 7;
    ppvVar3 = ExceptionList;
  } while (puVar5 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d6b00 @ 0x007d6b00 (SporeApp(V2).c:590422) [vcall_this]
undefined4 * FUN_007d6b00(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  iVar6 = param_1 - (int)this;
  iVar4 = 0x19;
  puVar3 = this;
  do {
    *puVar3 = *(undefined4 *)((int)puVar3 + iVar6);
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  FUN_0050d4e0((void *)((int)this + 100),(uint *)(param_1 + 100));
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  FUN_0050d4e0((void *)((int)this + 0xa0),(uint *)(param_1 + 0xa0));
  piVar5 = (int *)((int)this + 0xb4);
  param_1 = 9;
  do {
    piVar1 = *(int **)((int)piVar5 + iVar6);
    piVar2 = (int *)*piVar5;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *piVar5 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = piVar5 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  return this;
}

// FUN_007d6c10 @ 0x007d6c10 (SporeApp(V2).c:590474) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_007d6c10_ghidra(void *this, undefined4 param_1)
{
  int *this_00;
  uint *puVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  float *pfVar8;
  int iVar9;
  float10 fVar10;
  float10 fVar11;
  float10 fVar12;
  float fVar13;
  undefined4 uVar14;
  uint local_1c;
  
  if ((*(int **)((int)this + 0xc4) != (int *)0x0) &&
     (this_00 = (int *)((int)this + 0x38), *(int *)((int)this + 0x38) == 0)) {
    iVar5 = *(int *)((int)this + 0xc);
    local_1c = 0;
    if (*(int *)(iVar5 + 0x30) == *(int *)(iVar5 + 0x34)) {
      local_1c = 1;
    }
    else if (1 < (uint)((*(int *)(iVar5 + 0x34) - *(int *)(iVar5 + 0x30)) / 0x2c)) {
      local_1c = 2;
    }
    if ((*(uint *)(iVar5 + 0xc) >> 5 & 1) != 0) {
      local_1c = local_1c | 8;
    }
    iVar5 = (**(code **)(**(int **)((int)this + 0xc4) + 0xc))
                      ((void *)(*(int *)((int)this + 0xc4)), *(undefined4 *)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),local_1c)
    ;
    FUN_00478db0(this_00,iVar5);
    iVar5 = *this_00;
    *(undefined1 *)((int)this + 0x16) = 0;
    if (iVar5 != 0) {
      if (*(char *)((int)this + 0x15) == '\0') {
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffe;
      }
      else {
        *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 1;
      }
      if ((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 4 & 1) != 0) {
        iVar5 = *this_00;
        fVar13 = *(float *)(iVar5 + 0x7c) - *(float *)(iVar5 + 0x70);
        fVar4 = *(float *)(iVar5 + 0x80) - *(float *)(iVar5 + 0x74);
        fVar2 = *(float *)(iVar5 + 0x84) - *(float *)(iVar5 + 0x78);
        fVar13 = SQRT(fVar13 * fVar13 + fVar4 * fVar4 + fVar2 * fVar2) * *(float *)(iVar5 + 0x18);
        if (0.0 < fVar13) {
          fVar13 = *(float *)((int)this + 0x30) / fVar13;
          *(float *)((int)this + 0x30) = fVar13;
          *(short *)((int)this + 0x3e) = *(short *)((int)this + 0x3e) + 1;
          *(float *)((int)this + 0x4c) = fVar13;
        }
      }
      if (*(int *)((int)this + 0xa4) != 0) {
        (**(code **)(**(int **)((int)this + 0xc4) + 0x58))((void *)(*(int *)((int)this + 0xc4)), *this_00);
        iVar5 = *this_00;
        iVar9 = **(int **)((int)this + 0xc4);
        uVar14 = 1;
        puVar6 = FUN_0079ac10(*(int *)((int)this + 0xa4),*(int *)((int)this + 0xa8));
        (**(code **)(iVar9 + 0xac))(iVar5,puVar6,uVar14);
      }
      uVar7 = (**(code **)(**(int **)((int)this + 0xc0) + 0x28))((void *)(*(int *)((int)this + 0xc0)), 0x73cb32c9,0);
      if (uVar7 < 0x40) {
        puVar1 = (uint *)(*this_00 + 0x44 + (uVar7 >> 5) * 4);
        *puVar1 = *puVar1 | 1 << ((byte)uVar7 & 0x1f);
      }
      iVar5 = *(int *)((int)this + 0xc);
      if (*(int *)(iVar5 + 0x6c) != *(int *)(iVar5 + 0x70)) {
        iVar5 = *(int *)(iVar5 + 0x70) - *(int *)(iVar5 + 0x6c) >> 2;
        iVar9 = 0;
        if (0 < iVar5) {
          do {
            iVar3 = *this_00;
            uVar7 = (**(code **)(**(int **)((int)this + 0xc0) + 0x28))
                              ((void *)(*(int *)((int)this + 0xc0)), *(undefined4 *)
                                (*(int *)(*(int *)((int)this + 0xc) + 0x6c) + iVar9 * 4),0);
            if (uVar7 < 0x40) {
              puVar1 = (uint *)(iVar3 + 0x44 + (uVar7 >> 5) * 4);
              *puVar1 = *puVar1 | 1 << ((byte)uVar7 & 0x1f);
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar5);
        }
      }
      *(uint *)(*this_00 + 4) =
           *(uint *)(*this_00 + 4) | *(uint *)(*(int *)((int)this + 0xc) + 0x80);
      *(undefined1 *)(*this_00 + 0x5d) = *(undefined1 *)(*(int *)((int)this + 0xc) + 0x84);
      (**(code **)(**(int **)*this_00 + 0x16c))((undefined4 *)*this_00,0);
    }
  }
  if ((*(uint *)(*(int *)((int)this + 0xc) + 0xc) >> 3 & 1) != 0) {
    FUN_007d5e60((int)this);
  }
  if ((*(char *)((int)this + 0x14) == '\0') && (*(int *)((int)this + 0x38) != 0)) {
    *(undefined1 *)((int)this + 0x14) = 1;
    iVar5 = *(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 6;
    if (iVar5 != 0) {
      iVar9 = 0;
      do {
        (**(code **)(**(int **)(iVar9 + 0x3c + *(int *)((int)this + 0xac)) + 8))((void *)(*(int *)(iVar9 + 0x3c + *(int *)((int)this + 0xac))), param_1);
        iVar9 = iVar9 + 0x40;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
    uVar7 = (*(int *)(*(int *)((int)this + 0xc) + 0x34) - *(int *)(*(int *)((int)this + 0xc) + 0x30)
            ) / 0x2c;
    FUN_007d65a0((void *)((int)this + 0x90),uVar7);
    if (uVar7 != 0) {
      iVar5 = 0;
      local_1c = 0;
      do {
        *(undefined4 *)(iVar5 + *(int *)((int)this + 0x90)) = 0;
        pfVar8 = (float *)(*(int *)(*(int *)((int)this + 0xc) + 0x30) + local_1c);
        fVar13 = *pfVar8;
        fVar2 = pfVar8[1];
        fVar10 = FUN_009360d0(&DAT_016778dc);
        fVar11 = (float10)fVar2;
        fVar12 = (float10)fVar13;
        fVar10 = fVar10 * (fVar11 - fVar12) + fVar12;
        if ((fVar10 < fVar11) && (fVar11 = fVar10, fVar10 < fVar12)) {
          fVar11 = fVar12;
        }
        if (fVar11 <= (float10)0) {
          *(undefined4 *)(*(int *)((int)this + 0x90) + 4 + iVar5) = 0;
        }
        else {
          *(float *)(*(int *)((int)this + 0x90) + 4 + iVar5) = 1.0 / (float)fVar11;
        }
        fVar13 = *(float *)(*(int *)(*(int *)((int)this + 0xc) + 0x30) + 0x1c + local_1c);
        fVar10 = FUN_009360d0(&DAT_016778dc);
        fVar11 = (float10)(fVar13 + 1.0);
        fVar12 = (float10)(1.0 - fVar13);
        fVar10 = fVar10 * (fVar11 - fVar12) + fVar12;
        if ((fVar10 < fVar11) && (fVar11 = fVar10, fVar10 < fVar12)) {
          fVar11 = fVar12;
        }
        local_1c = local_1c + 0x2c;
        *(float *)(*(int *)((int)this + 0x90) + 8 + iVar5) = (float)fVar11;
        iVar5 = iVar5 + 0xc;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    *(undefined4 *)((int)this + 0x74) = *(undefined4 *)((int)this + 0x40);
    *(undefined4 *)((int)this + 0x78) = *(undefined4 *)((int)this + 0x44);
    *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)((int)this + 0x48);
  }
  return;
}

// FUN_007d7000 @ 0x007d7000 (SporeApp(V2).c:590631) [code_label, regvars]
void FUN_007d7000(void *this, ushort *param_1)
{
  extern uint LAB_0120f721();
  ushort *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 < *(ushort **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(ushort **)((int)this + 4) = this_00 + 0x20;
    local_4 = 0;
    if (this_00 != (ushort *)0x0) {
      FUN_007d5300(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007d6620(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007d7080 @ 0x007d7080 (SporeApp(V2).c:590663)
int * FUN_007d7080(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar1) / 0x78;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x78) < uVar3) {
      iVar6 = FUN_007d61f0(uVar3,puVar1,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        FUN_00f47380(iVar2);
      }
      *(int *)this = iVar6;
      *(uint *)((int)this + 8) = iVar6 + uVar3 * 0x78;
    }
    else {
      uVar4 = (*(int *)((int)this + 4) - *(int *)this) / 0x78;
      if (uVar4 < uVar3) {
        FUN_007d6250(puVar1,puVar1 + uVar4 * 0x1e,*(undefined4 **)this);
        param_1 = (int *)piVar5[1];
        FUN_007d5aa0((int *)&param_1,
                     (undefined4 *)
                     (*piVar5 + ((*(int *)((int)this + 4) - *(int *)this) / 0x78) * 0x78),param_1,
                     *(int *)((int)this + 4));
      }
      else {
        FUN_007d6250(puVar1,(undefined4 *)param_1[1],*(undefined4 **)this);
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0x78;
  }
  return this;
}

// FUN_007d71b0 @ 0x007d71b0 (SporeApp(V2).c:590707)
undefined4 * FUN_007d71b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    FUN_007d7080(param_3 + 1,param_1 + 1);
    param_3[6] = param_1[6];
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007d71f0 @ 0x007d71f0 (SporeApp(V2).c:590725)
undefined4 * FUN_007d71f0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x1c;
    puVar2 = param_3 + -7;
    *puVar2 = *(undefined4 *)(param_2 + -0x1c);
    FUN_007d7080(param_3 + -6,(int *)(param_2 + -0x18));
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_007d7240 @ 0x007d7240 (SporeApp(V2).c:590748)
void FUN_007d7240(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      FUN_007d7080(param_1 + 1,param_3 + 1);
      param_1[6] = param_3[6];
      param_1 = param_1 + 7;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_007d7280 @ 0x007d7280 (SporeApp(V2).c:590764)
undefined4 * FUN_007d7280(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_007d71b0(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_007d5360((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}

// FUN_007d72e0 @ 0x007d72e0 (SporeApp(V2).c:590780) [code_label, frame, regvars]
void FUN_007d72e0(void *this, undefined4 *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01215f18();
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FARR(int, [5], 0x24)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar5 = param_3;
  uVar4 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215f18;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    iVar2 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    uVar7 = iVar2 * 2;
    if (iVar2 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar2 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      puVar6 = (undefined4 *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0x1c,&DAT_013ebc58,0);
    }
    puVar3 = param_1;
    puVar1 = *(undefined4 **)this;
    param_1 = FUN_007d69f0(puVar1,param_1,puVar6);
    FUN_007d4940((int)puVar1,(int)puVar3,(int)puVar6);
    FUN_007d68f0((int)param_1,uVar4,param_3);
    puVar1 = param_1 + uVar4 * 7;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_007d69f0(puVar3,*(undefined4 **)((int)this + 4),puVar1);
    FUN_007d4940((int)puVar3,(int)param_1,(int)puVar1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(undefined4 **)this = puVar6;
    *(int **)((int)this + 4) = param_3;
    *(undefined4 **)((int)this + 8) = puVar6 + param_2 * 7;
  }
  else if (param_2 != 0) {
    local_28 = *param_3;
    ExceptionList = &local_c;
    FUN_007d6320(local_24,param_3 + 1);
    local_10 = piVar5[6];
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    local_4 = 0;
    if (uVar4 < uVar7) {
      FUN_007d67e0((int *)&param_3,puVar6 + uVar4 * -7,puVar6,(int)puVar6);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x1c;
      FUN_007d71f0((int)param_1,(int)(puVar6 + uVar4 * -7),puVar6);
      FUN_007d7240(puVar1,puVar1 + uVar4 * 7,&local_28);
    }
    else {
      FUN_007d68f0((int)puVar6,uVar4 - uVar7,&local_28);
      puVar1 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar4 - uVar7) * 0x1c;
      FUN_007d67e0((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x1c;
      FUN_007d7240(puVar1,puVar6,&local_28);
    }
    if ((local_24[0] != 0) && (*(int *)(local_24[0] + -4) != 0)) {
      FUN_00f47380(local_24[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d7560 @ 0x007d7560 (SporeApp(V2).c:590872) [code_label, frame, regvars]
void FUN_007d7560(void *this, uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_01215f18();
  undefined4 *puVar1;
  int iVar2;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215f18;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x1c) < param_1) {
    local_28 = -1;
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_10 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007d72e0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x1c,&local_28);
    if ((local_24 != 0) && (*(int *)(local_24 + -4) != 0)) {
      FUN_00f47380(local_24);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007d7280(this,(undefined4 *)(iVar2 + param_1 * 0x1c),puVar1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d7640 @ 0x007d7640 (SporeApp(V2).c:590916) [ci_lift, frame, unknown_ret]
undefined4 FUN_007d7640_ghidra(void *this, int *param_1, int param_2, undefined2 *param_3, uint param_4_)
{
  GHIDRA_FRAME(0x78);
  undefined1 param_4 = (undefined1)param_4_;
  undefined1 *puVar1;
  int iVar2;
#define local_74 GHIDRA_FARR(undefined1, [116], 0x74)
  
  if ((*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40)) / 0x1c <= param_2) {
    FUN_007d7560((int *)((int)this + 0x40),param_2 + 1);
  }
  iVar2 = *(int *)((int)this + 0x40);
  puVar1 = FUN_007d4a40(local_74,param_3,(byte *)((int)this + 8),param_4);
  iVar2 = FUN_0079ff40((void *)(iVar2 + param_2 * 0x1c),puVar1);
  *param_1 = param_2;
  param_1[1] = iVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_74

// FUN_007d76d0 @ 0x007d76d0 (SporeApp(V2).c:590937) [ci_lift, code_label, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_01675ef8
#define DAT_01675ef8 (*(code * *)GIMG(0x1675ef8))
undefined4 FUN_007d76d0_ghidra(void *this, undefined4 param_1, int *param_2, int param_3, int *param_4, int *param_5)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_01215f96();
  undefined4 stack0xffffff54;
  undefined4 stack0xffffffa8;
  uint uVar1;
  int *piVar2;
  undefined4 *puVar3;
  byte *pbVar4;
  undefined2 *this_00;
  ushort *puVar5;
  undefined4 uVar6;
  byte *pbVar7;
  undefined4 in_stack_ffffff54;
  undefined4 in_stack_ffffff58;
  undefined4 in_stack_ffffff5c;
  undefined4 in_stack_ffffff60;
  undefined4 in_stack_ffffff64;
#define local_54 GHIDRA_FARR(undefined2 *, [14], 0x54)
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215f96;
  local_c = ExceptionList;
  pbVar7 = (byte *)((int)param_4 * 0x68 + *(int *)(*(int *)((int)this + 0xc) + 0x58));
  uVar1 = (uint)*pbVar7;
  if (uVar1 == 0) {
    if ((int)param_5 < (int)*(uint *)(pbVar7 + 4)) {
      return *(uint *)(pbVar7 + 4) & 0xffffff00;
    }
    ExceptionList = &local_c;
    param_4 = (int *)DoAllocateBuckets_e68c90(0x28,&DAT_013ebc58,0);
    local_4 = 0;
    if (param_4 == (int *)0x0) {
      param_4 = (int *)0x0;
    }
    else {
      param_4 = FUN_007d6380(param_4,(int)(pbVar7 + 0x4c));
    }
    if (param_4 != (int *)0x0) {
      param_4[1] = param_4[1] + 1;
    }
    local_4 = 1;
    piVar2 = (int *)FUN_004e0e80((void *)(*(int *)((int)this + 0xa4) + 0xc),(int *)&param_4);
    local_4 = 0xffffffff;
    if (param_4 != (int *)0x0) {
      piVar2 = (int *)(param_4[1] + -1);
      param_4[1] = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        param_4[1] = 1;
        piVar2 = (int *)(**(code **)*param_4)((void *)(param_4));
      }
    }
  }
  else if (uVar1 == 1) {
    ExceptionList = &local_c;
    if (*(int *)((int)this + 0xa8) == 0) {
      ExceptionList = &local_c;
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013ebc58,0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_007d5d50(puVar3);
      }
      FUN_00572680((int *)((int)this + 0xa8),puVar3);
    }
    param_4 = (int *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
    local_4 = 2;
    if (param_4 == (int *)0x0) {
      param_4 = (int *)0x0;
    }
    else {
      param_4 = FUN_007d6440(param_4,(int)(pbVar7 + 0x4c),(undefined4 *)(pbVar7 + 0x40),
                             *(int *)((int)this + 0xa8));
    }
    piVar2 = param_4;
    local_4 = 0xffffffff;
    param_5 = param_4;
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    local_4 = 3;
    local_54[0] = (undefined2 *)DoAllocateBuckets_e68c90(0xd8,&DAT_013ebc58,0);
    GHIDRA_PART(uchar, local_4, 0) = 4;
    if (local_54[0] == (undefined2 *)0x0) {
      this_00 = (undefined2 *)0x0;
    }
    else {
      this_00 = FUN_007d55e0(local_54[0]);
    }
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
    if (param_3 != 0) {
      FUN_007d6b00(this_00,param_3);
    }
    cEffectParams_UnknownStore(this_00,5,piVar2);
    (**(code **)(*param_2 + 0x70))((void *)(param_2));
    (*DAT_01675ef8)();
    FUN_00538000(&stack0xffffff54,(undefined2 *)(pbVar7 + 8));
    puVar5 = FUN_007d5240(&stack0xffffffa8,this_00,in_stack_ffffff54,in_stack_ffffff58,
                          in_stack_ffffff5c,in_stack_ffffff60,in_stack_ffffff64);
    uStack_10 = 5;
    FUN_007d7000((void *)((int)this + 0xac),puVar5);
    uStack_10 = 3;
    if (piStack_1c != (int *)0x0) {
      (**(code **)(*piStack_1c + 0x38))((void *)(piStack_1c));
    }
    (**(code **)**(undefined4 **)(*(int *)((int)this + 0xb0) + -4))((void *)(*(int *)(*(int *)((int)this + 0xb0) + -4)));
    piVar2 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0xb0) + -4) + 0x28))((void *)(*(int *)(*(int *)((int)this + 0xb0) + -4)));
    local_4 = 0xffffffff;
    if (param_4 != (int *)0x0) {
      uVar6 = (**(code **)(*param_4 + 4))((void *)(param_4));
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  else {
    piVar2 = (int *)(uVar1 - 2);
    if (piVar2 == (int *)0x0) {
      ExceptionList = &local_c;
      if (*(int *)((int)this + 0xa8) == 0) {
        ExceptionList = &local_c;
        puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x54,&DAT_013ebc58,0);
        if (puVar3 == (undefined4 *)0x0) {
          puVar3 = (undefined4 *)0x0;
        }
        else {
          puVar3 = FUN_007d5d50(puVar3);
        }
        piVar2 = FUN_00572680((undefined4 *)((int)this + 0xa8),puVar3);
      }
      pbVar4 = *(byte **)(pbVar7 + 0x54);
      if (pbVar4 != pbVar7 + 0x50) {
        do {
          FUN_007d7640(*(void **)((int)this + 0xa8),(int *)local_54,*(int *)(pbVar4 + 0x10),
                       (undefined2 *)(pbVar7 + 8),2);
          pbVar4 = (byte *)eastl_RBTreeIncrement((int *)pbVar4);
        } while (pbVar4 != pbVar7 + 0x50);
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)pbVar4 >> 8),1);
      }
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_54
#undef piStack_1c
#undef uStack_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_01675ef8
#define DAT_01675ef8 (*(undefined * *)GIMG(0x1675ef8))

// FUN_007d7d00 @ 0x007d7d00 (SporeApp(V2).c:591089) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007d7d00_ghidra(undefined4 *param_1)
{
  extern uint LAB_012171d8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012171d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01412458;
  param_1[1] = &PTR_LAB_01412454;
  local_4 = 0;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_FUN_013f21d4;
  ExceptionList = local_c;
  return;
}

// FUN_007d7d70 @ 0x007d7d70 (SporeApp(V2).c:591113) [vcall_this]
void FUN_007d7d70(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_0067de00();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x9c))((void *)(piVar1));
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x10) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_007d7dc0 @ 0x007d7dc0 (SporeApp(V2).c:591136) [frame, vcall_this]
void FUN_007d7dc0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(int **)(param_1 + 0x10) != (int *)0x0)) {
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined1 *)(param_1 + 0x14) = 1;
    local_1c = 0x3dcccccd;
    if (*(char *)(iVar1 + 0xc) == '\x04') {
      local_1c = **(undefined4 **)(iVar1 + 0x40);
    }
    puVar2 = *(undefined4 **)(iVar1 + 0x18);
    local_18 = *puVar2;
    local_14 = puVar2[1];
    local_10 = puVar2[2];
    local_c = *(undefined4 *)(param_1 + 0x18);
    local_8 = *(undefined4 *)(param_1 + 0x1c);
    local_4 = *(undefined4 *)(param_1 + 0x20);
    uVar3 = (**(code **)(**(int **)(param_1 + 0x10) + 0xc))
                      ((void *)(*(int *)(param_1 + 0x10)), &local_c,&local_18,**(undefined4 **)(iVar1 + 0x2c),local_1c);
    *(undefined4 *)(param_1 + 0x24) = uVar3;
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// SP_cLightEffect_Stop @ 0x007d7e80 (SporeApp(V2).c:591173) [vcall_this]
void SP_cLightEffect_Stop(int param_1)
{
  if (*(char *)(param_1 + 0x14) != '\0') {
    *(undefined1 *)(param_1 + 0x14) = 0;
    if (*(int *)(param_1 + 0x24) != -1) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)), *(int *)(param_1 + 0x24));
      *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    }
  }
  return;
}

// FUN_007d7eb0 @ 0x007d7eb0 (SporeApp(V2).c:591188)
undefined4 * FUN_007d7eb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007d7d00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007d7f40 @ 0x007d7f40 (SporeApp(V2).c:591202) [code_label]
#undef _DAT_01675ff0
#undef _DAT_01675ff8
#define _DAT_01675ff0 (*(undefined4 *)GIMG(0x1675ff0))
#define _DAT_01675ff8 (*(undefined4 *)GIMG(0x1675ff8))
void FUN_007d7f40(void)
{
  extern uint LAB_007d7ed0();
  _DAT_01675ff8 = &LAB_007d7ed0;
  _DAT_01675ff0 = 0;
  return;
}
#undef _DAT_01675ff0
#undef _DAT_01675ff8

// FUN_007d7f60 @ 0x007d7f60 (SporeApp(V2).c:591212) [frame, vcall_this]
void FUN_007d7f60(void *this, ushort *param_1, undefined2 *param_2)
{
  GHIDRA_FRAME(0x48);
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2, 0x38)
#define local_36 GHIDRA_FVAR(undefined2, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(float *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(float *)(param_2 + 4);
  local_2c = *(float *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  if (((*(float *)((int)this + 0x18) != local_34) || (*(float *)((int)this + 0x1c) != local_30)) ||
     (*(float *)((int)this + 0x20) != local_2c)) {
    *(float *)((int)this + 0x18) = local_34;
    *(float *)((int)this + 0x1c) = local_30;
    *(float *)((int)this + 0x20) = local_2c;
    if (*(int *)((int)this + 0x24) != -1) {
      local_44 = *(undefined4 *)((int)this + 0x18);
      local_40 = *(undefined4 *)((int)this + 0x1c);
      local_3c = *(undefined4 *)((int)this + 0x20);
      (**(code **)(**(int **)((int)this + 0x10) + 0x10))((void *)(*(int *)((int)this + 0x10)), *(int *)((int)this + 0x24),&local_44);
    }
  }
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_007d8060 @ 0x007d8060 (SporeApp(V2).c:591251) [code_label, regvars, vcall_this]
undefined4 FUN_007d8060(int param_1)
{
  extern uint LAB_01216cda();
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  void *pvVar7;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  if (*(char *)(param_1 + 0x10) == '\0') {
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 0x10) = 1;
    piVar1 = (int *)FUN_007c7700();
    piVar4 = *(int **)(param_1 + 0x2c);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *(int **)(param_1 + 0x2c) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
      }
    }
    if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x10))((void *)(*(int *)(param_1 + 0x2c)), "camera");
    }
    iVar2 = FUN_0067de20();
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
      uStack_4 = 0;
      if (puVar3 != (undefined4 *)0x0) {
        EA_ArgScript_cCommandBase_cCommandBase_022040(puVar3);
        *puVar3 = &PTR_FUN_014124e8;
        puVar3[4] = param_1;
      }
      uStack_4 = 0xffffffff;
    }
    pvVar6 = (void *)(param_1 + 4);
    piVar4 = (int *)SP_MessageServer();
    pvVar7 = pvVar6;
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), pvVar6,0xd3c602);
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x20))((void *)(piVar4), pvVar6,0xe11332);
    piVar4 = (int *)SP_MessageServer();
    uVar5 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), pvVar6,0xe11333);
    ExceptionList = pvVar7;
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}

// SP_cApp_InitAppModes @ 0x007d8230 (SporeApp(V2).c:591312) [vcall_this]
undefined4 SP_cApp_InitAppModes(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14)) / 0x18;
  if (0 < iVar1) {
    iVar3 = 0;
    iVar2 = iVar1;
    do {
      iVar1 = (**(code **)(**(int **)(iVar3 + *(int *)(param_1 + 0x14)) + 0x10))((void *)(*(int *)(iVar3 + *(int *)(param_1 + 0x14))), param_1);
      iVar3 = iVar3 + 0x18;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// FUN_007d8360 @ 0x007d8360 (SporeApp(V2).c:591334) [vcall_this]
uint FUN_007d8360(void *this, char *param_1)
{
  int iVar1;
  char *_Str1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14);
  uVar2 = iVar4 * 0x2aaaaaab;
  iVar4 = iVar4 / 0x18;
  iVar6 = 0;
  if (0 < iVar4) {
    iVar5 = 0;
    do {
      iVar1 = *(int *)((int)this + 0x14);
      _Str1 = *(char **)(iVar1 + 8 + iVar5);
      uVar2 = iVar1 + 8 + iVar5;
      if (_Str1 != *(char **)(iVar1 + 0xc + iVar5)) {
        uVar2 = _stricmp(_Str1,param_1);
        if (uVar2 == 0) {
          uVar3 = (**(code **)(*(int *)this + 0x40))((void *)(this), iVar6);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
      iVar6 = iVar6 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar6 < iVar4);
  }
  return uVar2 & 0xffffff00;
}

// SP_cApp_AppModeByIndex @ 0x007d83d0 (SporeApp(V2).c:591371)
undefined4 SP_cApp_AppModeByIndex(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)
     ) {
    return *(undefined4 *)(*(int *)((int)this + 0x14) + param_1 * 0x18);
  }
  return 0;
}

// SP_cApp_AppModeID_581cf0 @ 0x007d8410 (SporeApp(V2).c:591383)
undefined4 SP_cApp_AppModeID_581cf0(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)
     ) {
    return *(undefined4 *)(*(int *)((int)this + 0x14) + 4 + param_1 * 0x18);
  }
  return 0;
}

// FUN_007d8580 @ 0x007d8580 (SporeApp(V2).c:591395) [vcall_this]
void FUN_007d8580(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[2];
  if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007d85a9. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    return;
  }
  return;
}

// FUN_007d85b0 @ 0x007d85b0 (SporeApp(V2).c:591415) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_007d85b0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_01215ff3();
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define ppuStack_8c GHIDRA_FVAR(undefined **, 0x8c)
#define uStack_88 GHIDRA_FVAR(undefined4, 0x88)
#define uStack_84 GHIDRA_FVAR(undefined4, 0x84)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define ppuStack_4c GHIDRA_FVAR(undefined **, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01215ff3;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)this + 0x28);
  if (param_1 != iVar1) {
    uVar3 = 0;
    ExceptionList = &local_c;
    if ((-1 < iVar1) &&
       (ExceptionList = &local_c,
       iVar1 < (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18)) {
      ExceptionList = &local_c;
      (**(code **)(**(int **)(*(int *)((int)this + 0x14) + iVar1 * 0x18) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0x14) + iVar1 * 0x18)));
      uVar3 = *(undefined4 *)(*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
    }
    *(int *)((int)this + 0x28) = param_1;
    piVar2 = (int *)GetServer();
    if (piVar2 != (int *)0x0) {
      uStack_5c = 0;
      LOCK();
      uStack_88 = 0;
      UNLOCK();
      ppuStack_8c = &PTR_FUN_013eb844;
      uStack_54 = 0;
      uStack_84 = *(undefined4 *)
                   (*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
      uStack_4 = 0;
      uStack_7c = uVar3;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x212d3e7,&ppuStack_8c,0);
      uStack_4 = 0xffffffff;
      FUN_00421cf0(&ppuStack_8c);
    }
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x28) * 0x18) + 0x18))
              ((void *)(*(int *)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x28) * 0x18)));
    if (piVar2 != (int *)0x0) {
      uStack_1c = 0;
      LOCK();
      uStack_48 = 0;
      UNLOCK();
      ppuStack_4c = &PTR_FUN_013eb844;
      uStack_14 = 0;
      uStack_44 = *(undefined4 *)
                   (*(int *)((int)this + 0x14) + 4 + *(int *)((int)this + 0x28) * 0x18);
      uStack_4 = 1;
      uStack_3c = uVar3;
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x22d1adc,&ppuStack_4c,0);
      uStack_4 = 0xffffffff;
      FUN_00421cf0(&ppuStack_4c);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef ppuStack_8c
#undef uStack_88
#undef uStack_84
#undef uStack_7c
#undef uStack_5c
#undef uStack_54
#undef ppuStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_3c
#undef uStack_1c
#undef uStack_14
#undef local_c
#undef puStack_8
#undef uStack_4

// FUN_007d8740 @ 0x007d8740 (SporeApp(V2).c:591492) [code_label, regvars, vcall_this]
int * FUN_007d8740(void *this, int *param_1)
{
  extern uint LAB_0120e708();
  void *_Src;
  int iVar1;
  void *_Dst;
  size_t _Size;
  undefined4 *puVar2;
  undefined1 *puVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e708;
  pvStack_c = ExceptionList;
  puVar2 = (undefined4 *)*param_1;
  ExceptionList = &pvStack_c;
  *(undefined4 **)this = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(int *)((int)this + 4) = param_1[1];
  puVar2 = (undefined4 *)((int)this + 8);
  *puVar2 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  _Src = (void *)param_1[2];
  local_4 = 0;
  iVar1 = param_1[3];
  _Size = iVar1 - (int)_Src;
  FUN_00475ab0(puVar2,_Size + 1);
  _Dst = (void *)*puVar2;
  memcpy(_Dst,_Src,_Size);
  puVar3 = (undefined1 *)((int)_Dst + (iVar1 - (int)_Src));
  *(undefined1 **)((int)this + 0xc) = puVar3;
  *puVar3 = 0;
  ExceptionList = pvStack_c;
  return this;
}

// FUN_007d87e0 @ 0x007d87e0 (SporeApp(V2).c:591535) [vcall_this]
void FUN_007d87e0(int *param_1, int *param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 6) {
    iVar1 = param_1[2];
    if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
  }
  return;
}

// FUN_007d8830 @ 0x007d8830 (SporeApp(V2).c:591554) [vcall_this]
int * FUN_007d8830(void *this, int *param_1)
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
  *(int *)((int)this + 4) = param_1[1];
  if (param_1 + 2 != (int *)((int)this + 8)) {
    FUN_00454cb0((int *)((int)this + 8),(void *)param_1[2],(undefined1 *)param_1[3]);
  }
  return this;
}

// FUN_007d8890 @ 0x007d8890 (SporeApp(V2).c:591580) [code_label, frame, regvars]
void * FUN_007d8890(int *param_1, int *param_2, void *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  void **ppvVar1;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_007d8740(param_3,param_1);
    }
    param_1 = param_1 + 6;
    param_3 = (void *)((int)param_3 + 0x18);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007d8920 @ 0x007d8920 (SporeApp(V2).c:591610) [vcall_this]
int FUN_007d8920(int *param_1, int *param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = param_1[2];
    if ((1 < param_1[4] - iVar1) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
    }
    param_1 = param_1 + 6;
    param_3 = param_3 + 0x18;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007d8980 @ 0x007d8980 (SporeApp(V2).c:591634) [vcall_this]
int * FUN_007d8980(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  if (param_1 != param_2) {
    piVar3 = param_1 + 2;
    piVar4 = param_1;
    param_1 = param_3 + 2;
    do {
      piVar1 = (int *)*piVar4;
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
      param_1[-1] = piVar3[-1];
      if (piVar3 != param_1) {
        FUN_00454cb0(param_1,(void *)*piVar3,(undefined1 *)piVar3[1]);
      }
      param_1 = param_1 + 6;
      piVar4 = piVar4 + 6;
      piVar3 = piVar3 + 6;
      param_3 = param_3 + 6;
    } while (piVar4 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_007d8a10 @ 0x007d8a10 (SporeApp(V2).c:591674) [vcall_this]
int * FUN_007d8a10(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *this;
  
  if (param_2 != param_1) {
    piVar3 = (int *)(param_2 + 8);
    piVar5 = param_3 + 2;
    do {
      piVar1 = *(int **)(param_2 + -0x18);
      piVar2 = (int *)param_3[-6];
      param_2 = param_2 + -0x18;
      param_3 = param_3 + -6;
      piVar4 = piVar3 + -6;
      this = piVar5 + -6;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *param_3 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar5[-7] = piVar3[-7];
      if (piVar4 != this) {
        FUN_00454cb0(this,(void *)*piVar4,(undefined1 *)piVar3[-5]);
      }
      piVar3 = piVar4;
      piVar5 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_007d8ab0 @ 0x007d8ab0 (SporeApp(V2).c:591717) [ci_lift, frame, vcall_this]
void FUN_007d8ab0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  void *this_00;
  undefined4 *puVar1;
  int iVar2;
  char *_Str1;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
#define aiStack_10 GHIDRA_FARR(int, [4], 0x10)
  
  this_00 = param_1;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,1);
  if (0 < (int)param_1) {
    iVar6 = 0;
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))((void *)(*(int *)((int)this + 0x10)));
    if (0 < iVar2) {
      do {
        _Str1 = (char *)(**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar6);
        if ((_Str1 != (char *)0x0) && (iVar3 = _stricmp(_Str1,(char *)*puVar1), iVar3 == 0)) {
          (**(code **)(**(int **)((int)this + 0x10) + 0x40))((void *)(*(int *)((int)this + 0x10)), iVar6);
          return;
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
    }
    EA_ArgScript_cError_cError(aiStack_10,"no such mode");
                    // WARNING: Subroutine does not return
    _CxxThrowException(aiStack_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  uVar4 = HasFlag(this_00,"list");
  if ((char)uVar4 == '\0') {
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)));
    iVar3 = 0;
    iVar6 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))((void *)(*(int *)((int)this + 0x10)));
    if (0 < iVar6) {
      do {
        iVar5 = (**(code **)(**(int **)((int)this + 0x10) + 0x34))((void *)(*(int *)((int)this + 0x10)), iVar3);
        if (iVar5 == iVar2) {
          iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar3);
          if (iVar2 != 0) {
            (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar3);
            FUN_00841000(*(int **)((int)this + 4),"Current mode: %s\n");
            return;
          }
          break;
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < iVar6);
    }
    FUN_00841000(*(int **)((int)this + 4),"Current mode: 0x%08x\n");
  }
  else {
    iVar6 = 0;
    iVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x3c))((void *)(*(int *)((int)this + 0x10)));
    if (0 < iVar2) {
      do {
        iVar3 = (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar6);
        if (iVar3 != 0) {
          (**(code **)(**(int **)((int)this + 0x10) + 0x48))((void *)(*(int *)((int)this + 0x10)), iVar6);
          FUN_00841000(*(int **)((int)this + 4),"  %s\n");
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar2);
      return;
    }
  }
  return;
}
#undef aiStack_10

// FUN_007d8c80 @ 0x007d8c80 (SporeApp(V2).c:591791) [regvars]
undefined4 FUN_007d8c80(void *this, int param_1)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if (-1 < param_1) {
    in_EAX = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18;
    if (param_1 < (int)in_EAX) {
      uVar1 = FUN_007d85b0(this,param_1);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_007d8cc0 @ 0x007d8cc0 (SporeApp(V2).c:591809) [code_label, regvars]
void FUN_007d8cc0(int *param_1)
{
  extern uint LAB_0120f188();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_007d87e0((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007d8d40 @ 0x007d8d40 (SporeApp(V2).c:591832) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007d8d40_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216029();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216029;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01412598;
  param_1[1] = &PTR_LAB_01412584;
  param_1[2] = &PTR_LAB_01412580;
  local_4 = 3;
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 0xc))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  FUN_007d8cc0(param_1 + 5);
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_007d8dc0 @ 0x007d8dc0 (SporeApp(V2).c:591860)
undefined4 * FUN_007d8dc0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,&DAT_013ebc58,0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = &PTR_FUN_013eb384;
    puVar1[3] = 0;
    puVar1[2] = &PTR_FUN_013ef094;
    *(undefined1 *)(puVar1 + 4) = 0;
    *puVar1 = &PTR_FUN_01412598;
    puVar1[1] = &PTR_LAB_01412584;
    puVar1[2] = &PTR_LAB_01412580;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[10] = 0xffffffff;
    puVar1[0xb] = 0;
    puVar1[0xc] = 0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_007d8e20 @ 0x007d8e20 (SporeApp(V2).c:591887)
undefined4 * FUN_007d8e20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007d8d40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007d8e40 @ 0x007d8e40 (SporeApp(V2).c:591899) [code_label, regvars]
void FUN_007d8e40(void *this, int *param_1, int *param_2)
{
  extern uint LAB_01219c95();
  int *piVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 6;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (piVar1 != (int *)0x0) {
      ExceptionList = &local_c;
      FUN_007d8740(piVar1,piVar1 + -6);
    }
    local_4 = 0xffffffff;
    FUN_007d8a10((int)param_1,(int)(*(int **)((int)this + 4) + -6),*(int **)((int)this + 4));
    FUN_007d8830(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)piVar1 - *(int *)this) / 0x18;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_007d8f34;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)DoAllocateBuckets_e68c90(local_14 * 0x18,&DAT_013ebc58,0);
LAB_007d8f34: ;
  piVar1 = *(int **)this;
  this_00 = FUN_007d8890(piVar1,param_1,local_18);
  FUN_007d8920(piVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    FUN_007d8740(this_00,param_2);
  }
  piVar1 = *(int **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = FUN_007d8890(param_1,piVar1,(void *)((int)this_00 + 0x18));
  FUN_007d8920(param_1,piVar1,(int)this_00 + 0x18);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x18);
  ExceptionList = local_c;
  return;
}

// FUN_007d8ff0 @ 0x007d8ff0 (SporeApp(V2).c:591972) [vcall_this]
uint FUN_007d8ff0(void *this, int param_1)
{
  uint uVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  uVar1 = (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0x18;
  iVar3 = 0;
  if (0 < (int)uVar1) {
    piVar4 = (int *)(*(int *)((int)this + 0x14) + 4);
    do {
      if (*piVar4 == param_1) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + iVar3 * 0x18) + 0x14))((void *)(*(int *)(*(int *)((int)this + 0x14) + iVar3 * 0x18)));
        piVar2 = (int *)(*(int *)((int)this + 0x14) + iVar3 * 0x18);
        piVar4 = piVar2 + 6;
        if (piVar4 < *(int **)((int)this + 0x18)) {
          FUN_007d8980(piVar4,*(int **)((int)this + 0x18),piVar2);
        }
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -0x18;
        piVar4 = *(int **)((int)this + 0x18);
        iVar3 = piVar4[2];
        if ((1 < piVar4[4] - iVar3) && (iVar3 != 0)) {
          iVar3 = FUN_00f47380(iVar3);
        }
        if ((int *)*piVar4 != (int *)0x0) {
          iVar3 = (**(code **)(*(int *)*piVar4 + 4))((void *)(*piVar4));
        }
        return CONCAT31((int3)((uint)iVar3 >> 8),1);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 6;
    } while (iVar3 < (int)uVar1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_007d90a0 @ 0x007d90a0 (SporeApp(V2).c:592012) [code_label, regvars]
void FUN_007d90a0(void *this, int *param_1)
{
  extern uint LAB_0120f721();
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 6;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      FUN_007d8740(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_007d8e40(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// SP_cMouseCameraController_PreviousEventWasZoom @ 0x007d9380 (SporeApp(V2).c:592044)
uint SP_cMouseCameraController_PreviousEventWasZoom(int param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x18);
  do {
    if (*piVar2 == 0x1c) {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 1;
  } while ((int)uVar1 < 3);
  return uVar1 & 0xffffff00;
}

// FUN_007d93a0 @ 0x007d93a0 (SporeApp(V2).c:592064) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007d93a0_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216163();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216163;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014128a8;
  param_1[1] = &PTR_LAB_01412894;
  param_1[2] = &PTR_LAB_01412890;
  local_4 = 1;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_007d9460 @ 0x007d9460 (SporeApp(V2).c:592090) [ci_lift, frame, vcall_this]
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_007d9460_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 uVar1;
  float fVar2;
  short sVar3;
  char cVar4;
  undefined4 *puVar5;
  float *pfVar6;
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0xc7c4f8;
  puStack_18 = (undefined *)0x7d9475;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    puStack_18 = (undefined *)0xc7c4f8;
    puStack_1c = (undefined *)0x7d948f;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x28) = *puVar5;
  }
  puStack_18 = &DAT_015e688f;
  puStack_1c = (undefined *)0x7d94cb;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 == '\0') {
    uVar1 = *(undefined4 *)(param_1 + 0x28);
  }
  else {
    puStack_1c = &DAT_015e688f;
    uStack_20 = 0x7d94de;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (uVar1 = DAT_015d1168, sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        uVar1 = *(undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        uVar1 = *(undefined4 *)*puVar5;
      }
    }
  }
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  puStack_1c = (undefined *)0xc7c4fa;
  uStack_20 = 0x7d9523;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    uStack_20 = 0xc7c4fa;
    uStack_24 = 0x7d9536;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x30) = *puVar5;
  }
  uStack_20 = 0xc7c4f9;
  uStack_24 = 0x7d9572;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    uStack_24 = 0xc7c4f9;
    uStack_28 = 0x7d9585;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0x38) = *puVar5;
  }
  uStack_24 = 0xc7c4fb;
  uStack_28 = 0x7d95c1;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    uStack_28 = 0xc7c4fb;
    uStack_2c = 0x7d95d4;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0xd4) = uVar1;
    *(undefined4 *)(param_1 + 0xe0) = uVar1;
  }
  uStack_28 = 0xc7c4fc;
  uStack_2c = 0x7d961f;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    uStack_2c = 0xc7c4fc;
    puStack_30 = (undefined4 *)0x7d9632;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x58) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x5c) = fVar2 * 0.017453292;
  }
  uStack_2c = 0xc7c4fd;
  puStack_30 = (undefined4 *)0x7d967f;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    puStack_30 = (undefined4 *)0xc7c4fd;
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)));
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    fVar2 = *pfVar6;
    *(float *)(param_1 + 0x48) = fVar2 * 0.017453292;
    *(float *)(param_1 + 0x4c) = fVar2 * 0.017453292;
  }
  puStack_30 = (undefined4 *)0x6fda2e1c;
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)));
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0x6fda2e1c);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    uVar1 = *puVar5;
    *(undefined4 *)(param_1 + 0xcc) = uVar1;
    *(undefined4 *)(param_1 + 0xd8) = uVar1;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)), 0x8fda2e23);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0x8fda2e23);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        puVar5 = (undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        puVar5 = (undefined4 *)*puVar5;
      }
    }
    else {
      puVar5 = &DAT_015d1168;
    }
    *(undefined4 *)(param_1 + 0xd0) = *puVar5;
    *(undefined4 *)(param_1 + 0xdc) = *(undefined4 *)(param_1 + 0xcc);
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)), 0xfe243b);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0xfe243b);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    *(float *)(param_1 + 0x114) = *pfVar6 * 0.017453292;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)), 0xfe243f);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0xfe243f);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        pfVar6 = (float *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        pfVar6 = (float *)*puVar5;
      }
    }
    else {
      pfVar6 = (float *)&DAT_015d1168;
    }
    *(float *)(param_1 + 0x118) = *pfVar6 * 0.017453292;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x1102b20,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x11c) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0x1102b2f,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x120) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0xfe23b2,&puStack_30), cVar4 != '\0'
      )) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x10c) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0xfe2437,&puStack_30), cVar4 != '\0'
      )) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x110) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), &DAT_015e0f54,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x11) = *(undefined1 *)puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), &DAT_015e6baa,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 0xd)) {
    puVar5 = FUN_0041ea70(puStack_30);
    *(undefined4 *)(param_1 + 0x34) = *puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), &DAT_015e84cd,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x12) = *(undefined1 *)puVar5;
  }
  if (((*(int **)(param_1 + 0x24) != (int *)0x0) &&
      (cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x24))((void *)(*(int *)(param_1 + 0x24)), 0xdfb41e3f,&puStack_30),
      cVar4 != '\0')) && (*(short *)((int)puStack_30 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puStack_30);
    *(undefined1 *)(param_1 + 0x10) = *(undefined1 *)puVar5;
  }
  cVar4 = (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))((void *)(*(int *)(param_1 + 0x24)), 0x44c6220);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x24) + 0x28))((void *)(*(int *)(param_1 + 0x24)), 0x44c6220);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 != 0xd) && (sVar3 != 0x10)) {
      *(undefined4 *)(param_1 + 0xbc) = DAT_015d1168;
      return;
    }
    if ((*(byte *)(puVar5 + 4) & 0x30) != 0) {
      *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)*puVar5;
      return;
    }
    *(undefined4 *)(param_1 + 0xbc) = *(undefined4 *)(-(uint)(sVar3 != 0) & (uint)puVar5);
  }
  return;
}
#undef puStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef puStack_1c
#undef puStack_18
#undef uStack_14
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))

// FUN_007d9a50 @ 0x007d9a50 (SporeApp(V2).c:592399) [frame]
float * FUN_007d9a50(float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  fVar3 = param_2[2];
  fVar4 = param_2[3];
  local_24 = 1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0;
  local_20 = (fVar4 * fVar3 + fVar2 * fVar1) * 2.0;
  local_1c = (fVar3 * fVar1 - fVar4 * fVar2) * 2.0;
  local_18 = (fVar2 * fVar1 - fVar4 * fVar3) * 2.0;
  local_14 = 1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0;
  local_10 = (fVar4 * fVar1 + fVar3 * fVar2) * 2.0;
  local_c = (fVar4 * fVar2 + fVar3 * fVar1) * 2.0;
  local_8 = (fVar3 * fVar2 - fVar4 * fVar1) * 2.0;
  local_4 = 1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0;
  FUN_006a3430(param_1,&local_24);
  return param_1;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// SP_cMouseCameraController_HandleMessage @ 0x007d9bb0 (SporeApp(V2).c:592435)
undefined4 * SP_cMouseCameraController_HandleMessage(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007d93a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007d9fb0 @ 0x007d9fb0 (SporeApp(V2).c:592447) [code_label, partial_var, regvars, vcall_this]
undefined4 * FUN_007d9fb0(void *this, undefined4 *param_1)
{
  extern uint LAB_0121607e();
  uint uVar1;
  undefined4 uVar2;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined1 local_14;
  undefined3 uStack_13;
  
  puStack_18 = &LAB_0121607e;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_014128a8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01412894;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01412890;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x11) = 0;
  *(undefined1 *)((int)this + 0x12) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  local_14 = 1;
  uStack_13 = 0;
  *(undefined4 **)((int)this + 0x24) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x30) = 0x3f800000;
  *(undefined4 *)((int)this + 0x34) = 0x3f800000;
  *(undefined4 *)((int)this + 0x38) = 0x3f800000;
  local_14 = CONCAT31(uStack_13,2);
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined1 *)((int)this + 0x44) = 1;
  FUN_0041cb40((void *)((int)this + 0x78),&DAT_01637eb8);
  *(undefined4 *)((int)this + 0x10c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x110) = 0x461c4000;
  uVar1 = DAT_0153e5bc;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(uint *)((int)this + 0x118) = uVar1;
  *(uint *)((int)this + 0x114) = uVar1 ^ 0x80000000;
  *(undefined4 *)((int)this + 0x11c) = 0xbf800000;
  *(undefined4 *)((int)this + 0x120) = 0xbf800000;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x54) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x50) = 0x14;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 100) = 0x3a83126f;
  *(undefined4 *)((int)this + 0x60) = 0x14;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x74) = 0x3a83126f;
  *(undefined4 *)((int)this + 0xc0) = 0xbf800000;
  *(undefined4 *)((int)this + 0xbc) = 0xbf800000;
  *(undefined4 *)((int)this + 0x70) = 0x14;
  *(undefined4 *)((int)this + 200) = 0x3a83126f;
  *(undefined4 *)((int)this + 0xc4) = 0x14;
  *(undefined4 *)((int)this + 0x9c) = DAT_01637d78;
  *(undefined4 *)((int)this + 0xa0) = DAT_01637d7c;
  *(undefined4 *)((int)this + 0xa4) = DAT_01637d80;
  *(undefined4 *)((int)this + 0xa8) = DAT_01637d78;
  *(undefined4 *)((int)this + 0xac) = DAT_01637d7c;
  uVar2 = DAT_01637d80;
  *(undefined4 *)((int)this + 0xb8) = 0x3c23d70a;
  *(undefined4 *)((int)this + 0xb0) = uVar2;
  *(undefined4 *)((int)this + 0xb4) = 0x14;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0x41200000;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0x3c23d70a;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0x41200000;
  *(undefined4 *)((int)this + 0xe4) = 0x14;
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_007d9460((int)this);
  }
  ExceptionList = pvStack_1c;
  return this;
}

// FUN_007da2d0 @ 0x007da2d0 (SporeApp(V2).c:592543) [ci_lift, frame]
void FUN_007da2d0_ghidra(void *this, int param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x38);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_38 GHIDRA_FARR(ushort, [10], 0x38)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  switch(param_1) {
  case 0: ;
    fVar4 = DAT_0153e5c0 * param_2 + *(float *)((int)this + 0xec);
    fVar5 = DAT_0153e5c0 * param_3;
    *(float *)((int)this + 0x48) = fVar4;
    *(float *)((int)this + 0x4c) = fVar4;
    fVar5 = *(float *)((int)this + 0xf0) - fVar5;
    *(float *)((int)this + 0x58) = fVar5;
    if (fVar5 < *(float *)((int)this + 0x114)) {
      *(float *)((int)this + 0x58) = *(float *)((int)this + 0x114);
    }
    if (*(float *)((int)this + 0x118) < *(float *)((int)this + 0x58)) {
      *(float *)((int)this + 0x58) = *(float *)((int)this + 0x118);
    }
    *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x58);
    return;
  case 1: ;
    fVar4 = param_2 * -4.0;
    fVar5 = param_3 * -4.0;
    if (*(char *)((int)this + 0x11) != '\0') {
      fVar3 = *(float *)((int)this + 0xf4) * *(float *)((int)this + 0x34);
      fVar4 = fVar3 * fVar4;
      fVar5 = fVar3 * fVar5;
    }
    if (*(char *)((int)this + 0x12) != '\0') {
      FUN_00409930(local_38);
      FUN_005b51b0(local_38,(float *)((int)this + 0x78));
      FUN_004099b0(local_38);
      FUN_005a2d90(local_38,*(float *)((int)this + 0x58));
      FUN_006b9050(local_38,*(float *)((int)this + 0x68));
      *(float *)((int)this + 0x9c) =
           (local_24 * fVar4 + *(float *)((int)this + 0x100)) - local_c * fVar5;
      *(float *)((int)this + 0xa0) =
           (*(float *)((int)this + 0x104) + local_20 * fVar4) - local_8 * fVar5;
      *(float *)((int)this + 0xa4) =
           (*(float *)((int)this + 0x108) + local_1c * fVar4) - local_4 * fVar5;
      *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)((int)this + 0x9c);
      *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0xa0);
      *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)((int)this + 0xa4);
      return;
    }
    fVar4 = *(float *)((int)this + 0xf8) + fVar4;
    *(float *)((int)this + 0xcc) = fVar4;
    *(float *)((int)this + 0xd8) = fVar4;
    fVar5 = *(float *)((int)this + 0xfc) + fVar5;
    *(float *)((int)this + 0xd0) = fVar5;
    *(float *)((int)this + 0xdc) = fVar5;
    return;
  case 2: ;
  case 3: ;
  case 4: ;
    break;
  default: ;
    return;
  }
  if (param_1 == 2) {
    param_2 = param_2 * 4.0;
    goto LAB_007da4fe;
  }
  if (param_1 != 3) {
    if (param_1 != 4) goto LAB_007da4fe;
    if (ABS(param_3) <= ABS(param_2)) {
      param_2 = param_2 * -4.0;
      goto LAB_007da4fe;
    }
  }
  param_2 = param_3 * -4.0;
LAB_007da4fe: ;
  if (*(char *)((int)this + 0x11) != '\0') {
    fVar1 = ROUND((float10)1.4426950408889634 * (float10)param_2);
    fVar2 = (float10)f2xm1((float10)1.4426950408889634 * (float10)param_2 - fVar1);
    fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
    *(float *)((int)this + 0xd4) = (float)(fVar1 * (float10)*(float *)((int)this + 0xf4));
    *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xd4);
    return;
  }
  *(float *)((int)this + 0xd4) = *(float *)((int)this + 0xf4) + param_2;
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)((int)this + 0xd4);
  return;
}
#undef local_38
#undef local_24
#undef local_20
#undef local_1c
#undef local_c
#undef local_8
#undef local_4

// FUN_007da5f0 @ 0x007da5f0 (SporeApp(V2).c:592642) [ci_lift]
void FUN_007da5f0_ghidra(void *this, ushort *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)((int)this + 0x10c);
  if (*(float *)((int)this + 0xd4) <= fVar3 && fVar3 != *(float *)((int)this + 0xd4)) {
    *(float *)((int)this + 0xd4) = fVar3;
  }
  if (*(float *)((int)this + 0x110) < *(float *)((int)this + 0xd4)) {
    *(float *)((int)this + 0xd4) = *(float *)((int)this + 0x110);
  }
  FUN_005b51b0(param_1,(float *)((int)this + 0x78));
  FUN_004099b0(param_1);
  FUN_005a2d90(param_1,*(float *)((int)this + 0x58));
  FUN_006b9050(param_1,*(float *)((int)this + 0x68));
  fVar3 = *(float *)(param_1 + 8);
  fVar2 = fVar3 * *(float *)((int)this + 0xcc);
  fVar1 = fVar3 * -*(float *)((int)this + 0xd0);
  fVar3 = fVar3 * -*(float *)((int)this + 0xd4);
  *(float *)(param_1 + 2) =
       *(float *)(param_1 + 0x16) * fVar1 + *(float *)(param_1 + 0x10) * fVar3 +
       *(float *)(param_1 + 10) * fVar2 + *(float *)(param_1 + 2);
  *(float *)(param_1 + 4) =
       *(float *)(param_1 + 4) +
       *(float *)(param_1 + 0x18) * fVar1 + *(float *)(param_1 + 0x12) * fVar3 +
       *(float *)(param_1 + 0xc) * fVar2;
  *(float *)(param_1 + 6) =
       *(float *)(param_1 + 6) +
       *(float *)(param_1 + 0x1a) * fVar1 + *(float *)(param_1 + 0x14) * fVar3 +
       *(float *)(param_1 + 0xe) * fVar2;
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  fVar3 = *(float *)((int)this + 0xa0);
  fVar1 = *(float *)((int)this + 0xa4);
  *(float *)(param_1 + 2) = *(float *)(param_1 + 2) + *(float *)((int)this + 0x9c);
  *(float *)(param_1 + 4) = fVar3 + *(float *)(param_1 + 4);
  *(float *)(param_1 + 6) = fVar1 + *(float *)(param_1 + 6);
  *param_1 = *param_1 | 4;
  param_1[1] = param_1[1] + 1;
  return;
}

// FUN_007da790 @ 0x007da790 (SporeApp(V2).c:592689) [code_label, regvars]
undefined4 * FUN_007da790(undefined4 *param_1)
{
  extern uint LAB_01216cda();
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x124,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_007d9fb0(this,param_1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_007da9f0 @ 0x007da9f0 (SporeApp(V2).c:592715) [frame]
void FUN_007da9f0(void *this, undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define local_38 GHIDRA_FARR(ushort, [2], 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if (0.0 < *(float *)((int)this + 0xbc)) {
    FUN_007c5350(param_2,*(float *)((int)this + 0xbc) * 57.29578);
  }
  if (0.0 < *(float *)((int)this + 0x11c)) {
    FUN_007c4ba0(param_2,*(float *)((int)this + 0x11c));
  }
  if (0.0 < *(float *)((int)this + 0x120)) {
    FUN_007c4bc0(param_2,*(float *)((int)this + 0x120));
  }
  local_34 = DAT_01637d78;
  local_30 = DAT_01637d7c;
  local_38[1] = 0;
  local_2c = DAT_01637d80;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01637eb8);
  FUN_007da5f0(this,local_38);
  FUN_007c4d00(param_2,local_38);
  fVar3 = DAT_0153e5c0;
  fVar4 = -DAT_0153e5c0;
  fVar1 = DAT_0153e5c0 - fVar4;
  fVar2 = *(float *)((int)this + 0x4c) - *(float *)((int)this + 0x48);
  if (0.0 < fVar1) {
    for (; fVar2 < fVar4; fVar2 = fVar1 + fVar2) {
    }
    for (; DAT_0153e5c0 <= fVar2; fVar2 = fVar2 - fVar1) {
    }
  }
  *(float *)((int)this + 0x48) = fVar2 * 0.1 + *(float *)((int)this + 0x48);
  fVar1 = fVar3 - fVar4;
  fVar2 = *(float *)((int)this + 0x5c) - *(float *)((int)this + 0x58);
  if (0.0 < fVar1) {
    for (; fVar2 < fVar4; fVar2 = fVar1 + fVar2) {
    }
    for (; fVar3 <= fVar2; fVar2 = fVar2 - fVar1) {
    }
  }
  *(float *)((int)this + 0x58) = fVar2 * 0.1 + *(float *)((int)this + 0x58);
  fVar1 = fVar3 - fVar4;
  fVar2 = *(float *)((int)this + 0x6c) - *(float *)((int)this + 0x68);
  if (0.0 < fVar1) {
    for (; fVar2 < fVar4; fVar2 = fVar1 + fVar2) {
    }
    for (; fVar3 <= fVar2; fVar2 = fVar2 - fVar1) {
    }
  }
  *(float *)((int)this + 0x68) = fVar2 * 0.1 + *(float *)((int)this + 0x68);
  *(float *)((int)this + 0xcc) =
       *(float *)((int)this + 0xcc) +
       (*(float *)((int)this + 0xd8) - *(float *)((int)this + 0xcc)) * 0.1;
  *(float *)((int)this + 0xd0) =
       *(float *)((int)this + 0xd0) +
       (*(float *)((int)this + 0xdc) - *(float *)((int)this + 0xd0)) * 0.1;
  *(float *)((int)this + 0xd4) =
       *(float *)((int)this + 0xd4) +
       (*(float *)((int)this + 0xe0) - *(float *)((int)this + 0xd4)) * 0.1;
  *(float *)((int)this + 0x9c) =
       *(float *)((int)this + 0x9c) +
       (*(float *)((int)this + 0xa8) - *(float *)((int)this + 0x9c)) * 0.1;
  *(float *)((int)this + 0xa0) =
       *(float *)((int)this + 0xa0) +
       (*(float *)((int)this + 0xac) - *(float *)((int)this + 0xa0)) * 0.1;
  *(float *)((int)this + 0xa4) =
       *(float *)((int)this + 0xa4) +
       (*(float *)((int)this + 0xb0) - *(float *)((int)this + 0xa4)) * 0.1;
  fVar2 = *(float *)((int)this + 0xbc);
  if ((fVar2 != -1.0) || (fVar3 = *(float *)((int)this + 0xc0), fVar3 <= 0.0)) {
    if ((*(float *)((int)this + 0xc0) == -1.0) && (0.0 < fVar2)) {
      *(float *)((int)this + 0xc0) = fVar2;
      return;
    }
    fVar3 = *(float *)((int)this + 0xc0);
    fVar2 = fVar3 - *(float *)((int)this + 0xbc);
    if (*(float *)((int)this + 200) <= ABS(fVar2)) {
      *(float *)((int)this + 0xbc) = fVar2 * 0.1 + *(float *)((int)this + 0xbc);
      return;
    }
  }
  *(float *)((int)this + 0xbc) = fVar3;
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_007dad70 @ 0x007dad70 (SporeApp(V2).c:592813)
undefined4 * FUN_007dad70(void)
{
  return &DAT_016778dc;
}

// FUN_007dad80 @ 0x007dad80 (SporeApp(V2).c:592821) [vcall_this]
int * FUN_007dad80(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x54))((void *)(param_1), 0x264fc2b);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1), 0x264fc2b,"OfflineEffects");
    (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 4);
  }
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
  return piVar1;
}

// FUN_007dade0 @ 0x007dade0 (SporeApp(V2).c:592838)
ulonglong FUN_007dade0(int param_1)
{
  ulonglong uVar1;
  
  if ((param_1 == 0) || (param_1 == -1)) {
    param_1 = -0x21524111;
  }
  FUN_00936090(&DAT_016778dc,param_1);
  FUN_009360b0(&DAT_016778dc);
  FUN_009360b0(&DAT_016778dc);
  uVar1 = FUN_009360b0(&DAT_016778dc);
  return uVar1;
}

// FUN_007db060 @ 0x007db060 (SporeApp(V2).c:592953) [ci_lift, frame, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_007db060_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iStack_4 = param_1;
  piVar1 = (int *)FUN_0067dd30();
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(param_1 + 8))();
    while (iVar2 != 0) {
      sscanf(*(char **)(iVar2 + 4),(char *)&_Format_014129c4,&iStack_4);
      (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iStack_4,*(undefined4 *)(iVar2 + 8));
      iVar2 = (**(code **)(param_1 + 8))();
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_4

// FUN_007db0c0 @ 0x007db0c0
/* GHIDRA-STUB: body failed to compile as C: too many arguments to function 'pFVar2' @@ _Src = (LPCSTR *)(*pFVar2)(param_2,local_10,0,2,0,6); */
undefined4 FUN_007db0c0_ghidra(void *this, LPCSTR param_1, undefined4 param_2)
{
  ghidra_unimplemented("FUN_007db0c0_ghidra");
  return (undefined4)0;
}
#if 0
  HMODULE pHVar1;
  FARPROC pFVar2;
  LPCSTR *_Src;
  void *pvVar3;
  LPCSTR *ppCVar4;
  int local_10 [4];
  
  if (*(HMODULE *)((int)this + 0x2c) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)this + 0x2c));
    *(undefined4 *)((int)this + 0x2c) = 0;
    memset(this,0,0x2c);
  }
  pHVar1 = LoadLibraryA(param_1);
  *(HMODULE *)((int)this + 0x2c) = pHVar1;
  if (pHVar1 != (HMODULE)0x0) {
    memset(this,0,0x2c);
    pFVar2 = GetProcAddress(*(HMODULE *)((int)this + 0x2c),"oaPluginInit");
    if (pFVar2 != (FARPROC)0x0) {
      _Src = (LPCSTR *)(*pFVar2)(param_2,local_10,0,2,0,6);
      if ((_Src != (LPCSTR *)0x0) && (local_10[0] == 0)) {
        param_1 = (LPCSTR)0x2c;
        ppCVar4 = _Src;
        if ((LPCSTR)0x2b < *_Src) {
          ppCVar4 = &param_1;
        }
        pvVar3 = memcpy(this,_Src,(size_t)*ppCVar4);
        return CONCAT31((int3)((uint)pvVar3 >> 8),1);
      }
    }
  }
  pvVar3 = (void *)0x0;
  if (*(HMODULE *)((int)this + 0x2c) != (HMODULE)0x0) {
    FreeLibrary(*(HMODULE *)((int)this + 0x2c));
    *(undefined4 *)((int)this + 0x2c) = 0;
    pvVar3 = memset(this,0,0x2c);
  }
  return (uint)pvVar3 & 0xffffff00;
#endif

// FUN_007db1b0 @ 0x007db1b0 (SporeApp(V2).c:593019) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_007db1b0_ghidra(void)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_012160b8();
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  char **ppcVar7;
  undefined4 uVar8;
#define iStack_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FARR(undefined4, [3], 0x4c)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define auStack_30 GHIDRA_FARR(undefined1, [36], 0x30)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012160b8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)FUN_0067dd30();
  uVar5 = 0;
  if (piVar2 != (int *)0x0) {
    local_40 = (undefined4 *)0x0;
    local_3c = 0;
    local_38 = 0;
    local_4 = 0;
    FUN_004cd3c0(&local_40,9);
    puVar1 = local_40;
    *local_40 = 0x46170a6;
    local_40[1] = 0x461709e;
    uVar4 = local_3c - (int)local_40 >> 2;
    *(undefined1 *)(local_40 + 2) = 0x9f;
    if (uVar4 != 0) {
      do {
        uVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), puVar1[uVar5]);
        uVar8 = puVar1[uVar5];
        puVar6 = auStack_30;
        ppcVar7 = &_Format_014129c4;
        FUN_00938470((int)puVar6);
        local_4c[0] = uVar3;
        (**(code **)(iStack_50 + 0x10))(auStack_30,2,local_4c,puVar6,ppcVar7,uVar8);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    if (puVar1[-1] != 0) {
      FUN_00f47380((int)puVar1);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef iStack_50
#undef local_4c
#undef local_40
#undef local_3c
#undef local_38
#undef auStack_30
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007db2a0 @ 0x007db2a0 (SporeApp(V2).c:593079) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_unknown_this]
undefined4 FUN_007db2a0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  extern uint LAB_012160d8();
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
#define local_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_64 GHIDRA_FARR(undefined1, [32], 0x64)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012160d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = FUN_0067dd30();
  uVar3 = 0;
  if (iVar2 != 0) {
    local_78 = (undefined4 *)0x0;
    local_74 = 0;
    local_70 = 0;
    local_4 = 0;
    FUN_004cd3c0(&local_78,9);
    puVar1 = local_78;
    *local_78 = 0x46170a6;
    local_78[1] = 0x461709e;
    uVar4 = local_74 - (int)local_78 >> 2;
    *(undefined1 *)(local_78 + 2) = 0x9f;
    if (uVar4 != 0) {
      do {
        FUN_00938470((int)local_64);
        memset(&local_44,0,0x38);
        local_40 = local_64;
        local_44 = 2;
        local_34 = 1;
        local_2c = 3;
        local_24 = 3;
        (**(code **)(param_1 + 0xc))(&local_44);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar4);
    }
    if (puVar1[-1] != 0) {
      FUN_00f47380((int)puVar1);
    }
  }
  ExceptionList = local_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_78
#undef local_74
#undef local_70
#undef local_64
#undef local_44
#undef local_40
#undef local_34
#undef local_2c
#undef local_24
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007db3a0 @ 0x007db3a0 (SporeApp(V2).c:593139) [ci_lift, code_label, frame, regvars, vcall_unknown_this]
uint FUN_007db3a0_ghidra(void *this, void *param_1, char *param_2)
{
  GHIDRA_FRAME(0x428);
  extern uint LAB_012160fb();
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 *puVar4;
  CHAR *pCVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
#define local_424 GHIDRA_FVAR(char *, 0x424)
#define local_420 GHIDRA_FVAR(int, 0x420)
#define local_41c GHIDRA_FVAR(int, 0x41c)
#define local_414 GHIDRA_FARR(int, [2], 0x414)
#define local_40c GHIDRA_FARR(CHAR, [1024], 0x40c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012160fb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_2 = '\0';
  pcVar2 = (char *)FUN_0092b200(param_1,L"-openautomate",'\x01','\0',(undefined4 *)0x0,0);
  pcVar3 = pcVar2;
  if (pcVar2 != (char *)0xffffffff) {
    pcVar3 = (char *)FUN_008d3ac0((int)param_1);
    if ((int)(pcVar2 + 1) < (int)pcVar3) {
      *param_2 = '\x01';
      puVar4 = (undefined4 *)FUN_0092b1b0(param_1,(uint)(pcVar2 + 1));
      psVar10 = (short *)*puVar4;
      uVar9 = 0;
      uVar8 = puVar4[1] - (int)psVar10 >> 1;
      uVar11 = 0xffffffff;
      if (uVar8 != 0) {
        do {
          uVar11 = uVar9;
          if (*psVar10 == 0x3b) break;
          uVar9 = uVar9 + 1;
          psVar10 = psVar10 + 1;
          uVar11 = 0xffffffff;
        } while (uVar9 < uVar8);
      }
      ConvertToString8(&local_424,puVar4);
      local_4 = 0;
      pcVar3 = local_424;
      do {
        cVar1 = *pcVar3;
        pcVar3[(int)(local_40c + -(int)local_424)] = cVar1;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      pCVar5 = local_40c + (local_420 - (int)local_424);
      if (-1 < (int)uVar11) {
        local_40c[uVar11] = '\0';
        pCVar5 = local_40c + uVar11 + 1;
      }
      uVar6 = FUN_007db0c0(this,local_40c,pCVar5);
      if ((char)uVar6 != '\0') {
        *param_2 = '\0';
        do {
          iVar7 = (**(code **)((int)this + 4))(local_414);
          local_414[0] = iVar7;
          switch(iVar7) {
          case 0: ;
            *param_2 = '\x01';
            goto LAB_007db50b;
          case 2: ;
            FUN_007db2a0((int)this);
            break;
          case 3: ;
            FUN_007db1b0();
            break;
          case 4: ;
            FUN_007db060((int)this);
          }
          if (*param_2 != '\0') goto LAB_007db50b;
        } while (iVar7 != 1);
        if (*param_2 != '\0') {
LAB_007db50b: ;
          if (*(HMODULE *)((int)this + 0x2c) != (HMODULE)0x0) {
            FreeLibrary(*(HMODULE *)((int)this + 0x2c));
            *(undefined4 *)((int)this + 0x2c) = 0;
            memset(this,0,0x2c);
          }
        }
        if ((1 < local_41c - (int)local_424) && (local_424 != (char *)0x0)) {
          local_424 = (char *)FUN_00f47380((int)local_424);
        }
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)local_424 >> 8),1);
      }
      pcVar3 = local_424;
      if ((1 < local_41c - (int)local_424) && (local_424 != (char *)0x0)) {
        pcVar3 = (char *)FUN_00f47380((int)local_424);
      }
    }
  }
  ExceptionList = local_c;
  return (uint)pcVar3 & 0xffffff00;
}
#undef local_424
#undef local_420
#undef local_41c
#undef local_414
#undef local_40c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007db570 @ 0x007db570 (SporeApp(V2).c:593249) [code_label]
#undef _DAT_01638284
#define _DAT_01638284 (*(undefined4 *)GIMG(0x1638284))
void FUN_007db570(void *param_1, char *param_2)
{
  extern uint LAB_013c0100();
  if ((_DAT_01638284 & 1) == 0) {
    _DAT_01638284 = _DAT_01638284 | 1;
    DAT_01638280 = 0;
    _atexit((_func_4879 *)&LAB_013c0100);
  }
  FUN_007db3a0(&DAT_01638254,param_1,param_2);
  return;
}
#undef _DAT_01638284

// IsAvailable @ 0x007db5b0 (SporeApp(V2).c:593263)
uint IsAvailable(void *this, int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  while( true ) {
    if (puVar1 == *(undefined4 **)((int)this + 4)) {
      return (uint)puVar1 & 0xffffff00;
    }
    if (*(int *)*puVar1 == param_1) break;
    puVar1 = puVar1 + 1;
  }
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}

// SP_cPackManager_GetPackInfoForID @ 0x007db5e0 (SporeApp(V2).c:593281)
undefined4 SP_cPackManager_GetPackInfoForID(void *this, int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)this;
  iVar2 = *(int *)((int)this + 4) - (int)puVar1 >> 2;
  iVar4 = 0;
  puVar3 = puVar1;
  if (0 < iVar2) {
    do {
      if (*(int *)*puVar3 == param_1) {
        return puVar1[iVar4];
      }
      iVar4 = iVar4 + 1;
      puVar3 = puVar3 + 1;
    } while (iVar4 < iVar2);
  }
  return 0;
}

// SP_cPackManager_GetPackInfoForIndex @ 0x007db620 (SporeApp(V2).c:593307)
undefined4 SP_cPackManager_GetPackInfoForIndex(void *this, int param_1)
{
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 4) - *(int *)this >> 2)) {
    return *(undefined4 *)(*(int *)this + param_1 * 4);
  }
  return 0;
}

// FUN_007db650 @ 0x007db650 (SporeApp(V2).c:593318) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_007db650_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_007db83e();
  extern uint LAB_01216142();
  undefined4 stack0xffffffb0;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_EDI;
  undefined4 uVar6;
  undefined4 uVar7;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
  undefined4 *puVar8;
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define ppuStack_44 GHIDRA_FVAR(undefined **, 0x44)
#define local_38 GHIDRA_FVAR(undefined **, 0x38)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined1, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01216142;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = (void *)0x0;
  local_38 = &PTR_LAB_013f662c;
  local_34 = &DAT_00b1b104;
  local_30 = DAT_0153ed8c;
  local_4 = 1;
  piStack_58 = (int *)0x7db6a1;
  ExceptionList = &pvStack_c;
  piVar2 = (int *)FUN_0067dcd0();
  piStack_58 = (int *)0x0;
  (**(code **)(*piVar2 + 0x38))((void *)(piVar2), &local_20,&local_38);
  puStack_48 = puStack_28;
  puVar8 = puStack_2c;
  if (puStack_2c != puStack_28) {
    do {
      local_34 = (undefined *)puVar8[1];
      uVar6 = *puVar8;
      uVar7 = puVar8[2];
      piStack_58 = (int *)0x0;
      uStack_10 = 2;
      piVar3 = (int *)PropertyManager();
      piVar2 = piStack_58;
      if (piStack_58 != (int *)0x0) {
        piStack_58 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), uVar6,uVar7,&piStack_58);
      if (piStack_58 != (int *)0x0) {
        puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,&DAT_013ebc58,0);
        uStack_10 = 3;
        if (puVar4 == (undefined4 *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4[3] = 0;
          puVar4[4] = 0;
          puVar4[5] = 0;
          puVar4[6] = 0;
          puVar4[7] = 0;
          puVar4[8] = 0;
          FUN_006b5060(puVar4 + 9);
        }
        *puVar4 = uVar6;
        uStack_10 = 2;
        FUN_006a1360(piStack_58,0xfe1e2bc2,puVar4 + 9,unaff_EDI,unaff_EBP);
        if (((piStack_58 != (int *)0x0) &&
            (cVar1 = (**(code **)(*piStack_58 + 0x24))((void *)(piStack_58), 0x5d1a718,&puStack_4c), cVar1 != '\0')) &&
           (*(short *)((int)puStack_4c + 0x12) == 9)) {
          puVar5 = puStack_4c;
          if ((*(byte *)(puStack_4c + 4) & 0x30) != 0) {
            puVar5 = (undefined4 *)*puStack_4c;
          }
          puVar4[1] = *puVar5;
        }
        uVar7 = 0x5dfef47;
        piVar3 = piStack_58;
        FUN_006a12a0(piStack_58,0x5dfef47,puVar4 + 2,unaff_EDI,unaff_EBP);
        uVar6 = 0x5e4de4e;
        piVar2 = piStack_58;
        FUN_006a1250(piStack_58,0x5e4de4e,puVar4 + 3,piVar3,uVar7);
        FUN_006a1250(piStack_58,0x5dfef48,puVar4 + 6,piVar2,uVar6);
        piVar2 = (int *)param_1[1];
        for (piVar3 = (int *)*param_1; piVar3 != piVar2; piVar3 = piVar3 + 1) {
          if ((int)puVar4[1] < *(int *)(*piVar3 + 4)) {
            if ((piVar3 != piVar2) || (piVar2 == (int *)param_1[2])) goto LAB_007db83e;
            goto LAB_007db819;
          }
        }
        piVar3 = piVar2;
        if (piVar2 < (int *)param_1[2]) {
LAB_007db819: ;
          param_1[1] = piVar2 + 1;
          if (piVar2 != (int *)0x0) {
            *piVar2 = (int)puVar4;
          }
        }
        else {
LAB_007db83e: ;
          DoInsertValue_0232a0(param_1,piVar3,(undefined4 *)&stack0xffffffb0);
        }
      }
      uStack_10 = 1;
      if (piStack_58 != (int *)0x0) {
        (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
      }
      puVar8 = puVar8 + 3;
    } while (puVar8 != puStack_48);
  }
  ppuStack_44 = &PTR_FUN_013eb394;
  if ((puStack_2c != (undefined4 *)0x0) && (puStack_2c[-1] != 0)) {
    puStack_2c = (undefined4 *)FUN_00f47380((int)puStack_2c);
  }
  ExceptionList = local_18;
  return CONCAT31((int3)((uint)puStack_2c >> 8),1);
}
#undef piStack_58
#undef puStack_4c
#undef puStack_48
#undef ppuStack_44
#undef local_38
#undef local_34
#undef local_30
#undef puStack_2c
#undef puStack_28
#undef local_20
#undef local_1c
#undef local_18
#undef uStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007db8b0 @ 0x007db8b0 (SporeApp(V2).c:593449)
undefined4 FUN_007db8b0(int *param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_1[1] - *param_1 >> 2 != 0) {
    do {
      iVar1 = *(int *)(*param_1 + uVar3 * 4);
      if (iVar1 != 0) {
        SP_cString_cString((int *)(iVar1 + 0x24));
        FUN_00f47380(iVar1);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(param_1[1] - *param_1 >> 2));
  }
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  pvVar2 = memcpy(_Dst,_Src,0);
  param_1[1] = param_1[1] + ((int)_Src - (int)_Dst >> 2) * -4;
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}

// FUN_007dbd40 @ 0x007dbd40 (SporeApp(V2).c:593478)
float10 FUN_007dbd40(int param_1)
{
  return (float10)*(float *)(param_1 + 0xd8);
}

// FUN_007dbdd0 @ 0x007dbdd0 (SporeApp(V2).c:593486) [vcall_this]
int * FUN_007dbdd0(int *param_1)
{
  (**(code **)(*param_1 + 200))((void *)(param_1), 0);
  return param_1 + 0x82;
}

// FUN_007dbdf0 @ 0x007dbdf0 (SporeApp(V2).c:593495) [vcall_this, vcall_this_dataflow]
void FUN_007dbdf0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar1 = *(int *)this;
  piVar3 = (int *)((int)this + 0x208);
  for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar3 = *param_1;
    param_1 = param_1 + 1;
    piVar3 = piVar3 + 1;
  }
                    // WARNING: Could not recover jumptable at 0x007dbe19. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(iVar1 + 0xcc))((void *)(this));
  return;
}

// FUN_007dc5e0 @ 0x007dc5e0 (SporeApp(V2).c:593517)
float10 FUN_007dc5e0(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float *pfVar1;
  
  pfVar1 = *(float **)(param_1 + 0x30);
  if (param_2 <= pfVar1[(*(int *)(param_1 + 0x34) - (int)pfVar1 >> 2) + -1]) {
    param_2 = pfVar1[(*(int *)(param_1 + 0x34) - (int)pfVar1 >> 2) + -1];
  }
  if (*pfVar1 <= param_2) {
    param_2 = *pfVar1;
  }
  return (float10)param_2;
}

// FUN_007dc630 @ 0x007dc630 (SporeApp(V2).c:593534) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007dc630_ghidra(undefined4 *param_1)
{
  extern uint LAB_01216163();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01216163;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01412bb0;
  param_1[1] = &PTR_LAB_01412ba0;
  param_1[2] = &PTR_LAB_01412b9c;
  iVar1 = param_1[0x53];
  local_4 = 1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xc];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[2] = &PTR_FUN_013ef094;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_007dc7b0 @ 0x007dc7b0 (SporeApp(V2).c:593593) [frame]
void FUN_007dc7b0(float *param_1, float *param_2, int param_3, float *param_4)
{
  GHIDRA_FRAME(0x48);
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_14 = param_2[1] - param_1[1];
  fVar4 = param_2[2] - param_1[2];
  local_18 = *param_2 - *param_1;
  local_24 = *(float *)(param_3 + 0x20) * local_14 - *(float *)(param_3 + 0x1c) * fVar4;
  local_30 = *(float *)(param_3 + 0x18) * fVar4 - *(float *)(param_3 + 0x20) * local_18;
  local_1c = *(float *)(param_3 + 0x1c) * local_18 - local_14 * *(float *)(param_3 + 0x18);
  local_44 = local_30 * fVar4 - local_1c * local_14;
  local_40 = local_1c * local_18 - local_24 * fVar4;
  local_3c = local_24 * local_14 - local_30 * local_18;
  fVar1 = 1.0 / SQRT(local_24 * local_24 + local_30 * local_30 + local_1c * local_1c + 1e-08);
  local_24 = fVar1 * local_24;
  local_30 = local_30 * fVar1;
  local_1c = local_1c * fVar1;
  local_10 = 1.0 / SQRT(fVar4 * fVar4 + local_18 * local_18 + local_14 * local_14 + 1e-08);
  local_18 = local_10 * local_18;
  local_14 = local_10 * local_14;
  local_10 = local_10 * fVar4;
  fVar1 = 1.0 / SQRT(local_44 * local_44 + local_40 * local_40 + local_3c * local_3c + 1e-08);
  local_44 = fVar1 * local_44;
  local_40 = local_40 * fVar1;
  local_3c = local_3c * fVar1;
  local_20 = local_30;
  local_c = local_44;
  local_8 = local_40;
  local_4 = local_3c;
  pfVar3 = FUN_00472b80(&local_44,&local_24,0.0);
  fVar1 = pfVar3[1];
  fVar4 = pfVar3[2];
  fVar2 = pfVar3[3];
  *param_4 = *pfVar3;
  param_4[1] = fVar1;
  param_4[2] = fVar4;
  param_4[3] = fVar2;
  return;
}
#undef local_44
#undef local_40
#undef local_3c
#undef local_30
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007dca30 @ 0x007dca30 (SporeApp(V2).c:593652) [vcall_this_var]
void FUN_007dca30(int *param_1)
{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_016389e4;
  iVar4 = DAT_016389e0;
  iVar3 = DAT_016389dc;
  if (*(char *)((int)param_1 + 0x1b1) == '\0') {
    param_1[0x3e] = DAT_016389dc;
    param_1[0x41] = iVar3;
    param_1[0x3f] = iVar4;
    param_1[0x42] = iVar4;
    param_1[0x40] = iVar5;
    param_1[0x43] = iVar5;
    piVar1 = (int *)param_1[0xc];
    if (piVar1 != (int *)param_1[0xd]) {
      pcVar2 = *(code **)(*param_1 + 0x74);
      param_1[0x2a] = *piVar1;
      (*pcVar2)((void *)(param_1), (uint)(param_1[0xd] - (int)piVar1 >> 2) >> 1);
    }
  }
  pcVar2 = *(code **)(*param_1 + 0x74);
  param_1[0x26] = *(int *)(param_1[0x53] + param_1[0x58] * 4);
  param_1[0x27] = *(int *)(param_1[0x53] + param_1[0x58] * 4);
  (*pcVar2)((void *)(param_1), param_1[10]);
  return;
}

// FUN_007dcb00 @ 0x007dcb00 (SporeApp(V2).c:593687) [ci_lift, unknown_ret]
undefined4 FUN_007dcb00_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = *param_3;
  fVar6 = *param_2;
  fVar7 = param_3[3];
  fVar8 = param_2[3];
  fVar9 = param_2[2];
  param_1[2] = fVar8 * fVar2 + fVar7 * fVar4 + (fVar6 * fVar1 - fVar5 * fVar3);
  fVar10 = param_2[3];
  fVar11 = param_3[3];
  fVar12 = param_2[1];
  *param_1 = fVar8 * fVar5 + fVar7 * fVar6 + (fVar2 * fVar3 - fVar1 * fVar4);
  param_1[1] = fVar8 * fVar1 + fVar7 * fVar3 + (fVar5 * fVar4 - fVar2 * fVar6);
  param_1[3] = fVar10 * fVar11 - (fVar5 * fVar6 + fVar2 * fVar9 + fVar1 * fVar12);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007dcc10 @ 0x007dcc10 (SporeApp(V2).c:593724)
undefined4 * FUN_007dcc10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007dc630(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007dcc30 @ 0x007dcc30 (SporeApp(V2).c:593736) [frame, vcall_this]
void FUN_007dcc30(void *this, float *param_1, float *param_2, double param_3_, double param_4_)
{
  GHIDRA_FRAME(0x68);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float10 fVar11;
  char cVar12;
  float *pfVar13;
  float10 fVar14;
  float10 fVar15;
  float10 fVar16;
  float fVar17;
  float fVar18;
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  cVar12 = GHIDRA_PART(uchar, param_4, 0);
  local_64 = *(float *)((int)this + 0x94);
  if ((*(char *)((int)this + 0x1b2) == '\0') ||
     (*(int *)((int)this + 0x6c) == *(int *)((int)this + 0x70))) {
    fVar14 = (float10)local_64;
  }
  else {
    (**(code **)(*(int *)this + 0xd0))((void *)(this), &local_64,&param_4,&local_60,param_3);
    fStack_5c = *(float *)(*(int *)((int)this + 0x6c) + (int)local_64 * 4);
    fStack_5c = (*(float *)(*(int *)((int)this + 0x6c) + (int)param_4 * 4) - fStack_5c) * local_60 +
                fStack_5c;
    fVar17 = *(float *)(*(int *)((int)this + 0x80) + (int)local_64 * 4);
    local_60 = (*(float *)(*(int *)((int)this + 0x80) + (int)param_4 * 4) - fVar17) * local_60 +
               fVar17;
    if (cVar12 == '\0') {
      fVar17 = *(float *)((int)this + 0xec);
    }
    else {
      fVar17 = *(float *)((int)this + 0xe8);
    }
    fVar14 = (float10)fptan(((float10)local_60 - (float10)fStack_5c) * (float10)fVar17 +
                            (float10)fStack_5c);
    local_64 = (float)fVar14;
  }
  pfVar13 = (float *)((int)this + 0xf8);
  fVar11 = (float10)1;
  fVar14 = (float10)param_3 / SQRT(fVar14 * fVar14 + fVar11);
  if (cVar12 == '\0') {
    pfVar13 = (float *)((int)this + 0x104);
  }
  fStack_4c = *(float *)((int)this + 0x178) + *pfVar13;
  fStack_3c = *(float *)((int)this + 0x17c) + pfVar13[1];
  fStack_10 = *(float *)((int)this + 0x180) + pfVar13[2];
  if (cVar12 == '\0') {
    fVar17 = *(float *)((int)this + 0x9c);
  }
  else {
    fVar17 = *(float *)((int)this + 0x98);
  }
  fVar18 = (float)fVar14 * local_64 + fStack_10;
  fVar15 = (float10)fcos((float10)*(float *)((int)this + 0x1ac) + (float10)fVar17);
  fStack_10 = fStack_10 - fVar18;
  *param_1 = (float)(fVar15 * fVar14 + (float10)fStack_4c);
  fVar10 = *(float *)((int)this + 0x1ac);
  param_1[2] = fVar18;
  fVar15 = (float10)fsin((float10)fVar17 + (float10)fVar10);
  param_1[1] = (float)(fVar15 * fVar14 + (float10)fStack_3c);
  fStack_3c = fStack_3c - param_1[1];
  fVar14 = (float10)fStack_3c;
  fVar15 = (float10)fStack_10;
  fVar16 = (float10)(fStack_4c - *param_1);
  fVar17 = (float)(fVar11 / SQRT(fVar16 * fVar16 + fVar15 * fVar15 + fVar14 * fVar14 +
                                 (float10)1e-08));
  fStack_3c = fStack_3c * fVar17;
  fStack_18 = fVar17 * (fStack_4c - *param_1);
  fStack_10 = fStack_10 * fVar17;
  fStack_48 = -fStack_18;
  param_4 = (float)(fVar11 / SQRT((float10)fStack_3c * (float10)fStack_3c +
                                  (float10)fStack_48 * (float10)fStack_48 + (float10)1e-08));
  fStack_24 = fStack_3c * param_4;
  fStack_20 = fStack_48 * param_4;
  fStack_1c = param_4 * 0.0;
  fStack_58 = fStack_20 * fStack_10 - fStack_1c * fStack_3c;
  fStack_54 = fStack_1c * fStack_18 - fStack_10 * fStack_24;
  fStack_50 = fStack_3c * fStack_24 - fStack_20 * fStack_18;
  fStack_14 = fStack_3c;
  fStack_c = fStack_58;
  fStack_8 = fStack_54;
  fStack_4 = fStack_50;
  pfVar13 = FUN_00472b80(afStack_34,&fStack_24,0.0);
  fVar17 = *(float *)((int)this + 0x18c);
  fVar10 = *(float *)((int)this + 0x188);
  fVar18 = pfVar13[1];
  fVar1 = pfVar13[2];
  fVar2 = *pfVar13;
  fVar3 = *(float *)((int)this + 0x184);
  fVar4 = pfVar13[3];
  fVar5 = *(float *)((int)this + 400);
  fVar6 = *(float *)((int)this + 400);
  fVar7 = pfVar13[3];
  fVar8 = pfVar13[2];
  fVar9 = pfVar13[1];
  *param_2 = fVar2 * fVar5 + fVar4 * fVar3 + (fVar10 * fVar1 - fVar17 * fVar18);
  param_2[1] = fVar18 * fVar5 + fVar10 * fVar4 + (fVar17 * fVar2 - fVar1 * fVar3);
  param_2[2] = fVar1 * fVar5 + fVar17 * fVar4 + (fVar18 * fVar3 - fVar10 * fVar2);
  param_2[3] = fVar6 * fVar7 - (fVar17 * fVar8 + fVar10 * fVar9 + fVar3 * fVar2);
  return;
}
#undef local_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_3c
#undef afStack_34
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_007dd880 @ 0x007dd880 (SporeApp(V2).c:593868) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
#if defined(_MSC_VER)
#pragma optimize("", off) /* VS2005 /O1: internal compiler error C1001 here */
#endif
#undef DAT_015d1168
#define DAT_015d1168 (*(float *)GIMG(0x15d1168))
void FUN_007dd880_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_00fc5228();
  extern uint LAB_00fc6857();
  extern uint LAB_012161a8();
  float *pfVar1;
  undefined4 *puVar2;
  short sVar3;
  char cVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  float *pfVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  int *piVar14;
  int iVar15;
  undefined1 *puVar16;
  uint uVar17;
  uint uVar18;
  undefined4 *puVar19;
  int iVar20;
  int *piVar21;
  int iVar22;
  undefined1 *puVar23;
  undefined1 *puVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  int *piVar28;
#define puStack_90 GHIDRA_FVAR(undefined4 *, 0x90)
#define puStack_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined4 *, 0x7c)
#define local_68 GHIDRA_FVAR(undefined4 *, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_5c GHIDRA_FVAR(int *, 0x5c)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define pvStack_50 GHIDRA_FVAR(void *, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012161a8;
  pvStack_c = ExceptionList;
  puStack_7c = (undefined4 *)0xf75fb6;
  local_68 = (undefined4 *)0x5;
  puStack_80 = (undefined4 *)0x7dd8b9;
  ExceptionList = &pvStack_c;
  local_60 = param_1;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_80 = (undefined4 *)0xf75fb6;
    puStack_84 = (undefined4 *)0x7dd8d0;
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    iVar25 = *piVar10;
    param_1[0x71] = iVar25;
    param_1[0x7d] = iVar25;
    param_1[0x75] = iVar25;
    param_1[0x45] = iVar25;
    param_1[0x4d] = iVar25;
    param_1[0x29] = iVar25;
    param_1[0x2d] = iVar25;
    param_1[0x31] = iVar25;
    param_1[0x35] = iVar25;
    param_1[0x39] = iVar25;
    param_1[0x3d] = iVar25;
  }
  puStack_80 = (undefined4 *)0xf761e5;
  puStack_84 = (undefined4 *)0x7dd965;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_84 = (undefined4 *)0xf761e5;
    puStack_88 = (undefined4 *)0x7dd978;
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x7e] = *piVar10;
  }
  puStack_84 = (undefined4 *)0xf761ee;
  puStack_88 = (undefined4 *)0x7dd9b9;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_88 = (undefined4 *)0xf761f4;
    puStack_8c = (undefined4 *)0x7dd9d0;
    cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
    if (cVar4 != '\0') {
      puStack_88 = (undefined4 *)0xf761ee;
      puStack_8c = (undefined4 *)0x7dd9e7;
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
      sVar3 = *(short *)((int)puVar5 + 0x12);
      if ((sVar3 == 10) || (sVar3 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
        }
        else {
          piVar10 = (int *)*puVar5;
        }
      }
      else {
        piVar10 = &DAT_015d1164;
      }
      param_1[0x70] = *piVar10;
      puStack_8c = (undefined4 *)0xf761f4;
      puStack_90 = (undefined4 *)0x7dda28;
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
      sVar3 = *(short *)((int)puVar5 + 0x12);
      if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
        }
        else {
          piVar10 = (int *)*puVar5;
        }
      }
      else {
        piVar10 = &DAT_015d1168;
      }
      param_1[0x71] = *piVar10;
    }
  }
  puStack_88 = (undefined4 *)0xf761fb;
  puStack_8c = (undefined4 *)0x7dda69;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_8c = (undefined4 *)0xf761fb;
    puStack_90 = (undefined4 *)0x7dda7c;
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x81] = *piVar10;
  }
  puStack_8c = (undefined4 *)0xf761ff;
  puStack_90 = (undefined4 *)0x7ddabd;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puStack_90 = (undefined4 *)0xf76204;
    cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
    if (cVar4 != '\0') {
      puStack_90 = (undefined4 *)0xf761ff;
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))();
      sVar3 = *(short *)((int)puVar5 + 0x12);
      if ((sVar3 == 10) || (sVar3 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
        }
        else {
          piVar10 = (int *)*puVar5;
        }
      }
      else {
        piVar10 = &DAT_015d1164;
      }
      param_1[0x7c] = *piVar10;
      puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76204);
      sVar3 = *(short *)((int)puVar5 + 0x12);
      if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
        if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
        }
        else {
          piVar10 = (int *)*puVar5;
        }
      }
      else {
        piVar10 = &DAT_015d1168;
      }
      param_1[0x7d] = *piVar10;
    }
  }
  puStack_90 = (undefined4 *)0xf76208;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76208);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x7f] = *piVar10;
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xf7620d);
  if ((cVar4 != '\0') && (cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xf76211), cVar4 != '\0')
     ) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf7620d);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 10) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1164;
    }
    param_1[0x74] = *piVar10;
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76211);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x75] = *piVar10;
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xf76215);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76215);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0x80] = *piVar10;
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xf76218);
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xf76218);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar10 = (int *)*puVar5;
      }
    }
    else {
      piVar10 = &DAT_015d1168;
    }
    param_1[0xe4] = *piVar10;
  }
  piVar10 = (int *)0xfc4b86;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc4b86);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar11 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar11 = (int *)*puVar5;
      }
    }
    else {
      piVar11 = &DAT_015d1168;
    }
    param_1[0xe5] = *piVar11;
  }
  piVar11 = (int *)0xfc4c71;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc4c71);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar12 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar12 = (int *)*puVar5;
      }
    }
    else {
      piVar12 = &DAT_015d1168;
    }
    param_1[0xe6] = *piVar12;
  }
  piVar12 = (int *)0xfc4c7f;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc4c7f);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar13 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar13 = (int *)*puVar5;
      }
    }
    else {
      piVar13 = &DAT_015d1168;
    }
    param_1[0xe7] = *piVar13;
  }
  iVar25 = 0xfc4ca3;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if (cVar4 != '\0') {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc4ca3);
    sVar3 = *(short *)((int)puVar5 + 0x12);
    if ((sVar3 == 0xd) || (sVar3 == 0x10)) {
      if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
        piVar13 = (int *)(-(uint)(sVar3 != 0) & (uint)puVar5);
      }
      else {
        piVar13 = (int *)*puVar5;
      }
    }
    else {
      piVar13 = &DAT_015d1168;
    }
    param_1[0xe8] = *piVar13;
  }
  puVar23 = &LAB_00fc5228;
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))();
  if ((cVar4 != '\0') &&
     (cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(&LAB_00fc6857), cVar4 != '\0')) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(&LAB_00fc5228);
    puVar6 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(&LAB_00fc6857);
    if ((*(ushort *)(puVar5 + 4) & 0x30) == 0) {
      piVar13 = (int *)(uint)(*(short *)((int)puVar5 + 0x12) != 0);
      piVar11 = (int *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
    }
    else {
      piVar13 = (int *)puVar5[2];
      piVar11 = (int *)*puVar5;
    }
    if ((puVar6[4] & 0x30) == 0) {
      uVar17 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    }
    else {
      uVar17 = *puVar6;
    }
    piVar12 = piVar13;
    piVar28 = piVar13;
    if (piVar13 == (int *)0x0) {
      puStack_88 = (undefined4 *)0x0;
    }
    else {
      puStack_88 = (undefined4 *)DoAllocateBuckets_e68c90((int)piVar13 * 4,&DAT_013ebc58,0);
    }
    puStack_80 = puStack_88 + (int)piVar13;
    piVar7 = piVar13;
    puVar5 = puStack_88;
    if (piVar13 != (int *)0x0) {
      for (; piVar7 != (int *)0x0; piVar7 = (int *)((int)piVar7 + -1)) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    puStack_84 = puStack_88 + (int)piVar13;
    piVar7 = (int *)0x0;
    uStack_44 = 0;
    if (piVar13 != (int *)0x0) {
      piVar7 = (int *)DoAllocateBuckets_e68c90((int)piVar13 * 4,&DAT_013ebc58,0);
    }
    piStack_58 = piVar7 + (int)piVar13;
    piVar14 = piVar13;
    piVar21 = piVar7;
    if (piVar13 != (int *)0x0) {
      for (; piVar14 != (int *)0x0; piVar14 = (int *)((int)piVar14 + -1)) {
        *piVar21 = 0;
        piVar21 = piVar21 + 1;
      }
    }
    piStack_5c = piVar7 + (int)piVar13;
    iVar22 = 0;
    uStack_44 = CONCAT31(GHIDRA_PART(uint3, uStack_44, 1),1);
    if (3 < (int)piVar13) {
      piVar14 = piVar11 + 3;
      puStack_90 = (undefined4 *)(4 - uVar17);
      puStack_8c = (undefined4 *)(8 - uVar17);
      iVar20 = ((uint)(piVar13 + -1) >> 2) + 1;
      pfVar8 = (float *)(uVar17 + 4);
      iVar22 = iVar20 * 4;
      do {
        iVar15 = (-4 - uVar17) + (int)pfVar8;
        *(int *)((int)puStack_88 + iVar15) = piVar14[-3];
        *(float *)((int)piVar7 + iVar15) = pfVar8[-1] * 0.017453292;
        *(undefined4 *)((int)puStack_88 + iVar15 + 4) =
             *(undefined4 *)(((int)piVar11 - uVar17) + (int)pfVar8);
        *(float *)((int)piVar7 + iVar15 + 4) = *pfVar8 * 0.017453292;
        *(int *)((int)puStack_88 + (int)puStack_90 + (int)pfVar8) = piVar14[-1];
        *(float *)((int)piVar7 + (int)puStack_90 + (int)pfVar8) = pfVar8[1] * 0.017453292;
        iVar15 = (int)puStack_8c + (int)pfVar8;
        *(int *)((int)puStack_88 + iVar15) = *piVar14;
        pfVar1 = pfVar8 + 2;
        pfVar8 = pfVar8 + 4;
        piVar14 = piVar14 + 4;
        iVar20 = iVar20 + -1;
        *(float *)((int)piVar7 + iVar15) = *pfVar1 * 0.017453292;
        param_1 = piVar10;
        piVar13 = piVar28;
      } while (iVar20 != 0);
    }
    if (iVar22 < (int)piVar13) {
      do {
        pfVar8 = (float *)(uVar17 + iVar22 * 4);
        iVar20 = iVar22 + 1;
        puStack_88[iVar22] = *(undefined4 *)((int)pfVar8 + ((int)piVar11 - uVar17));
        piVar7[iVar22] = (int)(*pfVar8 * 0.017453292);
        iVar22 = iVar20;
      } while (iVar20 < (int)piVar13);
    }
    local_60 = piVar7;
    (**(code **)(*param_1 + 0x70))((void *)(param_1), &puStack_88,&local_60);
    if ((piStack_58 != (int *)0x0) && (piStack_58[-1] != 0)) {
      FUN_00f47380((int)piStack_58);
    }
    uStack_3c = 0xffffffff;
    if ((puStack_80 != (undefined4 *)0x0) && (puStack_80[-1] != 0)) {
      FUN_00f47380((int)puStack_80);
    }
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc7047);
  if ((cVar4 != '\0') && (cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc704c), cVar4 != '\0')
     ) {
    puVar5 = (undefined4 *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc7047);
    puVar6 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc704c);
    if ((*(byte *)(puVar5 + 4) & 0x30) == 0) {
      piVar12 = (int *)(-(uint)(*(short *)((int)puVar5 + 0x12) != 0) & (uint)puVar5);
    }
    else {
      piVar12 = (int *)*puVar5;
    }
    if ((puVar6[4] & 0x30) == 0) {
      uVar17 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    }
    else {
      uVar17 = *puVar6;
    }
    iVar22 = iVar25;
    if (iVar25 == 0) {
      puStack_8c = (undefined4 *)0x0;
    }
    else {
      puStack_8c = (undefined4 *)DoAllocateBuckets_e68c90(iVar25 * 4,&DAT_013ebc58,0);
    }
    puStack_84 = puStack_8c + iVar25;
    iVar20 = iVar25;
    puVar5 = puStack_8c;
    if (iVar25 != 0) {
      for (; iVar20 != 0; iVar20 = iVar20 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    puStack_88 = puStack_8c + iVar25;
    uStack_48 = 2;
    if (iVar25 == 0) {
      puStack_64 = (undefined4 *)0x0;
    }
    else {
      puStack_64 = (undefined4 *)DoAllocateBuckets_e68c90(iVar25 * 4,&DAT_013ebc58,0);
    }
    piStack_5c = puStack_64 + iVar25;
    iVar20 = iVar25;
    puVar5 = puStack_64;
    if (iVar25 != 0) {
      for (; iVar20 != 0; iVar20 = iVar20 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    local_60 = puStack_64 + iVar25;
    iVar20 = 0;
    uStack_48 = CONCAT31(GHIDRA_PART(uint3, uStack_48, 1),3);
    if (3 < iVar25) {
      puStack_90 = (undefined4 *)(-4 - uVar17);
      iVar25 = (iVar22 - 4U >> 2) + 1;
      puVar5 = (undefined4 *)(uVar17 + 4);
      iVar20 = iVar25 * 4;
      piVar10 = piVar12 + 3;
      do {
        iVar15 = (int)puStack_90 + (int)puVar5;
        *(int *)((int)puStack_8c + iVar15) = piVar10[-3];
        *(undefined4 *)((int)puStack_64 + iVar15) = puVar5[-1];
        *(undefined4 *)((int)puStack_8c + iVar15 + 4) =
             *(undefined4 *)(((int)piVar12 - uVar17) + (int)puVar5);
        *(undefined4 *)((int)puStack_64 + iVar15 + 4) = *puVar5;
        iVar15 = (4 - uVar17) + (int)puVar5;
        *(int *)((int)puStack_8c + iVar15) = piVar10[-1];
        *(undefined4 *)((int)puStack_64 + iVar15) = puVar5[1];
        iVar15 = (8 - uVar17) + (int)puVar5;
        *(int *)((int)puStack_8c + iVar15) = *piVar10;
        puVar19 = puVar5 + 2;
        puVar5 = puVar5 + 4;
        iVar25 = iVar25 + -1;
        *(undefined4 *)((int)puStack_64 + iVar15) = *puVar19;
        piVar10 = piVar10 + 4;
        param_1 = piVar11;
      } while (iVar25 != 0);
    }
    if (iVar20 < iVar22) {
      do {
        puVar5 = (undefined4 *)(uVar17 + iVar20 * 4);
        iVar25 = iVar20 + 1;
        puStack_8c[iVar20] = *(undefined4 *)((int)puVar5 + ((int)piVar12 - uVar17));
        puStack_64[iVar20] = *puVar5;
        iVar20 = iVar25;
      } while (iVar25 < iVar22);
    }
    (**(code **)(*param_1 + 0x78))((void *)(param_1), &puStack_8c,&puStack_64);
    if ((piStack_5c != (int *)0x0) && (piStack_5c[-1] != 0)) {
      FUN_00f47380((int)piStack_5c);
    }
    uStack_40 = 0xffffffff;
    if ((puStack_84 != (undefined4 *)0x0) && (puStack_84[-1] != 0)) {
      FUN_00f47380((int)puStack_84);
    }
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc71fc);
  if ((cVar4 != '\0') && (cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc7205), cVar4 != '\0')
     ) {
    puVar6 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc71fc);
    puVar9 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc7205);
    if ((puVar6[4] & 0x30) == 0) {
      uVar17 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    }
    else {
      uVar17 = *puVar6;
    }
    if ((puVar9[4] & 0x30) == 0) {
      uVar27 = -(uint)(*(short *)((int)puVar9 + 0x12) != 0) & (uint)puVar9;
    }
    else {
      uVar27 = *puVar9;
    }
    puVar24 = puVar23;
    if (puVar23 == (undefined1 *)0x0) {
      puStack_90 = (undefined4 *)0x0;
    }
    else {
      puStack_90 = (undefined4 *)DoAllocateBuckets_e68c90((int)puVar23 * 4,&DAT_013ebc58,0);
    }
    puStack_88 = puStack_90 + (int)puVar23;
    puVar16 = puVar23;
    puVar5 = puStack_90;
    if (puVar23 != (undefined1 *)0x0) {
      for (; puVar16 != (undefined1 *)0x0; puVar16 = puVar16 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    puStack_8c = puStack_90 + (int)puVar23;
    uStack_4c = 4;
    if (puVar23 == (undefined1 *)0x0) {
      local_68 = (undefined4 *)0x0;
    }
    else {
      local_68 = (undefined4 *)DoAllocateBuckets_e68c90((int)puVar23 * 4,&DAT_013ebc58,0);
    }
    local_60 = local_68 + (int)puVar23;
    puVar16 = puVar23;
    puVar5 = local_68;
    if (puVar23 != (undefined1 *)0x0) {
      for (; puVar16 != (undefined1 *)0x0; puVar16 = puVar16 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    puStack_64 = local_68 + (int)puVar23;
    iVar25 = 0;
    uStack_4c = CONCAT31(GHIDRA_PART(uint3, uStack_4c, 1),5);
    if (3 < (int)puVar23) {
      iVar22 = ((uint)(puVar24 + -4) >> 2) + 1;
      puVar5 = (undefined4 *)(uVar27 + 4);
      iVar25 = iVar22 * 4;
      puVar19 = (undefined4 *)(uVar17 + 0xc);
      do {
        iVar20 = (-4 - uVar27) + (int)puVar5;
        *(undefined4 *)(iVar20 + (int)puStack_90) = puVar19[-3];
        *(undefined4 *)(iVar20 + (int)local_68) = puVar5[-1];
        *(undefined4 *)(iVar20 + 4 + (int)puStack_90) =
             *(undefined4 *)((uVar17 - uVar27) + (int)puVar5);
        *(undefined4 *)(iVar20 + 4 + (int)local_68) = *puVar5;
        iVar20 = (4 - uVar27) + (int)puVar5;
        *(undefined4 *)(iVar20 + (int)puStack_90) = puVar19[-1];
        *(undefined4 *)(iVar20 + (int)local_68) = puVar5[1];
        iVar20 = (8 - uVar27) + (int)puVar5;
        *(undefined4 *)(iVar20 + (int)puStack_90) = *puVar19;
        puVar2 = puVar5 + 2;
        puVar5 = puVar5 + 4;
        iVar22 = iVar22 + -1;
        *(undefined4 *)(iVar20 + (int)local_68) = *puVar2;
        puVar19 = puVar19 + 4;
        param_1 = piVar12;
      } while (iVar22 != 0);
    }
    if (iVar25 < (int)puVar24) {
      do {
        puVar5 = (undefined4 *)(uVar27 + iVar25 * 4);
        iVar22 = iVar25 + 1;
        puStack_90[iVar25] = *(undefined4 *)((int)puVar5 + (uVar17 - uVar27));
        local_68[iVar25] = *puVar5;
        iVar25 = iVar22;
      } while (iVar22 < (int)puVar24);
    }
    (**(code **)(*param_1 + 0x7c))((void *)(param_1), &puStack_90,&local_68);
    if ((local_60 != (int *)0x0) && (local_60[-1] != 0)) {
      FUN_00f47380((int)local_60);
    }
    uStack_44 = 0xffffffff;
    if ((puStack_88 != (undefined4 *)0x0) && (puStack_88[-1] != 0)) {
      FUN_00f47380((int)puStack_88);
    }
  }
  cVar4 = (**(code **)(*(int *)param_1[4] + 0x1c))(0xfc78e7);
  if (cVar4 == '\0') {
    ExceptionList = pvStack_50;
    return;
  }
  puVar6 = (uint *)(**(code **)(*(int *)param_1[4] + 0x28))(0xfc78e7);
  if ((puVar6[4] & 0x30) == 0) {
    uVar17 = -(uint)(*(short *)((int)puVar6 + 0x12) != 0) & (uint)puVar6;
    if (*(short *)((int)puVar6 + 0x12) != 0) {
      uVar27 = 1;
      goto LAB_007de649;
    }
    uVar27 = 0;
  }
  else {
    uVar17 = *puVar6;
    uVar27 = puVar6[2];
    if (uVar27 != 0) {
LAB_007de649: ;
      uVar26 = uVar27;
      puStack_7c = (undefined4 *)DoAllocateBuckets_e68c90(uVar27 * 4,&DAT_013ebc58,0);
      goto LAB_007de688;
    }
  }
  puStack_7c = (undefined4 *)0x0;
  uVar26 = uVar27;
LAB_007de688: ;
  uVar18 = uVar27;
  puVar5 = puStack_7c;
  if (uVar27 != 0) {
    for (; uVar18 != 0; uVar18 = uVar18 - 1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
  }
  puVar5 = puStack_7c + uVar27;
  iVar25 = 0;
  uStack_4c = 6;
  if (3 < (int)uVar27) {
    pfVar8 = (float *)(uVar17 + 8);
    iVar20 = (uVar27 - 4 >> 2) + 1;
    iVar22 = 8;
    iVar25 = iVar20 * 4;
    do {
      iVar15 = (-8 - uVar17) + (int)pfVar8;
      *(float *)(iVar15 + (int)puStack_7c) = pfVar8[-2] * 0.017453292;
      *(float *)(iVar15 + 4 + (int)puStack_7c) = pfVar8[-1] * 0.017453292;
      *(float *)((int)puStack_7c + iVar22) = *pfVar8 * 0.017453292;
      *(float *)((int)puStack_7c + (4 - uVar17) + (int)pfVar8) = pfVar8[1] * 0.017453292;
      iVar22 = iVar22 + 0x10;
      pfVar8 = pfVar8 + 4;
      iVar20 = iVar20 + -1;
      uVar27 = uVar26;
    } while (iVar20 != 0);
  }
  for (; iVar25 < (int)uVar27; iVar25 = iVar25 + 1) {
    puStack_7c[iVar25] = *(float *)(uVar17 + iVar25 * 4) * 0.017453292;
  }
  (**(code **)(*param_1 + 0x84))((void *)(param_1), &puStack_7c);
  if ((puVar5 != (undefined4 *)0x0) && (puVar5[-1] != 0)) {
    FUN_00f47380((int)puVar5);
  }
  ExceptionList = pvStack_50;
  return;
}
#undef puStack_90
#undef puStack_8c
#undef puStack_88
#undef puStack_84
#undef puStack_80
#undef puStack_7c
#undef local_68
#undef puStack_64
#undef local_60
#undef piStack_5c
#undef piStack_58
#undef pvStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015d1168
#define DAT_015d1168 (*(undefined4 *)GIMG(0x15d1168))
#if defined(_MSC_VER)
#pragma optimize("", on)
#endif

// FUN_007de7d0 @ 0x007de7d0 (SporeApp(V2).c:594601) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_var]
void FUN_007de7d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x88);
  extern uint LAB_012161fe();
  undefined4 stack0xffffff58;
  undefined4 stack0xffffff64;
  code *pcVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  undefined4 *puVar9;
#define puStack_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define puStack_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined4 *, 0x80)
#define auStack_7c GHIDRA_FARR(undefined1, [8], 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined4 *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined4 *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define puStack_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define puStack_58 GHIDRA_FVAR(undefined4 *, 0x58)
#define auStack_54 GHIDRA_FARR(undefined1, [8], 0x54)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define puStack_48 GHIDRA_FVAR(undefined4 *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define puStack_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012161fe;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0x3d4ccccd;
  param_1[0x7e] = 0x40a00000;
  param_1[0x70] = 0x14;
  param_1[0x79] = DAT_016389dc;
  param_1[0x7a] = DAT_016389e0;
  param_1[0x7b] = DAT_016389e4;
  param_1[0x76] = DAT_016389dc;
  param_1[0x77] = DAT_016389e0;
  param_1[0x78] = DAT_016389e4;
  pcVar1 = *(code **)(*param_1 + 0x68);
  param_1[0x81] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  param_1[0x7d] = 0x3d4ccccd;
  param_1[0x7c] = 0x14;
  param_1[0x75] = 0x3d4ccccd;
  param_1[0x74] = 0x14;
  param_1[0x7f] = 0x40a00000;
  param_1[0x80] = 0x3f800000;
  (*pcVar1)((void *)(param_1));
  iVar4 = DAT_0153f198;
  param_1[0x5e] = DAT_016389dc;
  param_1[0x5f] = DAT_016389e0;
  iVar5 = DAT_016389e4;
  param_1[0x25] = 0x3f333333;
  param_1[0x60] = iVar5;
  param_1[0x6d] = 0;
  param_1[0x59] = DAT_016389dc;
  iVar8 = 7;
  param_1[0x5a] = DAT_016389e0;
  iVar5 = DAT_016389e4;
  param_1[0x27] = iVar4;
  param_1[0x5b] = iVar5;
  param_1[0x5c] = 7;
  param_1[0x5d] = 0x3f800000;
  *(undefined1 *)((int)param_1 + 0x1b1) = 0;
  *(undefined1 *)((int)param_1 + 0x1b3) = 0;
  param_1[0x44] = 7;
  param_1[0x45] = 0x3c23d70a;
  param_1[0x4c] = 7;
  param_1[0x4d] = 0x3c23d70a;
  param_1[0x28] = 8;
  param_1[0x29] = 0x3c23d70a;
  param_1[0x2c] = 7;
  param_1[0x2d] = 0x3c23d70a;
  param_1[0x2b] = 0;
  param_1[0xb] = 0;
  param_1[0x30] = 7;
  param_1[0x31] = 0x3c23d70a;
  param_1[0x2f] = 0x3f800000;
  param_1[0x34] = 7;
  param_1[0x33] = 0x42c80000;
  param_1[0x37] = DAT_0153f194;
  param_1[0x35] = 0x3c23d70a;
  param_1[0x39] = 0x3c23d70a;
  param_1[0x3d] = 0x3c23d70a;
  param_1[0x38] = 7;
  param_1[0x3c] = 7;
  param_1[0x3b] = 0x3f000000;
  param_1[0x61] = DAT_0153f058;
  param_1[0x62] = DAT_0153f05c;
  param_1[99] = DAT_0153f060;
  param_1[100] = DAT_0153f064;
  param_1[0x65] = DAT_0153f058;
  param_1[0x66] = DAT_0153f05c;
  param_1[0x67] = DAT_0153f060;
  iVar4 = DAT_0153f064;
  param_1[0x6a] = 0x3c23d70a;
  param_1[0xe6] = 0x3ba3d70a;
  param_1[0x68] = iVar4;
  param_1[0x69] = 7;
  param_1[0x6b] = 0;
  param_1[0xe5] = 0x3f800000;
  param_1[0xe7] = 0x3b449ba6;
  puStack_24 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_1c = puStack_24 + 5;
  *puStack_24 = 0;
  puStack_24[1] = 0;
  puStack_24[2] = 0;
  puStack_24[3] = 0;
  puStack_24[4] = 0;
  puStack_20 = puStack_24 + 5;
  puStack_8 = (undefined1 *)0x0;
  puStack_4c = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_44 = puStack_4c + 5;
  *puStack_4c = 0;
  puStack_4c[1] = 0;
  puStack_4c[2] = 0;
  puStack_4c[3] = 0;
  puStack_4c[4] = 0;
  puStack_48 = puStack_4c + 5;
  GHIDRA_PART(uchar, puStack_8, 0) = 1;
  puStack_74 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_6c = puStack_74 + 5;
  *puStack_74 = 0;
  puStack_74[1] = 0;
  puStack_74[2] = 0;
  puStack_74[3] = 0;
  puStack_74[4] = 0;
  puStack_70 = puStack_74 + 5;
  GHIDRA_PART(uchar, puStack_8, 0) = 2;
  puStack_88 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_80 = puStack_88 + 5;
  *puStack_88 = 0;
  puStack_88[1] = 0;
  puStack_88[2] = 0;
  puStack_88[3] = 0;
  puStack_88[4] = 0;
  puStack_84 = puStack_88 + 5;
  GHIDRA_PART(uchar, puStack_8, 0) = 3;
  puStack_60 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_58 = puStack_60 + 5;
  *puStack_60 = 0;
  puStack_60[1] = 0;
  puStack_60[2] = 0;
  puStack_60[3] = 0;
  puStack_60[4] = 0;
  puStack_5c = puStack_60 + 5;
  GHIDRA_PART(uchar, puStack_8, 0) = 4;
  puStack_38 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,&DAT_013ebc58,0);
  puStack_30 = puStack_38 + 5;
  *puStack_38 = 0;
  puStack_38[1] = 0;
  puStack_38[2] = 0;
  puStack_38[3] = 0;
  puStack_38[4] = 0;
  puStack_34 = puStack_38 + 5;
  *puStack_24 = 0x42880000;
  *puStack_4c = 0x3f0fdef9;
  *puStack_74 = 0x3f800000;
  *puStack_88 = 0x43fa0000;
  *puStack_60 = 0x41f00000;
  *puStack_38 = 0x42200000;
  puStack_24[1] = 0x42440000;
  puStack_4c[1] = 0x3eff9272;
  puStack_74[1] = 0x3f800000;
  puStack_88[1] = 0x43fa0000;
  puStack_60[1] = 0x41d00000;
  puStack_38[1] = 0x42340000;
  puStack_24[2] = 0x41e00000;
  puStack_4c[2] = 0x3ecd87ac;
  puStack_74[2] = 0x3f800000;
  puStack_88[2] = 0x43fa0000;
  puStack_60[2] = 0x41b40000;
  puStack_38[2] = 0x42480000;
  puStack_24[3] = 0x41926666;
  GHIDRA_PART(uchar, puStack_8, 0) = 5;
  puStack_4c[3] = 0x3ec74653;
  puStack_74[3] = 0x3f800000;
  puStack_88[3] = 0x43fa0000;
  puStack_60[3] = 0x41980000;
  puStack_38[3] = 0x425c0000;
  puStack_24[4] = 0x41400000;
  puStack_4c[4] = 0x3ec2ce81;
  puStack_74[4] = 0x3f800000;
  puStack_88[4] = 0x43fa0000;
  puStack_60[4] = 0x41700000;
  puStack_38[4] = 0x42700000;
  puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013ebc58,0);
  *puVar6 = 0;
  puVar6[1] = 0;
  puVar6[2] = 0;
  puVar6[3] = 0;
  puVar6[4] = 0;
  puVar6[5] = 0;
  puVar6[6] = 0;
  puVar6[7] = 0;
  *puVar6 = 0x3e32b8c2;
  puVar6[1] = 0x3f75be0b;
  puVar6[2] = 0x3fdf66f3;
  puVar6[3] = 0x4021f770;
  puVar6[4] = 0x40543b67;
  puVar6[5] = 0x40833faf;
  puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),6);
  puVar6[6] = 0x409c61aa;
  puVar6[7] = 0x40b583a5;
  (**(code **)(*param_1 + 0x70))((void *)(param_1), &puStack_24,&puStack_4c);
  (**(code **)(*param_1 + 0x74))((void *)(param_1), 0);
  pvVar2 = (void *)param_1[0x17];
  pvVar3 = (void *)param_1[0x16];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x17] = param_1[0x17] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = (void *)param_1[0x12];
  pvVar3 = (void *)param_1[0x11];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x12] = param_1[0x12] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = (void *)param_1[0x1c];
  pvVar3 = (void *)param_1[0x1b];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x1c] = param_1[0x1c] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = (void *)param_1[0x21];
  pvVar3 = (void *)param_1[0x20];
  memcpy(pvVar3,pvVar2,0);
  param_1[0x21] = param_1[0x21] + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  (**(code **)(*param_1 + 0x84))((void *)(param_1), &stack0xffffff58);
  puVar9 = (undefined4 *)&DAT_00000001;
  (**(code **)(*param_1 + 0x88))((void *)(param_1));
  (**(code **)(*param_1 + 0x78))((void *)(param_1), &puStack_88,&stack0xffffff64);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), auStack_7c,auStack_54);
  *puVar9 = 0x41200000;
  puVar9[1] = 0x425c0000;
  puVar9[2] = 0x42c80000;
  puVar9[3] = 0x43110000;
  puVar9[4] = 0x433e0000;
  piVar7 = param_1 + 0x82;
  do {
    *(undefined1 *)piVar7 = 0;
    piVar7 = piVar7 + 0xe;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  pcVar1 = *(code **)(*param_1 + 0xc4);
  param_1[0xe4] = 0x3f800000;
  (*pcVar1)((void *)(param_1));
  if ((puVar9 != (undefined4 *)0x0) && (puVar9[-1] != 0)) {
    FUN_00f47380((int)puVar9);
  }
  if ((puStack_5c != (undefined4 *)0x0) && (puStack_5c[-1] != 0)) {
    FUN_00f47380((int)puStack_5c);
  }
  if ((puStack_84 != (undefined4 *)0x0) && (puStack_84[-1] != 0)) {
    FUN_00f47380((int)puStack_84);
  }
  if ((puVar6 + 8 != (undefined4 *)0x0) && (puVar6[7] != 0)) {
    FUN_00f47380((int)(puVar6 + 8));
  }
  if ((puStack_70 != (undefined4 *)0x0) && (puStack_70[-1] != 0)) {
    FUN_00f47380((int)puStack_70);
  }
  if ((puStack_48 != (undefined4 *)0x0) && (puStack_48[-1] != 0)) {
    FUN_00f47380((int)puStack_48);
  }
  ExceptionList = puStack_34;
  return;
}
#undef puStack_88
#undef puStack_84
#undef puStack_80
#undef auStack_7c
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef puStack_60
#undef puStack_5c
#undef puStack_58
#undef auStack_54
#undef puStack_4c
#undef puStack_48
#undef puStack_44
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef pvStack_c
#undef puStack_8
#undef uStack_4

// FUN_007df230 @ 0x007df230 (SporeApp(V2).c:594880) [frame]
void FUN_007df230(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  void *pvVar1;
  void *pvVar2;
  float *pfVar3;
  int iVar4;
  int iVar5;
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pvVar1 = *(void **)((int)this + 0x70);
  pvVar2 = *(void **)((int)this + 0x6c);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x70) = *(int *)((int)this + 0x70) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)((int)this + 0x84);
  pvVar2 = *(void **)((int)this + 0x80);
  memcpy(pvVar2,pvVar1,0);
  *(int *)((int)this + 0x84) = *(int *)((int)this + 0x84) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  iVar5 = param_1[1] - *param_1 >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pfVar3 = *(float **)((int)this + 0x70);
      local_8 = *(float *)(*param_1 + iVar4 * 4) * 0.017453292;
      if (pfVar3 < *(float **)((int)this + 0x74)) {
        *(float **)((int)this + 0x70) = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_8;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x6c),pfVar3,&local_8);
      }
      pfVar3 = *(float **)((int)this + 0x84);
      local_4 = *(float *)(*param_2 + iVar4 * 4) * 0.017453292;
      if (pfVar3 < *(float **)((int)this + 0x88)) {
        *(float **)((int)this + 0x84) = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = local_4;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)((int)this + 0x80),pfVar3,&local_4);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_007df450 @ 0x007df450 (SporeApp(V2).c:594933) [code_label, partial_var, regvars, vcall_this]
int * FUN_007df450(void *this, undefined4 *param_1)
{
  extern uint LAB_0121628f();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0121628f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013eb384;
  *(undefined ***)((int)this + 8) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined ***)this = &PTR_FUN_01412bb0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01412ba0;
  *(undefined ***)((int)this + 8) = &PTR_LAB_01412b9c;
  local_4 = 1;
  uStack_3 = 0;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0xb0) = 0;
  *(undefined4 *)((int)this + 0xb4) = 0;
  *(undefined4 *)((int)this + 0xb8) = 0;
  *(undefined4 *)((int)this + 0xbc) = 0;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined4 *)((int)this + 0xc4) = 0;
  *(undefined4 *)((int)this + 200) = 0;
  *(undefined4 *)((int)this + 0xcc) = 0;
  *(undefined4 *)((int)this + 0xd0) = 0;
  *(undefined4 *)((int)this + 0xd4) = 0;
  *(undefined4 *)((int)this + 0xd8) = 0;
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xe0) = 0;
  *(undefined4 *)((int)this + 0xe4) = 0;
  *(undefined4 *)((int)this + 0xe8) = 0;
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x170) = 0;
  *(undefined4 *)((int)this + 0x174) = 0;
  *(undefined4 *)((int)this + 0x1ac) = 0;
  *(undefined1 *)((int)this + 0x1b0) = 0;
  *(undefined1 *)((int)this + 0x1b1) = 0;
  *(undefined1 *)((int)this + 0x1b2) = 0;
  *(undefined1 *)((int)this + 0x1b3) = 0;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x1b8) = 0;
  *(undefined4 *)((int)this + 0x1bc) = 0;
  *(undefined4 *)((int)this + 0x1c0) = 0;
  *(undefined4 *)((int)this + 0x1c4) = 0;
  *(undefined4 *)((int)this + 0x1c8) = 0;
  *(undefined4 *)((int)this + 0x1cc) = 0;
  *(undefined4 *)((int)this + 0x1d0) = 0;
  *(undefined4 *)((int)this + 0x1d4) = 0;
  local_4 = CONCAT31(uStack_3,10);
  *(undefined4 *)((int)this + 0x1f8) = 0;
  *(undefined4 *)((int)this + 0x1fc) = 0;
  *(undefined4 *)((int)this + 0x200) = 0;
  *(undefined4 *)((int)this + 0x204) = 0;
  *(undefined4 *)((int)this + 0x390) = 0;
  *(undefined4 *)((int)this + 0x394) = 0;
  *(undefined4 *)((int)this + 0x398) = 0;
  *(undefined4 *)((int)this + 0x39c) = 0;
  *(undefined4 *)((int)this + 0x3a0) = 0;
  FUN_007de7d0(this);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_007dd880(this);
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_007df710 @ 0x007df710 (SporeApp(V2).c:595044) [code_label, regvars]
int * FUN_007df710(undefined4 *param_1)
{
  extern uint LAB_01216cda();
  void *this;
  int *piVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x3a4,&DAT_013ebc58,0);
  local_4 = 0;
  if (this != (void *)0x0) {
    piVar1 = FUN_007df450(this,param_1);
    ExceptionList = local_c;
    return piVar1;
  }
  ExceptionList = local_c;
  return (int *)0x0;
}

// FUN_007df780 @ 0x007df780 (SporeApp(V2).c:595070) [frame]
float * FUN_007df780(int *param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float10 fVar7;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00936090(&local_14,-1);
  iVar3 = *param_1;
  if (iVar3 == 0) {
    pfVar4 = (float *)param_1[1];
    pfVar5 = (float *)param_1[2];
    pfVar6 = (float *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
    fVar7 = FUN_009360d0(&local_14);
    local_c = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)*pfVar5 + (float10)*pfVar4);
    fVar7 = FUN_009360d0(&local_14);
    local_8 = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[1] + (float10)pfVar4[1]);
    fVar7 = FUN_009360d0(&local_14);
    fVar7 = ((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[2] + (float10)pfVar4[2];
    local_10 = (float)((float10)1 /
                      SQRT((float10)local_8 * (float10)local_8 +
                           (float10)local_c * (float10)local_c + fVar7 * fVar7));
    local_c = local_10 * local_c;
    local_8 = local_10 * local_8;
    local_4 = (float)fVar7 * local_10;
    *pfVar6 = local_c;
    pfVar6[1] = local_8;
    pfVar6[2] = local_4;
    fVar7 = FUN_009360d0(&local_14);
    pfVar6[3] = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[3] + (float10)pfVar4[3]);
    return pfVar6;
  }
  if (iVar3 != 1) {
    if (iVar3 != 2) {
      return (float *)0x0;
    }
    pfVar4 = (float *)param_1[1];
    pfVar5 = (float *)param_1[2];
    pfVar6 = (float *)DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
    fVar7 = FUN_009360d0(&local_14);
    local_c = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)*pfVar5 + (float10)*pfVar4);
    fVar7 = FUN_009360d0(&local_14);
    local_8 = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[1] + (float10)pfVar4[1]);
    fVar7 = FUN_009360d0(&local_14);
    fVar1 = pfVar5[2];
    fVar2 = pfVar4[2];
    *pfVar6 = local_c;
    pfVar6[1] = local_8;
    local_4 = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)fVar1 + (float10)fVar2);
    pfVar6[2] = local_4;
    fVar7 = FUN_009360d0(&local_14);
    local_c = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[3] + (float10)pfVar4[3]);
    fVar7 = FUN_009360d0(&local_14);
    local_8 = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[4] + (float10)pfVar4[4]);
    fVar7 = FUN_009360d0(&local_14);
    fVar7 = ((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[5] + (float10)pfVar4[5];
    local_10 = (float)((float10)1 /
                      SQRT((float10)local_8 * (float10)local_8 +
                           (float10)local_c * (float10)local_c + fVar7 * fVar7));
    local_c = local_10 * local_c;
    local_8 = local_8 * local_10;
    local_4 = (float)fVar7 * local_10;
    pfVar6[3] = local_c;
    pfVar6[4] = local_8;
    pfVar6[5] = local_4;
    fVar7 = FUN_009360d0(&local_14);
    fVar7 = ((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[6] + (float10)pfVar4[6];
    pfVar6[6] = (float)(fVar7 * fVar7);
    return pfVar6;
  }
  pfVar4 = (float *)param_1[1];
  pfVar5 = (float *)param_1[2];
  pfVar6 = (float *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
  fVar7 = FUN_009360d0(&local_14);
  local_c = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)*pfVar5 + (float10)*pfVar4);
  fVar7 = FUN_009360d0(&local_14);
  local_8 = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[1] + (float10)pfVar4[1]);
  fVar7 = FUN_009360d0(&local_14);
  fVar1 = pfVar5[2];
  fVar2 = pfVar4[2];
  *pfVar6 = local_c;
  pfVar6[1] = local_8;
  local_4 = (float)(((fVar7 + fVar7) - (float10)1.0) * (float10)fVar1 + (float10)fVar2);
  pfVar6[2] = local_4;
  fVar7 = FUN_009360d0(&local_14);
  fVar7 = ((fVar7 + fVar7) - (float10)1.0) * (float10)pfVar5[3] + (float10)pfVar4[3];
  pfVar6[3] = (float)(fVar7 * fVar7);
  return pfVar6;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007dfac0 @ 0x007dfac0 (SporeApp(V2).c:595171) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007dfac0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xffffffe4;
  undefined4 stack0xfffffff4;
  int iVar1;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  local_4 = *(uint *)this;
  FUN_0093aa70(param_1,&local_4,1,0);
  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (**(code **)(*param_1 + 0x38))((void *)(param_1));
    local_4 = *(uint *)(*(int *)((int)this + 4) + 0xc);
    FUN_0093aa70(param_1,&local_4,1,0);
    (**(code **)(*param_1 + 0x38))((void *)(param_1));
  }
  else {
    if (iVar1 != 2) {
      return;
    }
    (**(code **)(*param_1 + 0x38))((void *)(param_1));
    (**(code **)(*param_1 + 0x38))((void *)(param_1));
    FUN_0093aa70(param_1,(uint *)&stack0xfffffff4,1,0);
    (**(code **)(*param_1 + 0x38))((void *)(param_1), *(undefined4 *)((int)this + 8),0xc);
    (**(code **)(*param_1 + 0x38))((void *)(param_1), *(int *)((int)this + 8) + 0xc,0xc);
  }
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe4,1,0);
  return;
}
#undef local_4

// FUN_007dfc20 @ 0x007dfc20 (SporeApp(V2).c:595202)
int * FUN_007dfc20(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)param_1[1];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_1[2];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      *(undefined4 **)((int)this + 8) = puVar3;
      *(int *)this = *param_1;
      return this;
    }
  }
  else {
    if (iVar1 != 2) {
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)((int)this + 8) = 0;
      *(int *)this = *param_1;
      return this;
    }
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)param_1[1];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      puVar3[4] = puVar2[4];
      puVar3[5] = puVar2[5];
      puVar3[6] = puVar2[6];
    }
    *(undefined4 **)((int)this + 4) = puVar3;
    puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
    if (puVar3 != (undefined4 *)0x0) {
      puVar2 = (undefined4 *)param_1[2];
      *puVar3 = *puVar2;
      puVar3[1] = puVar2[1];
      puVar3[2] = puVar2[2];
      puVar3[3] = puVar2[3];
      puVar3[4] = puVar2[4];
      puVar3[5] = puVar2[5];
      puVar3[6] = puVar2[6];
      *(undefined4 **)((int)this + 8) = puVar3;
      *(int *)this = *param_1;
      return this;
    }
  }
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)this = *param_1;
  return this;
}

// FUN_007dfd90 @ 0x007dfd90 (SporeApp(V2).c:595279) [code_label, regvars, vcall_this]
void FUN_007dfd90(void *this, void *param_1)
{
  extern uint LAB_01219aa8();
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  pvVar2 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219aa8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,0,1);
  if (param_1 == &DAT_00000001) {
    FUN_00a6fc30(*(void **)((int)this + 0xc),pvVar2,(char *)*puVar3,0x29,'\0');
    ExceptionList = local_c;
    return;
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(8,"Swarm",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3[1] = 0;
    *puVar3 = &PTR_FUN_01453938;
  }
  if (puVar3 != (undefined4 *)0x0) {
    puVar3[1] = puVar3[1] + 1;
  }
  local_4 = 0;
  FUN_00a6fd40(*(void **)((int)this + 0xc),pvVar2,0x29,puVar3);
  local_4 = 0xffffffff;
  if ((puVar3 != (undefined4 *)0x0) && (iVar1 = puVar3[1], puVar3[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_007dfe80 @ 0x007dfe80 (SporeApp(V2).c:595325)
undefined4 * FUN_007dfe80(undefined4 *param_1)
{
  FUN_0083cdd0(param_1);
  *param_1 = &PTR_LAB_01412d64;
  param_1[0xd] = 0x30aa211;
  param_1[0xf] = 0;
  param_1[0xe] = &PTR_FUN_01453938;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0xffffffff;
  param_1[0x13] = &_Src_01667bac;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &DAT_01667bad;
  return param_1;
}

// FUN_007e0110 @ 0x007e0110 (SporeApp(V2).c:595344) [code_label, regvars]
undefined4 * FUN_007e0110(void *this, int param_1)
{
  extern uint LAB_01217228();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217228;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_01453938;
  FUN_007dfc20((void *)((int)this + 8),(int *)(param_1 + 8));
  ExceptionList = local_c;
  return this;
}

// FUN_007e0160 @ 0x007e0160 (SporeApp(V2).c:595364)
void FUN_007e0160(void *this, undefined4 param_1, int param_2)
{
  int iVar1;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  OnRegister_021cf0(this,param_1,param_2);
  FUN_00fd9450(this,(int)this + 0x34);
  return;
}

// FUN_007e0280 @ 0x007e0280 (SporeApp(V2).c:595383) [code_label, regvars, vcall_this]
void FUN_007e0280(int *param_1)
{
  extern uint LAB_0121636a();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121636a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x5c,"ArgScript/SplitModelKernelEffect",0);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_007dfe80(puVar1);
  }
  local_4 = 0xffffffff;
  (**(code **)(*param_1 + 0x14))((void *)(param_1), PTR_s_splitter_0153f1ac,puVar2,puVar1);
  ExceptionList = puVar2;
  return;
}

// FUN_007e02f0 @ 0x007e02f0 (SporeApp(V2).c:595412)
undefined4 * FUN_007e02f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x4c);
  if ((1 < *(int *)((int)this + 0x54) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 0x38) = &PTR_FUN_013ef094;
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007e0340 @ 0x007e0340 (SporeApp(V2).c:595431) [ci_lift, frame]
void FUN_007e0340_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  uint uVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)((int)this + 4) != 0) {
    FUN_00f47380(*(int *)((int)this + 4));
    *(undefined4 *)((int)this + 4) = 0;
  }
  if (*(int *)((int)this + 8) != 0) {
    FUN_00f47380(*(int *)((int)this + 8));
    *(undefined4 *)((int)this + 8) = 0;
  }
  if ((param_1 == 0) || (param_1 == 1)) {
    uVar1 = DoAllocateBuckets_e68c90(0x10,&DAT_013ebc58,0);
    uVar2 = 0x10;
  }
  else {
    if (param_1 != 2) {
      if (param_1 < 0) {
        *(int *)this = param_1;
        *(undefined4 *)((int)this + 4) = 0;
        return;
      }
      EA_ArgScript_cError_cError(local_10,"Unknown split model kernel type.");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    uVar1 = DoAllocateBuckets_e68c90(0x1c,&DAT_013ebc58,0);
    uVar2 = 0x1c;
  }
  *(undefined4 *)((int)this + 4) = uVar1;
  uVar1 = DoAllocateBuckets_e68c90(uVar2,&DAT_013ebc58,0);
  *(int *)this = param_1;
  *(undefined4 *)((int)this + 8) = uVar1;
  return;
}
#undef local_10

// FUN_007e0420 @ 0x007e0420 (SporeApp(V2).c:595473) [ci_lift, frame]
void FUN_007e0420_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)this != 0) {
    EA_ArgScript_cError_cError(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1 = *(undefined4 **)((int)this + 8);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return;
}
#undef local_10

// FUN_007e0480 @ 0x007e0480 (SporeApp(V2).c:595497) [ci_lift, frame]
void FUN_007e0480_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if ((*(int *)this != 1) && (*(int *)this != 2)) {
    EA_ArgScript_cError_cError(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  *puVar1 = *param_1;
  puVar1[1] = param_1[1];
  puVar1[2] = param_1[2];
  puVar1 = *(undefined4 **)((int)this + 8);
  *puVar1 = *param_2;
  puVar1[1] = param_2[1];
  puVar1[2] = param_2[2];
  return;
}
#undef local_10

// FUN_007e04f0 @ 0x007e04f0 (SporeApp(V2).c:595521) [ci_lift, frame]
void FUN_007e04f0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)this == 1) {
    *(undefined4 *)(*(int *)((int)this + 4) + 0xc) = param_1;
    *(undefined4 *)(*(int *)((int)this + 8) + 0xc) = param_2;
    return;
  }
  if (*(int *)this != 2) {
    EA_ArgScript_cError_cError(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *(undefined4 *)(*(int *)((int)this + 4) + 0x18) = param_1;
  *(undefined4 *)(*(int *)((int)this + 8) + 0x18) = param_2;
  return;
}
#undef local_10

// FUN_007e0570 @ 0x007e0570 (SporeApp(V2).c:595543) [ci_lift, frame]
void FUN_007e0570_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if (*(int *)this != 2) {
    EA_ArgScript_cError_cError(local_10,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  iVar1 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar1 + 0xc) = *param_1;
  *(undefined4 *)(iVar1 + 0x10) = param_1[1];
  *(undefined4 *)(iVar1 + 0x14) = param_1[2];
  iVar1 = *(int *)((int)this + 8);
  *(undefined4 *)(iVar1 + 0xc) = *param_2;
  *(undefined4 *)(iVar1 + 0x10) = param_2[1];
  *(undefined4 *)(iVar1 + 0x14) = param_2[2];
  return;
}
#undef local_10

// FUN_007e05e0 @ 0x007e05e0 (SporeApp(V2).c:595567)
undefined4 * FUN_007e05e0(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  FUN_007e0340(this,*param_1);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (iVar1 != 1)) {
    if (iVar1 != 2) {
      if (*(int *)((int)this + 4) != 0) {
        FUN_00f47380(*(int *)((int)this + 4));
        *(undefined4 *)((int)this + 4) = 0;
      }
      if (*(int *)((int)this + 8) != 0) {
        FUN_00f47380(*(int *)((int)this + 8));
        *(undefined4 *)((int)this + 8) = 0;
      }
      *(undefined4 *)((int)this + 4) = 0;
      *(undefined4 *)this = 0xffffffff;
      return this;
    }
    puVar2 = (undefined4 *)param_1[1];
    puVar3 = *(undefined4 **)((int)this + 4);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    puVar2 = (undefined4 *)param_1[2];
    puVar3 = *(undefined4 **)((int)this + 8);
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar3 = *puVar2;
      puVar2 = puVar2 + 1;
      puVar3 = puVar3 + 1;
    }
    return this;
  }
  puVar2 = (undefined4 *)param_1[1];
  puVar3 = *(undefined4 **)((int)this + 4);
  *puVar3 = *puVar2;
  puVar3[1] = puVar2[1];
  puVar3[2] = puVar2[2];
  puVar3[3] = puVar2[3];
  puVar2 = (undefined4 *)param_1[2];
  puVar3 = *(undefined4 **)((int)this + 8);
  *puVar3 = *puVar2;
  puVar3[1] = puVar2[1];
  puVar3[2] = puVar2[2];
  puVar3[3] = puVar2[3];
  return this;
}

// FUN_007e06b0 @ 0x007e06b0 (SporeApp(V2).c:595623) [vcall_this]
void FUN_007e06b0(void *this, int *param_1)
{
  int iVar1;
  
  FUN_0093a780(param_1,this,1,0);
  FUN_007e0340(this,*(int *)this);
  iVar1 = *(int *)this;
  if ((iVar1 == 0) || (iVar1 == 1)) {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)((int)this + 4),0xc);
    FUN_0093a780(param_1,(uint *)(*(int *)((int)this + 4) + 0xc),1,0);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)((int)this + 8),0xc);
    FUN_0093a780(param_1,(uint *)(*(int *)((int)this + 8) + 0xc),1,0);
  }
  else if (iVar1 == 2) {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)((int)this + 4),0xc);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(int *)((int)this + 4) + 0xc,0xc);
    FUN_0093a780(param_1,(uint *)(*(int *)((int)this + 4) + 0x18),1,0);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(undefined4 *)((int)this + 8),0xc);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), *(int *)((int)this + 8) + 0xc,0xc);
    FUN_0093a780(param_1,(uint *)(*(int *)((int)this + 8) + 0x18),1,0);
    return;
  }
  return;
}

// FUN_007e07f0 @ 0x007e07f0 (SporeApp(V2).c:595651) [vcall_this]
void FUN_007e07f0(void *this, void *param_1)
{
  char *pcVar1;
  undefined4 *puVar2;
  char *pcVar3;
  
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,1,3);
  pcVar1 = (char *)*puVar2;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  FUN_00454cb0((void *)((int)this + 0x40),(char *)*puVar2,pcVar3);
  if (1 < (int)param_1) {
    FUN_00a6f090(*(void **)((int)this + 0x30),(int)puVar2,(int)param_1,0x29);
  }
  (**(code **)(**(int **)((int)this + 4) + 0x8c))((void *)(*(int *)((int)this + 4)), this);
  return;
}

// FUN_007e0850 @ 0x007e0850 (SporeApp(V2).c:595674) [code_label, regvars, vcall_this]
void FUN_007e0850(undefined4 param_1, int *param_2)
{
  extern uint LAB_012163b4();
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_012163b4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x50,"ArgScript/SplitControllerEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_FUN_01412eec;
    puVar1[0xd] = 0x30aa211;
    puVar1[0xf] = 0;
    puVar1[0xe] = &PTR_FUN_01453938;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bad;
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_s_splitController_0153f1e8;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_splitController_0153f1e8,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupSplitController",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_FUN_01412d4c;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))((void *)(local_4), PTR_s_splitController_0153f1e8,puVar1);
  ExceptionList = puVar2;
  return;
}

// FUN_007e0950 @ 0x007e0950 (SporeApp(V2).c:595722)
undefined4 * FUN_007e0950(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x40);
  if ((1 < *(int *)((int)this + 0x48) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 0x38) = &PTR_FUN_013ef094;
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007e09a0 @ 0x007e09a0 (SporeApp(V2).c:595743) [code_label]
#undef _DAT_01675c3c
#undef _DAT_01675c48
#undef _DAT_01675c4c
#undef _DAT_01675c54
#undef _DAT_01675c58
#undef _DAT_016763d4
#undef _DAT_016763dc
#undef _DAT_016763e0
#undef _DAT_016763e8
#undef _DAT_016763ec
#define _DAT_01675c3c (*(undefined4 *)GIMG(0x1675c3c))
#define _DAT_01675c48 (*(undefined4 *)GIMG(0x1675c48))
#define _DAT_01675c4c (*(undefined4 *)GIMG(0x1675c4c))
#define _DAT_01675c54 (*(undefined4 *)GIMG(0x1675c54))
#define _DAT_01675c58 (*(undefined4 *)GIMG(0x1675c58))
#define _DAT_016763d4 (*(undefined4 *)GIMG(0x16763d4))
#define _DAT_016763dc (*(undefined4 *)GIMG(0x16763dc))
#define _DAT_016763e0 (*(undefined4 *)GIMG(0x16763e0))
#define _DAT_016763e8 (*(undefined4 *)GIMG(0x16763e8))
#define _DAT_016763ec (*(undefined4 *)GIMG(0x16763ec))
void FUN_007e09a0(void)
{
  extern uint LAB_007dfbd0();
  extern uint LAB_007dfbf0();
  extern uint LAB_007e07a0();
  _DAT_01675c54 = 2;
  _DAT_01675c58 = 2;
  _DAT_01675c3c = FUN_007e0280;
  _DAT_01675c48 = &LAB_007e07a0;
  _DAT_01675c4c = &LAB_007dfbd0;
  _DAT_016763d4 = FUN_007e0850;
  _DAT_016763dc = &LAB_007dfbf0;
  _DAT_016763e0 = sys_gui;
  _DAT_016763e8 = 1;
  _DAT_016763ec = 1;
  return;
}
#undef _DAT_01675c3c
#undef _DAT_01675c48
#undef _DAT_01675c4c
#undef _DAT_01675c54
#undef _DAT_01675c58
#undef _DAT_016763d4
#undef _DAT_016763dc
#undef _DAT_016763e0
#undef _DAT_016763e8
#undef _DAT_016763ec

// FUN_007e0a00 @ 0x007e0a00 (SporeApp(V2).c:595761) [ci_lift, frame]
void FUN_007e0a00_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  puVar1 = (undefined4 *)FUN_00838320(param_1,1);
  if (-1 < *(int *)(*(int *)((int)this + 0xc) + 0xc)) {
    EA_ArgScript_cError_cError(local_10,"Type already specified.");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  iVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_plane_0153f1c8);
  FUN_007e0340((void *)(*(int *)((int)this + 0xc) + 0xc),iVar2);
  return;
}
#undef local_10

// FUN_007e0a60 @ 0x007e0a60 (SporeApp(V2).c:595781) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007e0a60_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
#define aiStack_14 GHIDRA_FARR(int, [4], 0x14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  puVar2 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar2 == (undefined4 *)0x0) {
    iVar1 = *(int *)((int)this + 0xc);
    if (*(int *)(iVar1 + 0xc) != 0) {
      EA_ArgScript_cError_cError(aiStack_14,"Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
      _CxxThrowException(aiStack_14,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    *(float *)(*(int *)(iVar1 + 0x10) + 0xc) = (float)fVar3;
    *(undefined4 *)(*(int *)(iVar1 + 0x14) + 0xc) = 0;
    return;
  }
  iVar1 = *(int *)((int)this + 0xc);
  fVar3 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar2);
  if (*(int *)(iVar1 + 0xc) != 0) {
    EA_ArgScript_cError_cError((int *)&stack0xffffffe8,
                 "Either type not specified or type does not support this parameter");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&stack0xffffffe8,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  *(undefined4 *)(*(int *)(iVar1 + 0x10) + 0xc) = uStack_4;
  *(float *)(*(int *)(iVar1 + 0x14) + 0xc) = (float)fVar3;
  return;
}
#undef aiStack_14
#undef uStack_4

// FUN_007e0bc0 @ 0x007e0bc0 (SporeApp(V2).c:595819) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007e0bc0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  undefined4 *puVar1;
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  puStack_34 = (undefined1 *)0x7e0bd4;
  FUN_00838320(param_1,1);
  puStack_34 = local_18;
  (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)));
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_14,*puVar1);
    FUN_007e0420((void *)(*(int *)((int)this + 0xc) + 0xc),&puStack_34,
                 (undefined4 *)&stack0xffffffd8);
    return;
  }
  FUN_007e0420((void *)(*(int *)((int)this + 0xc) + 0xc),(undefined4 *)&stack0xffffffd4,
               (undefined4 *)&DAT_01638c48);
  return;
}
#undef puStack_34
#undef local_18
#undef auStack_14

// FUN_007e0c90 @ 0x007e0c90 (SporeApp(V2).c:595845) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007e0c90_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  undefined4 *puVar1;
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  puStack_34 = (undefined1 *)0x7e0ca4;
  FUN_00838320(param_1,1);
  puStack_34 = local_18;
  (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)));
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_14,*puVar1);
    FUN_007e0480((void *)(*(int *)((int)this + 0xc) + 0xc),&puStack_34,
                 (undefined4 *)&stack0xffffffd8);
    return;
  }
  FUN_007e0480((void *)(*(int *)((int)this + 0xc) + 0xc),(undefined4 *)&stack0xffffffd4,
               (undefined4 *)&DAT_01638c48);
  return;
}
#undef puStack_34
#undef local_18
#undef auStack_14

// FUN_007e0d60 @ 0x007e0d60 (SporeApp(V2).c:595871) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_007e0d60_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  undefined4 stack0xffffffd8;
  undefined4 *puVar1;
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_18 GHIDRA_FARR(undefined1, [4], 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [20], 0x14)
  
  puStack_34 = (undefined1 *)0x7e0d74;
  FUN_00838320(param_1,1);
  puStack_34 = local_18;
  (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)));
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), auStack_14,*puVar1);
    FUN_007e0570((void *)(*(int *)((int)this + 0xc) + 0xc),&puStack_34,
                 (undefined4 *)&stack0xffffffd8);
    return;
  }
  FUN_007e0570((void *)(*(int *)((int)this + 0xc) + 0xc),(undefined4 *)&stack0xffffffd4,
               (undefined4 *)&DAT_01638c48);
  return;
}
#undef puStack_34
#undef local_18
#undef auStack_14

// FUN_007e0f70 @ 0x007e0f70 (SporeApp(V2).c:595897) [code_label, regvars, vcall_this]
void FUN_007e0f70(undefined4 *param_1)
{
  extern uint LAB_012171d8();
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012171d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_0141304c;
  param_1[1] = &PTR_LAB_01413048;
  iVar1 = param_1[7];
  local_4 = 0;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  puVar2 = (undefined4 *)param_1[6];
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_007e1010 @ 0x007e1010 (SporeApp(V2).c:595930)
undefined4 * FUN_007e1010(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_FUN_0141304c;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01413048;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined2 *)((int)this + 0x32) = 0;
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = DAT_01638f7c;
  *(undefined4 *)((int)this + 0x38) = DAT_01638f80;
  *(undefined4 *)((int)this + 0x3c) = DAT_01638f84;
  *(undefined4 *)((int)this + 0x40) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x44),(undefined4 *)&DAT_01639100);
  return this;
}

// FUN_007e10a0 @ 0x007e10a0 (SporeApp(V2).c:595956)
undefined4 * FUN_007e10a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007e0f70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007e10c0 @ 0x007e10c0 (SporeApp(V2).c:595968) [frame]
void FUN_007e10c0(void *this, ushort *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x38);
  ushort *this_00;
  void *this_01;
  int *piVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(undefined4 *)(param_2 + 2);
  local_38 = *param_2;
  local_30 = *(undefined4 *)(param_2 + 4);
  local_36 = param_2[1];
  local_2c = *(undefined4 *)(param_2 + 6);
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  this_00 = (ushort *)((int)this + 0x30);
  FUN_00537dc0(this_00,&local_38);
  fVar6 = *(float *)(param_2 + 8);
  fVar4 = -*(float *)((int)this + 0x68) * fVar6;
  fVar5 = -*(float *)((int)this + 0x6c) * fVar6;
  fVar6 = -*(float *)((int)this + 0x70) * fVar6;
  *(float *)((int)this + 0x34) =
       *(float *)((int)this + 0x34) +
       *(float *)((int)this + 0x50) * fVar5 + *(float *)((int)this + 0x5c) * fVar6 +
       *(float *)((int)this + 0x44) * fVar4;
  *(float *)((int)this + 0x38) =
       *(float *)((int)this + 0x38) +
       *(float *)((int)this + 0x54) * fVar5 + *(float *)((int)this + 0x60) * fVar6 +
       *(float *)((int)this + 0x48) * fVar4;
  *(float *)((int)this + 0x3c) =
       *(float *)((int)this + 0x3c) +
       *(float *)((int)this + 0x58) * fVar5 + *(float *)((int)this + 100) * fVar6 +
       *(float *)((int)this + 0x4c) * fVar4;
  *this_00 = *this_00 | 4;
  *(short *)((int)this + 0x32) = *(short *)((int)this + 0x32) + 1;
  if (*(char *)((int)this + 0x14) != '\0') {
    piVar1 = *(int **)((int)this + 0x20);
    for (piVar3 = *(int **)((int)this + 0x1c); piVar3 != piVar1; piVar3 = piVar3 + 2) {
      iVar2 = *(int *)((int)this + 0x18);
      this_01 = (void *)(*(int *)(*(int *)(iVar2 + 0x40) + 4 + *piVar3 * 0x1c) + 4 +
                        piVar3[1] * 0x78);
      FUN_00537dc0((void *)((int)this_01 + 4),(ushort *)((int)this + 0x30));
      FUN_0079a0d0(this_01,(byte *)(iVar2 + 8));
    }
  }
  return;
}
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_007e12a0 @ 0x007e12a0 (SporeApp(V2).c:596032) [code_label]
#undef _DAT_016763d8
#define _DAT_016763d8 (*(undefined4 *)GIMG(0x16763d8))
void FUN_007e12a0(void)
{
  extern uint LAB_007e1270();
  _DAT_016763d8 = &LAB_007e1270;
  return;
}
#undef _DAT_016763d8

// FUN_007e12b0 @ 0x007e12b0 (SporeApp(V2).c:596041)
void FUN_007e12b0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,&DAT_013ebc58,0);
    }
    FUN_0099efa0(*(int *)this,*(int *)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 2;
  }
  return;
}

// FUN_007e1340 @ 0x007e1340 (SporeApp(V2).c:596069)
void FUN_007e1340(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_007e13ea;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,&DAT_013ebc58,0);
LAB_007e13ea: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// FUN_007e1450 @ 0x007e1450 (SporeApp(V2).c:596130) [frame, vcall_this]
void FUN_007e1450(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != 0) {
    cVar1 = *(char *)((int)this + 0x14);
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this + 0xc))((void *)(this), 1);
    }
    *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x2c);
    *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x30);
    puVar2 = *(undefined4 **)(param_1 + 0x34);
    puVar3 = *(undefined4 **)((int)this + 0x18);
    if (puVar2 != puVar3) {
      if (puVar2 != (undefined4 *)0x0) {
        puVar2[1] = puVar2[1] + 1;
      }
      *(undefined4 **)((int)this + 0x18) = puVar2;
      if ((puVar3 != (undefined4 *)0x0) &&
         (iVar4 = puVar3[1], puVar3[1] = iVar4 + -1, iVar4 + -1 == 0)) {
        puVar3[1] = 1;
        (**(code **)*puVar3)((void *)(puVar3), 1);
      }
    }
    FUN_007e12b0((void *)((int)this + 0x1c),*(uint *)(param_1 + 0x20));
    for (piVar6 = *(int **)(param_1 + 0x14); piVar6 != (int *)(param_1 + 0x10);
        piVar6 = eastl_RBTreeIncrement(piVar6)) {
      piVar5 = *(int **)((int)this + 0x20);
      iStack_8 = piVar6[4];
      uStack_4 = 0;
      if (piVar5 < *(int **)((int)this + 0x24)) {
        *(int **)((int)this + 0x20) = piVar5 + 2;
        if (piVar5 != (int *)0x0) {
          *piVar5 = iStack_8;
          piVar5[1] = 0;
        }
      }
      else {
        FUN_007e1340((void *)((int)this + 0x1c),piVar5,&iStack_8);
      }
    }
    if (cVar1 != '\0') {
      (**(code **)(*(int *)this + 8))((void *)(this), 1);
    }
  }
  return;
}
#undef iStack_8
#undef uStack_4

// FUN_007e1540 @ 0x007e1540 (SporeApp(V2).c:596189) [vcall_this]
void FUN_007e1540(void *this, undefined4 param_1, int *param_2, int param_3)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = (**(code **)(*param_2 + 0xa0))((void *)(param_2));
  *(undefined4 *)((int)this + 0x10) = uVar1;
  if (*(int **)(param_3 + 200) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_3 + 200) + 0xc))((void *)(*(int *)(param_3 + 200)), 0x32f9668);
    FUN_007e1450(this,iVar2);
  }
  return;
}

// FUN_007e15b0 @ 0x007e15b0 (SporeApp(V2).c:596206) [frame]
void FUN_007e15b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if ((*(char *)(param_1 + 0x14) == '\0') && (*(int *)(param_1 + 0x18) != 0)) {
    piVar1 = *(int **)(param_1 + 0x20);
    piVar3 = *(int **)(param_1 + 0x1c);
    if (piVar3 != piVar1) {
      do {
        piVar2 = (int *)FUN_007d7640(*(void **)(param_1 + 0x18),local_8,*piVar3,
                                     (undefined2 *)(param_1 + 0x30),0);
        *piVar3 = *piVar2;
        piVar3[1] = piVar2[1];
        piVar3 = piVar3 + 2;
      } while (piVar3 != piVar1);
    }
    *(undefined1 *)(param_1 + 0x14) = 1;
  }
  return;
}
#undef local_8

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

// FUN_007e17a0 @ 0x007e17a0 (SporeApp(V2).c:596278) [code_label, regvars, vcall_this]
int * FUN_007e17a0(int *param_1, int *param_2, int *param_3, int param_4)
{
  extern uint LAB_0120f991();
  int *piVar1;
  int *piVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    piVar1 = (int *)*param_1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)*param_2;
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      piVar1[1] = param_2[1];
    }
    *param_1 = *param_1 + 8;
  }
  ExceptionList = local_c;
  return param_1;
}

// FUN_007e1830 @ 0x007e1830 (SporeApp(V2).c:596310) [code_label, frame, regvars, vcall_this]
int * FUN_007e1830(int *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_01210991();
  int *piVar1;
  void **ppvVar2;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar2 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar2;
    local_4 = 0;
    if (param_3 != (int *)0x0) {
      piVar1 = (int *)*param_1;
      *param_3 = (int)piVar1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      param_3[1] = param_1[1];
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
    ppvVar2 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}
#undef local_c
#undef puStack_8
#undef local_4

// int_0555f0 @ 0x007e18d0 (SporeApp(V2).c:596346) [vcall_this]
int int_0555f0(int *param_1, int *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    }
    param_1 = param_1 + 2;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007e1910 @ 0x007e1910 (SporeApp(V2).c:596364)
void FUN_007e1910(void *this, void *param_1)
{
  FUN_00838320(param_1,0);
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x80) = 0;
  return;
}

// FUN_007e1930 @ 0x007e1930 (SporeApp(V2).c:596374)
void FUN_007e1930(void *this, void *param_1)
{
  FUN_00838320(param_1,0);
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x80) = 1;
  return;
}

// FUN_007e1950 @ 0x007e1950 (SporeApp(V2).c:596384)
void FUN_007e1950(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[1] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[3];
        puVar1[3] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_007e1a10 @ 0x007e1a10 (SporeApp(V2).c:596421)
void FUN_007e1a10(void *this, void *param_1)
{
  FUN_00838320(param_1,0);
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x7c) = 0xffffffff;
  return;
}

// FUN_007e1a30 @ 0x007e1a30 (SporeApp(V2).c:596431)
undefined4 * FUN_007e1a30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_Allocator_EASTLCoreAllocator_DoDestroyValues_054ea0 @ 0x007e1a50 (SporeApp(V2).c:596443) [vcall_this]
void EA_Allocator_EASTLCoreAllocator_DoDestroyValues_054ea0(int *param_1, int *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 2) {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
    }
  }
  return;
}

// FUN_007e1a80 @ 0x007e1a80 (SporeApp(V2).c:596456) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_007e1a80_ghidra(int *param_1)
{
  extern uint LAB_012163f3();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012163f3;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[8] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_007e1b00 @ 0x007e1b00 (SporeApp(V2).c:596486) [vcall_this]
int * FUN_007e1b00(int *param_1, int *param_2, int *param_3)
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
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      *param_3 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    param_3[1] = param_1[1];
    param_1 = param_1 + 2;
    param_3 = param_3 + 2;
  } while (param_1 != param_2);
  return param_3;
}
