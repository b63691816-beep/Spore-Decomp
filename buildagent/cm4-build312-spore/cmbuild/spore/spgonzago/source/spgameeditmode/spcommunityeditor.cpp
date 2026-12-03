





// [PDB] EA::AutoRefCount<SP::cSPEditorSellBackRollover>::~AutoRefCount<SP::cSPEditorSellBackRollover> - see headers/EA/AutoRefCount_SP__cSPEditorSellBackRollover_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPEditorSellBackRollover> *; void)
// [PDB] EA::AutoRefCount<SP::cSPEditorSellBackRollover>::~AutoRefCount<SP::cSPEditorSellBackRollover> - see headers/EA/AutoRefCount_SP__cSPEditorSellBackRollover_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPEditorSellBackRollover> *; void)
void __fastcall EA::AutoRefCount_SP::cSPEditorSellBackRollover_::_AutoRefCount_SP::cSPEditorSellBackRollover(EA::AutoRefCount<SP::cSPEditorSellBackRollover> *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 0x10b) {
    (**(code **)*puVar3)(0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (iVar2 != param_1[4])) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}


// [PDB] EA::AutoRefCount<cSPUIRolloverCivCityHall>::~AutoRefCount<cSPUIRolloverCivCityHall> - see headers/EA/AutoRefCount_cSPUIRolloverCivCityHall_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<cSPUIRolloverCivCityHall> *; void)
// [PDB] EA::AutoRefCount<cSPUIRolloverCivCityHall>::~AutoRefCount<cSPUIRolloverCivCityHall> - see headers/EA/AutoRefCount_cSPUIRolloverCivCityHall_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<cSPUIRolloverCivCityHall> *; void)
undefined4 * __thiscall EA::AutoRefCount_cSPUIRolloverCivCityHall_::_AutoRefCount_cSPUIRolloverCivCityHall(void *this,byte param_1)

{
  int *piVar1;
  
  *(undefined ***)this = &PTR_EA::Audio::Eapd::table_setup;
  piVar1 = *(int **)((int)this + 0x418);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x418) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  if (*(int **)((int)this + 0x418) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x418) + 8))();
  }
  FUN_0080b8f0((int *)((int)this + 0x1c4));
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] EA::AutoRefCount<cSPUIRolloverCivCityHall>::operator cSPUIRolloverCivCityHall * - see headers/EA/AutoRefCount_cSPUIRolloverCivCityHall_.h
// [PDB] authentic signature: thiscall cSPUIRolloverCivCityHall * (this: const EA::AutoRefCount<cSPUIRolloverCivCityHall> *; void)
// [PDB] EA::AutoRefCount<cSPUIRolloverCivCityHall>::operator cSPUIRolloverCivCityHall * - see headers/EA/AutoRefCount_cSPUIRolloverCivCityHall_.h
// [PDB] authentic signature: thiscall cSPUIRolloverCivCityHall * (this: const EA::AutoRefCount<cSPUIRolloverCivCityHall> *; void)
cSPUIRolloverCivCityHall * __fastcall EA::AutoRefCount_cSPUIRolloverCivCityHall_::operator_cSPUIRolloverCivCityHall(const EA::AutoRefCount<cSPUIRolloverCivCityHall> *param_1)

{
  undefined4 *puVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::table_setup;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = param_1 + 9;
  param_1[7] = puVar1;
  param_1[4] = puVar1;
  param_1[3] = puVar1;
  param_1[5] = param_1 + 0x14e5;
  return;
}


// [PDB] EA::AutoRefCount<SP::cSPEditorNaming>::operator= - see headers/EA/AutoRefCount_SP__cSPEditorNaming_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPEditorNaming> * (this: EA::AutoRefCount<SP::cSPEditorNaming> *; SP::cSPEditorNaming *)
// [PDB] EA::AutoRefCount<SP::cSPEditorNaming>::operator= - see headers/EA/AutoRefCount_SP__cSPEditorNaming_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPEditorNaming> * (this: EA::AutoRefCount<SP::cSPEditorNaming> *; SP::cSPEditorNaming *)
int EA::AutoRefCount_SP::cSPEditorNaming_::operator(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x34,&DAT_013f6b3c,0);
  }
  FUN_0080b970(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


// [PDB] EA::AutoRefCount<SP::cSPEditorColorPicker>::AutoRefCount<SP::cSPEditorColorPicker> - see headers/EA/AutoRefCount_SP__cSPEditorColorPicker_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPEditorColorPicker> *; void)
// [PDB] EA::AutoRefCount<SP::cSPEditorColorPicker>::AutoRefCount<SP::cSPEditorColorPicker> - see headers/EA/AutoRefCount_SP__cSPEditorColorPicker_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cSPEditorColorPicker> *; void)
void __thiscall EA::AutoRefCount_SP::cSPEditorColorPicker_::AutoRefCount_SP::cSPEditorColorPicker(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0080af90(puVar1,(int)(puVar1 + -0xd));
    }
    FUN_0080b2d0((int)param_1,*(int *)((int)this + 4) + -0x34,*(int *)((int)this + 4));
    SP::cCommunityEditor::SetCameraTargetAnchorPosition(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x34;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0080bb52;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 0x34,&DAT_013f6b3c,0);
LAB_0080bb52:
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_0080b290((int)puVar1,(int)param_1,local_8);
  SP::cSPEmpireEconomy::CanAffordWithReason(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_0080af90(this_00,(int)param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_0080b290((int)param_1,(int)puVar1,(void *)((int)this_00 + 0x34));
  SP::cSPEmpireEconomy::CanAffordWithReason(param_1,puVar1,(int)this_00 + 0x34);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x34 + (int)local_8);
  return;
}


// [PDB] EA::AutoRefCount<SP::cSPPalette>::operator= - see headers/EA/AutoRefCount_SP__cSPPalette_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPPalette> * (this: EA::AutoRefCount<SP::cSPPalette> *; SP::cSPPalette *)
// [PDB] EA::AutoRefCount<SP::cSPPalette>::operator= - see headers/EA/AutoRefCount_SP__cSPPalette_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPPalette> * (this: EA::AutoRefCount<SP::cSPPalette> *; SP::cSPPalette *)
void __thiscall EA::AutoRefCount_SP::cSPPalette_::operator(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = *(undefined4 **)this;
  uVar2 = ((int)param_2 - (int)param_1) / 0x34;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar4) / 0x34) < uVar2) {
    param_2 = (undefined4 *)EA::AutoRefCount_SP::cSPEditorNaming_::operator(uVar2,(int)param_1,(int)param_2);
    puVar4 = *(undefined4 **)((int)this + 4);
    for (puVar5 = *(undefined4 **)this; puVar5 < puVar4; puVar5 = puVar5 + 0xd) {
      (**(code **)*puVar5)(0);
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_2 + uVar2 * 0xd;
    *(undefined4 **)((int)this + 8) = param_2 + uVar2 * 0xd;
    *(undefined4 **)this = param_2;
    return;
  }
  uVar3 = (*(int *)((int)this + 4) - (int)puVar4) / 0x34;
  if (uVar3 < uVar2) {
    FUN_0080b340(param_1,param_1 + uVar3 * 0xd,puVar4);
    FUN_0080b970((int *)&param_2,(int)(param_1 + uVar3 * 0xd),(int)param_2,*(int *)((int)this + 4));
    *(undefined4 **)((int)this + 4) = param_2;
    return;
  }
  puVar4 = FUN_0080b340(param_1,param_2,puVar4);
  SP::cSPEmpireEconomy::CanAffordWithReason(puVar4,*(undefined4 **)((int)this + 4));
  *(undefined4 **)((int)this + 4) = puVar4;
  return;
}


// [PDB] EA::AutoRefCount<SP::cSPUIBlockingWin>::operator= - see headers/EA/AutoRefCount_SP__cSPUIBlockingWin_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPUIBlockingWin> * (this: EA::AutoRefCount<SP::cSPUIBlockingWin> *; SP::cSPUIBlockingWin *)
// [PDB] EA::AutoRefCount<SP::cSPUIBlockingWin>::operator= - see headers/EA/AutoRefCount_SP__cSPUIBlockingWin_.h
// [PDB] authentic signature: thiscall EA::AutoRefCount<SP::cSPUIBlockingWin> * (this: EA::AutoRefCount<SP::cSPUIBlockingWin> *; SP::cSPUIBlockingWin *)
undefined4 * __thiscall EA::AutoRefCount_SP::cSPUIBlockingWin_::operator(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = FUN_0080b340(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0xd) {
    (**(code **)*puVar2)(0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x4ec4ec4f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 4) - (iVar3 >> 0x1f)) * 0x34;
  return param_1;
}


// [PDB] EA::Messaging::MessageBasic<2>::GetUint32 - see headers/EA/Messaging/MessageBasic_2_.h
// [PDB] authentic signature: thiscall unsigned int (this: const EA::Messaging::MessageBasic<2> *; unsigned int)
// [PDB] EA::Messaging::MessageBasic<2>::GetUint32 - see headers/EA/Messaging/MessageBasic_2_.h
// [PDB] authentic signature: thiscall unsigned int (this: const EA::Messaging::MessageBasic<2> *; unsigned int)
unsigned int __thiscall EA::Messaging::MessageBasic_2_::GetUint32(const EA::Messaging::MessageBasic<2> *this, unsigned int param_1)

