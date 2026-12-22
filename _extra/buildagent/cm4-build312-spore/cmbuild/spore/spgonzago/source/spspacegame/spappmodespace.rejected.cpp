// [PDB] SP::cAppModeSpace::~cAppModeSpace - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::~cAppModeSpace - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::_cAppModeSpace(int *param_1,byte *param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  byte *pbVar3;
  byte bVar4;
  int iVar5;
  
  cVar1 = (char)param_1[2];
  iVar5 = *param_1;
  if (((cVar1 == '\x02') && (param_3 != 0)) &&
     (iVar2 = iVar5, pbVar3 = param_2, *(char *)((int)param_1 + 9) == '\b')) {
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pbVar3 = *(byte *)((((*param_2 & 0xf8) << 5 | param_2[1] & 0xf8) * 4 |
                          (int)(uint)param_2[2] >> 3) + param_3);
      param_2 = param_2 + 3;
      pbVar3 = pbVar3 + 1;
    }
    bVar4 = *(byte *)((int)param_1 + 9);
    *(byte *)((int)param_1 + 0xb) = bVar4;
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    if (7 < bVar4) {
      param_1[1] = (uint)(bVar4 >> 3) * iVar5;
      return;
    }
  }
  else {
    if (((cVar1 != '\x06') || (param_3 == 0)) ||
       (iVar2 = iVar5, pbVar3 = param_2, *(char *)((int)param_1 + 9) != '\b')) {
      if (((cVar1 == '\x03') && (param_4 != 0)) && (*(char *)((int)param_1 + 9) == '\b')) {
        for (; iVar5 != 0; iVar5 = iVar5 + -1) {
          *param_2 = *(byte *)((uint)*param_2 + param_4);
          param_2 = param_2 + 1;
        }
      }
      return;
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      *pbVar3 = *(byte *)((((*param_2 & 0xf8) << 5 | param_2[1] & 0xf8) * 4 |
                          (int)(uint)param_2[2] >> 3) + param_3);
      param_2 = param_2 + 4;
      pbVar3 = pbVar3 + 1;
    }
    bVar4 = *(byte *)((int)param_1 + 9);
    *(byte *)((int)param_1 + 0xb) = bVar4;
    *(undefined1 *)(param_1 + 2) = 3;
    *(undefined1 *)((int)param_1 + 10) = 1;
    if (7 < bVar4) {
      param_1[1] = (uint)(bVar4 >> 3) * iVar5;
      return;
    }
  }
  param_1[1] = (uint)bVar4 * iVar5 + 7 >> 3;
  return;
}

// [PDB] SP::cAppModeSpace::TransitionFromPlanetToSolar - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::TransitionFromPlanetToSolar - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::TransitionFromPlanetToSolar(int param_1,int param_2,byte *param_3,byte *param_4,byte *param_5)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte *pbVar8;
  int iVar9;
  byte *pbVar10;
  int local_10;
  int local_c;
  
  switch(param_5) {
  case (byte *)0x0:
    break;
  case (byte *)0x1:
    uVar3 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    pbVar10 = param_3 + uVar3;
    if (uVar3 < *(uint *)(param_2 + 4)) {
      pbVar8 = pbVar10 + -uVar3;
      iVar4 = *(uint *)(param_2 + 4) - uVar3;
      do {
        *pbVar10 = *pbVar10 + *pbVar8;
        pbVar10 = pbVar10 + 1;
        pbVar8 = pbVar8 + 1;
        iVar4 = iVar4 + -1;
      } while (iVar4 != 0);
      return;
    }
    break;
  case (byte *)0x2:
    uVar3 = *(uint *)(param_2 + 4);
    uVar5 = 0;
    if (uVar3 != 0) {
      do {
        *param_3 = *param_3 + param_4[uVar5];
        uVar5 = uVar5 + 1;
        param_3 = param_3 + 1;
      } while (uVar5 < uVar3);
      return;
    }
    break;
  case (byte *)0x3:
    iVar4 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    iVar6 = *(int *)(param_2 + 4) - iVar4;
    pbVar10 = param_3;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pbVar10 = *pbVar10 + (*param_4 >> 1);
      param_4 = param_4 + 1;
      pbVar10 = pbVar10 + 1;
    }
    if (iVar6 != 0) {
      do {
        *pbVar10 = *pbVar10 + (char)(((uint)*param_3 + (uint)*param_4) / 2);
        param_3 = param_3 + 1;
        param_4 = param_4 + 1;
        pbVar10 = pbVar10 + 1;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
      return;
    }
    break;
  case (byte *)0x4:
    iVar4 = (int)(*(byte *)(param_2 + 0xb) + 7) >> 3;
    local_c = *(int *)(param_2 + 4) - iVar4;
    param_5 = param_3;
    pbVar10 = param_4;
    for (; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_5 = *param_5 + *pbVar10;
      pbVar10 = pbVar10 + 1;
      param_5 = param_5 + 1;
    }
    if (local_c != 0) {
      do {
        bVar7 = *param_3;
        bVar1 = *pbVar10;
        param_3 = param_3 + 1;
        bVar2 = *param_4;
        param_4 = param_4 + 1;
        iVar4 = (uint)bVar1 - (uint)bVar2;
        pbVar10 = pbVar10 + 1;
        iVar6 = (uint)bVar7 - (uint)bVar2;
        local_10 = iVar4;
        if (iVar4 < 0) {
          local_10 = -iVar4;
        }
        iVar9 = iVar6;
        if (iVar6 < 0) {
          iVar9 = -iVar6;
        }
        iVar4 = iVar4 + iVar6;
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (((iVar9 < local_10) || (iVar4 < local_10)) && (bVar7 = bVar2, iVar9 <= iVar4)) {
          bVar7 = bVar1;
        }
        *param_5 = *param_5 + bVar7;
        param_5 = param_5 + 1;
        local_c = local_c + -1;
      } while (local_c != 0);
      return;
    }
    break;
  default:
    SP::cSPDramaManager::OnTick(param_1,"Ignoring bad adaptive filter type");
    *param_3 = 0;
  }
  return;
}

