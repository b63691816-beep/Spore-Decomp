// Кандидаты в методы cSPSpaceInventory - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 1
void FUN_01353770(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  code *local_14;
  code *local_10;
  undefined1 *local_c;
  undefined1 *local_8;
  code *local_4;
  
  local_3c[0] = "mInventoryItems";
  local_3c[1] = (char *)0x21ffbe8;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00c87f80;
  local_14 = FUN_00c87c00;
  local_10 = anonymous_namespace_::ParsePaintUnsigned;
  local_c = &LAB_00692fb0;
  local_8 = &LAB_00c875f0;
  local_4 = SP::cSPEditorLimbJoint::GetRightVector;
  local_3c[2] = (char *)0x34;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01579ed8;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] nSPCreatureAnim::dynamics_walking::AdjustGroupPhaseOnStart - see headers/nSPCreatureAnim/dynamics_walking.h
// [PDB] authentic signature: thiscall void (this: nSPCreatureAnim::dynamics_walking *; nSPCreatureAnim::creature_instance_data *)
// [PDB] nSPCreatureAnim::dynamics_walking::AdjustGroupPhaseOnStart - see headers/nSPCreatureAnim/dynamics_walking.h
// [PDB] authentic signature: thiscall void (this: nSPCreatureAnim::dynamics_walking *; nSPCreatureAnim::creature_instance_data *)
void nSPCreatureAnim::dynamics_walking::AdjustGroupPhaseOnStart(void)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 local_24 [9];
  
  local_24[0] = 0;
  local_24[1] = 0;
  local_24[2] = 0;
  local_24[3] = 0;
  local_24[4] = 0;
  local_24[5] = 0;
  local_24[6] = 0;
  local_24[7] = 0;
  local_24[8] = 0;
  puVar2 = local_24;
  puVar3 = &DAT_01695254;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

