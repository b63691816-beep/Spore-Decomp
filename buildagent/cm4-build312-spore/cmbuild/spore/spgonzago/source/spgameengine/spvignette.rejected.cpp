// [PDB] SP::cVignette::~cVignette - see headers/SP/cVignette.h
// [PDB] authentic signature: thiscall void (this: SP::cVignette *; void)
// [PDB] SP::cVignette::~cVignette - see headers/SP/cVignette.h
// [PDB] authentic signature: thiscall void (this: SP::cVignette *; void)
uint __thiscall __thiscall SP::cVignette::_cVignette(void *this,int param_1,uint *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  char cVar3;
  undefined3 extraout_var;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined8 uVar7;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int *local_48 [9];
  undefined1 auStack_24 [36];
  
  puVar1 = (undefined4 *)((int)this + -4);
  puVar5 = puVar1;
  if ((*(char *)((int)this + 0x10) == '\0') || (*(void **)((int)this + 0x8c) == (void *)0x0))
  goto LAB_00669f42;
  cVar3 = SP::cTribeRelationshipManager::OnTribeDestroyed(*(void **)((int)this + 0x8c),'\x01');
  puVar5 = (undefined4 *)CONCAT31(extraout_var,cVar3);
  if (((cVar3 == '\0') || (*(int *)((int)this + 0x174) != 0x11f44f6b)) ||
     ((param_1 != 0x64e5bda && (param_1 != -0x6bde39e7)))) goto LAB_00669f42;
  puVar5 = *(undefined4 **)((int)this + 0x134);
  iVar2 = *(int *)((int)this + 0x5c);
  if ((int)puVar5 < -0x37b15849) {
    if (puVar5 != (undefined4 *)0xc84ea7b6) {
      if (puVar5 == (undefined4 *)0xb0449ead) goto LAB_00669e69;
      if (puVar5 != (undefined4 *)0xbadc8636) {
        if (puVar5 != (undefined4 *)0xc0640133) goto LAB_00669e4d;
        if (param_1 != -0x6bde39e7) goto LAB_00669ea3;
        puVar5 = (undefined4 *)(iVar2 + 1);
LAB_00669ea0:
        *(undefined4 **)((int)this + 0x5c) = puVar5;
        goto LAB_00669ea3;
      }
    }
    if (param_1 == -0x6bde39e7) {
      local_54 = *param_2;
      local_50 = param_2[1];
      local_4c = param_2[2];
      eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::allocator_eastl::use_self_unsigned_int_0_1_::DoFreeNode(local_48,0x5fb4759,0,1);
      piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
      cVar3 = (**(code **)(*piVar4 + 0x84))(&local_54,local_48);
      if (*(int *)((int)this + 0x134) == -0x37b1584a) {
        if (cVar3 != '\0') {
          *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
          puVar5 = (undefined4 *)SP::cPlanetRecord::SetScenarioDirty((int)local_48);
          goto LAB_00669ea3;
        }
      }
      else if (*(int *)((int)this + 0x134) == -0x452379ca) {
        if (cVar3 != '\0') {
          puVar5 = (undefined4 *)SP::cPlanetRecord::SetScenarioDirty((int)local_48);
          goto LAB_00669ea3;
        }
        SP::cSPUISpace::HideBakeTimeSplash(&local_60,1);
        uVar7 = __aulldiv(local_60 + 0x40f326f0,local_5c + -0xf + (uint)(0xbf0cd90f < local_60),
                          0xe10,0);
        FUN_005589c0(auStack_24,0x61ef9b1,0,(int)uVar7 + -0x30,(int)uVar7 + 1);
        piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        cVar3 = (**(code **)(*piVar4 + 0x84))(&local_54,auStack_24);
        if (cVar3 != '\0') {
          *(int *)((int)this + 0x5c) = *(int *)((int)this + 0x5c) + 1;
        }
        SP::cPlanetRecord::SetScenarioDirty((int)auStack_24);
      }
      puVar5 = (undefined4 *)SP::cPlanetRecord::SetScenarioDirty((int)local_48);
    }
  }
  else if ((puVar5 == (undefined4 *)0xe04bb957) || (puVar5 == (undefined4 *)0x7f6198d6)) {
LAB_00669e69:
    if (param_1 == 0x64e5bda) {
      uVar6 = *(uint *)((int)this + 0x130);
      if (puVar5 == (undefined4 *)0xe04bb957) {
        uVar6 = 0x913b23be;
      }
      else if (puVar5 == (undefined4 *)0x7f6198d6) {
        uVar6 = 0xa86067e7;
      }
      else if (uVar6 == 0) goto LAB_00669ea3;
      if (*param_2 == uVar6) {
        puVar5 = (undefined4 *)(param_2[1] + iVar2);
        goto LAB_00669ea0;
      }
    }
  }
  else {
LAB_00669e4d:
    if ((param_1 == -0x6bde39e7) && (*(char *)((int)this + 0xbc) != '\0')) {
      puVar5 = (undefined4 *)FUN_00669410(puVar1);
    }
  }
LAB_00669ea3:
  if (*(int *)((int)this + 0x5c) != iVar2) {
    if (*(int *)((int)this + 0x5c) != *(int *)((int)this + 0x60)) {
      *(undefined1 *)((int)this + 0x82) = 1;
    }
    if (param_1 == -0x6bde39e7) {
      local_60 = *param_2;
      local_5c = param_2[1];
      local_58 = param_2[2];
      param_1._0_1_ = true;
    }
    else {
      local_60 = param_2[2];
      local_5c = param_2[3];
      local_58 = param_2[4];
      param_1._0_1_ = 0 < (int)param_2[1];
    }
    SP::cStarManager::StartNewGame(local_48,puVar1,&local_60,param_1._0_1_);
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    puVar5 = (undefined4 *)(**(code **)(*piVar4 + 0x14))(0x3b60b3ad,local_48,0);
    if (local_48[0] != (int *)0x0) {
      puVar5 = (undefined4 *)(**(code **)(*local_48[0] + 4))();
    }
  }
LAB_00669f42:
  return (uint)puVar5 & 0xffffff00;
}

