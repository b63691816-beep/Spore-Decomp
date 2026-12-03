uint __thiscall FUN_006012e0(void *this,undefined4 param_1,int param_2)

{
  uint *puVar1;
  float fVar2;
  int *piVar3;
  uint uVar4;
  undefined2 uVar10;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  float *pfVar8;
  undefined4 uVar9;
  float10 fVar11;
  float fVar12;
  ulonglong uVar13;
  undefined8 local_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  float local_10;
  
  uVar4 = *(uint *)(param_2 + 8);
  if (uVar4 < 0x287259f7) {
    if (uVar4 == 0x287259f6) {
      if (*(int *)(param_2 + 0xc) != 0) {
        uVar4 = (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0x58;
        iVar5 = 0;
        if (0 < (int)uVar4) {
          piVar3 = (int *)(*(int *)((int)this + 0x24) + 0x20);
          do {
            if (*piVar3 == *(int *)(param_2 + 0xc)) {
              *(int *)((int)this + 0x9c) = iVar5;
              uVar9 = SP::cPlanetRibbonGfx::RebuildGeometry(this,iVar5);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            iVar5 = iVar5 + 1;
            piVar3 = piVar3 + 0x16;
          } while (iVar5 < (int)uVar4);
          return uVar4 & 0xffffff00;
        }
      }
    }
    else {
      if (uVar4 == 9) {
        if ((*(int *)(param_2 + 4) == *(int *)((int)this + 0x44)) ||
           (*(int *)(param_2 + 4) == *(int *)((int)this + 0x4c))) {
          local_10 = *(float *)((int)this + 0x38) - (float)*(int *)(param_2 + 0x18) * 0.8;
          *(float *)((int)this + 0x38) = local_10;
          local_20 = (ulonglong)local_20._4_4_ << 0x20;
          if (local_10 <= 0.0) {
            local_10 = 0.0;
          }
          if (*(float *)((int)this + 0x40) <= local_10) {
            local_10 = *(float *)((int)this + 0x40);
          }
          *(float *)((int)this + 0x38) = local_10;
          *(undefined1 *)((int)this + 0x54) = 1;
          uVar9 = SP::cLandTradeRoutesGfx::AddTradeRibbon((int)this);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
      else if (uVar4 != 0xc) {
        return uVar4 & 0xffffff00;
      }
      if (*(char *)((int)this + 0x98) == '\0') {
        uVar13 = FUN_0093a5e0((uint *)((int)this + 0x80));
        if (((int)(uVar13 >> 0x20) != 0) || (3 < (uint)uVar13)) {
          *(undefined1 *)((int)this + 0x98) = 1;
        }
      }
      piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 8),0x463f008,'\x01');
      puVar1 = (uint *)((int)this + 0x60);
      local_20 = SP::cSPUISpace::UpdateStarRollover(puVar1);
      fVar2 = (float)local_20;
      fVar12 = *(float *)((int)this + 0x74);
      *puVar1 = 0;
      *(undefined4 *)((int)this + 100) = 0;
      *(undefined4 *)((int)this + 0x68) = 0;
      *(undefined4 *)((int)this + 0x6c) = 0;
      uVar4 = FUN_00571e80(puVar1);
      if (*(char *)((int)this + 0x98) != '\0') {
        uVar4 = (**(code **)(*piVar3 + 0x28))();
        if ((uVar4 & 1) != 0) {
          *(float *)((int)this + 0x38) = *(float *)((int)this + 0x38) + 0.1;
        }
      }
      uVar10 = (undefined2)(uVar4 >> 0x10);
      if ((*(int *)((int)this + 0x44) != 0) &&
         (*(float *)((int)this + 0x38) != *(float *)((int)this + 0x3c))) {
        fVar11 = FUN_005a6e00(fVar2 * fVar12 * 0.008);
        fVar12 = (*(float *)((int)this + 0x38) - *(float *)((int)this + 0x3c)) * (float)fVar11 +
                 *(float *)((int)this + 0x3c);
        *(float *)((int)this + 0x3c) = fVar12;
        uVar10 = extraout_var;
        if (*(int **)((int)this + 0x50) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0x50) + 0x24))((int)fVar12,1);
          uVar10 = extraout_var_00;
        }
        if (ABS(*(float *)((int)this + 0x3c) - *(float *)((int)this + 0x38)) < 0.5) {
          *(float *)((int)this + 0x3c) = *(float *)((int)this + 0x38);
        }
      }
      fVar12 = *(float *)((int)this + 0x3c);
      pfVar8 = (float *)((int)this + 0x38);
      uVar4 = (uint)CONCAT21(uVar10,(fVar12 == *pfVar8) << 6 | (NAN(fVar12) || NAN(*pfVar8)) << 2 |
                                    2U | fVar12 < *pfVar8) << 8;
      if (fVar12 == *pfVar8) {
        *(undefined1 *)((int)this + 0x54) = 0;
      }
      if ((((*(int *)((int)this + 0x48) != 0) && (*(int *)((int)this + 0x50) != 0)) &&
          (*(int *)((int)this + 0x4c) != 0)) && (*(int *)((int)this + 0x44) != 0)) {
        uVar4 = (**(code **)(*piVar3 + 0x28))();
        if ((uVar4 & 1) != 0) {
          iVar5 = (**(code **)(**(int **)((int)this + 0x4c) + 0x38))();
          fVar12 = *(float *)((int)this + 0x58);
          pfVar8 = (float *)(iVar5 + 0xc);
          uVar4 = (uint)CONCAT21((short)((uint)iVar5 >> 0x10),
                                 (fVar12 == *pfVar8) << 6 | (NAN(fVar12) || NAN(*pfVar8)) << 2 | 2U
                                 | fVar12 < *pfVar8) << 8;
          if (fVar12 != *pfVar8) {
            puVar6 = (undefined8 *)(**(code **)(**(int **)((int)this + 0x44) + 0x38))();
            local_20 = *puVar6;
            uStack_18 = *(undefined4 *)(puVar6 + 1);
            uStack_14 = *(undefined4 *)((int)puVar6 + 0xc);
            (**(code **)(**(int **)((int)this + 0x44) + 0x6c))(&local_20);
            FUN_00807690(*(int **)((int)this + 0x48));
            piVar3 = *(int **)((int)this + 0x50);
            iVar5 = (**(code **)(*piVar3 + 0x40))();
            iVar7 = (**(code **)(*piVar3 + 0x38))();
            *(float *)((int)this + 0x40) = (float)(iVar7 - iVar5);
            pfVar8 = (float *)(**(code **)(**(int **)((int)this + 0x4c) + 0x38))();
            fVar12 = *pfVar8;
            fVar2 = pfVar8[2];
            *(float *)((int)this + 0x58) = pfVar8[3];
            local_20 = CONCAT44((fVar2 - fVar12) + fVar12,(float)local_20);
            (**(code **)(**(int **)((int)this + 0x44) + 0x6c))(&stack0xffffffdc);
            uVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x4c))(1000);
            return uVar4 & 0xffffff00;
          }
        }
      }
    }
  }
  else if (((uVar4 == 0x8ef0c8dd) &&
           (uVar4 = *(uint *)(param_2 + 4), uVar4 == *(uint *)((int)this + 0x48))) &&
          (*(int **)((int)this + 0x50) != (int *)0x0)) {
    local_20 = CONCAT44(local_20._4_4_,*(undefined4 *)((int)this + 0x3c));
    iVar5 = (**(code **)(**(int **)((int)this + 0x50) + 0x28))();
    *(float *)((int)this + 0x3c) = (float)iVar5;
    uVar4 = (**(code **)(**(int **)((int)this + 0x50) + 0x28))();
    *(float *)((int)this + 0x38) = (float)(int)uVar4;
    if (10.0 < ABS((float)(int)uVar4 - (float)local_20)) {
      uVar4 = SP::cLandTradeRoutesGfx::AddTradeRibbon((int)this);
    }
  }
  return uVar4 & 0xffffff00;
}


int * __thiscall FUN_00601c50(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)*param_1;
  piVar2 = *(int **)this;
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)this = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  if (param_1 + 3 != (int *)((int)this + 0xc)) {
    FUN_00423650((int *)((int)this + 0xc),(void *)param_1[3],(undefined2 *)param_1[4]);
  }
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  *(int *)((int)this + 0x2c) = param_1[0xb];
  *(int *)((int)this + 0x30) = param_1[0xc];
  *(int *)((int)this + 0x34) = param_1[0xd];
  *(int *)((int)this + 0x38) = param_1[0xe];
  FUN_006b5430((void *)((int)this + 0x3c),param_1 + 0xf);
  *(int *)((int)this + 0x50) = param_1[0x14];
  *(int *)((int)this + 0x54) = param_1[0x15];
  return this;
}


void * __cdecl FUN_00601d00(int *param_1,int *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      SP::cPlanetModel::BuildPoliticalBoundaries(param_3,param_1);
    }
    param_1 = param_1 + 0x16;
    param_3 = (void *)((int)param_3 + 0x58);
  } while (param_1 != param_2);
  return param_3;
}


void * __cdecl FUN_00601d40(int *param_1,int *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x16;
    param_3 = (void *)((int)param_3 + -0x58);
    FUN_00601c50(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


undefined4 * __thiscall FUN_00601d80(void *this,byte param_1)

{
  SP::cPlanetModel::BuildPoliticalBoundaries(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00603de0(int param_1)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  uint local_18 [4];
  ushort uStack_8;
  undefined2 uStack_6;
  
  local_18[0] = 0x46170a2;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  puVar2 = eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue((void *)(param_1 + 0x24),local_18);
  uVar3 = (**(code **)(*piVar1 + 0x30))(0x46170a2);
  if (uVar3 != *puVar2) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar1 + 100))();
  }
  piVar1 = (int *)&DAT_0151d5b4;
  do {
    if (*piVar1 == 0x46170a3) break;
    piVar1 = piVar1 + 1;
  } while (piVar1 != &DAT_0151d5e8);
  if ((uint)((int)(piVar1 + -0x54756d) >> 2) < 0xd) {
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iVar5 = (**(code **)(*piVar4 + 0x30))(0x46170a3);
    if (iVar5 != (&DAT_0151d5b4)[(int)(piVar1 + -0x54756d) >> 2]) {
      uStack_8 = 0;
      uStack_6 = 0;
      FUN_00422eb0(local_18,(undefined4 *)&stack0xffffffe4);
      piVar1 = DAT_015fd91c;
      uVar3 = SP::cSPUISpace::UpdateCargoSlots((byte *)"PrefsClearGraphicsCache",0x811c9dc5,1);
      (**(code **)(*piVar1 + 0x14))(uVar3,local_18);
      if ((uStack_8 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_18,'\0');
      }
    }
  }
  puVar2 = &DAT_0151d5b4;
  uVar3 = DAT_0151d5b4;
  while (uVar3 != 0) {
    piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iVar5 = *piVar1;
    puVar6 = eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue((void *)(param_1 + 0x24),puVar2);
    (**(code **)(iVar5 + 0x2c))(*puVar2,*puVar6);
    puVar2 = puVar2 + 1;
    uVar3 = *puVar2;
  }
  return;
}


void __fastcall FUN_00603f10(int param_1)

{
  uint uVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  uint *puVar5;
  
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)(param_1 + 8),*(int *)(param_1 + 0x20),'\x01');
  piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))();
  if ((piVar3 != (int *)0x0) &&
     (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))(0x8ed27e7a), piVar3 != (int *)0x0)) {
    (**(code **)*piVar3)();
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    cVar2 = (**(code **)(*piVar4 + 0x54))();
    puVar5 = eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue((void *)(param_1 + 0x24),(uint *)&stack0xfffffff0);
    *puVar5 = (uint)(cVar2 != '\0');
    puVar5 = eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue((void *)(param_1 + 0x24),(uint *)&stack0xfffffff0);
    uVar1 = *puVar5;
    (**(code **)(*piVar3 + 0x28))(4,uVar1 != 0);
    piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar4 + 0x2c))(0x46170a2,uVar1);
                    // WARNING: Could not recover jumptable at 0x00603fd8. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar3 + 4))();
    return;
  }
  return;
}


void __thiscall FUN_00604520(void *this,uint *param_1)

{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  puVar1 = param_1;
  if ((*(char *)((int)this + 0x3c) != '\x01') &&
     (param_1 < (uint *)(*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 3))) {
    if (param_1 != (uint *)0x0) {
      param_1 = (uint *)0x0;
      piVar2 = (int *)SP::cBuildingCityHall::Read();
      puVar3 = param_1;
      if (param_1 != (uint *)0x0) {
        param_1 = (uint *)0x0;
        (**(code **)(*puVar3 + 4))();
      }
      (**(code **)(*piVar2 + 0x2c))
                (*(undefined4 *)(*(int *)((int)this + 0x40) + (int)puVar1 * 8),0,&param_1);
      SP::cPlanetModel::CreateRoad(this,param_1);
      if (param_1 != (uint *)0x0) {
        (**(code **)(*param_1 + 4))();
      }
    }
    param_1 = (uint *)0x472a9c4;
    puVar3 = eastl::rbtree_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::less_EA::ResourceMan::Key_eastl::fixed_node_pool_32_32_4_0_1_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_1_1_::DoInsertValue((void *)((int)this + 0x24),(uint *)&param_1);
    *puVar3 = (uint)puVar1;
  }
  return;
}


void __fastcall FUN_006052f0(void *param_1)

{
  FUN_00828020(param_1,'\x01');
  return;
}


undefined4 * __thiscall FUN_00605320(void *this,byte param_1)

{
  SP::cGameEditModeStrategy::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00605d10(int param_1)

{
  int *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  
  this = (int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc) >> 2;
  iVar3 = 0;
  if (0 < iVar2) {
    do {
      (**(code **)(**(int **)(*this + iVar3 * 4) + 0x20))();
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  if ((*(int *)(param_1 + 0x20) != 0) && (piVar1 = *(int **)(param_1 + 0x20), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x20) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if ((*(int *)(param_1 + 0x24) != 0) && (piVar1 = *(int **)(param_1 + 0x24), piVar1 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0x24) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  SP::cThumbnailManager::Shutdown(this,(int *)*this,*(int **)(param_1 + 0x10));
  return;
}


undefined4 __cdecl FUN_00606590(CHAR *param_1,LPCSTR param_2)

{
  LPCSTR pCVar1;
  undefined4 uVar2;
  DWORD DVar3;
  DWORD DVar4;
  uint uVar5;
  uint uVar6;
  
  pCVar1 = param_2;
  uVar5 = 0;
  if (param_2 != (LPCSTR)0x0) {
    uVar2 = SP::cPlantSpeciesManager::InitForGame(param_2);
    if ((char)uVar2 != '\0') {
      *param_1 = *pCVar1;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  DVar3 = GetLogicalDrives();
  param_2 = (LPCSTR)CONCAT13((char)((uint)param_2 >> 0x18),0x3a00);
  uVar6 = 1;
  DVar4 = DVar3;
  do {
    if ((DVar3 & uVar6) != 0) {
      param_2 = (LPCSTR)CONCAT31(param_2._1_3_,(char)uVar5 + 'A');
      DVar4 = SP::cPlantSpeciesManager::InitForGame((LPCSTR)&param_2);
      if ((char)DVar4 != '\0') {
        *param_1 = (CHAR)param_2;
        return CONCAT31((int3)(DVar4 >> 8),1);
      }
    }
    uVar5 = uVar5 + 1;
    uVar6 = uVar6 * 2;
  } while (uVar5 < 0x1a);
  return DVar4 & 0xffffff00;
}


void __fastcall FUN_00606c30(undefined4 *param_1)

{
  *param_1 = &PTR_purecall_013fa72c;
  return;
}


void __fastcall FUN_00606f80(int param_1)

{
  int *piVar1;
  char unaff_retaddr;
  
  SP::cRelationshipManager::RecordFoughtEnemyEvent(*(int **)(param_1 + 0xc),0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x108))(param_1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 0x2c),'\x01');
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar1 + 0x14))(0x44db12e,unaff_retaddr != '\0',0);
  return;
}


undefined4 * __fastcall FUN_00607480(undefined4 *param_1)

{
  param_1[1] = &PTR_purecall_013fa72c;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::class_createdescription;
  param_1[1] = &PTR_LAB_013fa930;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(param_1 + 3);
  return param_1;
}


uint __fastcall FUN_00607cf0(int param_1)

{
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  int local_1c [3];
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  this = (void *)(param_1 + 0xc);
  local_1c[0] = -0x2a5541b7;
  local_1c[1] = 0x510a95b;
  local_1c[2] = 0x40464100;
  uVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(this,local_1c,'\0',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(this,0x56c14b8,'\x01');
    if (piVar2 != (int *)0x0) {
      local_10 = &_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bae;
      uVar3 = SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x56bbbd1,&local_10);
      if ((char)uVar3 != '\0') {
        (**(code **)(*piVar2 + 0x80))(local_10);
      }
      if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0))
      {
        SP::cMeshSimplifier::Simplify((int)local_10);
      }
    }
    piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection(this,0x56c1908,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x104))(param_1);
      uVar1 = FUN_008099a0(piVar2,0,'\x01');
      return uVar1;
    }
    uVar1 = eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}


undefined4 __thiscall FUN_006085d0(void *this,undefined4 param_1,int param_2)