{
  short *psVar1;
  float fVar2;
  short sVar3;
  int *piVar4;
  short *psVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iStack_58;
  float fStack_54;
  undefined1 *puStack_4c;
  int iStack_48;
  int *local_44;
  int *local_40;
  int local_2c [10];
  float fStack_4;
  
  local_44 = local_2c;
  iVar8 = *(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4);
  iVar10 = iVar8 >> 0x1f;
  uVar11 = 0;
  local_40 = local_44;
  if (iVar8 / 0x34 + iVar10 != iVar10) {
    iVar10 = 0;
    do {
      piVar6 = *(int **)(*(int *)((int)this + 0x1c4) + 0x2c + iVar10);
      iVar8 = *(int *)((int)this + 0x1c4) + iVar10;
      piVar4 = local_40;
      if (piVar6 != (int *)0x0) {
        if ((*(uint *)(iVar8 + 0x30) >> 10 & 1) == 0) {
LAB_0080bde4:
          piVar4 = local_40;
          if ((*(uint *)(iVar8 + 0x30) >> 8 & 1) == 0) {
            iStack_58 = *(int *)((int)this + 0x1c4) + iVar10;
            if (local_40 < &stack0x00000000) {
              piVar4 = local_40 + 1;
              if (local_40 != (int *)0x0) {
                *local_40 = iStack_58;
              }
            }
            else {
              SP::cCreatureCamera::KeepCameraAboveGround(&local_44,local_40,&iStack_58);
              piVar4 = local_40;
            }
          }
        }
        else {
          psVar5 = (short *)(**(code **)(*piVar6 + 0x3c))();
          piVar4 = local_40;
          if (psVar5 != (short *)0x0) {
            psVar1 = psVar5 + 1;
            do {
              sVar3 = *psVar5;
              psVar5 = psVar5 + 1;
            } while (sVar3 != 0);
            if ((int)psVar5 - (int)psVar1 >> 1 != 0) goto LAB_0080bde4;
          }
        }
      }
      local_40 = piVar4;
      uVar11 = uVar11 + 1;
      iVar10 = iVar10 + 0x34;
    } while (uVar11 < (uint)((*(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4)) / 0x34));
  }
  piVar6 = FUN_008105b0(*(void **)((int)this + 0x418),0x79830aa,'\x01');
  *(undefined4 *)((int)this + 0x428) = param_1;
  (**(code **)(*piVar6 + 0x74))(param_1,*(undefined4 *)((int)this + 0x424));
  iVar8 = iStack_48 - (int)puStack_4c >> 2;
  iVar9 = 0;
  iVar10 = iVar8;
  if (0 < iVar8) {
    do {
      iVar10 = iVar9;
      if ((*(uint *)(*(int *)(puStack_4c + iVar9 * 4) + 0x30) >> 3 & 1) != 0) break;
      iVar9 = iVar9 + 1;
      iVar10 = iVar8;
    } while (iVar9 < iVar8);
  }
  iVar8 = 0;
  fStack_4 = 0.0;
  if (0 < iVar10) {
    do {
      piVar6 = *(int **)(*(int *)(puStack_4c + iVar8 * 4) + 0x2c);
      pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))();
      fVar2 = *pfVar7;
      fStack_54 = pfVar7[2];
      (**(code **)(*piVar6 + 0x70))(fStack_4,pfVar7[1]);
      fStack_4 = (fStack_54 - fVar2) + fStack_4;
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar10);
  }
  fStack_4 = *(float *)((int)this + 0x428);
  iVar8 = iStack_48 - (int)puStack_4c >> 2;
  while (iVar8 = iVar8 + -1, iVar10 <= iVar8) {
    piVar6 = *(int **)(*(int *)(puStack_4c + iVar8 * 4) + 0x2c);
    pfVar7 = (float *)(**(code **)(*piVar6 + 0x38))();
    fStack_4 = fStack_4 - (pfVar7[2] - *pfVar7);
    (**(code **)(*piVar6 + 0x70))(fStack_4,pfVar7[1]);
  }
  if ((puStack_4c != (undefined1 *)0x0) && (puStack_4c != &stack0x00000000)) {
    SP::cMeshSimplifier::Simplify((int)puStack_4c);
  }
  return;
}


// [PDB] EA::COM::interface_cast<SP::cTribeTool *,SP::cSpatialObject>
// [PDB] authentic signature: near_c SP::cTribeTool * (const SP::cSpatialObject *)
// [PDB] EA::COM::interface_cast<SP::cTribeTool *,SP::cSpatialObject>
// [PDB] authentic signature: near_c SP::cTribeTool * (const SP::cSpatialObject *)
bool __thiscall EA::COM::interface_cast_SP::cTribeTool_SP::cSpatialObject(void *this,float param_1)

