/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00eb2470 @ 0x00eb2470 (SporeApp(V2).c:1700158) [ci_lift, vcall_unknown_this]
void FUN_00eb2470_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014885b8;
  param_1[1] = &PTR_LAB_01488598;
  param_1[2] = &PTR_LAB_01488588;
  param_1[3] = &PTR_LAB_01488578;
  param_1[4] = &PTR_LAB_01488568;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  param_1[4] = &PTR_FUN_013ec458;
  param_1[3] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_purecall_013eb938;
  param_1[1] = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00eb2520 @ 0x00eb2520 (SporeApp(V2).c:1700185) [code_label, vcall_this]
undefined4 FUN_00eb2520(void *this, int *param_1)
{
  extern uint LAB_00eb7010();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x50))((void *)(param_1));
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x20))((void *)(piVar1), 0x40546d5,&LAB_00eb7010);
  }
  piVar1 = (int *)SP_ModelManager();
  piVar2 = (int *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x487b104,0,0);
  piVar1 = *(int **)((int)this + 0x1c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0x1c) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)SP_LightingManager();
  piVar3 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x487b104,0,0);
  piVar1 = *(int **)((int)this + 0x20);
  piVar2 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      piVar2 = (int *)(**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x20) = piVar3;
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// FUN_00eb25d0 @ 0x00eb25d0 (SporeApp(V2).c:1700226) [vcall_this]
undefined4 FUN_00eb25d0(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP_ModelManager();
  uVar2 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x487b104);
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1c) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00eb2c70 @ 0x00eb2c70 (SporeApp(V2).c:1700286) [vcall_this]
void FUN_00eb2c70(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if (*(int **)(param_1 + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x18) + 0xc))((void *)(*(int *)(param_1 + 0x18)), 1);
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = (int *)SP_ModelManager();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 0x3fbae24);
  (**(code **)(*piVar1 + 0xbc))((void *)(piVar1), 0x3f800000);
  iVar3 = param_1 + 0xc;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x4065b23,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x49ce8fc,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x462ade4,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x49102f1,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x4ebac98,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x4ebaca5,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x5272ace,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x44f1189,0xffffd8f1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), iVar3,0x48a74e4,0xffffd8f1);
  piVar1 = (int *)FUN_0067de00();
  (**(code **)(*piVar1 + 0x88))((void *)(piVar1), 0);
  pvVar2 = (void *)FUN_00b3d350();
  FUN_00b8c0f0(pvVar2);
  piVar1 = (int *)FUN_0067ddd0();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x5c))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  piVar1 = (int *)SP_Renderer();
  (**(code **)(*piVar1 + 0x50))((void *)(piVar1), 0xd);
  piVar1 = (int *)FUN_0067ddd0();
  iVar3 = (**(code **)(*piVar1 + 0xa0))((void *)(piVar1));
  uVar4 = DAT_016c726c ^ 0x80000000;
  uVar5 = DAT_016c7270 ^ 0x80000000;
  *(uint *)(iVar3 + 0xd8) = DAT_016c7268 ^ 0x80000000;
  *(uint *)(iVar3 + 0xdc) = uVar4;
  *(uint *)(iVar3 + 0xe0) = uVar5;
  *(undefined4 *)(iVar3 + 0xe4) = 0;
  return;
}

// FUN_00eb2e70 @ 0x00eb2e70 (SporeApp(V2).c:1700347) [vcall_this]
void FUN_00eb2e70(int *param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x48,&DAT_013ebc58,0);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_00eb28e0(puVar1);
  }
  (**(code **)(*param_1 + 0x20))((void *)(param_1), uVar2,0x8916f92d,"GameCinematics");
  return;
}
