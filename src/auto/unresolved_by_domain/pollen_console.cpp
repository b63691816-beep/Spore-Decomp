// Извлечено из _unresolved.cpp по строковым зацепкам (pollen_console).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

void __thiscall FUN_0060dfb0(void *this,void *param_1)

{
  void *this_00;
  void *this_01;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  ulong uVar4;
  int *piVar5;
  longlong lVar6;
  int iVar7;
  char *pcVar8;
  ulong *puVar9;
  undefined8 local_24;
  ulong uStack_1c;
  ulong uStack_18;
  ulong uStack_14;
  char *pcStack_10;
  char *pcStack_c;
  undefined *puStack_8;
  
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  this_01 = param_1;
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"get");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_00838330(this_01,"get",1);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00841000(*(int **)((int)this + 4),"Usage:\n pollen -get <assetID>\n");
    }
    else {
      local_24 = SP::cSPUIRares::PopulateRight((byte *)*puVar3,(undefined4 *)0x0,10);
      (**(code **)(*piVar1 + 4))();
    }
  }
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"getBatch");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_00838330(this_01,"getBatch",2);
    if (puVar3 != (undefined4 *)0x0) {
      uVar2 = FUN_0060ccf0((byte *)*puVar3,(uint *)&local_24);
      if ((char)uVar2 == '\0') {
        FUN_00841000(*(int **)((int)this + 4),"Unknown type name : %s. Use one of\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCell\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tTribeCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tCivCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tSpaceCreature\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingCityHall\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingHouse\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingFarm\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingIndustry\n");
        FUN_00841000(*(int **)((int)this + 4),"\tBuildingEntertainment\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleMilitaryAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleEconomicAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleCulturalAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleHarvester\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyLand\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyWater\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleColonyAir\n");
        FUN_00841000(*(int **)((int)this + 4),"\tVehicleUFO\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantSmall\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantMedium\n");
        FUN_00841000(*(int **)((int)this + 4),"\tPlantLarge\n");
        return;
      }
      uVar4 = strtoul((char *)puVar3[1],(char **)0x0,10);
      local_24 = CONCAT44(uVar4,(uint)local_24);
      if (uVar4 < 0x3e9) {
        (**(code **)(*piVar1 + 4))();
        return;
      }
      FUN_00841000(*(int **)((int)this + 4),
                   "Sorry - maximum batch size is 1000. Try a smaller number...\n");
      return;
    }
    FUN_00841000(*(int **)((int)this + 4),
                 "Usage:\n pollen -getBatch <type:creature|building|vehicle> <count:integer>\n");
  }
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"serverID");
  if ((char)uVar2 != '\0') {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    puVar3 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"serverID",(int *)&param_1,1,3);
    if (param_1 == &DAT_00000001) {
      FUN_0068d5a0(&uStack_1c,(byte *)*puVar3,0,0);
    }
    else {
      if (param_1 != (void *)0x3) {
        FUN_00841000(*(int **)((int)this + 4),"Usage: -serverID [<key name> | <hex triplet>]\n");
        goto LAB_0060e3be;
      }
      uStack_18 = strtoul((char *)*puVar3,(char **)0x0,0);
      uStack_14 = strtoul((char *)puVar3[1],(char **)0x0,0);
      uStack_1c = strtoul((char *)puVar3[2],(char **)0x0,0);
    }
    uVar2 = SP::cGameViewManager::InitGonzagoSubsystem((void *)piVar1[0x16],&uStack_1c,(undefined4 *)&local_24,'\0');
    if ((char)uVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Server ID unknown\n");
    }
    else {
      FUN_00841000(*(int **)((int)this + 4),"Server Asset ID = %I64u\n");
    }
    pcStack_10 = &_Src_01667bac;
    pcStack_c = &_Src_01667bac;
    puStack_8 = &DAT_01667bad;
    SP::cSPDebugFlagsWindow::WndProc();
    if (pcStack_10 == pcStack_c) {
      piVar5 = *(int **)((int)this + 4);
      pcVar8 = "Couldn\'t find metadata\n";
    }
    else {
      piVar5 = *(int **)((int)this + 4);
      pcVar8 = pcStack_10;
    }
    FUN_00841000(piVar5,pcVar8);
    if ((1 < (int)puStack_8 - (int)pcStack_10) && (pcStack_10 != (char *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)pcStack_10);
    }
  }
LAB_0060e3be:
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"queryID");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"queryID",(int *)&param_1,1,1);
    this_00 = (void *)piVar1[0x16];
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    puVar9 = &uStack_1c;
    lVar6 = SP::cSPUIRares::PopulateRight((byte *)*puVar3,(undefined4 *)0x0,0);
    uVar2 = FUN_0054e460(this_00,(int)lVar6,(int)((ulonglong)lVar6 >> 0x20),puVar9);
    if ((char)uVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Unknown server ID\n");
    }
    else {
      pcStack_10 = &_Src_01667bac;
      pcStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bad;
      SP::cSPDebugFlagsWindow::WndProc();
      if (pcStack_10 == pcStack_c) {
        FUN_00841000(*(int **)((int)this + 4),
                     "Known server ID (0x%08x:0x%08x:0x%08x), but couldn\'t find metadata\n");
      }
      else {
        FUN_00841000(*(int **)((int)this + 4),pcStack_10);
      }
      if ((1 < (int)puStack_8 - (int)pcStack_10) && (pcStack_10 != (char *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)pcStack_10);
      }
    }
  }
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"flood");
  if ((char)uVar2 != '\0') {
    puVar3 = (undefined4 *)FUN_00838330(this_01,"flood",1);
    if (puVar3 == (undefined4 *)0x0) {
      FUN_00841000(*(int **)((int)this + 4),"Usage:\n pollen -flood <flood count>\n");
    }
    else {
      uVar4 = strtoul((char *)*puVar3,(char **)0x0,10);
      *(ulong *)((int)this + 0x14) = uVar4 - 1;
      iVar7 = (int)this + 0x10;
      piVar5 = (int *)SP::cBuildingCityHall::UpdateMoney();
      uVar2 = 0x269c832;
      (**(code **)(*piVar5 + 0x24))();
      (**(code **)(*piVar1 + 4))(0x632d709,0,iVar7,uVar2);
    }
  }
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"floodstop");
  if (((char)uVar2 != '\0') && (*(int *)((int)this + 0x14) != 0)) {
    *(undefined4 *)((int)this + 0x14) = 0;
  }
  return;
}




