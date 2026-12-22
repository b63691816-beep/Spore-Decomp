/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b41020 @ 0x00b41020 (SporeApp(V2).c:1159418) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_01569650
#undef DAT_01569654
#undef DAT_0156965c
#undef DAT_01569678
#undef DAT_01569680
#undef _DAT_015695f0
#undef _DAT_015695f4
#undef _DAT_0156964c
#undef _DAT_01569684
#undef _DAT_01569688
#undef _DAT_0156968c
#undef _DAT_01569690
#undef _DAT_01569694
#define DAT_01569650 (*(float *)GIMG(0x1569650))
#define DAT_01569654 (*(float *)GIMG(0x1569654))
#define DAT_0156965c (*(float *)GIMG(0x156965c))
#define DAT_01569678 (*(float *)GIMG(0x1569678))
#define DAT_01569680 (*(float *)GIMG(0x1569680))
#define _DAT_015695f0 (*(undefined4 *)GIMG(0x15695f0))
#define _DAT_015695f4 (*(undefined4 *)GIMG(0x15695f4))
#define _DAT_0156964c (*(undefined4 *)GIMG(0x156964c))
#define _DAT_01569684 (*(undefined4 *)GIMG(0x1569684))
#define _DAT_01569688 (*(undefined4 *)GIMG(0x1569688))
#define _DAT_0156968c (*(undefined4 *)GIMG(0x156968c))
#define _DAT_01569690 (*(undefined4 *)GIMG(0x1569690))
#define _DAT_01569694 (*(undefined4 *)GIMG(0x1569694))
void FUN_00b41020_ghidra(void)
{
  GHIDRA_FRAME(0x70);
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *unaff_ESI;
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define ppuStack_68 GHIDRA_FVAR(undefined4 **, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define ppuStack_60 GHIDRA_FVAR(undefined4 **, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined4 *, 0x5c)
#define ppuStack_58 GHIDRA_FVAR(undefined4 **, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define ppuStack_50 GHIDRA_FVAR(undefined4 **, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define ppuStack_48 GHIDRA_FVAR(undefined4 **, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined4 *, 0x44)
#define ppuStack_40 GHIDRA_FVAR(undefined4 **, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define ppuStack_38 GHIDRA_FVAR(undefined4 **, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define ppuStack_30 GHIDRA_FVAR(undefined4 **, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined4 *, 0x2c)
#define ppuStack_28 GHIDRA_FVAR(undefined4 **, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined4 **, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define puStack_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xb41031;
  piVar3 = (int *)PropertyManager();
  piVar1 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xb4104a;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ppiStack_10 = local_8;
  puStack_14 = (undefined4 *)0x93e8e9b7;
  piStack_18 = (int *)0xb4105d;
  cVar2 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  if (cVar2 != '\0') {
    if (ppiStack_10 == (int **)0x0) {
      return;
    }
    piStack_18 = (int *)&stack0xfffffff4;
    puStack_1c = (undefined4 *)0x319c4a93;
    ppuStack_20 = (undefined4 **)0xb41082;
    cVar2 = (*(code *)(*ppiStack_10)[9])((void *)(ppiStack_10));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_14 + 0x12) == 0xd)) {
      ppuStack_20 = (undefined4 **)0xb4109a;
      puVar4 = FUN_0041ea70(puStack_14);
      _DAT_0156964c = *puVar4;
    }
    if (piStack_18 == (int *)0x0) {
      return;
    }
    ppuStack_20 = &puStack_14;
    puStack_24 = (undefined4 *)0x119c4ad5;
    ppuStack_28 = (undefined4 **)0xb410c3;
    cVar2 = (**(code **)(*piStack_18 + 0x24))((void *)(piStack_18));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      ppuStack_28 = (undefined4 **)0xb410d6;
      puVar4 = FUN_0041ea70(puStack_1c);
      DAT_01569650 = *puVar4;
    }
    if (ppuStack_20 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_28 = &puStack_1c;
    puStack_2c = (undefined4 *)0x519c4ad7;
    ppuStack_30 = (undefined4 **)0xb410ff;
    cVar2 = (*(code *)(*ppuStack_20)[9])((void *)(ppuStack_20));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      ppuStack_30 = (undefined4 **)0xb41112;
      puVar4 = FUN_0041ea70(puStack_24);
      DAT_01569654 = *puVar4;
    }
    if (ppuStack_28 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_30 = &puStack_24;
    puStack_34 = (undefined4 *)0x519c4ad9;
    ppuStack_38 = (undefined4 **)0xb4113b;
    cVar2 = (*(code *)(*ppuStack_28)[9])((void *)(ppuStack_28));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_2c + 0x12) == 0xd)) {
      ppuStack_38 = (undefined4 **)0xb4114e;
      puVar4 = FUN_0041ea70(puStack_2c);
      DAT_0156965c = *puVar4;
    }
    if (ppuStack_30 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_38 = &puStack_2c;
    puStack_3c = (undefined4 *)0xd19da711;
    ppuStack_40 = (undefined4 **)0xb41177;
    cVar2 = (*(code *)(*ppuStack_30)[9])((void *)(ppuStack_30));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_34 + 0x12) == 0xd)) {
      ppuStack_40 = (undefined4 **)0xb4118a;
      puVar4 = FUN_0041ea70(puStack_34);
      _DAT_015695f0 = *puVar4;
    }
    if (ppuStack_38 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_40 = &puStack_34;
    puStack_44 = (undefined4 *)0x31b02eea;
    ppuStack_48 = (undefined4 **)0xb411b3;
    cVar2 = (*(code *)(*ppuStack_38)[9])((void *)(ppuStack_38));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_3c + 0x12) == 0xd)) {
      ppuStack_48 = (undefined4 **)0xb411c6;
      puVar4 = FUN_0041ea70(puStack_3c);
      _DAT_015695f4 = *puVar4;
    }
    if (ppuStack_40 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_48 = &puStack_3c;
    puStack_4c = (undefined4 *)0xd1b02eec;
    ppuStack_50 = (undefined4 **)0xb411ef;
    cVar2 = (*(code *)(*ppuStack_40)[9])((void *)(ppuStack_40));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_44 + 0x12) == 0xd)) {
      ppuStack_50 = (undefined4 **)0xb41202;
      puVar4 = FUN_0041ea70(puStack_44);
      DAT_01569678 = *puVar4;
    }
    if (ppuStack_48 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_50 = &puStack_44;
    puStack_54 = (undefined4 *)0x51d13278;
    ppuStack_58 = (undefined4 **)0xb4122b;
    cVar2 = (*(code *)(*ppuStack_48)[9])((void *)(ppuStack_48));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_4c + 0x12) == 0xd)) {
      ppuStack_58 = (undefined4 **)0xb4123e;
      puVar4 = FUN_0041ea70(puStack_4c);
      DAT_01569680 = *puVar4;
    }
    if (ppuStack_50 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_58 = &puStack_4c;
    puStack_5c = (undefined4 *)0x31d2512f;
    ppuStack_60 = (undefined4 **)0xb41267;
    cVar2 = (*(code *)(*ppuStack_50)[9])((void *)(ppuStack_50));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_54 + 0x12) == 0xd)) {
      ppuStack_60 = (undefined4 **)0xb4127a;
      puVar4 = FUN_0041ea70(puStack_54);
      _DAT_01569684 = *puVar4;
    }
    if (ppuStack_58 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_60 = &puStack_54;
    puStack_64 = (undefined4 *)0x11d27e35;
    ppuStack_68 = (undefined4 **)0xb412a3;
    cVar2 = (*(code *)(*ppuStack_58)[9])((void *)(ppuStack_58));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_5c + 0x12) == 0xd)) {
      ppuStack_68 = (undefined4 **)0xb412b6;
      puVar4 = FUN_0041ea70(puStack_5c);
      _DAT_01569688 = *puVar4;
    }
    if (ppuStack_60 == (undefined4 **)0x0) {
      return;
    }
    ppuStack_68 = &puStack_5c;
    puStack_6c = (undefined4 *)0x11d39e51;
    cVar2 = (*(code *)(*ppuStack_60)[9])((void *)(ppuStack_60));
    if ((cVar2 != '\0') && (*(short *)((int)puStack_64 + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_64);
      _DAT_0156968c = *puVar4;
    }
    if (ppuStack_68 == (undefined4 **)0x0) {
      return;
    }
    cVar2 = (*(code *)(*ppuStack_68)[9])((void *)(ppuStack_68), 0x11d3a085);
    if ((cVar2 != '\0') && (*(short *)((int)puStack_6c + 0x12) == 0xd)) {
      puVar4 = FUN_0041ea70(puStack_6c);
      _DAT_01569690 = *puVar4;
    }
    if (&stack0x00000000 == (undefined1 *)0x64) {
      return;
    }
    cVar2 = (*(code *)puStack_64[9])(0xb1d3a61b,&puStack_6c);
    if ((cVar2 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      piStack_18 = (int *)0xb41362;
      puVar4 = FUN_0041ea70(unaff_ESI);
      _DAT_01569694 = *puVar4;
    }
  }
  if (ppiStack_10 != (int **)0x0) {
    piStack_18 = (int *)0xb4137d;
    (*(code *)(*ppiStack_10)[1])((void *)(ppiStack_10));
  }
  return;
}
#undef puStack_6c
#undef ppuStack_68
#undef puStack_64
#undef ppuStack_60
#undef puStack_5c
#undef ppuStack_58
#undef puStack_54
#undef ppuStack_50
#undef puStack_4c
#undef ppuStack_48
#undef puStack_44
#undef ppuStack_40
#undef puStack_3c
#undef ppuStack_38
#undef puStack_34
#undef ppuStack_30
#undef puStack_2c
#undef ppuStack_28
#undef puStack_24
#undef ppuStack_20
#undef puStack_1c
#undef piStack_18
#undef puStack_14
#undef ppiStack_10
#undef local_8
#undef DAT_01569650
#undef DAT_01569654
#undef DAT_0156965c
#undef DAT_01569678
#undef DAT_01569680
#undef _DAT_015695f0
#undef _DAT_015695f4
#undef _DAT_0156964c
#undef _DAT_01569684
#undef _DAT_01569688
#undef _DAT_0156968c
#undef _DAT_01569690
#undef _DAT_01569694
#define DAT_01569650 (*(undefined4 *)GIMG(0x1569650))
#define DAT_01569654 (*(undefined4 *)GIMG(0x1569654))
#define DAT_0156965c (*(undefined4 *)GIMG(0x156965c))
#define DAT_01569678 (*(undefined4 *)GIMG(0x1569678))
#define DAT_01569680 (*(undefined4 *)GIMG(0x1569680))

