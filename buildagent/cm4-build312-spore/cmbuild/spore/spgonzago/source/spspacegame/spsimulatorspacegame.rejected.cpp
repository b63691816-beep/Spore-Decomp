// [PDB] SP::cSPSimulatorSpaceGame::GalaxyContextActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::GalaxyContextActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::GalaxyContextActivate(float *param_1,float *param_2,undefined4 *param_3,undefined1 *param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = FUN_008a4900(param_1);
  uVar3 = FUN_008a4900(param_2);
  if ((int)uVar2 < (int)uVar3) {
    iVar4 = 0;
    do {
      pbVar1 = (byte *)((int)&local_10 + iVar4);
      iVar4 = iVar4 + 1;
      *pbVar1 = (pbVar1[(int)param_3 - (int)&local_10] ^ 1) & 3;
      uVar5 = uVar2;
    } while (iVar4 < 0x10);
  }
  else {
    uVar5 = uVar3;
    if (uVar2 == uVar3) {
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      local_4 = 0;
      uVar3 = uVar2;
    }
    else {
      local_10 = *param_3;
      local_c = param_3[1];
      local_8 = param_3[2];
      local_4 = param_3[3];
      uVar3 = uVar2;
    }
  }
  FUN_008a4990(param_4,uVar5,uVar3);
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::PlanetContextActivate(int param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  
  if ((param_1 != 0) && ((*(int *)(param_1 + 4) != param_2 || (*(int *)(param_1 + 8) != param_3))))
  {
    uVar1 = *(uint *)(param_1 + 0x1c);
    *(int *)(param_1 + 4) = param_2;
    *(int *)(param_1 + 8) = param_3;
    iVar2 = FUN_008d16d0(param_2 << 6,uVar1);
    *(int *)(param_1 + 0xc) = iVar2;
    iVar2 = FUN_008d16d0(param_3 << 6,uVar1);
    *(int *)(param_1 + 0x10) = iVar2;
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleInputControllerMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleInputControllerMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleInputControllerMessage(int *param_1)

{
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[0xcb]);
    FUN_008d1440(*param_1,param_1[0xcd]);
    FUN_008d1440(*param_1,param_1[0xcf]);
    FUN_008d1440(*param_1,param_1[0xd1]);
    FUN_008d1440(*param_1,param_1[0xd6]);
    FUN_008d1440(*param_1,param_1[0xd7]);
    FUN_008d1440(*param_1,param_1[0xd8]);
    FUN_008d1440(*param_1,param_1[0xd9]);
    FUN_008d1440(*param_1,param_1[0xda]);
    FUN_008d1440(*param_1,param_1[0xdb]);
    FUN_008d1440(*param_1,param_1[0xdc]);
    FUN_008d1440(*param_1,param_1[0xdd]);
    FUN_008d1440(*param_1,param_1[0xb0]);
    FUN_008d1440(*param_1,param_1[0xb2]);
    FUN_008d1440(*param_1,param_1[0xb4]);
    FUN_008d1440(*param_1,param_1[0xb6]);
    FUN_008d1440(*param_1,param_1[0xb8]);
    FUN_008d1440(*param_1,param_1[0xba]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::ChaseFromSolarToGalaxy - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::ChaseFromSolarToGalaxy - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
uint __cdecl __thiscall SP::cSPSimulatorSpaceGame::ChaseFromSolarToGalaxy(undefined4 param_1,uint param_2,int param_3)

{
  uint uVar1;
  
  if ((int)param_2 < 0) {
    uVar1 = -((param_3 - param_2) + 0x20 & 0xffffffc0);
  }
  else {
    uVar1 = param_2 + 0x20 + param_3 & 0xffffffc0;
  }
  if (((int)(uVar1 ^ param_2) < 0) && (param_2 != 0)) {
    uVar1 = 0;
  }
  return uVar1;
}

// [PDB] SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
// [PDB] SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
byte * __cdecl __thiscall SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs(int param_1,int *param_2,int param_3,uint param_4)

{
  int *piVar1;
  ushort uVar2;
  short sVar3;
  ushort uVar4;
  byte *pbVar5;
  uint uVar6;
  int iVar7;
  
  uVar2 = *(ushort *)(param_1 + 0x18);
  pbVar5 = (byte *)(uint)uVar2;
  sVar3 = *(short *)(param_1 + 0x40);
  uVar4 = *(ushort *)(param_1 + 0x1a);
  if (sVar3 == 0x4000) {
    if (uVar2 != 0) {
      piVar1 = (int *)(*param_2 + param_3 * 4);
      iVar7 = FUN_008d1670(param_4,uVar2);
      *piVar1 = *piVar1 + iVar7;
      pbVar5 = (byte *)(param_2[10] + param_3);
      *pbVar5 = *pbVar5 | 1;
    }
    if (uVar4 != 0) {
      piVar1 = (int *)(param_2[1] + param_3 * 4);
      iVar7 = FUN_008d1670(param_4,uVar4);
      *piVar1 = *piVar1 + iVar7;
      pbVar5 = (byte *)param_2[10];
      pbVar5[param_3] = pbVar5[param_3] | 2;
    }
  }
  else {
    if (uVar2 != 0) {
      piVar1 = (int *)(*param_2 + param_3 * 4);
      uVar6 = FUN_008d16d0((int)(short)uVar2 << 4,(int)sVar3);
      iVar7 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(param_4,uVar6);
      *piVar1 = *piVar1 + (iVar7 + 4 >> 4);
      pbVar5 = (byte *)(param_2[10] + param_3);
      *pbVar5 = *pbVar5 | 1;
    }
    if (uVar4 != 0) {
      piVar1 = (int *)(param_2[1] + param_3 * 4);
      uVar6 = FUN_008d16d0((int)(short)uVar4 << 4,(int)sVar3);
      iVar7 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(param_4,uVar6);
      *piVar1 = *piVar1 + (iVar7 + 4 >> 4);
      iVar7 = param_2[10];
      pbVar5 = (byte *)(iVar7 + param_3);
      *pbVar5 = *pbVar5 | 2;
      return (byte *)(iVar7 + param_3);
    }
  }
  return pbVar5;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_008ac370();
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(*(uint *)(*(int *)(param_1 + 0x28) + 0x60),uVar1);
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
  if (*(char *)(*(int *)(param_1 + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    if ((uVar2 != 0x10000) && (uVar2 != 0)) {
      iVar3 = FUN_008d16d0(param_4 * 2,uVar2);
      piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + param_3 * 4);
      *piVar1 = *piVar1 + (iVar3 + 1 >> 1);
      return;
    }
  }
  piVar1 = (int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + param_3 * 4);
  *piVar1 = *piVar1 + param_4;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  code *pcVar4;
  undefined2 uVar5;
  uint uVar6;
  
  uVar1 = *param_1;
  uVar2 = param_1[10];
  *param_1 = param_2;
  iVar3 = *(int *)(uVar2 + 0x8c);
  if (param_1[0xb] != 0) {
    while (param_2 < param_3) {
      pcVar4 = *(code **)(uVar2 + 0x70);
      if (pcVar4 == SP::cSPSimulatorSpaceGame::ChaseFromSolarToGalaxy) {
        *(undefined2 *)(param_1 + 0xf) = 1;
      }
      else if (pcVar4 == (code *)&LAB_008ac070) {
        *(undefined2 *)(param_1 + 0xf) = 0;
      }
      else {
        if (pcVar4 == (code *)&LAB_008abfb0) {
          uVar5 = 2;
          goto LAB_008ac57e;
        }
        if (pcVar4 == (code *)&LAB_008abfe0) {
          *(undefined2 *)(param_1 + 0xf) = 3;
        }
        else if (pcVar4 == (code *)&LAB_008ac010) {
          *(undefined2 *)(param_1 + 0xf) = 4;
        }
        else if (pcVar4 == SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs) {
          uVar5 = 5;
LAB_008ac57e:
          *(undefined2 *)(param_1 + 0xf) = uVar5;
        }
        else if (pcVar4 == (code *)&LAB_008ac0b0) {
          *(undefined2 *)(param_1 + 0xf) = 6;
        }
        else {
          if (pcVar4 != (code *)&LAB_008ac100) {
            uVar5 = 0xffff;
            goto LAB_008ac57e;
          }
          *(undefined2 *)(param_1 + 0xf) = 7;
        }
      }
      (*(code *)param_1[0xb])(param_1);
      if (param_1[0xb] == 0) break;
      uVar6 = (uint)*(byte *)*param_1;
      param_1[1] = uVar6;
      pcVar4 = *(code **)(iVar3 + uVar6 * 4);
      *param_1 = (uint)((byte *)*param_1 + 1);
      (*pcVar4)(param_1);
      param_2 = *param_1;
    }
    *param_1 = uVar1;
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(uint *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  *param_1 = param_2;
  iVar2 = *(int *)(param_1[10] + 0x8c);
  while (param_2 < param_3) {
    uVar4 = (uint)*(byte *)*param_1;
    param_1[1] = uVar4;
    pcVar3 = *(code **)(iVar2 + uVar4 * 4);
    *param_1 = (uint)((byte *)*param_1 + 1);
    (*pcVar3)(param_1);
    param_2 = *param_1;
  }
  *param_1 = uVar1;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemSpawnNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; float)
// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemSpawnNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; float)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarSystemSpawnNPC_UFOs(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar4 = *(int *)(param_1 + 0x28);
  piVar1 = *(int **)(param_1 + 8);
  iVar2 = **(int **)(param_1 + 0x20);
  *(int *)(param_1 + 0x34) = iVar2;
  *(int *)(param_1 + 0x30) = iVar2;
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    iVar3 = (**(code **)(param_1 + 0x48))
                      (param_1,*(undefined4 *)(*piVar1 + iVar2 * 4),
                       *(undefined4 *)(piVar1[1] + iVar2 * 4));
    iVar4 = (**(code **)(iVar4 + 0x70))(param_1,iVar3,0);
    (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar2,iVar4 - iVar3);
    return;
  }
  (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar2,0);
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::StartAmbush - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::StartAmbush - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
void __fastcall __thiscall SP::cSPSimulatorSpaceGame::StartAmbush(undefined4 param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int unaff_EBX;
  short sVar4;
  
  piVar2 = *(int **)(param_2 + 0x10);
  sVar4 = *(short *)(param_2 + 0x3e);
  if (sVar4 < 0) {
    *(undefined2 *)(param_2 + 0x3e) = 0;
    return;
  }
  do {
    *(int *)(param_2 + 0x20) = *(int *)(param_2 + 0x20) + -4;
    iVar3 = **(int **)(param_2 + 0x20);
    if (*(short *)(param_2 + 0x18) != 0) {
      piVar1 = (int *)(*piVar2 + iVar3 * 4);
      *piVar1 = *piVar1 + param_3;
      *(byte *)(piVar2[10] + iVar3) = *(byte *)(piVar2[10] + iVar3) | 1;
    }
    if (*(short *)(param_2 + 0x1a) != 0) {
      piVar1 = (int *)(piVar2[1] + iVar3 * 4);
      *piVar1 = *piVar1 + unaff_EBX;
      *(byte *)(iVar3 + piVar2[10]) = *(byte *)(iVar3 + piVar2[10]) | 2;
    }
    sVar4 = sVar4 + -1;
  } while (-1 < sVar4);
  *(undefined2 *)(param_2 + 0x3e) = 0;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
// [PDB] SP::cSPSimulatorSpaceGame::SolarSystemUpdate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarSystemUpdate(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = *(int **)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x30) * 4;
  iVar2 = *(int *)(iVar3 + **(int **)(param_1 + 8));
  iVar3 = *(int *)(iVar3 + (*(int **)(param_1 + 8))[1]);
  if (*(short *)(param_1 + 0x3e) < 0) {
    *(undefined2 *)(param_1 + 0x3e) = 0;
    return;
  }
  do {
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
    iVar4 = **(int **)(param_1 + 0x20);
    iVar5 = (**(code **)(param_1 + 0x48))
                      (param_1,*(int *)(*piVar1 + iVar4 * 4) - iVar2,
                       *(int *)(piVar1[1] + iVar4 * 4) - iVar3);
    (**(code **)(param_1 + 0x44))(param_1,piVar1,iVar4,-iVar5);
    *(short *)(param_1 + 0x3e) = *(short *)(param_1 + 0x3e) + -1;
  } while (-1 < *(short *)(param_1 + 0x3e));
  *(undefined2 *)(param_1 + 0x3e) = 0;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(undefined4 *param_1)

{
  uint *puVar1;
  byte *pbVar2;
  short sVar3;
  
  puVar1 = (uint *)param_1[8];
  pbVar2 = (byte *)*param_1;
  for (sVar3 = *(short *)(param_1 + 1) + -0xb0; -1 < sVar3; sVar3 = sVar3 + -1) {
    *puVar1 = (uint)*pbVar2;
    puVar1 = puVar1 + 1;
    pbVar2 = pbVar2 + 1;
  }
  *param_1 = pbVar2;
  param_1[8] = puVar1;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(int *param_1)

{
  ushort uVar1;
  uint *puVar2;
  byte *pbVar3;
  
  uVar1 = (ushort)*(byte *)*param_1;
  pbVar3 = (byte *)*param_1 + 1;
  puVar2 = (uint *)param_1[8];
  *param_1 = (int)pbVar3;
  while (uVar1 = uVar1 - 1, -1 < (short)uVar1) {
    *puVar2 = (uint)*pbVar3;
    puVar2 = puVar2 + 1;
    pbVar3 = pbVar3 + 1;
  }
  *param_1 = (int)pbVar3;
  param_1[8] = (int)puVar2;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  uVar3 = FUN_008ac370();
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = **(uint **)(param_1 + 0x20);
  puVar5 = *(uint **)(param_1 + 0x20) + -1;
  *(uint **)(param_1 + 0x20) = puVar5;
  uVar2 = *puVar5;
  if ((uVar3 != 0x10000) && (uVar3 != 0)) {
    iVar4 = FUN_008d16d0(uVar1,uVar3);
    *(int *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + uVar2 * 4) = iVar4;
    return;
  }
  *(uint *)(*(int *)(*(int *)(param_1 + 0x28) + 8) + uVar2 * 4) = uVar1;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(int param_1)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = (**(code **)(param_1 + 0x54))(param_1,**(undefined4 **)(param_1 + 0x20));
  **(undefined4 **)(param_1 + 0x20) = uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar2 = *(int **)(param_1 + 0x10);
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    uVar3 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(undefined4 *)(piVar2[2] + iVar1 * 4),
                       *(undefined4 *)(piVar2[3] + iVar1 * 4));
    **(undefined4 **)(param_1 + 0x20) = uVar3;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
    return;
  }
  uVar3 = (**(code **)(param_1 + 0x48))
                    (param_1,*(undefined4 *)(*piVar2 + iVar1 * 4),
                     *(undefined4 *)(piVar2[1] + iVar1 * 4));
  **(undefined4 **)(param_1 + 0x20) = uVar3;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = **(int **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar3;
  iVar2 = *piVar3;
  piVar3 = *(int **)(param_1 + 0x10);
  iVar4 = (**(code **)(param_1 + 0x48))
                    (param_1,*(undefined4 *)(*piVar3 + iVar2 * 4),
                     *(undefined4 *)(piVar3[1] + iVar2 * 4));
  (**(code **)(param_1 + 0x44))(param_1,piVar3,iVar2,iVar1 - iVar4);
  if (piVar3 == *(int **)(param_1 + 0x24)) {
    *(undefined4 *)(piVar3[2] + iVar2 * 4) = *(undefined4 *)(*piVar3 + iVar2 * 4);
    *(undefined4 *)(piVar3[3] + iVar2 * 4) = *(undefined4 *)(piVar3[1] + iVar2 * 4);
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  
  iVar1 = *(int *)(param_1 + 0x28);
  iVar2 = *(int *)(param_1 + 0x20);
  piVar7 = (int *)(iVar2 + -4);
  iVar3 = *(int *)(iVar2 + -8);
  iVar4 = *piVar7;
  piVar5 = *(int **)(param_1 + 8);
  if ((*(int *)(param_1 + 4) - 1U & 1) != 0) {
    uVar6 = (**(code **)(param_1 + 0x4c))
                      (param_1,(int)*(short *)(piVar5[4] + iVar3 * 2) -
                               (int)*(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10) + iVar4 * 2)
                       ,(int)*(short *)(piVar5[5] + iVar3 * 2) -
                        (int)*(short *)(*(int *)(*(int *)(param_1 + 0xc) + 0x14) + iVar4 * 2));
    uVar6 = (**(code **)(iVar1 + 0x98))(iVar1,uVar6);
    *(undefined4 *)(iVar2 + -8) = uVar6;
    *(int **)(param_1 + 0x20) = piVar7;
    return;
  }
  uVar6 = (**(code **)(param_1 + 0x48))
                    (param_1,*(int *)(*piVar5 + iVar3 * 4) -
                             *(int *)(**(int **)(param_1 + 0xc) + iVar4 * 4),
                     *(int *)(piVar5[1] + iVar3 * 4) -
                     *(int *)(*(int *)(*(int *)(param_1 + 0xc) + 4) + iVar4 * 4));
  *(undefined4 *)(iVar2 + -8) = uVar6;
  *(int **)(param_1 + 0x20) = piVar7;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(int param_1)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(ushort *)(*(int *)(param_1 + 0x28) + 0xc);
  if (*(char *)(*(int *)(param_1 + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    iVar3 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret((uint)uVar1 * 2,uVar2);
    uVar1 = (ushort)(iVar3 + 1 >> 1);
  }
  **(uint **)(param_1 + 0x20) = (uint)uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(int param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  
  puVar1 = *(uint **)(param_1 + 0x20);
  uVar3 = puVar1[-1];
  iVar2 = *(int *)(param_1 + 4);
  puVar4 = puVar1 + -1;
  switch(iVar2) {
  case 0x56:
  case 0x57:
    uVar3 = SP::cSPSimulatorSpaceGame::ChaseFromSolarToGalaxy(param_1,uVar3,0);
    uVar3 = (int)uVar3 >> 6;
    if (iVar2 == 0x56) {
      uVar3 = uVar3 + 1;
    }
    *puVar4 = ~uVar3 & 1;
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  default:
    goto switchD_008aea62_caseD_58;
  case 0x5c:
    *puVar4 = (uint)(uVar3 == 0);
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  case 100:
    if ((int)uVar3 < 1) goto switchD_008aea62_caseD_65;
    break;
  case 0x65:
switchD_008aea62_caseD_65:
    *puVar4 = -uVar3;
    *(uint **)(param_1 + 0x20) = puVar1;
    return;
  case 0x67:
    uVar3 = uVar3 + 0x3f;
  case 0x66:
    uVar3 = uVar3 & 0xffffffc0;
  }
  *puVar4 = uVar3;
  puVar4 = puVar1;
switchD_008aea62_caseD_58:
  *(uint **)(param_1 + 0x20) = puVar4;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(void)

{
  int iVar1;
  byte *pbVar2;
  int *unaff_ESI;
  
  iVar1 = unaff_ESI[1];
  pbVar2 = (byte *)*unaff_ESI;
  switch(iVar1) {
  case 0x40:
    *unaff_ESI = (int)(pbVar2 + *pbVar2 + 1);
    return;
  case 0x41:
    *unaff_ESI = (int)(pbVar2 + (uint)*pbVar2 * 2 + 1);
    return;
  case 0xb0:
  case 0xb1:
  case 0xb2:
  case 0xb3:
  case 0xb4:
  case 0xb5:
  case 0xb6:
  case 0xb7:
    *unaff_ESI = (int)(pbVar2 + iVar1 + -0xaf);
    return;
  case 0xb8:
  case 0xb9:
  case 0xba:
  case 0xbb:
  case 0xbc:
  case 0xbd:
  case 0xbe:
  case 0xbf:
    pbVar2 = pbVar2 + iVar1 * 2 + -0x16e;
  }
  *unaff_ESI = (int)pbVar2;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::SolarContextFinishActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::SolarContextFinishActivate(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  
  param_1[8] = param_1[8] + -4;
  if (*(int *)param_1[8] == 0) {
    iVar2 = 1;
    do {
      uVar1 = (uint)*(byte *)*param_1;
      param_1[1] = uVar1;
      *param_1 = (byte *)*param_1 + 1;
      if (uVar1 == 0x1b) {
        if (iVar2 == 1) {
          return;
        }
      }
      else if (uVar1 == 0x58) {
        iVar2 = iVar2 + 1;
      }
      else if (uVar1 == 0x59) {
        iVar2 = iVar2 + -1;
      }
      else {
        SP::cSPSimulatorSpaceGame::SolarContextFinishActivate();
      }
    } while (iVar2 != 0);
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(undefined *param_1,short param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  uint uVar4;
  
  *(int *)(unaff_ESI + 0x20) = *(int *)(unaff_ESI + 0x20) + -4;
  iVar3 = **(int **)(unaff_ESI + 0x20);
  uVar1 = iVar3 * 2;
  *(int **)(unaff_ESI + 0x20) = *(int **)(unaff_ESI + 0x20) + iVar3 * -2;
  uVar4 = (uint)*(ushort *)(*(int *)(unaff_ESI + 0x28) + 0xc);
  if (*(char *)(*(int *)(unaff_ESI + 0x28) + 0xb6) == '\0') {
    uVar2 = FUN_008ac370();
    iVar3 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar4 * 2,uVar2);
    uVar4 = iVar3 + 1 >> 1;
  }
  if (uVar4 - (int)param_2 < 0x10) {
    uVar2 = (uVar4 - (int)param_2) * 0x10;
    iVar3 = 0;
    uVar4 = uVar1;
    while (uVar4 = (int)uVar4 >> 1 & 0xfffffffe, 2 < (int)uVar4) {
      if ((int)(*(uint *)(*(int *)(unaff_ESI + 0x20) + (uVar4 + iVar3) * 4) & 0xfffffff0) <
          (int)uVar2) {
        iVar3 = uVar4 + iVar3;
      }
    }
    for (; iVar3 < (int)uVar1; iVar3 = iVar3 + 2) {
      uVar4 = *(uint *)(*(int *)(unaff_ESI + 0x20) + iVar3 * 4) & 0xfffffff0;
      if (uVar4 == uVar2) {
        (*(code *)param_1)();
      }
      else if ((int)uVar2 < (int)uVar4) {
        return;
      }
    }
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int param_1)

{
  SP::cSPSimulatorSpaceGame::HandleMessage(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82));
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int param_1)

{
  SP::cSPSimulatorSpaceGame::HandleMessage(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x10);
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int param_1)

{
  SP::cSPSimulatorSpaceGame::HandleMessage(*(undefined **)(param_1 + 0x44),*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x20);
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int param_1)

{
  SP::cSPSimulatorSpaceGame::HandleMessage(SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs,*(short *)(*(int *)(param_1 + 0x28) + 0x82));
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int param_1)

{
  SP::cSPSimulatorSpaceGame::HandleMessage(SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs,*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x10);
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int param_1)

{
  SP::cSPSimulatorSpaceGame::HandleMessage(SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs,*(short *)(*(int *)(param_1 + 0x28) + 0x82) + 0x20);
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int param_1)

{
  *(undefined ***)(param_1 + 0x8c) = &PTR_LAB_01432300;
  *(undefined **)(param_1 + 0xc0) = &DAT_01432238;
  *(undefined **)(param_1 + 0xc4) = &DAT_014322d8;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int *param_1,short param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  short sVar4;
  
  if ((short)param_1[1] < param_2) {
    *(short *)(param_1 + 1) = param_2;
    puVar3 = FUN_008d1260(*param_1,param_2 * 4);
    sVar4 = 0;
    iVar1 = (int)puVar3 + param_2 * 2;
    if (0 < *(short *)((int)param_1 + 0x36)) {
      do {
        iVar2 = sVar4 * 2;
        *(undefined2 *)(iVar2 + (int)puVar3) = *(undefined2 *)(iVar2 + param_1[0xf]);
        sVar4 = sVar4 + 1;
        *(undefined2 *)(iVar2 + iVar1) = *(undefined2 *)(iVar2 + param_1[0x10]);
      } while (sVar4 < *(short *)((int)param_1 + 0x36));
    }
    if ((int *)param_1[0xf] != param_1 + 5) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    param_1[0xf] = (int)puVar3;
    param_1[0x10] = iVar1;
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int *param_1)

{
  short *psVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  
  if (((short)param_1[0xe] != 0) &&
     ((sVar3 = *(short *)((int)param_1 + 0x36), sVar3 < 1 ||
      ((int)*(short *)(param_1[0x10] + -2 + sVar3 * 2) != (short)param_1[0xe] + -1)))) {
    SP::cSPSimulatorSpaceGame::HandleMessage(param_1,sVar3 + 2);
    if ((short)param_1[0xe] < 1) {
      *(undefined2 *)(param_1[0x10] + *(short *)((int)param_1 + 0x36) * 2) = 0;
    }
    else {
      *(short *)(param_1[0x10] + *(short *)((int)param_1 + 0x36) * 2) = (short)param_1[0xe] + -1;
    }
    *(short *)((int)param_1 + 0x36) = *(short *)((int)param_1 + 0x36) + 1;
    sVar3 = 0;
    sVar5 = 0;
    if (0 < *(short *)((int)param_1 + 0x36)) {
      do {
        *(short *)(sVar5 * 2 + param_1[0xf]) = sVar3;
        sVar3 = *(short *)(param_1[0x10] + sVar5 * 2) + 1;
        sVar5 = sVar5 + 1;
      } while (sVar5 < *(short *)((int)param_1 + 0x36));
    }
    sVar3 = (short)param_1[0xe];
    if (0 < sVar3) {
      iVar4 = *(short *)((int)param_1 + 0x36) * 2;
      sVar5 = *(short *)(param_1[0xf] + -2 + iVar4);
      psVar1 = (short *)(param_1[0x10] + -2 + iVar4);
      sVar2 = *psVar1;
      if (sVar5 < sVar2) {
        iVar6 = (int)sVar5;
        iVar4 = (int)sVar2;
        if (((*(short *)(param_1[0x11] + iVar6 * 2) == *(short *)(param_1[0x11] + iVar4 * 2)) &&
            (*(short *)(param_1[0x12] + iVar6 * 2) == *(short *)(param_1[0x12] + iVar4 * 2))) &&
           (*(char *)(param_1[0x13] + iVar6) == *(char *)(param_1[0x13] + iVar4))) {
          *(short *)(param_1 + 0xe) = sVar3 + -1;
          *psVar1 = sVar3 + -2;
        }
      }
    }
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int *param_1,int param_2,uint param_3,uint param_4,uint param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined2 *puVar5;
  short *psVar6;
  short sVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  int iVar13;
  short *psVar14;
  int iVar15;
  int *piVar16;
  int iVar17;
  uint local_20;
  uint local_1c;
  
  piVar8 = (int *)*param_1;
  if (piVar8 != (int *)0x0) {
    iVar17 = (int)*(short *)(param_2 + 0x38) + (int)(short)piVar8[0xe];
    iVar9 = iVar17 + 4;
    iVar10 = (int)*(short *)(param_2 + 0x36) + (int)*(short *)((int)piVar8 + 0x36);
    puVar11 = FUN_008d1260(*piVar8,iVar9 * 0xd);
    puVar1 = puVar11 + iVar9;
    iVar2 = (int)(puVar1 + iVar9) + iVar9 * 2;
    iVar3 = iVar2 + iVar9 * 2;
    puVar12 = FUN_008d1260(*piVar8,iVar10 * 4);
    iVar4 = (int)puVar12 + iVar10 * 2;
    iVar13 = 0;
    piVar8[2] = (int)(short)iVar17;
    *(short *)(piVar8 + 1) = (short)iVar10;
    if (0 < (short)piVar8[0xe]) {
      do {
        *(undefined4 *)(((int)puVar11 - (int)puVar1) + (int)(puVar1 + iVar13)) =
             *(undefined4 *)(piVar8[0x14] + iVar13 * 4);
        puVar1[iVar13] = *(undefined4 *)(piVar8[0x15] + iVar13 * 4);
        *(undefined1 *)(iVar3 + iVar13) = *(undefined1 *)(iVar13 + piVar8[0x13]);
        iVar13 = iVar13 + 1;
      } while (iVar13 < (short)piVar8[0xe]);
    }
    if ((param_3 & 0x200) == 0) {
      puVar11[iVar17] = *(undefined4 *)(piVar8[0x14] + (short)piVar8[0xe] * 4);
      puVar1[iVar17] = *(undefined4 *)(piVar8[0x15] + (short)piVar8[0xe] * 4);
      puVar11[iVar17 + 1] = *(undefined4 *)(piVar8[0x14] + 4 + (short)piVar8[0xe] * 4);
      puVar1[iVar17 + 1] = *(undefined4 *)(piVar8[0x15] + 4 + (short)piVar8[0xe] * 4);
    }
    if ((param_3 & 2) == 0) {
      local_20 = *(int *)(piVar8[0x14] + param_4 * 4) -
                 *(int *)(*(int *)(param_2 + 0x50) + param_5 * 4);
      local_1c = *(int *)(piVar8[0x15] + param_4 * 4) -
                 *(int *)(*(int *)(param_2 + 0x54) + param_5 * 4);
    }
    else {
      local_20 = param_4;
      local_1c = param_5;
      if ((param_3 & 4) != 0) {
        local_20 = param_4 + 0x20 & 0xffffffc0;
        local_1c = param_5 + 0x20 & 0xffffffc0;
      }
    }
    iVar15 = (int)(short)piVar8[0xe];
    iVar13 = 0;
    if (iVar15 < iVar17) {
      piVar16 = puVar1 + iVar15;
      do {
        *(uint *)((int)piVar16 + ((int)puVar11 - (int)puVar1)) =
             *(int *)(*(int *)(param_2 + 0x50) + iVar13 * 4) + local_20;
        *piVar16 = *(int *)(*(int *)(param_2 + 0x54) + iVar13 * 4) + local_1c;
        *(undefined1 *)(iVar15 + iVar3) = *(undefined1 *)(iVar13 + *(int *)(param_2 + 0x4c));
        iVar15 = iVar15 + 1;
        piVar16 = piVar16 + 1;
        iVar13 = iVar13 + 1;
      } while (iVar15 < iVar17);
    }
    iVar13 = 0;
    if (0 < *(short *)((int)piVar8 + 0x36)) {
      do {
        puVar5 = (undefined2 *)(iVar4 + iVar13 * 2);
        *(undefined2 *)(((int)puVar12 - iVar4) + (int)puVar5) =
             *(undefined2 *)(piVar8[0xf] + iVar13 * 2);
        *puVar5 = *(undefined2 *)(piVar8[0x10] + iVar13 * 2);
        iVar13 = iVar13 + 1;
      } while (iVar13 < *(short *)((int)piVar8 + 0x36));
    }
    if (*(short *)((int)piVar8 + 0x36) < iVar10) {
      iVar13 = 0;
      local_1c = iVar10 - *(short *)((int)piVar8 + 0x36);
      psVar14 = (short *)(iVar4 + *(short *)((int)piVar8 + 0x36) * 2);
      do {
        *(short *)((int)psVar14 + ((int)puVar12 - iVar4)) =
             *(short *)(iVar13 + *(int *)(param_2 + 0x3c)) + (short)piVar8[0xe];
        psVar6 = (short *)(iVar13 + *(int *)(param_2 + 0x40));
        iVar13 = iVar13 + 2;
        local_1c = local_1c + -1;
        *psVar14 = *psVar6 + (short)piVar8[0xe];
        psVar14 = psVar14 + 1;
      } while (local_1c != 0);
    }
    iVar13 = *piVar8;
    *(short *)(piVar8 + 0xe) = (short)iVar17;
    *(short *)((int)piVar8 + 0x36) = (short)iVar10;
    if (piVar8[0x14] == *(int *)(iVar13 + 0x54)) {
      *(undefined4 *)(iVar13 + 0x8c) = 1;
    }
    else {
      FUN_008d1440(iVar13,piVar8[0x14]);
    }
    if ((int *)piVar8[0xf] != piVar8 + 5) {
      FUN_008d1440(*piVar8,piVar8[0xf]);
    }
    piVar8[0x14] = (int)puVar11;
    piVar8[0x15] = (int)puVar1;
    piVar8[0x11] = (int)(puVar1 + iVar9);
    piVar8[0x12] = iVar2;
    piVar8[0x13] = iVar3;
    piVar8[0xf] = (int)puVar12;
    piVar8[0x10] = iVar4;
    *(undefined2 *)(piVar8 + 0xd) = *(undefined2 *)(param_2 + 0x34);
    return;
  }
  if ((param_3 & 2) != 0) {
    if ((param_3 & 4) != 0) {
      param_4 = param_4 + 0x20 & 0xffffffc0;
      param_5 = param_5 + 0x20 & 0xffffffc0;
    }
    if ((param_4 != 0) || (param_5 != 0)) {
      sVar7 = *(short *)(param_2 + 0x38);
      iVar9 = 0;
      if (0 < sVar7) {
        do {
          piVar8 = (int *)(*(int *)(param_2 + 0x50) + iVar9 * 4);
          *piVar8 = *piVar8 + param_4;
          piVar8 = (int *)(*(int *)(param_2 + 0x54) + iVar9 * 4);
          *piVar8 = *piVar8 + param_5;
          iVar9 = iVar9 + 1;
        } while (iVar9 < sVar7);
      }
    }
  }
  *param_1 = param_2;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2 + 4;
  puVar3 = eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator(*param_1,iVar1 * 0xd,1);
  param_1[0x14] = (int)puVar3;
  puVar3 = puVar3 + iVar1;
  param_1[0x15] = (int)puVar3;
  param_1[0x11] = (int)(puVar3 + iVar1);
  iVar2 = (int)(puVar3 + iVar1) + iVar1 * 2;
  param_1[2] = param_2;
  param_1[0x12] = iVar2;
  param_1[0x13] = iVar2 + iVar1 * 2;
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(int *param_1)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = *param_1;
    if (param_1[0x14] == *(int *)(iVar1 + 0x54)) {
      *(undefined4 *)(iVar1 + 0x8c) = 1;
    }
    else {
      FUN_008d1440(iVar1,param_1[0x14]);
    }
    if ((int *)param_1[0xf] != param_1 + 5) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    iVar1 = *param_1;
    if (param_1[0x19] == *(int *)(iVar1 + 0x5c)) {
      *(undefined4 *)(iVar1 + 0x94) = 1;
    }
    else {
      FUN_008d1440(iVar1,param_1[0x19]);
    }
    FUN_008d1440(*param_1,param_1[0x16]);
    iVar1 = *param_1;
    if (param_1 == *(int **)(iVar1 + 0x50)) {
      *(undefined4 *)(iVar1 + 0x88) = 1;
      return;
    }
    FUN_008d1440(iVar1,(int)param_1);
  }
  return;
}

// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
char __fastcall __thiscall SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(undefined4 param_1,undefined4 *param_2)

{
  char cVar1;
  byte *pbVar2;
  
  if (*(short *)(param_2 + 1) == 0) {
    cVar1 = *(char *)*param_2;
    *param_2 = (char *)*param_2 + 1;
    return cVar1;
  }
  cVar1 = *(char *)*param_2;
  pbVar2 = (byte *)((char *)*param_2 + 1);
  *param_2 = pbVar2;
  return (*pbVar2 >> 4) + cVar1 * '\x10';
}

// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
uint __thiscall __thiscall SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(short param_1,short param_2)

{
  short sVar1;
  ushort uVar2;
  short *in_EAX;
  uint uVar3;
  int iVar4;
  short sVar5;
  int iVar6;
  short *psVar7;
  
  if (param_2 == 0) {
    sVar5 = *in_EAX;
    sVar1 = in_EAX[0x84];
    psVar7 = in_EAX + 1;
    uVar2 = in_EAX[0x82];
  }
  else {
    sVar5 = in_EAX[0x41];
    sVar1 = in_EAX[0x85];
    psVar7 = in_EAX + 0x42;
    uVar2 = in_EAX[0x83];
  }
  uVar3 = (uint)uVar2;
  if (param_1 == 0) {
    if ((short)uVar2 <= sVar1) {
      if (sVar1 <= (short)uVar2) {
        return uVar3;
      }
      param_1 = -1;
LAB_008b10f3:
      iVar4 = sVar5 + -1;
      if (iVar4 < 0) {
        return uVar3;
      }
      while ((short)uVar2 <= psVar7[iVar4]) {
        iVar4 = iVar4 + -1;
        if (iVar4 < 0) {
          return uVar3;
        }
      }
      iVar4 = iVar4 + 1 + (int)param_1;
      if (iVar4 < 0) {
        iVar4 = 0;
      }
      goto LAB_008b1150;
    }
    param_1 = 1;
  }
  else if (param_1 < 1) goto LAB_008b10f3;
  iVar6 = (int)sVar5;
  iVar4 = 0;
  if (iVar6 < 1) {
    return uVar3;
  }
  while (psVar7[iVar4] <= (short)uVar2) {
    iVar4 = iVar4 + 1;
    if (iVar6 <= iVar4) {
      return uVar3;
    }
  }
  iVar4 = iVar4 + -1 + (int)param_1;
  if (iVar6 <= iVar4) {
    return CONCAT22((short)((uint)(iVar6 + -1) >> 0x10),psVar7[iVar6 + -1]);
  }
LAB_008b1150:
  return CONCAT22((short)((uint)iVar4 >> 0x10),psVar7[iVar4]);
}

// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
int * __cdecl __thiscall SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(int param_1,ushort param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte *in_EAX;
  int *piVar5;
  undefined4 *puVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  byte *pbVar10;
  byte *pbVar11;
  ushort local_14;
  uint local_10;
  
  local_10 = 0;
  piVar5 = FUN_008d1260(param_1,0x10);
  local_14 = 0;
  pbVar11 = in_EAX;
  uVar8 = param_2;
  do {
    pbVar10 = pbVar11 + (short)uVar8;
    local_14 = local_14 + *pbVar11;
    uVar8 = (ushort)*pbVar10;
    pbVar11 = pbVar10 + 2;
  } while (pbVar10[1] == 4);
  *piVar5 = param_1;
  puVar6 = FUN_008d1260(param_1,(uint)local_14 * 8);
  piVar5[3] = (int)puVar6;
  *(ushort *)(piVar5 + 1) = local_14;
  do {
    bVar1 = *in_EAX;
    *(undefined2 *)((int)piVar5 + 6) = 0;
    *(undefined2 *)(piVar5 + 2) = 0;
    *(undefined2 *)((int)piVar5 + 10) = 0;
    bVar2 = in_EAX[1];
    bVar3 = in_EAX[2];
    bVar4 = in_EAX[3];
    uVar7 = local_10 & 0xffff;
    uVar9 = bVar1 + uVar7;
    pbVar11 = in_EAX + 4;
    if (uVar7 < uVar9) {
      do {
        if ((bVar4 & 1) == 0) {
          pbVar10 = pbVar11 + 2;
          *(uint *)(piVar5[3] + uVar7 * 8) = (uint)*pbVar11 << 0x10 | (uint)pbVar11[1];
        }
        else {
          pbVar10 = pbVar11 + 4;
          *(uint *)(piVar5[3] + uVar7 * 8) =
               CONCAT22((ushort)*pbVar11 * 0x100 + (ushort)pbVar11[1],
                        (ushort)pbVar11[2] * 0x100 + (ushort)pbVar11[3]);
        }
        if ((bVar4 & 2) == 0) {
          pbVar11 = pbVar10 + 1;
          uVar8 = (ushort)*pbVar10;
        }
        else {
          pbVar11 = pbVar10 + 2;
          uVar8 = (ushort)*pbVar10 * 0x100 + (ushort)pbVar10[1];
        }
        *(ushort *)(piVar5[3] + 4 + uVar7 * 8) = uVar8 + (ushort)bVar2 * 0x100 + (ushort)bVar3;
        uVar7 = uVar7 + 1;
      } while ((int)uVar7 < (int)uVar9);
    }
    pbVar11 = in_EAX + (short)param_2;
    param_2 = (ushort)*pbVar11;
    local_10 = local_10 + bVar1;
    in_EAX = pbVar11 + 2;
  } while (pbVar11[1] == 4);
  return piVar5;
}

// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
int * __cdecl __thiscall SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(undefined4 param_1,ushort param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int unaff_EBX;
  
  piVar1 = FUN_008d1260(unaff_EBX,0x10);
  *piVar1 = unaff_EBX;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = 1;
  puVar2 = FUN_008d1260(unaff_EBX,4);
  piVar1[3] = (int)puVar2;
  piVar3 = FUN_008d1260(unaff_EBX,0x14);
  *piVar3 = unaff_EBX;
  *(undefined2 *)(piVar3 + 1) = 0;
  piVar3[2] = 0x14;
  *(undefined2 *)(piVar3 + 3) = 1;
  piVar3[4] = 0;
  piVar4 = SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(unaff_EBX,param_2);
  piVar3[4] = (int)piVar4;
  *(int **)piVar1[3] = piVar3;
  return piVar1;
}