{
  uint in_EAX;
  undefined4 *puVar1;
  char **ppcVar2;
  char *apcStack_10 [2];
  int iStack_8;
  
  if (param_2 != 0) {
    in_EAX = eastl::rbtree_SP::cInteractionAgent_eastl::pair_SP::cInteractionAgent_const_SP::cBehaviorSpaceTurret::cSpaceTurretStateInfo_eastl::less_SP::cInteractionAgent_eastl::allocator_eastl::use_first_eastl::pair_SP::cInteractionAgent_const_SP::cBehaviorSpaceTurret::cSpaceTurretStateInfo_1_1_::insert((void *)(param_2 + 0x30));
    if (in_EAX == 3) {
      puVar1 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x10) + 0x30))();
      SP::UpdateFlockTuning(apcStack_10,puVar1);
      FUN_0094b610(apcStack_10[0],apcStack_10,(char *)0x0);
      eastl::copy_backward_chooser_cSPUIAnimator_cSPUIAnimator((void *)(param_2 + 0x2f4),"Spore-User",apcStack_10[0]);
      ppcVar2 = (char **)(**(code **)(*(int *)((int)this + 0x10) + 0x34))();
      if (ppcVar2 != apcStack_10) {
        SP::MainBehaviorWndProc(apcStack_10,*ppcVar2,ppcVar2[1]);
      }
      FUN_0094b610(apcStack_10[0],apcStack_10,(char *)0x0);
      eastl::copy_backward_chooser_cSPUIAnimator_cSPUIAnimator((void *)(param_2 + 0x2f4),"Spore-Password",apcStack_10[0]);
      if ((1 < iStack_8 - (int)apcStack_10[0]) && (apcStack_10[0] != (char *)0x0)) {
        apcStack_10[0] = (char *)SP::cMeshSimplifier::Simplify((int)apcStack_10[0]);
      }
      return CONCAT31((int3)((uint)apcStack_10[0] >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


void __fastcall FUN_006094e0(undefined4 *param_1)

{
  *param_1 = &PTR_LAB_013fb19c;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_EA::Audio::Eapd::class_new;
  param_1[2] = &PTR_LAB_013fb060;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &DAT_01667bad;
  return;
}


undefined4 * __thiscall FUN_00609580(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_EA::Audio::Eapd::class_new;
  *(undefined ***)((int)this + 8) = &PTR_LAB_013fb060;
  iVar1 = *(int *)((int)this + 0x10);
  if ((1 < *(int *)((int)this + 0x18) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)((int)this + 8) = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)this = &PTR_LAB_013fb19c;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 __fastcall FUN_006095d0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = SP::cBuildingCityHall::UpdateMoney();
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  iVar1 = (**(code **)(*piVar2 + 0x30))(0x5de7b4a);
  if (iVar1 == 1) {
    piVar2 = SP::MainBehaviorWndProc((void *)(param_1 + 0x10),&DAT_013fb080,&DAT_013fb084);
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  piVar2 = SP::MainBehaviorWndProc((void *)(param_1 + 0x10),"false","");
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


undefined4 * __thiscall FUN_00609790(void *this,int *param_1)

{
  *(undefined ***)this = &PTR_SP::Audio::Trixie::ReadTrack;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_EA::Audio::Eapd::class_addcreator;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fb0ec;
  *(int **)((int)this + 0x98) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  *(undefined4 *)((int)this + 0xac) = 0xfffffffe;
  return this;
}


int * __thiscall FUN_0060a150(void *this,undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 **ppuVar4;
  size_t sVar5;
  undefined1 *_Dst;
  undefined1 *local_8;
  size_t local_4;
  
  puVar2 = param_2;
  if (param_1 != param_2) {
    sVar5 = (int)param_2 - (int)param_1;
    puVar3 = (undefined1 *)((*(int *)((int)this + 8) - *(int *)this) + -1);
    local_8 = (undefined1 *)((*(int *)((int)this + 4) - *(int *)this) + sVar5);
    local_4 = sVar5;
    if (puVar3 < local_8) {
      if (puVar3 < (undefined1 *)0x9) {
        param_2 = &DAT_00000008;
      }
      else {
        param_2 = (undefined1 *)((int)puVar3 * 2);
      }
      ppuVar4 = &local_8;
      if (local_8 <= param_2) {
        ppuVar4 = &param_2;
      }
      puVar3 = *ppuVar4;
      param_2 = (undefined1 *)SP::cMeshSimplifier::Simplify((uint)(puVar3 + 1),"Editor",0);
      sVar5 = *(int *)((int)this + 4) - (int)*(void **)this;
      memcpy(param_2,*(void **)this,sVar5);
      _Dst = param_2 + sVar5;
      memcpy(_Dst,param_1,local_4);
      _Dst[(int)puVar2 - (int)param_1] = 0;
      iVar1 = *(int *)this;
      if (((1 < *(int *)((int)this + 8) - iVar1) && (iVar1 != 0)) &&
         (iVar1 != *(int *)((int)this + 0x10))) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(undefined1 **)this = param_2;
      *(undefined1 **)((int)this + 4) = _Dst + ((int)puVar2 - (int)param_1);
      *(undefined1 **)((int)this + 8) = param_2 + (int)(puVar3 + 1);
      return this;
    }
    memcpy((void *)(*(int *)((int)this + 4) + 1),param_1 + 1,(int)param_2 - (int)(param_1 + 1));
    *(undefined1 *)(sVar5 + *(int *)((int)this + 4)) = 0;
    **(undefined1 **)((int)this + 4) = *param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + sVar5;
  }
  return this;
}


undefined4 FUN_0060a720(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  undefined4 *puVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int iVar10;
  bool bVar11;
  int local_c0 [2];
  int local_b8;
  undefined1 local_b0 [176];
  
  SP::cAnimalFeedbackBehavior::Action(local_b0,param_2);
  if (*(char *)(param_1 + 0x38) == '\0') {
    puVar9 = eastl::rbtree_int_eastl::pair_int_const_cSPVector3_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_cSPVector3_1_1_::insert(local_b0,3);
    SP::UpdateFlockTuning(local_c0,puVar9);
    uVar5 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28);
    if (((uVar5 < 2) || (uVar6 = eastl::vector_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::fixed_vector_allocator_5872_256_8_0_1_::empty((void *)(param_1 + 0x28),'.',1), uVar6 == 0xffffffff))
       || (uVar5 - 1 <= uVar6)) {
      uVar5 = SP::nProcLevelGen::cViableAreaContext::MarkCells((void *)(param_1 + 0x28),local_c0);
      if (uVar5 != 0) {
LAB_0060a841:
        local_b8 = local_b8 - local_c0[0];
        iVar10 = local_b8 + -1;
        bVar11 = local_b8 == 1;
        goto LAB_0060a84e;
      }
    }
    else {
      uVar8 = SP::nProcLevelGen::cViableAreaContext::MarkCells(local_c0);
      if ((char)uVar8 == '\0') goto LAB_0060a841;
    }
    iVar10 = local_b8 - local_c0[0];
LAB_0060a892:
    if ((1 < iVar10) && (local_c0[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_c0[0]);
    }
  }
  else {
    puVar3 = eastl::rbtree_int_eastl::pair_int_const_cSPVector3_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_cSPVector3_1_1_::insert(local_b0,3);
    puVar9 = (undefined4 *)(param_1 + 0x28);
    if (puVar3 != puVar9) {
      SP::MainBehaviorWndProc(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
    pcVar1 = *(char **)(param_1 + 0x2c);
    pcVar2 = (char *)*puVar9;
    if ((pcVar1 == pcVar2) || (pcVar4 = pcVar2, pcVar2 == pcVar1)) {
LAB_0060a794:
      uVar5 = 0xffffffff;
    }
    else {
      do {
        if (*pcVar4 == '.') break;
        pcVar4 = pcVar4 + 1;
      } while (pcVar4 != pcVar1);
      if (pcVar4 == pcVar1) goto LAB_0060a794;
      uVar5 = (int)pcVar4 - (int)pcVar2;
    }
    if (((uVar5 != 0xffffffff) && (uVar5 + 1 < (uint)((int)pcVar1 - (int)pcVar2))) &&
       ((uVar6 = eastl::vector_eastl::pair_unsigned_int_SP::cTreeClumpData_eastl::fixed_vector_allocator_5872_256_8_0_1_::empty(puVar9,'.',uVar5 + 1), uVar6 != 0xffffffff &&
        (uVar6 < ((int)pcVar1 - (int)pcVar2) - 1U)))) {
      puVar3 = eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_0_::DoFreeNode(puVar9,local_c0,uVar5,0xffffffff);
      if (puVar3 != puVar9) {
        SP::MainBehaviorWndProc(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
      }
      iVar10 = local_b8 - local_c0[0];
      goto LAB_0060a892;
    }
  }
  if (*(char *)(param_1 + 0x50) == '\0') {
    puVar9 = eastl::rbtree_int_eastl::pair_int_const_cSPVector3_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_cSPVector3_1_1_::insert(local_b0,5);
    SP::UpdateFlockTuning(local_c0,puVar9);
    iVar10 = SP::nProcLevelGen::cViableAreaContext::MarkCells(local_c0,(undefined4 *)(param_1 + 0x40),0);
    if (iVar10 != 0) {
      local_b8 = local_b8 - local_c0[0];
      iVar10 = local_b8 + -1;
      bVar11 = iVar10 == 0;
LAB_0060a84e:
      if ((!bVar11 && SBORROW4(local_b8,1) == iVar10 < 0) && (local_c0[0] != 0)) {
        SP::cMeshSimplifier::Simplify(local_c0[0]);
      }
      uVar5 = SP::nProcLevelGen::cViableAreaContext::MarkCells((int)local_b0);
      return uVar5 & 0xffffff00;
    }
  }
  else {
    puVar3 = eastl::rbtree_int_eastl::pair_int_const_cSPVector3_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_cSPVector3_1_1_::insert(local_b0,5);
    puVar9 = (undefined4 *)(param_1 + 0x40);
    if (puVar3 != puVar9) {
      SP::MainBehaviorWndProc(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
    sVar7 = SP::nProcLevelGen::cViableAreaContext::MarkCells(puVar9,'/',0xffffffff);
    puVar3 = eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_0_::DoFreeNode(puVar9,local_c0,0,sVar7);
    if (puVar3 != puVar9) {
      SP::MainBehaviorWndProc(puVar9,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
  }
  if ((1 < local_b8 - local_c0[0]) && (local_c0[0] != 0)) {
    SP::cMeshSimplifier::Simplify(local_c0[0]);
  }
  uVar8 = SP::nProcLevelGen::cViableAreaContext::MarkCells((int)local_b0);
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}


undefined4 __fastcall FUN_0060b110(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    if (param_1 != 0) {
      uVar2 = (**(code **)(*piVar1 + 0x24))(param_1 + 8,0x238de9c);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    uVar2 = (**(code **)(*piVar1 + 0x24))(0,0x238de9c);
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


void __cdecl FUN_0060bf00(int *param_1,undefined4 *param_2)

{
  undefined1 *puVar1;
  undefined *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint local_2a0;
  undefined4 local_29c;
  undefined4 local_298;
  undefined4 local_294;
  undefined4 local_290;
  undefined4 local_28c;
  undefined4 local_288;
  undefined4 local_284;
  undefined4 local_280;
  undefined1 local_27c [112];
  int local_20c [35];
  undefined1 local_180 [128];
  undefined4 local_100 [64];
  
  if (param_1[1] == *param_1) {
    SP::MainBehaviorWndProc(param_2,&_Source_013ec47c,&_Source_013ec47c);
    return;
  }
  puVar2 = EA::Dasm::PowerPC::WriteMtcr();
  piVar3 = EA::Dasm::PowerPC::WriteCROperation((int)puVar2);
  piVar4 = EA::Dasm::PowerPC::WriteNoOperandInstruction((char *)*param_1,-1);
  EA::Dasm::PowerPC::WriteAddi((int)piVar3,0x100);
  piVar3 = EA::Dasm::PowerPC::WriteMcrf(piVar3,piVar4);
  if (piVar3 != (int *)0x0) {
    iVar5 = EA::Dasm::PowerPC::WriteAddi(piVar3,&local_28c,0x80);
    if (0x10 < iVar5) {
      local_298 = local_288;
      local_29c = local_28c;
      local_294 = local_284;
      local_290 = local_280;
      EA::IO::StdioStream::StdioStream_wchar_t(local_20c);
      SP::nProcLevelGen::MarkPath(local_100);
      puVar8 = &local_29c;
      puVar7 = local_100;
      iVar6 = 0;
      piVar4 = (int *)EA::Dasm::PowerPC::WriteVdabc();
      iVar6 = EA::Dasm::PowerPC::WriteTrap(local_20c,piVar4,iVar6,(int)puVar7,puVar8);
      if (0 < iVar6) {
        local_2a0 = 0x80;
        iVar5 = EA::Dasm::PowerPC::SwapDA(local_20c,local_180,&local_2a0,local_27c,iVar5 - 0x10);
        if (0 < iVar5) {
          puVar1 = local_180 + local_2a0;
          local_2a0 = 0x80 - local_2a0;
          iVar5 = EA::Dasm::PowerPC::WriteImmediateOperands(local_20c,(int)puVar1,(int *)&local_2a0);
          if (0 < iVar5) {
            SP::cCastingManager::ShouldActivate(param_2,&DAT_013fb54c);
          }
        }
      }
      SP::cSPUIRares::Deactivate(local_100,0,8);
      EA::Dasm::PowerPC::Write_rDrArB(local_20c);
    }
  }
  EA::Dasm::PowerPC::WriteCROperation(piVar3);
  return;
}


void __fastcall FUN_0060c660(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::gobj_vis;
  param_1[1] = &PTR_LAB_013fb690;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 8))();
  }
  iVar1 = param_1[6];
  if ((1 < param_1[8] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::nProcLevelGen::DrawTerrainAlignedCircle(param_1 + 3);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_SP::Audio::Trixie::ReadTrack;
  return;
}


undefined4 * __thiscall FUN_0060c6b0(void *this,byte param_1)

{
  FUN_0060c660(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 __cdecl FUN_0060ce10(undefined2 param_1,int param_2)

{
  int iVar1;
  
  switch(param_1) {
  case 0:
    return 0;
  default:
    return 3;
  case 2:
  case 4:
  case 5:
  case 6:
  case 7:
  case 0xd:
    return 1;
  case 8:
    return 6;
  case 9:
    break;
  case 10:
    return 4;
  }
  if (param_2 != 0) {
    iVar1 = *(int *)(param_2 + 0x43c);
    if (iVar1 == 0x1a2) {
      return 5;
    }
    if (iVar1 == 0x1c3) {
      return 7;
    }
    if (iVar1 == 0x1c4) {
      return 8;
    }
  }
  return 2;
}


void __fastcall FUN_0060ceb0(int param_1)

{
  if (*(int *)(param_1 + 0x5c) != 0) {
    anonymous_namespace_::ParsePaintUnsigned();
    return;
  }
  return;
}


void __thiscall FUN_0060cec0(void *this,int param_1)

{
  char cVar1;
  int *piVar2;
  
  cVar1 = *(char *)((int)this + 0xf1);
  if (param_1 == 0x4c4d2c3) {
    *(undefined1 *)((int)this + 0xf1) = 1;
  }
  else {
    if ((param_1 != 0x4c4d2cd) && (param_1 == 0x4c4d2df)) {
      *(undefined1 *)((int)this + 0xf1) = 1;
      *(undefined1 *)((int)this + 0xb0) = 1;
      goto LAB_0060cf06;
    }
    *(undefined1 *)((int)this + 0xf1) = 0;
  }
  *(undefined1 *)((int)this + 0xb0) = 0;
LAB_0060cf06:
  if ((cVar1 == '\0') && (*(char *)((int)this + 0xf1) != '\0')) {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar2 + 0x14))(0x3743e04,0,0);
  }
  return;
}


undefined4 * __thiscall FUN_0060d1b0(void *this,byte param_1)

{
  *(undefined ***)((int)this + 0x10) = &PTR_SP::Audio::cListener::Update;
  SP::cCreatureTimerBar::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_0060d4f0(void *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint local_8;
  uint local_4;
  
  iVar6 = (param_1 >> 6) + 1;
  local_8 = (param_1 >> 6) + 3;
  local_4 = 8;
  puVar4 = &local_8;
  if (local_8 < 9) {
    puVar4 = &local_4;
  }
  uVar3 = *puVar4;
  *(uint *)((int)this + 4) = uVar3;
  iVar5 = SP::cMeshSimplifier::Simplify(uVar3 * 4,"Editor",0);
  piVar1 = (int *)(iVar5 + ((uint)(*(int *)((int)this + 4) - iVar6) >> 1) * 4);
  piVar2 = piVar1 + iVar6;
  *(int *)this = iVar5;
  for (piVar7 = piVar1; piVar7 < piVar2; piVar7 = piVar7 + 1) {
    iVar6 = SP::cMeshSimplifier::Simplify(0x100,"Editor",0);
    *piVar7 = iVar6;
  }
  *(int **)((int)this + 0x14) = piVar1;
  iVar6 = *piVar1;
  *(int *)((int)this + 0xc) = iVar6;
  *(int *)((int)this + 0x10) = iVar6 + 0x100;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  *(int **)((int)this + 0x24) = piVar2 + -1;
  iVar6 = piVar2[-1];
  *(int *)((int)this + 0x1c) = iVar6;
  *(int *)((int)this + 0x20) = iVar6 + 0x100;
  *(uint *)((int)this + 0x18) = *(int *)((int)this + 0x1c) + (param_1 & 0x3f) * 4;
  return;
}


int __cdecl FUN_0060d5d0(int param_1,int *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = 0;
  while (param_1 != param_3) {
    param_1 = *(int *)(param_1 + 8);
    while (param_1 == 0) {
      param_2 = param_2 + 1;
      param_1 = *param_2;
    }
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


void __cdecl FUN_0060d6e0(undefined4 *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int *in_stack_00000018;
  int *in_stack_0000001c;
  int *in_stack_00000024;
  int *in_stack_00000028;
  int *in_stack_0000002c;
  int *in_stack_00000030;
  int *in_stack_00000034;
  
  while (in_stack_00000018 != param_2) {
    if (in_stack_00000018 == in_stack_0000001c) {
      in_stack_00000024 = in_stack_00000024 + -1;
      in_stack_0000001c = (int *)*in_stack_00000024;
      in_stack_00000018 = in_stack_0000001c + 0x40;
    }
    in_stack_00000018 = in_stack_00000018 + -1;
    if (in_stack_00000028 == in_stack_0000002c) {
      in_stack_00000034 = in_stack_00000034 + -1;
      in_stack_0000002c = (int *)*in_stack_00000034;
      in_stack_00000028 = in_stack_0000002c + 0x40;
      in_stack_00000030 = in_stack_00000028;
    }
    in_stack_00000028 = in_stack_00000028 + -1;
    piVar1 = (int *)*in_stack_00000018;
    piVar2 = (int *)*in_stack_00000028;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
      *in_stack_00000028 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
    }
  }
  *param_1 = in_stack_00000028;
  param_1[1] = in_stack_0000002c;
  param_1[2] = in_stack_00000030;
  param_1[3] = in_stack_00000034;
  return;
}


void __thiscall FUN_0060d7a0(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_LAB_013fbb64;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fbb54;
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(int *)((int)this + 0x14) = param_3;
  if (param_3 != 0) {
    LOCK();
    *(int *)(param_3 + 4) = *(int *)(param_3 + 4) + 1;
    UNLOCK();
  }
  return;
}


void __thiscall FUN_0060d860(void *this,undefined4 *param_1,undefined4 *param_2)

{
  char extraout_AL;
  uint *puVar1;
  void *this_00;
  int *local_20;
  uint local_1c;
  uint local_18;
  undefined4 local_14 [4];
  ushort local_4;
  undefined2 local_2;
  
  if (*(int *)((int)this + 0x58) != 0) {
    local_1c = 0xffffffff;
    local_18 = 0xffffffff;
    local_20 = (int *)0x0;
    SP::cGGECameraController::UpdateCamera(param_2,&local_20);
    if (extraout_AL != '\0') {
      puVar1 = (uint *)FUN_005507a0((int)local_20);
      local_1c = *puVar1;
      local_18 = puVar1[1];
    }
    if (((local_1c & local_18) != 0xffffffff) &&
       (this_00 = (void *)SP::nProcLevelGen::IsLegalLocation(), this_00 != (void *)0x0)) {
      local_2 = 0;
      local_4 = 0;
      SP::nProcLevelGen::WritePLGData(local_14,&local_1c);
      SP::nProcLevelGen::GenerateNouns(this_00,param_1,local_14);
      if ((local_4 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_14,'\0');
      }
    }
    if (local_20 != (int *)0x0) {
      (**(code **)(*local_20 + 4))();
    }
  }
  return;
}


void __thiscall FUN_0060dbd0(void *this,int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast(this,1,1);
  }
  uVar3 = SP::cMeshSimplifier::Simplify(0x100,"Editor",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar3;
  if ((*(int **)((int)this + 0x18) != (int *)0x0) &&
     (**(int **)((int)this + 0x18) = (int)piVar1, piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 4))();
  }
  piVar4 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar4;
  iVar2 = *piVar4;
  *(int *)((int)this + 0x1c) = iVar2;
  *(int *)((int)this + 0x20) = iVar2 + 0x100;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}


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
      SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"Usage:\n pollen -get <assetID>\n");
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
      uVar2 = SP::nProcLevelGen::DrawTerrainBlockers((byte *)*puVar3,(uint *)&local_24);
      if ((char)uVar2 == '\0') {
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"Unknown type name : %s. Use one of\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tCell\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tCreature\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tTribeCreature\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tCivCreature\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tSpaceCreature\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tBuildingCityHall\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tBuildingHouse\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tBuildingFarm\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tBuildingIndustry\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tBuildingEntertainment\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleMilitaryLand\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleMilitaryWater\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleMilitaryAir\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleEconomicLand\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleEconomicWater\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleEconomicAir\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleCulturalLand\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleCulturalWater\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleCulturalAir\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleHarvester\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleColonyLand\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleColonyWater\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleColonyAir\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tVehicleUFO\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tPlantSmall\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tPlantMedium\n");
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"\tPlantLarge\n");
        return;
      }
      uVar4 = strtoul((char *)puVar3[1],(char **)0x0,10);
      local_24 = CONCAT44(uVar4,(uint)local_24);
      if (uVar4 < 0x3e9) {
        (**(code **)(*piVar1 + 4))();
        return;
      }
      SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),
                   "Sorry - maximum batch size is 1000. Try a smaller number...\n");
      return;
    }
    SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),
                 "Usage:\n pollen -getBatch <type:creature|building|vehicle> <count:integer>\n");
  }
  uVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"serverID");
  if ((char)uVar2 != '\0') {
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0;
    puVar3 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(this_01,"serverID",(int *)&param_1,1,3);
    if (param_1 == &DAT_00000001) {
      eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cOrnament(&uStack_1c,(byte *)*puVar3,0,0);
    }
    else {
      if (param_1 != (void *)0x3) {
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"Usage: -serverID [<key name> | <hex triplet>]\n");
        goto LAB_0060e3be;
      }
      uStack_18 = strtoul((char *)*puVar3,(char **)0x0,0);
      uStack_14 = strtoul((char *)puVar3[1],(char **)0x0,0);
      uStack_1c = strtoul((char *)puVar3[2],(char **)0x0,0);
    }
    uVar2 = SP::cGameViewManager::InitGonzagoSubsystem((void *)piVar1[0x16],&uStack_1c,(undefined4 *)&local_24,'\0');
    if ((char)uVar2 == '\0') {
      SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"Server ID unknown\n");
    }
    else {
      SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"Server Asset ID = %I64u\n");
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
    SP::cCreatureModeInputStrategy::DidDoubleClick(piVar5,pcVar8);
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
      SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"Unknown server ID\n");
    }
    else {
      pcStack_10 = &_Src_01667bac;
      pcStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bad;
      SP::cSPDebugFlagsWindow::WndProc();
      if (pcStack_10 == pcStack_c) {
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),
                     "Known server ID (0x%08x:0x%08x:0x%08x), but couldn\'t find metadata\n");
      }
      else {
        SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),pcStack_10);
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
      SP::cCreatureModeInputStrategy::DidDoubleClick(*(int **)((int)this + 4),"Usage:\n pollen -flood <flood count>\n");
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


