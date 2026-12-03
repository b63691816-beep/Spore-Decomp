// Функции, дословно идентифицированные против реального libpng 1.2.x
// (glennrp/libpng, ветка libpng12). См. libpng_match_report.md для деталей.
// Реальные png_error/png_warning в decompile подменены на SP::cSPDramaManager::OnTick
// - та же коллизия адресов, что и везде в проекте; настоящий libpng так не делает.



// FUN_00873A60 -> png_handle_cHRM
// источник: libpng 1.2.x pngrutil.c
// реальная сигнатура: (png_structp, png_infop, png_uint_32 length)
void __cdecl FUN_00873a60(int *param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  FILE *pFVar3;
  uint uVar4;
  char *pcVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  uint local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  uint local_48;
  uint local_44;
  
  uVar4 = param_1[0x1a];
  if ((uVar4 & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before cHRM");
  }
  else {
    if ((uVar4 & 4) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid cHRM after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((uVar4 & 2) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Missing PLTE before cHRM");
    }
  }
  if (((param_2 != 0) && ((*(uint *)(param_2 + 8) & 4) != 0)) &&
     ((*(uint *)(param_2 + 8) & 0x800) == 0)) {
    SP::cSPDramaManager::OnTick((int)param_1,"Duplicate cHRM chunk");
    FUN_008732d0(param_1,param_3);
    return;
  }
  if (param_3 != 0x20) {
    SP::cSPDramaManager::OnTick((int)param_1,"Incorrect cHRM chunk length");
    FUN_008732d0(param_1,param_3);
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,&local_7c,4);
  uVar4 = (((local_7c & 0xff) * 0x100 + (local_7c >> 8 & 0xff)) * 0x100 + (local_7c >> 0x10 & 0xff))
          * 0x100 + (local_7c >> 0x18);
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,&local_7c,4);
  local_48 = (((local_7c & 0xff) * 0x100 + (local_7c >> 8 & 0xff)) * 0x100 +
             (local_7c >> 0x10 & 0xff)) * 0x100 + (local_7c >> 0x18);
  if (((80000 < uVar4) || (80000 < local_48)) || (100000 < local_48 + uVar4)) {
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid cHRM white point");
    FUN_008732d0(param_1,0x18);
    return;
  }
  local_44 = uVar4;
  FUN_00872210(param_1,&local_7c,4);
  iVar1 = FUN_008721e0((undefined1 *)&local_7c);
  FUN_00872210(param_1,&local_7c,4);
  local_70 = FUN_008721e0((undefined1 *)&local_7c);
  if (100000 < (uint)(local_70 + iVar1)) {
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid cHRM red point");
    FUN_008732d0(param_1,0x10);
    return;
  }
  local_6c = iVar1;
  FUN_00872210(param_1,&local_7c,4);
  iVar1 = FUN_008721e0((undefined1 *)&local_7c);
  FUN_00872210(param_1,&local_7c,4);
  local_78 = FUN_008721e0((undefined1 *)&local_7c);
  if (100000 < (uint)(local_78 + iVar1)) {
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid cHRM green point");
    FUN_008732d0(param_1,8);
    return;
  }
  local_74 = iVar1;
  FUN_00872210(param_1,&local_7c,4);
  iVar1 = FUN_008721e0((undefined1 *)&local_7c);
  FUN_00872210(param_1,&local_7c,4);
  iVar2 = FUN_008721e0((undefined1 *)&local_7c);
  if (100000 < (uint)(iVar2 + iVar1)) {
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid cHRM blue point");
    FUN_008732d0(param_1,0);
    return;
  }
  local_4c = (float)(int)local_44 * 1e-05;
  local_50 = (float)(int)local_48 * 1e-05;
  local_54 = (float)local_6c * 1e-05;
  local_58 = (float)local_70 * 1e-05;
  local_5c = (float)local_74 * 1e-05;
  local_60 = (float)local_78 * 1e-05;
  local_64 = (float)iVar1 * 1e-05;
  local_68 = (float)iVar2 * 1e-05;
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x800) != 0)) {
    if ((((2000 < local_44 - 0x763e) ||
         ((((2000 < local_48 - 0x7c9c || (2000 < local_6c - 63000U)) || (2000 < local_70 - 32000U))
          || ((2000 < local_74 - 29000U || (2000 < local_78 - 59000U)))))) || (iVar1 < 14000)) ||
       (((16000 < iVar1 || (iVar2 < 5000)) || (7000 < iVar2)))) {
      SP::cSPDramaManager::OnTick((int)param_1,"Ignoring incorrect cHRM value when sRGB is also present");
      dVar9 = (double)local_58;
      dVar8 = (double)local_54;
      dVar7 = (double)local_50;
      dVar6 = (double)local_4c;
      pcVar5 = "wx=%f, wy=%f, rx=%f, ry=%f\n";
      pFVar3 = __iob_func();
      fprintf(pFVar3 + 2,pcVar5,dVar6,dVar7,dVar8,dVar9);
      dVar9 = (double)local_68;
      dVar8 = (double)local_64;
      dVar7 = (double)local_60;
      dVar6 = (double)local_5c;
      pcVar5 = "gx=%f, gy=%f, bx=%f, by=%f\n";
      pFVar3 = __iob_func();
      fprintf(pFVar3 + 2,pcVar5,dVar6,dVar7,dVar8,dVar9);
    }
    FUN_008732d0(param_1,0);
    return;
  }
  FUN_00875b40(local_44,local_48,(int)param_1,param_2,(double)local_4c,(double)local_50,
               (double)local_54,(double)local_58,(double)local_5c,(double)local_60,(double)local_64,
               (double)local_68);
  SP::cAppModeSpace::HandleSimulationUpdate((int)param_1,param_2,local_44,local_48,local_6c,local_70,local_74,local_78,iVar1,
               iVar2);
  FUN_008732d0(param_1,0);
  return;
}






// FUN_00874E40 -> png_handle_pCAL
// источник: libpng 1.2.x pngrutil.c
// реальная сигнатура: (png_structp, png_infop, png_uint_32 length)
void __cdecl FUN_00874e40(int *param_1,int param_2,uint param_3)