{
  float fVar1;
  short sVar2;
  uint uVar3;
  short *psVar4;
  float *pfVar5;
  short *psVar6;
  int **ppiVar7;
  int *piVar8;
  int iVar9;
  int **ppiVar10;
  int iVar11;
  int *piVar12;
  uint uVar13;
  float local_ac;
  int *piStack_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  float fStack_98;
  float fStack_94;
  int **ppiStack_90;
  float fStack_8c;
  int **local_88;
  int **local_84;
  int **local_80;
  int **local_78;
  int *local_70 [9];
  undefined1 *puStack_4c;
  int *local_44;
  int *local_40;
  int local_2c [11];
  
  local_40 = local_2c;
  iVar9 = *(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4);
  iVar11 = iVar9 >> 0x1f;
  uVar13 = 0;
  local_44 = local_2c;
  if (iVar9 / 0x34 + iVar11 != iVar11) {
    iVar11 = 0;
    do {
      piVar12 = *(int **)(*(int *)((int)this + 0x1c4) + 0x2c + iVar11);
      iVar9 = *(int *)((int)this + 0x1c4) + iVar11;
      if (piVar12 != (int *)0x0) {
        if ((*(uint *)(iVar9 + 0x30) >> 10 & 1) == 0) {
LAB_0080c054:
          piVar12 = local_40;
          if ((*(uint *)(iVar9 + 0x30) >> 8 & 1) == 0) {
            piStack_a8 = (int *)(*(int *)((int)this + 0x1c4) + iVar11);
            if (local_40 < &stack0x00000000) {
              local_40 = local_40 + 1;
              if (piVar12 != (int *)0x0) {
                *piVar12 = (int)piStack_a8;
              }
            }
            else {
              SP::cCreatureCamera::KeepCameraAboveGround(&local_44,local_40,&piStack_a8);
            }
          }
        }
        else {
          psVar4 = (short *)(**(code **)(*piVar12 + 0x3c))();
          if (psVar4 != (short *)0x0) {
            psVar6 = psVar4 + 1;
            do {
              sVar2 = *psVar4;
              psVar4 = psVar4 + 1;
            } while (sVar2 != 0);
            if ((int)psVar4 - (int)psVar6 >> 1 != 0) goto LAB_0080c054;
          }
        }
      }
      uVar13 = uVar13 + 1;
      iVar11 = iVar11 + 0x34;
    } while (uVar13 < (uint)((*(int *)((int)this + 0x1c8) - *(int *)((int)this + 0x1c4)) / 0x34));
  }
  local_80 = &local_44;
  local_88 = local_70;
  uVar13 = 0;
  local_ac = 0.0;
  piVar12 = local_44;
  local_84 = local_88;
  local_78 = local_88;
  if ((int)local_40 - (int)local_44 >> 2 != 0) {
    do {
      piStack_a8 = (int *)piVar12[uVar13];
      uVar3 = piStack_a8[0xc];
      if (((uVar3 >> 6 & 1) == 0) && (((uVar3 >> 10 & 1) == 0 || ((uVar3 >> 5 & 1) == 0)))) {
        pfVar5 = (float *)(**(code **)(*(int *)piStack_a8[0xb] + 0x38))();
        local_ac = (pfVar5[2] - *pfVar5) + local_ac;
        piVar12 = local_44;
        ppiVar7 = local_84;
      }
      else if (local_84 < local_80) {
        ppiVar7 = local_84 + 1;
        if (local_84 != (int **)0x0) {
          *local_84 = piStack_a8;
          piVar12 = local_44;
        }
      }
      else {
        SP::cCreatureCamera::KeepCameraAboveGround(&local_88,local_84,&piStack_a8);
        piVar12 = local_44;
        ppiVar7 = local_84;
      }
      local_84 = ppiVar7;
      uVar13 = uVar13 + 1;
    } while (uVar13 < (uint)((int)local_40 - (int)piVar12 >> 2));
  }
  fStack_a4 = param_1 - local_ac;
  if ((0.0 < fStack_a4) && (local_88 != local_84)) {
    iVar11 = (int)local_84 - (int)local_88 >> 2;
    fStack_a0 = (float)(((int)local_40 - (int)piVar12 >> 2) - iVar11);
    piVar12 = (int *)0x0;
    fVar1 = (float)(int)fStack_a0;
    piStack_a8 = (int *)0x0;
    if ((int)fStack_a0 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    uVar13 = 0;
    ppiVar7 = local_88;
    ppiVar10 = local_84;
    piVar8 = piStack_a8;
    if (iVar11 != 0) {
      do {
        piVar8 = ppiVar7[uVar13];
        if (((uint)piVar8[0xc] >> 10 & 1) == 0) {
          pfVar5 = (float *)(**(code **)(*(int *)piVar8[0xb] + 0x38))();
          fStack_98 = *pfVar5;
          fStack_94 = pfVar5[1];
          ppiStack_90 = (int **)pfVar5[2];
          fStack_8c = pfVar5[3];
          ppiVar7 = local_88;
          ppiVar10 = local_84;
          if (0.0 < ((float)ppiStack_90 - fStack_98) - local_ac / fVar1) {
            local_88[uVar13] = (int *)0x0;
            fStack_a4 = fStack_a4 - ((float)ppiStack_90 - fStack_98);
            (**(code **)(*(int *)piVar8[0xb] + 0x6c))(&fStack_98);
            piVar12 = (int *)((int)piVar12 + 1);
            ppiVar7 = local_88;
            ppiVar10 = local_84;
          }
        }
        uVar13 = uVar13 + 1;
        piVar8 = piVar12;
      } while (uVar13 < (uint)((int)ppiVar10 - (int)ppiVar7 >> 2));
    }
    piStack_a8 = piVar8;
    if ((1.0 < fStack_a4) &&
       (piVar12 = (int *)((int)ppiVar10 - (int)ppiVar7 >> 2), piStack_a8 < piVar12)) {
      uVar13 = 0;
      local_ac = 0.0;
      if (piVar12 != (int *)0x0) {
        do {
          if (ppiVar7[uVar13] != (int *)0x0) {
            psVar6 = (short *)(**(code **)(*(int *)ppiVar7[uVar13][0xb] + 0x3c))();
            psVar4 = psVar6 + 1;
            do {
              sVar2 = *psVar6;
              psVar6 = psVar6 + 1;
            } while (sVar2 != 0);
            fStack_a0 = (float)((int)psVar6 - (int)psVar4 >> 1);
            fVar1 = (float)(int)fStack_a0;
            if ((int)fStack_a0 < 0) {
              fVar1 = fVar1 + 4.2949673e+09;
            }
            local_ac = fVar1 + local_ac;
            ppiVar7 = local_88;
            ppiVar10 = local_84;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)((int)ppiVar10 - (int)ppiVar7 >> 2));
      }
      uVar13 = 0;
      if ((int)ppiVar10 - (int)ppiVar7 >> 2 != 0) {
        do {
          piVar12 = ppiVar7[uVar13];
          if (piVar12 != (int *)0x0) {
            psVar6 = (short *)(**(code **)(*(int *)piVar12[0xb] + 0x3c))();
            psVar4 = psVar6 + 1;
            do {
              sVar2 = *psVar6;
              psVar6 = psVar6 + 1;
            } while (sVar2 != 0);
            iVar11 = (int)psVar6 - (int)psVar4 >> 1;
            fStack_9c = (float)iVar11;
            if (iVar11 < 0) {
              fStack_9c = fStack_9c + 4.2949673e+09;
            }
            fVar1 = (fStack_9c / local_ac) * fStack_a4;
            FUN_0080b170((int *)piVar12[0xb],'\x01',1.5,fVar1,fVar1);
            pfVar5 = (float *)(**(code **)(*(int *)piVar12[0xb] + 0x38))();
            fVar1 = pfVar5[1];
            fStack_a0 = pfVar5[3];
            fStack_a4 = fStack_a4 - (pfVar5[2] - *pfVar5);
            local_ac = local_ac - fStack_9c;
            local_88[uVar13] = (int *)0x0;
            fStack_a0 = fStack_a0 - fVar1;
            fStack_98 = *(float *)((int)this + 0x424);
            if (*(float *)((int)this + 0x424) <= fStack_a0) {
              fStack_98 = fStack_a0;
            }
            piStack_a8 = (int *)((int)piStack_a8 + 1);
            *(float *)((int)this + 0x424) = fStack_98;
            ppiVar7 = local_88;
            ppiVar10 = local_84;
          }
          uVar13 = uVar13 + 1;
        } while (uVar13 < (uint)((int)ppiVar10 - (int)ppiVar7 >> 2));
      }
    }
    piVar12 = piStack_a8;
    *(undefined4 *)((int)this + 0x428) = 0;
    EA::Messaging::MessageBasic_2_::GetUint32(this,param_1);
    piVar8 = FUN_008105b0(*(void **)((int)this + 0x418),0x79830aa,'\x01');
    (**(code **)(*piVar8 + 0x74))
              (*(undefined4 *)((int)this + 0x428),*(undefined4 *)((int)this + 0x424));
    FUN_0080b000((int)this);
    iVar11 = (int)fStack_8c - (int)ppiStack_90;
    if ((ppiStack_90 != (int **)0x0) && (ppiStack_90 != local_80)) {
      SP::cMeshSimplifier::Simplify((int)ppiStack_90);
    }
    if ((puStack_4c != (undefined1 *)0x0) && (puStack_4c != &stack0x00000000)) {
      SP::cMeshSimplifier::Simplify((int)puStack_4c);
    }
    return piVar12 == (int *)(iVar11 >> 2);
  }
  if ((local_88 != (int **)0x0) && (local_88 != local_78)) {
    SP::cMeshSimplifier::Simplify((int)local_88);
    piVar12 = local_44;
  }
  if ((piVar12 != (int *)0x0) && (piVar12 != local_2c)) {
    SP::cMeshSimplifier::Simplify((int)piVar12);
  }
  return false;
}


// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
SP::cVehicle * __thiscall __thiscall SP::cCommunityEditor::CreateVehicleFromModelType(SP::cCommunityEditor *this, SP::eModelType param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = 0x70;
  puVar4 = param_1;
  puVar5 = this;
  while( true ) {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    *puVar5 = *puVar4;
  }
  puVar4 = (undefined4 *)((int)this + 0x1c4);
  if (puVar4 != param_1 + 0x71) {
    EA::AutoRefCount_SP::cSPUIBlockingWin_::operator(puVar4,(undefined4 *)*puVar4,*(undefined4 **)((int)this + 0x1c8));
    EA::AutoRefCount_SP::cSPPalette_::operator(puVar4,(undefined4 *)param_1[0x71],(undefined4 *)param_1[0x72]);
  }
  piVar1 = (int *)param_1[0x106];
  piVar2 = *(int **)((int)this + 0x418);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(int **)((int)this + 0x418) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  *(undefined1 *)((int)this + 0x41c) = *(undefined1 *)(param_1 + 0x107);
  *(undefined4 *)((int)this + 0x420) = param_1[0x108];
  *(undefined4 *)((int)this + 0x424) = param_1[0x109];
  *(undefined4 *)((int)this + 0x428) = param_1[0x10a];
  return this;
}










// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
SP::cVehicle * __thiscall __thiscall SP::cCommunityEditor::CreateVehicleFromModelType(SP::cCommunityEditor *this, SP::eModelType param_1)

{
  int iVar1;
  int *piVar2;
  
  *(undefined ***)this = &PTR_EA::Audio::Eapd::table_setup;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  FUN_00406540((int)this + 0xc,param_1 + 0xc,0x28,0xb,&LAB_0080a9d0);
  iVar1 = (int)this + 0x1dc;
  *(int *)((int)this + 0x1d4) = iVar1;
  *(int *)((int)this + 0x1c8) = iVar1;
  *(int *)((int)this + 0x1c4) = iVar1;
  *(int *)((int)this + 0x1cc) = (int)this + 0x418;
  EA::AutoRefCount_SP::cSPPalette_::operator((int *)((int)this + 0x1c4),*(undefined4 **)(param_1 + 0x1c4),
               *(undefined4 **)(param_1 + 0x1c8));
  piVar2 = *(int **)(param_1 + 0x418);
  *(int **)((int)this + 0x418) = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  *(undefined1 *)((int)this + 0x41c) = *(undefined1 *)(param_1 + 0x41c);
  *(undefined4 *)((int)this + 0x420) = 0;
  return this;
}










// [PDB] SP::cSPPlannerTribeToolMessage::AddRef - see headers/SP/cSPPlannerTribeToolMessage.h
// [PDB] authentic signature: thiscall int (this: SP::cSPPlannerTribeToolMessage *; void)
// [PDB] SP::cSPPlannerTribeToolMessage::AddRef - see headers/SP/cSPPlannerTribeToolMessage.h
// [PDB] authentic signature: thiscall int (this: SP::cSPPlannerTribeToolMessage *; void)
int __fastcall __thiscall SP::cSPPlannerTribeToolMessage::AddRef(SP::cSPPlannerTribeToolMessage *param_1)

{
  int *piVar1;
  
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 8),'\x01');
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  SP::cCommunityEditor::CreateVehicleFromModelType((void *)(param_1 + 0xc),*(void **)(param_1 + 0xc),*(undefined4 **)(param_1 + 0x10));
  return;
}