// FUN_00b41390 @ 0x00b41390
/* GHIDRA-STUB: body failed to compile as C: incompatible types when assigning to type 'float' from type 'undefined4 *' {aka 'unsigned int *'} @@ if ((sVar1 == 0xd) || (DAT_015695f8 = DAT_015d9c6c, sVar1 == 0x10)) { */
undefined4 FUN_00b41390_ghidra(void *this, int *param_1)
{
  ghidra_unimplemented("FUN_00b41390_ghidra");
  return (undefined4)0;
}
#if 0
  short sVar1;
  int *piVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  undefined4 *unaff_EBX;
  
  piVar2 = param_1;
  FUN_00b51460(param_1);
  FUN_00b4d930((int)this);
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x21859677,&param_1), cVar3 == '\0')) {
    uVar4 = 0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 1) || (uVar4 = DAT_015d9c70, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar4 = *(undefined1 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar4 = *(undefined1 *)*param_1;
      }
    }
  }
  *(undefined1 *)((int)this + 0x31) = uVar4;
  *(undefined1 *)((int)this + 0x32) = 1;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xc03f2383,&param_1), cVar3 == '\0')) {
    uVar5 = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (uVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xa8) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xa098ae0a,&param_1), cVar3 == '\0')) {
    uVar5 = 0x3c23d70a;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (uVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xac) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xfb8c381c,&param_1), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (uVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xb0) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x96b2b086,&param_1), cVar3 == '\0')) {
    uVar5 = 10;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 9) || (uVar5 = DAT_015d9c68, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xb8) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x182b28da,&param_1), cVar3 == '\0')) {
    uVar5 = 0x40000000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (uVar5 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        uVar5 = *(undefined4 *)*param_1;
      }
    }
  }
  *(undefined4 *)(DAT_0167eb70 + 0xb4) = uVar5;
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x45b2dc22,&param_1), cVar3 == '\0')) {
    _DAT_015695fc = 0x42c80000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_015695fc = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_015695fc = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_015695fc = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x85a22616,&param_1), cVar3 == '\0')) {
    _DAT_0167eb78 = 0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0167eb78 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_0167eb78 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_0167eb78 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xb06ebb0e,&param_1), cVar3 == '\0')) {
    DAT_015695f8 = 0;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (DAT_015695f8 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        DAT_015695f8 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        DAT_015695f8 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x1cd0a1f,&param_1), cVar3 == '\0')) {
    _DAT_0167eb7c = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0167eb7c = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_0167eb7c = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_0167eb7c = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xd087a9d6,&param_1), cVar3 == '\0')) {
    _DAT_0167eb80 = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0167eb80 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_0167eb80 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_0167eb80 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 == (int *)0x0) ||
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0xaf48a431,&param_1), cVar3 == '\0')) {
    _DAT_0167eb84 = 0x3f800000;
  }
  else {
    sVar1 = *(short *)((int)param_1 + 0x12);
    if ((sVar1 == 0xd) || (_DAT_0167eb84 = DAT_015d9c6c, sVar1 == 0x10)) {
      if ((*(byte *)(param_1 + 4) & 0x30) == 0) {
        _DAT_0167eb84 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)param_1);
      }
      else {
        _DAT_0167eb84 = *(undefined4 *)*param_1;
      }
    }
  }
  if ((piVar2 != (int *)0x0) &&
     (cVar3 = (**(code **)(*piVar2 + 0x24))(0x617d0eea,&param_1), cVar3 != '\0')) {
    sVar1 = *(short *)((int)unaff_EBX + 0x12);
    if ((sVar1 != 0xd) && (sVar1 != 0x10)) {
      _DAT_01569648 = DAT_015d9c6c;
      return;
    }
    if ((*(byte *)(unaff_EBX + 4) & 0x30) == 0) {
      _DAT_01569648 = *(undefined4 *)(-(uint)(sVar1 != 0) & (uint)unaff_EBX);
      return;
    }
    _DAT_01569648 = *(undefined4 *)*unaff_EBX;
    return;
  }
  _DAT_01569648 = 0x42480000;
  return;
#endif

// FUN_0131d6b0 @ 0x0131d6b0 (SporeApp(V2).c:2449614) [code_label, frame]
void FUN_0131d6b0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00693090();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mPhysicsMode";
  local_3c[1] = (char *)0x49309fd;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01569a10;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_01373aa0 @ 0x01373aa0 (SporeApp(V2).c:2468950) [frame]
void FUN_01373aa0(void)
{
  GHIDRA_FRAME(0x40);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  local_40[4] = 0;
  local_40[5] = 0;
  local_40[6] = 0;
  local_40[7] = 0;
  local_40[8] = 0;
  local_40[9] = 0;
  local_40[10] = 0;
  local_40[0xb] = 0;
  local_40[0xc] = 0;
  local_40[0xd] = 0;
  local_40[0xe] = 0;
  local_40[0xf] = 0;
  puVar2 = local_40;
  puVar3 = &DAT_016b0dd8;
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_40