int FUN_0060ea40(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = SP::cMeshSimplifier::Simplify(0x20,"Editor",0);
  if ((undefined4 *)(iVar3 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar3 + 0x10) = *param_1;
    piVar1 = (int *)param_1[1];
    *(int **)(iVar3 + 0x14) = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    iVar2 = param_1[2];
    *(int *)(iVar3 + 0x18) = iVar2;
    if (iVar2 != 0) {
      LOCK();
      *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
      UNLOCK();
    }
    *(undefined2 *)(iVar3 + 0x1c) = *(undefined2 *)(param_1 + 3);
  }
  return iVar3;
}


SP::nProcLevelGen::_anonymous_namespace_::CreateNestGameplayMarker(void *this,int *param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int iVar1;
  int *piVar2;
  int local_20;
  int local_1c;
  int local_18;
  int *local_14;
  undefined4 local_10 [4];
  
  local_20 = param_2 + 4;
  local_1c = param_3;
  local_18 = param_4;
  local_14 = param_5;
  if (local_20 == param_4) {
    local_14 = param_5 + 1;
    local_20 = *local_14;
    local_18 = local_20 + 0x100;
    local_1c = local_20;
  }
  piVar2 = (int *)((int)this + 8);
  iVar1 = ((int)param_5 - *(int *)((int)this + 0x14) >> 2) * 0x40 +
          (*(int *)((int)this + 0x10) - *(int *)((int)this + 8) >> 2) + -0x40 +
          (param_2 - param_3 >> 2);
  if (iVar1 < (int)((uint)(((*(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2) + -1) *
                           0x40 + (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x1c) >> 2) +
                          (*(int *)((int)this + 0x10) - *piVar2 >> 2)) >> 1)) {
    eastl::copy_backward_chooser_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo(piVar2);
    anonymous_namespace_::cMessageCommand::Execute((int)this);
  }
  else {
    eastl::copy_generic_iterator_1_1_::do_copy_eastl::generic_iterator_SP::nProcLevelGen::cViableArea_void_eastl::generic_iterator_SP::nProcLevelGen::cViableArea_void(local_10,&local_20,(undefined4 *)((int)this + 0x18));
    SP::nProcLevelGen::cFormationOperatorRandom::_scalar_deleting_destructor((int)this);
  }
  local_20 = *piVar2;
  local_18 = *(undefined4 *)((int)this + 0x10);
  local_1c = *(undefined4 *)((int)this + 0xc);
  local_14 = *(int **)((int)this + 0x14);
  piVar2 = FUN_007a9a80(&local_20,iVar1);
  *param_1 = *piVar2;
  param_1[1] = piVar2[1];
  iVar1 = piVar2[2];
  param_1[3] = piVar2[3];
  param_1[2] = iVar1;
  return param_1;
}


void __thiscall FUN_006105d0(void *this,int *param_1,undefined4 param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar3 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)SP::nProcLevelGen::DrawViableAreas(puVar3,1);
    }
    SP::cCastingManager::ShouldActivate(piVar4 + 4,&_Format_013f5b98);
    SP::cCastingManager::ShouldActivate(piVar4 + 8,&DAT_013ef064);
    puVar5 = *(uint **)(param_3 + 4);
    puVar1 = puVar5 + *(int *)(param_3 + 8);
    puVar6 = (uint *)*puVar5;
    if (puVar6 == (uint *)0x0) {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      while (uVar2 == 0) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
      }
      puVar6 = (uint *)*puVar5;
    }
    eastl::adjust_heap_EA::AutoRefCount_SP::cGameplayMarker_int_EA::AutoRefCount_SP::cGameplayMarker_bool_cdecl_SP::cGameplayMarker_const_SP::cGameplayMarker_const(piVar4 + 0xc,puVar6,puVar5,(uint *)*puVar1);
    puVar5 = *(uint **)(param_4 + 4);
    puVar6 = (uint *)*puVar5;
    puVar1 = puVar5 + *(int *)(param_4 + 8);
    if (puVar6 == (uint *)0x0) {
      puVar5 = puVar5 + 1;
      uVar2 = *puVar5;
      while (uVar2 == 0) {
        puVar5 = puVar5 + 1;
        uVar2 = *puVar5;
      }
      puVar6 = (uint *)*puVar5;
    }
    eastl::adjust_heap_EA::AutoRefCount_SP::cGameplayMarker_int_EA::AutoRefCount_SP::cGameplayMarker_bool_cdecl_SP::cGameplayMarker_const_SP::cGameplayMarker_const(piVar4 + 0x14,puVar6,puVar5,(uint *)*puVar1);
    if (piVar4 != (int *)0x0) {
      param_1 = piVar4;
      (**(code **)(*piVar4 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        SP::nProcLevelGen::cFormationOperatorHuddle::_scalar_deleting_destructor((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar3 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar3;
        if (puVar3 != (undefined4 *)0x0) {
          *puVar3 = piVar4;
          (**(code **)(*piVar4 + 4))();
        }
      }
      (**(code **)(*piVar4 + 8))();
    }
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
  }
  return;
}


void __thiscall FUN_006108a0(void *this,int *param_1,undefined4 param_2)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  uint local_40;
  int local_3c;
  int local_38;
  int local_34;
  int *local_30;
  int *local_2c;
  int *local_28;
  int *local_24;
  int aiStack_20 [2];
  int *local_18;
  char *local_10 [2];
  int iStack_8;
  
  uVar2 = param_2;
  piVar6 = param_1;
  if (*(char *)((int)this + 0xf1) == '\0') {
    return;
  }
  local_40 = local_40 & 0xffffff00;
  SP::cCastingManager::ShouldDeactivate(local_10,local_40,"%I64u");
  local_3c = 0;
  local_38 = 0;
  local_34 = 0;
  uVar2 = FUN_0054e460(*(void **)((int)this + 0x58),piVar6,uVar2,&local_3c);
  if (((char)uVar2 != '\0') && (bVar1 = SP::cGameViewManager::InitGonzagoSubsystem(*(int *)((int)this + 0x58)), bVar1)) {
    local_2c = *(int **)((int)this + 0x24);
    local_28 = *(int **)((int)this + 0x28);
    local_30 = *(int **)((int)this + 0x20);
    piVar6 = *(int **)((int)this + 0x10);
    piVar7 = *(int **)((int)this + 0x14);
    piVar4 = *(int **)((int)this + 0x1c);
    local_24 = *(int **)((int)this + 0x2c);
    local_18 = *(int **)((int)this + 0x18);
    if (piVar6 != local_30) {
      do {
        param_1 = (int *)*piVar6;
        iVar3 = (**(code **)(*param_1 + 0x10))();
        if ((((iVar3 == 0x30d7c0b) && (param_1[5] == local_3c)) && (param_1[6] == local_38)) &&
           (param_1[7] == local_34)) {
          local_28 = local_18;
          local_30 = piVar6;
          local_2c = piVar7;
          local_24 = piVar4;
        }
        piVar6 = piVar6 + 1;
        if (piVar6 == local_18) {
          piVar7 = (int *)piVar4[1];
          piVar4 = piVar4 + 1;
          local_18 = piVar7 + 0x40;
          piVar6 = piVar7;
        }
      } while (piVar6 != *(int **)((int)this + 0x20));
    }
    if (local_30 != *(int **)((int)this + 0x20)) {
      piVar6 = (int *)*local_30;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
      *(undefined1 *)((int)piVar6 + 9) = 0;
      SP::nProcLevelGen::_anonymous_namespace_::CreateNestGameplayMarker((void *)((int)this + 8),aiStack_20,(int)local_30,(int)local_2c,(int)local_28,
                   local_24);
      param_1 = piVar6;
      (**(code **)(*piVar6 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        SP::nProcLevelGen::cFormationOperatorHuddle::_scalar_deleting_destructor((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x10) + -4);
        *(int **)((int)this + 0x10) = piVar4;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar6;
          (**(code **)(*piVar6 + 4))();
        }
      }
      (**(code **)(*piVar6 + 8))();
      (**(code **)(*piVar6 + 8))();
    }
    local_2c = *(int **)((int)this + 0x24);
    local_28 = *(int **)((int)this + 0x28);
    local_30 = *(int **)((int)this + 0x20);
    piVar6 = *(int **)((int)this + 0x10);
    piVar7 = *(int **)((int)this + 0x14);
    piVar4 = *(int **)((int)this + 0x1c);
    local_24 = *(int **)((int)this + 0x2c);
    local_18 = *(int **)((int)this + 0x18);
    if (piVar6 != local_30) {
      do {
        param_1 = (int *)*piVar6;
        iVar3 = (**(code **)(*param_1 + 0x10))();
        if (((iVar3 == 0x30d6f6b) && (param_1[4] == local_3c)) &&
           ((param_1[5] == local_38 && (param_1[6] == local_34)))) {
          local_28 = local_18;
          local_30 = piVar6;
          local_2c = piVar7;
          local_24 = piVar4;
        }
        piVar6 = piVar6 + 1;
        if (piVar6 == local_18) {
          piVar7 = (int *)piVar4[1];
          piVar4 = piVar4 + 1;
          local_18 = piVar7 + 0x40;
          piVar6 = piVar7;
        }
      } while (piVar6 != *(int **)((int)this + 0x20));
    }
    if (local_30 != *(int **)((int)this + 0x20)) {
      piVar6 = (int *)*local_30;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
      SP::nProcLevelGen::_anonymous_namespace_::CreateNestGameplayMarker((void *)((int)this + 8),aiStack_20,(int)local_30,(int)local_2c,(int)local_28,
                   local_24);
      param_1 = piVar6;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        SP::nProcLevelGen::cFormationOperatorHuddle::_scalar_deleting_destructor((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x10) + -4);
        *(int **)((int)this + 0x10) = piVar4;
        if (piVar4 != (int *)0x0) {
          *piVar4 = (int)piVar6;
          if (piVar6 == (int *)0x0) goto LAB_00610b77;
          (**(code **)(*piVar6 + 4))();
        }
      }
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
        (**(code **)(*piVar6 + 8))();
      }
    }
  }
LAB_00610b77:
  puVar5 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = SP::nProcLevelGen::_anonymous_namespace_::sAddLowLODNounsForCloseEnountersPlanet(puVar5,3,local_10[0],0);
  }
  if (piVar6 != (int *)0x0) {
    param_1 = piVar6;
    (**(code **)(*piVar6 + 4))();
    if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
      SP::nProcLevelGen::cFormationOperatorHuddle::_scalar_deleting_destructor((void *)((int)this + 8),(int *)&param_1);
    }
    else {
      puVar5 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
      *(undefined4 **)((int)this + 0x10) = puVar5;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = piVar6;
        (**(code **)(*piVar6 + 4))();
      }
    }
    (**(code **)(*piVar6 + 8))();
  }
  SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
  if ((1 < iStack_8 - (int)local_10[0]) && (local_10[0] != (char *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_10[0]);
  }
  return;
}


void __thiscall FUN_00610c20(void *this,int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(char *)((int)this + 0xf1) != '\0') {
    puVar1 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
    if (puVar1 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = SP::nProcLevelGen::DrawViableAreas(puVar1,(uint)param_1,param_2);
    }
    if (piVar2 != (int *)0x0) {
      param_1 = piVar2;
      (**(code **)(*piVar2 + 4))();
      if (*(int *)((int)this + 0x10) == *(int *)((int)this + 0x14)) {
        SP::nProcLevelGen::cFormationOperatorHuddle::_scalar_deleting_destructor((void *)((int)this + 8),(int *)&param_1);
      }
      else {
        puVar1 = (undefined4 *)(*(int *)((int)this + 0x10) + -4);
        *(undefined4 **)((int)this + 0x10) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = piVar2;
          (**(code **)(*piVar2 + 4))();
        }
      }
      (**(code **)(*piVar2 + 8))();
    }
    SP::nProcLevelGen::_anonymous_namespace_::BackgroundIsLegalLocation(this);
  }
  return;
}


undefined4 * __cdecl FUN_00612b60(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x18;
    puVar2 = param_3 + -6;
    *puVar2 = *(undefined4 *)(param_2 + -0x18);
    eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(param_3 + -5,(undefined4 *)(param_2 + -0x14));
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}


char FUN_00612ba0(uint param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  uint *puVar4;
  uint local_30;
  undefined4 local_2c;
  undefined1 local_28 [8];
  int *local_20;
  uint local_1c;
  char local_18;
  ushort local_14 [8];
  ushort local_4;
  undefined2 local_2;
  
  FUN_006b4f60(local_28,param_1,1);
  param_1 = 3;
  if (local_18 != '\0') {
    bVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_20,&param_1,1,local_1c);
    SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::CreateNew(local_28,bVar3);
  }
  iVar2 = param_2;
  local_30 = *(uint *)(param_2 + 0x18);
  local_2c = *(undefined4 *)(param_2 + 0x1c);
  if (local_18 != '\0') {
    bVar3 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cSPUISpace::cGlowInfo_1_1_::DoInsertValue_cGlowInfo_cGlowInfo_1(local_20,&local_30,1,local_1c);
    SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::CreateNew(local_28,bVar3);
  }
  param_1 = (*(int *)(iVar2 + 0x24) - *(int *)(iVar2 + 0x20)) / 0x18;
  if (local_18 != '\0') {
    bVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_20,&param_1,1,local_1c);
    SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::CreateNew(local_28,bVar3);
  }
  puVar4 = *(uint **)(iVar2 + 0x20);
  if (puVar4 != *(uint **)(iVar2 + 0x24)) {
    do {
      uVar1 = *puVar4;
      local_4 = 0;
      local_2 = 0;
      eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(local_14,puVar4 + 1);
      param_1 = uVar1;
      if (local_18 != '\0') {
        bVar3 = eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(local_20,&param_1,1,local_1c);
        SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::CreateNew(local_28,bVar3);
      }
      SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::CreateNew(local_28,local_14);
      if ((local_4 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_14,'\0');
      }
      puVar4 = puVar4 + 6;
    } while (puVar4 != *(uint **)(iVar2 + 0x24));
  }
  SP::cGameNounManager::tGameDataVectorT_SP::cTribeHut_::_scalar_deleting_destructor((int)local_28);
  return local_18;
}