// [PDB] SP::cCommunityEditor::CameraTrackMouse - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cGameData *)
// [PDB] SP::cCommunityEditor::CameraTrackMouse - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cGameData *)
void __cdecl __thiscall SP::cCommunityEditor::CameraTrackMouse(SP::cCommunityEditor *param_1, SP::cGameData *param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0x4c))();
    if (iVar1 != 0) {
      iVar1 = EA::Internet::HTTPDataSourceFile::Read(iVar1);
      goto LAB_0080d692;
    }
  }
  iVar1 = 0;
LAB_0080d692:
  FUN_0080d620(param_1,*(int *)(param_2 + 4) + iVar1);
  return *param_2;
}


































// [PDB] SP::cCommunityEditor::SnapPointToPlanetIfNecessary - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCommunityEditor *; cSPVector3, SP::cSpatialObject *)
// [PDB] SP::cCommunityEditor::SnapPointToPlanetIfNecessary - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCommunityEditor *; cSPVector3, SP::cSpatialObject *)
cSPVector3 __cdecl __thiscall SP::cCommunityEditor::SnapPointToPlanetIfNecessary(SP::cCommunityEditor *param_1, cSPVector3 param_2, SP::cSpatialObject *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((int *)*param_1 != (int *)0x0) {
      (**(code **)(*(int *)*param_1 + 4))();
    }
    param_1 = param_1 + 1;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}













// [PDB] eastl::pair<SP::cSpatialObject * const,cSPVector3>::pair<SP::cSpatialObject * const,cSPVector3> - see headers/eastl/pair_SP__cSpatialObject___const_cSPVector3_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<SP::cSpatialObject * const,cSPVector3> *; SP::cSpatialObject * *, const cSPVector3 *)
// [PDB] eastl::pair<SP::cSpatialObject * const,cSPVector3>::pair<SP::cSpatialObject * const,cSPVector3> - see headers/eastl/pair_SP__cSpatialObject___const_cSPVector3_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<SP::cSpatialObject * const,cSPVector3> *; SP::cSpatialObject * *, const cSPVector3 *)
int __thiscall eastl::pair_SP::cSpatialObject_const_cSPVector3_::pair_SP::cSpatialObject_const_cSPVector3(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  
  iVar2 = *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14);
  uVar6 = 0;
  uVar3 = iVar2 >> 2;
  if (uVar3 != 0) {
    piVar5 = *(int **)((int)this + 0x14);
    do {
      if ((undefined4 *)*piVar5 == param_1) {
        (**(code **)(*(int *)*param_1 + 0x16c))(param_1,0);
        puVar4 = *(undefined4 **)(*(int *)((int)this + 0x18) + -4);
        piVar5 = (int *)(*(int *)((int)this + 0x14) + uVar6 * 4);
        puVar1 = (undefined4 *)*piVar5;
        if (puVar4 != puVar1) {
          if (puVar4 != (undefined4 *)0x0) {
            puVar4[0x10] = puVar4[0x10] + 1;
          }
          *piVar5 = (int)puVar4;
          if (puVar1 != (undefined4 *)0x0) {
            if ((int)puVar1[0x10] < 2) {
              (**(code **)(*(int *)*puVar1 + 0x170))(puVar1,(uint)puVar1[1] >> 0x1f);
            }
            else {
              puVar1[0x10] = puVar1[0x10] + -1;
            }
          }
        }
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -4;
        puVar4 = (undefined4 *)**(int **)((int)this + 0x18);
        if (puVar4 != (undefined4 *)0x0) {
          if ((int)puVar4[0x10] < 2) {
            puVar4 = (undefined4 *)
                     (**(code **)(*(int *)*puVar4 + 0x170))(puVar4,(uint)puVar4[1] >> 0x1f);
          }
          else {
            puVar4[0x10] = puVar4[0x10] + -1;
          }
        }
        *(undefined4 *)((int)this + 0x6c) = 0;
        return CONCAT31((int3)((uint)puVar4 >> 8),1);
      }
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (uVar6 < uVar3);
  }
  return (uint)(uint3)(iVar2 >> 10) << 8;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1>::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1> - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__alloca_122126c4.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1> *; const eastl::allocator *)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1>::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1> - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__alloca_122126c4.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1> *; const eastl::allocator *)
void __fastcall eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1(void *param_1)

{
  if (*(int *)((int)param_1 + 0x14) != *(int *)((int)param_1 + 0x18)) {
    do {
      eastl::pair_SP::cSpatialObject_const_cSPVector3_::pair_SP::cSpatialObject_const_cSPVector3(param_1,(undefined4 *)**(undefined4 **)((int)param_1 + 0x14));
    } while (*(int *)((int)param_1 + 0x14) != *(int *)((int)param_1 + 0x18));
  }
  return;
}


// [PDB] eastl::pair<SP::cSpatialObject * const,cSPVector3>::pair<SP::cSpatialObject * const,cSPVector3> - see headers/eastl/pair_SP__cSpatialObject___const_cSPVector3_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<SP::cSpatialObject * const,cSPVector3> *; const eastl::pair<SP::cSpatialObject * const,cSPVector3> *)
// [PDB] eastl::pair<SP::cSpatialObject * const,cSPVector3>::pair<SP::cSpatialObject * const,cSPVector3> - see headers/eastl/pair_SP__cSpatialObject___const_cSPVector3_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<SP::cSpatialObject * const,cSPVector3> *; const eastl::pair<SP::cSpatialObject * const,cSPVector3> *)
undefined4 * eastl::pair_SP::cSpatialObject_const_cSPVector3_::pair_SP::cSpatialObject_const_cSPVector3_cSPVector3(void)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x264,&DAT_013f6b3c,0);
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0080ebc0(puVar1);
    *puVar1 = &PTR_FUN_01417e18;
    puVar1[1] = &PTR_LAB_01417e14;
    puVar1[0x94] = 0;
    puVar1[0x95] = 0;
    puVar1[0x96] = 0;
    return puVar1 + 0x94;
  }
  return (undefined4 *)0x0;
}


// [PDB] eastl::pair<int const ,SP::tEffectivenessEffect>::pair<int const ,SP::tEffectivenessEffect> - see headers/eastl/pair_int_const__SP__tEffectivenessEffect_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<int const ,SP::tEffectivenessEffect> *; const eastl::pair<int const ,SP::tEffectivenessEffect> *)
// [PDB] eastl::pair<int const ,SP::tEffectivenessEffect>::pair<int const ,SP::tEffectivenessEffect> - see headers/eastl/pair_int_const__SP__tEffectivenessEffect_.h
// [PDB] authentic signature: thiscall void (this: eastl::pair<int const ,SP::tEffectivenessEffect> *; const eastl::pair<int const ,SP::tEffectivenessEffect> *)
void __fastcall eastl::pair_int_const_SP::tEffectivenessEffect_::pair_int_const_SP::tEffectivenessEffect(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::makenote_new;
  param_1[1] = &PTR_LAB_01417dd4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0;
  puVar1 = param_1 + 0x16;
  param_1[0x14] = puVar1;
  param_1[0x11] = puVar1;
  param_1[0x10] = puVar1;
  param_1[0x12] = param_1 + 0x25;
  *(undefined1 *)(param_1 + 0x25) = 0;
  return;
}


// [PDB] SP::cCommunityEditor::GetObjectCost - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cSpatialObject *, bool8, SP::eModelType)
// [PDB] SP::cCommunityEditor::GetObjectCost - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cSpatialObject *, bool8, SP::eModelType)
int __thiscall __thiscall SP::cCommunityEditor::GetObjectCost(SP::cCommunityEditor *this, SP::cSpatialObject *param_1, bool8 param_2, SP::eModelType param_3)

{
  int *piVar1;
  int *local_c;
  int local_8;
  int local_4;
  
  local_c = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
  }
  piVar1 = *(int **)((int)this + 0x10);
  local_8 = param_2;
  local_4 = param_3;
  if (piVar1 < *(int **)((int)this + 0x14)) {
    *(int **)((int)this + 0x10) = piVar1 + 3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)param_1;
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)();
      }
      piVar1[1] = param_2;
      piVar1[2] = param_3;
    }
  }
  else {
    FUN_0080f140((void *)((int)this + 0xc),piVar1,(int *)&local_c);
    param_1 = local_c;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  return;
}




// [PDB] SP::cCommunityEditor::GetObjectCost - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cSpatialObject *, bool8, SP::eModelType)
// [PDB] SP::cCommunityEditor::GetObjectCost - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cSpatialObject *, bool8, SP::eModelType)
int __thiscall __thiscall SP::cCommunityEditor::GetObjectCost(SP::cCommunityEditor *this, SP::cSpatialObject *param_1, bool8 param_2, SP::eModelType param_3)

{
  if (this != (void *)0x0) {
    SP::cCommunityEditor::GetObjectCost((void *)((int)this + -0xc),param_1,param_2,param_3);
    return;
  }
  SP::cCommunityEditor::GetObjectCost((void *)0x0,param_1,param_2,param_3);
  return;
}