// [PDB] SP::cVignetteManager::PostUpdateTick - see headers/SP/cVignetteManager.h
// [PDB] authentic signature: thiscall void (this: SP::cVignetteManager *; unsigned int, unsigned int)
// [PDB] SP::cVignetteManager::PostUpdateTick - see headers/SP/cVignetteManager.h
// [PDB] authentic signature: thiscall void (this: SP::cVignetteManager *; unsigned int, unsigned int)
void __cdecl __thiscall SP::cVignetteManager::PostUpdateTick(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *unaff_EDI;
  undefined4 unaff_retaddr;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  int *local_10 [3];
  float fStack_4;
  
  iVar1 = FUN_00432f10((int)param_1);
  if (iVar1 != -1) {
    local_10[0] = (int *)0x0;
    piVar2 = (int *)SP::cBuildingCityHall::Read();
    piVar3 = local_10[0];
    if (local_10[0] != (int *)0x0) {
      local_10[0] = (int *)0x0;
      (**(code **)(*piVar3 + 4))();
    }
    uVar4 = DAT_01527da4;
    (**(code **)(*piVar2 + 0x2c))(iVar1,DAT_01527da4,local_10);
    if (unaff_EDI != (int *)0x0) {
      uVar5 = 0x4aa3989;
      iVar6 = 0;
      local_10[0] = (int *)0x0;
      piVar3 = unaff_EDI;
      SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(unaff_EDI,0x4aa3989,unaff_retaddr,iVar1,uVar4);
      uVar4 = 0xb457c766;
      piVar2 = piVar3;
      SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar3,0xb457c766,param_1,unaff_EDI,uVar5);
      SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piVar2,0xd56e0289,&stack0xffffffe8,piVar3,uVar4);
      if ((0.0 < fStack_4) && (iVar6 != 0)) {
        *param_1 = iVar6;
        param_1[1] = 0;
        param_1[2] = (int)local_10[0];
      }
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  return;
}

// [PDB] SP::cVignetteManager::PostUpdateTick - see headers/SP/cVignetteManager.h
// [PDB] authentic signature: thiscall void (this: SP::cVignetteManager *; unsigned int, unsigned int)
// [PDB] SP::cVignetteManager::PostUpdateTick - see headers/SP/cVignetteManager.h
// [PDB] authentic signature: thiscall void (this: SP::cVignetteManager *; unsigned int, unsigned int)
void __fastcall __thiscall SP::cVignetteManager::PostUpdateTick(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  int unaff_EBP;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  int *piStack_34;
  int iStack_30;
  int iStack_2c;
  int local_28;
  uint local_24;
  float afStack_20 [3];
  int local_14;
  int local_10;
  undefined4 local_c;
  
  local_24 = local_24 & 0xffffff00;
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    cVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x8c))();
    if ((cVar1 != '\0') && (iStack_2c = local_10 - local_14 >> 2, 0 < iStack_2c)) {
      iStack_30 = 0;
      iVar5 = -0x4b2511b0;
      local_28 = param_1;
      do {
        piVar2 = FUN_008105b0(*(void **)(local_28 + 0x18),iVar5 + -0x10,'\x01');
        piVar3 = FUN_008105b0(*(void **)(local_28 + 0x18),iVar5,'\x01');
        if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
          if (*(int *)(iStack_30 + local_14) == 0) {
            (**(code **)(*piVar3 + 0x7c))(1,0);
            (**(code **)(*piVar2 + 0x7c))(1,0);
          }
          else {
            local_24 = CONCAT31(local_24._1_3_,1);
            (**(code **)(*piVar3 + 0x7c))(1,1);
            (**(code **)(*piVar2 + 0x7c))(1,1);
            piVar6 = (int *)0x0;
            iStack_30 = 0;
            iStack_2c = 0;
            local_28 = 0;
            piVar2 = (int *)SP::cBuildingCityHall::Read();
            uVar7 = 0;
            if (piVar6 != (int *)0x0) {
              uVar7 = 0;
              (**(code **)(*piVar6 + 4))();
            }
            cVar1 = (**(code **)(*piVar2 + 0x2c))
                              (*(undefined4 *)(unaff_EBP + local_24),0xf865c777,&stack0xffffffbc);
            if ((cVar1 != '\0') &&
               (uVar4 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(piStack_34,0x54d95162,afStack_20,uVar7,unaff_EBP),
               (char)uVar4 != '\0')) {
              FUN_00807bb0(piVar3,afStack_20,0xffffffff);
            }
            if (piStack_34 != (int *)0x0) {
              (**(code **)(*piStack_34 + 4))();
            }
          }
        }
        iStack_30 = iStack_30 + 4;
        iVar5 = iVar5 + 1;
        iStack_2c = iStack_2c + -1;
        param_1 = local_28;
      } while (iStack_2c != 0);
    }
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_14);
    }
  }
  if (*(int **)(param_1 + 0x5c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x5c) + 0x7c))();
  }
  return;
}

