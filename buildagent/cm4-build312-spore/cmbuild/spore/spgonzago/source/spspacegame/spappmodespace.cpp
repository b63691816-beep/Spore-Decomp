




















// [PDB] SP::cAppModeSpace::OnKeyDown - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, unsigned int)
// [PDB] SP::cAppModeSpace::OnKeyDown - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, unsigned int)
bool8 __cdecl __thiscall SP::cAppModeSpace::OnKeyDown(SP::cAppModeSpace *param_1, unsigned int param_2, unsigned int param_3)

{
  short sVar1;
  int iVar2;
  uint uVar3;
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  byte local_4;
  byte local_3;
  
  uVar3 = param_1[0x1a];
  if ((uVar3 & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before bKGD");
  }
  else {
    if ((uVar3 & 4) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid bKGD after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((*(char *)((int)param_1 + 0x126) == '\x03') && ((uVar3 & 2) == 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Missing PLTE before bKGD");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x20) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate bKGD chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
  }
  if (*(byte *)((int)param_1 + 0x126) == 3) {
    uVar3 = 1;
  }
  else {
    uVar3 = (*(byte *)((int)param_1 + 0x126) & 2 | 1) * 2;
  }
  if (param_3 != uVar3) {
    SP::cSPDramaManager::OnTick((int)param_1,"Incorrect bKGD chunk length");
    FUN_008732d0(param_1,param_3);
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)&local_8,uVar3);
  iVar2 = FUN_008732d0(param_1,0);
  if (iVar2 == 0) {
    if (*(byte *)((int)param_1 + 0x126) == 3) {
      *(byte *)(param_1 + 0x4e) = local_8;
      if ((param_2 != 0) && (*(ushort *)(param_2 + 0x14) != 0)) {
        if (*(ushort *)(param_2 + 0x14) < (ushort)local_8) {
          SP::cSPDramaManager::OnTick((int)param_1,"Incorrect bKGD chunk index value");
          return;
        }
        iVar2 = (uint)local_8 * 3 + param_1[0x45];
        *(ushort *)((int)param_1 + 0x13a) = (ushort)*(byte *)((uint)local_8 * 3 + param_1[0x45]);
        *(ushort *)(param_1 + 0x4f) = (ushort)*(byte *)(iVar2 + 1);
        *(ushort *)((int)param_1 + 0x13e) = (ushort)*(byte *)(iVar2 + 2);
      }
    }
    else {
      if ((*(byte *)((int)param_1 + 0x126) & 2) == 0) {
        sVar1 = (ushort)local_8 * 0x100 + (ushort)local_7;
        *(short *)(param_1 + 0x50) = sVar1;
        *(short *)(param_1 + 0x4f) = sVar1;
        *(short *)((int)param_1 + 0x13a) = sVar1;
      }
      else {
        *(ushort *)((int)param_1 + 0x13a) = (ushort)local_8 * 0x100 + (ushort)local_7;
        *(ushort *)(param_1 + 0x4f) = (ushort)local_6 * 0x100 + (ushort)local_5;
        sVar1 = (ushort)local_4 * 0x100 + (ushort)local_3;
      }
      *(short *)((int)param_1 + 0x13e) = sVar1;
    }
    FUN_00875b10((int)param_1,param_2,param_1 + 0x4e);
  }
  return;
}




// [PDB] SP::cAppModeSpace::OnKeyDown - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, unsigned int)
// [PDB] SP::cAppModeSpace::OnKeyDown - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, unsigned int)
bool8 __cdecl __thiscall SP::cAppModeSpace::OnKeyDown(SP::cAppModeSpace *param_1, unsigned int param_2, unsigned int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ushort local_204 [2];
  short local_200 [256];
  
  uVar2 = param_1[0x1a];
  if ((uVar2 & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before hIST");
  }
  else {
    if ((uVar2 & 4) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid hIST after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((uVar2 & 2) == 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Missing PLTE before hIST");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x40) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate hIST chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
  }
  uVar2 = param_3 >> 1;
  if ((uVar2 == *(ushort *)(param_1 + 0x46)) && (uVar2 < 0x101)) {
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
        SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)local_204,2);
        local_200[uVar3] = local_204[0] * 0x100 + (local_204[0] >> 8);
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    iVar1 = FUN_008732d0(param_1,0);
    if (iVar1 == 0) {
      SP::cAppModeSpace::HandleSimulationUpdate(param_1,param_2,(int)local_200);
      return;
    }
  }
  else {
    SP::cSPDramaManager::OnTick((int)param_1,"Incorrect hIST chunk length");
    FUN_008732d0(param_1,param_3);
  }
  return;
}




// [PDB] SP::cAppModeSpace::OnKeyDown - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, unsigned int)
// [PDB] SP::cAppModeSpace::OnKeyDown - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, unsigned int)
bool8 __cdecl __thiscall SP::cAppModeSpace::OnKeyDown(SP::cAppModeSpace *param_1, unsigned int param_2, unsigned int param_3)

{
  int iVar1;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  if ((param_1[0x1a] & 1U) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before pHYs");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid pHYs after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x80) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate pHYs chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
  }
  if (param_3 != 9) {
    SP::cSPDramaManager::OnTick((int)param_1,"Incorrect pHYs chunk length");
    FUN_008732d0(param_1,param_3);
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)&local_c,9);
  iVar1 = FUN_008732d0(param_1,0);
  if (iVar1 == 0) {
    SP::cAppModeSpace::TransitionFromCivToSpace((int)param_1,param_2,CONCAT31(CONCAT21(CONCAT11(local_c,local_b),local_a),local_9),
                 CONCAT31(CONCAT21(CONCAT11(local_8,local_7),local_6),local_5),local_4);
  }
  return;
}




// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cAppModeSpace::HandleMessage(SP::cAppModeSpace *param_1, unsigned int param_2, void *param_3)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  double dVar9;
  double dVar10;
  
  iVar3 = param_2;
  piVar2 = param_1;
  if ((param_1[0x1a] & 1U) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before sCAL");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid sCAL after IDAT");
      FUN_008732d0(piVar2,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x4000) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate sCAL chunk");
      FUN_008732d0(piVar2,param_3);
      return;
    }
  }
  uVar4 = param_3;
  puVar5 = FUN_0086d880(piVar2,param_3 + 1);
  if (puVar5 == (uint *)0x0) {
    SP::cSPDramaManager::OnTick((int)piVar2,"Out of memory while processing sCAL chunk");
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(piVar2);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)piVar2,puVar5,uVar4);
  iVar6 = FUN_008732d0(piVar2,0);
  if (iVar6 != 0) {
    FUN_0086d850((int)piVar2,puVar5);
    return;
  }
  pcVar8 = (char *)(uVar4 + (int)puVar5);
  *pcVar8 = '\0';
  dVar9 = strtod((char *)((int)puVar5 + 1),(char **)&param_1);
  if ((char)*param_1 != '\0') {
    SP::cSPDramaManager::OnTick((int)piVar2,"malformed width string in sCAL chunk");
    return;
  }
  cVar1 = (char)*puVar5;
  puVar7 = puVar5;
  while (cVar1 != '\0') {
    puVar7 = (uint *)((int)puVar7 + 1);
    cVar1 = *(char *)puVar7;
  }
  if (pcVar8 < (char *)((int)puVar7 + 1)) {
    pcVar8 = "Truncated sCAL chunk";
  }
  else {
    dVar10 = strtod((char *)((int)puVar7 + 1),(char **)&param_1);
    if ((char)*param_1 != '\0') {
      SP::cSPDramaManager::OnTick((int)piVar2,"malformed height string in sCAL chunk");
      return;
    }
    if ((0.0 < dVar9) && (0.0 < dVar10)) {
      SP::cAppModeSpace::TransitionFromCivToSpace((int)piVar2,iVar3,(char)*puVar5,dVar9,dVar10);
      FUN_0086d850((int)piVar2,puVar5);
      return;
    }
    pcVar8 = "Invalid sCAL data";
  }
  SP::cSPDramaManager::OnTick((int)piVar2,pcVar8);
  FUN_0086d850((int)piVar2,puVar5);
  return;
}







// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cAppModeSpace::HandleMessage(SP::cAppModeSpace *param_1, unsigned int param_2, void *param_3)

{
  int iVar1;
  byte local_10;
  byte local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  short local_8;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  undefined1 local_3;
  undefined1 local_2;
  
  if ((*(byte *)(param_1 + 0x1a) & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Out of place tIME chunk");
  }
  else if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x200) != 0)) {
    SP::cSPDramaManager::OnTick((int)param_1,"Duplicate tIME chunk");
    FUN_008732d0(param_1,param_3);
    return;
  }
  if ((param_1[0x1a] & 4U) != 0) {
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  if (param_3 != 7) {
    SP::cSPDramaManager::OnTick((int)param_1,"Incorrect tIME chunk length");
    FUN_008732d0(param_1,param_3);
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)&local_10,7);
  iVar1 = FUN_008732d0(param_1,0);
  if (iVar1 == 0) {
    local_2 = local_a;
    local_4 = local_c;
    local_5 = local_d;
    local_3 = local_b;
    local_6 = local_e;
    local_8 = (ushort)local_10 * 0x100 + (ushort)local_f;
    SP::cAppModeSpace::LoadStateMachine((int)param_1,param_2,(undefined4 *)&local_8);
  }
  return;
}




// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cAppModeSpace::HandleMessage(SP::cAppModeSpace *param_1, unsigned int param_2, void *param_3)