// [PDB] SP::cCommunityEditor::GetDefaultCameraDistance - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall float (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::GetDefaultCameraDistance - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall float (this: SP::cCommunityEditor *; void)
float __fastcall __thiscall SP::cCommunityEditor::GetDefaultCameraDistance(SP::cCommunityEditor *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *local_4;
  
  local_4 = param_1;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x7c,"UI/cSPUILayeredObject",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0080e850(puVar2);
  }
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 < (int *)param_1[5]) {
    param_1[4] = (int)(piVar1 + 1);
    piVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      (**(code **)(*piVar3 + 4))();
    }
  }
  else {
    FUN_0080ee90(param_1 + 3,piVar1,(int *)&local_4);
    piVar4 = local_4;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))();
  }
  return piVar3;
}





































// [PDB] SP::cCommunityEditor::CreateOneShotEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int, cSPVector3)
// [PDB] SP::cCommunityEditor::CreateOneShotEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int, cSPVector3)
void __thiscall __thiscall SP::cCommunityEditor::CreateOneShotEffect(SP::cCommunityEditor *this, unsigned int param_1, cSPVector3 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)((int)this + 100);
  if (puVar3 != *(undefined4 **)((int)this + 0x68)) {
    do {
      piVar1 = (int *)*puVar3;
      puVar3 = puVar3 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xeeee8218);
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x1c))();
        if (iVar2 == param_1) {
          return piVar1;
        }
        if ((param_2 != '\0') &&
           (piVar1 = (int *)(**(code **)(*piVar1 + 0xf0))(param_1,1), piVar1 != (int *)0x0)) {
          return piVar1;
        }
      }
    } while (puVar3 != *(undefined4 **)((int)this + 0x68));
  }
  return (int *)0x0;
}













// [PDB] SP::cCommunityEditor::OnAssetBrowserSelection - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; const EA::ResourceMan::Key *)
// [PDB] SP::cCommunityEditor::OnAssetBrowserSelection - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; const EA::ResourceMan::Key *)
void __thiscall __thiscall SP::cCommunityEditor::OnAssetBrowserSelection(SP::cCommunityEditor *this, const EA::ResourceMan::Key *param_1)

{
  uint in_EAX;
  uint uVar1;
  
  if (*(void **)((int)this + 0x14) != (void *)0x0) {
    uVar1 = SP::cCommunityEditor::CreateAttractorEffect(*(void **)((int)this + 0x14),param_1);
    return uVar1;
  }
  return in_EAX & 0xffffff00;
}




// [PDB] eastl::map<SP::cSpatialObject *,cSPVector3,eastl::less<SP::cSpatialObject *>,eastl::allocator>::map<SP::cSpatialObject *,cSPVector3,eastl::less<SP::cSpatialObject *>,eastl::allocator> - see headers/eastl/map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::map<SP::cSpatialObject *,cSPVector3,eastl::less<SP::cSpatialObject *>,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::map<SP::cSpatialObject *,cSPVector3,eastl::less<SP::cSpatialObject *>,eastl::allocator>::map<SP::cSpatialObject *,cSPVector3,eastl::less<SP::cSpatialObject *>,eastl::allocator> - see headers/eastl/map_SP__cSpatialObject___cSPVector3_eastl__less_SP__cSpatialObject____eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::map<SP::cSpatialObject *,cSPVector3,eastl::less<SP::cSpatialObject *>,eastl::allocator> *; const eastl::allocator *)
void __thiscall eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(eastl::map<SP::cSpatialObject *,cSPVector3,eastl::less<SP::cSpatialObject *>,eastl::allocator> *this, const eastl::allocator *param_1)

{
  void *local_4;
  
  local_4 = this;
  FUN_00e5c780((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  if ((local_4 != (void *)((int)this + 0x10)) && (local_4 != (void *)0xffffffec)) {
    return *(undefined4 *)((int)local_4 + 0x1c);
  }
  return 0;
}


// [PDB] rw::math::fpu::AngleBetweenVectors<float,0>
// [PDB] authentic signature: near_c float (const rw::math::fpu::Vector3Template<float,0> *, const rw::math::fpu::Vector3Template<float,0> *)
// [PDB] rw::math::fpu::AngleBetweenVectors<float,0>
// [PDB] authentic signature: near_c float (const rw::math::fpu::Vector3Template<float,0> *, const rw::math::fpu::Vector3Template<float,0> *)
float __thiscall rw::math::fpu::AngleBetweenVectors_float_0(const rw::math::fpu::Vector3Template<float,0> *this, const rw::math::fpu::Vector3Template<float,0> *param_1)

{
  void *pvVar1;
  void *local_4;
  
  local_4 = this;
  FUN_00e5c780((void *)((int)this + 0xc),(int *)&local_4,&param_1);
  pvVar1 = local_4;
  if ((local_4 != (void *)((int)this + 0x10U)) && (pvVar1 = (void *)0x0, (int)local_4 + 0x14U != 0))
  {
    return CONCAT31((int3)((int)local_4 + 0x14U >> 8),*(int *)((int)local_4 + 0x20) == 0);
  }
  return (uint)pvVar1 & 0xffffff00;
}


// [PDB] rw::math::fpu::AngleBetweenVectors<float,0>
// [PDB] authentic signature: near_c float (const rw::math::fpu::Vector3Template<float,0> *, const rw::math::fpu::Vector3Template<float,0> *)
// [PDB] rw::math::fpu::AngleBetweenVectors<float,0>
// [PDB] authentic signature: near_c float (const rw::math::fpu::Vector3Template<float,0> *, const rw::math::fpu::Vector3Template<float,0> *)
float __thiscall rw::math::fpu::AngleBetweenVectors_float_0(const rw::math::fpu::Vector3Template<float,0> *this, const rw::math::fpu::Vector3Template<float,0> *param_1)

{
  FUN_00810400(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}





// [PDB] SP::cCommunityEditor::MoveCameraToVehiclePlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::MoveCameraToVehiclePlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall SP::cCommunityEditor::MoveCameraToVehiclePlacement(SP::cCommunityEditor *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::cCommunityEditor::MoveCameraToVehiclePlacement((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[4] != (int *)0x0) {
      (**(code **)(*(int *)param_1[4] + 8))();
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}




// [PDB] SP::cCommunityEditor::UpdateObjectRotation - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectRotation - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
int __thiscall SP::cCommunityEditor::UpdateObjectRotation(SP::cCommunityEditor *param_1, SP::cGameData *param_2, int param_3)

{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 * 4,&DAT_013f6b3c,0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}







// [PDB] SP::cCommunityEditor::UpdateObjectRotation - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectRotation - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
int __thiscall __thiscall SP::cCommunityEditor::UpdateObjectRotation(SP::cCommunityEditor *this, SP::cGameData *param_1, int param_2)

{
  undefined4 *puVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float *pfVar6;
  int local_24 [2];
  float fStack_1c;
  float fStack_18;
  float local_14;
  float local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  fVar2 = param_1;
  FUN_00e5c780((void *)((int)this + 0xc),local_24,(uint *)&param_1);
  if ((local_24[0] != (int)this + 0x10) && (local_24[0] != -0x14)) {
    return *(undefined4 *)(local_24[0] + 0x1c);
  }
  param_1 = (float)((uint)param_1 & 0xffffff00);
  local_4 = 0;
  local_c = param_2;
  local_8 = 0;
  local_14 = fVar2;
  local_10 = fVar2;
  FUN_00810b90((void *)((int)this + 0xc),local_24,(uint *)&local_14);
  iVar3 = local_24[0];
  piVar4 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  (**(code **)(*piVar4 + 4))();
  piVar4 = FUN_00806370();
  *(int **)(local_24[0] + 0x1c) = piVar4;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x10))();
  iVar5 = (**(code **)(*piVar4 + 0x38))();
  param_1 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
  piVar4 = (int *)(**(code **)(**(int **)(local_24[0] + 0x1c) + 0x10))();
  pfVar6 = (float *)(**(code **)(*piVar4 + 0x38))();
  fStack_1c = pfVar6[2] - *pfVar6;
  puVar1 = (undefined4 *)(local_24[0] + 0x1c);
  local_24[0] = 0;
  local_24[1] = 0;
  fStack_18 = param_1;
  (**(code **)(*(int *)*puVar1 + 0x6c))(local_24);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x50))(fVar2);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x7c))(1,1);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x7c))(0x10,1);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0xac))(0);
  (**(code **)(**(int **)(iVar3 + 0x1c) + 0x5c))(0xffffffff);
  return *(undefined4 *)(iVar3 + 0x1c);
}