// [PDB] SP::cAppModeSpace::TransitionFromSolarToPlanet - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::TransitionFromSolarToPlanet - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::TransitionFromSolarToPlanet(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  int iVar4;
  undefined1 *puVar5;
  char *pcVar6;
  undefined1 local_304;
  undefined1 local_303;
  undefined1 local_302;
  undefined1 local_300 [2];
  undefined1 local_2fe [766];
  
  uVar1 = param_1[0x1a];
  if ((uVar1 & 1) == 0) {
    pcVar6 = "Missing IHDR before PLTE";
  }
  else {
    if ((uVar1 & 4) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid PLTE after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((uVar1 & 2) == 0) goto LAB_008735b6;
    pcVar6 = "Duplicate PLTE chunk";
  }
  SP::cSPDramaManager::OnTick(param_1,pcVar6);
LAB_008735b6:
  param_1[0x1a] = param_1[0x1a] | 2;
  if ((*(byte *)((int)param_1 + 0x126) & 2) == 0) {
    SP::cSPDramaManager::OnTick((int)param_1,"Ignoring PLTE chunk in grayscale PNG");
    FUN_008732d0(param_1,param_3);
    return;
  }
  if ((0x300 < param_3) || (param_3 != (param_3 / 3) * 3)) {
    if (*(byte *)((int)param_1 + 0x126) != 3) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid palette chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
    SP::cSPDramaManager::OnTick(param_1,"Invalid palette chunk");
  }
  iVar2 = (int)param_3 / 3;
  if (0 < iVar2) {
    puVar5 = local_2fe;
    iVar4 = iVar2;
    do {
      eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
      SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)&local_304,3);
      puVar5[-2] = local_304;
      puVar5[-1] = local_303;
      *puVar5 = local_302;
      puVar5 = puVar5 + 3;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  FUN_008732d0(param_1,0);
  SP::cAppModeSpace::TransitionFromCivToSpace(param_1,param_2,local_300,iVar2);
  if (((*(char *)((int)param_1 + 0x126) == '\x03') && (param_2 != 0)) &&
     ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    uVar3 = (ushort)iVar2;
    if (uVar3 < *(ushort *)((int)param_1 + 0x11a)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Truncating incorrect tRNS chunk length");
      *(ushort *)((int)param_1 + 0x11a) = uVar3;
    }
    if (uVar3 < *(ushort *)(param_2 + 0x16)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Truncating incorrect info tRNS chunk length");
      *(ushort *)(param_2 + 0x16) = uVar3;
    }
  }
  return;
}

// [PDB] SP::cAppModeSpace::TransitionFromSolarToPlanet - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::TransitionFromSolarToPlanet - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::TransitionFromSolarToPlanet(int *param_1,undefined4 param_2,uint param_3)

{
  if (((param_1[0x1a] & 1U) == 0) || ((param_1[0x1a] & 4U) == 0)) {
    SP::cSPDramaManager::OnTick(param_1,"No image in file");
  }
  param_1[0x1a] = param_1[0x1a] | 0x18;
  if (param_3 != 0) {
    SP::cSPDramaManager::OnTick((int)param_1,"Incorrect IEND chunk length");
  }
  FUN_008732d0(param_1,param_3);
  return;
}

// [PDB] SP::cAppModeSpace::TransitionFromSolarToPlanet - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::TransitionFromSolarToPlanet - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::TransitionFromSolarToPlanet(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  FILE *pFVar4;
  uint uVar5;
  uint uVar6;
  char *_Format;
  
  piVar1 = param_1;
  uVar5 = param_1[0x1a];
  if ((uVar5 & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before gAMA");
  }
  else {
    if ((uVar5 & 4) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid gAMA after IDAT");
      FUN_008732d0(piVar1,param_3);
      return;
    }
    if ((uVar5 & 2) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Out of place gAMA chunk");
    }
  }
  uVar5 = param_3;
  iVar2 = param_2;
  if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 1) != 0)) &&
     ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
    SP::cSPDramaManager::OnTick((int)piVar1,"Duplicate gAMA chunk");
    FUN_008732d0(piVar1,param_3);
    return;
  }
  if (param_3 != 4) {
    SP::cSPDramaManager::OnTick((int)piVar1,"Incorrect gAMA chunk length");
    FUN_008732d0(piVar1,uVar5);
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(piVar1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)piVar1,(uint *)&param_1,4);
  iVar3 = FUN_008732d0(piVar1,0);
  if (iVar3 == 0) {
    uVar6 = (uint)param_1 >> 0x10 & 0xff;
    uVar5 = (uint)param_1 >> 8 & 0xff;
    iVar3 = ((((uint)param_1 & 0xff) * 0x100 + uVar5) * 0x100 + uVar6) * 0x100 +
            ((uint)param_1 >> 0x18);
    if (iVar3 == 0) {
      SP::cSPDramaManager::OnTick((int)piVar1,"Ignoring gAMA chunk with gamma=0");
      return;
    }
    if (((iVar2 != 0) && ((*(uint *)(iVar2 + 8) & 0x800) != 0)) &&
       ((iVar3 < 45000 || (46000 < iVar3)))) {
      SP::cSPDramaManager::OnTick((int)piVar1,"Ignoring incorrect gAMA value when sRGB is also present");
      _Format = "gamma = (%d/100000)\n";
      pFVar4 = __iob_func();
      fprintf(pFVar4 + 2,_Format);
      return;
    }
    piVar1[0x57] = (int)((float)iVar3 * 1e-05);
    SP::cAppModeSpace::HandleSimulationUpdate(uVar5,uVar6,(int)piVar1,iVar2,(double)((float)iVar3 * 1e-05));
    SP::cAppModeSpace::HandleSimulationUpdate((int)piVar1,iVar2,iVar3);
  }
  return;
}

