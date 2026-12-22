/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c9bf90 @ 0x00c9bf90 (SporeApp(V2).c:1387780)
undefined4 * FUN_00c9bf90(undefined4 *param_1)
{
  undefined4 *this;
  
  FUN_00b18660(param_1);
  this = param_1 + 0xd;
  FUN_00c89630(this);
  FUN_00ac03d0(param_1 + 0x42);
  FUN_00bfd4e0(param_1 + 0x48);
  *param_1 = &PTR_FUN_014744f0;
  param_1[1] = &PTR_LAB_014744dc;
  *this = &PTR_LAB_01474418;
  param_1[0x42] = &PTR_LAB_014743f8;
  param_1[0x48] = &PTR_LAB_01474390;
  param_1[0x7a] = 0;
  param_1[0x7b] = 0;
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  *(undefined1 *)(param_1 + 0x86) = 0;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined1 *)((int)param_1 + 0x221) = 0;
  param_1[0x8a] = 0;
  param_1[0x8b] = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  FUN_00b63890(param_1 + 0x90);
  FUN_00c886d0(this,(float *)&DAT_0157c3b4);
  return param_1;
}

// FUN_00c9c120 @ 0x00c9c120 (SporeApp(V2).c:1387823) [ci_lift, vcall_unknown_this]
void FUN_00c9c120_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_014744f0;
  param_1[1] = &PTR_LAB_014744dc;
  param_1[0xd] = &PTR_LAB_01474418;
  param_1[0x42] = &PTR_LAB_014743f8;
  param_1[0x48] = &PTR_LAB_01474390;
  FUN_00b638b0(param_1 + 0x90);
  if ((int *)param_1[0x8d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8d] + 4))();
  }
  if ((int *)param_1[0x8c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8c] + 4))();
  }
  FUN_00bfcd00(param_1 + 0x48);
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c9c500 @ 0x00c9c500 (SporeApp(V2).c:1387929) [ci_lift, vcall_this]
void FUN_00c9c500_ghidra(void *this, float *param_1)
{
  int *piVar1;
  undefined *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  float10 fVar6;
  
  puVar2 = (undefined *)FUN_00b5b800();
  if ((puVar2 == &DAT_01654c04) && (*(int *)((int)this + 0x200) == 0)) {
    pvVar3 = (void *)FUN_00b3d300();
    piVar4 = FUN_00b20c60(pvVar3,0x2e72cae);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x2e71a5a);
    }
    piVar1 = *(int **)((int)this + 0x200);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *(int **)((int)this + 0x200) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(void **)((int)this + 0x200) != (void *)0x0) {
      FUN_00c3f2d0(*(void **)((int)this + 0x200),(int *)((int)this + -0x34));
    }
  }
  FUN_00c88670(this,param_1);
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c04) {
    pvVar3 = *(void **)((int)this + 0x200);
    fVar6 = (float10)(**(code **)(*(int *)this + 0x70))((void *)(this));
    uVar5 = (**(code **)(*(int *)this + 0x2c))((void *)(this), (float)(fVar6 + fVar6));
    FUN_00c3f160(pvVar3,uVar5);
  }
  if (*(void **)((int)this + 0x1fc) != (void *)0x0) {
    FUN_00c987b0(*(void **)((int)this + 0x1fc),1.68156e-44);
    return;
  }
  return;
}

// FUN_01356230 @ 0x01356230 (SporeApp(V2).c:2463155) [code_label, frame]
void FUN_01356230(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00693150();
  extern uint LAB_00ae3430();
  extern uint LAB_00ae3450();
  extern uint LAB_00ae5720();
  extern uint LAB_00b6f550();
  extern uint LAB_00bca960();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mpTribe";
  local_3c[1] = (char *)0x33e0b60;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00aca090;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x230;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c3d0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mUndamagedModel";
  local_3c[1] = (char *)0x33e0b61;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x20c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c40c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDestructModelHi";
  local_3c[1] = (char *)0x33e0b62;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x200;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c448;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDestructModelLo";
  local_3c[1] = (char *)0x33e0b63;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1e8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c484;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mDestructModelMd";
  local_3c[1] = (char *)0x33e0b64;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ae3430;
  local_14 = &LAB_00ae3450;
  local_10 = (code *)&LAB_00693150;
  local_c = FUN_00695080;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00ae5720;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c4c0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mpHitSphere";
  local_3c[1] = (char *)0x5651e69;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00bd0cb0;
  local_14 = &LAB_00bca960;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f550;
  local_4 = FUN_00ac8050;
  local_3c[2] = (char *)0x234;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157c4fc;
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
