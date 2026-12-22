// [PDB] SP::cCity::GetTurrets - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall const eastl::fixed_vector<EA::AutoRefCount<SP::cTurret>,32,1> * (this: const SP::cCity *; void)
// [PDB] SP::cCity::GetTurrets - see headers/SP/cCity.h
// [PDB] authentic signature: thiscall const eastl::fixed_vector<EA::AutoRefCount<SP::cTurret>,32,1> * (this: const SP::cCity *; void)
undefined4 __thiscall __thiscall SP::cCity::GetTurrets(void *this,undefined4 *param_1,undefined2 *param_2)

{
  uint in_EAX;
  undefined4 uVar1;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 8,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined2 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cColonySimulator::GetDesiredNumBuildingsAndTurrets - see headers/SP/cColonySimulator.h
// [PDB] authentic signature: near_c void (int, int *, int *, int *, int *, int *)
// [PDB] SP::cColonySimulator::GetDesiredNumBuildingsAndTurrets - see headers/SP/cColonySimulator.h
// [PDB] authentic signature: near_c void (int, int *, int *, int *, int *, int *)
undefined4 __thiscall __thiscall SP::cColonySimulator::GetDesiredNumBuildingsAndTurrets(void *this,undefined4 *param_1,undefined4 *param_2)

{
  uint in_EAX;
  undefined4 uVar1;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    FUN_00895250(&local_8,param_1,param_1 + 6,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = FUN_00895810(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cColonySimulator::DetermineCityGrowth - see headers/SP/cColonySimulator.h
// [PDB] authentic signature: near_c int (SP::cCity *, EA::COM::InterfaceId *)
// [PDB] SP::cColonySimulator::DetermineCityGrowth - see headers/SP/cColonySimulator.h
// [PDB] authentic signature: near_c int (SP::cCity *, EA::COM::InterfaceId *)
undefined4 __thiscall __thiscall SP::cColonySimulator::DetermineCityGrowth(void *this,float *param_1,float param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  uint3 uVar3;
  double dVar4;
  
  if ((*(int *)((int)this + 0x24) != 6) && (*(int *)((int)this + 0x24) != 4)) {
    uVar2 = SP::cSPPlayerInventory::LoadToolData(this,(byte *)"normal");
    uVar3 = (uint3)((uint)uVar2 >> 8);
    if ((char)uVar2 != '\0') {
      *param_1 = param_2;
      return CONCAT31(uVar3,1);
    }
    return (uint)uVar3 << 8;
  }
  dVar4 = strtod(*(char **)((int)this + 0x10),(char **)0x0);
  pfVar1 = param_1;
  *param_1 = (float)dVar4;
  FUN_00895810(this);
  uVar2 = FUN_008962d0(this,&PTR_DAT_01549808,&param_1);
  if ((char)uVar2 != '\0') {
    *pfVar1 = *pfVar1 * (float)param_1;
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