void __thiscall FUN_01023fc0(void *this,void *param_1)

{
  char cVar1;
  int iVar2;
  char *_Src;
  char *pcVar3;
  int *piVar4;
  undefined4 uVar5;
  void *pvVar6;
  char *_Size;
  undefined *puVar7;
  uint uVar8;
  undefined *local_34;
  char *local_30;
  undefined *local_2c;
  byte *local_24;
  undefined *local_20;
  undefined2 *local_1c;
  int *local_14;
  int *local_10;
  
  iVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)param_1);
  if (iVar2 < 2) {
    return;
  }
  _Src = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,1);
  pcVar3 = _Src;
  do {
    cVar1 = *pcVar3;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  _Size = _Src + (int)(pcVar3 + (-(int)_Src - (int)(_Src + 1)));
  if (_Size + 1 < (char *)0x2) {
    local_34 = &_Src_01667bac;
    local_2c = &DAT_01667bad;
  }
  else {
    local_34 = (undefined *)SP::cMeshSimplifier::Simplify((uint)(_Size + 1),"Simulator",0);
    local_2c = local_34 + (int)(_Size + 1);
  }
  memcpy(local_34,_Src,(size_t)_Size);
  puVar7 = local_34;
  local_30 = _Src + (int)(pcVar3 + (-(int)_Src - (int)(_Src + 1))) + (int)local_34;
  *local_30 = '\0';
  cVar1 = EA::Variant::GetElementCount((int *)&local_34,"create");
  if (cVar1 == '\0') {
    cVar1 = EA::Variant::GetElementCount((int *)&local_34,"complete");
    if (cVar1 == '\0') {
      cVar1 = EA::Variant::GetElementCount((int *)&local_34,"fulfill");
      if (cVar1 == '\0') {
        cVar1 = EA::Variant::GetElementCount((int *)&local_34,"abort");
        if (cVar1 == '\0') {
          cVar1 = EA::Variant::GetElementCount((int *)&local_34,"fail");
          if (cVar1 == '\0') {
            cVar1 = EA::Variant::GetElementCount((int *)&local_34,"list");
            if (cVar1 != '\0') {
              cSPUIBehaviorTimeFunction::get_adjusted_value_at();
              piVar4 = (int *)cSPUIMessageBox::DoMessage();
              FUN_00ba95a0(&local_14,piVar4);
              if (local_14 != local_10) {
                do {
                  local_24 = &_Src_01667bac;
                  local_20 = &_Src_01667bac;
                  local_1c = &DAT_01667bae;
                  (**(code **)(*(int *)*local_14 + 0xa0))(&local_24);
                  FUN_00841000(*(int **)((int)this + 4),"\t- ID:0x%X, %ls %s\n");
                  eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&local_24);
                  local_14 = local_14 + 1;
                  puVar7 = local_34;
                } while (local_14 != local_10);
              }
              FUN_00841000(*(int **)((int)this + 4),"Total %d missions. ");
              cSPUIBehaviorTimeFunction::get_adjusted_value_at();
              FUN_00feddf0();
              cVar1 = '\0';
              cSPUIBehaviorTimeFunction::get_adjusted_value_at();
              FUN_00fedd80(cVar1);
              FUN_00841000(*(int **)((int)this + 4),"(Regular: %d, Event: %d)\n");
              FUN_00ae6970((int *)&local_14);
              goto LAB_0102460b;
            }
            cVar1 = EA::Variant::GetElementCount((int *)&local_34,"debugdraw");
            if ((cVar1 == '\0') && (cVar1 = EA::Variant::GetElementCount((int *)&local_34,"dd"), cVar1 == '\0')) {
              cVar1 = EA::Variant::GetElementCount((int *)&local_34,"next");
              if (cVar1 != '\0') {
                pcVar3 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,2);
                SP::cCollidable::GetCapsulePoints(&local_24,pcVar3);
                uVar5 = FUN_00571cf0(local_24);
                pvVar6 = (void *)cSPUIBehaviorTimeFunction::get_adjusted_value_at();
                SP::cTribeModeStrategy::Write(pvVar6,uVar5);
                anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_24);
                goto LAB_0102460b;
              }
              cVar1 = EA::Variant::GetElementCount((int *)&local_34,"ui");
              if (cVar1 != '\0') {
                uVar8 = 0;
                pvVar6 = (void *)FUN_00b3d3f0();
                EA::AutoRefCount_SP::cThumbnailManager::cCSAThumbnailJob_::_AutoRefCount_SP::cThumbnailManager::cCSAThumbnailJob(pvVar6,uVar8);
                goto LAB_0102460b;
              }
              piVar4 = *(int **)((int)this + 4);
              pcVar3 = "Command \'mission\' did not understand argument";
            }
            else {
              iVar2 = cSPUIBehaviorTimeFunction::get_adjusted_value_at();
              cVar1 = cSPUIBehaviorTimeFunction::GetCurrentValue(iVar2);
              if (cVar1 == '\0') {
                pcVar3 = "Disabled debug draw mission lines.\n";
                goto LAB_010245ff;
              }
              piVar4 = *(int **)((int)this + 4);
              pcVar3 = "Enabled debug draw mission lines.\n";
            }
          }
          else {
            if (iVar2 < 3) {
              pcVar3 = "Usage: mission fail <id>\n";
              goto LAB_010245ff;
            }
            iVar2 = **(int **)((int)this + 4);
            uVar5 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,2);
            piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
            if (piVar4 == (int *)0x0) {
              FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
              goto LAB_0102460b;
            }
            iVar2 = FUN_00b3d300();
            if (iVar2 != 0) {
              pvVar6 = (void *)eastl::copy_backward_EA::ArgScript::cArguments::cOptionArgInfo_EA::ArgScript::cArguments::cOptionArgInfo(piVar4);
              if (pvVar6 == (void *)0x0) {
                FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
              }
              else {
                eastl::vector_EA::AutoRefCount_SP::cMaterialInfo_eastl::sp_vector_allocator_::clear(pvVar6);
              }
              goto LAB_0102460b;
            }
            piVar4 = *(int **)((int)this + 4);
            pcVar3 = "Noun Manager Error\n";
          }
        }
        else {
          piVar4 = *(int **)((int)this + 4);
          if (2 < iVar2) {
            iVar2 = *piVar4;
            uVar5 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,2);
            piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
            if (piVar4 != (int *)0x0) {
              iVar2 = FUN_00b3d300();
              if (iVar2 == 0) goto LAB_010241fd;
              pvVar6 = (void *)eastl::copy_backward_EA::ArgScript::cArguments::cOptionArgInfo_EA::ArgScript::cArguments::cOptionArgInfo(piVar4);
              if (pvVar6 != (void *)0x0) {
                eastl::vector_EA::AutoRefCount_SP::cMaterialInfo_eastl::sp_vector_allocator_::clear(pvVar6);
                FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is aborted.\n");
                goto LAB_0102460b;
              }
              goto LAB_010241e6;
            }
            goto LAB_01024207;
          }
          pcVar3 = "Usage: mission abort <id>\n";
        }
      }
      else {
        if (iVar2 < 3) goto LAB_0102460b;
        iVar2 = **(int **)((int)this + 4);
        uVar5 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,2);
        piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
        if (piVar4 == (int *)0x0) {
          FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
          goto LAB_0102460b;
        }
        iVar2 = FUN_00b3d300();
        if (iVar2 != 0) {
          piVar4 = (int *)eastl::copy_backward_EA::ArgScript::cArguments::cOptionArgInfo_EA::ArgScript::cArguments::cOptionArgInfo(piVar4);
          if (piVar4 == (int *)0x0) {
            FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
          }
          else {
            (**(code **)(*piVar4 + 0x15c))();
            FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is fulfilled. \n");
          }
          goto LAB_0102460b;
        }
        piVar4 = *(int **)((int)this + 4);
        pcVar3 = "Noun Manager Error\n";
      }
    }
    else {
      piVar4 = *(int **)((int)this + 4);
      if (2 < iVar2) {
        iVar2 = *piVar4;
        uVar5 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,2);
        piVar4 = (int *)(**(code **)(iVar2 + 0x9c))(uVar5);
        if (piVar4 == (int *)0x0) {
LAB_01024207:
          FUN_00841000(*(int **)((int)this + 4),"Invalid ID:0x%X\n");
          goto LAB_0102460b;
        }
        iVar2 = FUN_00b3d300();
        if (iVar2 != 0) {
          pvVar6 = (void *)eastl::copy_backward_EA::ArgScript::cArguments::cOptionArgInfo_EA::ArgScript::cArguments::cOptionArgInfo(piVar4);
          if (pvVar6 != (void *)0x0) {
            eastl::vector_EA::AutoRefCount_SP::cMaterialInfo_eastl::sp_vector_allocator_::clear(pvVar6);
            FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is completed. \n");
            goto LAB_0102460b;
          }
LAB_010241e6:
          FUN_00841000(*(int **)((int)this + 4),"No mission with ID:0x%X\n");
          goto LAB_0102460b;
        }
LAB_010241fd:
        pcVar3 = "Noun Manager Error\n";
        goto LAB_010245ff;
      }
      pcVar3 = "Usage: mission complete <id>\n";
    }
  }
  else if (iVar2 < 3) {
    pcVar3 = "Usage: mission create <typename>\n";
LAB_010245ff:
    piVar4 = *(int **)((int)this + 4);
  }
  else {
    iVar2 = FUN_01002bd0();
    if (iVar2 != 0) {
      iVar2 = EA::IO::IsPathValid();
      if (iVar2 == 0) {
        FUN_00841000(*(int **)((int)this + 4),"You need to be planet-side to create a mission\n");
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_34);
        return;
      }
      pcVar3 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,2);
      SP::cCollidable::GetCapsulePoints(&local_24,pcVar3);
      SP::cSPEditorSkinManager::UpdatePaintedSkin(iVar2);
      piVar4 = (int *)FUN_00571cf0(local_24);
      cSPUIBehaviorTimeFunction::get_adjusted_value_at();
      piVar4 = FUN_00fec590(piVar4);
      if (piVar4 == (int *)0x0) {
        FUN_00841000(*(int **)((int)this + 4),
                     "Mission creation failed, perhaps it was unable to find a suitable planet.\n");
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_24);
      }
      else {
        eastl::vector_cSPTransform_eastl::fixed_vector_allocator_56_64_4_0_1_::resize(piVar4);
        FUN_00841000(*(int **)((int)this + 4),"Mission 0x%X is created.\n");
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_24);
      }
      goto LAB_0102460b;
    }
    piVar4 = *(int **)((int)this + 4);
    pcVar3 = "Can only create a mission while on the planet\n";
  }
  FUN_00841000(piVar4,pcVar3);
