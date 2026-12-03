// [PDB] SP::cCitySimulator::DetermineOrderOfCityAppearance - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; cSPVector3 *)
// [PDB] SP::cCitySimulator::DetermineOrderOfCityAppearance - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; cSPVector3 *)
int __cdecl __thiscall SP::cCitySimulator::DetermineOrderOfCityAppearance(int param_1)

{
  int iVar1;
  int local_8;
  
  if (param_1 == 0) {
    local_8 = 0;
  }
  else {
    local_8 = param_1;
    iVar1 = *(int *)(param_1 + 0x33c);
    if (*(int *)(param_1 + 0x33c) != 0) {
      while (local_8 = iVar1, *(int *)(local_8 + 0x33c) != 0) {
        iVar1 = *(int *)(local_8 + 0x33c);
      }
    }
  }
  return local_8;
}

// [PDB] SP::cCitySimulator::OnTick - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; uint64)
// [PDB] SP::cCitySimulator::OnTick - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; uint64)
void __cdecl __thiscall SP::cCitySimulator::OnTick(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_00435e90();
  FUN_00435ed0(param_1,uVar1);
  return;
}

// [PDB] SP::cCitySimulator::OnTick - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; uint64)
// [PDB] SP::cCitySimulator::OnTick - see headers/SP/cCitySimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCitySimulator *; uint64)
uint __cdecl __thiscall SP::cCitySimulator::OnTick(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  ushort local_40;
  short local_3e;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_2c [9];
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar1 = (int *)FUN_0067ddd0();
  uVar2 = (**(code **)(*piVar1 + 0x2c))(param_1,0,&local_8);
  if ((uVar2 & 0xff) == 0) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    FUN_00434040(&local_40);
    if (param_2 != 0) {
      local_3c = *(undefined4 *)(param_2 + 0x48);
      local_38 = *(undefined4 *)(param_2 + 0x4c);
      local_34 = *(undefined4 *)(param_2 + 0x50);
      puVar5 = (undefined4 *)(param_2 + 0x60);
      puVar6 = local_2c;
      /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
      local_40 = local_40 | 6;
      local_3e = local_3e + 2;
      (**(code **)(*local_8 + 0x18))(&local_40);
    }
    uVar3 = (**(code **)(*local_8 + 8))(0);
    if (param_3 == (undefined4 *)0x0) {
      uVar3 = (**(code **)(*local_8 + 4))();
    }
    else {
      *param_3 = local_8;
    }
    uVar2 = CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2;
}

