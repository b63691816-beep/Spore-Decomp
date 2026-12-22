// [PDB] SP::cInterCityRoad::GetColor1 - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::GetColor1 - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cInterCityRoad *; void)
uint __thiscall __thiscall SP::cInterCityRoad::GetColor1(void *this,int *param_1)

{
  int iVar1;
  void *this_00;
  int *piVar2;
  void **ppvVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  undefined4 *puVar12;
  void **ppvVar13;
  undefined4 uStack_820;
  uint uStack_81c;
  int *piStack_818;
  int *piStack_814;
  int *piStack_808;
  int local_800;
  void *pvStack_7fc;
  int *piStack_7f8;
  uint local_7e8;
  void *local_7e4;
  uint uStack_7e0;
  int *local_7dc;
  undefined1 *local_7d8;
  int *local_7d4;
  int *piStack_7cc;
  int iStack_7c4;
  undefined1 auStack_7c0 [28];
  int aiStack_7a4 [2];
  void *pvStack_79c;
  undefined4 uStack_798;
  undefined4 uStack_794;
  undefined4 uStack_790;
  undefined4 auStack_78c [8];
  undefined4 uStack_76c;
  undefined4 auStack_75c [8];
  void **ppvStack_73c;
  void **ppvStack_738;
  void **ppvStack_734;
  void **ppvStack_72c;
  void *apvStack_724 [448];
  void *apvStack_24 [2];
  undefined4 uStack_1c;
  int iStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120fe4d;
  pvStack_c = ExceptionList;
  local_7dc = *(int **)((int)this + 0x200);
  local_7e8 = (int)local_7dc >> 0x1f;
  local_7d8 = (undefined1 *)0x469a3f7;
  local_7d4 = (int *)DAT_01535f60;
  local_800 = 0;
  piStack_814 = (int *)0x0;
  piStack_818 = (int *)&DAT_00000001;
  uStack_81c = 6;
  uStack_820 = 2;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  local_7e4 = this;
  uVar4 = (**(code **)(*param_1 + 0x34))(&local_7dc,&local_800);
  if ((char)uVar4 == '\0') {
    uStack_1c = 0xffffffff;
    if (piStack_818 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_818 + 8))();
    }
    uVar4 = uVar4 & 0xffffff00;
  }
  else {
    piVar5 = (int *)(**(code **)(*piStack_818 + 0x18))();
    uStack_81c = 0;
    FUN_0093aa70(piVar5,&uStack_81c,1,0);
    local_7dc = &iStack_7c4;
    local_7d4 = aiStack_7a4;
    ppvStack_73c = apvStack_724;
    local_7d8 = auStack_7c0;
    ppvStack_734 = apvStack_24;
    iStack_7c4 = 0x2000b;
    uStack_1c = CONCAT31(uStack_1c._1_3_,2);
    piStack_7cc = local_7dc;
    ppvStack_738 = ppvStack_73c;
    ppvStack_72c = ppvStack_73c;
    piStack_7f8 = (int *)FUN_0067dd60();
    piStack_808 = *(int **)((int)this + 0x178);
    iVar9 = *piStack_808;
    if (iVar9 == 0) {
      piStack_808 = piStack_808 + 1;
      iVar9 = *piStack_808;
      while (iVar9 == 0) {
        piStack_808 = piStack_808 + 1;
        iVar9 = *piStack_808;
      }
      iVar9 = *piStack_808;
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x178) + *(int *)((int)this + 0x17c) * 4);
    piVar2 = piStack_808;
    while (iVar9 != iVar1) {
      if (*(int *)(iVar9 + 0x20) == 0) {
        uStack_81c = *(uint *)(iVar9 + 0x1c);
        FUN_0093aa70(piVar5,&uStack_81c,1,0);
        uStack_820._0_1_ = *(undefined1 *)(iVar9 + 4);
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar5,&uStack_820,1);
        uStack_820 = CONCAT31(uStack_820._1_3_,
                              (char)(*(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2));
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(piVar5,&uStack_820,1);
        iVar11 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
        iVar7 = 0;
        if (0 < iVar11) {
          do {
            if (*(int *)(*(int *)(iVar9 + 0x24) + iVar7 * 4) == 0) {
              uStack_81c = 0xffffffff;
              FUN_0093aa70(piVar5,&uStack_81c,1,0);
              uStack_81c = 0xffffffff;
            }
            else {
              (**(code **)(*piStack_7f8 + 0x2c))
                        (&local_7e8,*(undefined4 *)(*(int *)(iVar9 + 0x24) + iVar7 * 4));
              uStack_81c = local_7e8;
              FUN_0093aa70(piVar5,&uStack_81c,1,0);
              uStack_81c = uStack_7e0;
            }
            FUN_0093aa70(piVar5,&uStack_81c,1,0);
            iVar7 = iVar7 + 1;
          } while (iVar7 < iVar11);
        }
        if (*(char *)(iVar9 + 4) != '\0') {
          iVar11 = 0;
          iVar7 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
          if (0 < iVar7) {
            do {
              FUN_011ee6b0(*(void **)(iVar9 + 8),iVar11,0);
              iVar11 = iVar11 + 1;
            } while (iVar11 < iVar7);
          }
        }
        uStack_81c = 0;
        piStack_808 = piVar2;
        this = pvStack_7fc;
        if (*(char *)(iVar9 + 4) != '\0') {
          puVar8 = (undefined4 *)(iVar9 + 8);
          do {
            this_00 = (void *)*puVar8;
            puVar6 = FUN_0070e480(this_00,auStack_75c);
            uStack_76c = 0;
            pvStack_79c = this_00;
            uStack_798 = 0;
            uStack_794 = 0;
            uStack_790 = 0;
            aiStack_7a4[0] = 0x2000b;
            aiStack_7a4[1] = *puVar8;
            puVar12 = auStack_78c;
            /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
            uStack_1c._0_1_ = 4;
            if (ppvStack_738 < ppvStack_734) {
              ppvStack_738 = ppvStack_738 + 0xe;
              if (ppvVar13 != (void **)0x0) {
                piVar10 = aiStack_7a4;
                for (iVar7 = 0xe; iVar7 != 0; iVar7 = iVar7 + -1) {
                  *ppvVar13 = (void *)*piVar10;
                  piVar10 = piVar10 + 1;
                  ppvVar13 = ppvVar13 + 1;
                }
              }
            }
            else {
              eastl::DequeBase_EA::AutoRefCount_SP::cVehicle_eastl::allocator_64_::DoFreeSubarrays(&ppvStack_73c,ppvStack_738,aiStack_7a4);
            }
            uStack_1c._0_1_ = 3;
            _eh_vector_destructor_iterator_(auStack_78c,8,4,anonymous_namespace_::ParsePaintUnsigned);
            uStack_1c = CONCAT31(uStack_1c._1_3_,2);
            _eh_vector_destructor_iterator_(auStack_75c,8,4,anonymous_namespace_::ParsePaintUnsigned);
            uStack_81c = uStack_81c + 1;
            puVar8 = puVar8 + 1;
            this = pvStack_7fc;
          } while ((int)uStack_81c < (int)(uint)*(byte *)(iVar9 + 4));
        }
      }
      iVar9 = *(int *)(iVar9 + 0x4c);
      while (iVar9 == 0) {
        piVar2 = piStack_808 + 1;
        piStack_808 = piStack_808 + 1;
        iVar9 = *piVar2;
        piVar2 = piStack_808;
      }
    }
    FUN_0093aa70(piVar5,(uint *)&stack0xfffff7f0,1,0);
    (**(code **)(*piStack_818 + 0x24))();
    piStack_814 = (int *)0x0;
    uStack_1c = CONCAT31(uStack_1c._1_3_,5);
    FUN_006c24b0(&piStack_814,(undefined4 *)0x0,(int *)ppvStack_73c,
                 ((int)ppvStack_738 - (int)ppvStack_73c) / 0x38,local_7dc,
                 (int *)((int)local_7d8 - (int)local_7dc >> 2));
    iVar9 = DAT_01535f64;
    local_800 = *(int *)((int)this + 0x200) >> 0x1f;
    piStack_814[2] = *(int *)((int)this + 0x200);
    piStack_814[3] = 0x2f4e681b;
    piStack_814[4] = iVar9;
    SP::cCityWalls::UpdateDome(2,(int)piStack_814);
    SP::cCivilization::NoteCitySpecialtyChange(piStack_814,iStack_14,'\0');
    piVar2 = *(int **)((int)this + 0x178);
    iVar9 = *piVar2;
    piVar5 = piVar2;
    if (iVar9 == 0) {
      piVar5 = piVar2 + 1;
      iVar9 = piVar2[1];
      while (iVar9 == 0) {
        piVar5 = piVar5 + 1;
        iVar9 = *piVar5;
      }
      iVar9 = *piVar5;
    }
    iVar1 = piVar2[*(int *)((int)this + 0x17c)];
    while (iVar9 != iVar1) {
      if (*(int *)(iVar9 + 0x20) == 0) {
        iVar11 = 0;
        iVar7 = *(int *)(iVar9 + 0x28) - *(int *)(iVar9 + 0x24) >> 2;
        if (0 < iVar7) {
          do {
            piVar2 = *(int **)(*(int *)(iVar9 + 0x24) + iVar11 * 4);
            if (piVar2 != (int *)0x0) {
              FUN_011ee6b0(*(void **)(iVar9 + 8),iVar11,*piVar2);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iVar7);
        }
      }
      iVar9 = *(int *)(iVar9 + 0x4c);
      while (iVar9 == 0) {
        piVar2 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar9 = *piVar2;
      }
    }
    uStack_1c._1_3_ = (undefined3)((uint)uStack_1c >> 8);
    uStack_1c._0_1_ = 2;
    if (piStack_814 != (int *)0x0) {
      (**(code **)(*piStack_814 + 4))();
    }
    ppvVar3 = ppvStack_738;
    uStack_1c = CONCAT31(uStack_1c._1_3_,6);
    for (ppvVar13 = ppvStack_73c; ppvVar13 < ppvVar3; ppvVar13 = ppvVar13 + 0xe) {
      _eh_vector_destructor_iterator_(ppvVar13 + 6,8,4,anonymous_namespace_::ParsePaintUnsigned);
    }
    if ((ppvStack_73c != (void **)0x0) && (ppvStack_73c != ppvStack_72c)) {
      SP::cMeshSimplifier::Simplify((int)ppvStack_73c);
    }
    piVar5 = local_7dc;
    if ((local_7dc != (int *)0x0) && (local_7dc != piStack_7cc)) {
      piVar5 = (int *)SP::cMeshSimplifier::Simplify((int)local_7dc);
    }
    uStack_1c = 0xffffffff;
    if (piStack_818 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piStack_818 + 8))();
    }
    uVar4 = CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
  ExceptionList = apvStack_24[0];
  return uVar4;
}

// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
void __thiscall __thiscall SP::cInterCityRoad::MakePathData(void *this,uint param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar3 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01214258;
  local_c = ExceptionList;
  piVar2 = *(int **)((int)this + 4);
  uVar4 = (int)piVar2 - *(int *)this >> 2;
  if (uVar4 < param_1) {
    param_1 = 0;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cInteractableObject::InitType(this,piVar2,(void *)(uVar3 - uVar4),(int *)&param_1);
    ExceptionList = local_c;
    return;
  }
  piVar1 = (int *)(*(int *)this + param_1 * 4);
  ExceptionList = &local_c;
  piVar5 = (int *)SP::cSPCreatureCitizen::Init(piVar2,piVar2,piVar1);
  FUN_0070f520(piVar5,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
void __thiscall SP::cInterCityRoad::MakePathData(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar3 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[8];
        if ((1 < piVar3[2] - iVar1) && (iVar1 != 0)) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        SP::cMeshSimplifier::Simplify((int)piVar3);
        piVar3 = piVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
int __thiscall __thiscall SP::cInterCityRoad::MakePathData(void *this,int param_1,int param_2,int *param_3,int *param_4)

{
  int iVar1;
  LPCRITICAL_SECTION this_00;
  int iVar2;
  uint local_13c;
  uint local_138;
  LPCRITICAL_SECTION local_134;
  uint local_130;
  int local_12c;
  uint local_128;
  undefined1 *local_124;
  undefined1 *local_120;
  void **local_11c;
  undefined4 local_110;
  undefined1 local_10c [256];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120feb6;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 600);
  ExceptionList = &local_c;
  local_134 = this_00;
  FUN_009221b0(this_00,(uint *)&DAT_0140c860);
  local_124 = local_10c;
  local_11c = &local_c;
  local_110 = 0;
  local_4 = 1;
  local_120 = local_124;
  local_12c = FUN_00710790(this,param_1,param_2,&local_124,param_4);
  local_13c = (int)local_120 - (int)local_124 >> 4;
  FUN_0093aa70(param_3,&local_13c,1,0);
  iVar1 = (int)local_120 - (int)local_124 >> 4;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      local_13c = *(uint *)(local_124 + iVar2);
      FUN_0093aa70(param_3,&local_13c,1,0);
      local_128 = (uint)*(ushort *)(local_124 + iVar2 + 4);
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_3,(undefined2 *)&local_128,1,0);
      local_130 = *(uint *)(local_124 + iVar2 + 8);
      FUN_0093aa70(param_3,&local_130,1,0);
      local_138 = *(uint *)(local_124 + iVar2 + 0xc);
      FUN_0093aa70(param_3,&local_138,1,0);
      iVar2 = iVar2 + 0x10;
      iVar1 = iVar1 + -1;
      this_00 = local_134;
    } while (iVar1 != 0);
  }
  if ((local_124 != (undefined1 *)0x0) && (*(int *)(local_124 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_124);
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction(this_00);
  ExceptionList = local_c;
  return local_12c;
}

// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
// [PDB] SP::cInterCityRoad::MakePathData - see headers/SP/cInterCityRoad.h
// [PDB] authentic signature: thiscall void (this: SP::cInterCityRoad *; void)
int __thiscall __thiscall SP::cInterCityRoad::MakePathData(void *this,int param_1,int param_2,void *param_3,int *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  int local_13c;
  undefined4 local_130;
  undefined4 local_12c;
  undefined4 local_128;
  undefined1 *local_124;
  undefined1 *local_120;
  void **local_11c;
  undefined4 local_110;
  undefined1 local_10c [256];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120feb6;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 600),(uint *)&DAT_0140c860);
  local_124 = local_10c;
  local_11c = &local_c;
  local_110 = 0;
  local_4 = 1;
  local_120 = local_124;
  iVar2 = FUN_00710790(this,param_1,param_2,&local_124,param_4);
  local_13c = (int)local_120 - (int)local_124 >> 4;
  puVar3 = local_124;
  if (0 < local_13c) {
    iVar4 = 0;
    do {
      local_130 = *(undefined4 *)(puVar3 + iVar4 + 0xc);
      local_128 = *(undefined4 *)(puVar3 + iVar4 + 8);
      puVar1 = *(undefined4 **)((int)param_3 + 4);
      local_12c = 0x2f4e681b;
      if (puVar1 < *(undefined4 **)((int)param_3 + 8)) {
        *(undefined4 **)((int)param_3 + 4) = puVar1 + 3;
        if (puVar1 != (undefined4 *)0x0) {
          *puVar1 = local_130;
          puVar1[1] = 0x2f4e681b;
          puVar1[2] = local_128;
          puVar3 = local_124;
        }
      }
      else {
        FUN_004e3e10(param_3,puVar1,&local_130);
        puVar3 = local_124;
      }
      iVar4 = iVar4 + 0x10;
      local_13c = local_13c + -1;
    } while (local_13c != 0);
  }
  if ((puVar3 != (undefined1 *)0x0) && (*(int *)(puVar3 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify((int)puVar3);
  }
  local_4 = 0xffffffff;
  SP::cGenesisDeviceToolStrategy::DoToolAction((LPCRITICAL_SECTION)((int)this + 600));
  ExceptionList = local_c;
  return iVar2;
}