int FUN_00612ea0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x18,"Editor",0);
  }
  SP::nProcLevelGen::TestCell(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


void __thiscall FUN_00613140(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x18;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar5) / 0x18) < uVar2) {
    iVar4 = FUN_00612ea0(uVar2,param_1,param_2);
    SP::cBuildingEntertainment::_scalar_deleting_destructor(*(uint *)this,*(uint *)((int)this + 4));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = iVar4 + uVar2 * 0x18;
    *(int *)this = iVar4;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar5) / 0x18;
  if (uVar2 <= uVar3) {
    puVar5 = SP::nProcLevelGen::cViableAreaContext::FindCell(param_1,param_2,puVar5);
    SP::cBuildingEntertainment::_scalar_deleting_destructor((uint)puVar5,*(uint *)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar5;
    return;
  }
  SP::nProcLevelGen::cViableAreaContext::FindCell(param_1,param_1 + uVar3 * 6,puVar5);
  SP::nProcLevelGen::TestCell((int *)&param_2,param_1 + uVar3 * 6,param_2,*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}


uint __thiscall FUN_006138b0(void *this,undefined4 *param_1,uint *param_2,char param_3)

{
  undefined1 uVar1;
  uint extraout_EAX;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  int *local_4;
  
  local_4 = (int *)0x0;
  SP::cGGECameraController::UpdateCamera(param_1,&local_4);
  if ((char)extraout_EAX != '\0') {
    puVar2 = (undefined4 *)FUN_005507a0((int)local_4);
    uVar3 = SP::nProcLevelGen::TestPosition(this,(int *)*puVar2,puVar2[1],param_2,param_3);
    uVar1 = (undefined1)uVar3;
    if (local_4 != (int *)0x0) {
      uVar3 = (**(code **)(*local_4 + 4))();
    }
    return CONCAT31((int3)((uint)uVar3 >> 8),uVar1);
  }
  uVar4 = extraout_EAX;
  if (local_4 != (int *)0x0) {
    uVar4 = (**(code **)(*local_4 + 4))();
  }
  return uVar4 & 0xffffff00;
}


void __thiscall FUN_00613ab0(void *this,uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x20);
  puVar2 = ATL::CImage::CInitGDIPlus::DecreaseCImageCount(*(uint **)((int)this + 0x1c),(int)puVar1,&param_1);
  if (puVar2 != puVar1) {
    if (*puVar2 <= param_1) {
      return;
    }
    if (puVar2 != puVar1) goto LAB_00613af8;
  }
  if (puVar1 != *(uint **)((int)this + 0x24)) {
    *(uint **)((int)this + 0x20) = puVar1 + 1;
    if (puVar1 == (uint *)0x0) {
      return;
    }
    *puVar1 = param_1;
    return;
  }
LAB_00613af8:
  SP::nProcLevelGen::cViableAreaContext::MarkCells_cSPVector3_float_int((void *)((int)this + 0x1c),puVar2,&param_1);
  return;
}


void __thiscall FUN_00613b90(void *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = puVar1;
  if ((param_1 != puVar1) && (*param_2 < *param_1)) {
    puVar2 = *(uint **)this;
    puVar3 = param_1;
  }
  puVar2 = (uint *)SP::nProcLevelGen::TestCell((int)puVar2,(int)puVar3,param_2);
  if ((puVar2 == puVar1) || (*param_2 < *puVar2)) {
    eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cGameplayMarker_8_eastl::fixed_hashtable_allocator_18_72_16_8_0_1_eastl::use_first_eastl::pair_unsigned_int64_const_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cGameplayMarker_8_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find(this,puVar2,param_2);
  }
  return;
}


undefined4 __thiscall FUN_00613c60(void *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int *local_8;
  undefined4 local_4;
  
  local_8 = *(int **)(param_1 + 0x18);
  local_4 = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = eastl::random_shuffle_SP::cGameplayMarker_EA::Random::RandomLinearCongruential((void *)((int)this + 0x88),(uint *)&local_8);
  piVar3 = (int *)(param_1 + 8);
  if (*piVar3 != 0) {
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x58))(piVar3);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))(piVar3);
    }
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar1 = (**(code **)(*piVar2 + 0x14))(piVar3,&stack0x00000000);
    if ((char)uVar1 != '\0') {
      piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
      uVar1 = (**(code **)(*piVar3 + 0x6c))(local_8,0);
    }
    if (local_8 != (int *)0x0) {
      uVar1 = (**(code **)(*local_8 + 4))();
    }
  }
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


uint __thiscall FUN_006144c0(void *this,uint param_1,uint param_2)

{
  int *piVar1;
  undefined1 uVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 uVar5;
  
  puVar4 = *(uint **)((int)this + 0x8c);
  puVar3 = (uint *)SP::cTribeInputStrategy::HandleMessage(*(uint **)((int)this + 0x88),(int)puVar4,&param_1);
  if (puVar3 != puVar4) {
    if ((puVar3[1] <= param_2) &&
       (((param_2 != puVar3[1] || (*puVar3 <= param_1)) && (puVar3 != puVar3 + 4))))
    goto LAB_0061450b;
  }
  puVar3 = puVar4;
LAB_0061450b:
  if (puVar3 != *(uint **)((int)this + 0x8c)) {
    puVar4 = eastl::copy_backward_SP::cCivData_SP::cCivData((void *)((int)this + 0x88),&param_1);
    piVar1 = (int *)*puVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    uVar5 = FUN_00613c60(this,(int)piVar1);
    uVar2 = (undefined1)uVar5;
    if (piVar1 != (int *)0x0) {
      uVar5 = (**(code **)(*piVar1 + 4))();
    }
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar2);
  }
  return (uint)puVar3 & 0xffffff00;
}


void __thiscall FUN_006145d0(void *this,undefined4 param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  *(undefined4 *)((int)this + 0x18) = param_1;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar2 != (int *)0x0) {
    piVar3 = SP::cUFOLocomotion::UpdateIdleHover(8,"Pollinator",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      *piVar3 = (int)&PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_LAB_013fc06c;
    }
    piVar1 = DAT_015f4ccc;
    if (piVar3 != DAT_015f4ccc) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      DAT_015f4ccc = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))();
      }
    }
    (**(code **)(*piVar2 + 0x44))(1,DAT_015f4ccc,0);
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar4 = 0;
  *(int **)((int)this + 4) = piVar2;
  *(void **)((int)this + 8) = this;
  *(undefined4 **)((int)this + 0xc) = &DAT_013fc0bc;
  *(undefined4 *)((int)this + 0x10) = 2;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (piVar2 != (int *)0x0) {
    do {
      (**(code **)(*piVar2 + 0x24))(this,*(undefined4 *)((int)&DAT_013fc0bc + uVar4));
      uVar4 = uVar4 + 4;
    } while (uVar4 < 8);
  }
  FUN_00613ab0(this,0x366a930d);
  eastl::vector_SP::tNavigationWaypoint_eastl::sp_vector_allocator_::DoInsertFromIterator_SP::tNavigationWaypoint(this);
  return;
}


void __thiscall FUN_00614d20(void *this,undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  bool bVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  puVar3 = (undefined4 *)eastl::vector_SP::cCivData_eastl::sp_vector_allocator_::DoInsertValue(*(int *)this,(int)puVar2,param_2);
  if (puVar3 != puVar2) {
    puVar6 = (ushort *)*puVar3;
    puVar4 = (ushort *)*param_2;
    do {
      uVar1 = *puVar4;
      bVar7 = uVar1 < *puVar6;
      if (uVar1 != *puVar6) {
LAB_00614d6c:
        iVar5 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00614d71;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar4[1];
      bVar7 = uVar1 < puVar6[1];
      if (uVar1 != puVar6[1]) goto LAB_00614d6c;
      puVar4 = puVar4 + 2;
      puVar6 = puVar6 + 2;
    } while (uVar1 != 0);
    iVar5 = 0;
LAB_00614d71:
    if (-1 < iVar5) {
      *param_1 = puVar3;
      param_1[1] = puVar3 + 4;
      return;
    }
  }
  *param_1 = puVar3;
  param_1[1] = puVar3;
  return;
}


eastl::vector_SP::cGameplayMarker_eastl::sp_vector_allocator_::DoInsertValue(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    uVar1 = sCalcPosRollover((ushort *)*param_3,param_3[1],(ushort *)param_2[4],param_2[5]);
    if (-1 < (int)uVar1) {
      iVar3 = 1;
      goto LAB_00614e00;
    }
  }
  iVar3 = 0;
LAB_00614e00:
  piVar2 = (int *)SP::cMeshSimplifier::Simplify(0x30,"Editor",0);
  if (piVar2 + 4 != (int *)0x0) {
    eastl::vector_SP::nProcLevelGen::cFormationOperator_eastl::sp_vector_allocator_::DoInsertValue(piVar2 + 4,param_3);
  }
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}


void __cdecl FUN_00614ed0(int param_1)

{
  int local_8;
  int local_4;
  
  FUN_00429520((void *)(param_1 + 0x44),0);
  FUN_00614d20(&DAT_015f5088,&local_8,(undefined4 *)&stack0x00000008);
  if ((local_8 != local_4) && (local_8 != DAT_015f508c)) {
                    // WARNING: Could not recover jumptable at 0x00614f14. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(local_8 + 8))();
    return;
  }
  return;
}


void __fastcall FUN_00615380(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  *param_1 = &PTR_EA::Audio::Eapd::canvas_connect;
  param_1[2] = &PTR_LAB_013fc1a4;
  if (*(char *)((int)param_1 + 0x55) != '\0') {
    uVar2 = FUN_00905740(param_1[0x10],(void *)0x0,0,1);
    param_1[0x16] = uVar2;
    FUN_009055d0(param_1[0x10]);
    *(undefined1 *)((int)param_1 + 0x55) = 0;
  }
  iVar1 = param_1[0x11];
  if ((2 < (int)(param_1[0x13] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_0084aad0((int *)param_1[0xb],(int *)param_1[0xc]);
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue((undefined4 *)param_1[7]);
  param_1[2] = &PTR_SP::Audio::Trixie::ReadTrack;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


void FUN_006155f0(void)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int local_18 [2];
  wchar_t *local_10 [2];
  code *local_8;
  undefined4 local_4;
  
  puVar2 = DAT_015f508c;
  puVar1 = DAT_015f5088;
  SP::cEmpire::PickRandomPersonality(DAT_015f508c,DAT_015f508c,DAT_015f5088);
  DAT_015f508c = DAT_015f508c + ((int)puVar2 - (int)puVar1 >> 4) * -4;
  eastl::vector_SP::cTribeData_eastl::sp_vector_allocator_::DoInsertValue(&DAT_015f5088,2);
  local_8 = anonymous_namespace_::ParsePaintUnsigned;
  local_4 = 0;
  local_10[0] = L"AssetIdList";
  eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(&DAT_015f5088,local_18,local_10);
  local_8 = (code *)&LAB_00614930;
  local_4 = 0;
  local_10[0] = L"PollinatorResponse";
  eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(&DAT_015f5088,local_18,local_10);
  puVar2 = DAT_015f5028;
  puVar1 = DAT_015f5024;
  SP::cEmpire::PickRandomPersonality(DAT_015f5028,DAT_015f5028,DAT_015f5024);
  DAT_015f5028 = DAT_015f5028 + ((int)puVar2 - (int)puVar1 >> 4) * -4;
  eastl::vector_SP::cTribeData_eastl::sp_vector_allocator_::DoInsertValue(&DAT_015f5024,4);
  local_4 = 0;
  local_10[0] = L"Id";
  local_8 = eastl::vector_SP::cCubeMapIndex_eastl::sp_vector_allocator_::DoInsertValue;
  eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(&DAT_015f5024,local_18,local_10);
  local_8 = anonymous_namespace_::ParsePaintUnsigned;
  local_4 = 0;
  local_10[0] = L"AssetIdList";
  eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(&DAT_015f5024,local_18,local_10);
  local_10[0] = L"PollinatorResponse";
  local_8 = (code *)&LAB_00614940;
  local_4 = 0;
  eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(&DAT_015f5024,local_18,local_10);
  local_4 = 0;
  local_10[0] = L"Status";
  local_8 = eastl::vector_SP::cCivData_eastl::sp_vector_allocator_::DoInsertValue;
  eastl::vector_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::DoInsertValue(&DAT_015f5024,local_18,local_10);
  _DAT_015f4e78 = FUN_006abeb0;
  _DAT_015f4e7c = &LAB_00900b10;
  _DAT_015f4e80 = SP::cMeshSimplifier::Simplify;
  DAT_015f4e84 = 1;
  return;
}


undefined4 * __fastcall FUN_00615790(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = 0;
  param_1[2] = &PTR_SP::Audio::Trixie::ReadTrack;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_connect;
  param_1[2] = &PTR_LAB_013fc1a4;
  param_1[3] = 2;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[9] = 0;
  puVar1 = param_1 + 5;
  *puVar1 = puVar1;
  param_1[6] = puVar1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = &DAT_01667bae;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)((int)param_1 + 0x55) = 0;
  param_1[0x16] = 1;
  param_1[0x17] = 0;
  if (DAT_015f4e84 == '\0') {
    FUN_006155f0();
  }
  return param_1;
}


undefined4 * FUN_00615a00(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f5468;
    if (DAT_015f5468 != (undefined4 *)0x0) {
      DAT_015f5468 = (undefined4 *)*DAT_015f5468;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f5458,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}


undefined4 * FUN_00615a30(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f53d4;
    if (DAT_015f53d4 != (undefined4 *)0x0) {
      DAT_015f53d4 = (undefined4 *)*DAT_015f53d4;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f53c4,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}


undefined4 * FUN_00615a90(void)

{
  undefined4 *puVar1;
  uint uVar2;
  
  do {
    puVar1 = DAT_015f552c;
    if (DAT_015f552c != (undefined4 *)0x0) {
      DAT_015f552c = (undefined4 *)*DAT_015f552c;
      return puVar1;
    }
    uVar2 = FUN_00926650(&DAT_015f551c,(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  return (undefined4 *)0x0;
}


void __thiscall FUN_00616aa0(void *this,uint param_1)

{
  int iVar1;
  
  if (1 < param_1) {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1,"Editor",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(uint *)((int)this + 8) = iVar1 + param_1;
    return;
  }
  *(undefined **)this = &_Src_01667bac;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &DAT_01667bad;
  return;
}


undefined4 * __thiscall FUN_00616b40(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_013fc484;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 4))();
  }
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f51d8;
    DAT_015f51d8 = this;
  }
  return this;
}


char __thiscall FUN_00616b80(void *this,int param_1,int param_2,void *param_3)

{
  int iVar1;
  uint *puVar2;
  wint_t *pwVar3;
  undefined4 *this_00;
  int *piVar4;
  void *this_01;
  longlong lVar5;
  char cVar6;
  char local_11;
  undefined1 auStack_10 [4];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  local_11 = '\0';
  if (param_1 == 0) {
    if (*(int *)(param_2 + 0xf3c) == 0) {
      this_01 = (void *)0x0;
    }
    else {
      this_01 = (void *)(*(int *)(param_2 + 0xf3c) + -8);
    }
    iVar1 = (**(code **)(*(int *)((int)this_01 + 8) + 0x14))();
    (**(code **)(*(int *)((int)this_01 + 8) + 0x18))();
    if ((iVar1 == 0) && (*(int *)((int)this_01 + 0xc) == 0)) {
      puVar2 = (uint *)FUN_005507a0(*(int *)((int)this + 0x14));
      FUN_0054e250(*(void **)((int)this + 0x18),*puVar2,puVar2[1],(uint *)((int)this + 8));
      pwVar3 = (wint_t *)eastl::vector_SP::cGameplayMarker_eastl::sp_vector_allocator_::DoInsertValue(this_01,L"next-id");
      if (pwVar3 != (wint_t *)0x0) {
        lVar5 = SP::cSPUIRares::PopulateRight(pwVar3,(undefined4 *)0x0,10);
        *(longlong *)((int)this + 0x20) = lVar5;
      }
      local_11 = '\x01';
    }
  }
  else {
    if (param_2 == 0) goto LAB_00616c60;
    if (*(int **)(param_2 + 0xf3c) != (int *)0x0) {
      (**(code **)(**(int **)(param_2 + 0xf3c) + 0x18))();
    }
  }
  piVar4 = *(int **)(param_2 + 0xf3c);
  if (piVar4 != (int *)0x0) {
    *(int *)(param_2 + 0xf3c) = 0;
    (**(code **)(*piVar4 + 8))();
  }
  if (local_11 != '\0') {
    uStack_c = *(undefined4 *)((int)this + 8);
    uStack_8 = *(undefined4 *)((int)this + 0xc);
    uStack_4 = *(undefined4 *)((int)this + 0x10);
    auStack_10[0] = 1;
    piVar4 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    cVar6 = '\0';
    (**(code **)(*piVar4 + 0x14))(0x68cd252,auStack_10);
    return cVar6;
  }
LAB_00616c60:
  if (param_1 == 8) {
    return local_11;
  }
  *(undefined4 *)((int)this + 0x20) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  this_00 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
  if (this_00 != (undefined4 *)0x0) {
    piVar4 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::nProcLevelGen::tTerrainObstacle_SP::nProcLevelGen::tTerrainObstacle(this_00,*(int *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18),
                          *(undefined1 *)((int)this + 0x28),*(undefined1 *)((int)this + 0x29),
                          *(undefined4 *)((int)this + 0x2c));
    eastl::uninitialized_move_start_SP::cGameplayMarker_SP::cGameplayMarker(param_3,piVar4,'\x01');
    return local_11;
  }
  eastl::uninitialized_move_start_SP::cGameplayMarker_SP::cGameplayMarker(param_3,(int *)0x0,'\x01');
  return local_11;
}


undefined4 * __thiscall FUN_00616ea0(void *this,byte param_1)

{
  SP::nProcLevelGen::DebugTestCell(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5244;
    DAT_015f5244 = this;
  }
  return this;
}


undefined4 __thiscall FUN_00616ed0(void *this,int param_1)

{
  void *this_00;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uStack_c;
  int iStack_8;
  undefined4 uStack_4;
  
  if (*(int *)((int)this + 0x1c) == 0) {
    cVar1 = '\0';
  }
  else {
    cVar1 = (**(code **)(*(int *)(*(int *)((int)this + 0x1c) + 8) + 0x18))();
  }
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  if ((cVar1 != '\0') && (param_1 == 0)) {
    SP::cCityWalls::UpdateDome(10,*(int *)((int)this + 0x20));
    if (*(int **)((int)this + 0x20) == (int *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0xc))(0x2269ed1);
    }
    SP::cCityWalls::UpdateLotPositions(piVar2);
    uStack_c = *(uint *)((int)this + 0x10);
    uStack_4 = *(undefined4 *)((int)this + 0x18);
    iVar4 = *(int *)((int)this + 0x20);
    iStack_8 = 0x1a99b06b;
    piVar2 = (int *)SP::StreamableReadFunc_cSPColorRGB();
    uVar3 = SP::nProcLevelGen::ReloadTuningVarsForNewCities(iVar4,piVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  iVar4 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  this_00 = *(void **)(iVar4 + 0x58);
  uVar5 = SP::cGameViewManager::InitGonzagoSubsystem(this_00,(uint *)((int)this + 0x10),&uStack_c,'\0');
  if ((char)uVar5 != '\0') {
    if (param_1 != 0xb) {
      SP::cGameViewManager::InitGonzagoSubsystem(this_00,uStack_c,iStack_8,'\0');
    }
    uVar5 = SP::cGameViewManager::InitGonzagoSubsystem(this_00,uStack_c,iStack_8,'\0');
  }
  return uVar5 & 0xffffff00;
}


undefined4 __fastcall FUN_00617010(int param_1)

{
  int iVar1;
  uint uVar2;
  uint in_EAX;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
  undefined4 *puVar6;
  int aiStack_28 [3];
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 != 0) {
    uVar2 = *(uint *)(param_1 + 0x10);
    in_EAX = (*(int *)(iVar1 + 100) - *(int *)(iVar1 + 0x60)) / 0x118;
    if (uVar2 <= in_EAX) {
      iVar1 = *(int *)(iVar1 + 0x60);
      local_4 = *(undefined4 *)(param_1 + 0x1c);
      local_c = *(undefined4 *)(param_1 + 0x14);
      aiStack_28[2] = 0x11ac19d;
      local_8 = 0x2f7d0004;
      aiStack_28[1] = 0x617079;
      piVar3 = (int *)SP::StreamableReadFunc_cSPColorRGB();
      in_EAX = 0;
      if (piVar3 != (int *)0x0) {
        piVar4 = *(int **)(param_1 + 0x24);
        puVar6 = (undefined4 *)(param_1 + 0x24);
        if (piVar4 != (int *)0x0) {
          *puVar6 = 0;
          aiStack_28[2] = 0x61709d;
          (**(code **)(*piVar4 + 8))();
        }
        aiStack_28[2] = 0;
        aiStack_28[1] = 0;
        aiStack_28[0] = 2;
        in_EAX = (**(code **)(*piVar3 + 0x34))(&local_c,puVar6,2);
        if ((char)in_EAX != '\0') {
          piVar3 = (int *)*puVar6;
          uVar5 = *(undefined4 *)(uVar2 * 0x118 + iVar1 + 0xa8);
          aiStack_28[0] = 0;
          piVar4 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast(aiStack_28);
          piVar3 = (int *)(**(code **)(*piVar3 + 0x18))();
          uVar5 = SP::cSPUISpaceTrading::GetActiveItem(uVar5,piVar3,piVar4);
          if ((char)uVar5 != '\0') {
            *(undefined ***)(aiStack_28[0] + 0xd94) = &PTR_PTR_015206f0;
            LOCK();
            *(int *)(aiStack_28[0] + 4) = *(int *)(aiStack_28[0] + 4) + 1;
            UNLOCK();
            *unaff_EBX = aiStack_28[0];
          }
          uVar5 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast(aiStack_28);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}


undefined4 * __cdecl FUN_00618890(undefined4 *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = param_3[1];
  iVar2 = *param_2;
  iVar3 = *param_3;
  iVar4 = param_2[1];
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  SP::IndexToDirection(param_1,((iVar1 - iVar2) - iVar3) + iVar4 + 1);
  *(undefined1 *)param_1[1] = 0;
  SP::cInteractionTarget::_scalar_deleting_destructor(param_1,(undefined1 *)*param_2,(undefined1 *)param_2[1]);
  SP::cInteractionTarget::_scalar_deleting_destructor(param_1,(undefined1 *)*param_3,(undefined1 *)param_3[1]);
  return param_1;
}


int * __thiscall FUN_006188f0(void *this,undefined4 param_1,uint *param_2)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint local_8 [2];
  
  iVar1 = *(int *)((int)this + 4);
  iVar3 = iVar1 - (int)*(undefined **)this;
  if (*(undefined **)this == &_Src_01667bac) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(int *)((int)this + 8) - iVar1;
  }
  iVar1 = SP::cSPUISpace::cSPUISpace(iVar1,uVar4,param_1,param_2);
  if (iVar1 < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (iVar1 < 0) {
      local_8[1] = 7;
      local_8[0] = (*(int *)((int)this + 4) - *(int *)this) * 2;
      puVar2 = local_8;
      if (local_8[0] < 8) {
        puVar2 = local_8 + 1;
      }
      uVar4 = *puVar2;
      do {
        if (999999 < uVar4) goto LAB_00618965;
        eastl::quick_sort_SP::nProcLevelGen::cViableArea_bool_cdecl_SP::nProcLevelGen::cViableArea_const_SP::nProcLevelGen::cViableArea_const(this,uVar4);
        iVar1 = SP::cSPUISpace::cSPUISpace(*(int *)this + iVar3,(uVar4 - iVar3) + 1,param_1,param_2);
        uVar4 = uVar4 * 2;
      } while (iVar1 < 0);
    }
  }
  else {
    eastl::quick_sort_SP::nProcLevelGen::cViableArea_bool_cdecl_SP::nProcLevelGen::cViableArea_const_SP::nProcLevelGen::cViableArea_const(this,iVar1 + iVar3);
    iVar1 = SP::cSPUISpace::cSPUISpace(*(int *)this + iVar3,iVar1 + 1,param_1,param_2);
LAB_00618965:
    if (iVar1 < 0) {
      return this;
    }
  }
  *(int *)((int)this + 4) = *(int *)this + iVar1 + iVar3;
  return this;
}


void __cdecl FUN_006189e0(int *param_1,int *param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar7 = param_3 * 0x118;
  do {
    while( true ) {
      iVar3 = *param_1;
      iVar4 = *(int *)(param_4 + 0x60);
      iVar6 = iVar3 * 0x118;
      iVar5 = *(int *)(iVar6 + 0x34 + iVar4);
      iVar2 = *(int *)(iVar7 + 0x34 + iVar4);
      if ((iVar5 < iVar2) ||
         ((iVar5 <= iVar2 && (*(uint *)(iVar6 + 0x30 + iVar4) <= *(uint *)(iVar7 + 0x30 + iVar4)))))
      break;
      param_1 = param_1 + 1;
    }
    iVar2 = *(int *)(iVar4 + 0x34 + iVar7);
    do {
      piVar1 = param_2 + -1;
      param_2 = param_2 + -1;
      iVar5 = *(int *)(*piVar1 * 0x118 + 0x34 + iVar4);
      if (iVar2 < iVar5) break;
    } while ((iVar5 < iVar2) ||
            (*(uint *)(*piVar1 * 0x118 + 0x30 + iVar4) < *(uint *)(iVar4 + 0x30 + iVar7)));
    if (param_2 <= param_1) {
      return;
    }
    *param_1 = *param_2;
    *param_2 = iVar3;
    param_1 = param_1 + 1;
  } while( true );
}


undefined4 __thiscall FUN_00618f60(void *this,undefined4 *param_1)

{
  int *this_00;
  int iVar1;
  uint in_EAX;
  undefined *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  void *local_18;
  int local_14;
  char *local_10;
  char *local_c;
  char *local_8;
  
  iVar1 = *(int *)((int)this + 8);
  if (iVar1 != 0) {
    in_EAX = (*(int *)(iVar1 + 100) - *(int *)(iVar1 + 0x60)) / 0x118;
    if (*(uint *)((int)this + 0xc) <= in_EAX) {
      local_14 = *(uint *)((int)this + 0xc) * 0x118 + *(int *)(iVar1 + 0x60);
      puVar2 = SP::StreamableReadFunc_cSPColorRGB();
      in_EAX = 0;
      if (puVar2 != (undefined *)0x0) {
        puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xac,"Pollinator",0);
        if (puVar3 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = SP::cSPCommParser::GetResponseFromIndex(puVar3);
        }
        piVar5 = (int *)((int)this + 0x20);
        FUN_00b5f950(piVar5,piVar4);
        puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x42d0,"Pollinator",0);
        if (puVar3 == (undefined4 *)0x0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_wchar_t_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_wchar_t_eastl::allocator_1_1_::insert(puVar3);
        }
        this_00 = (int *)((int)this + 0x1c);
        SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo(this_00,piVar4);
        eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_wchar_t_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_wchar_t_eastl::allocator_1_1_::DoNukeSubtree((void *)*this_00,(undefined4 *)*piVar5);
        iVar1 = *piVar5;
        *(undefined4 *)(iVar1 + 8) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)(iVar1 + 0xc) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)(iVar1 + 0x10) = *(undefined4 *)((int)this + 0x18);
        local_18 = (void *)0x0;
        if (*this_00 == 0) {
          piVar4 = (int *)0x0;
        }
        else {
          piVar4 = (int *)(*this_00 + 8);
        }
        uVar6 = *(undefined4 *)(local_14 + 0xb8);
        piVar5 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&local_18);
        uVar6 = SP::cSPUISpaceTrading::GetActiveItem(uVar6,piVar4,piVar5);
        if ((char)uVar6 != '\0') {
          LOCK();
          *(int *)((int)local_18 + 4) = *(int *)((int)local_18 + 4) + 1;
          UNLOCK();
          local_10 = (char *)0x0;
          local_c = (char *)0x0;
          local_8 = (char *)0x0;
          local_10 = (char *)SP::cMeshSimplifier::Simplify(8,"Editor",0);
          local_8 = local_10 + 8;
          builtin_strncpy(local_10,"context",8);
          local_c = local_10 + 7;
          SP::cSPUISpaceTrading::RemoveExistingItem(local_18,&local_10,(undefined4 *)(*(int *)((int)this + 8) + 8));
          if ((1 < (int)local_8 - (int)local_10) && (local_10 != (char *)0x0)) {
            SP::cMeshSimplifier::Simplify((int)local_10);
          }
          *(undefined ***)((int)local_18 + 0xd94) = &PTR_PTR_015206f0;
          *param_1 = local_18;
        }
        uVar6 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&local_18);
        return CONCAT31((int3)((uint)uVar6 >> 8),1);
      }
    }
  }
  return in_EAX & 0xffffff00;
}