// [PDB] eastl::rbtree<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,cSPVector3>,eastl::less<SP::cSpatialObject *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSpatialObject * const,cSPVector3> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__less_6f2015a0.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cSpatialObject * const,cSPVector3>,eastl::pair<SP::cSpatialObject * const,cSPVector3> *,eastl::pair<SP::cSpatialObject * const,cSPVector3> &> (this: eastl::rbtree<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,cSPVector3>,eastl::less<SP::cSpatialObject *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSpatialObject * const,cSPVector3> >,1,1> *; eastl::rbtree_node<eastl::pair<SP::cSpatialObject * const,cSPVector3> > *, const eastl::pair<SP::cSpatialObject * const,cSPVector3> *, bool8)
// [PDB] eastl::rbtree<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,cSPVector3>,eastl::less<SP::cSpatialObject *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSpatialObject * const,cSPVector3> >,1,1>::DoInsertValueImpl - see headers/eastl/rbtree_SP__cSpatialObject___eastl__pair_SP__cSpatialObject___const_cSPVector3__eastl__less_6f2015a0.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cSpatialObject * const,cSPVector3>,eastl::pair<SP::cSpatialObject * const,cSPVector3> *,eastl::pair<SP::cSpatialObject * const,cSPVector3> &> (this: eastl::rbtree<SP::cSpatialObject *,eastl::pair<SP::cSpatialObject * const,cSPVector3>,eastl::less<SP::cSpatialObject *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSpatialObject * const,cSPVector3> >,1,1> *; eastl::rbtree_node<eastl::pair<SP::cSpatialObject * const,cSPVector3> > *, const eastl::pair<SP::cSpatialObject * const,cSPVector3> *, bool8)
void __thiscall eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(void *this,char param_1)

{
  int *piVar1;
  int *piVar2;
  
  SP::_anonymous_namespace_::CheckForPosseMember();
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
    piVar2 = *(int **)((int)this + 0x14);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x14) = 0;
      (**(code **)(*piVar2 + 8))();
    }
    if (DAT_0164cf5c != (void *)0x0) {
      FUN_008117f0(DAT_0164cf5c,piVar1,param_1);
    }
    (**(code **)(*piVar1 + 8))();
  }
  return;
}


// [PDB] eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator>::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> - see headers/eastl/map_eastl__pair_int_int__SP__tBuildingLinkEffect_eastl__less_eastl__pair_int_int____eastl__53acdbe7.h
// [PDB] authentic signature: thiscall void (this: eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *; const eastl::allocator *)
// [PDB] eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator>::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> - see headers/eastl/map_eastl__pair_int_int__SP__tBuildingLinkEffect_eastl__less_eastl__pair_int_int____eastl__53acdbe7.h
// [PDB] authentic signature: thiscall void (this: eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *; const eastl::allocator *)
void __thiscall eastl::map_eastl::pair_int_int_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator_::map_eastl::pair_int_int_SP::tBuildingLinkEffect_eastl::less_eastl::pair_int_int_eastl::allocator(eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *this, const eastl::allocator *param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::poly_float;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014182a0;
  DAT_0164cf5c = 0;
  SP::cCommunityEditor::MoveCameraToVehiclePlacement(*(undefined4 **)((int)this + 0x34));
  FUN_009a9600(*(undefined4 **)((int)this + 0x18));
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1>::clear - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__alloca_122126c4.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1> *; void)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1>::clear - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__alloca_122126c4.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1> *; void)
undefined4 __thiscall eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::clear(void *this,int *param_1,char param_2,uint param_3)

{
  int *piVar1;
  int *piVar2;
  
  if ((param_1 == (int *)0x0) && (param_2 != '\0')) {
    param_1 = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(DAT_0164cf5c,param_3);
  }
  piVar2 = *(int **)((int)this + 0x88);
  if (param_1 != piVar2) {
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)FUN_00810140((int)this);
    }
    piVar1 = *(int **)((int)this + 0x88);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)*param_1)();
      }
      *(int **)((int)this + 0x88) = param_1;
      if (piVar1 != (int *)0x0) {
        piVar2 = (int *)(**(code **)(*piVar1 + 4))();
      }
    }
    if (*(int *)((int)this + 0x88) != 0) {
      piVar2 = (int *)FUN_00811b30(this);
    }
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}


// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; EA::AutoRefCount<EA::Swarm::cIVisualEffect> *, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; EA::AutoRefCount<EA::Swarm::cIVisualEffect> *, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
undefined4 * __thiscall eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::poly_new;
  if (*(int *)((int)this + 0x14) != 0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(this,'\x01');
  }
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x14) + 8))();
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; EA::AutoRefCount<EA::Swarm::cIVisualEffect> *, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; EA::AutoRefCount<EA::Swarm::cIVisualEffect> *, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
uint __thiscall eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(void *this,int *param_1,char param_2,uint param_3)

{
  int *piVar1;
  void *this_00;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  
  SP::_anonymous_namespace_::CheckForPosseMember();
  piVar3 = SP::cCommunityEditor::UpdateObjectRotation(DAT_0164cf5c,param_1);
  piVar1 = *(int **)((int)this + 0x14);
  piVar4 = piVar3;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar3 + 4))();
    }
    *(int **)((int)this + 0x14) = piVar3;
    if (piVar1 != (int *)0x0) {
      piVar4 = (int *)(**(code **)(*piVar1 + 8))();
    }
  }
  this_00 = *(void **)((int)this + 0x14);
  if (this_00 != (void *)0x0) {
    *(int *)((int)this + 8) = *param_1;
    *(int *)((int)this + 0xc) = param_1[1];
    iVar2 = param_1[2];
    *(int *)((int)this + 0x10) = iVar2;
    if (*(int *)((int)this_00 + 0x88) == 0) {
      uVar5 = eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::clear(this_00,(int *)0x0,param_2,param_3);
      return uVar5;
    }
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  return (uint)piVar4 & 0xffffff00;
}


// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; EA::AutoRefCount<EA::Swarm::cIVisualEffect> *, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; EA::AutoRefCount<EA::Swarm::cIVisualEffect> *, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
void __thiscall eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(void *this,wchar_t *param_1,ulong param_2,char param_3,uint param_4)

{
  ulong nNewSize [3];
  
  nNewSize[0] = 0;
  nNewSize[1] = 0;
  nNewSize[2] = 0;
  eastl::advance_impl_EA::AutoRefCount_SP::cSPCreatureCitizen_unsigned_int(nNewSize,param_1,0x510a95b,param_2);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(this,(int *)nNewSize,param_3,param_4);
  return;
}











// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
// [PDB] eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator>::push_back - see headers/eastl/vector_EA__AutoRefCount_EA__Swarm__cIVisualEffect__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *; const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *)
void __thiscall eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::push_back(eastl::vector<EA::AutoRefCount<EA::Swarm::cIVisualEffect>,eastl::sp_vector_allocator> *this, const EA::AutoRefCount<EA::Swarm::cIVisualEffect> *param_1)

{
  SP::cEffectsRenderer::ReleaseAndDrawModelBuffer(*(undefined4 **)((int)this + 0x1c));
  SP::cCreatureTimerBar::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__alloca_122126c4.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::pair<int const ,SP::tEffectivenessEffect> *,eastl::pair<int const ,SP::tEffectivenessEffect> &> (this: eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1> *; eastl::rbtree_iterator<eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::pair<int const ,SP::tEffectivenessEffect> *,eastl::pair<int const ,SP::tEffectivenessEffect> &>, const eastl::pair<int const ,SP::tEffectivenessEffect> *, eastl::integral_constant<bool,1>)
// [PDB] eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1>::DoInsertValue - see headers/eastl/rbtree_int_eastl__pair_int_const__SP__tEffectivenessEffect__eastl__less_int__eastl__alloca_122126c4.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::pair<int const ,SP::tEffectivenessEffect> *,eastl::pair<int const ,SP::tEffectivenessEffect> &> (this: eastl::rbtree<int,eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::less<int>,eastl::allocator,eastl::use_first<eastl::pair<int const ,SP::tEffectivenessEffect> >,1,1> *; eastl::rbtree_iterator<eastl::pair<int const ,SP::tEffectivenessEffect>,eastl::pair<int const ,SP::tEffectivenessEffect> *,eastl::pair<int const ,SP::tEffectivenessEffect> &>, const eastl::pair<int const ,SP::tEffectivenessEffect> *, eastl::integral_constant<bool,1>)
byte __cdecl eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::DoInsertValue(byte param_1)

{
  byte bVar1;
  
  bVar1 = (param_1 & 1) != 0;
  if ((param_1 & 2) != 0) {
    bVar1 = bVar1 | 2;
  }
  if ((param_1 & 0x1c) != 0) {
    bVar1 = bVar1 | 4;
  }
  return bVar1;
}


// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::cCommunityEditor(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x221) = param_1;
  return;
}




// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __fastcall __thiscall SP::cCommunityEditor::cCommunityEditor(SP::cCommunityEditor *param_1)

{
  return *(undefined1 *)(param_1 + 0x221);
}




// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::cCommunityEditor(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x222) = param_1;
  return;
}




// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __fastcall __thiscall SP::cCommunityEditor::cCommunityEditor(SP::cCommunityEditor *param_1)

{
  return *(undefined1 *)(param_1 + 0x222);
}




// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __fastcall __thiscall SP::cCommunityEditor::cCommunityEditor(SP::cCommunityEditor *param_1)