// [PDB] SP::cAppModeSpace::TransitionFromSolarToPlanet - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::TransitionFromSolarToPlanet - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::TransitionFromSolarToPlanet(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  undefined4 local_4;
  
  uVar3 = param_1[0x1a];
  local_4 = 0;
  if ((uVar3 & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before sBIT");
  }
  else {
    if ((uVar3 & 4) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid sBIT after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((uVar3 & 2) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Out of place sBIT chunk");
    }
  }
  if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 2) != 0)) {
    SP::cSPDramaManager::OnTick((int)param_1,"Duplicate sBIT chunk");
    FUN_008732d0(param_1,param_3);
    return;
  }
  uVar3 = 3;
  if (*(char *)((int)param_1 + 0x126) != '\x03') {
    uVar3 = (uint)*(byte *)((int)param_1 + 0x12a);
  }
  if ((param_3 == uVar3) && (param_3 < 5)) {
    eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,&local_4,uVar3);
    iVar2 = FUN_008732d0(param_1,0);
    if (iVar2 == 0) {
      piVar1 = param_1 + 0x5f;
      if ((*(byte *)((int)param_1 + 0x126) & 2) == 0) {
        *(undefined1 *)((int)param_1 + 0x17f) = (undefined1)local_4;
        *(undefined1 *)piVar1 = (undefined1)local_4;
        *(undefined1 *)((int)param_1 + 0x17d) = (undefined1)local_4;
        *(undefined1 *)((int)param_1 + 0x17e) = (undefined1)local_4;
        *(undefined1 *)(param_1 + 0x60) = local_4._1_1_;
        SP::cAppModeSpace::TransitionFromCivToSpace((int)param_1,param_2,piVar1);
        return;
      }
      *(undefined1 *)((int)param_1 + 0x17d) = local_4._1_1_;
      *(undefined1 *)(param_1 + 0x60) = local_4._3_1_;
      *(undefined1 *)piVar1 = (undefined1)local_4;
      *(undefined1 *)((int)param_1 + 0x17e) = local_4._2_1_;
      SP::cAppModeSpace::TransitionFromCivToSpace((int)param_1,param_2,piVar1);
      return;
    }
  }
  else {
    SP::cSPDramaManager::OnTick((int)param_1,"Incorrect sBIT chunk length");
    FUN_008732d0(param_1,param_3);
  }
  return;
}

// [PDB] SP::cAppModeSpace::TransitionFromEntryToNewGame - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::TransitionFromEntryToNewGame - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::TransitionFromEntryToNewGame(int *param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  FILE *pFVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar8;
  char *_Format;
  
  piVar2 = param_1;
  uVar1 = param_1[0x1a];
  if ((uVar1 & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before sRGB");
  }
  else {
    if ((uVar1 & 4) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid sRGB after IDAT");
      FUN_008732d0(piVar2,param_3);
      return;
    }
    if ((uVar1 & 2) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Out of place sRGB chunk");
    }
  }
  uVar1 = param_3;
  iVar4 = param_2;
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x800) != 0)) {
    SP::cSPDramaManager::OnTick((int)piVar2,"Duplicate sRGB chunk");
    FUN_008732d0(piVar2,param_3);
    return;
  }
  if (param_3 != 1) {
    SP::cSPDramaManager::OnTick((int)piVar2,"Incorrect sRGB chunk length");
    FUN_008732d0(piVar2,uVar1);
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(piVar2);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)piVar2,(uint *)&param_1,1);
  iVar5 = FUN_008732d0(piVar2,0);
  piVar3 = param_1;
  if (iVar5 == 0) {
    if (3 < ((uint)param_1 & 0xff)) {
      SP::cSPDramaManager::OnTick((int)piVar2,"Unknown sRGB intent");
      return;
    }
    uVar7 = extraout_ECX;
    uVar8 = extraout_EDX;
    if (iVar4 != 0) {
      if (((*(byte *)(iVar4 + 8) & 1) != 0) &&
         ((*(int *)(iVar4 + 0xfc) < 45000 || (46000 < *(int *)(iVar4 + 0xfc))))) {
        SP::cSPDramaManager::OnTick((int)piVar2,"Ignoring incorrect gAMA value when sRGB is also present");
        iVar5 = piVar2[0x8d];
        _Format = "incorrect gamma=(%d/100000)\n";
        pFVar6 = __iob_func();
        fprintf(pFVar6 + 2,_Format,iVar5);
        uVar7 = extraout_ECX_00;
        uVar8 = extraout_EDX_00;
      }
      if (((*(byte *)(iVar4 + 8) & 4) != 0) &&
         (((((*(int *)(iVar4 + 0x100) < 0x763e || (0x7e0e < *(int *)(iVar4 + 0x100))) ||
            (*(int *)(iVar4 + 0x104) < 0x7c9c)) ||
           ((((0x846c < *(int *)(iVar4 + 0x104) || (*(int *)(iVar4 + 0x108) < 63000)) ||
             ((65000 < *(int *)(iVar4 + 0x108) ||
              ((*(int *)(iVar4 + 0x10c) < 32000 || (34000 < *(int *)(iVar4 + 0x10c))))))) ||
            (*(int *)(iVar4 + 0x110) < 29000)))) ||
          (((((31000 < *(int *)(iVar4 + 0x110) || (*(int *)(iVar4 + 0x114) < 59000)) ||
             (61000 < *(int *)(iVar4 + 0x114))) ||
            ((*(int *)(iVar4 + 0x118) < 14000 || (16000 < *(int *)(iVar4 + 0x118))))) ||
           ((*(int *)(iVar4 + 0x11c) < 5000 || (7000 < *(int *)(iVar4 + 0x11c))))))))) {
        SP::cSPDramaManager::OnTick((int)piVar2,"Ignoring incorrect cHRM value when sRGB is also present");
        uVar7 = extraout_ECX_01;
        uVar8 = extraout_EDX_01;
      }
    }
    SP::cAppModeSpace::TransitionFromCivToSpace(uVar7,uVar8,(int)piVar2,iVar4,(char)piVar3);
  }
  return;
}

// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
// [PDB] SP::cAppModeSpace::HandleMessage - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cAppModeSpace *; unsigned int, void *)
void __thiscall SP::cAppModeSpace::HandleMessage(void)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  uint unaff_EBX;
  int unaff_EBP;
  uint *unaff_ESI;
  int *unaff_EDI;
  double dVar4;
  double dStack00000010;
  char *in_stack_0000001c;
  char *pcVar5;
  
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(unaff_EDI);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)unaff_EDI,unaff_ESI,unaff_EBX);
  iVar2 = FUN_008732d0(unaff_EDI,0);
  if (iVar2 != 0) {
    FUN_0086d850((int)unaff_EDI,unaff_ESI);
    return;
  }
  *(char *)(unaff_EBX + (int)unaff_ESI) = '\0';
  dStack00000010 = strtod((char *)((int)unaff_ESI + 1),&stack0x0000001c);
  if (*in_stack_0000001c != '\0') {
    SP::cSPDramaManager::OnTick((int)unaff_EDI,"malformed width string in sCAL chunk");
    return;
  }
  cVar1 = (char)*unaff_ESI;
  puVar3 = unaff_ESI;
  while (cVar1 != '\0') {
    puVar3 = (uint *)((int)puVar3 + 1);
    cVar1 = *(char *)puVar3;
  }
  if ((char *)(unaff_EBX + (int)unaff_ESI) < (char *)((int)puVar3 + 1)) {
    pcVar5 = "Truncated sCAL chunk";
  }
  else {
    dVar4 = strtod((char *)((int)puVar3 + 1),&stack0x0000001c);
    if (*in_stack_0000001c != '\0') {
      SP::cSPDramaManager::OnTick((int)unaff_EDI,"malformed height string in sCAL chunk");
      return;
    }
    if ((0.0 < dStack00000010) && (0.0 < dVar4)) {
      SP::cAppModeSpace::TransitionFromCivToSpace((int)unaff_EDI,unaff_EBP,(char)*unaff_ESI,dStack00000010,dVar4);
      FUN_0086d850((int)unaff_EDI,unaff_ESI);
      return;
    }
    pcVar5 = "Invalid sCAL data";
  }
  SP::cSPDramaManager::OnTick((int)unaff_EDI,pcVar5);
  FUN_0086d850((int)unaff_EDI,unaff_ESI);
  return;
}

// [PDB] SP::cAppModeSpace::TransitionFromCivToSpace - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::TransitionFromCivToSpace - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::TransitionFromCivToSpace(int *param_1,int param_2,void *param_3,int param_4)

{
  void *_Dst;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if ((param_4 < 0) || (0x100 < param_4)) {
      if (*(char *)(param_2 + 0x19) != '\x03') {
        SP::cSPDramaManager::OnTick((int)param_1,"Invalid palette length");
        return;
      }
      SP::cSPDramaManager::OnTick(param_1,"Invalid palette length");
    }
    FUN_0086aaa0((int)param_1,param_2,0x1000,0);
    _Dst = FUN_0086d7f0(param_1,0x300);
    param_1[0x45] = (int)_Dst;
    memset(_Dst,0,0x300);
    memcpy((void *)param_1[0x45],param_3,param_4 * 3);
    *(int *)(param_2 + 0x10) = param_1[0x45];
    *(short *)(param_1 + 0x46) = (short)param_4;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x1000;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 8;
    *(short *)(param_2 + 0x14) = (short)param_4;
    return;
  }
  return;
}

// [PDB] SP::cAppModeSpace::TransitionFromCivToSpace - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::TransitionFromCivToSpace - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::TransitionFromCivToSpace(int param_1,int param_2,undefined4 *param_3)