undefined4 * __thiscall FUN_006191d0(void *this,char *param_1)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_selectall;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  SP::UpdateFlockTuning((undefined4 *)((int)this + 8),param_1);
  return this;
}


undefined4 * __thiscall FUN_00619200(void *this,byte param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_selectall;
  iVar1 = *(int *)((int)this + 8);
  if ((1 < *(int *)((int)this + 0x10) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f5614;
    DAT_015f5614 = this;
  }
  return this;
}


undefined4 * __thiscall FUN_006192d0(void *this,byte param_1)

{
  SP::nProcLevelGen::ClearSelectedGroupSpeciesProfiles(this);
  if ((param_1 & 1) != 0) {
    *(void **)this = DAT_015f552c;
    DAT_015f552c = this;
  }
  return this;
}


SP::nProcLevelGen::cFormationSelectOperator::AddOperator(void *this,char *param_1,char *param_2,char *param_3,undefined1 param_4)

{
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_selectall;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  SP::UpdateFlockTuning((undefined4 *)((int)this + 8),param_1);
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  SP::UpdateFlockTuning((undefined4 *)((int)this + 0x18),param_2);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  SP::UpdateFlockTuning((undefined4 *)((int)this + 0x28),param_3);
  *(undefined1 *)((int)this + 0x38) = param_4;
  return this;
}


void * __cdecl FUN_00619650(int param_1,int param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    eastl::vector_SP::cMWPickData_eastl::fixed_vector_allocator_8_16_4_0_1_::DoInsertFromIterator_SP::cMWPickData(param_3,(undefined4 *)(param_1 + -0x70));
    param_1 = param_1 + -0x70;
    param_3 = (void *)((int)param_3 + 0x70);
  } while (param_1 != param_2);
  return param_3;
}


uint __fastcall FUN_0061b620(int param_1)

{
  char *pcVar1;
  char cVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 *unaff_retaddr;
  int *piStack_3c;
  int *piStack_38;
  char *pcStack_34;
  char *pcStack_30;
  char *pcStack_2c;
  char *pcStack_24;
  undefined *puStack_20;
  undefined *puStack_1c;
  int aiStack_14 [5];
  
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x48,"Pollinator",0);
  uVar8 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    piVar4 = SP::nProcLevelGen::DrawTerrainAlignedCircle(puVar3);
    uVar8 = 0;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
      this = (void *)SP::cMeshSimplifier::Simplify(0x24,"Pollinator",0);
      if (this == (void *)0x0) {
        piVar5 = (int *)0x0;
      }
      else {
        piVar5 = SP::cSPUISpace::DoFocusChange(this,0,0);
      }
      eastl::vector_EA::AutoRefCount_SP::cSimPlanetLowLOD_eastl::sp_vector_allocator_::DoInsertValue(piVar5,1,1.0);
      cVar2 = (**(code **)(*piVar4 + 0x58))(*(undefined4 *)(param_1 + 100));
      if (cVar2 != '\0') {
        SP::cBuildingCityHall::UpdateMoney();
        piVar6 = (int *)SP::StreamableReadFunc_cSPColorRGB();
        piStack_3c = (int *)0x0;
        if (piVar6 != (int *)0x0) {
          cVar2 = (**(code **)(*piVar6 + 0x34))(param_1 + 0x58,&piStack_3c,1,6,1,0);
          if (cVar2 != '\0') {
            uVar7 = (**(code **)(*piStack_3c + 0x18))();
            cVar2 = (**(code **)(*piVar4 + 0x5c))("video/avi","binary",uVar7);
            if (cVar2 != '\0') {
              pcStack_24 = &_Src_01667bac;
              puStack_20 = &_Src_01667bac;
              puStack_1c = &DAT_01667bad;
              SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(0x55e8f9c,&pcStack_24);
              FUN_005f9450(&pcStack_24,"/%s/uploads");
              pcVar1 = pcStack_24;
              piVar6 = SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffc0);
              uVar7 = FUN_00945b20(pcVar1,piVar4,piVar5,piVar6);
              if ((char)uVar7 != '\0') {
                LOCK();
                _DAT_00000004 = _DAT_00000004 + 1;
                UNLOCK();
                SP::cSPUISpaceTrading::AddPortraits((void *)0x0,"client",*(char **)(param_1 + 0x18));
                pcStack_34 = (char *)0x0;
                pcStack_30 = (char *)0x0;
                pcStack_2c = (char *)0x0;
                pcStack_34 = (char *)SP::cMeshSimplifier::Simplify(0x12,"Editor",0);
                pcStack_2c = pcStack_34 + 0x12;
                builtin_strncpy(pcStack_34,"GoogleLogin auth=",0x12);
                pcStack_30 = pcStack_34 + 0x11;
                puVar3 = FUN_00618890(aiStack_14,(int *)&pcStack_34,(int *)(param_1 + 0x28));
                FUN_00944cb0((void *)0x2f4,"Authorization",puVar3);
                anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(aiStack_14);
                if (pcStack_34 != pcStack_30) {
                  *pcStack_34 = '\0';
                  pcStack_30 = pcStack_34;
                }
                SP::cCastingManager::ShouldActivate(&pcStack_34,&_Format_013f5b98);
                puVar3 = FUN_00618890(aiStack_14,(int *)&pcStack_34,(int *)(param_1 + 0x38));
                FUN_00944cb0((void *)0x2f4,"X-GData-Key",puVar3);
                anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance(aiStack_14);
                FUN_00944cb0((void *)0x2f4,"Slug",(undefined4 *)(param_1 + 0x48));
                puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x60,"Pollinator",0);
                if (puVar3 == (undefined4 *)0x0) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar5 = FUN_00615790(puVar3);
                }
                SP::nProcLevelGen::IsLegalLocation(&piStack_38,piVar5);
                eastl::vector_SP::cCubeMapIndex_eastl::sp_vector_allocator_::erase((int)piStack_38);
                if (piStack_38 == (int *)0x0) {
                  piVar5 = (int *)0x0;
                }
                else {
                  piVar5 = piStack_38 + 2;
                }
                SP::cSPArchetypesDebugWindow::cSpeciesQueryInfo::cSpeciesQueryInfo((void *)0xd90,piVar5);
                ppuRam00000d94 = &PTR_PTR_015206f0;
                *unaff_retaddr = 0;
                if (piStack_38 != (int *)0x0) {
                  (**(code **)(*piStack_38 + 8))();
                }
                anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&pcStack_34);
                SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffc0);
                anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&pcStack_24);
                if (piStack_3c != (int *)0x0) {
                  (**(code **)(*piStack_3c + 8))();
                }
                uVar7 = (**(code **)(*piVar4 + 8))();
                return CONCAT31((int3)((uint)uVar7 >> 8),1);
              }
              SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&stack0xffffffc0);
              anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&pcStack_24);
            }
          }
          if (piStack_3c != (int *)0x0) {
            (**(code **)(*piStack_3c + 8))();
          }
        }
      }
      uVar8 = (**(code **)(*piVar4 + 8))();
    }
  }
  return uVar8 & 0xffffff00;
}


int * __thiscall FUN_0061c070(void *this,int *param_1)

{
  int iVar1;
  void *_Dst;
  void *pvVar2;
  uint uVar3;
  uint uVar4;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    pvVar2 = (void *)*param_1;
    _Dst = *(void **)this;
    uVar4 = iVar1 - (int)pvVar2 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)_Dst >> 3) < uVar4) {
      pvVar2 = eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0_::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_SP::Havok::cCachedShape_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_0(uVar4,pvVar2,iVar1);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar2;
      *(void **)((int)this + 8) = (void *)((int)pvVar2 + uVar4 * 8);
      *(void **)((int)this + 4) = (void *)((int)pvVar2 + uVar4 * 8);
      return this;
    }
    uVar3 = *(int *)((int)this + 4) - (int)_Dst >> 3;
    if (uVar3 < uVar4) {
      memcpy(_Dst,pvVar2,uVar3 * 8);
      pvVar2 = (void *)(*param_1 + ((int)*(void **)((int)this + 4) - *(int *)this >> 3) * 8);
      memcpy(*(void **)((int)this + 4),pvVar2,param_1[1] - (int)pvVar2);
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 8;
      return this;
    }
    memcpy(_Dst,pvVar2,iVar1 - (int)pvVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 8;
  }
  return this;
}


undefined4 * __thiscall FUN_0061c550(void *this,byte param_1)

