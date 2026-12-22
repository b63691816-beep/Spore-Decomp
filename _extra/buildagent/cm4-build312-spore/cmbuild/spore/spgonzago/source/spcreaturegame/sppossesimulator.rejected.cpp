// [PDB] SP::cPosseSimulator::ProcessAvatarStimulus - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cPosseSimulator *; uint64)
// [PDB] SP::cPosseSimulator::ProcessAvatarStimulus - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cPosseSimulator *; uint64)
void __cdecl __thiscall SP::cPosseSimulator::ProcessAvatarStimulus(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined *puVar3;
  void *pvVar4;
  void *pvVar5;
  
  pvVar5 = (void *)0x0;
  pvVar4 = (void *)0x0;
  if ((param_1 != (undefined4 *)0x0) &&
     (puVar1 = (undefined4 *)*param_1, puVar1 != (undefined4 *)0x0)) {
    uVar2 = puVar1[0x91];
    puVar3 = (undefined *)puVar1[0x93];
    if (param_2 != (undefined4 *)0x0) {
      pvVar5 = (void *)*param_2;
    }
    if (param_3 != (undefined4 *)0x0) {
      pvVar4 = (void *)*param_3;
    }
    FUN_0086c2b0(puVar1,pvVar5,pvVar4);
    if (pvVar5 != (void *)0x0) {
      FUN_0086aaa0((int)puVar1,(int)pvVar5,0x4000,-1);
      eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(pvVar5,puVar3,uVar2);
      *param_2 = 0;
    }
    if (pvVar4 != (void *)0x0) {
      FUN_0086aaa0((int)puVar1,(int)pvVar4,0x4000,-1);
      eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(pvVar4,puVar3,uVar2);
      *param_3 = 0;
    }
    eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(puVar1,puVar3,uVar2);
    *param_1 = 0;
  }
  return;
}

// [PDB] SP::cPosseSimulator::Instance - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: near_c SP::cPosseSimulator * (void)
// [PDB] SP::cPosseSimulator::Instance - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: near_c SP::cPosseSimulator * (void)
void __cdecl __thiscall SP::cPosseSimulator::Instance(int param_1)

{
  if (param_1 != 0) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x400;
  }
  return;
}

// [PDB] SP::cPosseSimulator::Instance - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: near_c SP::cPosseSimulator * (void)
// [PDB] SP::cPosseSimulator::Instance - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: near_c SP::cPosseSimulator * (void)
void __cdecl __thiscall SP::cPosseSimulator::Instance(int param_1)

{
  *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 0x4000;
  *(uint *)(param_1 + 0x6c) = *(uint *)(param_1 + 0x6c) & 0xffffffbf;
  return;
}

// [PDB] SP::cPosseSimulator::GetPossePosition - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall SP::cPosseSimulator::cPosseSlot * (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *, cSPVector3 *)
// [PDB] SP::cPosseSimulator::GetPossePosition - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall SP::cPosseSimulator::cPosseSlot * (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *, cSPVector3 *)
void __cdecl __thiscall SP::cPosseSimulator::GetPossePosition(int *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 9) == '\x10') {
    puVar1 = param_2;
    for (iVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar1 = *param_2;
      param_2 = param_2 + 2;
      puVar1 = puVar1 + 1;
    }
    *(undefined1 *)((int)param_1 + 9) = 8;
    *(byte *)((int)param_1 + 0xb) = *(byte *)((int)param_1 + 10) * '\b';
    param_1[1] = (uint)*(byte *)((int)param_1 + 10) * *param_1;
  }
  return;
}