{
  undefined1 uVar1;
  
  if ((param_1 != 0) && (param_2 != 0)) {
    *(undefined4 *)(param_2 + 0x44) = *param_3;
    uVar1 = *(undefined1 *)(param_3 + 1);
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 2;
    *(undefined1 *)(param_2 + 0x48) = uVar1;
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  if (((param_1 != 0) && (param_2 != 0)) && ((*(uint *)(param_1 + 0x68) & 0x200) == 0)) {
    *(undefined4 *)(param_2 + 0x3c) = *param_3;
    uVar1 = param_3[1];
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
    *(undefined4 *)(param_2 + 0x40) = uVar1;
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int *param_1,int param_2,void *param_3,size_t param_4,undefined4 *param_5)

{
  void *pvVar1;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    if (param_3 != (void *)0x0) {
      FUN_0086aaa0((int)param_1,param_2,0x2000,0);
      pvVar1 = FUN_0086d7f0(param_1,0x100);
      *(void **)(param_2 + 0x4c) = pvVar1;
      param_1[0x62] = (int)pvVar1;
      if ((int)param_4 < 0x101) {
        memcpy(*(void **)(param_2 + 0x4c),param_3,param_4);
      }
      *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x2000;
    }
    if (param_5 != (undefined4 *)0x0) {
      *(undefined4 *)(param_2 + 0x50) = *param_5;
      *(undefined4 *)(param_2 + 0x54) = param_5[1];
      *(undefined2 *)(param_2 + 0x58) = *(undefined2 *)(param_5 + 2);
      if (param_4 == 0) {
        param_4 = 1;
      }
    }
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10;
    *(short *)(param_2 + 0x16) = (short)param_4;
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int *param_1,int param_2,int param_3,int param_4)

{
  char *pcVar1;
  char cVar2;
  int *piVar3;
  void *_Dst;
  char *pcVar4;
  void *pvVar5;
  undefined4 *puVar6;
  int *piVar7;
  
  piVar3 = param_1;
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    _Dst = FUN_0086d880(param_1,(*(int *)(param_2 + 0xd8) + param_4) * 0x10);
    if (_Dst == (void *)0x0) {
      SP::cSPDramaManager::OnTick((int)param_1,"No memory for sPLT palettes.");
      return;
    }
    memcpy(_Dst,*(void **)(param_2 + 0xd4),*(int *)(param_2 + 0xd8) << 4);
    FUN_0086d850((int)param_1,*(void **)(param_2 + 0xd4));
    *(undefined4 *)(param_2 + 0xd4) = 0;
    param_1 = (int *)0x0;
    if (0 < param_4) {
      piVar7 = (int *)(param_3 + 0xc);
      do {
        pcVar4 = (char *)piVar7[-3];
        puVar6 = (undefined4 *)((*(int *)(param_2 + 0xd8) + (int)param_1) * 0x10 + (int)_Dst);
        pcVar1 = pcVar4 + 1;
        do {
          cVar2 = *pcVar4;
          pcVar4 = pcVar4 + 1;
        } while (cVar2 != '\0');
        pvVar5 = FUN_0086d880(piVar3,(size_t)(pcVar4 + (1 - (int)pcVar1)));
        *puVar6 = pvVar5;
        if (pvVar5 == (void *)0x0) {
          SP::cSPDramaManager::OnTick((int)piVar3,"Out of memory while processing sPLT chunk");
        }
        else {
          memcpy(pvVar5,(void *)piVar7[-3],(size_t)(pcVar4 + (1 - (int)pcVar1)));
          pvVar5 = FUN_0086d880(piVar3,*piVar7 * 10);
          puVar6[2] = pvVar5;
          if (pvVar5 == (void *)0x0) {
            SP::cSPDramaManager::OnTick((int)piVar3,"Out of memory while processing sPLT chunk");
            FUN_0086d850((int)piVar3,(void *)*puVar6);
            *puVar6 = 0;
          }
          else {
            memcpy(pvVar5,(void *)piVar7[-1],*piVar7 * 10);
            puVar6[3] = *piVar7;
            *(char *)(puVar6 + 1) = (char)piVar7[-2];
          }
        }
        param_1 = (int *)((int)param_1 + 1);
        piVar7 = piVar7 + 4;
      } while ((int)param_1 < param_4);
    }
    *(int *)(param_2 + 0xd8) = *(int *)(param_2 + 0xd8) + param_4;
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x20;
    *(void **)(param_2 + 0xd4) = _Dst;
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int *param_1,int param_2,int param_3,int param_4)

{
  size_t *psVar1;
  void *_Dst;
  void *_Dst_00;
  int iVar2;
  size_t *psVar3;
  
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && (param_4 != 0)) {
    _Dst = FUN_0086d880(param_1,(*(int *)(param_2 + 0xc0) + param_4) * 0x14);
    if (_Dst == (void *)0x0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Out of memory while processing unknown chunk.");
      return;
    }
    memcpy(_Dst,*(void **)(param_2 + 0xbc),*(int *)(param_2 + 0xc0) * 0x14);
    FUN_0086d850((int)param_1,*(void **)(param_2 + 0xbc));
    iVar2 = 0;
    *(undefined4 *)(param_2 + 0xbc) = 0;
    if (0 < param_4) {
      psVar3 = (size_t *)(param_3 + 0xc);
      do {
        psVar1 = (size_t *)((int)_Dst + (*(int *)(param_2 + 0xc0) + iVar2) * 0x14);
        *psVar1 = psVar3[-3];
        *(undefined1 *)(psVar1 + 1) = 0;
        _Dst_00 = FUN_0086d880(param_1,*psVar3);
        psVar1[2] = (size_t)_Dst_00;
        if (_Dst_00 == (void *)0x0) {
          SP::cSPDramaManager::OnTick((int)param_1,"Out of memory while processing unknown chunk.");
        }
        else {
          memcpy(_Dst_00,(void *)psVar3[-1],*psVar3);
          psVar1[3] = *psVar3;
          *(char *)(psVar1 + 4) = (char)param_1[0x1a];
        }
        iVar2 = iVar2 + 1;
        psVar3 = psVar3 + 5;
      } while (iVar2 < param_4);
    }
    *(int *)(param_2 + 0xc0) = *(int *)(param_2 + 0xc0) + param_4;
    *(uint *)(param_2 + 0xb8) = *(uint *)(param_2 + 0xb8) | 0x200;
    *(void **)(param_2 + 0xbc) = _Dst;
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int param_1,byte *param_2)

{
  byte *pbVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 8) == '\0') {
    iVar2 = *(int *)(param_1 + 4);
    if (iVar2 != 0) {
      do {
        *param_2 = ~*param_2;
        param_2 = param_2 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      return;
    }
  }
  else if (*(char *)(param_1 + 8) == '\x04') {
    if (*(char *)(param_1 + 9) == '\b') {
      if (*(int *)(param_1 + 4) != 0) {
        iVar2 = (*(int *)(param_1 + 4) - 1U >> 1) + 1;
        do {
          *param_2 = ~*param_2;
          param_2 = param_2 + 2;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        return;
      }
    }
    else if ((*(char *)(param_1 + 9) == '\x10') && (*(int *)(param_1 + 4) != 0)) {
      pbVar1 = param_2 + 1;
      iVar2 = (*(int *)(param_1 + 4) - 1U >> 2) + 1;
      do {
        pbVar1[-1] = ~pbVar1[-1];
        *pbVar1 = ~*pbVar1;
        pbVar1 = pbVar1 + 4;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int *param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  if (*(char *)((int)param_1 + 9) == '\x10') {
    for (iVar2 = (uint)*(byte *)((int)param_1 + 10) * *param_1; iVar2 != 0; iVar2 = iVar2 + -1) {
      uVar1 = *param_2;
      *param_2 = param_2[1];
      param_2[1] = uVar1;
      param_2 = param_2 + 2;
    }
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  undefined *puVar3;
  
  bVar1 = *(byte *)(param_1 + 9);
  if (bVar1 < 8) {
    pbVar2 = param_2 + *(int *)(param_1 + 4);
    if (bVar1 == 1) {
      puVar3 = &DAT_01423860;
    }
    else if (bVar1 == 2) {
      puVar3 = &DAT_01423960;
    }
    else {
      if (bVar1 != 4) {
        return;
      }
      puVar3 = &DAT_01423a60;
    }
    for (; param_2 < pbVar2; param_2 = param_2 + 1) {
      *param_2 = puVar3[*param_2];
    }
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(uint *param_1,undefined1 *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  undefined1 *puVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  cVar1 = (char)param_1[2];
  uVar2 = *param_1;
  cVar4 = (char)param_3;
  if (((cVar1 == '\x02') || ((cVar1 == '\x06' && ((param_3 & 0x400000) != 0)))) &&
     (*(char *)((int)param_1 + 10) == '\x04')) {
    if (*(char *)((int)param_1 + 9) == '\b') {
      uVar6 = uVar2;
      puVar3 = param_2;
      if (cVar4 < '\0') {
        if (1 < uVar2) {
          iVar5 = uVar2 - 1;
          do {
            puVar3[3] = param_2[4];
            puVar3[4] = param_2[5];
            puVar3[5] = param_2[6];
            iVar5 = iVar5 + -1;
            param_2 = param_2 + 4;
            puVar3 = puVar3 + 3;
          } while (iVar5 != 0);
          *(undefined1 *)((int)param_1 + 0xb) = 0x18;
          param_1[1] = uVar2 * 3;
          *(undefined1 *)((int)param_1 + 10) = 3;
          goto LAB_00877236;
        }
      }
      else {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = puVar3[1];
          param_2[1] = puVar3[2];
          param_2[2] = puVar3[3];
          param_2 = param_2 + 3;
          puVar3 = puVar3 + 4;
        }
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x18;
      param_1[1] = uVar2 * 3;
      *(undefined1 *)((int)param_1 + 10) = 3;
    }
    else {
      uVar6 = uVar2;
      puVar3 = param_2;
      if (cVar4 < '\0') {
        if (1 < uVar2) {
          iVar5 = uVar2 - 1;
          do {
            param_2[6] = puVar3[8];
            param_2[7] = puVar3[9];
            param_2[8] = puVar3[10];
            param_2[9] = puVar3[0xb];
            param_2[10] = puVar3[0xc];
            param_2[0xb] = puVar3[0xd];
            iVar5 = iVar5 + -1;
            param_2 = param_2 + 6;
            puVar3 = puVar3 + 8;
          } while (iVar5 != 0);
        }
      }
      else {
        for (; uVar6 != 0; uVar6 = uVar6 - 1) {
          *param_2 = puVar3[2];
          param_2[1] = puVar3[3];
          param_2[2] = puVar3[4];
          param_2[3] = puVar3[5];
          param_2[4] = puVar3[6];
          param_2[5] = puVar3[7];
          param_2 = param_2 + 6;
          puVar3 = puVar3 + 8;
        }
      }
      *(undefined1 *)((int)param_1 + 0xb) = 0x30;
      param_1[1] = uVar2 * 6;
      *(undefined1 *)((int)param_1 + 10) = 3;
    }
    goto LAB_00877236;
  }
  if (cVar1 != '\0') {
    if (cVar1 != '\x04') goto LAB_00877236;
    if ((param_3 & 0x400000) == 0) {
      return;
    }
  }
  if (*(char *)((int)param_1 + 10) != '\x02') goto LAB_00877236;
  if (*(char *)((int)param_1 + 9) == '\b') {
    uVar6 = uVar2;
    puVar3 = param_2;
    if (cVar4 < '\0') {
      if (uVar2 != 0) {
        do {
          *puVar3 = *param_2;
          param_2 = param_2 + 2;
          uVar6 = uVar6 - 1;
          puVar3 = puVar3 + 1;
        } while (uVar6 != 0);
        *(undefined1 *)((int)param_1 + 0xb) = 8;
        param_1[1] = uVar2;
        goto LAB_00877232;
      }
    }
    else {
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        *param_2 = puVar3[1];
        param_2 = param_2 + 1;
        puVar3 = puVar3 + 2;
      }
    }
    *(undefined1 *)((int)param_1 + 0xb) = 8;
    param_1[1] = uVar2;
  }
  else {
    uVar6 = uVar2;
    puVar3 = param_2;
    if (cVar4 < '\0') {
      if (1 < uVar2) {
        iVar5 = uVar2 - 1;
        do {
          param_2[2] = puVar3[4];
          param_2[3] = puVar3[5];
          iVar5 = iVar5 + -1;
          param_2 = param_2 + 2;
          puVar3 = puVar3 + 4;
        } while (iVar5 != 0);
      }
    }
    else {
      for (; uVar6 != 0; uVar6 = uVar6 - 1) {
        *param_2 = puVar3[2];
        param_2[1] = puVar3[3];
        param_2 = param_2 + 2;
        puVar3 = puVar3 + 4;
      }
    }
    *(undefined1 *)((int)param_1 + 0xb) = 0x10;
    param_1[1] = uVar2 * 2;
  }
LAB_00877232:
  *(undefined1 *)((int)param_1 + 10) = 1;
LAB_00877236:
  if ((param_3 & 0x400000) != 0) {
    *(byte *)(param_1 + 2) = (byte)param_1[2] & 0xfb;
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int *param_1,undefined1 *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int iVar4;
  
  bVar1 = *(byte *)(param_1 + 2);
  if ((bVar1 & 2) != 0) {
    iVar4 = *param_1;
    if (*(char *)((int)param_1 + 9) == '\b') {
      if (bVar1 == 2) {
        if (iVar4 != 0) {
          do {
            uVar2 = *param_2;
            *param_2 = param_2[2];
            param_2[2] = uVar2;
            param_2 = param_2 + 3;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          return;
        }
      }
      else if ((bVar1 == 6) && (iVar4 != 0)) {
        do {
          uVar2 = *param_2;
          *param_2 = param_2[2];
          param_2[2] = uVar2;
          param_2 = param_2 + 4;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        return;
      }
    }
    else if (*(char *)((int)param_1 + 9) == '\x10') {
      if (bVar1 == 2) {
        if (iVar4 != 0) {
          puVar3 = param_2 + 1;
          do {
            uVar2 = puVar3[-1];
            puVar3[-1] = puVar3[3];
            puVar3[3] = uVar2;
            uVar2 = *puVar3;
            *puVar3 = puVar3[4];
            puVar3[4] = uVar2;
            puVar3 = puVar3 + 6;
            iVar4 = iVar4 + -1;
          } while (iVar4 != 0);
          return;
        }
      }
      else if ((bVar1 == 6) && (iVar4 != 0)) {
        puVar3 = param_2 + 1;
        do {
          uVar2 = puVar3[-1];
          puVar3[-1] = puVar3[3];
          puVar3[3] = uVar2;
          uVar2 = *puVar3;
          *puVar3 = puVar3[4];
          puVar3[4] = uVar2;
          puVar3 = puVar3 + 8;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
    }
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int *param_1,void *param_2,size_t param_3)

{
  size_t sVar1;
  
  if (param_1 != (int *)0x0) {
    sVar1 = fwrite(param_2,1,param_3,(FILE *)param_1[0x15]);
    if (sVar1 != param_3) {
      SP::cSPDramaManager::OnTick(param_1,"Write Error");
    }
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x54) = param_2;
    if (param_3 == 0) {
      *(code **)(param_1 + 0x4c) = SP::cAppModeSpace::LoadStateMachine;
    }
    else {
      *(int *)(param_1 + 0x4c) = param_3;
    }
    if (param_4 == 0) {
      *(undefined1 **)(param_1 + 0x14c) = &LAB_008773b0;
    }
    else {
      *(int *)(param_1 + 0x14c) = param_4;
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      *(undefined4 *)(param_1 + 0x50) = 0;
      SP::cSPDramaManager::OnTick(param_1,"Attempted to set both read_data_fn and write_data_fn in");
      SP::cSPDramaManager::OnTick(param_1,"the same structure.  Resetting read_data_fn to NULL.");
    }
  }
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int *param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  int iVar6;
  bool bVar7;
  
  if (*(char *)((int)param_1 + 9) != '\b') {
    return;
  }
  if (*(char *)((int)param_1 + 10) != '\x01') {
    return;
  }
  pbVar5 = param_2;
  if (param_3 == 1) {
    iVar6 = *param_1;
    uVar4 = 0;
    uVar3 = 0x80;
    if (iVar6 == 0) goto LAB_0087753a;
    do {
      if (*param_2 != 0) {
        uVar4 = uVar4 | uVar3;
      }
      param_2 = param_2 + 1;
      if (uVar3 < 2) {
        *pbVar5 = (byte)uVar4;
        pbVar5 = pbVar5 + 1;
        uVar3 = 0x80;
        uVar4 = 0;
      }
      else {
        uVar3 = (int)uVar3 >> 1;
      }
      bVar1 = (byte)uVar4;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    bVar7 = uVar3 == 0x80;
  }
  else if (param_3 == 2) {
    iVar6 = *param_1;
    uVar3 = 0;
    iVar2 = 6;
    if (iVar6 == 0) goto LAB_0087753a;
    do {
      uVar3 = uVar3 | (*param_2 & 3) << ((byte)iVar2 & 0x1f);
      if (iVar2 == 0) {
        *pbVar5 = (byte)uVar3;
        pbVar5 = pbVar5 + 1;
        iVar2 = 6;
        uVar3 = 0;
      }
      else {
        iVar2 = iVar2 + -2;
      }
      bVar1 = (byte)uVar3;
      param_2 = param_2 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    bVar7 = iVar2 == 6;
  }
  else {
    if (param_3 != 4) goto LAB_0087753a;
    iVar6 = *param_1;
    uVar3 = 0;
    iVar2 = 4;
    if (iVar6 == 0) goto LAB_0087753a;
    do {
      uVar3 = uVar3 | (*param_2 & 0xf) << ((byte)iVar2 & 0x1f);
      if (iVar2 == 0) {
        *pbVar5 = (byte)uVar3;
        pbVar5 = pbVar5 + 1;
        iVar2 = 4;
        uVar3 = 0;
      }
      else {
        iVar2 = iVar2 + -4;
      }
      bVar1 = (byte)uVar3;
      param_2 = param_2 + 1;
      iVar6 = iVar6 + -1;
    } while (iVar6 != 0);
    bVar7 = iVar2 == 4;
  }
  if (!bVar7) {
    *pbVar5 = bVar1;
  }
LAB_0087753a:
  *(char *)((int)param_1 + 9) = (char)param_3;
  bVar1 = (char)param_3 * *(char *)((int)param_1 + 10);
  *(byte *)((int)param_1 + 0xb) = bVar1;
  if (bVar1 < 8) {
    param_1[1] = (uint)bVar1 * *param_1 + 7 >> 3;
    return;
  }
  param_1[1] = (uint)(bVar1 >> 3) * *param_1;
  return;
}

// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
// [PDB] SP::cAppModeSpace::LoadStateMachine - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; void)
void __cdecl __thiscall SP::cAppModeSpace::LoadStateMachine(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  uint uVar2;
  ushort uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint local_34;
  uint local_2c;
  uint local_20 [4];
  int local_10 [4];
  
  if (*(byte *)(param_1 + 2) != 3) {
    if ((*(byte *)(param_1 + 2) & 2) == 0) {
      iVar10 = (uint)*(byte *)((int)param_1 + 9) - (uint)param_3[3];
      local_20[0] = (uint)param_3[3];
      uVar4 = 1;
    }
    else {
      uVar4 = (uint)*(byte *)((int)param_1 + 9);
      iVar10 = uVar4 - *param_3;
      local_20[0] = (uint)*param_3;
      local_20[1] = (uint)param_3[1];
      local_10[1] = uVar4 - param_3[1];
      local_10[2] = uVar4 - param_3[2];
      local_20[2] = (uint)param_3[2];
      uVar4 = 3;
    }
    local_10[0] = iVar10;
    if ((*(byte *)(param_1 + 2) & 4) != 0) {
      bVar1 = param_3[4];
      local_10[uVar4] = (uint)*(byte *)((int)param_1 + 9) - (uint)bVar1;
      local_20[uVar4] = (uint)bVar1;
      uVar4 = uVar4 + 1;
    }
    bVar1 = *(byte *)((int)param_1 + 9);
    if (bVar1 < 8) {
      local_34 = param_1[1];
      if ((param_3[3] == 1) && (bVar1 == 2)) {
        param_1._0_1_ = 0x55;
      }
      else if ((bVar1 != 4) || (param_1._0_1_ = 0x11, param_3[3] != 3)) {
        param_1._0_1_ = 0xff;
      }
      if (local_34 != 0) {
        do {
          bVar1 = *param_2;
          *param_2 = 0;
          if ((int)-local_20[0] < iVar10) {
            iVar8 = -iVar10;
            iVar9 = iVar10;
            do {
              if (iVar9 < 1) {
                bVar5 = bVar1 >> ((byte)iVar8 & 0x1f) & (byte)param_1;
              }
              else {
                bVar5 = bVar1 << ((byte)iVar9 & 0x1f);
              }
              iVar9 = iVar9 - local_20[0];
              *param_2 = *param_2 | bVar5;
              iVar8 = iVar8 + local_20[0];
            } while ((int)-local_20[0] < iVar9);
          }
          param_2 = param_2 + 1;
          local_34 = local_34 + -1;
        } while (local_34 != 0);
        return;
      }
    }
    else if (bVar1 == 8) {
      uVar6 = *param_1 * uVar4;
      local_34 = 0;
      if (uVar6 != 0) {
        do {
          uVar7 = local_34 % uVar4;
          bVar1 = *param_2;
          uVar2 = local_20[uVar7];
          *param_2 = 0;
          iVar10 = local_10[uVar7];
          if ((int)-uVar2 < iVar10) {
            uVar7 = local_20[uVar7];
            iVar9 = -iVar10;
            do {
              if (iVar10 < 1) {
                bVar5 = bVar1 >> ((byte)iVar9 & 0x1f);
              }
              else {
                bVar5 = bVar1 << ((byte)iVar10 & 0x1f);
              }
              iVar10 = iVar10 - uVar2;
              *param_2 = *param_2 | bVar5;
              iVar9 = iVar9 + uVar2;
            } while ((int)-uVar7 < iVar10);
          }
          local_34 = local_34 + 1;
          param_2 = param_2 + 1;
        } while (local_34 < uVar6);
        return;
      }
    }
    else {
      uVar6 = *param_1 * uVar4;
      local_2c = 0;
      if (uVar6 != 0) {
        do {
          uVar2 = local_20[local_2c % uVar4];
          uVar3 = (ushort)*param_2 * 0x100 + (ushort)param_2[1];
          param_1 = (int *)0x0;
          param_1._0_2_ = 0;
          iVar10 = local_10[local_2c % uVar4];
          if ((int)-uVar2 < iVar10) {
            iVar9 = -iVar10;
            do {
              if (iVar10 < 1) {
                param_1 = (int *)(uint)(ushort)((ushort)param_1 | uVar3 >> ((byte)iVar9 & 0x1f));
              }
              else {
                param_1 = (int *)((uint)param_1 | (uint)uVar3 << ((byte)iVar10 & 0x1f));
              }
              iVar10 = iVar10 - uVar2;
              iVar9 = iVar9 + uVar2;
            } while ((int)-uVar2 < iVar10);
          }
          *param_2 = (byte)((ushort)param_1 >> 8);
          local_2c = local_2c + 1;
          param_2[1] = (byte)param_1;
          param_2 = param_2 + 2;
        } while (local_2c < uVar6);
      }
    }
  }
  return;
}

// [PDB] SP::cAppModeSpace::PostGameModeTransition - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cAppModeSpace::PostGameModeTransition - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; SP::eGameMode, SP::eGameMode)
void __cdecl __thiscall SP::cAppModeSpace::PostGameModeTransition(int *param_1,uint *param_2)

{
  if (param_1 != (int *)0x0) {
    SP::cAppModeSpace::LoadStateMachine(param_1);
    SP::cAppModeSpace::LoadStateMachine(param_1);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,param_2,4);
  }
  return;
}

// [PDB] SP::cAppModeSpace::PostGameModeTransition - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cAppModeSpace::PostGameModeTransition - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; SP::eGameMode, SP::eGameMode)
void __cdecl __thiscall SP::cAppModeSpace::PostGameModeTransition(int *param_1)

{
  if (param_1 != (int *)0x0) {
    SP::cAppModeSpace::LoadStateMachine(param_1);
  }
  return;
}

// [PDB] SP::cAppModeSpace::PostGameModeTransition - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cAppModeSpace::PostGameModeTransition - see headers/SP/cAppModeSpace.h
// [PDB] authentic signature: thiscall void (this: SP::cAppModeSpace *; SP::eGameMode, SP::eGameMode)
void __cdecl __thiscall SP::cAppModeSpace::PostGameModeTransition(int *param_1)

{
  SP::cAppModeSpace::LoadStateMachine(param_1);
  if (*(byte *)(param_1 + 0x4b) < 3) {
    param_1[0x1a] = param_1[0x1a] | 0x1000;
  }
  return;
}