LAB_0102460b:
  if ((1 < (int)local_2c - (int)puVar7) && (puVar7 != (undefined *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)puVar7);
  }
  return;
}



void __thiscall FUN_0055aac0(void *this,void *param_1)

{
  bool bVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  int *piVar7;
  ulong **ppuVar8;
  undefined4 *puVar9;
  float10 fVar10;
  undefined4 auStack_5c8 [5];
  undefined4 uStack_5b4;
  ulong *apuStack_5a4 [4];
  float fVar11;
  uint local_52c;
  undefined1 local_404 [16];
  uint local_3f4 [5];
  undefined1 local_3e0 [16];
  void *local_3d0;
  void *local_3cc;
  undefined1 local_3bc [16];
  void *local_3ac;
  void *local_3a8;
  undefined1 local_398 [16];
  void *local_388;
  void *local_384;
  undefined1 local_374 [16];
  void *local_364;
  void *local_360;
  undefined1 local_350 [16];
  void *local_340;
  void *local_33c;
  undefined1 local_32c [16];
  void *local_31c;
  void *local_318;
  undefined1 local_308 [16];
  void *local_2f8;
  void *local_2f4;
  undefined1 local_2e4 [16];
  void *local_2d4;
  void *local_2d0;
  undefined1 local_2c0 [16];
  void *local_2b0;
  void *local_2ac;
  undefined1 local_29c [16];
  void *local_28c;
  void *local_288;
  undefined1 local_278 [16];
  void *local_268;
  void *local_264;
  undefined1 local_254 [16];
  void *local_244;
  void *local_240;
  undefined1 local_230 [16];
  void *local_220;
  void *local_21c;
  undefined1 local_20c [16];
  void *local_1fc;
  void *local_1f8;
  undefined1 local_1e8 [16];
  void *local_1d8;
  void *local_1d4;
  undefined1 local_1c4 [16];
  void *local_1b4;
  void *local_1b0;
  undefined1 local_1a0 [16];
  void *local_190;
  void *local_18c;
  undefined1 local_17c [16];
  void *local_16c;
  void *local_168;
  undefined1 local_158 [16];
  void *local_148;
  void *local_144;
  undefined1 local_130 [16];
  uint local_120 [5];
  char local_10a;
  undefined1 local_108 [16];
  uint local_f8 [5];
  undefined1 local_e4 [16];
  uint local_d4 [6];
  int local_bc;
  uint local_b8;
  uint local_b4;
  float local_b0;
  undefined4 *local_ac;
  undefined4 *local_a8;
  undefined4 local_a4;
  undefined1 local_a0 [8];
  int local_98;
  uint local_94;
  uint local_90;
  undefined4 local_8c;
  undefined1 local_88 [8];
  int local_80;
  int local_7c;
  int local_78;
  ulong local_74 [3];
  int *local_68;
  undefined4 local_64;
  int local_60;
  undefined *local_5c;
  undefined *local_58;
  undefined *local_54;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined4 local_40;
  int local_3c;
  uint local_38;
  uint local_34;
  undefined4 local_30;
  undefined1 local_2c [8];
  undefined8 local_24;
  char local_15;
  ulong local_14 [3];
  undefined4 *local_8;
  
  local_15 = '\0';
  local_14[0] = 0;
  local_14[1] = 0;
  local_14[2] = 0;
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"get_key_params");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)FUN_00838330(param_1,"get_key_params",1), local_8 != (undefined4 *)0x0
     )) {
    uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0);
    if ((uVar3 & 0xff) == 0) {
      FUN_00841000(*(int **)((int)this + 4),"Couldn\'t parse %s as a key\n");
    }
    else {
      local_15 = '\x01';
    }
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"get_id_params");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)FUN_00838330(param_1,"get_id_params",1), local_8 != (undefined4 *)0x0)
     ) {
    local_24 = SP::cSPUIRares::PopulateRight((byte *)*local_8,(undefined4 *)0x0,10);
    iVar4 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    uVar3 = FUN_0054e460(*(void **)(iVar4 + 0x58),(undefined4)local_24,local_24._4_4_,local_14);
    if ((uVar3 & 0xff) == 0) {
      FUN_00841000(*(int **)((int)this + 4),
                   "That server ID (%s) doesn\'t seem to have been downloaded yet. Try:\npollen -get %s\n"
                  );
    }
    else {
      local_15 = '\x01';
    }
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"query");
  if (((uVar3 & 0xff) != 0) &&
     (local_8 = (undefined4 *)FUN_00838330(param_1,"query",1), local_8 != (undefined4 *)0x0)) {
    local_38 = 0;
    local_34 = 0;
    local_30 = 0;
    FUN_00429360(local_2c);
    iVar4 = sscanf((char *)*local_8,"%x=%x");
    if (iVar4 == 2) {
      piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      puVar6 = (undefined4 *)FUN_00558830((int)local_e4);
      ppuVar8 = apuStack_5a4;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *ppuVar8 = (ulong *)*puVar6;
        puVar6 = puVar6 + 1;
        ppuVar8 = ppuVar8 + 1;
      }
      uStack_5b4 = 0x55acb3;
      puVar6 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_108,local_40,0,local_3c);
      puVar9 = auStack_5c8;
      for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      (**(code **)(*piVar5 + 0x28))(piVar5,&local_38);
      FUN_004e1780(local_f8);
      FUN_004e1780(local_d4);
    }
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_38);
    if (bVar1) {
      FUN_00841000(*(int **)((int)this + 4),"Query returned no matches\n");
    }
    else {
      local_48 = local_34;
      for (local_44 = local_38; local_44 != local_48; local_44 = local_44 + 0xc) {
        local_4c = local_44;
        local_5c = &_Src_01667bac;
        local_58 = &_Src_01667bac;
        local_54 = &DAT_01667bad;
        SP::cSPDebugFlagsWindow::WndProc();
        apuStack_5a4[3] = (ulong *)0x55ad91;
        FUN_00841000(*(int **)((int)this + 4),"Asset (T:0x%08x G:0x%08x I:0x%08x)\n");
        if (local_5c == local_58) {
          FUN_00841000(*(int **)((int)this + 4),"Couldn\'t find metadata\n\n");
        }
        else {
          FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
        }
        anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_5c);
      }
    }
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_38);
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"test_asset");
  if (((((uVar3 & 0xff) != 0) &&
       (local_8 = (undefined4 *)FUN_00838330(param_1,"test_asset",2), local_8 != (undefined4 *)0x0))
      && (uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0), (uVar3 & 0xff) != 0)) &&
     (iVar4 = sscanf((char *)local_8[1],"%x=%x"), iVar4 == 2)) {
    piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_130,local_64,0,local_60);
    local_10a = (**(code **)(*piVar5 + 0x84))();
    FUN_004e1780(local_120);
    if (local_10a == '\0') {
      FUN_00841000(*(int **)((int)this + 4),&DAT_013f4770);
    }
    else {
      FUN_00841000(*(int **)((int)this + 4),"Yes\n\n");
    }
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"touch");
  if ((((uVar3 & 0xff) != 0) &&
      (local_8 = (undefined4 *)FUN_00838330(param_1,"touch",1), local_8 != (undefined4 *)0x0)) &&
     (uVar3 = FUN_0068d5a0(local_14,(byte *)*local_8,0,0), (uVar3 & 0xff) != 0)) {
    piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    (**(code **)(*piVar5 + 0x60))();
  }
  if (local_15 != '\0') {
    local_74[0] = local_14[0];
    local_74[2] = local_14[2];
    local_74[1] = 0x2d5c9af;
    local_68 = (int *)0x0;
    piVar7 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar5 = local_68;
    if (local_68 != (int *)0x0) {
      local_68 = (int *)0x0;
      (**(code **)(*piVar5 + 4))();
    }
    apuStack_5a4[3] = local_74;
    apuStack_5a4[2] = (ulong *)0x55b00a;
    cVar2 = (**(code **)(*piVar7 + 0xc))();
    if (cVar2 == '\0') {
      FUN_00841000(*(int **)((int)this + 4),"Asset %s is not in the OTDB\n");
    }
    else {
      local_80 = FUN_00564ed0((int *)&local_68);
      piVar5 = (int *)FUN_005507a0(local_80);
      local_78 = *piVar5;
      iVar4 = FUN_005507a0(local_80);
      local_7c = *(int *)(iVar4 + 4);
      if (local_78 == local_7c) {
        FUN_00841000(*(int **)((int)this + 4),
                     "That\'s weird. Asset %s is in the OTDB, but has no parameters\n");
      }
      else {
        for (; local_78 != local_7c; local_78 = local_78 + 0xc) {
          if (*(int *)(local_78 + 4) == 0x2e1a75d) {
            FUN_00841000(*(int **)((int)this + 4),"0x%08x  =  %d\n");
          }
          else {
            apuStack_5a4[3] = (ulong *)0x55b0ca;
            FUN_00841000(*(int **)((int)this + 4),"0x%08x  =  %f\n");
          }
        }
      }
    }
    if (local_68 != (int *)0x0) {
      (**(code **)(*local_68 + 4))();
    }
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"reindex");
  if ((uVar3 & 0xff) != 0) {
    piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    (**(code **)(*piVar5 + 0x18))();
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"stress");
  if ((uVar3 & 0xff) != 0) {
    SP::cSPUISpace::AddPosseUIForUFO(&local_98,1);
    local_ac = (undefined4 *)0x0;
    local_a8 = (undefined4 *)0x0;
    local_a4 = 0;
    FUN_00429360(local_a0);
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    FUN_00429360(local_88);
    for (local_b4 = 0; local_b4 < 0x14; local_b4 = local_b4 + 1) {
      SP::cSPEffectsWindow::UpdateList(&local_ac,local_ac,local_a8);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)2.5);
      puVar6 = FUN_005588f0(local_158,0x7358629a,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_148,local_144);
      SP::cCombatSimulator::OnTick((int *)&local_148);
      fVar11 = 1e-05;
      uVar3 = SP::sBackgroundMapLookupColor(&local_98,2);
      puVar6 = FUN_00558880(local_17c,0x2f05c58,0,(float)uVar3,fVar11);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_16c,local_168);
      SP::cCombatSimulator::OnTick((int *)&local_16c);
      fVar11 = 1e-05;
      uVar3 = SP::sBackgroundMapLookupColor(&local_98,2);
      puVar6 = FUN_00558880(local_1a0,0x2f05c59,0,(float)uVar3,fVar11);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_190,local_18c);
      SP::cCombatSimulator::OnTick((int *)&local_190);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)16.0 + (float10)9.5);
      puVar6 = FUN_005588f0(local_1c4,0x2f05c5e,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_1b4,local_1b0);
      SP::cCombatSimulator::OnTick((int *)&local_1b4);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_1e8,0x2f05c5f,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_1d8,local_1d4);
      SP::cCombatSimulator::OnTick((int *)&local_1d8);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_20c,0x2f05c60,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_1fc,local_1f8);
      SP::cCombatSimulator::OnTick((int *)&local_1fc);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_230,0x2f05c61,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_220,local_21c);
      SP::cCombatSimulator::OnTick((int *)&local_220);
      iVar4 = SP::sBackgroundMapLookupColor(&local_98,3);
      local_b0 = (float)(uint)(iVar4 << 1);
      puVar6 = FUN_005588f0(local_254,0x3fea1c0,0,local_b0 - 0.5,local_b0 + 0.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_244,local_240);
      SP::cCombatSimulator::OnTick((int *)&local_244);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_278,0x3fea210,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_268,local_264);
      SP::cCombatSimulator::OnTick((int *)&local_268);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_29c,0x3fea1a0,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_28c,local_288);
      SP::cCombatSimulator::OnTick((int *)&local_28c);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_2c0,0x4ab3bd8,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_2b0,local_2ac);
      SP::cCombatSimulator::OnTick((int *)&local_2b0);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_2e4,0x4ab3bd9,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_2d4,local_2d0);
      SP::cCombatSimulator::OnTick((int *)&local_2d4);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_308,0x4ab3bda,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_2f8,local_2f4);
      SP::cCombatSimulator::OnTick((int *)&local_2f8);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_32c,0x4ab3bdb,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_31c,local_318);
      SP::cCombatSimulator::OnTick((int *)&local_31c);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_350,0xf42136d5,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_340,local_33c);
      SP::cCombatSimulator::OnTick((int *)&local_340);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_374,0xf42136d6,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_364,local_360);
      SP::cCombatSimulator::OnTick((int *)&local_364);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_398,0xf42136d7,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_388,local_384);
      SP::cCombatSimulator::OnTick((int *)&local_388);
      fVar10 = SP::cSPUISpace::AddPosseUIForUFO(&local_98);
      local_b0 = (float)(fVar10 * (float10)5.0 + (float10)2.5);
      puVar6 = FUN_005588f0(local_3bc,0xf42136d8,0,local_b0 - 7.5,local_b0 + 7.5);
      FUN_004e18e0(&local_ac,puVar6);
      SP::cFruitManager::cFruitManager(local_3ac,local_3a8);
      SP::cCombatSimulator::OnTick((int *)&local_3ac);
      piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      (**(code **)(*piVar5 + 0x24))();
    }
    for (local_b8 = 0; local_b8 < 0xf; local_b8 = local_b8 + 1) {
      for (local_bc = 0; *(int *)(&DAT_013f4358 + local_bc * 8) != -1; local_bc = local_bc + 1) {
        SP::cSPEffectsWindow::UpdateList(&local_ac,local_ac,local_a8);
        puVar6 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_3e0,0x2dd90af,0,*(int *)(&DAT_013f4358 + local_bc * 8));
        FUN_004e18e0(&local_ac,puVar6);
        SP::cFruitManager::cFruitManager(local_3d0,local_3cc);
        SP::cCombatSimulator::OnTick((int *)&local_3d0);
        puVar6 = eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_404,0x2dc9d1e,0,*(int *)(&DAT_013f435c + local_bc * 8));
        FUN_004e18e0(&local_ac,puVar6);
        FUN_004e1780(local_3f4);
        piVar5 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        (**(code **)(*piVar5 + 0x24))();
      }
    }
    for (local_52c = local_94; local_52c < local_90; local_52c = local_52c + 0xc) {
    }
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_94);
    FUN_004e1780((uint *)&local_ac);
  }
  return;
}