{
  SP::nProcLevelGen::GetPlayerStartingLocation(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_0061c5e0(void *this,int *param_1)

{
  SP::nProcLevelGen::RemoveTRGMarkers(this,4,param_1);
  *(undefined ***)this = &PTR_EA::Audio::Eapd::glist_noselect;
  *(undefined1 *)((int)this + 0xe8) = 1;
  return this;
}


uint __cdecl FUN_0061c880(int param_1,uint param_2,void *param_3,char param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint *puVar8;
  int *piVar9;
  void *pvVar10;
  uint uVar11;
  undefined4 *puVar12;
  undefined1 *this;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  int *local_17c;
  uint local_178;
  uint local_174;
  int local_170;
  char local_16a;
  char cStack_169;
  uint uStack_168;
  uint local_164;
  uint local_160;
  int local_15c;
  int local_158;
  void *local_154;
  uint local_150;
  uint local_14c;
  int *local_148;
  uint uStack_144;
  uint uStack_140;
  uint uStack_13c;
  uint uStack_138;
  int iStack_134;
  int *local_130;
  int *local_12c;
  undefined4 local_128;
  undefined *puStack_11c;
  undefined *puStack_118;
  undefined2 *puStack_114;
  undefined1 *puStack_10c;
  undefined1 *puStack_108;
  undefined1 *puStack_104;
  undefined1 *puStack_fc;
  undefined1 auStack_f4 [240];
  undefined1 auStack_4 [4];
  
  local_164 = 0;
  iVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  local_154 = *(void **)(iVar3 + 0x58);
  if (*(int *)(param_1 + 0x60) == *(int *)(param_1 + 100)) {
    return 0;
  }
  local_16a = *(char *)(param_1 + 0x74);
  SP::StreamableReadFunc_cSPColorRGB();
  SP::cBuildingCityHall::UpdateMoney();
  local_130 = (int *)0x0;
  local_12c = (int *)0x0;
  local_128 = 0;
  FUN_004cd3c0(&local_130,(*(int *)(param_1 + 100) - *(int *)(param_1 + 0x60)) / 0x118);
  piVar7 = local_12c;
  local_148 = local_130;
  uVar4 = (int)local_12c - (int)local_130 >> 2;
  uVar11 = 0;
  if (uVar4 != 0) {
    do {
      local_130[uVar11] = uVar11;
      uVar11 = uVar11 + 1;
    } while (uVar11 < uVar4);
  }
  SP::nProcLevelGen::GetTRGStartingLocation(local_130,local_12c,param_1);
  piVar9 = local_148;
  if (local_148 == piVar7) {
    uVar4 = 0;
  }
  else {
    do {
      uVar4 = local_164;
      if (param_2 <= local_164) break;
      local_17c = (int *)*local_148;
      puVar12 = (undefined4 *)((int)local_17c * 0x118 + *(int *)(param_1 + 0x60));
      local_150 = puVar12[4];
      local_14c = puVar12[5];
      if ((local_150 != 0 || local_14c != 0) && ((local_150 & local_14c) != 0xffffffff)) {
        local_178 = 0;
        local_174 = 0;
        local_170 = 0;
        uVar5 = FUN_0054e460(local_154,local_150,local_14c,&local_178);
        if ((char)uVar5 == '\0') {
          if (param_4 == '\0') {
            puVar6 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd8,"Pollinator",0);
            if (puVar6 == (undefined4 *)0x0) {
              piVar7 = (int *)0x0;
            }
            else {
              piVar7 = SP::cGGECameraController::SetZoomDuration(puVar6);
              if (piVar7 != (int *)0x0) {
                (**(code **)*piVar7)();
              }
            }
            uVar5 = FUN_004bbe20(puVar12[0x32],'\0');
            cStack_169 = (char)uVar5;
            puVar8 = (uint *)FUN_0067de60();
            uVar14 = 0;
            uVar4 = -(uint)((char)uVar5 != '\0') & 0x62;
            uVar13 = 0;
            uStack_168 = *puVar8;
            uVar5 = SP::SPCreatureProxy::StepDeltaTime(puVar12[0x32],'\x01');
            (**(code **)(uStack_168 + 4))(&local_178,puVar12[0x32],uVar5,uVar13,uVar4,uVar14);
            local_174 = puVar12[0x32];
            puStack_11c = &_Src_01667bac;
            puStack_118 = &_Src_01667bac;
            puStack_114 = &DAT_01667bae;
            FUN_0041e050(&puStack_11c,L"%s(%llu)");
            iVar3 = local_170;
            uVar4 = local_178;
            uStack_140 = local_174;
            cVar1 = SP::cGGECameraController::ConfigUpdated(piVar7,&local_178,puVar12,(int *)(param_1 + 8));
            if (cVar1 != '\0') {
              piVar7[2] = uVar4;
              piVar7[3] = 0x30bdee3;
              piVar7[4] = iVar3;
              puVar8 = (uint *)FUN_005507a0((int)piVar7);
              pvVar10 = local_154;
              FUN_0054e250(local_154,*puVar8,puVar8[1],&local_178);
              puVar6 = (undefined4 *)FUN_005507a0((int)piVar7);
              SP::cGameViewManager::InitGonzagoSubsystem(pvVar10,*puVar6,puVar6[1],'\x01');
              if (cStack_169 == '\0') {
                if (local_174 == 0x366a930d) {
                  puVar6 = FUN_00615a00();
                  if (puVar6 == (undefined4 *)0x0) {
                    piVar9 = (int *)0x0;
                  }
                  else {
                    piVar9 = SP::nProcLevelGen::DebugTestCell(puVar6,local_178,local_174,local_170,piVar7,param_1,
                                          local_17c,1);
                  }
                  goto LAB_0061cbd4;
                }
              }
              else {
                puVar6 = FUN_00615a00();
                if (puVar6 == (undefined4 *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = SP::nProcLevelGen::DebugTestCell(puVar6,local_178,local_174,local_170,piVar7,param_1,
                                        local_17c,0);
                }
                eastl::uninitialized_move_start_SP::cGameplayMarker_SP::cGameplayMarker(param_3,piVar9,'\x01');
                puVar6 = eastl::vector_cSPColorRGB_eastl::sp_vector_allocator_::DoInsertValues();
                if (puVar6 == (undefined4 *)0x0) {
                  piVar9 = (int *)0x0;
                }
                else {
                  piVar9 = (int *)SP::nProcLevelGen::DebugTestCell(puVar6,&local_178,param_1,local_17c);
                }
LAB_0061cbd4:
                eastl::uninitialized_move_start_SP::cGameplayMarker_SP::cGameplayMarker(param_3,piVar9,'\x01');
              }
              local_164 = local_164 + 1;
            }
            if ((2 < (int)((int)puStack_114 - (int)puStack_11c & 0xfffffffeU)) &&
               (puStack_11c != (undefined *)0x0)) {
              SP::cMeshSimplifier::Simplify((int)puStack_11c);
            }
            if (piVar7 != (int *)0x0) {
              (**(code **)(*piVar7 + 4))();
            }
          }
        }
        else if (param_4 == '\0') {
          local_160 = local_178;
          local_158 = local_170;
          local_15c = 0x30bdee3;
          local_17c = (int *)0x0;
          piVar9 = (int *)SP::cBuildingCityHall::UpdateMoney();
          piVar7 = local_17c;
          if (local_17c != (int *)0x0) {
            local_17c = (int *)0x0;
            (**(code **)(*piVar7 + 4))();
          }
          cVar1 = (**(code **)(*piVar9 + 0xc))(&local_160,&local_17c,0,0,0,0);
          if (cVar1 != '\0') {
            if (local_17c == (int *)0x0) {
              pvVar10 = (void *)0x0;
            }
            else {
              pvVar10 = (void *)(**(code **)(*local_17c + 0xc))(0x30bdee3);
            }
            uStack_168 = SP::cGGECameraController::_cGGECameraController((int)pvVar10);
            cVar1 = SP::cGGECameraController::cGGECameraController(pvVar10,puVar12,(int *)(param_1 + 8));
            if (cVar1 != '\0') {
              local_17c[2] = local_160;
              local_17c[3] = local_15c;
              local_17c[4] = local_158;
              piVar7 = (int *)SP::StreamableReadFunc_cSPColorRGB();
              SP::cCityWalls::UpdateDome(10,local_17c);
              SP::cCityWalls::UpdateLotPositions(local_17c);
              SP::nProcLevelGen::ReloadTuningVarsForNewCities((int)local_17c,piVar7);
              FUN_005507a0((int)pvVar10);
              bVar2 = SP::cGameViewManager::InitGonzagoSubsystem((int)local_154);
              if ((!bVar2) && (uVar4 = SP::cGGECameraController::_cGGECameraController((int)pvVar10), uStack_168 != uVar4)) {
                uStack_13c = 0;
                uStack_138 = 0;
                iStack_134 = 0;
                uStack_144 = SP::cSPUISpace::UpdateCargoSlots(*(byte **)(param_1 + 8),0x811c9dc5,0);
                uStack_140 = 1;
                uStack_13c = local_178;
                uStack_138 = local_174;
                iStack_134 = local_170;
                piVar7 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
                (**(code **)(*piVar7 + 0x14))(0x64e331c,&uStack_144,0);
              }
            }
          }
          if (local_17c != (int *)0x0) {
            (**(code **)(*local_17c + 4))();
          }
        }
        if (local_178 != 0) {
          iVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
          bVar2 = eastl::vector_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::allocator_::reserve(*(void **)(iVar3 + 0x5c),local_174);
          if (bVar2) {
            puVar6 = (undefined4 *)puVar12[0x1e];
            puStack_10c = auStack_f4;
            puStack_104 = auStack_4;
            puStack_108 = puStack_10c;
            puStack_fc = puStack_10c;
            if (puVar6 != (undefined4 *)puVar12[0x1f]) {
              do {
                uStack_168 = SP::cSPUISpace::UpdateCargoSlots((ushort *)*puVar6,0x811c9dc5,1);
                puVar15 = puVar6 + 8;
                puVar8 = eastl::equal_range_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::pair_unsigned_int_unsigned_int_eastl::multimap_value_compare_eastl::pair_unsigned_int_unsigned_int_eastl::pair_eastl::pair_unsigned_int_unsigned_int_SP::nProcLevelGen::_anonymous_namespace_::cSpeciesInfo_eastl::less_eastl::pair_unsigned_int_unsigned_int(&puStack_10c,&uStack_168);
                eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1(puVar8,puVar15);
                puVar6 = puVar6 + 0xd;
              } while (puVar6 != (undefined4 *)puVar12[0x1f]);
            }
            iVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
            eastl::get_partition_SP::nProcLevelGen::cViableArea_SP::nProcLevelGen::cViableArea_bool_cdecl_SP::nProcLevelGen::cViableArea_const_SP::nProcLevelGen::cViableArea_const(*(void **)(iVar3 + 0x5c),local_150,local_14c,&puStack_10c);
            if (puStack_10c < puStack_108) {
              this = puStack_10c + 4;
              iVar3 = (uint)(puStack_108 + (-1 - (int)puStack_10c)) / 0x18 + 1;
              do {
                if ((this[0x10] & 4) != 0) {
                  SP::cSPUISpace::HandleMessage(this,'\0');
                }
                this = this + 0x18;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            if ((puStack_10c != (undefined1 *)0x0) && (puStack_10c != puStack_fc)) {
              SP::cMeshSimplifier::Simplify((int)puStack_10c);
            }
          }
        }
      }
      local_148 = local_148 + 1;
      piVar9 = local_130;
      uVar4 = local_164;
    } while (local_148 != local_12c);
  }
  if ((local_16a != '\0') && (uVar4 != 0)) {
    if (*(int *)(param_1 + 0x78) == *(int *)(param_1 + 0x7c)) {
      piVar7 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
      local_158 = 0;
    }
    else {
      piVar7 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
      local_158 = *(int *)(param_1 + 0x78);
    }
    local_15c = *(int *)(param_1 + 0x1c);
    local_160 = uVar4;
    (**(code **)(*piVar7 + 0x14))(0x7bd0aaa,&local_160,0);
  }
  if ((piVar9 != (int *)0x0) && (piVar9[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)piVar9);
  }
  return uVar4;
}


uint __thiscall FUN_0061d960(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined *puVar8;
  int iVar9;
  char cStack_71;
  undefined4 *puStack_70;
  int *piStack_6c;
  int iStack_68;
  int iStack_64;
  undefined *puStack_60;
  undefined *puStack_5c;
  undefined *puStack_58;
  char *pcStack_50;
  char *pcStack_4c;
  char *pcStack_40;
  char acStack_3c [60];
  
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x88,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)SP::nProcLevelGen::MakePlayerCityAppearInCiv(puVar3);
  }
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar3 != puVar1) {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    *(undefined4 **)((int)this + 8) = puVar3;
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar9 = puVar1[1], puVar1[1] = iVar9 + -1, iVar9 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x40,"Pollinator",0);
  if (puVar3 == (undefined4 *)0x0) {
    piStack_6c = (int *)0x0;
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = SP::DoPreGameTransition(puVar3);
    piStack_6c = piVar4;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))();
    }
  }
  anonymous_namespace_::PostQuitGameToMainMenu(piVar4,*(int *)((int)this + 8));
  FUN_005420c0((int)piVar4);
  puStack_60 = &_Src_01667bac;
  puStack_5c = &_Src_01667bac;
  puStack_58 = &DAT_01667bad;
  if (*(int *)((int)this + 0xc) == 0) {
    uVar5 = 0x539e13b;
  }
  else {
    uVar5 = *(int *)((int)this + 0xc) - 1;
    if (uVar5 != 0) {
      if (piVar4 != (int *)0x0) {
        uVar5 = (**(code **)(*piVar4 + 8))();
      }
      return uVar5 & 0xffffff00;
    }
    uVar5 = 0x539e141;
  }
  SP::nProcLevelGen::_anonymous_namespace_::sMakeScenarioFromLowLODNounsTribe(uVar5,&puStack_60);
  puStack_70 = (undefined4 *)0x0;
  if (piVar4 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = piVar4 + 2;
  }
  uVar7 = SP::cSPUISpaceTrading::GetActiveItem(puStack_60,piVar6,&puStack_70);
  if ((char)uVar7 != '\0') {
    puStack_70[0x365] = &PTR_PTR_015206f0;
    SP::cSPUISpaceTrading::AddPortraits(puStack_70,"scDesc",*(char **)((int)this + 0x20));
    if (*(int *)((int)this + 0xc) == 0) {
      pcStack_50 = acStack_3c;
      acStack_3c[0] = '\0';
      pcStack_4c = pcStack_50;
      uVar7 = SP::cSPUISpaceTrading::AddPortraits(puStack_70,"scName",*(char **)((int)this + 0x10));
      cStack_71 = (char)uVar7;
      eastl::fixed_node_pool_20_32_4_0_1_::allocate((void *)((int)this + 0x30),&iStack_68);
      iVar9 = *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4);
      while (iStack_68 != iVar9) {
        SP::nProcLevelGen::cLineCommand::Execute(&pcStack_50,&DAT_013fc7a0);
        uVar7 = SP::cSPUISpaceTrading::AddPortraits(puStack_70,"asset",pcStack_50);
        cStack_71 = (char)uVar7;
        iStack_68 = *(int *)(iStack_68 + 8);
        while (iStack_68 == 0) {
          piVar6 = (int *)(iStack_64 + 4);
          iStack_64 = iStack_64 + 4;
          iStack_68 = *piVar6;
        }
      }
      pcStack_40 = acStack_3c;
      if (((1 < (int)&stack0x00000000 - (int)pcStack_50) && (pcStack_50 != (char *)0x0)) &&
         (pcStack_50 != pcStack_40)) {
        SP::cMeshSimplifier::Simplify((int)pcStack_50);
      }
    }
    else {
      if (*(int *)((int)this + 0xc) != 1) {
        SP::nProcLevelGen::_anonymous_namespace_::EnsureCoastalCityPositionIsOnCoast((int *)&puStack_70);
        puVar8 = puStack_60;
        if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
          puVar8 = (undefined *)SP::cMeshSimplifier::Simplify((int)puStack_60);
        }
        if (piVar4 != (int *)0x0) {
          uVar5 = (**(code **)(*piVar4 + 8))();
          return uVar5 & 0xffffff00;
        }
        goto LAB_0061ddeb;
      }
      acStack_3c[0] = '\0';
      pcStack_50 = acStack_3c;
      pcStack_4c = acStack_3c;
      uVar7 = SP::cSPUISpaceTrading::AddPortraits(puStack_70,"scId",*(char **)((int)this + 0x10));
      cStack_71 = (char)uVar7;
      eastl::fixed_node_pool_20_32_4_0_1_::allocate((void *)((int)this + 0x30),&iStack_68);
      iVar9 = *(int *)(*(int *)((int)this + 0x34) + *(int *)((int)this + 0x38) * 4);
      while (iStack_68 != iVar9) {
        SP::nProcLevelGen::cLineCommand::Execute(&pcStack_50,&DAT_013fc7a0);
        uVar7 = SP::cSPUISpaceTrading::AddPortraits(puStack_70,"scAdd",pcStack_50);
        cStack_71 = (char)uVar7;
        iStack_68 = *(int *)(iStack_68 + 8);
        while (iStack_68 == 0) {
          piVar4 = (int *)(iStack_64 + 4);
          iStack_64 = iStack_64 + 4;
          iStack_68 = *piVar4;
        }
      }
      piVar4 = *(int **)((int)this + 0x54);
      iVar9 = *piVar4;
      if (iVar9 == 0) {
        piVar4 = piVar4 + 1;
        iVar9 = *piVar4;
        while (iVar9 == 0) {
          piVar4 = piVar4 + 1;
          iVar9 = *piVar4;
        }
        iVar9 = *piVar4;
      }
      iVar2 = *(int *)(*(int *)((int)this + 0x54) + *(int *)((int)this + 0x58) * 4);
      while (iVar9 != iVar2) {
        SP::nProcLevelGen::cLineCommand::Execute(&pcStack_50,&DAT_013fc7a0);
        uVar7 = SP::cSPUISpaceTrading::AddPortraits(puStack_70,"scRemove",pcStack_50);
        cStack_71 = (char)uVar7;
        iVar9 = *(int *)(iVar9 + 8);
        while (iVar9 == 0) {
          piVar6 = piVar4 + 1;
          piVar4 = piVar4 + 1;
          iVar9 = *piVar6;
        }
      }
      piVar4 = piStack_6c;
      if (((1 < (int)&stack0x00000000 - (int)pcStack_50) && (pcStack_50 != (char *)0x0)) &&
         (pcStack_50 != acStack_3c)) {
        SP::cMeshSimplifier::Simplify((int)pcStack_50);
        piVar4 = piStack_6c;
      }
    }
    if (cStack_71 != '\0') {
      LOCK();
      puStack_70[1] = puStack_70[1] + 1;
      UNLOCK();
      *param_1 = puStack_70;
      if (puStack_70 != (undefined4 *)0x0) {
        piVar6 = puStack_70 + 1;
        LOCK();
        iVar9 = *piVar6;
        *piVar6 = *piVar6 + -1;
        UNLOCK();
        if (iVar9 == 1) {
          LOCK();
          *piVar6 = 1;
          UNLOCK();
          if (puStack_70 != (undefined4 *)0x0) {
            (**(code **)*puStack_70)(1);
          }
        }
      }
      puVar8 = puStack_60;
      if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
        puVar8 = (undefined *)SP::cMeshSimplifier::Simplify((int)puStack_60);
      }
      if (piVar4 != (int *)0x0) {
        puVar8 = (undefined *)(**(code **)(*piVar4 + 8))();
      }
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
  }
  if (puStack_70 != (undefined4 *)0x0) {
    piVar6 = puStack_70 + 1;
    LOCK();
    iVar9 = *piVar6;
    *piVar6 = *piVar6 + -1;
    UNLOCK();
    if (iVar9 == 1) {
      LOCK();
      *piVar6 = 1;
      UNLOCK();
      if (puStack_70 != (undefined4 *)0x0) {
        (**(code **)*puStack_70)(1);
      }
    }
  }
  puVar8 = puStack_60;
  if ((1 < (int)puStack_58 - (int)puStack_60) && (puStack_60 != (undefined *)0x0)) {
    puVar8 = (undefined *)SP::cMeshSimplifier::Simplify((int)puStack_60);
  }
  if (piVar4 != (int *)0x0) {
    puVar8 = (undefined *)(**(code **)(*piVar4 + 8))();
  }