{
  uint *puVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  uint uVar11;
  uint uVar12;
  uint *puVar13;
  int iVar14;
  uint *puVar15;
  uint uVar16;
  void *pvVar17;
  uint *puVar18;
  
  if ((param_1[0x1a] & 1U) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before pCAL");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid pCAL after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x400) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate pCAL chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
  }
  puVar13 = FUN_0086d880(param_1,param_3 + 1);
  if (puVar13 == (uint *)0x0) {
    SP::cSPDramaManager::OnTick((int)param_1,"No memory for pCAL purpose.");
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar13,param_3);
  iVar14 = FUN_008732d0(param_1,0);
  if (iVar14 != 0) {
    FUN_0086d850((int)param_1,puVar13);
    return;
  }
  puVar1 = (uint *)((int)puVar13 + param_3);
  *(char *)puVar1 = '\0';
  cVar2 = (char)*puVar13;
  puVar15 = puVar13;
  while (cVar2 != '\0') {
    puVar15 = (uint *)((int)puVar15 + 1);
    cVar2 = *(char *)puVar15;
  }
  if (puVar1 <= puVar15 + 3) {
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid pCAL data");
    FUN_0086d850((int)param_1,puVar13);
    return;
  }
  cVar2 = *(char *)((int)puVar15 + 2);
  cVar3 = *(char *)((int)puVar15 + 3);
  cVar4 = *(char *)((int)puVar15 + 5);
  cVar5 = *(char *)((int)puVar15 + 1);
  uVar11 = puVar15[1];
  cVar6 = *(char *)((int)puVar15 + 6);
  uVar12 = puVar15[2];
  cVar7 = *(char *)((int)puVar15 + 7);
  bVar8 = *(byte *)((int)puVar15 + 9);
  bVar9 = *(byte *)((int)puVar15 + 10);
  puVar15 = (uint *)((int)puVar15 + 0xb);
  if (bVar8 == 0) {
    if (bVar9 != 2) {
LAB_00874fcb:
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid pCAL parameters for equation type");
      FUN_0086d850((int)param_1,puVar13);
      return;
    }
  }
  else if ((bVar8 == 1) || (bVar8 == 2)) {
    if (bVar9 != 3) goto LAB_00874fcb;
  }
  else if (bVar8 == 3) {
    if (bVar9 != 4) goto LAB_00874fcb;
  }
  else if (3 < bVar8) {
    SP::cSPDramaManager::OnTick((int)param_1,"Unrecognized equation type for pCAL chunk");
  }
  cVar10 = *(char *)puVar15;
  puVar18 = puVar15;
  while (cVar10 != '\0') {
    puVar18 = (uint *)((int)puVar18 + 1);
    cVar10 = *(char *)puVar18;
  }
  uVar16 = (uint)bVar9;
  pvVar17 = FUN_0086d880(param_1,uVar16 * 4);
  if (pvVar17 == (void *)0x0) {
    FUN_0086d850((int)param_1,puVar13);
    SP::cSPDramaManager::OnTick((int)param_1,"No memory for pCAL params.");
    return;
  }
  iVar14 = 0;
  if (uVar16 != 0) {
    do {
      puVar18 = (uint *)((int)puVar18 + 1);
      *(uint **)((int)pvVar17 + iVar14 * 4) = puVar18;
      while( true ) {
        if (!(puVar1 < puVar18)) {
        if ((char)*puVar18 == '\0') break;
        puVar18 = (uint *)((int)puVar18 + 1);
      }
      if (puVar1 < puVar18) {
        }
        SP::cSPDramaManager::OnTick((int)param_1,"Invalid pCAL data");
        FUN_0086d850((int)param_1,puVar13);
        FUN_0086d850((int)param_1,pvVar17);
        return;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < (int)uVar16);
  }
  FUN_00876460(param_1,param_2,(char *)puVar13,
               CONCAT31(CONCAT21(CONCAT11(cVar5,cVar2),cVar3),(char)uVar11),
               CONCAT31(CONCAT21(CONCAT11(cVar4,cVar6),cVar7),(char)uVar12),bVar8,uVar16,
               (char *)puVar15,(int)pvVar17);
  FUN_0086d850((int)param_1,puVar13);
  FUN_0086d850((int)param_1,pvVar17);
  return;
}






// FUN_00874180 -> png_handle_iCCP
// источник: libpng 1.2.x pngrutil.c
// реальная сигнатура: (png_structp, png_infop, png_uint_32 length)
void __cdecl FUN_00874180(int *param_1,int param_2,uint param_3)

{
  char *pcVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  uint *puVar5;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  int *piVar11;
  
  piVar4 = param_1;
  uVar9 = param_1[0x1a];
  if ((uVar9 & 1) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before iCCP");
  }
  else {
    if ((uVar9 & 4) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid iCCP after IDAT");
      FUN_008732d0(piVar4,param_3);
      return;
    }
    if ((uVar9 & 2) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Out of place iCCP chunk");
    }
  }
  uVar9 = param_3;
  if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x1000) != 0)) {
    SP::cSPDramaManager::OnTick((int)piVar4,"Duplicate iCCP chunk");
    FUN_008732d0(piVar4,param_3);
    return;
  }
  puVar5 = FUN_0086d7f0(piVar4,param_3 + 1);
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(piVar4);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)piVar4,puVar5,uVar9);
  iVar6 = FUN_008732d0(piVar4,0);
  if (iVar6 != 0) {
    FUN_0086d850((int)piVar4,puVar5);
    return;
  }
  *(undefined1 *)((int)puVar5 + uVar9) = 0;
  cVar2 = (char)*puVar5;
  puVar10 = puVar5;
  while (cVar2 != '\0') {
    puVar10 = (uint *)((int)puVar10 + 1);
    cVar2 = *(char *)puVar10;
  }
  if ((char *)((int)puVar5 + (uVar9 - 1)) <= (char *)((int)puVar10 + 1)) {
    FUN_0086d850((int)piVar4,puVar5);
    SP::cSPDramaManager::OnTick((int)piVar4,"Malformed iCCP chunk");
    return;
  }
  if (*(char *)((int)puVar10 + 1) != '\0') {
    SP::cSPDramaManager::OnTick((int)piVar4,"Ignoring nonzero compression type in iCCP chunk");
  }
  piVar11 = (int *)((int)puVar10 + (2 - (int)puVar5));
  pcVar7 = FUN_008722c0(piVar4,0,puVar5,uVar9,(size_t)piVar11,(size_t *)&param_1);
  uVar9 = (int)param_1 - (int)piVar11;
  if ((piVar11 <= param_1) && (3 < uVar9)) {
    pcVar1 = (char *)((int)piVar11 + (int)pcVar7);
    uVar8 = CONCAT31(CONCAT21(CONCAT11(*(char *)((int)piVar11 + (int)pcVar7),pcVar1[1]),pcVar1[2]),
                     pcVar1[3]);
    if ((uVar9 <= uVar8) && (bVar3 = uVar9 < uVar8, uVar8 = uVar9, bVar3)) {
      FUN_0086d850((int)piVar4,pcVar7);
      SP::cSPDramaManager::OnTick((int)piVar4,"Ignoring truncated iCCP profile.");
      return;
    }
    SP::cAppModeSpace::TransitionFromCivToSpace(piVar4,param_2,pcVar7,0,pcVar1,uVar8);
    FUN_0086d850((int)piVar4,pcVar7);
    return;
  }
  FUN_0086d850((int)piVar4,pcVar7);
  SP::cSPDramaManager::OnTick((int)piVar4,"Profile size field missing from iCCP chunk");
  return;
}






