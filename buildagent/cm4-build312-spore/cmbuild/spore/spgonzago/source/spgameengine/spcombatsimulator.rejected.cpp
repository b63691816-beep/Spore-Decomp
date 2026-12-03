// [PDB] SP::cCombatSimulator::~cCombatSimulator - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; void)
// [PDB] SP::cCombatSimulator::~cCombatSimulator - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; void)
void * __thiscall __thiscall SP::cCombatSimulator::_cCombatSimulator(void *this,undefined4 *param_1)

{
  FUN_0041cb40(this,param_1);
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return this;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void __fastcall __thiscall SP::cCombatSimulator::OnTick(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
int * __fastcall __thiscall SP::cCombatSimulator::OnTick(int *param_1)

{
  *param_1 = *param_1 + 4;
  if (*param_1 == param_1[2]) {
    param_1[3] = param_1[3] + 4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0x100;
    *param_1 = param_1[1];
  }
  return param_1;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void * __cdecl __thiscall SP::cCombatSimulator::OnTick(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_4c;
  void *local_44;
  undefined4 *local_40;
  
  local_44 = param_3;
  for (local_40 = param_1; local_40 != param_2; local_40 = local_40 + 9) {
    if (local_44 != (void *)0x0) {
      FUN_0041cb40(local_44,local_40);
    }
    local_44 = (void *)((int)local_44 + 0x24);
  }
  for (local_4c = param_1; local_4c != param_2; local_4c = local_4c + 9) {
  }
  return local_44;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void __fastcall __thiscall SP::cCombatSimulator::OnTick(int param_1)

{
  FUN_0042dee0(param_1 + 0x28,0x100,4,0);
  return;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void __cdecl __thiscall SP::cCombatSimulator::OnTick(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  SP::cCombatSimulator::OnTick(param_1,param_2,param_3);
  return;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void * __cdecl __thiscall SP::cCombatSimulator::OnTick(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void *local_48;
  undefined4 *local_44;
  
  local_48 = param_3;
  for (local_44 = param_1; local_44 != param_2; local_44 = local_44 + 0xd) {
    if (local_48 != (void *)0x0) {
      SP::cCombatSimulator::_cCombatSimulator(local_48,local_44);
    }
    local_48 = (void *)((int)local_48 + 0x34);
  }
  return local_48;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
undefined4 * __cdecl __thiscall SP::cCombatSimulator::OnTick(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_4c;
  undefined4 *local_48;
  
  local_4c = param_3;
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0xf) {
    if (local_4c != (undefined4 *)0x0) {
      *local_4c = *local_48;
      FUN_0040ce80(local_4c + 1,(undefined2 *)(local_48 + 1));
    }
    local_4c = local_4c + 0xf;
  }
  return local_4c;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
undefined4 * __cdecl __thiscall SP::cCombatSimulator::OnTick(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}

// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
// [PDB] SP::cCombatSimulator::OnTick - see headers/SP/cCombatSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cCombatSimulator *; uint64)
void * __cdecl __thiscall SP::cCombatSimulator::OnTick(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0xd) {
    if (param_3 != (void *)0x0) {
      SP::cCombatSimulator::_cCombatSimulator(param_3,param_1);
    }
    param_3 = (void *)((int)param_3 + 0x34);
  }
  return param_3;
}