LAB_0061ddeb:
  return (uint)puVar8 & 0xffffff00;
}


undefined1 __fastcall FUN_0061e180(int param_1)

{
  undefined1 uVar1;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  uVar1 = *(undefined1 *)(param_1 + 0x68);
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return uVar1;
}


undefined4 * __thiscall FUN_0061e1a0(void *this,int *param_1,int *param_2)

{
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_013fca98;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fca94;
  *(int **)((int)this + 0xc) = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  *(int **)((int)this + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))();
  }
  return this;
}


int * __thiscall FUN_0061e200(void *this,uint param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  void *_Src;
  void *_Dst;
  
  uVar2 = param_1;
  iVar1 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar1) - param_1;
  puVar3 = &param_1;
  if (param_2 <= param_1) {
    puVar3 = &param_2;
  }
  _Src = (void *)(*puVar3 + iVar1 + uVar2);
  _Dst = (void *)(uVar2 + iVar1);
  if (_Dst != _Src) {
    memmove(_Dst,_Src,(*(int *)((int)this + 4) - (int)_Src) + 1);
    *(int *)((int)this + 4) = (int)_Dst + (*(int *)((int)this + 4) - (int)_Src);
  }
  return this;
}


undefined4 * __thiscall FUN_0061e250(void *this,undefined4 param_1,undefined4 *param_2)

{
  *(undefined ***)this = &PTR_purecall_013f1ab0;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_EA::Audio::Eapd::canvas_editmode;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fcaa4;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  SP::cSPUISpace::HideBakeTimeSplash((void *)((int)this + 0x18),1);
  *(undefined2 *)((int)this + 0x30) = 0;
  *(undefined2 *)((int)this + 0x32) = 0;
  eastl::fixed_vector_allocator_8_16_4_0_1_::fixed_vector_allocator_8_16_4_0_1((void *)((int)this + 0x20),param_2);
  return this;
}


undefined4 * __fastcall FUN_0061e4a0(undefined4 *param_1)

{
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1,0,0,300,1000,2,0,(int *)0x0);
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_editmode;
  param_1[0xd] = 0xffffffff;
  param_1[9] = 0;
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1,0xed1cf0,param_1,(int *)0x0);
  param_1[0xe] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_editmode;
  param_1[0xe] = &PTR_LAB_013fcabc;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x12));
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)((int)param_1 + 0x69) = 0;
  param_1[0x1b] = 0x8000;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x1d] = &_Src_01667bac;
  param_1[0x1e] = &DAT_01667bae;
  return param_1;
}


undefined4 __fastcall FUN_0061f670(void *param_1)

{
  int *piVar1;
  undefined *_Src;
  char *pcVar2;
  bool bVar3;
  char cVar4;
  undefined3 extraout_var;
  void *pvVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  uint3 extraout_var_00;
  int iVar9;
  undefined4 uVar10;
  uint3 extraout_var_01;
  uint uVar11;
  uint uVar12;
  size_t _Size;
  int unaff_EDI;
  uint uVar13;
  uint uVar14;
  undefined *puStack_634;
  undefined1 *puStack_630;
  undefined *puStack_62c;
  uint uStack_628;
  undefined4 uStack_620;
  undefined1 auStack_618 [4];
  WCHAR aWStack_614 [4];
  WCHAR aWStack_60c [2];
  wchar_t local_608 [252];
  undefined1 auStack_410 [4];
  char acStack_40c [8];
  undefined1 auStack_404 [1028];
  
  uVar13 = 0;
  bVar3 = SP::nProcLevelGen::IsLegalLocation(param_1,local_608,0);
  if (!bVar3) {
    return CONCAT31(extraout_var,1);
  }
  pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x22c,"Pollinator",0);
  if (pvVar5 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = SP::cSPUISpace::UpdateActiveToolCursor(pvVar5,local_608);
  }
  piVar1 = *(int **)((int)param_1 + 0x3c);
  if (piVar6 != piVar1) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
    *(int **)((int)param_1 + 0x3c) = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0xb0,"Pollinator",0);
  if (pvVar5 == (void *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00609790(pvVar5,*(int **)((int)param_1 + 0x3c));
  }
  piVar1 = *(int **)((int)param_1 + 0x40);
  if (piVar6 != piVar1) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
    *(int **)((int)param_1 + 0x40) = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  uStack_620 = 0;
  SP::nProcLevelGen::IsLegalLocationNearWater(auStack_618,local_608);
  uVar7 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x3c))(auStack_618);
  if (((char)uVar7 == '\0') ||
     (uVar7 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x4c))(3,3,1,0),
     _Src = PTR_s_<_event>_0152070c, pcVar2 = PTR_s_<_event>_0152070c, (char)uVar7 == '\0')) {
LAB_0061f9a3:
    piVar6 = *(int **)((int)param_1 + 0x3c);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
      uVar7 = (**(code **)(*piVar6 + 8))();
    }
    piVar6 = *(int **)((int)param_1 + 0x40);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x40) = 0;
      uVar7 = (**(code **)(*piVar6 + 8))();
    }
    return uVar7 & 0xffffff00;
  }
  do {
    pcVar8 = pcVar2;
    pcVar2 = pcVar8 + 1;
  } while (*pcVar8 != '\0');
  _Size = (int)pcVar8 - (int)PTR_s_<_event>_0152070c;
  if (_Size + 1 < 2) {
    puStack_634 = &_Src_01667bac;
    puStack_62c = &DAT_01667bad;
  }
  else {
    puStack_634 = (undefined *)SP::cMeshSimplifier::Simplify(_Size + 1,"Editor",0);
    puStack_62c = puStack_634 + _Size + 1;
  }
  memcpy(puStack_634,_Src,_Size);
  puStack_630 = puStack_634 + ((int)pcVar8 - (int)_Src);
  *puStack_630 = 0;
  SP::nProcLevelGen::GenerateNests(&puStack_634);
  SP::nProcLevelGen::GenerateNests((int *)&puStack_634);
  uVar7 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x30))(auStack_404,0x400);
  if (uVar7 != 0) {
    do {
      uVar14 = 0;
      if (uVar7 != 0) {
        uVar11 = 0;
        do {
          uVar12 = uVar13 & 0xffff;
          uVar13 = uVar13 + 1;
          if (_Src[uVar12] == acStack_40c[uVar11]) {
            if ((uVar13 & 0xffff) == -(int)_Src) {
              puStack_62c = (undefined *)(uVar11 + 1 + unaff_EDI);
              goto LAB_0061f872;
            }
          }
          else {
LAB_0061f872:
            uVar13 = 0;
          }
          uVar14 = uVar14 + 1;
          uVar11 = uVar14 & 0xffff;
          uStack_628 = uVar7;
        } while (uVar11 < uVar7);
      }
      unaff_EDI = unaff_EDI + uVar7;
      uVar7 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x30))(acStack_40c,0x400);
    } while (uVar7 != 0);
    if (puStack_62c != (undefined *)0x0) {
      cVar4 = (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x20))(puStack_62c);
      if ((cVar4 != '\0') &&
         (cVar4 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x28))(0,0), cVar4 != '\0')) {
        do {
          iVar9 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x30))(auStack_410,0x400);
        } while (iVar9 != 0);
        (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x18))();
        uVar10 = anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&stack0xfffff9c0);
        return CONCAT31((int3)((uint)uVar10 >> 8),1);
      }
      (**(code **)(**(int **)((int)param_1 + 0x40) + 0x18))();
      FUN_00931fd0(aWStack_60c);
      uVar7 = (uint)extraout_var_01 << 8;
      if ((1 < (int)puStack_62c - (int)_Src) && (_Src != (undefined *)0x0)) {
        uVar7 = SP::cMeshSimplifier::Simplify((int)_Src);
      }
      goto LAB_0061f9a3;
    }
  }
  (**(code **)(**(int **)((int)param_1 + 0x40) + 0x18))();
  FUN_00931fd0(aWStack_614);
  iVar9 = (uint)extraout_var_00 << 8;
  piVar6 = *(int **)((int)param_1 + 0x3c);
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x3c) = 0;
    iVar9 = (**(code **)(*piVar6 + 8))();
  }
  piVar6 = *(int **)((int)param_1 + 0x40);
  if (piVar6 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    iVar9 = (**(code **)(*piVar6 + 8))();
  }
  if ((1 < (int)puStack_634 - (int)_Src) && (_Src != (undefined *)0x0)) {
    iVar9 = SP::cMeshSimplifier::Simplify((int)_Src);
  }
  return CONCAT31((int3)((uint)iVar9 >> 8),1);
}


SP::nProcLevelGen::GenerateNouns(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  SP::CompareStarDistance::CompareStarDistance(this,param_1,param_2,param_3);
  *(undefined ***)this = &PTR_EA::Audio::Eapd::canvas_findobject;
  *(undefined4 *)((int)this + 0x44) = 0;
  return this;
}


void __cdecl FUN_00620b30(wchar_t *param_1,short *param_2,int param_3)

{
  short sVar1;
  int iVar2;
  short *psVar3;
  
  if (param_1 != (wchar_t *)0x0) {
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_user_email_01520a10);
    if (iVar2 == 0) {
      sVar1 = *param_2;
      psVar3 = param_2;
      while (sVar1 != 0) {
        psVar3 = psVar3 + 1;
        sVar1 = *psVar3;
      }
      FUN_00423650((void *)(param_3 + 0x34),param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
      return;
    }
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_persona_displayName_01520a14);
    if (iVar2 == 0) {
      SP::RCGetHealthStrength((void *)(param_3 + 0x44),param_2);
      return;
    }
    iVar2 = _wcsicmp(param_1,(wchar_t *)PTR_u_user_password_01520a18);
    if (iVar2 == 0) {
      SP::RCGetHealthStrength((void *)(param_3 + 0x54),param_2);
    }
  }
  return;
}


void __fastcall FUN_00620bd0(void *param_1)

{
  uint uVar1;
  int iVar2;
  void *this;
  short *psVar3;
  void *this_00;
  undefined4 *this_01;
  int *piVar4;
  uint *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 unaff_ESI;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  uVar1 = FUN_00996d40(*(void **)((int)param_1 + 0x2c),(ushort *)PTR_u_main_01520a0c);
  if (((uVar1 != 0) && (iVar2 = SP::cAppModeEditorBase::Shutdown(uVar1), iVar2 != 0)) &&
     (this = (void *)SP::nProcLevelGen::GenerateNouns(*(int *)(iVar2 + 0x40)), this != (void *)0x0)) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    psVar3 = (short *)PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a04;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      psVar3 = (short *)PTR_u_HKEY_LOCAL_MACHINE_SOFTWARE_Elec_01520a08;
    }
    uVar1 = SP::cCityWalls::_cCityWalls(psVar3,&local_10);
    if ((char)uVar1 != '\0') {
      uVar1 = eastl::VectorBase_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::GetNewCapacity(&local_10,(short *)&DAT_013faf54,0);
      while (uVar1 != 0xffffffff) {
        FUN_005f8f80(&local_10,uVar1,1,&DAT_013ec468);
        uVar1 = eastl::VectorBase_SP::nProcLevelGen::cCellInfo::cChildCellInfo_eastl::sp_vector_allocator_::GetNewCapacity(&local_10,(short *)&DAT_013faf54,0);
      }
      SP::nProcLevelGen::cViableAreaContext::GetDistanceFromWater(&local_10);
      this_00 = (void *)SP::cMeshSimplifier::Simplify(0x50,"Pollinator/Registration/FormControl",0);
      if (this_00 == (void *)0x0) {
        this_01 = (undefined4 *)0x0;
      }
      else {
        this_01 = SP::nProcLevelGen::GenerateNouns(this_00,iVar2,0x17,PTR_u_registrationCode_01520a1c);
      }
      SP::GiveGift(this_01,&DAT_013f36bc,(ushort *)L"hidden",'\x01');
      SP::GiveGift(this_01,&DAT_013f3868,(ushort *)PTR_u_registrationCode_01520a1c,'\x01');
      piVar4 = (int *)SP::SetUpCitizenBodyScaleRanges();
      puVar5 = SP::SetUpCitizenBodyScaleRanges(0x20c,4,"UI/Registration/Window",piVar4);
      if ((puVar5 == (uint *)0x0) || (puVar6 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots_spstl::slot_vector_entry_SP::_anonymous_namespace_::cTribeFightSlots(puVar5), puVar6 == (undefined4 *)0x0)) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = puVar6 + 1;
      }
      (**(code **)(*piVar4 + 0x7c))(1,0);
      (**(code **)(*piVar4 + 0x80))(unaff_ESI);
      SP::AttackPlanet(this_01,piVar4);
      eastl::median_EA::AutoRefCount_SP::cStarRecord_SP::CompareStarDistance(this,(int)this_01);
    }
    eastl::insertion_sort_simple_EA::AutoRefCount_SP::cStarRecord_SP::CompareStarDistance(this,FUN_00620b30,param_1);
    uVar1 = FUN_00996d40(*(void **)((int)param_1 + 0x2c),(ushort *)PTR_u_main_01520a0c);
    if (uVar1 == 0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(uVar1 + 4);
    }
    uVar7 = SP::EAT_FRUIT_Tick(*(void **)((int)param_1 + 0x2c),piVar4,this);
    if ((char)uVar7 != '\0') {
      SP::nProcLevelGen::GenerateNouns(param_1,0);
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_10);
    }
  }
  return;
}


void __thiscall FUN_00620dc0(void *this,undefined4 param_1,int param_2)

{
  int *piVar1;
  
  if (*(int *)((int)this + 0x60) == 1) {
    if (param_2 == -0xf) {
      SP::nProcLevelGen::GenerateNouns((int)this + -8);
      *(undefined4 *)((int)this + 0x60) = 0;
      return;
    }
  }
  else {
    if (*(int *)((int)this + 0x60) != 2) {
      return;
    }
    if (param_2 == 0x5107b1a) {
      FUN_00620bd0((void *)((int)this + -8));
      *(undefined4 *)((int)this + 0x60) = 0;
      return;
    }
    piVar1 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)this + 0xc),0x6555770,'\x01');
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0x8ed27e7a), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x28))(4,0);
    }
  }
  *(undefined4 *)((int)this + 0x60) = 0;
  return;
}


void __fastcall FUN_00620e50(void *param_1)

{
  char cVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)param_1 + 0x14),0x519d9b8,'\x01');
  if (((piVar2 == (int *)0x0) || (uVar3 = (**(code **)(*piVar2 + 0x28))(), (uVar3 & 2) == 0)) ||
     (uVar3 = (**(code **)(*piVar2 + 0x28))(), (uVar3 & 1) == 0)) {
    return;
  }
  piVar2 = SP::cCommunityEditor::OnAssetBrowserSelection((void *)((int)param_1 + 0x14),0x6555770,'\x01');
  if (((DAT_01520a24 != '\0') && (piVar2 != (int *)0x0)) &&
     (uVar3 = (**(code **)(*piVar2 + 0x2c))(), (uVar3 & 4) != 0)) {
    DAT_01520a24 = '\0';
    if (param_1 == (void *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = (int)param_1 + 8;
    }
    cVar1 = SP::cRelationshipManager::CalculateRelationshipAIvsAI(iVar4,(undefined4 *)&DAT_01520ce4);
    if (cVar1 != '\0') {
      *(undefined4 *)((int)param_1 + 0x68) = 2;
      return;
    }
  }
  FUN_00620bd0(param_1);
  return;
}


int __cdecl FUN_00621d10(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))();
    }
    param_1 = param_1 + 8;
    param_3 = param_3 + 8;
  } while (param_1 != param_2);
  return param_3;
}


undefined4 * __cdecl FUN_00621d50(int param_1,int param_2,undefined4 *param_3)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar3 = param_2 + -8;
    puVar4 = param_3 + -2;
    *puVar4 = *(undefined4 *)(param_2 + -8);
    piVar1 = *(int **)(param_2 + -4);
    piVar2 = (int *)param_3[-1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)();
      }
      param_3[-1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_2 = iVar3;
    param_3 = puVar4;
  } while (iVar3 != param_1);
  return puVar4;
}


undefined4 FUN_00622130(void)

