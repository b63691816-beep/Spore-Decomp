// Размещение по эвристике имени/темы (уверенность: низкая - отдельного HighLOD-файла нет, кладу к LowLOD-соседу) - ТРЕБУЕТ ПРОВЕРКИ
// Кандидаты в методы cSPSimPlanetHighLOD - найдены по совпадению строки в decompile
// с именем поля класса (mFieldName-конвенция). Имя МЕТОДА не восстановлено,
// только класс-владелец. Проверить вручную перед использованием.

// голосов по совпадению имени поля: 2
void FUN_01399a30(void)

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
  puVar3 = &DAT_016db3f4;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] EA::Audio::System::IsLocked - see headers/EA/Audio/System.h
// [PDB] authentic signature: thiscall bool8 (this: EA::Audio::System *; void)
// [PDB] EA::Audio::System::IsLocked - see headers/EA/Audio/System.h
// [PDB] authentic signature: thiscall bool8 (this: EA::Audio::System *; void)
bool8 EA::Audio::System::IsLocked(EA::Audio::System *void)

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
  puVar3 = &DAT_016db444;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

// [PDB] eastl::fixed_hashtable_allocator<22,12,20,4,0,1>::fixed_hashtable_allocator<22,12,20,4,0,1> - see headers/eastl/fixed_hashtable_allocator_22_12_20_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hashtable_allocator<22,12,20,4,0,1> *; void *, void *)
// [PDB] eastl::fixed_hashtable_allocator<22,12,20,4,0,1>::fixed_hashtable_allocator<22,12,20,4,0,1> - see headers/eastl/fixed_hashtable_allocator_22_12_20_4_0_1_.h
// [PDB] authentic signature: thiscall void (this: eastl::fixed_hashtable_allocator<22,12,20,4,0,1> *; void *, void *)
void eastl::fixed_hashtable_allocator_22_12_20_4_0_1_::fixed_hashtable_allocator_22_12_20_4_0_1(void)

{
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
  char *local_3c [6];
  undefined4 local_24;
  undefined4 local_20;
  undefined1 *local_1c;
  undefined1 *local_18;
  undefined1 *local_14;
  undefined1 *local_10;
  code *local_c;
  code *local_8;
  undefined1 *local_4;
  
  local_3c[0] = "mSimulationStepTime";
  local_3c[1] = (char *)0x2250904;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x20;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b6160;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mColonyUpdateStepTime";
  local_3c[1] = (char *)0x2250905;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00693090;
  local_c = SP::cCity::CityHallArrow;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_00675ca0;
  local_3c[2] = (char *)0x24;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015b619c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}