// [PDB] SP::cPosseSimulator::GetPossePosition - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall SP::cPosseSimulator::cPosseSlot * (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *, cSPVector3 *)
// [PDB] SP::cPosseSimulator::GetPossePosition - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall SP::cPosseSimulator::cPosseSlot * (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *, cSPVector3 *)
void __cdecl __thiscall SP::cPosseSimulator::GetPossePosition(int *param_1,int param_2)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar4 = (undefined1 *)(param_1[1] + param_2);
      puVar5 = puVar4;
      if (iVar6 != 0) {
        do {
          uVar2 = puVar4[-1];
          puVar5[-1] = puVar4[-2];
          puVar5[-2] = puVar4[-3];
          puVar1 = puVar4 + -4;
          puVar4 = puVar4 + -4;
          puVar5[-3] = *puVar1;
          iVar6 = iVar6 + -1;
          puVar5[-4] = uVar2;
          puVar5 = puVar5 + -4;
        } while (iVar6 != 0);
        return;
      }
    }
    else {
      puVar4 = (undefined1 *)(param_1[1] + param_2);
      puVar5 = puVar4;
      if (iVar6 != 0) {
        do {
          uVar2 = puVar4[-1];
          uVar3 = puVar4[-2];
          puVar5[-1] = puVar4[-3];
          puVar5[-2] = puVar4[-4];
          puVar5[-3] = puVar4[-5];
          puVar5[-4] = puVar4[-6];
          puVar5[-5] = puVar4[-7];
          puVar1 = puVar4 + -8;
          puVar4 = puVar4 + -8;
          puVar5[-6] = *puVar1;
          puVar5[-7] = uVar2;
          iVar6 = iVar6 + -1;
          puVar5[-8] = uVar3;
          puVar5 = puVar5 + -8;
        } while (iVar6 != 0);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar4 = (undefined1 *)(param_1[1] + param_2);
      puVar5 = puVar4;
      if (iVar6 != 0) {
        do {
          uVar2 = puVar4[-1];
          puVar1 = puVar4 + -2;
          puVar4 = puVar4 + -2;
          puVar5[-1] = *puVar1;
          iVar6 = iVar6 + -1;
          puVar5[-2] = uVar2;
          puVar5 = puVar5 + -2;
        } while (iVar6 != 0);
        return;
      }
    }
    else {
      puVar5 = (undefined1 *)(param_1[1] + param_2);
      puVar4 = puVar5;
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        uVar2 = puVar5[-1];
        uVar3 = puVar5[-2];
        puVar4[-1] = puVar5[-3];
        puVar1 = puVar5 + -4;
        puVar5 = puVar5 + -4;
        puVar4[-2] = *puVar1;
        puVar4[-3] = uVar2;
        puVar4 = puVar4 + -4;
        *puVar4 = uVar3;
      }
    }
  }
  return;
}

// [PDB] SP::cPosseSimulator::GetPossePosition - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall SP::cPosseSimulator::cPosseSlot * (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *, cSPVector3 *)
// [PDB] SP::cPosseSimulator::GetPossePosition - see headers/SP/cPosseSimulator.h
// [PDB] authentic signature: thiscall SP::cPosseSimulator::cPosseSlot * (this: SP::cPosseSimulator *; SP::cSPCreatureAnimal *, cSPVector3 *)
void __cdecl __thiscall SP::cPosseSimulator::GetPossePosition(int *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  
  iVar6 = *param_1;
  if ((char)param_1[2] == '\x06') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      iVar2 = param_1[1] + param_2;
      if (iVar6 != 0) {
        do {
          pcVar3 = (char *)(iVar2 + -1);
          iVar2 = iVar2 + -4;
          iVar6 = iVar6 + -1;
          *pcVar3 = -1 - *pcVar3;
        } while (iVar6 != 0);
        return;
      }
    }
    else {
      iVar2 = param_1[1] + param_2;
      if (iVar6 != 0) {
        do {
          *(char *)(iVar2 + -1) = -1 - *(char *)(iVar2 + -1);
          iVar6 = iVar6 + -1;
          *(char *)(iVar2 + -2) = -1 - *(char *)(iVar2 + -2);
          iVar2 = iVar2 + -8;
        } while (iVar6 != 0);
        return;
      }
    }
  }
  else if ((char)param_1[2] == '\x04') {
    if (*(char *)((int)param_1 + 9) == '\b') {
      puVar4 = (undefined1 *)(param_1[1] + param_2);
      puVar5 = puVar4;
      if (iVar6 != 0) {
        do {
          puVar5[-1] = -1 - puVar4[-1];
          puVar1 = puVar4 + -2;
          puVar4 = puVar4 + -2;
          iVar6 = iVar6 + -1;
          puVar5[-2] = *puVar1;
          puVar5 = puVar5 + -2;
        } while (iVar6 != 0);
        return;
      }
    }
    else {
      iVar2 = param_1[1] + param_2;
      for (; iVar6 != 0; iVar6 = iVar6 + -1) {
        *(char *)(iVar2 + -1) = -1 - *(char *)(iVar2 + -1);
        *(char *)(iVar2 + -2) = -1 - *(char *)(iVar2 + -2);
        iVar2 = iVar2 + -4;
      }
    }
  }
  return;
}