// FUN_008745A0 -> png_handle_tRNS
// источник: libpng 1.2.x pngrutil.c
// реальная сигнатура: (png_structp, png_infop, png_uint_32 length)
void __cdecl FUN_008745a0(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  ushort uVar3;
  ushort local_10c [2];
  byte local_108;
  byte local_107;
  byte local_106;
  byte local_105;
  byte local_104;
  byte local_103;
  uint local_100 [64];
  
  uVar3 = (short)(1 << (*(byte *)((int)param_1 + 0x127) & 0x1f)) - 1;
  if ((param_1[0x1a] & 1U) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before tRNS");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid tRNS after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate tRNS chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
  }
  cVar1 = *(char *)((int)param_1 + 0x126);
  if (cVar1 == '\0') {
    if (param_3 != 2) {
LAB_008745f5:
      SP::cSPDramaManager::OnTick((int)param_1,"Incorrect tRNS chunk length");
      FUN_008732d0(param_1,param_3);
      return;
    }
    eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
    SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)local_10c,2);
    *(undefined2 *)((int)param_1 + 0x11a) = 1;
    *(ushort *)(param_1 + 0x65) = local_10c[0] * 0x100 + (local_10c[0] >> 8) & uVar3;
  }
  else if (cVar1 == '\x02') {
    if (param_3 != 6) goto LAB_008745f5;
    FUN_00872210(param_1,(uint *)&local_108,6);
    *(undefined2 *)((int)param_1 + 0x11a) = 1;
    *(ushort *)((int)param_1 + 0x18e) = (ushort)local_108 * 0x100 + (ushort)local_107 & uVar3;
    *(ushort *)(param_1 + 100) = (ushort)local_106 * 0x100 + (ushort)local_105 & uVar3;
    *(ushort *)((int)param_1 + 0x192) = (ushort)local_104 * 0x100 + (ushort)local_103 & uVar3;
  }
  else {
    if (cVar1 != '\x03') {
      SP::cSPDramaManager::OnTick((int)param_1,"tRNS chunk not allowed with alpha channel");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((*(byte *)(param_1 + 0x1a) & 2) == 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Missing PLTE before tRNS");
    }
    if ((*(ushort *)(param_1 + 0x46) < param_3) || (0x100 < param_3)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Incorrect tRNS chunk length");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if (param_3 == 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Zero length tRNS chunk");
      FUN_008732d0(param_1,0);
      return;
    }
    FUN_00872210(param_1,local_100,param_3);
    *(short *)((int)param_1 + 0x11a) = (short)param_3;
  }
  iVar2 = FUN_008732d0(param_1,0);
  if (iVar2 != 0) {
    *(undefined2 *)((int)param_1 + 0x11a) = 0;
    return;
  }
  SP::cAppModeSpace::LoadStateMachine(param_1,param_2,local_100,(uint)*(ushort *)((int)param_1 + 0x11a),param_1 + 99);
  return;
}