{
  char *pcVar1;
  char cVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  
  if ((*(byte *)(param_1 + 0x1a) & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before tEXt");
  }
  if ((param_1[0x1a] & 4U) != 0) {
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  puVar4 = FUN_0086d880(param_1,param_3 + 1);
  if (puVar4 == (uint *)0x0) {
    SP::cSPDramaManager::OnTick((int)param_1,"No memory to process text chunk.");
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar4,param_3);
  iVar5 = FUN_008732d0(param_1,0);
  if (iVar5 != 0) {
    FUN_0086d850((int)param_1,puVar4);
    return;
  }
  *(char *)((int)puVar4 + param_3) = '\0';
  cVar2 = (char)*puVar4;
  puVar7 = puVar4;
  while (cVar2 != '\0') {
    puVar7 = (uint *)((int)puVar7 + 1);
    cVar2 = *(char *)puVar7;
  }
  if (puVar7 != (uint *)((int)puVar4 + param_3)) {
    puVar7 = (uint *)((int)puVar7 + 1);
  }
  puVar6 = FUN_0086d880(param_1,0x10);
  if (puVar6 == (undefined4 *)0x0) {
    SP::cSPDramaManager::OnTick((int)param_1,"Not enough memory to process text chunk.");
    FUN_0086d850((int)param_1,puVar4);
    return;
  }
  *puVar6 = 0xffffffff;
  puVar6[1] = puVar4;
  puVar6[2] = puVar7;
  pcVar1 = (char *)((int)puVar7 + 1);
  do {
    uVar3 = *puVar7;
    puVar7 = (uint *)((int)puVar7 + 1);
  } while ((char)uVar3 != '\0');
  puVar6[3] = (int)puVar7 - (int)pcVar1;
  iVar5 = FUN_00876930(param_1,param_2,(int)puVar6,1);
  FUN_0086d850((int)param_1,puVar4);
  FUN_0086d850((int)param_1,puVar6);
  if (iVar5 != 0) {
    SP::cSPDramaManager::OnTick((int)param_1,"Insufficient memory to process text chunk.");
  }
  return;
}




// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cAppModeSpace::HandleMessage(SP::cAppModeSpace *param_1, unsigned int param_2, void *param_3)

{
  char cVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint *puVar6;
  char *pcVar7;
  
  if ((*(byte *)(param_1 + 0x1a) & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before zTXt");
  }
  uVar2 = param_3;
  if ((param_1[0x1a] & 4U) != 0) {
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  puVar3 = FUN_0086d880(param_1,param_3 + 1);
  if (puVar3 == (uint *)0x0) {
    SP::cSPDramaManager::OnTick((int)param_1,"Out of memory processing zTXt chunk.");
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar3,uVar2);
  iVar4 = FUN_008732d0(param_1,0);
  if (iVar4 != 0) {
    FUN_0086d850((int)param_1,puVar3);
    return;
  }
  *(undefined1 *)((int)puVar3 + uVar2) = 0;
  cVar1 = (char)*puVar3;
  puVar6 = puVar3;
  while (cVar1 != '\0') {
    puVar6 = (uint *)((int)puVar6 + 1);
    cVar1 = *(char *)puVar6;
  }
  if (puVar6 < (uint *)((int)puVar3 + (uVar2 - 2))) {
    if (*(char *)((int)puVar6 + 1) != '\0') {
      SP::cSPDramaManager::OnTick((int)param_1,"Unknown compression type in zTXt chunk");
    }
    pcVar7 = (char *)((int)puVar6 + (2 - (int)puVar3));
    puVar3 = FUN_008722c0(param_1,0,puVar3,param_3,(size_t)pcVar7,&param_3);
    puVar5 = FUN_0086d880(param_1,0x10);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = puVar3;
      puVar5[2] = pcVar7 + (int)puVar3;
      puVar5[3] = param_3;
      iVar4 = FUN_00876930(param_1,param_2,(int)puVar5,1);
      FUN_0086d850((int)param_1,puVar5);
      FUN_0086d850((int)param_1,puVar3);
      if (iVar4 != 0) {
        SP::cSPDramaManager::OnTick(param_1,"Insufficient memory to store zTXt chunk.");
      }
      return;
    }
    pcVar7 = "Not enough memory to process zTXt chunk.";
  }
  else {
    pcVar7 = "Truncated zTXt chunk";
  }
  SP::cSPDramaManager::OnTick((int)param_1,pcVar7);
  FUN_0086d850((int)param_1,puVar3);
  return;
}




// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cAppModeSpace::HandleMessage(SP::cAppModeSpace *param_1, unsigned int param_2, void *param_3)

{
  byte *pbVar1;
  undefined1 uVar2;
  undefined3 extraout_var;
  uint *puVar3;
  int iVar4;
  undefined3 extraout_var_00;
  
  if (((param_1[0x1a] & 4U) != 0) && (param_1[0x47] != 0x54414449)) {
    param_1[0x1a] = param_1[0x1a] | 8;
  }
  pbVar1 = (byte *)(param_1 + 0x47);
  FUN_00872620(param_1,pbVar1);
  if ((((*pbVar1 & 0x20) == 0) &&
      (uVar2 = SP::cBabyGameEvent::TriggerEvent((int)param_1,(int *)pbVar1), CONCAT31(extraout_var,uVar2) != 3)) &&
     (param_1[0x87] == 0)) {
    SP::cSPDramaManager::OnTick(param_1,"unknown critical chunk");
  }
  if (((param_1[0x1b] & 0x8000U) == 0) && (param_1[0x87] == 0)) {
    FUN_008732d0(param_1,param_3);
    return;
  }
  param_1[0x9b] = *(int *)pbVar1;
  *(undefined1 *)(param_1 + 0x9c) = 0;
  puVar3 = FUN_0086d7f0(param_1,param_3);
  param_1[0x9d] = (int)puVar3;
  param_1[0x9e] = param_3;
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar3,param_3);
  if ((code *)param_1[0x87] != (code *)0x0) {
    iVar4 = (*(code *)param_1[0x87])(param_1,param_1 + 0x9b);
    if (iVar4 < 0) {
      SP::cSPDramaManager::OnTick(param_1,"error in user chunk");
    }
    if (iVar4 != 0) goto LAB_0087578e;
    if (((*pbVar1 & 0x20) == 0) &&
       (uVar2 = SP::cBabyGameEvent::TriggerEvent((int)param_1,(int *)pbVar1), CONCAT31(extraout_var_00,uVar2) != 3)) {
      SP::cSPDramaManager::OnTick(param_1,"unknown critical chunk");
    }
  }
  SP::cAppModeSpace::LoadStateMachine(param_1,param_2,(int)(param_1 + 0x9b),1);
LAB_0087578e:
  FUN_0086d850((int)param_1,(void *)param_1[0x9d]);
  param_1[0x9d] = 0;
  FUN_008732d0(param_1,0);
  return;
}




// [PDB] SP::cAppModeSpace::HandleSimulationUpdate - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; float, float)
// [PDB] SP::cAppModeSpace::HandleSimulationUpdate - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; float, float)
void __cdecl __thiscall SP::cAppModeSpace::HandleSimulationUpdate(SP::cAppModeSpace *param_1, float param_2, float param_3)

{
  if ((param_1 != 0) && (param_2 != 0)) {
    if (param_3 <= 0x7fffffff) {
      if (param_3 < 0) {
        SP::cSPDramaManager::OnTick(param_1,"Setting negative gamma to zero");
        param_3 = 0;
      }
    }
    else {
      SP::cSPDramaManager::OnTick(param_1,"Limiting gamma to 21474.83");
      param_3 = 0x7fffffff;
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 1;
    *(int *)(param_2 + 0xfc) = param_3;
    *(float *)(param_2 + 0x28) = (float)param_3 * 1e-05;
    if (param_3 == 0) {
      SP::cSPDramaManager::OnTick(param_1,"Setting gamma=0");
    }
  }
  return;
}




// [PDB] SP::cAppModeSpace::HandleSimulationUpdate - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; float, float)
// [PDB] SP::cAppModeSpace::HandleSimulationUpdate - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; float, float)
void __cdecl __thiscall SP::cAppModeSpace::HandleSimulationUpdate(SP::cAppModeSpace *param_1, float param_2, float param_3)

{
  void *pvVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if ((*(ushort *)(param_2 + 0x14) != 0) && (*(ushort *)(param_2 + 0x14) < 0x101)) {
      FUN_0086aaa0((int)param_1,param_2,8,0);
      pvVar1 = FUN_0086d880(param_1,0x200);
      param_1[0x7d] = (int)pvVar1;
      if (pvVar1 != (void *)0x0) {
        iVar2 = 0;
        if (*(short *)(param_2 + 0x14) != 0) {
          do {
            *(undefined2 *)(param_1[0x7d] + iVar2 * 2) = *(undefined2 *)(param_3 + iVar2 * 2);
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)(uint)*(ushort *)(param_2 + 0x14));
        }
        iVar2 = param_1[0x7d];
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x40;
        *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 8;
        *(int *)(param_2 + 0x7c) = iVar2;
        return;
      }
      SP::cSPDramaManager::OnTick((int)param_1,"Insufficient memory for hIST chunk data.");
      return;
    }
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid palette size, hIST allocation skipped.");
  }
  return;
}






















// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(SP::cAppModeSpace *param_1)

{
  if ((param_1 != 0) && (*(byte *)(param_1 + 0x127) < 8)) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 4;
    *(undefined1 *)(param_1 + 0x128) = 8;
  }
  return;
}




// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(SP::cAppModeSpace *param_1)

{
  if ((param_1 != 0) && (*(char *)(param_1 + 0x123) != '\0')) {
    *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 2;
    return 7;
  }
  return 1;
}



















// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(SP::cAppModeSpace *param_1)

{
  if ((code *)param_1[0x13] != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0087733f. Too many branches
                    // WARNING: Treating indirect jump as call
    (*(code *)param_1[0x13])();
    return;
  }
  SP::cSPDramaManager::OnTick(param_1,"Call to NULL write function");
  return;
}







// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(SP::cAppModeSpace *param_1)

{
  if (*(code **)(param_1 + 0x14c) != (code *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008773a2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(param_1 + 0x14c))();
    return;
  }
  return;
}
















// [PDB] SP::cAppModeSpace::PostGameModeTransition - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cAppModeSpace::PostGameModeTransition - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; SP::eGameMode, SP::eGameMode)
void __cdecl __thiscall SP::cAppModeSpace::PostGameModeTransition(SP::cAppModeSpace *param_1, SP::eGameMode param_2, SP::eGameMode param_3)

{
  if (((param_1 != (int *)0x0) && (param_2 != (uint *)0x0)) && (param_3 != 0)) {
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,param_2,param_3);
    SP::cAppModeSpace::LoadStateMachine(param_1);
  }
  return;
}