{
  char cVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
  int *local_18;
  int *local_14;
  int *piStack_10;
  undefined4 *local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_4 = 0;
  local_8 = 0;
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = SP::THROW_AWAY_ITEM_Decide(puVar3);
  }
  local_14 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)();
  }
  local_18 = (int *)0x0;
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-norm",(int *)&local_18,'\0',-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))();
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-hl",(int *)&local_18,'\0',-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))();
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-act",(int *)&local_18,'\0',-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))();
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-off",(int *)&local_18,'\0',-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))();
  }
  piStack_10 = (int *)0x0;
  uVar4 = eastl::fixed_hash_map_unsigned_int64_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cGameplayMarker_8_16_17_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::_fixed_hash_map_unsigned_int64_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cGameplayMarker_8_16_17_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0((int *)0x11c0bde,(ushort *)L"button-generic-hitmask",&piStack_10);
  piVar7 = piStack_10;
  if ((char)uVar4 != '\0') {
    (**(code **)(piVar2[3] + 0x34))();
  }
  piVar11 = (int *)0x2;
  (**(code **)(piVar2[3] + 0x1c))();
  piVar10 = (int *)0x6ec581fd;
  puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0xc))();
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)();
    local_c = puVar5;
  }
  puVar5 = (undefined4 *)local_14[3];
  if (puVar5 < (undefined4 *)local_14[4]) {
    local_14[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = local_c;
      if (local_c != (undefined4 *)0x0) {
        (**(code **)*local_c)();
      }
    }
  }
  else {
    SP::nProcLevelGen::_anonymous_namespace_::RunForestRules(local_14 + 2,puVar5,&piStack_10);
  }
  piStack_10 = (int *)0x2;
  piVar6 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar6);
  if (puVar3 == (uint *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = SP::THROW_AWAY_ITEM_Decide(puVar3);
  }
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    (**(code **)(*piVar2 + 4))();
    unaff_EBX = piVar6;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-norm",(int *)&stack0xffffffe0,'\0',-NAN
                       ,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-hl",(int *)&stack0xffffffe0,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-act",(int *)&stack0xffffffe0,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-off",(int *)&stack0xffffffe0,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-norm",(int *)&stack0xffffffe0,'\0',
                       -NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-hl",(int *)&stack0xffffffe0,'\0',
                       -NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-act",(int *)&stack0xffffffe0,'\0',
                       -NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-off",(int *)&stack0xffffffe0,'\0',
                       -NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))();
  }
  if (piVar7 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))();
  }
  uVar4 = eastl::fixed_hash_map_unsigned_int64_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cGameplayMarker_8_16_17_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::_fixed_hash_map_unsigned_int64_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cGameplayMarker_8_16_17_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0((int *)0x11c0bde,(ushort *)L"button-chckbox-hitmask",&local_18);
  piVar2 = local_18;
  if ((char)uVar4 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x34))();
  }
  piVar9 = (int *)&DAT_00000001;
  (**(code **)(unaff_EBX[3] + 0x1c))();
  piVar8 = (int *)0x6ec581fd;
  piVar6 = (int *)(**(code **)(*unaff_EBX + 0xc))();
  piVar7 = local_14;
  if (piVar6 != local_14) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    local_14 = piVar6;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))();
    }
  }
  puVar5 = (undefined4 *)unaff_EBX[3];
  if (puVar5 < (undefined4 *)unaff_EBX[4]) {
    unaff_EBX[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 2;
      puVar5[1] = local_14;
      if (local_14 != (int *)0x0) {
        (**(code **)*local_14)();
      }
    }
  }
  else {
    SP::nProcLevelGen::_anonymous_namespace_::RunForestRules(unaff_EBX + 2,puVar5,&local_18);
  }
  local_18 = (int *)0x3;
  piVar7 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar7);
  if (puVar3 == (uint *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = SP::THROW_AWAY_ITEM_Decide(puVar3);
  }
  piVar6 = unaff_EDI;
  if (piVar7 != unaff_EDI) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)();
    }
    piVar6 = piVar7;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))();
    }
  }
  piVar7 = (int *)0x0;
  if (unaff_EBP != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*unaff_EBP + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-norm",(int *)&stack0xffffffd8,'\0',-NAN,-NAN)
  ;
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))(0,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-hl",(int *)&stack0xffffffd8,'\0',-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))(2,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-act",(int *)&stack0xffffffd8,'\0',-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))(3,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-off",(int *)&stack0xffffffd8,'\0',-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))(1,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-norm",(int *)&stack0xffffffd8,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))(4,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-hl",(int *)&stack0xffffffd8,'\0',-NAN,-NAN
                      );
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))(6,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-act",(int *)&stack0xffffffd8,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))(7,piVar7);
  }
  iVar13 = 0;
  if (piVar7 != (int *)0x0) {
    iVar13 = 0;
    (**(code **)(*piVar7 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-off",(int *)&stack0xffffffd8,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))(5,iVar13);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  uVar4 = eastl::fixed_hash_map_unsigned_int64_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cGameplayMarker_8_16_17_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0_::_fixed_hash_map_unsigned_int64_spstl::sp_fixed_vector_EA::AutoRefCount_SP::cGameplayMarker_8_16_17_1_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_0((int *)0x11c0bde,(ushort *)L"radiobox-hitmask",(undefined4 *)&stack0xffffffe0
                      );
  if ((char)uVar4 != '\0') {
    (**(code **)(piVar6[3] + 0x34))(0);
  }
  (**(code **)(piVar6[3] + 0x1c))(1);
  piVar7 = (int *)(**(code **)(*piVar6 + 0xc))(0x6ec581fd);
  piVar2 = unaff_EBX;
  if (piVar7 != unaff_EBX) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)();
    }
    piVar2 = piVar7;
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))();
    }
  }
  puVar5 = (undefined4 *)piVar6[3];
  if (puVar5 < (undefined4 *)piVar6[4]) {
    piVar6[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 3;
      puVar5[1] = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
    }
  }
  else {
    SP::nProcLevelGen::_anonymous_namespace_::RunForestRules(piVar6 + 2,puVar5,(undefined4 *)&stack0xffffffe0);
  }
  piVar2 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = SP::THROW_AWAY_ITEM_Decide(puVar3);
  }
  piVar7 = piVar11;
  if (piVar2 != piVar11) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    piVar7 = piVar2;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))();
      piVar7 = piVar2;
    }
  }
  piVar2 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    piVar2 = (int *)0x0;
    (**(code **)(*piVar10 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"text-bakgrnd",(int *)&stack0xffffffd0,'\0',-NAN,-NAN);
  piVar10 = piVar7;
  if (cVar1 != '\0') {
    (**(code **)(piVar7[3] + 0x14))(0,piVar2);
  }
  (**(code **)(piVar7[3] + 0x1c))(2);
  piVar11 = (int *)(**(code **)(*piVar7 + 0xc))(0x6ec581fd);
  piVar7 = piVar6;
  if (piVar11 != piVar6) {
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)();
    }
    piVar7 = piVar11;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  puVar5 = (undefined4 *)piVar6[3];
  if (puVar5 < (undefined4 *)piVar6[4]) {
    piVar6[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 1;
      puVar5[1] = piVar7;
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)();
      }
    }
  }
  else {
    SP::nProcLevelGen::_anonymous_namespace_::RunForestRules(piVar6 + 2,puVar5,(undefined4 *)&stack0xffffffd8);
  }
  piVar11 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x2c,4,"UI/ControlAppearance/ComboBoxDrawable",piVar11);
  if (puVar3 == (uint *)0x0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)FUN_009838a0(puVar3);
  }
  piVar6 = (int *)piVar10[7];
  if (piVar11 != piVar6) {
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)();
    }
    piVar10[7] = (int)piVar11;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
  }
  piVar11 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar8 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-up",(int *)&stack0xffffffc8,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))(1,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb",(int *)&stack0xffffffc8,'\0',-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))(3,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-bkgrnd",(int *)&stack0xffffffc8,'\0',-NAN
                       ,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))(4,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-down",(int *)&stack0xffffffc8,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))(6,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-bkgrnd-opaque",(int *)&stack0xffffffc8,'\0',
                       -NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))(0,piVar11);
  }
  piVar6 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar3 = SP::SetUpCitizenBodyScaleRanges(0x2c,4,"UI/ControlAppearance/ComboBoxDrawable",piVar6);
  if (puVar3 == (uint *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_009838a0(puVar3);
  }
  piVar8 = (int *)piVar10[8];
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)();
    }
    piVar10[8] = (int)piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-left",(int *)&stack0xffffffc8,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))(1,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-hrz",(int *)&stack0xffffffc8,'\0',-NAN,
                       -NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))(3,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-bkgrnd-hrz",(int *)&stack0xffffffc8,'\0',
                       -NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))(4,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-right",(int *)&stack0xffffffc8,'\0',-NAN
                       ,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))(6,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))();
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-bkgrnd-opaque-hrz",(int *)&stack0xffffffc8,'\0'
                       ,-NAN,-NAN);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))(0,piVar6);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))();
  }
  uVar4 = (**(code **)(*piVar9 + 4))();
  if (piVar7 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar7 + 4))();
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}


void __fastcall FUN_00623af0(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_eastl::pair_eastl::hashtable_iterator_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::intrusive_list_EA::Audio::Eapd::InstanceManager::InstanceNode_0_0_bool_::pair_eastl::hashtable_iterator_eastl::pair_EA::Audio::Eapd::Symbol_const_EA::Audio::Eapd::intrusive_list_EA::Audio::Eapd::InstanceManager::InstanceNode_0_0_bool;
  param_1[1] = &PTR_LAB_013fdcc8;
  piVar1 = (int *)param_1[5];
  if (piVar1 != (int *)0x0) {
    param_1[5] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[3];
  if (piVar1 != (int *)0x0) {
    param_1[3] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if ((void *)param_1[4] != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)param_1[4],'\x01');
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar1 + 8))();
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  iVar2 = param_1[7];
  if ((2 < (int)(param_1[9] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


undefined4 * __thiscall FUN_00623bc0(void *this,byte param_1)

{
  FUN_00623af0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __fastcall FUN_00623be0(undefined4 *param_1)

{
  undefined4 *this;
  undefined4 *puVar1;
  void *this_00;
  undefined **ppuVar2;
  
  SP::MAD_Tick(param_1);
  this = param_1 + 1;
  puVar1 = param_1 + 0x2a3a;
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_013fdc38;
  *this = &PTR_LAB_013fdb18;
  param_1[0x83] = &PTR_LAB_013fdae8;
  param_1[0x84] = &PTR_LAB_013fdad4;
  *puVar1 = puVar1;
  param_1[0x2a3b] = puVar1;
  *(undefined1 *)(param_1 + 0x2a3d) = 0;
  SP::LEARN_ABILITIES_Deactivate(this,&PTR_PTR_015215a0);
  this_00 = (void *)SP::cMeshSimplifier::Simplify(0x30,"UI/cSPHoverTitle",0);
  if (this_00 != (void *)0x0) {
    ppuVar2 = (undefined **)SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(this_00,this);
    SP::LEARN_ABILITIES_Deactivate(this,ppuVar2);
    return param_1;
  }
  SP::LEARN_ABILITIES_Deactivate(this,(undefined **)0x0);
  return param_1;
}


undefined4 * __thiscall FUN_00623c70(void *this,byte param_1)

{
  SP::nProcLevelGen::_anonymous_namespace_::sMakeTribeScenario(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}


void FUN_00623c90(wchar_t *param_1,wchar_t *param_2)

{
  int *piVar1;
  wchar_t wVar2;
  void *this;
  wchar_t *pwVar3;
  int iVar4;
  int *piVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  wchar_t *pwVar8;
  wchar_t *pwVar9;
  int unaff_retaddr;
  wchar_t *pwStack_18;
  void *pvStack_14;
  wchar_t *pwStack_10;
  undefined *puStack_c;
  undefined2 *puStack_8;
  undefined4 *puStack_4;
  
  pwVar9 = param_1;
  pwVar7 = (wchar_t *)0x0;
  if ((*(int **)(param_1 + 0x22) == (int *)0x0) ||
     (pvStack_14 = (void *)(**(code **)(**(int **)(param_1 + 0x22) + 0xc))(0x4c058d5),
     pwVar6 = param_2, pvStack_14 == (void *)0x0)) {
    eastl::vector_SP::cSPCreatureAnimal_eastl::sp_vector_allocator_::_vector_SP::cSPCreatureAnimal_eastl::sp_vector_allocator(pwVar9);
    return;
  }
  if (param_2 != (wchar_t *)0x0) {
    param_2 = (wchar_t *)0x0;
    param_1 = (wchar_t *)0x0;
    pwVar8 = pwVar6;
    do {
      wVar2 = *pwVar8;
      pwVar8 = pwVar8 + 1;
    } while (wVar2 != L'\0');
    if ((int)pwVar8 - (int)(pwVar6 + 1) >> 1 != 0) {
      pwStack_18 = pwVar9 + 0xc;
      if (*(int *)(pwVar9 + 0xc) == 0) {
        pwVar9 = (wchar_t *)0x0;
      }
      else {
        pwVar9 = (wchar_t *)(*(int *)(pwVar9 + 0xc) + -4);
      }
LAB_00623d88:
      if (pwStack_18 == (wchar_t *)0x0) {
        pwVar7 = (wchar_t *)0x0;
      }
      else {
        pwVar7 = pwStack_18 + -2;
      }
      if (pwVar9 == pwVar7) goto LAB_00623e33;
      iVar4 = cSPUIPieMenu::disjoin_items((int)pwVar9);
      if ((iVar4 == 1) && (*(int *)(pwVar9 + 0x14) == 0x19)) {
        pwVar7 = (wchar_t *)SP::GiveGift(pwVar9,(ushort *)L"value");
        if (pwVar7 == (wchar_t *)0x0) {
          pwStack_10 = (wchar_t *)&_Src_01667bac;
          puStack_c = &_Src_01667bac;
          puStack_8 = &DAT_01667bae;
          (**(code **)(*(int *)pwVar9 + 8))(&pwStack_10);
          iVar4 = _wcsicmp(pwStack_10,pwVar6);
          if (iVar4 == 0) {
            param_2 = param_1;
            eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&pwStack_10);
            goto LAB_00623e33;
          }
          eastl::copy_backward_chooser_SP::cSPUISpace::cFlashData_SP::cSPUISpace::cFlashData((int *)&pwStack_10);
        }
        else {
          iVar4 = _wcsicmp(pwVar7,pwVar6);
          if (iVar4 == 0) {
            param_2 = param_1;
            goto LAB_00623e33;
          }
        }
        param_1 = (wchar_t *)((int)param_1 + 1);
      }
      if (*(int *)(pwVar9 + 2) == 0) {
        pwVar9 = (wchar_t *)0x0;
      }
      else {
        pwVar9 = (wchar_t *)(*(int *)(pwVar9 + 2) + -4);
      }
      goto LAB_00623d88;
    }
    iVar4 = *(int *)(pwVar9 + 0xc);
    pwVar6 = (wchar_t *)0xffffffff;
    param_2 = (wchar_t *)0xffffffff;
    while( true ) {
      if (iVar4 == 0) {
        pwVar8 = (wchar_t *)0x0;
      }
      else {
        pwVar8 = (wchar_t *)(iVar4 + -4);
      }
      if (pwVar9 == (wchar_t *)0xffffffe8) {
        pwVar3 = (wchar_t *)0x0;
      }
      else {
        pwVar3 = pwVar9 + 10;
      }
      if (pwVar8 == pwVar3) break;
      if (pwVar6 != (wchar_t *)0xffffffff) goto LAB_00623e33;
      iVar4 = cSPUIPieMenu::disjoin_items((int)pwVar8);
      if (iVar4 == 1) {
        iVar4 = SP::GiveGift(pwVar8,(ushort *)L"selected");
        if (iVar4 != 0) {
          param_2 = pwVar7;
        }
        pwVar7 = (wchar_t *)((int)pwVar7 + 1);
        pwVar6 = param_2;
      }
      iVar4 = *(int *)(pwVar8 + 2);
    }
    if (pwVar6 == (wchar_t *)0xffffffff) {
      param_2 = (wchar_t *)0x0;
    }
LAB_00623e33:
    this = pvStack_14;
    piVar1 = (int *)((int)pvStack_14 + 4);
    (**(code **)(*(int *)((int)pvStack_14 + 4) + 0xcc))(&param_1);
    piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))(&pwStack_18);
    if (puStack_4 != (undefined4 *)*piVar5) {
      do {
        if (((puStack_4 + -1 != (int *)0x0) &&
            (iVar4 = (**(code **)(puStack_4[-1] + 0xc))(0x4c058cf), iVar4 != 0)) &&
           (unaff_retaddr == *(int *)(iVar4 + 0x888))) {
          FUN_0081bef0(this,0,iVar4);
          return;
        }
        puStack_4 = (undefined4 *)*puStack_4;
        piVar5 = (int *)(**(code **)(*piVar1 + 0xd0))(&stack0xffffffe4);
      } while (puStack_4 != (undefined4 *)*piVar5);
    }
  }
  return;
}


void __fastcall FUN_00625bf0(int param_1)

{
  float10 fVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar2 = (float10)1.4426950408889634 *
          ((float10)*(float *)(param_1 + 0x98) / (float10)_DAT_01521884) * (float10)-0.30103;
  fVar1 = ROUND(fVar2);
  fVar2 = (float10)f2xm1(fVar2 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  fVar4 = (float)fVar1;
  *(float *)(param_1 + 0x108) = *(float *)(param_1 + 0xa8) * fVar4;
  *(float *)(param_1 + 0x10c) = *(float *)(param_1 + 0xac) * fVar4;
  *(float *)(param_1 + 0x110) = *(float *)(param_1 + 0xb0) * fVar4;
  if (SQRT(*(float *)(param_1 + 0x108) * *(float *)(param_1 + 0x108) +
           *(float *)(param_1 + 0x10c) * *(float *)(param_1 + 0x10c) +
           *(float *)(param_1 + 0x110) * *(float *)(param_1 + 0x110)) < 0.01) {
    *(undefined4 *)(param_1 + 0x108) = DAT_015f65fc;
    *(undefined4 *)(param_1 + 0x10c) = DAT_015f6600;
    *(undefined4 *)(param_1 + 0x110) = DAT_015f6604;
  }
  fVar4 = *(float *)(param_1 + 0xdc) - *(float *)(param_1 + 0x9c);
  fVar5 = *(float *)(param_1 + 0xe0) - *(float *)(param_1 + 0xa0);
  fVar6 = *(float *)(param_1 + 0xe4) - *(float *)(param_1 + 0xa4);
  if (0.01 < SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)) {
    fVar3 = 1.0 / _DAT_01521880;
    fVar7 = DAT_0152187c * *(float *)(param_1 + 0x98);
    fVar6 = fVar6 * fVar3 - *(float *)(param_1 + 0x110);
    fVar4 = fVar3 * fVar4 - *(float *)(param_1 + 0x108);
    fVar5 = fVar5 * fVar3 - *(float *)(param_1 + 0x10c);
    fVar3 = fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4;
    if (fVar7 * fVar7 < fVar3) {
      fVar7 = fVar7 / SQRT(fVar3);
      fVar4 = fVar4 * fVar7;
      fVar5 = fVar5 * fVar7;
      fVar6 = fVar7 * fVar6;
    }
    *(float *)(param_1 + 0x108) = fVar4 + *(float *)(param_1 + 0x108);
    *(float *)(param_1 + 0x10c) = fVar5 + *(float *)(param_1 + 0x10c);
    *(float *)(param_1 + 0x110) = fVar6 + *(float *)(param_1 + 0x110);
  }
  fVar4 = *(float *)(param_1 + 0x98);
  *(float *)(param_1 + 0xfc) = *(float *)(param_1 + 0x9c) + fVar4 * *(float *)(param_1 + 0x108);
  *(float *)(param_1 + 0x100) = *(float *)(param_1 + 0xa0) + *(float *)(param_1 + 0x10c) * fVar4;
  *(float *)(param_1 + 0x104) = *(float *)(param_1 + 0xa4) + *(float *)(param_1 + 0x110) * fVar4;
  return;
}


void __fastcall FUN_00625e70(int param_1)

{
  float *pfVar1;
  float fVar2;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  undefined4 local_18;
  undefined4 local_14;
  float local_10 [4];
  
  local_24 = *(float *)(param_1 + 0xec) - *(float *)(param_1 + 0x100);
  fVar2 = *(float *)(param_1 + 0xf0) - *(float *)(param_1 + 0x104);
  local_28 = *(float *)(param_1 + 0xe8) - *(float *)(param_1 + 0xfc);
  local_1c = DAT_015f66f8;
  local_18 = DAT_015f66fc;
  local_14 = DAT_015f6700;
  local_20 = 1.0 / SQRT(local_28 * local_28 + fVar2 * fVar2 + local_24 * local_24);
  local_28 = local_20 * local_28;
  local_24 = local_20 * local_24;
  local_20 = local_20 * fVar2;
  pfVar1 = eastl::vector_SP::cLaneInfo_eastl::sp_vector_allocator_::push_back(local_10,&local_28,&local_1c);
  *(float *)(param_1 + 0x114) = *pfVar1;
  *(float *)(param_1 + 0x118) = pfVar1[1];
  *(float *)(param_1 + 0x11c) = pfVar1[2];
  *(float *)(param_1 + 0x120) = pfVar1[3];
  return;
}