void __thiscall FUN_004db6e0(void *this,void *param_1)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  undefined4 *puVar5;
  int *piVar6;
  void *this_00;
  undefined **ppuVar7;
  int iVar8;
  double dVar9;
  int local_378;
  byte *local_370;
  byte *local_36c;
  int local_364;
  byte *local_35c;
  byte *local_358;
  short *local_2e8;
  short *local_2c0;
  uint local_2bc;
  uint local_2b8;
  int *local_258;
  uint local_250;
  uint local_24c;
  uint local_248;
  uint local_220;
  char *local_210;
  char *local_20c;
  char *local_208;
  int local_204 [2];
  int local_1fc;
  int local_1f4 [6];
  void *local_1dc;
  undefined1 local_1d0 [16];
  uint local_1c0 [6];
  undefined4 local_1a8;
  undefined4 *local_1a4;
  int local_1a0;
  undefined4 *local_19c;
  undefined4 *local_198;
  uint *local_194;
  undefined4 local_190;
  uint local_18c;
  int local_188 [4];
  uint local_178;
  uint local_174;
  uint local_170;
  undefined4 local_16c;
  undefined1 local_168 [8];
  uint local_160;
  uint local_15c;
  undefined4 local_158;
  undefined1 local_154 [8];
  uint local_14c;
  undefined *local_148;
  undefined *local_144;
  undefined *local_140;
  undefined *local_138;
  undefined *local_134;
  undefined2 *local_130;
  int local_128;
  int local_124 [4];
  undefined1 local_114 [4];
  undefined1 local_110 [4];
  undefined4 local_10c;
  undefined4 *local_108;
  wchar_t *local_f8;
  undefined *local_f4;
  undefined2 *local_f0;
  undefined *local_e8;
  undefined *local_e4;
  undefined2 *local_e0;
  int *local_d8;
  int local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  uint local_b4;
  char local_ad;
  int local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined *local_a0;
  undefined *local_9c;
  undefined2 *local_98;
  uint local_90;
  uint local_8c;
  uint local_88;
  uint local_78;
  uint local_74;
  uint local_64;
  char local_5d;
  undefined *local_5c;
  undefined *local_58;
  undefined2 *local_54;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  float local_30;
  float local_2c;
  uint local_28;
  uint local_24 [5];
  uint local_10;
  undefined4 *local_c;
  int *local_8;
  
  local_8 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_24);
  local_10 = 0x1a;
  for (local_28 = 0; local_28 < local_10; local_28 = local_28 + 1) {
    uVar4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,(&PTR_DAT_013f07ec)[local_28 * 2]);
    if ((uVar4 & 0xff) != 0) {
      local_c = (undefined4 *)FUN_00838330(param_1,(&PTR_DAT_013f07ec)[local_28 * 2],2);
      if (local_c == (undefined4 *)0x0) {
        FUN_00841000(*(int **)((int)this + 4),"Usage:\n species_query -%s  <min> <max>\n");
      }
      else {
        local_20c = (char *)*local_c;
        dVar9 = strtod(local_20c,&local_208);
        local_30 = (float)dVar9;
        dVar9 = strtod((char *)local_c[1],&local_210);
        local_2c = (float)dVar9;
        puVar5 = FUN_005588f0(local_1d0,*(undefined4 *)(&DAT_013f07e8 + local_28 * 8),0,local_30,
                              local_2c);
        FUN_004e18e0(local_24,puVar5);
        FUN_004e1780(local_1c0);
      }
    }
  }
  bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)local_24);
  if (bVar2) {
    uVar4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"dumpFull");
    if ((uVar4 & 0xff) == 0) {
      uVar4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"dump");
      if ((uVar4 & 0xff) == 0) {
        uVar4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"speciesDump");
        if ((uVar4 & 0xff) != 0) {
          FUN_00838330(param_1,"speciesDump",0);
          local_f8 = (wchar_t *)&_Src_01667bac;
          local_f4 = &_Src_01667bac;
          local_f0 = &DAT_01667bae;
          local_138 = &_Src_01667bac;
          local_134 = &_Src_01667bac;
          local_130 = &DAT_01667bae;
          SP::cCelestialBody::cCelestialBody(0xa02150,&local_138);
          FUN_0041e050(&local_f8,L"%lsspecies_dump.csv");
          local_1dc = (void *)FUN_006abeb0(0x22c);
          if (local_1dc == (void *)0x0) {
            local_258 = (int *)0x0;
          }
          else {
            local_258 = SP::cSPUISpace::UpdateActiveToolCursor(local_1dc,local_f8);
          }
          local_d8 = local_258;
          if (local_258 != (int *)0x0) {
            (**(code **)(*local_258 + 4))();
          }
          (**(code **)(*local_d8 + 0x4c))(3,2,1,0);
          FUN_0041df50(local_124,L"File,");
          local_148 = &_Src_01667bac;
          local_144 = &_Src_01667bac;
          local_140 = &DAT_01667bad;
          local_e8 = &_Src_01667bac;
          local_e4 = &_Src_01667bac;
          local_e0 = &DAT_01667bae;
          SP::cSPCommParser::GetConditions((int)local_114);
          for (local_14c = 0; local_14c < local_10; local_14c = local_14c + 1) {
            local_160 = 0;
            local_15c = 0;
            local_158 = 0;
            FUN_00429360(local_154);
            local_174 = 0;
            local_170 = 0;
            local_16c = 0;
            FUN_00429360(local_168);
            FUN_0041e4d0(&local_160,100);
            FUN_004e0880(&local_174,100);
            cVar3 = (**(code **)(*local_8 + 0x4c))();
            if (cVar3 != '\0') {
              eastl::vector_EA::AutoRefCount_EA::UTFWin::IWindow_eastl::sp_vector_allocator_::clear(local_188,(LPCWSTR)(&PTR_DAT_013f07ec)[local_14c * 2],0xffffffff);
              eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(local_124,L"%ls,");
              local_178 = (int)(local_170 - local_174) >> 2;
              for (local_18c = 0; local_18c < local_178; local_18c = local_18c + 1) {
                local_190 = *(undefined4 *)(local_174 + local_18c * 4);
                local_194 = (uint *)(local_18c * 0xc + local_160);
                puVar5 = &local_190;
                this_00 = (void *)FUN_004e1a90(local_114,local_194);
                FUN_004547f0(this_00,puVar5);
              }
              FUN_004237d0(local_188);
            }
            for (local_2b8 = local_174; local_2b8 < local_170; local_2b8 = local_2b8 + 4) {
            }
            FUN_00425990((int *)&local_174);
            for (local_2bc = local_160; local_2bc < local_15c; local_2bc = local_2bc + 0xc) {
            }
            eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_160);
          }
          for (local_2c0 = &DAT_013f0ce0; *local_2c0 != 0; local_2c0 = local_2c0 + 1) {
          }
          FUN_00429580(local_124,&DAT_013f0ce0,&DAT_013f0ce0 + ((int)(local_2c0 + -0x9f8670) >> 1));
          ppuVar7 = (undefined **)FUN_0093c570(local_1f4,local_124);
          if (ppuVar7 != &local_148) {
            SP::MainBehaviorWndProc(&local_148,*ppuVar7,ppuVar7[1]);
          }
          anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(local_1f4);
          (**(code **)(*local_d8 + 0x38))(local_148,(int)local_144 - (int)local_148);
          SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_d4,local_10c);
          SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(&local_128,local_110);
          while (local_d4 != local_128) {
            local_1a0 = FUN_00564f50(&local_d4);
            iVar8 = FUN_00564f50(&local_d4);
            local_198 = (undefined4 *)(iVar8 + 0xc);
            FUN_004dc660(local_1a0,&local_e8);
            FUN_0041e050(local_124,L"%ls,");
            local_19c = (undefined4 *)local_198[1];
            for (local_1a4 = (undefined4 *)*local_198; local_1a4 != local_19c;
                local_1a4 = local_1a4 + 1) {
              local_1a8 = *local_1a4;
              eastl::vector_EA::AutoRefCount_SP::cFruit_eastl::sp_vector_allocator_::DoInsertValue(local_124,&DAT_013f0cd8);
            }
            for (local_2e8 = &DAT_013f0ce0; *local_2e8 != 0; local_2e8 = local_2e8 + 1) {
            }
            FUN_00429580(local_124,&DAT_013f0ce0,&DAT_013f0ce0 + ((int)(local_2e8 + -0x9f8670) >> 1)
                        );
            ppuVar7 = (undefined **)FUN_0093c570(local_204,local_124);
            if (ppuVar7 != &local_148) {
              SP::MainBehaviorWndProc(&local_148,*ppuVar7,ppuVar7[1]);
            }
            if ((1 < local_1fc - local_204[0]) && (local_204[0] != 0)) {
              SP::cMeshSimplifier::Simplify(local_204[0]);
            }
            (**(code **)(*local_d8 + 0x38))(local_148);
            FUN_00422c50(&local_d4);
          }
          (**(code **)(*local_d8 + 0x34))();
          (**(code **)(*local_d8 + 0x18))();
          FUN_00935e60(local_f8);
          FUN_004e4170(local_108);
          FUN_004237d0((int *)&local_e8);
          anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_148);
          FUN_004237d0(local_124);
          if (local_d8 != (int *)0x0) {
            (**(code **)(*local_d8 + 8))();
          }
          FUN_004237d0((int *)&local_138);
          FUN_004237d0((int *)&local_f8);
        }
      }
      else {
        local_ad = '\0';
        local_c = (undefined4 *)FUN_00838330(param_1,"dump",1);
        if (local_c != (undefined4 *)0x0) {
          for (local_b4 = 0; local_b4 < local_10; local_b4 = local_b4 + 1) {
            local_36c = (byte *)*local_c;
            local_370 = (&PTR_DAT_013f07ec)[local_b4 * 2];
            do {
              bVar1 = *local_370;
              bVar2 = bVar1 < *local_36c;
              if (bVar1 != *local_36c) {
LAB_004dbcfe:
                local_378 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
                goto LAB_004dbd09;
              }
              if (bVar1 == 0) break;
              bVar1 = local_370[1];
              bVar2 = bVar1 < local_36c[1];
              if (bVar1 != local_36c[1]) goto LAB_004dbcfe;
              local_370 = local_370 + 2;
              local_36c = local_36c + 2;
            } while (bVar1 != 0);
            local_378 = 0;
LAB_004dbd09:
            if (local_378 == 0) break;
          }
          if (local_b4 < local_10) {
            SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_c8);
            cVar3 = (**(code **)(*local_8 + 0x44))
                              (*(undefined4 *)(&DAT_013f07e8 + local_b4 * 8),&local_c8);
            if (cVar3 != '\0') {
              local_ad = '\x01';
              local_d0 = local_c4;
              for (local_cc = local_c8; local_cc != local_d0; local_cc = local_cc + 4) {
                FUN_00841000(*(int **)((int)this + 4),&_Format_013f0d60);
              }
            }
            for (local_250 = local_c8; local_250 < local_c4; local_250 = local_250 + 4) {
            }
            FUN_00425990((int *)&local_c8);
          }
        }
        if (local_ad == '\0') {
          FUN_00841000(*(int **)((int)this + 4),"Usage:\n species_query -dump <parameter name>\n");
        }
      }
    }
    else {
      local_5d = '\0';
      local_c = (undefined4 *)FUN_00838330(param_1,"dumpFull",1);
      if (local_c != (undefined4 *)0x0) {
        for (local_64 = 0; local_64 < local_10; local_64 = local_64 + 1) {
          local_358 = (byte *)*local_c;
          local_35c = (&PTR_DAT_013f07ec)[local_64 * 2];
          do {
            bVar1 = *local_35c;
            bVar2 = bVar1 < *local_358;
            if (bVar1 != *local_358) {
LAB_004dba10:
              local_364 = (1 - (uint)bVar2) - (uint)(bVar2 != 0);
              goto LAB_004dba1b;
            }
            if (bVar1 == 0) break;
            bVar1 = local_35c[1];
            bVar2 = bVar1 < local_358[1];
            if (bVar1 != local_358[1]) goto LAB_004dba10;
            local_35c = local_35c + 2;
            local_358 = local_358 + 2;
          } while (bVar1 != 0);
          local_364 = 0;
LAB_004dba1b:
          if (local_364 == 0) break;
        }
        if (local_64 < local_10) {
          SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_78);
          SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_8c);
          cVar3 = (**(code **)(*local_8 + 0x4c))
                            (*(undefined4 *)(&DAT_013f07e8 + local_64 * 8),&local_8c,&local_78);
          if (cVar3 != '\0') {
            local_5d = '\x01';
            local_a0 = &_Src_01667bac;
            local_9c = &_Src_01667bac;
            local_98 = &DAT_01667bae;
            local_90 = (int)(local_74 - local_78) / 0xc;
            for (local_a4 = 0; local_a4 < local_90; local_a4 = local_a4 + 1) {
              local_a8 = *(undefined4 *)(local_8c + local_a4 * 4);
              local_ac = local_a4 * 0xc + local_78;
              FUN_004dc660(local_ac,&local_a0);
              FUN_00841000(*(int **)((int)this + 4),"%f\t%ls\n");
            }
            FUN_004237d0((int *)&local_a0);
          }
          for (local_248 = local_8c; local_248 < local_88; local_248 = local_248 + 4) {
          }
          FUN_00425990((int *)&local_8c);
          for (local_24c = local_78; local_24c < local_74; local_24c = local_24c + 0xc) {
          }
          eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_78);
        }
      }
      if (local_5d == '\0') {
        FUN_00841000(*(int **)((int)this + 4),"Usage:\n species_query -dumpFull <parameter name>\n")
        ;
      }
    }
    FUN_004e1780(local_24);
  }
  else {
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_44);
    (**(code **)(*local_8 + 0x2c))(&local_44,local_24);
    bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)&local_44);
    if (!bVar2) {
      local_4c = local_40;
      for (local_48 = local_44; local_48 != local_4c; local_48 = local_48 + 0xc) {
        local_5c = &_Src_01667bac;
        local_58 = &_Src_01667bac;
        local_54 = &DAT_01667bae;
        piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
        (**(code **)(*piVar6 + 0x7c))(local_48,&local_5c);
        FUN_00841000(*(int **)((int)this + 4),&DAT_013f0db4);
        FUN_004237d0((int *)&local_5c);
      }
    }
    for (local_220 = local_44; local_220 < local_40; local_220 = local_220 + 0xc) {
    }
    eastl::basic_string_char_eastl::fixed_vector_allocator_1_16_1_0_1_::RangeInitialize((int *)&local_44);
    FUN_004e1780(local_24);
  }
  return;
}


