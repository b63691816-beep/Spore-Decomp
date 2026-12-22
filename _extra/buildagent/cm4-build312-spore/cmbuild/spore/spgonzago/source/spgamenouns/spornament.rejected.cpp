// [PDB] SP::cTotemPole::CreateModelForSegment - see headers/SP/cTotemPole.h
// [PDB] authentic signature: thiscall SP::cMWModel * (this: SP::cTotemPole *; unsigned int)
// [PDB] SP::cTotemPole::CreateModelForSegment - see headers/SP/cTotemPole.h
// [PDB] authentic signature: thiscall SP::cMWModel * (this: SP::cTotemPole *; unsigned int)
undefined4 * __cdecl __thiscall SP::cTotemPole::CreateModelForSegment(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar4 = param_2 + -0x1c;
    puVar3 = param_3 + -7;
    *puVar3 = *(undefined4 *)(param_2 + -0x1c);
    piVar1 = *(int **)(param_2 + -0x18);
    piVar2 = (int *)param_3[-6];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_3[-6] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = puVar3;
    param_2 = iVar4;
  } while (iVar4 != param_1);
  return puVar3;
}

// [PDB] SP::cTotemPole::CreateModelForSegment - see headers/SP/cTotemPole.h
// [PDB] authentic signature: thiscall SP::cMWModel * (this: SP::cTotemPole *; unsigned int)
// [PDB] SP::cTotemPole::CreateModelForSegment - see headers/SP/cTotemPole.h
// [PDB] authentic signature: thiscall SP::cMWModel * (this: SP::cTotemPole *; unsigned int)
undefined4 * __cdecl __thiscall SP::cTotemPole::CreateModelForSegment(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x3c;
    puVar2 = param_3 + -0xf;
    *puVar2 = *(undefined4 *)(param_2 + -0x3c);
    SP::cGamePlantManager::InitForGame(param_3 + -0xe,(ushort *)(param_2 + -0x38));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