{
  return *(undefined4 *)(param_1 + 0x264);
}







// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall SP::cCommunityEditor::cCommunityEditor(SP::cCommunityEditor * pThis)

{
  int *piVar1;
  int iVar2;
  float *unaff_retaddr;
  LONG *pLVar3;
  undefined1 *puVar4;
  int iVar5;
  LONG local_18;
  LONG local_14;
  undefined1 local_10 [12];
  float *pfStack_4;
  
  SP::nSpaceCheats::cCommandMission::Execute(&local_18,&local_14);
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  puVar4 = local_10;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))();
  iVar5 = (int)puVar4 - *piVar1;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  pLVar3 = &local_14;
  iVar2 = (**(code **)(*piVar1 + 0x3c))();
  iVar2 = *(int *)(iVar2 + 4);
  *pfStack_4 = (float)(int)pLVar3 * DAT_015451e8;
  *unaff_retaddr = (float)(iVar5 - iVar2) * DAT_015451ec;
  return;
}




// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall SP::cCommunityEditor::cCommunityEditor(SP::cCommunityEditor * pThis)

{
  int *piVar1;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
                    // WARNING: Could not recover jumptable at 0x00813038. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x7c))();
  return;
}










// [PDB] SP::cCommunityEditor::Deactivate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunityEditor::eCommunityEditorDeactivateReason)
// [PDB] SP::cCommunityEditor::Deactivate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunityEditor::eCommunityEditorDeactivateReason)
void __thiscall __thiscall SP::cCommunityEditor::Deactivate(SP::cCommunityEditor *this, SP::cCommunityEditor::eCommunityEditorDeactivateReason param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x268);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x268) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int **)((int)this + 0x268) == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x26c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x26c) = 0;
      (**(code **)(*piVar1 + 0xc))();
    }
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x50))();
    piVar1 = *(int **)((int)this + 0x26c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))();
      }
      *(int **)((int)this + 0x26c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))();
        return;
      }
    }
  }
  return;
}




// [PDB] SP::cCommunityEditor::Deactivate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunityEditor::eCommunityEditorDeactivateReason)
// [PDB] SP::cCommunityEditor::Deactivate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunityEditor::eCommunityEditorDeactivateReason)
void __thiscall __thiscall SP::cCommunityEditor::Deactivate(SP::cCommunityEditor *this, SP::cCommunityEditor::eCommunityEditorDeactivateReason param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x268) + 0x2c))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))();
      (**(code **)(*piVar2 + 0x20))(param_1);
    }
  }
  if ((*(int *)((int)this + 0x26c) != 0) && (*(int **)((int)this + 0x268) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x268) + 0x50))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))();
      (**(code **)(*piVar2 + 0x24))(param_1);
    }
  }
  return;
}







// [PDB] SP::CreatedInterpolatedVectorList
// [PDB] authentic signature: near_c void (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
// [PDB] SP::CreatedInterpolatedVectorList
// [PDB] authentic signature: near_c void (cSPVector3, cSPVector3, eastl::vector<cSPVector3,eastl::sp_vector_allocator> *)
undefined4 __fastcall __thiscall SP::CreatedInterpolatedVectorList(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar3 = piVar2;
  if (*(int *)(param_1 + 0x29c) != 0) {
    SP::HIT_SELF_WITH_ITEM_Activate(0);
    piVar3 = (int *)SP::HIT_SELF_WITH_ITEM_Activate(*(int *)(param_1 + 0x29c));
    puVar1 = *(undefined4 **)(param_1 + 0x29c);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x29c) = 0;
      piVar3 = (int *)(puVar1[1] + -1);
      puVar1[1] = piVar3;
      if (piVar3 == (int *)0x0) {
        puVar1[1] = 1;
        piVar3 = (int *)(**(code **)*puVar1)(1);
      }
    }
  }
  if ((piVar2 != (int *)0x0) && (piVar3 = (int *)0x0, *(int *)(param_1 + 0x290) != 0)) {
    (**(code **)(*piVar2 + 0x44))(0,*(int *)(param_1 + 0x290),0);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x290) + 0x14))();
    piVar2 = *(int **)(param_1 + 0x290);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x290) = 0;
      piVar3 = (int *)(**(code **)(*piVar2 + 8))();
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}





// [PDB] SP::cCommunityEditor::UpdateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int, SP::tBuildingLinkEffect *)
// [PDB] SP::cCommunityEditor::UpdateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int, SP::tBuildingLinkEffect *)
void __cdecl __thiscall SP::cCommunityEditor::UpdateBuildingLinkEffect(SP::cCommunityEditor *param_1, unsigned int param_2, SP::tBuildingLinkEffect *param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 1;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(ushort *)(param_1 + iVar1 * 2) <= *param_3) {
        param_1 = param_1 + 2 + iVar1 * 2;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return;
}




// [PDB] SP::cCommunityEditor::HandleSwatchRolloverOn - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; EA::COM::IUnknown32 *)
// [PDB] SP::cCommunityEditor::HandleSwatchRolloverOn - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; EA::COM::IUnknown32 *)
void __thiscall __thiscall SP::cCommunityEditor::HandleSwatchRolloverOn(SP::cCommunityEditor *this, EA::COM::IUnknown32 *param_1)

{
  FUN_00813ca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}










// [PDB] eastl::map<int,SP::tEffectivenessEffect,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_SP__tEffectivenessEffect_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::tEffectivenessEffect * (this: eastl::map<int,SP::tEffectivenessEffect,eastl::less<int>,eastl::allocator> *; const int *)
// [PDB] eastl::map<int,SP::tEffectivenessEffect,eastl::less<int>,eastl::allocator>::operator[] - see headers/eastl/map_int_SP__tEffectivenessEffect_eastl__less_int__eastl__allocator_.h
// [PDB] authentic signature: thiscall SP::tEffectivenessEffect * (this: eastl::map<int,SP::tEffectivenessEffect,eastl::less<int>,eastl::allocator> *; const int *)
SP::tEffectivenessEffect * __thiscall eastl::map_int_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_::operator(eastl::map<int,SP::tEffectivenessEffect,eastl::less<int>,eastl::allocator> *this, const int *param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  *(undefined1 *)((int)this + 0x221) = 0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)();
  }
  piVar1 = *(int **)((int)this + 0x2ac);
  if (piVar1 < *(int **)((int)this + 0x2b0)) {
    *(int **)((int)this + 0x2ac) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar2)();
    }
  }
  else {
    FUN_00814a30((void *)((int)this + 0x2a8),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  return;
}





// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
void __thiscall __thiscall SP::cCommunityEditor::Activate(SP::cCommunityEditor *this, SP::cCommunity *param_1, bool8 param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 = piVar2, piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[9];
        if (((1 < piVar3[2] - iVar1) && (iVar1 != 0)) && (iVar1 != piVar3[4])) {
          SP::cMeshSimplifier::Simplify(iVar1);
        }
        if (piVar3 != *(int **)((int)this + 0x30)) {
          if ((piVar3 < *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x28) <= piVar3)) {
            SP::cMeshSimplifier::Simplify((int)piVar3);
          }
          else {
            *piVar3 = *(int *)((int)this + 0x1c);
            *(int **)((int)this + 0x1c) = piVar3;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}


































// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
void __thiscall __thiscall SP::cCommunityEditor::Activate(SP::cCommunityEditor *this, SP::cCommunity *param_1, bool8 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  int local_14 [5];
  
  FUN_006b5060(local_14);
  uVar2 = FUN_006a1360(param_2,param_1,local_14,unaff_EDI,unaff_ESI);
  if ((char)uVar2 != '\0') {
    piVar3 = FUN_008105b0((void *)((int)this + 0xc),param_1,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))(1,1);
      iVar1 = *piVar3;
      uVar2 = SP::cCivilization::_cCivilization((int)&stack0xffffffe4);
      (**(code **)(iVar1 + 0x80))(uVar2);
    }
  }
  eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues(local_14);
  return;
}




























// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
int __thiscall __thiscall SP::cCommunityEditor::EndObjectPlacement(SP::cCommunityEditor *this, SP::cGameData *param_1, int param_2)

{
  *(undefined4 *)((int)this + 100) = param_1;
  *(undefined4 *)((int)this + 0x68) = param_2;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}
















// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
int __thiscall __thiscall SP::cCommunityEditor::EndObjectPlacement(SP::cCommunityEditor *this, SP::cGameData *param_1, int param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  void *this_00;
  
  uVar3 = 0;
  uVar1 = 0;
  if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c != 0) {
    this_00 = *(void **)((int)this + 0xc);
    do {
      if (*(int *)((int)this_00 + 4) == param_1) {
        *(undefined1 *)((int)this + 0x5c) = 1;
        uVar2 = SP::cCommunityEditor::EndObjectPlacement(this_00,param_2);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar1 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c;
      uVar3 = uVar3 + 1;
      this_00 = (void *)((int)this_00 + 0x4c);
    } while (uVar3 < uVar1);
  }
  return uVar1 & 0xffffff00;
}




// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
int __thiscall __thiscall SP::cCommunityEditor::EndObjectPlacement(SP::cCommunityEditor *this, SP::cGameData *param_1, int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  uVar2 = 0;
  if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar4 + 0x30 + *(int *)((int)this + 0xc));
      *(undefined4 *)(iVar1 + 0x18) = param_1;
      *(undefined4 *)(iVar1 + 0x1c) = param_2;
      uVar2 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (uVar3 < uVar2);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}














































// [PDB] SP::cCommunityEditor::HandleSimulationUpdate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::HandleSimulationUpdate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
void __thiscall __thiscall SP::cCommunityEditor::HandleSimulationUpdate(SP::cCommunityEditor *this, unsigned int param_1)

{
  SP::cCommunityEditor::UpdateBuildingLinkEffects(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}




// [PDB] SP::cCommunityEditor::HandleSimulationUpdate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::HandleSimulationUpdate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
void __thiscall SP::cCommunityEditor::HandleSimulationUpdate(SP::cCommunityEditor *param_1, unsigned int param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x13) {
    *param_1 = &PTR_EA::Audio::Eapd::FixedHashtableAllocator_32_::allocate;
    SP::cCommunityEditor::UpdateBuildingEffectivenessEffects(param_1);
    if ((int *)param_1[0xc] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xc] + 4))();
    }
    if ((int *)param_1[0xb] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xb] + 4))();
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)param_1[9] != (int *)0x0) {
      (**(code **)(*(int *)param_1[9] + 4))();
    }
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 4))();
    }
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 4))();
    }
  }
  return;
}










// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCommunityEditor::HandleMessage(SP::cCommunityEditor *this, unsigned int param_1, void *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x13;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00818650(puVar1,(int)(puVar1 + -0x13));
      puVar1[0xe] = puVar1[-5];
      puVar1[0xf] = puVar1[-4];
      puVar1[0x10] = puVar1[-3];
      puVar1[0x11] = puVar1[-2];
      puVar1[0x12] = puVar1[-1];
    }
    SP::cCommunityEditor::UpdateBuildingEffectivenessEffects((int)param_1,(int)*(void **)((int)this + 4) + -0x4c,*(void **)((int)this + 4));
    SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(param_1,(int)param_2);
    param_1[0xe] = param_2[0xe];
    param_1[0xf] = param_2[0xf];
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = param_2[0x11];
    param_1[0x12] = param_2[0x12];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x4c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x4c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0081a604;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 0x4c,&DAT_013f6b3c,0);
LAB_0081a604:
  puVar1 = *(undefined4 **)this;
  this_00 = SP::cCommunityEditor::HandleSimulationUpdate((int)puVar1,(int)param_1,local_8);
  SP::cCommunityEditor::HandleSimulationUpdate(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00818650(this_00,(int)param_2);
    *(undefined4 *)((int)this_00 + 0x38) = param_2[0xe];
    *(undefined4 *)((int)this_00 + 0x3c) = param_2[0xf];
    *(undefined4 *)((int)this_00 + 0x40) = param_2[0x10];
    *(undefined4 *)((int)this_00 + 0x44) = param_2[0x11];
    *(undefined4 *)((int)this_00 + 0x48) = param_2[0x12];
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = SP::cCommunityEditor::HandleSimulationUpdate((int)param_1,(int)puVar1,(void *)((int)this_00 + 0x4c));
  SP::cCommunityEditor::HandleSimulationUpdate(param_1,puVar1,(int)this_00 + 0x4c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x4c + (int)local_8);
  return;
}

















































// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCommunityEditor::HandleMessage(SP::cCommunityEditor *this, unsigned int param_1, void *param_2)

{
  short sVar1;
  uint in_EAX;
  int iVar2;
  short *psVar3;
  void *this_00;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  float *pfVar7;
  short **ppsVar8;
  short **ppsVar9;
  double dVar10;
  undefined4 *puStack_74;
  undefined4 *puStack_70;
  int local_6c;
  short *psStack_68;
  short *psStack_64;
  float fStack_60;
  short *local_5c;
  float local_58;
  float local_54;
  short *local_50;
  short *local_4c [18];
  
  if (param_1 == 0) {
    local_50 = (short *)0x0;
    local_4c[0] = (short *)0x0;
    local_58 = 0.0;
    local_54 = 0.0;
    local_5c = this;
    (**(code **)(*(int *)((int)this + 4) + 0xcc))(&local_6c);
    (**(code **)(*(int *)((int)this + 4) + 0xd0))(&local_6c);
    while (puStack_74 != puStack_70) {
      if ((puStack_74 + -1 == (int *)0x0) ||
         (iVar2 = (**(code **)(puStack_74[-1] + 0xc))(), iVar2 == 0)) {
        if ((puStack_74 + -1 != (int *)0x0) &&
           (piVar6 = (int *)(**(code **)(puStack_74[-1] + 0xc))(), piVar6 != (int *)0x0)) {
          (**(code **)(*piVar6 + 0xa4))(0,&local_58);
        }
      }
      else {
        psStack_68 = (short *)(**(code **)(*(int *)(iVar2 + 4) + 0x3c))();
        psVar3 = psStack_68;
        do {
          sVar1 = *psVar3;
          psVar3 = psVar3 + 1;
        } while (sVar1 != 0);
        local_6c = (int)psVar3 - (int)(psStack_68 + 1) >> 1;
        if (((psStack_68 != (short *)0x0) && (local_6c != 0)) &&
           (this_00 = (void *)SP::BehaviorRule::BehaviorRule('\x01'), this_00 != (void *)0x0)) {
          puVar5 = (undefined4 *)0x0;
          uVar4 = (**(code **)(*(int *)(iVar2 + 4) + 0x40))();
          puVar5 = FUN_00894670(this_00,uVar4,puVar5);
          if (puVar5 != (undefined4 *)0x0) {
            iVar2 = FUN_008976a0((int)this + 0x280);
            SP::cSPSimPlanetHighLOD::CheckForSueForPeace(iVar2);
            FUN_0089db20((short *)((int)this + 0x280),psStack_68,local_6c,0,0,puVar5);
            local_58 = *(float *)(iVar2 + 0x98);
            local_54 = *(float *)(iVar2 + 0xa0) - *(float *)(iVar2 + 0xa4);
            this = psStack_64;
          }
        }
      }
      pfVar7 = &local_58;
      if (local_58 <= fStack_60) {
        pfVar7 = &fStack_60;
      }
      fStack_60 = *pfVar7;
      dVar10 = ceil((double)local_54);
      psStack_68 = (short *)(float)dVar10;
      ppsVar8 = &psStack_68;
      if ((float)dVar10 <= (float)local_5c) {
        ppsVar8 = &local_5c;
      }
      puStack_74 = (undefined4 *)*puStack_74;
      local_5c = *ppsVar8;
    }
    *param_2 = (short *)(*(float *)((int)this + 0x250) + *(float *)((int)this + 0x248) + fStack_60);
    ppsVar8 = param_2 + 1;
    *ppsVar8 = (short *)(*(float *)((int)this + 0x254) + *(float *)((int)this + 0x24c) +
                        (float)local_5c);
    local_50 = (short *)0x0;
    local_4c[0] = (short *)0x0;
    if (*(int **)((int)this + 0x1e0) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x1e0) + 0x18))(&local_50,0,0);
    }
    ppsVar9 = &local_50;
    if ((float)local_50 < (float)*param_2 || (float)local_50 == (float)*param_2) {
      ppsVar9 = param_2;
    }
    *param_2 = *ppsVar9;
    ppsVar9 = local_4c;
    if ((float)local_4c[0] < (float)*ppsVar8 || (float)local_4c[0] == (float)*ppsVar8) {
      ppsVar9 = ppsVar8;
    }
    *ppsVar8 = *ppsVar9;
    psStack_64 = (short *)0x41600000;
    ppsVar9 = &psStack_64;
    if (14.0 < (float)*param_2 || (float)*param_2 == 14.0) {
      ppsVar9 = param_2;
    }
    psStack_64 = (short *)0x41600000;
    *param_2 = *ppsVar9;
    ppsVar9 = &psStack_64;
    if (14.0 < (float)*ppsVar8 || (float)*ppsVar8 == 14.0) {
      ppsVar9 = ppsVar8;
    }
    *ppsVar8 = *ppsVar9;
    return CONCAT31((int3)((uint)ppsVar9 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}







// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
bool8 __thiscall __thiscall SP::cCommunityEditor::HandleMessage(SP::cCommunityEditor *this, unsigned int param_1, void *param_2)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_18 [6];
  
  iVar3 = 0;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint(local_18);
  uVar1 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(local_18,param_1,'\0',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = FUN_008105b0(local_18,param_2,'\x01');
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(local_18,'\x01');
    if (piVar2 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar2 + 0xc))(0x4c058cf);
      if (iVar3 != 0) {
        if (param_2 != 0) {
          (**(code **)(*(int *)(iVar3 + 4) + 0x80))(param_2);
        }
        SP::cCommunityEditor::HandleMessage(this,iVar3);
      }
      (**(code **)(*piVar2 + 4))();
    }
  }
  FUN_00811fe0(local_18);
  return iVar3;
}