// FUN_0086B750 -> png_read_info
// источник: libpng 1.2.x pngread.c
// реальная сигнатура: (png_structp, png_infop)
void __cdecl FUN_0086b750(int *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  undefined1 uVar3;
  uint uVar4;
  undefined3 extraout_var;
  uint uVar5;
  char *pcVar6;
  undefined1 local_4 [4];
  
  if ((param_1 != (int *)0x0) && (param_2 != (uint *)0x0)) {
    if (*(byte *)(param_1 + 0x4b) < 8) {
      uVar5 = (uint)*(byte *)(param_1 + 0x4b);
      eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
      *(undefined1 *)(param_1 + 0x4b) = 8;
      uVar4 = SP::cSPDramaManagerDebugWindow::UpdateList((int)(param_2 + 8),uVar5,-uVar5 + 8);
      if (uVar4 != 0) {
        if ((uVar5 < 4) && (uVar4 = SP::cSPDramaManagerDebugWindow::UpdateList((int)(param_2 + 8),uVar5,-uVar5 + 4), uVar4 != 0))
        {
          pcVar6 = "Not a PNG file";
        }
        else {
          pcVar6 = "PNG file corrupted by ASCII conversion";
        }
        SP::cSPDramaManager::OnTick(param_1,pcVar6);
      }
      if (uVar5 < 3) {
        param_1[0x1a] = param_1[0x1a] | 0x1000;
      }
    }
LAB_0086b7f0:
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
            uVar4 = FUN_00873280(param_1,local_4);
            SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1);
            FUN_00872210(param_1,(uint *)(param_1 + 0x47),4);
            piVar1 = param_1 + 0x47;
            if ((*piVar1 == 0x54414449) && ((param_1[0x1a] & 8U) != 0)) {
              param_1[0x1a] = param_1[0x1a] | 0x2000;
            }
            if (*piVar1 != 0x52444849) break;
            FUN_008733a0(param_1,param_2,uVar4);
          }
          if (*piVar1 != 0x444e4549) break;
          SP::cAppModeSpace::TransitionFromSolarToPlanet(param_1,param_2,uVar4);
        }
        uVar3 = SP::cBabyGameEvent::TriggerEvent((int)param_1,piVar1);
        if (CONCAT31(extraout_var,uVar3) != 0) break;
        iVar2 = param_1[0x47];
        if (iVar2 == 0x45544c50) {
          SP::cAppModeSpace::TransitionFromSolarToPlanet(param_1,(int)param_2,uVar4);
        }
        else {
          if (iVar2 == 0x54414449) {
            if ((param_1[0x1a] & 1U) == 0) {
              pcVar6 = "Missing IHDR before IDAT";
            }
            else {
              if ((*(char *)((int)param_1 + 0x126) != '\x03') || ((param_1[0x1a] & 2U) != 0))
              goto LAB_0086bd25;
              pcVar6 = "Missing PLTE before IDAT";
            }
            SP::cSPDramaManager::OnTick(param_1,pcVar6);
LAB_0086bd25:
            param_1[0x1a] = param_1[0x1a] | 4;
            param_1[0x43] = uVar4;
            return;
          }
          if (iVar2 == 0x44474b62) {
            SP::cAppModeSpace::OnKeyDown(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4d524863) {
            FUN_00873a60(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x414d4167) {
            SP::cAppModeSpace::TransitionFromSolarToPlanet(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x54534968) {
            SP::cAppModeSpace::OnKeyDown(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x7346466f) {
            FUN_00874d20(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4c414370) {
            FUN_00874e40(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x4c414373) {
            SP::cAppModeSpace::HandleMessage(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x73594870) {
            SP::cAppModeSpace::OnKeyDown(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x54494273) {
            SP::cAppModeSpace::TransitionFromSolarToPlanet(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x42475273) {
            SP::cAppModeSpace::TransitionFromEntryToNewGame(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x50434369) {
            FUN_00874180(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x544c5073) {
            FUN_00874340(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x74584574) {
            SP::cAppModeSpace::HandleMessage(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x454d4974) {
            SP::cAppModeSpace::HandleMessage(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x534e5274) {
            FUN_008745a0(param_1,(int)param_2,uVar4);
          }
          else if (iVar2 == 0x7458547a) {
            SP::cAppModeSpace::HandleMessage(param_1,(int)param_2,uVar4);
          }
          else {
            SP::cAppModeSpace::HandleMessage(param_1,(int)param_2,uVar4);
          }
        }
      }
      if (param_1[0x47] == 0x54414449) {
        param_1[0x1a] = param_1[0x1a] | 4;
      }
      SP::cAppModeSpace::HandleMessage(param_1,(int)param_2,uVar4);
      if (param_1[0x47] == 0x45544c50) {
        param_1[0x1a] = param_1[0x1a] | 2;
        goto LAB_0086b7f0;
      }
    } while (param_1[0x47] != 0x54414449);
    if ((param_1[0x1a] & 1U) == 0) {
      SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before IDAT");
      return;
    }
    if ((*(char *)((int)param_1 + 0x126) == '\x03') && ((param_1[0x1a] & 2U) == 0)) {
      SP::cSPDramaManager::OnTick(param_1,"Missing PLTE before IDAT");
      return;
    }
  }
  return;
}






// FUN_00874340 -> png_handle_sPLT
// источник: libpng 1.2.x pngrutil.c
// реальная сигнатура: (png_structp, png_infop, png_uint_32 length)
void __cdecl FUN_00874340(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  uint *puVar6;
  byte *pbVar7;
  ushort uVar8;
  uint *local_10;
  char local_c;
  void *local_8;
  uint local_4;
  
  if ((param_1[0x1a] & 1U) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before sPLT");
  }
  else if ((param_1[0x1a] & 4U) != 0) {
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid sPLT after IDAT");
    FUN_008732d0(param_1,param_3);
    return;
  }
  puVar2 = FUN_0086d7f0(param_1,param_3 + 1);
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,puVar2,param_3);
  iVar3 = FUN_008732d0(param_1,0);
  if (iVar3 != 0) {
    FUN_0086d850((int)param_1,puVar2);
    return;
  }
  *(undefined1 *)(param_3 + (int)puVar2) = 0;
  cVar1 = (char)*puVar2;
  puVar6 = puVar2;
  while (cVar1 != '\0') {
    puVar6 = (uint *)((int)puVar6 + 1);
    cVar1 = *(char *)puVar6;
  }
  if ((char *)((param_3 - 2) + (int)puVar2) < (char *)((int)puVar6 + 1)) {
    FUN_0086d850((int)param_1,puVar2);
    SP::cSPDramaManager::OnTick((int)param_1,"malformed sPLT chunk");
    return;
  }
  local_c = *(char *)((int)puVar6 + 1);
  pbVar7 = (byte *)((int)puVar6 + 2);
  iVar4 = (int)puVar2 + (param_3 - (int)pbVar7);
  iVar3 = (uint)(local_c != '\b') * 4 + 6;
  local_4 = iVar4 / iVar3;
  if (iVar4 % iVar3 != 0) {
    FUN_0086d850((int)param_1,puVar2);
    SP::cSPDramaManager::OnTick((int)param_1,"sPLT chunk has bad length");
    return;
  }
  if (0x19999999 < local_4) {
    SP::cSPDramaManager::OnTick((int)param_1,"sPLT chunk too long");
    return;
  }
  local_8 = FUN_0086d880(param_1,local_4 * 10);
  if (local_8 == (void *)0x0) {
    SP::cSPDramaManager::OnTick((int)param_1,"sPLT chunk requires too much memory");
    return;
  }
  iVar3 = 0;
  if (0 < (int)local_4) {
    iVar4 = 0;
    do {
      puVar5 = (ushort *)((int)local_8 + iVar4);
      if (local_c == '\b') {
        *puVar5 = (ushort)*pbVar7;
        puVar5[1] = (ushort)pbVar7[1];
        puVar5[2] = (ushort)pbVar7[2];
        uVar8 = (ushort)pbVar7[3];
        pbVar7 = pbVar7 + 4;
      }
      else {
        *puVar5 = (ushort)*pbVar7 * 0x100 + (ushort)pbVar7[1];
        puVar5[1] = (ushort)pbVar7[2] * 0x100 + (ushort)pbVar7[3];
        puVar5[2] = (ushort)pbVar7[4] * 0x100 + (ushort)pbVar7[5];
        uVar8 = (ushort)pbVar7[6] * 0x100 + (ushort)pbVar7[7];
        pbVar7 = pbVar7 + 8;
      }
      puVar5[3] = uVar8;
      iVar3 = iVar3 + 1;
      puVar5[4] = (ushort)*pbVar7 * 0x100 + (ushort)pbVar7[1];
      pbVar7 = pbVar7 + 2;
      iVar4 = iVar4 + 10;
    } while (iVar3 < (int)local_4);
  }
  local_10 = puVar2;
  SP::cAppModeSpace::LoadStateMachine(param_1,param_2,(int)&local_10,1);
  FUN_0086d850((int)param_1,puVar2);
  FUN_0086d850((int)param_1,local_8);
  return;
}






// FUN_008733A0 -> png_get_uint_31 [фрагмент 1]
// источник: libpng 1.2.x pngrutil.c
// реальная сигнатура: (png_structp, png_bytep)
void __cdecl FUN_008733a0(int *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  byte local_8;
  byte local_7;
  byte local_6;
  byte local_5;
  byte local_4;
  
  if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
    SP::cSPDramaManager::OnTick(param_1,"Out of place IHDR");
  }
  if (param_3 != 0xd) {
    SP::cSPDramaManager::OnTick(param_1,"Invalid IHDR chunk");
  }
  param_1[0x1a] = param_1[0x1a] | 1;
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)&local_10,0xd);
  FUN_008732d0(param_1,0);
  uVar4 = CONCAT31(CONCAT21(CONCAT11(local_10,local_f),local_e),local_d);
  if (0x7fffffff < uVar4) {
    SP::cSPDramaManager::OnTick(param_1,"PNG unsigned integer out of range.");
  }
  uVar3 = CONCAT31(CONCAT21(CONCAT11(local_c,local_b),local_a),local_9);
  if (0x7fffffff < uVar3) {
    SP::cSPDramaManager::OnTick(param_1,"PNG unsigned integer out of range.");
  }
  *(byte *)((int)param_1 + 0x123) = local_4;
  *(byte *)(param_1 + 0x8e) = local_5;
  param_1[0x32] = uVar4;
  param_1[0x33] = uVar3;
  *(byte *)((int)param_1 + 0x127) = local_8;
  *(byte *)((int)param_1 + 0x126) = local_7;
  *(byte *)(param_1 + 0x98) = local_6;
  switch((uint)local_7) {
  case 0:
  case 3:
    *(undefined1 *)((int)param_1 + 0x12a) = 1;
    break;
  case 2:
    *(undefined1 *)((int)param_1 + 0x12a) = 3;
    break;
  case 4:
    *(undefined1 *)((int)param_1 + 0x12a) = 2;
    break;
  case 6:
    *(undefined1 *)((int)param_1 + 0x12a) = 4;
  }
  bVar1 = *(char *)((int)param_1 + 0x12a) * local_8;
  *(byte *)((int)param_1 + 0x129) = bVar1;
  if (bVar1 < 8) {
    uVar2 = bVar1 * uVar4 + 7 >> 3;
  }
  else {
    uVar2 = (bVar1 >> 3) * uVar4;
  }
  param_1[0x36] = uVar2;
  FUN_00876200(param_1,param_2,uVar4,uVar3,(uint)local_8,(uint)local_7,(uint)local_4,(uint)local_6,
               (uint)local_5);
  return;
}






// FUN_00873280 -> png_get_uint_31 [фрагмент 2]
// источник: libpng 1.2.x pngrutil.c
// реальная сигнатура: (png_structp, png_bytep)
uint __cdecl FUN_00873280(int *param_1,undefined1 *param_2)

{
  uint uVar1;
  
  uVar1 = CONCAT31(CONCAT21(CONCAT11(*param_2,param_2[1]),param_2[2]),param_2[3]);
  if (0x7fffffff < uVar1) {
    SP::cSPDramaManager::OnTick(param_1,"PNG unsigned integer out of range.");
  }
  return uVar1;
}






// FUN_00871D50 -> png_do_read_transformations
// источник: libpng 1.2.x pngrtran.c
// реальная сигнатура: (png_structp)
void __cdecl FUN_00871d50(int *param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  char local_34 [52];
  
  if (param_1[0x3b] == 0) {
    _snprintf(local_34,0x32,"NULL row buffer for row %ld, pass %d",param_1[0x39],
              (uint)*(byte *)(param_1 + 0x49));
    SP::cSPDramaManager::OnTick(param_1,local_34);
  }
  if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
    SP::cSPDramaManager::OnTick(param_1,"Uninitialized row");
  }
  if ((param_1[0x1c] & 0x1000U) != 0) {
    if ((char)param_1[0x42] == '\x03') {
      FUN_008700c0((uint *)(param_1 + 0x40),param_1[0x3b] + 1,param_1[0x45],param_1[0x62],
                   (uint)*(ushort *)((int)param_1 + 0x11a));
    }
    else {
      if ((*(short *)((int)param_1 + 0x11a) == 0) || ((param_1[0x1c] & 0x2000000U) == 0)) {
        iVar2 = param_1[0x3b];
        piVar3 = (int *)0x0;
      }
      else {
        iVar2 = param_1[0x3b];
        piVar3 = param_1 + 99;
      }
      FUN_008702e0(param_1 + 0x40,iVar2 + 1,(int)piVar3);
    }
  }
  if ((param_1[0x1b] & 0x400000U) != 0) {
    SP::cAppModeSpace::LoadStateMachine((uint *)(param_1 + 0x40),(undefined1 *)(param_1[0x3b] + 1),
                 param_1[0x1b] & 0x400000U | 0x80);
  }
  if ((param_1[0x1c] & 0x600000U) != 0) {
    iVar2 = FUN_0086e4d0((int)param_1,param_1 + 0x40,(byte *)(param_1[0x3b] + 1));
    if (iVar2 != 0) {
      *(undefined1 *)(param_1 + 0x8a) = 1;
      if ((param_1[0x1c] & 0x600000U) == 0x400000) {
        SP::cSPDramaManager::OnTick((int)param_1,"png_do_rgb_to_gray found nongray pixel");
      }
      if ((param_1[0x1c] & 0x600000U) == 0x200000) {
        SP::cSPDramaManager::OnTick(param_1,"png_do_rgb_to_gray found nongray pixel");
      }
    }
  }
  if (((param_1[0x1c] & 0x4000U) != 0) && ((param_1[0x1a] & 0x800U) == 0)) {
    FUN_0086e350(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if (((*(byte *)(param_1 + 0x1c) & 0x80) != 0) &&
     ((*(short *)((int)param_1 + 0x11a) != 0 || ((*(byte *)((int)param_1 + 0x126) & 4) != 0)))) {
    FUN_0086ec20(param_1 + 0x40,(byte *)(param_1[0x3b] + 1),(int)(param_1 + 99),
                 (int)(param_1 + 0x4e),(int)param_1 + 0x142,param_1[0x59],param_1[0x5a],
                 param_1[0x5b],param_1[0x5c],param_1[0x5d],param_1[0x5e],(byte)param_1[0x56]);
  }
  if (((param_1[0x1c] & 0x2000U) != 0) &&
     (((-1 < (char)param_1[0x1c] ||
       ((*(short *)((int)param_1 + 0x11a) == 0 && ((*(byte *)((int)param_1 + 0x126) & 4) == 0)))) &&
      (*(char *)((int)param_1 + 0x126) != '\x03')))) {
    FUN_0086fcc0(param_1 + 0x40,(byte *)(param_1[0x3b] + 1),param_1[0x59],param_1[0x5c],
                 (byte)param_1[0x56]);
  }
  if ((param_1[0x1c] & 0x400U) != 0) {
    SP::cPosseSimulator::GetPossePosition(param_1 + 0x40,(undefined1 *)(param_1[0x3b] + 1));
  }
  if ((*(byte *)(param_1 + 0x1c) & 0x40) != 0) {
    SP::cAppModeSpace::_cAppModeSpace(param_1 + 0x40,(byte *)(param_1[0x3b] + 1),param_1[0x7b],param_1[0x7c]);
    if (param_1[0x41] == 0) {
      SP::cSPDramaManager::OnTick(param_1,"png_do_dither returned rowbytes=0");
    }
  }
  if ((*(byte *)(param_1 + 0x1c) & 0x20) != 0) {
    SP::cAppModeSpace::LoadStateMachine((int)(param_1 + 0x40),(byte *)(param_1[0x3b] + 1));
  }
  if ((*(byte *)(param_1 + 0x1c) & 8) != 0) {
    SP::cPosseSimulator::GetPossePosition(param_1 + 0x40,(byte *)(param_1[0x3b] + 1),(byte *)((int)param_1 + 0x181));
  }
  if ((*(byte *)(param_1 + 0x1c) & 4) != 0) {
    FUN_0086db50(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if ((*(byte *)(param_1 + 0x1c) & 1) != 0) {
    SP::cAppModeSpace::LoadStateMachine(param_1 + 0x40,(undefined1 *)(param_1[0x3b] + 1));
  }
  if ((param_1[0x1c] & 0x10000U) != 0) {
    SP::cAppModeSpace::LoadStateMachine((int)(param_1 + 0x40),(byte *)(param_1[0x3b] + 1));
  }
  if (((param_1[0x1c] & 0x4000U) != 0) && ((param_1[0x1a] & 0x800U) != 0)) {
    FUN_0086e350(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if ((param_1[0x1c] & 0x8000U) != 0) {
    FUN_0086e0b0((uint *)(param_1 + 0x40),param_1[0x3b] + 1,(uint)*(ushort *)((int)param_1 + 0x12e),
                 (byte)param_1[0x1b]);
  }
  if ((param_1[0x1c] & 0x80000U) != 0) {
    SP::cPosseSimulator::GetPossePosition(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if ((param_1[0x1c] & 0x20000U) != 0) {
    SP::cPosseSimulator::GetPossePosition(param_1 + 0x40,param_1[0x3b] + 1);
  }
  if ((*(byte *)(param_1 + 0x1c) & 0x10) != 0) {
    SP::cAppModeSpace::LoadStateMachine(param_1 + 0x40,(undefined1 *)(param_1[0x3b] + 1));
  }
  if ((param_1[0x1c] & 0x100000U) != 0) {
    if ((code *)param_1[0x16] != (code *)0x0) {
      (*(code *)param_1[0x16])(param_1,param_1 + 0x40,param_1[0x3b] + 1);
    }
    if ((char)param_1[0x19] != '\0') {
      *(char *)((int)param_1 + 0x109) = (char)param_1[0x19];
    }
    if (*(char *)((int)param_1 + 0x65) != '\0') {
      *(char *)((int)param_1 + 0x10a) = *(char *)((int)param_1 + 0x65);
    }
    bVar1 = *(char *)((int)param_1 + 0x10a) * *(char *)((int)param_1 + 0x109);
    *(byte *)((int)param_1 + 0x10b) = bVar1;
    if (7 < bVar1) {
      param_1[0x41] = (uint)(bVar1 >> 3) * param_1[0x40];
      return;
    }
    param_1[0x41] = (uint)bVar1 * param_1[0x40] + 7 >> 3;
  }
  return;
}






// FUN_00874D20 -> png_handle_oFFs
// источник: libpng 1.2.x pngrutil.c
// реальная сигнатура: (png_structp, png_infop, png_uint_32 length)
void __cdecl FUN_00874d20(int *param_1,int param_2,uint param_3)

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
    SP::cSPDramaManager::OnTick(param_1,"Missing IHDR before oFFs");
  }
  else {
    if ((param_1[0x1a] & 4U) != 0) {
      SP::cSPDramaManager::OnTick((int)param_1,"Invalid oFFs after IDAT");
      FUN_008732d0(param_1,param_3);
      return;
    }
    if ((param_2 != 0) && ((*(uint *)(param_2 + 8) & 0x100) != 0)) {
      SP::cSPDramaManager::OnTick((int)param_1,"Duplicate oFFs chunk");
      FUN_008732d0(param_1,param_3);
      return;
    }
  }
  if (param_3 != 9) {
    SP::cSPDramaManager::OnTick((int)param_1,"Incorrect oFFs chunk length");
    FUN_008732d0(param_1,param_3);
    return;
  }
  eastl::quick_sort_impl_SP::cPosseSimulator::cPosseSlot_int_bool_cdecl_SP::cPosseSimulator::cPosseSlot_SP::cPosseSimulator::cPosseSlot(param_1);
  SP::cSPDramaManagerDebugWindow::UpdateList((int)param_1,(uint *)&local_c,9);
  iVar1 = FUN_008732d0(param_1,0);
  if (iVar1 == 0) {
    FUN_00876430((int)param_1,param_2,CONCAT31(CONCAT21(CONCAT11(local_c,local_b),local_a),local_9),
                 CONCAT31(CONCAT21(CONCAT11(local_8,local_7),local_6),local_5),local_4);
  }
  return;
}






// FUN_00879D80 -> png_write_tRNS
// источник: libpng 1.2.x pngwutil.c
// реальная сигнатура: (png_structp, png_bytep, png_color_16p, int)
void __cdecl FUN_00879d80(int *param_1,uint *param_2,int param_3,uint param_4,int param_5)

{
  ushort uVar1;
  undefined1 local_10;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  undefined1 local_c;
  char local_8;
  undefined1 local_7;
  char local_6;
  undefined1 local_5;
  char local_4;
  undefined1 local_3;
  
  local_10 = 0x74;
  local_f = 0x52;
  local_e = 0x4e;
  local_d = 0x53;
  local_c = 0;
  if (param_5 == 3) {
    if ((0 < (int)param_4) && ((int)param_4 <= (int)(uint)*(ushort *)(param_1 + 0x46))) {
      FUN_00878e00(param_1,(uint *)&local_10,param_2,param_4);
      return;
    }
    SP::cSPDramaManager::OnTick((int)param_1,"Invalid number of transparent colors specified");
    return;
  }
  if (param_5 == 0) {
    uVar1 = *(ushort *)(param_3 + 8);
    if (1 << (*(byte *)((int)param_1 + 0x127) & 0x1f) <= (int)(uint)uVar1) {
      SP::cSPDramaManager::OnTick((int)param_1,"Ignoring attempt to write tRNS chunk out-of-range for bit_depth");
      return;
    }
    local_7 = (undefined1)uVar1;
    local_8 = (char)(uVar1 >> 8);
    FUN_00878e00(param_1,(uint *)&local_10,(uint *)&local_8,2);
    return;
  }
  if (param_5 != 2) {
    SP::cSPDramaManager::OnTick((int)param_1,"Can\'t write tRNS with an alpha channel");
    return;
  }
  local_7 = (undefined1)*(undefined2 *)(param_3 + 2);
  local_5 = (undefined1)*(undefined2 *)(param_3 + 4);
  local_3 = (undefined1)*(undefined2 *)(param_3 + 6);
  local_8 = (char)((ushort)*(undefined2 *)(param_3 + 2) >> 8);
  local_6 = (char)((ushort)*(undefined2 *)(param_3 + 4) >> 8);
  local_4 = (char)((ushort)*(undefined2 *)(param_3 + 6) >> 8);
  if ((*(char *)((int)param_1 + 0x127) == '\b') &&
     ((local_4 != '\0' || local_6 != '\0') || local_8 != '\0')) {
    SP::cSPDramaManager::OnTick((int)param_1,"Ignoring attempt to write 16-bit tRNS chunk when bit_depth is 8");
    return;
  }
  FUN_00878e00(param_1,(uint *)&local_10,(uint *)&local_8,6);
  return;
}






// FUN_0086AFF0 -> png_default_error [фрагмент 1]
// источник: libpng 1.2.x pngerror.c
// реальная сигнатура: (png_structp, png_const_charp)
void __cdecl FUN_0086aff0(int *param_1)

{
  char cVar1;
  char cVar2;
  char *in_EAX;
  FILE *pFVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_14;
  char local_10 [16];
  
  if (*in_EAX == '#') {
    iVar4 = 0;
    local_14 = local_10 + (4 - (int)in_EAX);
    do {
      cVar1 = in_EAX[iVar4];
      cVar2 = in_EAX[iVar4 + 1];
      in_EAX[(int)(local_10 + (iVar4 - (int)in_EAX))] = cVar2;
      if (cVar1 == ' ') break;
      cVar1 = in_EAX[iVar4 + 2];
      in_EAX[(int)(local_10 + iVar4 + (1 - (int)in_EAX))] = cVar1;
      if (cVar2 == ' ') {
        iVar4 = iVar4 + 1;
        break;
      }
      cVar2 = in_EAX[iVar4 + 3];
      in_EAX[(int)(local_10 + iVar4 + (2 - (int)in_EAX))] = cVar2;
      if (cVar1 == ' ') {
        iVar4 = iVar4 + 2;
        break;
      }
      cVar1 = in_EAX[iVar4 + 4];
      in_EAX[(int)(local_10 + iVar4 + (3 - (int)in_EAX))] = cVar1;
      if (cVar2 == ' ') {
        iVar4 = iVar4 + 3;
        break;
      }
      in_EAX[(int)(local_14 + iVar4)] = in_EAX[iVar4 + 5];
      if (cVar1 == ' ') {
        iVar4 = iVar4 + 4;
        break;
      }
      iVar4 = iVar4 + 5;
    } while (iVar4 < 0xf);
    if (iVar4 - 2U < 0xd) {
      local_10[iVar4 + -1] = '\0';
      pcVar5 = "libpng error no. %s: %s\n";
    }
    else {
      pcVar5 = "libpng error: %s, offset=%d\n";
    }
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar5);
  }
  else {
    pcVar5 = "libpng error: %s\n";
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar5);
  }
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Subroutine does not return
  longjmp(param_1,1);
}


SP::cSPDramaManager::OnTick(int param_1,int param_2,undefined4 *param_3,uint *param_4,int *param_5)

{
  undefined4 uVar1;
  
  uVar1 = 0;
  if (((param_1 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 0x10) != 0)) {
    if (*(char *)(param_2 + 0x19) == '\x03') {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(param_2 + 0x4c);
        uVar1 = 0x10;
      }
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x50;
      }
    }
    else {
      if (param_5 != (int *)0x0) {
        *param_5 = param_2 + 0x50;
        uVar1 = 0x10;
      }
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = 0;
      }
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = (uint)*(ushort *)(param_2 + 0x16);
      uVar1 = 0x10;
    }
  }
  return uVar1;
}






// FUN_0086AF60 -> png_default_error [фрагмент 2]
// источник: libpng 1.2.x pngerror.c
// реальная сигнатура: (png_structp, png_const_charp)
void __fastcall FUN_0086af60(int param_1,undefined4 *param_2)

{
  byte bVar1;
  int in_EAX;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  iVar2 = 0;
  iVar6 = 0;
  do {
    bVar1 = *(byte *)(param_1 + 0x11c + iVar6);
    uVar5 = (uint)bVar1;
    iVar6 = iVar6 + 1;
    if ((uVar5 - 0x41 < 0x3a) && ((uVar5 < 0x5b || (0x60 < uVar5)))) {
      *(byte *)(iVar2 + in_EAX) = bVar1;
      iVar3 = iVar2;
    }
    else {
      *(undefined1 *)(iVar2 + in_EAX) = 0x5b;
      *(char *)(iVar2 + 1 + in_EAX) = "0123456789ABCDEFlibpng error: %s\n"[(int)uVar5 >> 4];
      *(char *)(iVar2 + 2 + in_EAX) = "0123456789ABCDEFlibpng error: %s\n"[uVar5 & 0xf];
      iVar3 = iVar2 + 3;
      *(undefined1 *)(iVar3 + in_EAX) = 0x5d;
    }
    iVar2 = iVar3 + 1;
  } while (iVar6 < 4);
  if (param_2 == (undefined4 *)0x0) {
    *(undefined1 *)(iVar2 + in_EAX) = 0;
    return;
  }
  *(undefined1 *)(iVar2 + in_EAX) = 0x3a;
  *(undefined1 *)(iVar3 + 2 + in_EAX) = 0x20;
  puVar4 = (undefined4 *)(iVar3 + 3 + in_EAX);
  puVar7 = puVar4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = *param_2;
    param_2 = param_2 + 1;
    puVar7 = puVar7 + 1;
  }
  *(undefined1 *)((int)puVar4 + 0x3f) = 0;
  return;
}






// FUN_00878120 -> png_write_PLTE
// источник: libpng 1.2.x pngwutil.c
// реальная сигнатура: (png_structp, png_colorp, png_uint_32)
void __cdecl FUN_00878120(int *param_1,int param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  uVar2 = param_3;
  piVar1 = param_1;
  local_8 = 0x50;
  local_7 = 0x4c;
  local_6 = 0x54;
  local_5 = 0x45;
  local_4 = 0;
  if ((((*(byte *)(param_1 + 0x8c) & 1) == 0) && (param_3 == 0)) || (0x100 < param_3)) {
    pcVar4 = "Invalid number of colors in palette";
    if (*(char *)((int)param_1 + 0x126) != '\x03') goto LAB_00878181;
    SP::cSPDramaManager::OnTick(param_1,"Invalid number of colors in palette");
  }
  if ((*(byte *)((int)piVar1 + 0x126) & 2) != 0) {
    *(short *)(piVar1 + 0x46) = (short)uVar2;
    SP::cAppModeSpace::PostGameModeTransition(piVar1,(uint *)&local_8);
    if (uVar2 != 0) {
      puVar3 = (undefined1 *)(param_2 + 2);
      do {
        param_1._0_3_ = CONCAT12(*puVar3,*(undefined2 *)(puVar3 + -2));
        SP::cSPDramaManagerDebugWindow::UpdateList((int)piVar1,(uint *)&param_1,3);
        SP::cAppModeSpace::LoadStateMachine(piVar1);
        puVar3 = puVar3 + 3;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
    }
    SP::cAppModeSpace::LoadStateMachine(piVar1);
    piVar1[0x1a] = piVar1[0x1a] | 2;
    return;
  }
  pcVar4 = "Ignoring request to write a PLTE chunk in grayscale PNG";
LAB_00878181:
  SP::cSPDramaManager::OnTick((int)piVar1,pcVar4);
  return;
}






// FUN_0086CAD0 -> png_write_end
// источник: libpng 1.2.x pngwrite.c
// реальная сигнатура: (png_structp, png_infop)
void __cdecl FUN_0086cad0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 uVar3;
  undefined3 extraout_var;
  int iVar4;
  int iVar5;
  uint *puVar6;
  
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1a) & 4) == 0) {
      SP::cSPDramaManager::OnTick(param_1,"No IDATs written into file");
    }
    if (param_2 != 0) {
      if (((*(uint *)(param_2 + 8) & 0x200) != 0) && ((param_1[0x1a] & 0x200U) == 0)) {
        FUN_0087a2d0(param_1,(undefined2 *)(param_2 + 0x3c));
      }
      iVar4 = 0;
      if (0 < *(int *)(param_2 + 0x30)) {
        iVar5 = 0;
        do {
          iVar1 = *(int *)(param_2 + 0x38);
          iVar2 = *(int *)(iVar5 + iVar1);
          if (iVar2 < 1) {
            if (iVar2 < 0) {
              if (iVar2 == -1) {
                eastl::operator_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_const_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_const_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus_eastl::pair_unsigned_int_const_enum_SP::cSPBadgeManager::eBadgeStatus(param_1,*(uint **)(iVar1 + iVar5 + 4),*(uint **)(iVar1 + 8 + iVar5));
                *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffd;
              }
            }
            else {
              eastl::use_first_eastl::pair_enum_SP::cSPBadgeManager::eBadgeEventType_const_int_::operator(param_1,*(byte **)(iVar1 + iVar5 + 4),*(uint **)(iVar1 + 8 + iVar5),0,
                           *(int *)(iVar1 + iVar5));
              *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffe;
            }
          }
          else {
            SP::cSPDramaManager::OnTick((int)param_1,"Unable to write international text");
            *(undefined4 *)(iVar5 + *(int *)(param_2 + 0x38)) = 0xfffffffd;
          }
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + 0x10;
        } while (iVar4 < *(int *)(param_2 + 0x30));
      }
      if ((*(int *)(param_2 + 0xc0) != 0) &&
         (puVar6 = *(uint **)(param_2 + 0xbc), puVar6 < puVar6 + *(int *)(param_2 + 0xc0) * 5)) {
        do {
          uVar3 = SP::cBabyGameEvent::TriggerEvent((int)param_1,(int *)puVar6);
          if (((CONCAT31(extraout_var,uVar3) != 1) &&
              (((byte)puVar6[4] != 0 && (((byte)puVar6[4] & 8) != 0)))) &&
             (((*puVar6 & 0x20000000) != 0 ||
              ((CONCAT31(extraout_var,uVar3) == 3 || ((param_1[0x1b] & 0x10000U) != 0)))))) {
            FUN_00878e00(param_1,puVar6,(uint *)puVar6[2],puVar6[3]);
          }
          puVar6 = puVar6 + 5;
        } while (puVar6 < (uint *)(*(int *)(param_2 + 0xbc) + *(int *)(param_2 + 0xc0) * 0x14));
      }
    }
    param_1[0x1a] = param_1[0x1a] | 8;
    FUN_008793d0(param_1);
  }
  return;
}






// FUN_0086BD40 -> png_read_update_info
// источник: libpng 1.2.x pngread.c
// реальная сигнатура: (png_structp, png_infop)
void __cdecl FUN_0086bd40(int *param_1,int *param_2)

{
  if (param_1 != (int *)0x0) {
    if ((*(byte *)(param_1 + 0x1b) & 0x40) == 0) {
      FUN_00872f90(param_1);
      FUN_0086d990((int)param_1,param_2);
      return;
    }
    SP::cSPDramaManager::OnTick((int)param_1,
                 "Ignoring extra png_read_update_info() call; row buffer not reallocated");
    FUN_0086d990((int)param_1,param_2);
  }
  return;
}






// FUN_0086CC40 -> png_write_row
// источник: libpng 1.2.x pngwrite.c
// реальная сигнатура: (png_structp, png_bytep)
void __cdecl FUN_0086cc40(int *param_1,void *param_2)

{
  uint *puVar1;
  uint uVar2;
  byte bVar3;
  size_t sVar4;
  
  if (param_1 != (int *)0x0) {
    if ((param_1[0x39] == 0) && ((char)param_1[0x49] == '\0')) {
      if ((param_1[0x1a] & 0x400U) == 0) {
        SP::cSPDramaManager::OnTick(param_1,"png_write_info was never called before png_write_row.");
      }
      FUN_008789c0(param_1);
    }
    if ((*(char *)((int)param_1 + 0x123) != '\0') && ((*(byte *)(param_1 + 0x1c) & 2) != 0)) {
      switch((char)param_1[0x49]) {
      case '\0':
        if ((*(byte *)(param_1 + 0x39) & 7) != 0) {
LAB_0086ccba:
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x01':
        if (((*(byte *)(param_1 + 0x39) & 7) != 0) || ((uint)param_1[0x32] < 5)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x02':
        if (((byte)param_1[0x39] & 7) != 4) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x03':
        if (((*(byte *)(param_1 + 0x39) & 3) != 0) || ((uint)param_1[0x32] < 3)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x04':
        if (((byte)param_1[0x39] & 3) != 2) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x05':
        if (((*(byte *)(param_1 + 0x39) & 1) != 0) || ((uint)param_1[0x32] < 2)) {
          FUN_0087a380(param_1);
          return;
        }
        break;
      case '\x06':
        if ((*(byte *)(param_1 + 0x39) & 1) == 0) goto LAB_0086ccba;
      }
    }
    uVar2 = param_1[0x35];
    *(undefined1 *)(param_1 + 0x42) = *(undefined1 *)((int)param_1 + 0x126);
    *(char *)((int)param_1 + 0x109) = (char)param_1[0x4a];
    bVar3 = (char)param_1[0x4a] * *(char *)((int)param_1 + 299);
    puVar1 = (uint *)(param_1 + 0x40);
    *(byte *)((int)param_1 + 0x10b) = bVar3;
    *puVar1 = uVar2;
    *(char *)((int)param_1 + 0x10a) = *(char *)((int)param_1 + 299);
    if (bVar3 < 8) {
      sVar4 = bVar3 * uVar2 + 7 >> 3;
    }
    else {
      sVar4 = (bVar3 >> 3) * uVar2;
    }
    param_1[0x41] = sVar4;
    eastl::vector_SP::cPosseSimulator::cPosseSlot_eastl::sp_vector_allocator_::DoInsertValue(param_1,(void *)(param_1[0x3b] + 1),param_2,sVar4);
    if ((((*(char *)((int)param_1 + 0x123) != '\0') && (*(byte *)(param_1 + 0x49) < 6)) &&
        ((*(byte *)(param_1 + 0x1c) & 2) != 0)) &&
       (eastl::rbtree_enum_SP::cSPBadgeManager::eBadgeEventType_eastl::pair_enum_SP::cSPBadgeManager::eBadgeEventType_const_int_eastl::less_enum_SP::cSPBadgeManager::eBadgeEventType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::cSPBadgeManager::eBadgeEventType_const_int_1_1_::find(puVar1,(undefined1 *)(param_1[0x3b] + 1),(uint)*(byte *)(param_1 + 0x49)),
       *puVar1 == 0)) {
      FUN_0087a380(param_1);
      return;
    }
    if (param_1[0x1c] != 0) {
      FUN_00877ac0((int)param_1);
    }
    if (((*(byte *)(param_1 + 0x8c) & 4) != 0) && ((char)param_1[0x8e] == '@')) {
      FUN_008779e0((int *)puVar1,param_1[0x3b] + 1);
    }
    eastl::map_unsigned_int_enum_SP::cSPBadgeManager::eBadgeStatus_eastl::less_unsigned_int_eastl::allocator_::operator(param_1,(int)puVar1);
    if ((code *)param_1[0x67] != (code *)0x0) {
      (*(code *)param_1[0x67])(param_1,param_1[0x39],(char)param_1[0x49]);
    }
  }
  return;
}






// FUN_008792A0 -> png_write_IDAT
// источник: libpng 1.2.x pngwutil.c
// реальная сигнатура: (png_structp, png_bytep, png_size_t)
void __cdecl FUN_008792a0(int *param_1,uint *param_2,uint param_3)

{
  char cVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_6;
  undefined1 local_5;
  undefined1 local_4;
  
  local_8 = 0x49;
  local_7 = 0x44;
  local_6 = 0x41;
  local_5 = 0x54;
  local_4 = 0;
  if (((*(byte *)(param_1 + 0x1a) & 4) == 0) && ((char)param_1[0x98] == '\0')) {
    bVar3 = (byte)*param_2;
    if (((bVar3 & 0xf) == 8) && ((bVar3 & 0xf0) < 0x71)) {
      if (((1 < param_3) && ((uint)param_1[0x33] < 0x4000)) && ((uint)param_1[0x32] < 0x4000)) {
        uVar2 = ((uint)*(byte *)((int)param_1 + 0x12a) * (uint)*(byte *)((int)param_1 + 0x127) *
                 param_1[0x32] + 0xf >> 3) * param_1[0x33];
        uVar5 = (uint)(bVar3 >> 4);
        uVar4 = 1 << (bVar3 >> 4) + 7;
        if (uVar2 < uVar4 || uVar2 - uVar4 == 0) {
          do {
            if (uVar4 < 0x100) break;
            uVar4 = uVar4 >> 1;
            uVar5 = uVar5 - 1;
          } while (uVar2 < uVar4 || uVar2 - uVar4 == 0);
        }
        uVar2 = uVar5 << 4 | 8;
        cVar1 = (char)uVar2;
        if ((char)*param_2 != cVar1) {
          bVar3 = *(byte *)((int)param_2 + 1) & 0xe0;
          *(char *)param_2 = cVar1;
          *(byte *)((int)param_2 + 1) =
               (bVar3 - (char)((ulonglong)(uVar2 * 0x100 + (uint)bVar3) % 0x1f)) + '\x1f';
        }
      }
    }
    else {
      SP::cSPDramaManager::OnTick(param_1,"Invalid zlib compression method or flags in IDAT");
    }
  }
  FUN_00878e00(param_1,(uint *)&local_8,param_2,param_3);
  param_1[0x1a] = param_1[0x1a] | 4;
  return;
}


