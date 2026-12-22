// [PDB] SP::cCommunityEditor::SetCameraTargetAnchorPosition - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; cSPVector3, bool8)
// [PDB] SP::cCommunityEditor::SetCameraTargetAnchorPosition - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; cSPVector3, bool8)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::SetCameraTargetAnchorPosition(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  iVar3 = 10;
  puVar4 = param_1;
  puVar5 = this;
  while( true ) {
    puVar5 = puVar5 + 1;
    puVar4 = puVar4 + 1;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    *puVar5 = *puVar4;
  }
  piVar1 = (int *)param_1[0xb];
  piVar2 = *(int **)((int)this + 0x2c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x2c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return this;
}

// [PDB] SP::cCommunityEditor::SetupShoppingUI - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::eModelType, EA::ResourceMan::Key)
// [PDB] SP::cCommunityEditor::SetupShoppingUI - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::eModelType, EA::ResourceMan::Key)
uint __fastcall __thiscall SP::cCommunityEditor::SetupShoppingUI(int param_1)

{
  short *psVar1;
  short sVar2;
  int *piVar3;
  uint in_EAX;
  short *psVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
  if (*(char *)(param_1 + 0x41c) == '\0') {
    return in_EAX & 0xffffff00;
  }
  uVar6 = 0;
  uVar5 = 0;
  if ((*(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4)) / 0x34 != 0) {
    iVar7 = 0;
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x1c4) + 0x2c + iVar7);
      iVar8 = *(int *)(param_1 + 0x1c4) + iVar7;
      if (piVar3 != (int *)0x0) {
        if ((*(uint *)(iVar8 + 0x30) >> 10 & 1) == 0) {
LAB_0080b484:
          uVar5 = *(uint *)(iVar8 + 0x30);
          if ((uVar5 >> 8 & 1) == 0) {
            return CONCAT31((uint3)(ushort)(uVar5 >> 0x10),1);
          }
        }
        else {
          psVar4 = (short *)(**(code **)(*piVar3 + 0x3c))();
          if (psVar4 != (short *)0x0) {
            psVar1 = psVar4 + 1;
            do {
              sVar2 = *psVar4;
              psVar4 = psVar4 + 1;
            } while (sVar2 != 0);
            if ((int)psVar4 - (int)psVar1 >> 1 != 0) goto LAB_0080b484;
          }
        }
      }
      iVar8 = *(int *)(param_1 + 0x1c8) - *(int *)(param_1 + 0x1c4);
      uVar5 = iVar8 * 0x4ec4ec4f;
      uVar6 = uVar6 + 1;
      iVar7 = iVar7 + 0x34;
    } while (uVar6 < (uint)(iVar8 / 0x34));
  }
  return uVar5 & 0xffffff00;
}

// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
void * __cdecl __thiscall SP::cCommunityEditor::CreateVehicleFromModelType(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cCommunityEditor::CreateVehicleFromModelType(param_3,param_1);
    param_1 = param_1 + 0x10b;
    param_3 = (void *)((int)param_3 + 0x42c);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
void * __cdecl __thiscall SP::cCommunityEditor::CreateVehicleFromModelType(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x10b;
    param_3 = (void *)((int)param_3 + -0x42c);
    SP::cCommunityEditor::CreateVehicleFromModelType(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
void * __cdecl __thiscall SP::cCommunityEditor::CreateVehicleFromModelType(int param_1,int param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      SP::cCommunityEditor::CreateVehicleFromModelType(param_3,param_1);
    }
    param_1 = param_1 + 0x42c;
    param_3 = (void *)((int)param_3 + 0x42c);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
// [PDB] SP::cCommunityEditor::CreateVehicleFromModelType - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall SP::cVehicle * (this: SP::cCommunityEditor *; SP::eModelType)
void * __thiscall __thiscall SP::cCommunityEditor::CreateVehicleFromModelType(void *this,void *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = SP::cCommunityEditor::CreateVehicleFromModelType(param_2,*(undefined4 **)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x10b) {
    (**(code **)*puVar2)(0);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x7aba01eb) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 9) - (iVar3 >> 0x1f)) * 0x42c;
  return param_1;
}

// [PDB] SP::cCommunityEditor::GetCommunityCenter - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::GetCommunityCenter - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::GetCommunityCenter(void *this,undefined1 param_1)

{
  if (((this != (void *)0x0) && (this != (void *)0x250)) && (this != (void *)0x244)) {
    *(undefined1 *)((int)this + -4) = param_1;
    return;
  }
  uRam0000024c = param_1;
  return;
}

// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::SetObjectSpecificData(void *this,char param_1,char param_2)

{
  *(char *)((int)this + 0x75) = param_1;
  if ((param_1 != '\0') && (param_2 == '\0')) {
    *(undefined1 *)((int)this + 0x76) = 1;
    return;
  }
  *(undefined1 *)((int)this + 0x76) = 0;
  return;
}

// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::SetObjectSpecificData(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x77) = param_1;
  return;
}

// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::SetObjectSpecificData(void *this,undefined1 param_1)

{
  *(undefined1 *)((int)this + 0x78) = param_1;
  return;
}

// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
undefined4 __cdecl __thiscall SP::cCommunityEditor::SetObjectSpecificData(float *param_1,float *param_2)

{
  if ((*param_1 == *param_2) && (param_1[1] == param_2[1])) {
    return 0;
  }
  return 1;
}

// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
int * __thiscall __thiscall SP::cCommunityEditor::SetObjectSpecificData(void *this,int *param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 **ppuVar6;
  undefined1 **ppuVar7;
  char *pcVar8;
  float unaff_EBX;
  float unaff_ESI;
  float unaff_EDI;
  undefined1 *apuStack_58 [2];
  undefined1 *apuStack_50 [4];
  undefined1 auStack_28 [12];
  undefined1 auStack_1c [24];
  
  uVar5 = 0;
  pcVar8 = (char *)((int)this + 0x1e4);
  do {
    if (*pcVar8 == '\0') {
      *(undefined1 *)((int)this + uVar5 * 0x14 + 0x1e4) = 1;
      apuStack_50[3] = (undefined1 *)0x80d856;
      (**(code **)(*param_1 + 0x38))();
      apuStack_50[2] = (undefined1 *)0x0;
      apuStack_50[3] = (undefined1 *)0x0;
      apuStack_50[1] = auStack_28;
      apuStack_50[0] = (undefined1 *)0x80d89f;
      (**(code **)(*param_1 + 0xc0))();
      apuStack_58[0] = auStack_1c;
      apuStack_58[1] = (undefined1 *)unaff_ESI;
      apuStack_50[0] = (undefined1 *)unaff_EBX;
      (**(code **)(*param_1 + 0xc0))();
      (**(code **)(*param_1 + 0xc0))(&stack0xffffffc8,apuStack_50[2],0);
      (**(code **)(*param_1 + 0xc0))(&stack0xffffffc4,0,apuStack_50[0]);
      ppuVar6 = apuStack_50;
      if ((float)apuStack_50[3] <= (float)apuStack_50[1]) {
        ppuVar6 = apuStack_58;
      }
      ppuVar6 = (undefined1 **)((int)ppuVar6 + 0xc);
      if ((float)*ppuVar6 <= unaff_ESI) {
        ppuVar6 = (undefined1 **)&stack0xffffffc4;
      }
      if ((float)*ppuVar6 <= (float)apuStack_58[1]) {
        ppuVar6 = apuStack_58 + 1;
      }
      puVar2 = *ppuVar6;
      ppuVar6 = apuStack_50;
      if ((float)apuStack_50[2] <= (float)apuStack_50[0]) {
        ppuVar6 = apuStack_58;
      }
      ppuVar6 = (undefined1 **)((int)ppuVar6 + 8);
      if ((float)*ppuVar6 <= unaff_EDI) {
        ppuVar6 = (undefined1 **)&stack0xffffffc0;
      }
      if ((float)*ppuVar6 <= (float)apuStack_58[0]) {
        ppuVar6 = apuStack_58;
      }
      ppuVar7 = apuStack_50;
      if ((float)apuStack_50[1] <= (float)apuStack_50[3]) {
        ppuVar7 = apuStack_58;
      }
      ppuVar7 = (undefined1 **)((int)ppuVar7 + 0xc);
      if (unaff_ESI < (float)*ppuVar7 || unaff_ESI == (float)*ppuVar7) {
        ppuVar7 = (undefined1 **)&stack0xffffffc4;
      }
      if ((float)apuStack_58[1] < (float)*ppuVar7 || (float)apuStack_58[1] == (float)*ppuVar7) {
        ppuVar7 = apuStack_58 + 1;
      }
      puVar3 = *ppuVar7;
      ppuVar7 = apuStack_50;
      if ((float)apuStack_50[0] <= (float)apuStack_50[2]) {
        ppuVar7 = apuStack_58;
      }
      ppuVar7 = (undefined1 **)((int)ppuVar7 + 8);
      if (unaff_EDI < (float)*ppuVar7 || unaff_EDI == (float)*ppuVar7) {
        ppuVar7 = (undefined1 **)&stack0xffffffc0;
      }
      if ((float)apuStack_58[0] < (float)*ppuVar7 || (float)apuStack_58[0] == (float)*ppuVar7) {
        ppuVar7 = apuStack_58;
      }
      puVar4 = *ppuVar7;
      piVar1 = (int *)((int)this + uVar5 * 0x14 + 0x1d4);
      *(int *)((int)this + uVar5 * 0x14 + 0x1dc) = (int)(float)*ppuVar6;
      *(int *)((int)this + uVar5 * 0x14 + 0x1e0) = (int)(float)puVar2;
      *piVar1 = (int)(float)puVar4;
      *(int *)((int)this + uVar5 * 0x14 + 0x1d8) = (int)(float)puVar3;
      return piVar1;
    }
    uVar5 = uVar5 + 1;
    pcVar8 = pcVar8 + 0x14;
  } while (uVar5 < 6);
  return (int *)0x0;
}

// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::SetObjectSpecificData - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::SetObjectSpecificData(void *this,ushort *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iStack_14;
  void *pvStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  if (*(int *)(iVar3 + 0x38) == 0) {
    if ((*(char *)((int)this + 0x24c) != '\0') && (param_1 != (ushort *)0x0)) {
      FUN_007c4a60((void *)((int)this + 0x60),param_1);
      *(undefined1 *)((int)this + 0x1cc) = 0;
      iVar7 = *(int *)(param_1 + 4) - *(int *)param_1;
      iVar3 = *(int *)(param_1 + 6) - *(int *)(param_1 + 2);
      if ((iVar7 != 0) && (iVar3 != 0)) {
        piVar4 = (int *)FUN_0067dd50();
        iVar5 = (**(code **)(*piVar4 + 0x1c))();
        fVar1 = (float)iVar7;
        if (iVar7 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fVar2 = (float)iVar3;
        if (iVar3 < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        SP::cTribeInputStrategy::CallSelectedGroupVocal((void *)((int)this + 0x60),(fVar1 * *(float *)(iVar5 + 0x1c)) / fVar2);
      }
    }
    FUN_007c3c50((void *)((int)this + 0x60),6);
    iStack_14 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0xc;
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    if (0 < iStack_14) {
      param_1 = (ushort *)0x0;
      pvStack_10 = (void *)((int)this + 0x60);
      do {
        iVar3 = *(int *)((int)this + 0xc);
        iVar7 = **(int **)(iVar3 + (int)param_1);
        uVar6 = SP::cCreatureCamera::ResolveHillCollisions();
        (**(code **)(iVar7 + 0xc))
                  (*(undefined4 *)((int)param_1 + iVar3 + 8),
                   *(undefined4 *)((int)param_1 + iVar3 + 4),&pvStack_10,uVar6);
        param_1 = param_1 + 6;
        iStack_14 = iStack_14 + -1;
      } while (iStack_14 != 0);
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::RemoveObjectFromCommunity - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
// [PDB] SP::cCommunityEditor::RemoveObjectFromCommunity - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
undefined4 __fastcall __thiscall SP::cCommunityEditor::RemoveObjectFromCommunity(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (*(int **)(param_1 + 0x3c) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x3c) + 0x144))(0);
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x3c) + 0x144))(0);
                    // WARNING: Could not recover jumptable at 0x0080dcc1. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar3 = (**(code **)(*piVar2 + 0x34))();
      return uVar3;
    }
  }
  return 0;
}

// [PDB] SP::cCommunityEditor::RemoveObjectFromCommunity - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
// [PDB] SP::cCommunityEditor::RemoveObjectFromCommunity - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
void __thiscall SP::cCommunityEditor::RemoveObjectFromCommunity(int *param_1,int param_2,undefined1 param_3)

{
  undefined1 local_14 [4];
  int local_10;
  undefined1 local_c [4];
  int local_8;
  undefined4 local_4;
  
  local_8 = 10000;
  local_4 = 0xffffd8f0;
  local_c[0] = 1;
  SP::cRelationshipManager::Read(param_1,&LAB_0080d6d0,local_c);
  local_10 = param_2 - local_8;
  local_14[0] = param_3;
  if (local_10 != 0) {
    SP::cRelationshipManager::Read(param_1,SP::cCommunityEditor::CameraTrackMouse,local_14);
  }
  return;
}

// [PDB] SP::cCommunityEditor::RemoveObjectFromCommunity - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
// [PDB] SP::cCommunityEditor::RemoveObjectFromCommunity - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
undefined4 __fastcall __thiscall SP::cCommunityEditor::RemoveObjectFromCommunity(int param_1)

{
  int *piVar1;
  undefined1 local_c [4];
  undefined4 local_8;
  undefined4 local_4;
  
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    local_8 = 10000;
    local_4 = 0xffffd8f0;
    local_c[0] = 0;
    SP::cRelationshipManager::Read(piVar1,&LAB_0080d6d0,local_c);
    return local_8;
  }
  return 0;
}

// [PDB] SP::cCommunityEditor::RemoveObjectFromCommunity - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
// [PDB] SP::cCommunityEditor::RemoveObjectFromCommunity - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
void __thiscall __thiscall SP::cCommunityEditor::RemoveObjectFromCommunity(void *this,int *param_1,char param_2)

{
  int *piVar1;
  char cVar2;
  
  if (*(int **)((int)this + 0xc) != param_1) {
    if (*(char *)((int)this + 0x74) != '\0') {
      (**(code **)(**(int **)((int)this + 0xc) + 0x108))(*(undefined4 *)((int)this + 0x10));
    }
    piVar1 = *(int **)((int)this + 0xc);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)();
      }
      *(int **)((int)this + 0xc) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
    if ((*(int **)((int)this + 0xc) == (int *)0x0) || (param_2 == '\0')) {
      cVar2 = '\0';
    }
    else {
      cVar2 = '\x01';
    }
    *(char *)((int)this + 0x74) = cVar2;
    if (cVar2 != '\0') {
      (**(code **)(**(int **)((int)this + 0xc) + 0x104))(*(undefined4 *)((int)this + 0x10));
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::SetManipulatedObject - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
// [PDB] SP::cCommunityEditor::SetManipulatedObject - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
int __fastcall __thiscall SP::cCommunityEditor::SetManipulatedObject(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if ((param_1 == 0) || (param_1 == 0x250)) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + -0x24c;
  }
  piVar1 = (int *)(iVar2 + 4);
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  return iVar2 + 1;
}

// [PDB] SP::cCommunityEditor::SetManipulatedObject - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
// [PDB] SP::cCommunityEditor::SetManipulatedObject - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
int __fastcall __thiscall SP::cCommunityEditor::SetManipulatedObject(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if ((param_1 == 0) || (param_1 == 0x250)) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = (undefined4 *)(param_1 + -0x24c);
  }
  piVar1 = puVar3 + 1;
  LOCK();
  iVar2 = *piVar1;
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  iVar2 = iVar2 + -1;
  if (iVar2 == 0) {
    LOCK();
    *piVar1 = 1;
    UNLOCK();
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)*puVar3)(1);
    }
    iVar2 = 0;
  }
  return iVar2;
}

// [PDB] SP::cCommunityEditor::SetManipulatedObject - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
// [PDB] SP::cCommunityEditor::SetManipulatedObject - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cSpatialObject *)
void __fastcall __thiscall SP::cCommunityEditor::SetManipulatedObject(int param_1)

{
  if (param_1 != 0) {
    FUN_0080dbb0(param_1 + -0x250);
    return;
  }
  FUN_0080dbb0(0);
  return;
}

// [PDB] SP::cCommunityEditor::IsPositionInsideCommunityBounds - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; cSPVector3)
// [PDB] SP::cCommunityEditor::IsPositionInsideCommunityBounds - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; cSPVector3)
undefined4 __fastcall __thiscall SP::cCommunityEditor::IsPositionInsideCommunityBounds(void *param_1)

{
  int *piVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0x34) != '\0') {
    piVar2 = (int *)FUN_0067dd50();
    (**(code **)(*piVar2 + 0x50))(0x1e);
    FUN_0080f8e0(param_1);
    piVar2 = (int *)((int)param_1 + 0x40);
    iVar3 = 0;
    do {
      piVar1 = *(int **)(*piVar2 + iVar3);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(*piVar2 + iVar3) = 0;
        (**(code **)(*piVar1 + 4))();
      }
      iVar3 = iVar3 + 4;
    } while (iVar3 < 0x3c);
    SP::cThumbnailManager::Shutdown(piVar2,(int *)*piVar2,*(int **)((int)param_1 + 0x44));
    (**(code **)(**(int **)((int)param_1 + 0x3c) + 0x134))(0);
    piVar2 = *(int **)((int)param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x3c) = 0;
      (**(code **)(*piVar2 + 4))();
    }
    piVar2 = (int *)SP::cBuildingCityHall::Write();
    in_EAX = (**(code **)(*piVar2 + 0x18))(0x32fab08);
    *(undefined1 *)((int)param_1 + 0x34) = 0;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
void __thiscall __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(void *this,int *param_1)

{
  void *this_00;
  char cVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int local_c;
  int local_8;
  uint local_4;
  
  local_8 = param_1[1];
  local_c = *param_1;
  local_4 = param_1[2];
  if (DAT_0164cf58 != '\0') {
    local_4 = local_4 & 0xffff42ff | 0x4200;
  }
  piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  iVar3 = (**(code **)(*piVar2 + 4))();
  if (iVar3 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = iVar3 + -4;
  }
  uVar4 = SP::cCommunityEditor::cCommunityEditor(iVar3);
  this_00 = (void *)((int)this + 8);
  FUN_00998f60(this_00,uVar4,1);
  *(undefined1 *)((int)this + 0x8d) = 0;
  cVar1 = FUN_00998f80(this_00,&local_c);
  if ((cVar1 == '\0') && (DAT_0164cf58 == '\0')) {
    local_4 = local_4 & 0xffff42ff | 0x4200;
    FUN_00998f80(this_00,&local_c);
  }
  return;
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
void __fastcall __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(int param_1)

{
  int iVar1;
  int *piVar2;
  char unaff_retaddr;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  if ((*(byte *)(param_1 + 0x20) & 1) != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0x10))(0x2fbf2058);
    *(int **)(param_1 + 0x10) = piVar2;
    if (piVar2 != (int *)0x0) {
      uStack_14 = *(undefined4 *)(param_1 + 0x1c);
      uStack_10 = *(undefined4 *)(param_1 + 0x14);
      iVar1 = param_1 + 8;
      uStack_18 = 0xefbda3ff;
      uStack_c = 0x50f4731;
      uStack_8 = uStack_14;
      if (unaff_retaddr != '\0') {
        (**(code **)(*piVar2 + 0x10))();
        (**(code **)(**(int **)(param_1 + 0x10) + 0x10))(&uStack_18,iVar1);
        return;
      }
      (**(code **)(*piVar2 + 0x14))(&stack0xffffffe4,iVar1);
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))(&uStack_18,iVar1);
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
void __fastcall __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(int *param_1)

{
  if (param_1[0x23] != 0) {
    SP::cCityWalls::LoadModel(6);
                    // WARNING: Could not recover jumptable at 0x0080fece. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x14))();
    return;
  }
  return;
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
undefined4 __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(void)

{
  return DAT_0164cf5c;
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
undefined1 __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(void)

{
  return DAT_0164cf58;
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
undefined4 __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = 0x250fe9a2;
  local_8 = 0x50f4731;
  local_4 = 0xefbda3ff;
  piVar1 = (int *)FUN_008de1a0();
  uVar2 = (**(code **)(*piVar1 + 0x24))(0x510a95b,&local_c,3);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
void __fastcall __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::poly_new;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
undefined4 * __fastcall __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(undefined4 *param_1)

{
  param_1[1] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::poly_new;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  return param_1;
}

// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
// [PDB] SP::cCommunityEditor::GetIndexOfClosestSnapPoint - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cActionCircle *, cSPVector3, bool8, SP::cSpatialObject * *)
int __fastcall __thiscall SP::cCommunityEditor::GetIndexOfClosestSnapPoint(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    (**(code **)(*piVar1 + 8))();
  }
  return param_1;
}

// [PDB] SP::cCommunityEditor::CreateOneShotEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int, cSPVector3)
// [PDB] SP::cCommunityEditor::CreateOneShotEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int, cSPVector3)
void __fastcall __thiscall SP::cCommunityEditor::CreateOneShotEffect(int *param_1)

{
  int *piVar1;
  
  if (*(char *)((int)param_1 + 0x85) == '\0') {
    *(undefined1 *)((int)param_1 + 0x85) = 1;
    FUN_00810140((int)(param_1 + -2));
    piVar1 = (int *)param_1[0x20];
    if (piVar1 != (int *)0x0) {
      param_1[0x20] = 0;
      (**(code **)(*piVar1 + 4))();
    }
    SP::cCommunityEditor::GetIndexOfClosestSnapPoint((int)(param_1 + -2));
    SP::DECORATE_NEST_Activate(param_1);
    *(undefined1 *)((int)param_1 + 0x85) = 0;
  }
  return;
}

// [PDB] SP::cCommunityEditor::CreateAttractorEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; cSPVector3, EA::Swarm::cIVisualEffect * *)
// [PDB] SP::cCommunityEditor::CreateAttractorEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; cSPVector3, EA::Swarm::cIVisualEffect * *)
undefined4 __thiscall __thiscall SP::cCommunityEditor::CreateAttractorEffect(void *this,undefined4 param_1)

{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (*(int *)((int)this + 0x88) == 0) {
    *(undefined1 *)((int)this + 0x8c) = (undefined1)param_1;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  puVar4 = *(undefined4 **)((int)this + 100);
  if (puVar4 != *(undefined4 **)((int)this + 0x68)) {
    do {
      piVar1 = (int *)*puVar4;
      puVar4 = puVar4 + 1;
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xeeee8218);
      if ((piVar1 != (int *)0x0) &&
         ((iVar2 = (**(code **)(*piVar1 + 0x10))(), iVar2 == *(int *)((int)this + 0x88) ||
          (iVar2 == 0)))) {
        (**(code **)(*piVar1 + 0x7c))(1,param_1);
      }
    } while (puVar4 != *(undefined4 **)((int)this + 0x68));
  }
  uVar3 = eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  *(undefined1 *)((int)this + 0x8c) = (undefined1)param_1;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// [PDB] SP::cCommunityEditor::CreateAttractorEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; cSPVector3, EA::Swarm::cIVisualEffect * *)
// [PDB] SP::cCommunityEditor::CreateAttractorEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; cSPVector3, EA::Swarm::cIVisualEffect * *)
void __thiscall SP::cCommunityEditor::CreateAttractorEffect(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = param_1;
  param_1 = 0;
  _param_2 = (uint)(param_2 == '\0') * 2 + -1 + *(int *)(iVar2 + 0xc);
  piVar3 = (int *)&param_2;
  if (_param_2 < 1) {
    piVar3 = &param_1;
  }
  iVar1 = *piVar3;
  if (-1 < iVar1) {
    if (iVar1 < 2) {
      (**(code **)(**(int **)(iVar2 + 8) + 0x7c))(1,iVar1 == 0);
    }
    *(int *)(iVar2 + 0xc) = iVar1;
  }
  return;
}

// [PDB] SP::cCommunityEditor::OnAssetBrowserSelection - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; const EA::ResourceMan::Key *)
// [PDB] SP::cCommunityEditor::OnAssetBrowserSelection - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; const EA::ResourceMan::Key *)
undefined4 __fastcall __thiscall SP::cCommunityEditor::OnAssetBrowserSelection(int param_1)

{
  if (*(int *)(param_1 + 0x14) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x88);
  }
  return 0;
}

// [PDB] SP::cCommunityEditor::MoveCameraToVehiclePlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::MoveCameraToVehiclePlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::MoveCameraToVehiclePlacement(void *this,undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)FUN_00810520((int *)param_2);
      FUN_009216a0(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = FUN_009215c0(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)FUN_00810520((int *)param_2);
    FUN_009216a0(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}

// [PDB] SP::cCommunityEditor::UpdateObjectRotation - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectRotation - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
int * __thiscall __thiscall SP::cCommunityEditor::UpdateObjectRotation(void *this,int *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *this_00;
  int *piVar3;
  uint uStack_54;
  undefined4 uStack_50;
  int *piStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  undefined **ppuStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int *piStack_30;
  undefined4 uStack_10;
  undefined4 uStack_8;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x9c,"UI/LayoutObjects",0);
  if (puVar2 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = FUN_008100d0(puVar2);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))();
    }
  }
  cVar1 = SP::cCommunityEditor::GetIndexOfClosestSnapPoint(this_00,param_1);
  if (cVar1 != '\0') {
    uStack_54 = uStack_54 & 0xffffff00;
    uStack_50 = 0;
    piStack_4c = this_00;
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 4))();
    }
    uStack_48 = uStack_54;
    uStack_44 = uStack_50;
    SP::cCommunityEditor::MoveCameraToVehiclePlacement((void *)((int)this + 0x28),&uStack_54,(uint *)&piStack_4c);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 8))();
    }
    uStack_10 = 0x22568e7;
    LOCK();
    uStack_3c = 0;
    UNLOCK();
    ppuStack_40 = &PTR_SP::Audio::cListener::Update;
    uStack_8 = 0;
    uStack_38 = 1;
    piStack_30 = this_00;
    piVar3 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
    (**(code **)(*piVar3 + 0x14))(0x22568e7,&ppuStack_40,0);
    FUN_00421cf0(&piStack_4c);
    if (this_00 != (int *)0x0) {
      (**(code **)(*this_00 + 8))();
    }
    return this_00;
  }
  if (this_00 != (int *)0x0) {
    (**(code **)(*this_00 + 8))();
  }
  return (int *)0x0;
}

// [PDB] SP::cCommunityEditor::~cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::~cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::_cCommunityEditor(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar2 = FUN_00921580(param_2);
  FUN_00921880(param_2,(int *)((int)this + 4));
  iVar1 = param_2[4];
  if ((1 < param_2[6] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cMeshSimplifier::Simplify((int)param_2);
  *param_1 = piVar2;
  return;
}

// [PDB] SP::cCommunityEditor::~cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::~cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall __thiscall SP::cCommunityEditor::_cCommunityEditor(void *this,undefined4 *param_1,undefined4 *param_2)

{
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 *puVar9;
  uint local_8;
  uint local_4;
  
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_4 = uVar5;
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar3;
      uVar6 = piVar7[5] - piVar7[4];
      local_8 = uVar6;
      puVar4 = &local_8;
      if ((int)uVar5 <= (int)uVar6) {
        puVar4 = &local_4;
      }
      uVar2 = SP::cPlanetModel::IsPositionBelowSurface(pbVar1,(byte *)piVar7[4],*puVar4);
      if (uVar2 == 0) {
        if ((int)uVar5 < (int)uVar6) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)((int)uVar6 < (int)uVar5);
        }
      }
      bVar8 = (int)uVar2 < 0;
      if (bVar8) {
        piVar3 = (int *)piVar7[1];
      }
      else {
        piVar3 = (int *)*piVar7;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar7;
  if (bVar8) {
    puVar9 = param_2;
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_0081242c;
    piVar3 = FUN_009215c0(piVar7);
  }
  puVar9 = param_2;
  bVar8 = FUN_00812210(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_0081242c:
  FUN_00812280(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}

// [PDB] SP::cCommunityEditor::~cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::~cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::_cCommunityEditor(void *this,undefined4 *param_1,undefined4 *param_2)

{
  SP::cCommunityEditor::_cCommunityEditor(this,param_1,param_2);
  return param_1;
}

// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
uint __thiscall __thiscall SP::cCommunityEditor::cCommunityEditor(void *this,int param_1,int param_2)

{
  char cVar1;
  byte bVar2;
  uint uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined4 uVar4;
  int extraout_EDX;
  
  uVar3 = *(int *)(param_1 + 8) - 1;
  switch(uVar3) {
  case 0:
    cVar1 = *(char *)(param_1 + 0x11);
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(uint *)(param_2 + 8) = (cVar1 == '\0') + 1;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::DoInsertValue(*(byte *)(param_1 + 0x10));
    uVar3 = CONCAT31(extraout_var,bVar2);
    *(uint *)(param_2 + 0x14) = uVar3;
    if (1 < *(ushort *)(extraout_EDX + 0x12)) {
      uVar3 = uVar3 | 0x40;
      *(uint *)(param_2 + 0x14) = uVar3;
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  case 1:
    *(undefined4 *)(param_2 + 8) = 5;
    *(undefined4 *)(param_2 + 0xc) = 0;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::DoInsertValue(*(byte *)(param_1 + 0x10));
    *(uint *)(param_2 + 0x14) = CONCAT31(extraout_var_00,bVar2);
    return CONCAT31(extraout_var_00,1);
  case 2:
    uVar4 = 1;
    if (*(float *)(param_1 + 0x10) <= 0.5) {
      uVar4 = 2;
    }
    *(undefined4 *)(param_2 + 8) = uVar4;
    *(int *)(param_2 + 0xc) = *(int *)(param_1 + 4) + 2;
    *(undefined4 *)(param_2 + 0x10) = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 *)(param_2 + 0x14) = 0;
    return CONCAT31((int3)((uint)param_2 >> 8),1);
  default:
    return uVar3 & 0xffffff00;
  case 4:
    *(uint *)(param_2 + 8) = (*(char *)(param_1 + 0x10) == '\0') + 6;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0x14) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x18) * DAT_015451ec;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0xc);
    break;
  case 5:
    *(undefined4 *)(param_2 + 8) = 9;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0x14) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x18) * DAT_015451ec;
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_1 + 0xc);
    bVar2 = *(byte *)(param_1 + 0x1c);
    goto LAB_00812ebd;
  case 6:
    *(undefined4 *)(param_2 + 8) = 8;
    *(float *)(param_2 + 0xc) = (float)*(int *)(param_1 + 0xc) * DAT_015451e8;
    *(float *)(param_2 + 0x10) = (float)*(int *)(param_1 + 0x10) * DAT_015451ec;
  }
  bVar2 = *(byte *)(param_1 + 0x1c);
LAB_00812ebd:
  bVar2 = eastl::rbtree_int_eastl::pair_int_const_SP::tEffectivenessEffect_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::tEffectivenessEffect_1_1_::DoInsertValue(bVar2);
  uVar3 = FUN_00812c30((int)this);
  *(uint *)(param_2 + 0x14) = CONCAT31(extraout_var_01,bVar2) | uVar3;
  return CONCAT31((int3)(uVar3 >> 8),1);
}

// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
// [PDB] SP::cCommunityEditor::cCommunityEditor - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; void)
void __thiscall SP::cCommunityEditor::cCommunityEditor(float param_1,float param_2,float *param_3,float *param_4)

{
  *param_3 = DAT_015451e8 * param_1;
  *param_4 = DAT_015451ec * param_2;
  return;
}

// [PDB] SP::cCommunityEditor::Deactivate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunityEditor::eCommunityEditorDeactivateReason)
// [PDB] SP::cCommunityEditor::Deactivate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunityEditor::eCommunityEditorDeactivateReason)
void __fastcall __thiscall SP::cCommunityEditor::Deactivate(int param_1)

{
  int *piVar1;
  float *pfVar2;
  int iVar3;
  undefined1 local_10 [16];
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x3c))(local_10);
  DAT_015451e8 = (float)(piVar1[2] - *piVar1);
  if (0.0 < DAT_015451e8) {
    pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x34))();
    DAT_015451e8 = (pfVar2[2] - *pfVar2) / DAT_015451e8;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  iVar3 = (**(code **)(*piVar1 + 0x3c))(&stack0xffffffec);
  DAT_015451ec = (float)(*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 4));
  if (0.0 < DAT_015451ec) {
    iVar3 = (**(code **)(*(int *)(param_1 + 4) + 0x34))();
    DAT_015451ec = (*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) / DAT_015451ec;
  }
  return;
}

// [PDB] SP::cCommunityEditor::Deactivate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunityEditor::eCommunityEditorDeactivateReason)
// [PDB] SP::cCommunityEditor::Deactivate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunityEditor::eCommunityEditorDeactivateReason)
undefined4 __thiscall __thiscall SP::cCommunityEditor::Deactivate(void *this,undefined4 param_1,int param_2,int param_3)

{
  uint in_EAX;
  int *piVar1;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if ((param_3 == 0) && ((param_2 == 0x43 || (param_2 == 0x56)))) {
LAB_008133da:
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))();
    in_EAX = (**(code **)(*piVar1 + 0x28))(param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008133da;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))();
    in_EAX = (**(code **)(*piVar1 + 0x2c))(param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008133da;
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cCommunityEditor::UpdateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int, SP::tBuildingLinkEffect *)
// [PDB] SP::cCommunityEditor::UpdateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int, SP::tBuildingLinkEffect *)
void __thiscall SP::cCommunityEditor::UpdateBuildingLinkEffect(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int **ppiStack_38;
  undefined4 uStack_34;
  int *local_20 [5];
  uint uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  SP::cEmpireLayer::DrawEmpire();
  local_20[0] = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar3 = local_20[0];
  if (local_20[0] != (int *)0x0) {
    local_20[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  uStack_34 = 0x813b60;
  uStack_c = SP::cSPUISpace::UpdateCargoSlots((byte *)"dnt_no_word_break_dictionary",0x811c9dc5,1);
  uStack_34 = 0;
  ppiStack_38 = local_20;
  uStack_8 = 0x2fac0b6;
  uStack_4 = 0x2fabf01;
  (**(code **)(*piVar2 + 0x1c))();
  if (ppiStack_38 != (int **)0x0) {
    piVar3 = (int *)(*(code *)(*ppiStack_38)[3])(0x30410fc);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))();
      FUN_00b90720(&stack0xffffffd0);
      cVar1 = (**(code **)(*piVar3 + 0x1c))(&stack0xffffffd0,&ppiStack_38,&uStack_34);
      while (cVar1 != '\0') {
        SP::cGameNounManager::CreateNoun_SP::cSPMissionWar((short *)ppiStack_38);
        cVar1 = (**(code **)(*piVar3 + 0x1c))(&stack0xffffffd0,&ppiStack_38,&uStack_34);
      }
    }
    if (&stack0x00000000 != &DAT_0000000c) {
      (**(code **)(uStack_c + 4))();
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::HandleSwatchRolloverOff - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; EA::COM::IUnknown32 *)
// [PDB] SP::cCommunityEditor::HandleSwatchRolloverOff - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; EA::COM::IUnknown32 *)
void __fastcall __thiscall SP::cCommunityEditor::HandleSwatchRolloverOff(int param_1)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
  undefined4 *puStack_64;
  undefined4 **ppuVar7;
  undefined4 *apuStack_34 [2];
  undefined *puStack_2c;
  undefined *puStack_28;
  undefined2 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  
  piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x30))();
    piVar2 = DAT_015fd918;
    if (cVar3 != '\0') {
                    // WARNING: Could not recover jumptable at 0x008145ff. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 0x38))();
      return;
    }
    uStack_10 = 0x41700000;
    uStack_8 = 0x3f4ccccd;
    uStack_18 = 0x140;
    uStack_14 = 0xf0;
    uStack_4 = 1;
    uStack_3 = 0;
    uStack_2 = 1;
    uStack_c = 0x42700000;
    if (DAT_015fd918 != (int *)0x0) {
      ppuVar7 = apuStack_34;
      cVar3 = (**(code **)(*DAT_015fd918 + 0x24))();
      if ((cVar3 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
        puVar5 = FUN_0041e990(unaff_EDI);
        uStack_20 = *puVar5;
      }
      puVar5 = (undefined4 *)&stack0xffffffc4;
      cVar3 = (**(code **)(*piVar2 + 0x24))();
      if ((cVar3 != '\0') && (*(short *)((int)ppuVar7 + 0x12) == 9)) {
        puVar6 = FUN_0041e990(ppuVar7);
        puStack_24 = (undefined2 *)*puVar6;
      }
      puVar6 = (undefined4 *)&stack0xffffffbc;
      cVar3 = (**(code **)(*piVar2 + 0x24))();
      if ((cVar3 != '\0') && (*(short *)((int)puVar5 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(puVar5);
        puStack_28 = (undefined *)*puVar5;
      }
      puVar5 = (undefined4 *)&stack0xffffffb4;
      puStack_64 = (undefined4 *)0x8146f7;
      cVar3 = (**(code **)(*piVar2 + 0x24))();
      if ((cVar3 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
        puStack_64 = (undefined4 *)0x81470b;
        puVar6 = FUN_0041ea70(puVar6);
        puStack_28 = (undefined *)*puVar6;
      }
      puStack_64 = (undefined4 *)&stack0xffffffac;
      cVar3 = (**(code **)(*piVar2 + 0x24))(0x456f979);
      if ((cVar3 != '\0') && (*(short *)((int)puVar5 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(puVar5);
        puStack_2c = (undefined *)CONCAT31(puStack_2c._1_3_,*(undefined1 *)puVar5);
      }
      cVar3 = (**(code **)(*piVar2 + 0x24))(0x456f974,&stack0xffffffa4);
      if ((cVar3 != '\0') && (*(short *)((int)puStack_64 + 0x12) == 0xd)) {
        FUN_0041ea70(puStack_64);
      }
      cVar3 = (**(code **)(*piVar2 + 0x24))(0x456f97a,&puStack_64);
      if ((cVar3 != '\0') && (*(short *)((int)apuStack_34[0] + 0x12) == 1)) {
        puVar5 = FUN_0041e920(apuStack_34[0]);
        uStack_3 = *(undefined1 *)puVar5;
      }
    }
    if (*(int *)(param_1 + 0x280) != 0) {
      FUN_006b5060(&puStack_2c);
      FUN_00817cb0(*(int *)(param_1 + 0x280));
      FUN_008175a0(&puStack_2c);
      iVar1 = *piVar4;
      SP::cCivilization::_cCivilization((int)&puStack_2c);
      (**(code **)(iVar1 + 0x2c))();
      eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)apuStack_34);
      return;
    }
    SP::cSPUISpace::HideBakeTimeSplash(apuStack_34,2);
    puStack_2c = &_Src_01667bac;
    puStack_28 = &_Src_01667bac;
    puStack_24 = &DAT_01667bae;
    SP::cSPBadgeManager::SetMasterBadgeClaimed(apuStack_34,10);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(apuStack_34,9);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(apuStack_34,8);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(apuStack_34,6);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(apuStack_34,2);
    SP::cSPBadgeManager::SetMasterBadgeClaimed(apuStack_34,1);
    puStack_64 = (undefined4 *)0x81486c;
    FUN_0041e050(&puStack_2c,L"Spore_%04u-%02u-%02u_%02u-%02u-%02u");
    (**(code **)(*piVar4 + 0x2c))();
    if ((2 < (int)((int)puStack_2c - (int)apuStack_34[0] & 0xfffffffeU)) &&
       (apuStack_34[0] != (undefined4 *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)apuStack_34[0]);
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::Init - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; const eastl::basic_string<wchar_t,eastl::allocator> *, unsigned int, unsigned int)
// [PDB] SP::cCommunityEditor::Init - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; const eastl::basic_string<wchar_t,eastl::allocator> *, unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::Init(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (param_2 < (uint)(*(int *)((int)this + 4) - (int)piVar2 >> 1)) {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    param_1[2] = param_1 + 0x15;
    param_1[1] = puVar1;
    *param_1 = puVar1;
    *(undefined2 *)puVar1 = 0;
    nSPBehaviorTree::ComputeDecision(param_1,piVar2,(int *)((int)piVar2 + param_2 * 2));
    return param_1;
  }
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[2] = param_1 + 0x15;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  *(undefined2 *)puVar1 = 0;
  nSPBehaviorTree::ComputeDecision(param_1,*(int **)this,*(int **)((int)this + 4));
  return param_1;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
void __thiscall __thiscall SP::cCommunityEditor::Activate(void *this,undefined4 *param_1)

{
  int *piVar1;
  
  eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_::operator((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  piVar1 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x90))(*(undefined1 *)((int)this + 0xd8));
    eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::insert(*(undefined1 *)((int)this + 0xd8));
  }
  return;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
void __fastcall __thiscall SP::cCommunityEditor::Activate(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  SP::cCommunityEditor::Activate((void *)(param_1 + 0x44),*(int *)(param_1 + 0x48),*(uint *)(param_1 + 0x4c));
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((1 < *(uint *)(param_1 + 0x4c)) && (puVar1 != *(undefined4 **)(param_1 + 0x74))) {
    if ((puVar1 < *(undefined4 **)(param_1 + 0x68)) || (*(undefined4 **)(param_1 + 0x6c) <= puVar1))
    {
      SP::cMeshSimplifier::Simplify((int)puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 **)(param_1 + 0x60) = puVar1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if ((1 < *(int *)(param_1 + 0x3c) - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar2) && (iVar2 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  return;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
bool __cdecl __thiscall SP::cCommunityEditor::Activate(undefined4 param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined1 local_3bd;
  int *local_3bc;
  undefined4 local_3b8;
  undefined4 local_3b4;
  undefined4 local_3b0;
  uint uStack_3ac;
  uint uStack_3a8;
  uint auStack_3a0 [224];
  undefined1 *puStack_20;
  int iStack_10;
  
  SP::GetPropertyAsArray_eastl::basic_string_char_eastl::allocator('\x01');
  uVar1 = SP::BehaviorRule::BehaviorRule('\x01');
  local_3b8 = param_1;
  local_3b4 = 0x248f226;
  local_3b0 = 0x248e873;
  iVar2 = FUN_00808660(param_2,&local_3b8,&local_3bc);
  if (iVar2 != -1) {
    uVar3 = (**(code **)(*local_3bc + 0x1c))(&local_3bd);
    sCalcHighlightTrapazoid(&uStack_3ac,uVar3);
    (**(code **)(*local_3bc + 0x30))(uStack_3ac,uStack_3a8 - uStack_3ac);
    FUN_006861d0();
    FUN_00897530(auStack_3a0,uVar1,uStack_3ac,uStack_3a8);
    puStack_20 = &LAB_00814b80;
    FUN_00897350(auStack_3a0);
    SP::cCommunityEditor::Activate((int)auStack_3a0);
    if ((uStack_3ac != 0) && (*(int *)(uStack_3ac - 4) != 0)) {
      SP::cMeshSimplifier::Simplify(uStack_3ac);
    }
    return iStack_10 == 0;
  }
  return true;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
undefined4 __thiscall SP::cCommunityEditor::Activate(void)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined3 extraout_var;
  
  pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x2fd0,&DAT_013f6b3c,0);
  if (pvVar1 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    iVar2 = SP::GetRelationshipEvents('\x01');
    piVar3 = FUN_0088f0f0(pvVar1,iVar2);
  }
  (**(code **)(*piVar3 + 4))();
  (**(code **)(*piVar3 + 8))(2,1);
  eastl::map_unsigned_int_eastl::vector_SP::DebugAction_eastl::sp_vector_allocator_eastl::less_unsigned_int_eastl::allocator_::operator(piVar3);
  (**(code **)(*piVar3 + 0x38))(L"web-default",L"Palatino Sans Infl Com");
  (**(code **)(*piVar3 + 0x38))(L"monospace",L"Lucida Console");
  pvVar1 = (void *)SP::cMeshSimplifier::Simplify(0x120,&DAT_013f6b3c,0);
  if (pvVar1 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    iVar2 = SP::GetRelationshipEvents('\x01');
    puVar4 = SP::cSPPlayerInventory::HasAnyInterstellarDrives(pvVar1,iVar2);
  }
  *(undefined4 **)(DAT_0164d348 + 0x10) = puVar4;
  FUN_00885af0(puVar4);
  SP::cCommunityEditor::Activate(0x94da47e5,(int *)0x0);
  SP::cCommunityEditor::Activate(0x94da47e5,(int *)&DAT_00000001);
  return CONCAT31(extraout_var,1);
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
undefined4 __fastcall __thiscall SP::cCommunityEditor::Activate(uint param_1)

{
  char cVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  undefined4 *extraout_ECX;
  int iVar9;
  int *piVar10;
  undefined1 *puVar11;
  uint uVar12;
  uint uVar13;
  wchar_t *pwVar14;
  undefined4 *this;
  undefined4 uVar15;
  int aiStack_20 [8];
  
  if (*(char *)(param_1 + 0x218) == '\0') {
    *(undefined1 *)(param_1 + 0x218) = 1;
    SP::cCommunityEditor::UpdateBuildingLinkEffect();
    FUN_00813120(extraout_ECX);
    FUN_00956d90();
    FUN_0096ef80();
    FUN_008005f0();
    SP::cCommunityEditor::Activate();
    FUN_00813760(param_1);
    FUN_008137f0(param_1);
    SP::cCreatureCamera::RotateAvatarToFaceCamDir();
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x838,"UI/WindowManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cActionCircle_SP::cActionCircle(puVar2);
    }
    *(undefined4 **)(param_1 + 0x260) = puVar2;
    piVar3 = (int *)FUN_0067dd50();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x1c))();
    piVar6 = aiStack_20;
    /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
    (**(code **)(**(int **)(param_1 + 0x260) + 0xc))((float)aiStack_20[0],(float)aiStack_20[1]);
    (**(code **)(**(int **)(param_1 + 0x260) + 0x24))();
    (**(code **)(*(int *)(param_1 + 4) + 0x50))(0xfffffff0);
    (**(code **)(**(int **)(param_1 + 0x260) + 8))(param_1 + 4,1);
    SP::cCommunityEditor::Deactivate(param_1);
    if (DAT_015451e8 < 0.001) {
      DAT_015451e8 = 1.0;
    }
    if (DAT_015451ec < 0.001) {
      DAT_015451ec = 1.0;
    }
    SP::cCityVisualizer::UpdateSimFeedbackIcons(*(undefined4 *)(param_1 + 0x260));
    FUN_0067cba0(*(undefined4 *)(param_1 + 0x260));
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x98,"UI/LayerManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)eastl::pair_int_const_SP::tEffectivenessEffect_::pair_int_const_SP::tEffectivenessEffect(puVar2);
    }
    *(undefined4 **)(param_1 + 0x270) = puVar2;
    (**(code **)*puVar2)();
    FUN_0080f530(*(int *)(param_1 + 0x270));
    FUN_0067cbd0(*(undefined4 *)(param_1 + 0x270));
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x30,"UI/TooltipManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)FUN_008352d0(puVar2);
    }
    piVar6 = *(int **)(param_1 + 0x274);
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(int **)(param_1 + 0x274) = piVar3;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
    }
    SP::cCreatureCamera::AimTowardsTarget(*(int *)(param_1 + 0x274));
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,"UI/SerializationService",0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = SP::SIT_ITEM_ON_HEAD_Activate(puVar2);
    }
    *(undefined4 *)(param_1 + 0x264) = uVar4;
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = SP::cCreatureCamera::CalculateCameraToWorldMatrix(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))(uVar4);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x214,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = SP::cCreatureCamera::UpdateAvatarAlpha(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))(uVar4);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x20,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = SP::EAT_FRUIT_Tick(puVar2);
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))(uVar4);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
      puVar2[2] = 0;
      *puVar2 = &PTR_FUN_014188c4;
      puVar2[1] = &PTR_LAB_014188c0;
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))(puVar2);
    pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x98,&DAT_013f6b3c,0);
    if (pvVar5 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = SP::POSSE_FIND_FOOD_Tick(pvVar5,*(undefined4 *)(param_1 + 0x260));
    }
    (**(code **)(**(int **)(param_1 + 0x264) + 4))(puVar2);
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iVar9 = param_1 + 0x214;
    (**(code **)(*piVar3 + 0x20))(iVar9,0xf62def);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee1001);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee1003);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee100d);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee1006);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee1007);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee1010);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee1011);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee1008);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x1ee1002);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x546bbb8);
    (**(code **)(*piVar3 + 0x20))(iVar9,0x61205e6);
    piVar6 = (int *)SP::cCheatObjectManager::ShutdownGonzagoSubsystem();
    (**(code **)(*piVar6 + 0x20))(&DAT_01545188,1);
    (**(code **)(*piVar3 + 0x20))(iVar9,DAT_01545188);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x44,&DAT_013f6b3c,0);
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00811f20(puVar2);
    }
    piVar6 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
    (**(code **)(*piVar6 + 8))();
    pvVar5 = (void *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
    FUN_008115a0(pvVar5);
    FUN_008129c0();
    puVar2 = SP::cUFOLocomotion::UpdateIdleHover(8,"UI/SPUILayoutResourceFactory",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      *puVar2 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
      LOCK();
      puVar2[1] = 0;
      UNLOCK();
      *puVar2 = &PTR_LAB_014186c4;
    }
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar6 + 0x44))(1,puVar2,0);
    cVar1 = SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
    if (cVar1 != '\0') {
      FUN_0080a700();
    }
    puVar2 = SP::cUFOLocomotion::UpdateIdleHover(0x5c,"UI/WindowManager",0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = SP::cRelationshipManager::CalculateRelationshipCities(puVar2);
    }
    piVar10 = *(int **)(param_1 + 0x2a4);
    if (piVar6 != piVar10) {
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
      *(int **)(param_1 + 0x2a4) = piVar6;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 8))();
      }
    }
    FUN_0067cbb0(*(undefined4 *)(param_1 + 0x2a4));
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    iVar7 = *piVar6;
    uVar15 = 0;
    uVar4 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    cVar1 = (**(code **)(iVar7 + 0x44))(1,uVar4,uVar15);
    SP::cSPCivMissionManager::GetFieldValues(*(void **)(param_1 + 0x2a4));
    if (cVar1 != '\0') {
      if (*(int *)(param_1 + 0x2a4) == 0) {
        iVar7 = 0;
      }
      else {
        iVar7 = *(int *)(param_1 + 0x2a4) + 8;
      }
      (**(code **)(**(int **)(param_1 + 0x260) + 0x38))(iVar7);
    }
    (**(code **)(*(int *)(param_1 + 4) + 0x78))(0x1002);
    if (*(char *)(param_1 + 0x2d4) == '\0') {
      *(undefined1 *)(param_1 + 0x2d4) = 1;
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"UI/PropertyEditor",0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar6 = (int *)0x0;
      }
      else {
        piVar6 = (int *)SP::cGameEditInputStrategy::AddGameplayMarkerLabel(puVar2);
      }
      piVar10 = *(int **)(param_1 + 0x2d0);
      if (piVar6 != piVar10) {
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 8))();
        }
        *(int **)(param_1 + 0x2d0) = piVar6;
        if (piVar10 != (int *)0x0) {
          (**(code **)(*piVar10 + 0xc))();
        }
      }
      FUN_00823a00(*(int *)(param_1 + 0x2d0));
    }
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x50,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = SP::STLMapsInsertResult_eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::STLMapsInsertResult_eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator(puVar2);
    }
    piVar10 = *(int **)(param_1 + 0x2d8);
    if (piVar6 != piVar10) {
      if (piVar6 != (int *)0x0) {
        (**(code **)*piVar6)();
      }
      *(int **)(param_1 + 0x2d8) = piVar6;
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 4))();
      }
    }
    FUN_00802cd0(*(void **)(param_1 + 0x2d8));
    FUN_00802a20(*(void **)(param_1 + 0x2d8),50000);
    eastl::vector_enum_SP::eRelationshipEvents_eastl::sp_vector_allocator_::DoDestroyValues(*(void **)(param_1 + 0x2d8),0);
    piVar6 = (int *)SP::cBuildingCityHall::Read();
    (**(code **)(*piVar6 + 0x30))(*(undefined4 *)(param_1 + 0x2d8));
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd8,&DAT_013ebc58,0);
    if (puVar2 != (undefined4 *)0x0) {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_LAB_01418abc;
      SP::cCreatureCamera::UpdateCamera(puVar2 + 4,1);
      FUN_0083bcd0(puVar2 + 4,"Show pause screen","<bool>");
    }
    SP::cBuildingCityHall::Read();
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd8,&DAT_013ebc58,0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_LAB_014189e4;
      SP::cCreatureCamera::UpdateCamera(puVar2 + 4,1);
      FUN_0083bcd0(puVar2 + 4,"toggles UI for image capture",(char *)0x0);
    }
    piVar6 = (int *)SP::cBuildingCityHall::Read();
    (**(code **)(*piVar6 + 0x18))(PTR_s_toggleCaptureUI_0154519c,puVar2,0);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xdc,&DAT_013ebc58,0);
    if (puVar2 != (undefined4 *)0x0) {
      SP::cCreatureTimerBar::Init(puVar2);
      this = puVar2 + 4;
      *puVar2 = &PTR_FUN_01418a80;
      SP::cCreatureCamera::UpdateCamera(this,1);
      FUN_0083bcd0(this,"Enable localized text colorize","<bool>");
    }
    SP::cBuildingCityHall::Read();
    if (DAT_015fd920 != (void *)0x0) {
      uVar8 = FUN_0092b300(DAT_015fd920,(ushort *)L"colorLocalized",'\0',(undefined4 *)0x0,
                           (undefined *)0x0);
      if (uVar8 != 0xffffffff) {
        piVar6 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 0x90))(1);
          eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::insert(1);
        }
      }
    }
    if ((*(byte *)(param_1 + 0x21c) & 1) != 0) {
      FUN_00813980(param_1);
      (**(code **)(*piVar3 + 0x20))(iVar9,0x366b9aa);
    }
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,&DAT_013f6b3c,0);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
    }
    piVar6 = *(int **)(param_1 + 0x27c);
    if (piVar3 != piVar6) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      *(int **)(param_1 + 0x27c) = piVar3;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 8))();
      }
    }
    eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(param_1 + 0x27c),L"GlobalUIPause",0x40464100,'\x01',0xa01a43c8);
    SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)(param_1 + 0x27c),0);
    uVar13 = 0;
    uVar12 = 1;
    puVar11 = &LAB_00812d00;
    uVar8 = param_1;
    piVar3 = FUN_008105b0(*(void **)(param_1 + 0x27c),0x3868d60,'\x01');
    SP::cRelationshipManager::EndAlliance(piVar3,(uint)puVar11,uVar12,uVar13,uVar8);
    SP::cCityInputStrategy::EndSelection();
    piVar3 = (int *)FUN_0067de40();
    pwVar14 = L"zh-cn";
    puVar2 = (undefined4 *)(**(code **)(*piVar3 + 0x14))();
    uVar4 = FUN_006ab760(puVar2,(int *)pwVar14);
    DAT_0164d211 = (undefined1)uVar4;
    SP::EVOLVE_Tick(&LAB_00813c60);
    piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
    uVar4 = (**(code **)(*piVar3 + 0x2c))(7,FUN_00812c90,0);
    if ((*(byte *)(param_1 + 0x21c) & 2) != 0) {
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x88,&DAT_013f6b3c,0);
      if (puVar2 == (undefined4 *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = SP::cCommunityEditor::UpdateObjectPlacement(puVar2);
      }
      piVar6 = *(int **)(param_1 + 0x280);
      if (piVar3 != piVar6) {
        if (piVar3 != (int *)0x0) {
          (**(code **)*piVar3)();
        }
        *(int **)(param_1 + 0x280) = piVar3;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
      uVar4 = SP::cCommunityEditor::UpdateObjectPlacement(*(int *)(param_1 + 0x280));
    }
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
void __thiscall __thiscall SP::cCommunityEditor::Activate(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01418c88;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
undefined4 * __fastcall __thiscall SP::cCommunityEditor::Activate(undefined4 *param_1)

{
  FUN_00963db0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01418d00;
  param_1[1] = &PTR_LAB_01418ce4;
  param_1[3] = &PTR_FUN_01418ca8;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &DAT_01667bae;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x1d] = &_Src_01667bac;
  param_1[0x1e] = &DAT_01667bae;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0x3f000000;
  return param_1;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
void __fastcall __thiscall SP::cCommunityEditor::Activate(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01418d00;
  param_1[1] = &PTR_LAB_01418ce4;
  param_1[3] = &PTR_FUN_01418ca8;
  iVar1 = param_1[0x1c];
  if ((2 < (int)(param_1[0x1e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((2 < (int)(param_1[0x1a] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  eastl::operator_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo_eastl::pair_SP::cInteractionAgent_const_SP::cTribeGameBehaviorParty::cAgentInfo(param_1);
  return;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::Activate(void *this,byte param_1)

{
  SP::cCommunityEditor::Activate(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
undefined4 __fastcall __thiscall SP::cCommunityEditor::Activate(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *this;
  
  piVar2 = FUN_008105b0((void *)(param_1 + 0xc),0x6318e78,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    cVar1 = (**(code **)(*piVar3 + 0x80))(piVar2);
    if (cVar1 != '\0') {
      (**(code **)(*piVar2 + 0x7c))(1,0);
      FUN_00809c50(piVar2,*(undefined4 *)(param_1 + 0x30));
    }
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    iVar4 = (**(code **)(*piVar2 + 4))();
    if (iVar4 == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(iVar4 + -4);
    }
    FUN_00815310(this,param_1);
  }
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 0xc),'\0');
  uVar5 = eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
undefined4 __fastcall __thiscall SP::cCommunityEditor::Activate(int param_1)

{
  DWORD *pDVar1;
  undefined8 uVar2;
  int *piVar3;
  int *piVar4;
  void *this;
  int *piVar5;
  int iVar6;
  longlong lVar7;
  uint uVar8;
  LARGE_INTEGER local_8;
  
  pDVar1 = (DWORD *)(param_1 + 0x38);
  lVar7 = FUN_0093a510((int)pDVar1);
  if (((-1 < lVar7) && (lVar7 != 0)) && (*pDVar1 == 0 && *(int *)(param_1 + 0x3c) == 0)) {
    if (*(int *)(param_1 + 0x48) == 1) {
      uVar2 = rdtsc();
      *pDVar1 = (DWORD)uVar2;
      *(int *)(param_1 + 0x3c) = (int)((ulonglong)uVar2 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_8);
      *pDVar1 = local_8.s.LowPart;
      *(LONG *)(param_1 + 0x3c) = local_8.s.HighPart;
    }
  }
  *(undefined **)(param_1 + 0x30) = &DAT_01510d07;
  piVar3 = FUN_008105b0((void *)(param_1 + 0xc),0x6318e78,'\x01');
  piVar4 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  if (piVar3 != (int *)0x0) {
    uVar8 = 0x5b598f7;
    this = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
    piVar5 = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(this,uVar8);
    if ((*(char *)(param_1 + 0x5c) != '\0') && (iVar6 = (**(code **)(*piVar3 + 0x10))(), iVar6 == 0)
       ) {
      (**(code **)(*piVar5 + 0xd8))(piVar3);
    }
    (**(code **)(*piVar3 + 0x7c))(1,1);
    if (*(char *)(param_1 + 0x5c) != '\0') {
      piVar5 = (int *)(**(code **)(*piVar4 + 4))(piVar3,0x300,0);
      SP::cRelationshipManager::CalculateRelationshipCityProximity(piVar5);
    }
    piVar4 = (int *)(**(code **)(*piVar4 + 0x80))(piVar3);
    if ((char)piVar4 == '\0') {
      piVar4 = (int *)FUN_008099a0(piVar3,*(undefined4 *)(param_1 + 0x58),'\0');
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),1);
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
void __fastcall __thiscall SP::cCommunityEditor::Activate(int param_1)

{
  FUN_008105b0((void *)(param_1 + 0xc),0x6318e78,'\0');
  return;
}

// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
// [PDB] SP::cCommunityEditor::Activate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; SP::cCommunity *, bool8)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::Activate(void *this,undefined4 param_1)

{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01418dd4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01418dc4;
  SP::cCommunityEditor::GetIndexOfClosestSnapPoint((undefined4 *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined **)((int)this + 0x30) = &DAT_01510d07;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_0093a560((void *)((int)this + 0x38),4,'\0');
  SP::cSPUISpace::UpdateStarRollover((void *)((int)this + 0x38),0,'\0');
  *(undefined4 *)((int)this + 0x58) = param_1;
  *(undefined1 *)((int)this + 0x5c) = 1;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined1 *)((int)this + 0x70) = 0;
  return this;
}

// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCommunityEditor::UpdateObjectPlacement(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 8;
  }
  piVar1 = (int *)FUN_0067de40();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))();
  (**(code **)(*piVar1 + 0x20))(iVar2);
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x28),
                 *(uint *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  }
  return;
}

// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __thiscall __thiscall SP::cCommunityEditor::UpdateObjectPlacement(void *this,undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *unaff_EBX;
  
  puVar2 = param_1;
  piVar1 = DAT_015fd918;
  if (!((char)param_1 ==)) {
  if (DAT_015fd918 == (int *)0x0) {
do {
    cVar3 = (char)param_1;
  }
  else {
    cVar3 = (**(code **)(*DAT_015fd918 + 0x24))(0x641021a,&param_1);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
      puVar4 = FUN_0041e920(unaff_EBX);
      *(undefined1 *)((int)this + 0x35) = *(undefined1 *)puVar4;
    }
    cVar3 = (**(code **)(*piVar1 + 0x24))(0x456f97a,&stack0xfffffffc);
} while ((cVar3 ==     ) || (*(short *)((int)param_1 + 0x12) != 1));
    pcVar5 = (char *)FUN_0041e920(param_1);
    cVar3 = *pcVar5;
  }
  if ((cVar3 == '\0') && (*(char *)((int)this + 0x35) == '\0')) {
    return;
  }
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x7c))(1,puVar2);
  (**(code **)(**(int **)((int)this + 0x18) + 0x7c))(1,puVar2);
  (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))(1,puVar2);
  return;
}

// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCommunityEditor::UpdateObjectPlacement(int param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = FUN_008105b0(*(void **)(param_1 + 0x10),-1,'\x01');
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x14) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x104))(param_1);
  }
  piVar2 = FUN_008105b0(*(void **)(param_1 + 0x10),0x62ef978,'\x01');
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x18) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  piVar2 = FUN_008105b0(*(void **)(param_1 + 0x10),0x642d110,'\x01');
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x1c) = piVar2;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008177d1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))();
      return;
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCommunityEditor::UpdateObjectPlacement(int param_1)

{
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1 + 4;
  }
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  *(int **)(param_1 + 0x20) = piVar3;
  *(int *)(param_1 + 0x24) = iVar7;
  *(undefined4 **)(param_1 + 0x28) = &DAT_01418e40;
  *(undefined4 *)(param_1 + 0x2c) = 4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((piVar3 != (int *)0x0) && (iVar7 != 0)) {
    do {
      (**(code **)(*piVar3 + 0x24))();
      uVar8 = uVar8 + 4;
    } while (uVar8 < 0x10);
  }
  pvVar4 = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
  FUN_00810660(pvVar4,0x62efc8c,1);
  uVar8 = 0x62efc8c;
  pvVar4 = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
  piVar3 = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(pvVar4,uVar8);
  puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"UI/cSPUIMovieRecordUI",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar5);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar6 != piVar1) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))();
    }
    *(int **)(param_1 + 0x10) = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)(param_1 + 0x10),(int *)&DAT_01545b10,'\0',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x10),piVar3,'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x10),&LAB_008177e0,param_1);
  SP::cCommunityEditor::UpdateObjectPlacement(param_1);
  puVar5 = (undefined4 *)&DAT_00000001;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))();
  (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))(1,0);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))(1,0);
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))(0x641021a,&stack0xffffffe4), cVar2 != '\0')) &&
     (*(short *)((int)puVar5 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puVar5);
    *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)puVar5;
  }
  piVar3 = (int *)FUN_0067de40();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))();
  (**(code **)(*piVar3 + 0x1c))(param_1 + 8);
  return;
}

// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
undefined4 * __fastcall __thiscall SP::cCommunityEditor::UpdateObjectPlacement(undefined4 *param_1)

{
  _DAT_0164d858 = param_1 + 4;
  *param_1 = &PTR_purecall_01442690;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  SP::cCivilization::AsInterface(param_1 + 2);
  *param_1 = &PTR_eastl::hash_code_base_EA::Audio::Eapd::Collection::keynode_eastl::pair_EA::Audio::Eapd::Collection::keynode_const_EA::Audio::Eapd::Collection::atomvec_eastl::use_first_eastl::pair_EA::Audio::Eapd::Collection::keynode_const_EA::Audio::Eapd::Collection::atomvec_EA::Audio::Eapd::Collection::keynode_equal_to_EA::Audio::Eapd::Collection::keynode_hash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare;
  param_1[1] = &PTR_LAB_01418e68;
  param_1[2] = &PTR_LAB_01418e50;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 1;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &_Src_01667bac;
  param_1[0x14] = &DAT_01667bae;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1e] = &_Src_01667bac;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &DAT_01667bae;
  return param_1;
}

// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::UpdateObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCommunityEditor::UpdateObjectPlacement(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_eastl::hash_code_base_EA::Audio::Eapd::Collection::keynode_eastl::pair_EA::Audio::Eapd::Collection::keynode_const_EA::Audio::Eapd::Collection::atomvec_eastl::use_first_eastl::pair_EA::Audio::Eapd::Collection::keynode_const_EA::Audio::Eapd::Collection::atomvec_EA::Audio::Eapd::Collection::keynode_equal_to_EA::Audio::Eapd::Collection::keynode_hash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare;
  param_1[1] = &PTR_LAB_01418e68;
  param_1[2] = &PTR_LAB_01418e50;
  iVar1 = param_1[0x1e];
  if ((2 < (int)(param_1[0x20] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((2 < (int)(param_1[0x18] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x12];
  if ((2 < (int)(param_1[0x14] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    param_1[8] = 0;
    FUN_00571db0(piVar2,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  FUN_005725a0(param_1 + 2);
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  _DAT_0164d858 = 0;
  return;
}

// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __thiscall __thiscall SP::cCommunityEditor::EndObjectPlacement(void *this,int param_1)

{
  int *piVar1;
  
  if (((param_1 != 0) &&
      (piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x20) + 0xf0))(0x122d76c,1),
      piVar1 != (int *)0x0)) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xf15f4bd), piVar1 != (int *)0x0)) {
    (**(code **)(*piVar1 + 0x28))(param_1);
    piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
    (**(code **)(*piVar1 + 0x90))();
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))(0x122d76c,1);
    if ((piVar1 != (int *)0x0) &&
       (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))(0xf15f4bd), piVar1 != (int *)0x0)) {
      (**(code **)(*piVar1 + 0x28))(param_1);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))();
      (**(code **)(*piVar1 + 0x90))();
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCommunityEditor::EndObjectPlacement(int param_1)

{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xf0))(0x122a5c7,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(2,unaff_ESI);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))(0x122a5c7,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))(2,unaff_ESI);
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __thiscall __thiscall SP::cCommunityEditor::EndObjectPlacement(void *this,int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  
  if (*(int **)((int)this + 0x28) != param_1) {
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 8) + 0xf0))(0x122a5c7,1);
    if (*(char *)((int)this + 0x34) == '\0') {
      if (*(int **)((int)this + 0x28) != (int *)0x0) {
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))();
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 0xdc))(*(undefined4 *)((int)this + 0x28));
        }
        piVar7 = *(int **)((int)this + 0x28);
        if (piVar7 != (int *)0x0) {
          *(undefined4 *)((int)this + 0x28) = 0;
          (**(code **)(*piVar7 + 4))();
        }
      }
      piVar7 = *(int **)((int)this + 0x28);
      if (param_1 != piVar7) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)();
        }
        *(int **)((int)this + 0x28) = param_1;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))();
        }
      }
      if (*(int **)((int)this + 0x28) != (int *)0x0) {
        piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))();
        iVar8 = (**(code **)(**(int **)((int)this + 0x28) + 0x10))();
        if (iVar8 != 0) {
          (**(code **)(*piVar7 + 0xdc))(*(undefined4 *)((int)this + 0x28));
        }
        (**(code **)(*piVar5 + 0xd8))(*(undefined4 *)((int)this + 0x28));
        pfVar9 = (float *)(**(code **)(*piVar5 + 0x38))();
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        pfVar9 = (float *)(**(code **)(**(int **)((int)this + 0x28) + 0x38))();
        (**(code **)(**(int **)((int)this + 0x28) + 100))
                  (((fVar3 - fVar1) - (pfVar9[2] - *pfVar9)) * 0.5,
                   ((fVar4 - fVar2) - (pfVar9[3] - pfVar9[1])) * 0.5);
        (**(code **)(**(int **)((int)this + 0x28) + 0x7c))(0x10,1);
      }
    }
    else {
      uVar6 = SP::cRelationshipManager::ReloadTuning(param_1,-1);
      SP::cRelationshipManager::_cRelationshipManager(piVar5,uVar6);
      piVar5 = *(int **)((int)this + 0x28);
      if (param_1 != piVar5) {
        if (param_1 != (int *)0x0) {
          (**(code **)*param_1)();
        }
        *(int **)((int)this + 0x28) = param_1;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))();
          return;
        }
      }
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __thiscall __thiscall SP::cCommunityEditor::EndObjectPlacement(void *this,int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
  iVar3 = iVar1 >> 0x1f;
  uVar2 = 0;
  if (iVar1 / 0x4c + iVar3 != iVar3) {
    iVar3 = *(int *)((int)this + 0xc);
    while ((*(int *)(iVar3 + 4) == -1 || (*(int *)(iVar3 + 4) != param_1))) {
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x4c;
      if ((uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c) <= uVar2) {
        return;
      }
    }
    SP::cCommunityEditor::EndObjectPlacement(iVar3);
  }
  return;
}

// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
void __fastcall __thiscall SP::cCommunityEditor::EndObjectPlacement(int param_1)

{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))(1,0);
  }
  piVar1 = *(int **)(param_1 + 0xb0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    (**(code **)(*piVar1 + 4))();
  }
  eastl::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator_::map_unsigned_int_float_eastl::less_unsigned_int_eastl::allocator('\x01');
  return;
}

// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
// [PDB] SP::cCommunityEditor::EndObjectPlacement - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall int (this: SP::cCommunityEditor *; SP::cGameData *, int)
undefined1 __thiscall __thiscall SP::cCommunityEditor::EndObjectPlacement(void *this,int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (param_1 != *(int **)((int)this + 0x24)) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0xf8))(param_1);
      if (cVar2 == '\0') {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

// [PDB] SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle)
// [PDB] SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle)
int __thiscall __thiscall SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(void *this,int param_1)

{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  piVar1 = *(int **)(param_1 + 0x1c);
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x1c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x20) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x24);
  piVar2 = *(int **)((int)this + 0x24);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x24) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x28);
  piVar2 = *(int **)((int)this + 0x28);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  piVar2 = *(int **)((int)this + 0x2c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x2c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  piVar1 = *(int **)(param_1 + 0x30);
  piVar2 = *(int **)((int)this + 0x30);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)();
    }
    *(int **)((int)this + 0x30) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(param_1 + 0x34);
  return (int)this;
}

// [PDB] SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle)
// [PDB] SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle)
undefined4 * __fastcall __thiscall SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(undefined4 *param_1)

{
  int *piVar1;
  uint *puVar2;
  
  *param_1 = &PTR_EA::Audio::Eapd::FixedHashtableAllocator_32_::allocate;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[5] = 3;
  param_1[6] = 0x41200000;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  piVar1 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar2 = FUN_009512d0(0x20,4,"UI/ItemWinProc",piVar1);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2[1] = (uint)&PTR_purecall_013fa72c;
    puVar2[2] = 0;
    *puVar2 = (uint)&PTR_FUN_01418f00;
    puVar2[1] = (uint)&PTR_LAB_013fa750;
    puVar2[3] = 0xffffffff;
    puVar2[4] = 0xffffffff;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar2[6] = 0;
  }
  param_1[0xc] = puVar2;
  if (puVar2 != (uint *)0x0) {
    (**(code **)*puVar2)();
  }
  *(undefined4 *)(param_1[0xc] + 0xc) = 0x122a5c7;
  return param_1;
}

// [PDB] SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle)
// [PDB] SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle)
void __thiscall __thiscall SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(void *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  *(int *)(*(int *)((int)this + 0x30) + 0x10) = param_1;
  if (param_1 != *(int *)((int)this + 4)) {
    SP::cCommunityEditor::EndObjectPlacement(this,(int *)0x0);
    piVar1 = *(int **)((int)this + 8);
    *(int *)((int)this + 4) = param_1;
    if (param_1 == -1) {
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*piVar1 + 0x10))();
        if (iVar2 != 0) {
          (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))(*(undefined4 *)((int)this + 8));
        }
      }
    }
    else if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0x10))();
      if (iVar2 == 0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))(*(undefined4 *)((int)this + 8));
        *(undefined4 *)((int)this + 0x14) = 3;
        return;
      }
    }
    *(undefined4 *)((int)this + 0x14) = 3;
  }
  return;
}

// [PDB] SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle)
// [PDB] SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, int, int, cSPVector3, cSPVector3, SP::eLinkStyle)
void __fastcall __thiscall SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(void *param_1)

{
  int iVar1;
  
  *(undefined4 *)(*(int *)((int)param_1 + 0x30) + 0x10) = 0xffffffff;
  if (*(int *)((int)param_1 + 4) != -1) {
    SP::cCommunityEditor::EndObjectPlacement(param_1,(int *)0x0);
    *(undefined4 *)((int)param_1 + 4) = 0xffffffff;
    if (*(int **)((int)param_1 + 8) != (int *)0x0) {
      iVar1 = (**(code **)(**(int **)((int)param_1 + 8) + 0x10))();
      if (iVar1 != 0) {
        (**(code **)(**(int **)((int)param_1 + 0x2c) + 0xdc))(*(undefined4 *)((int)param_1 + 8));
      }
    }
    *(undefined4 *)((int)param_1 + 0x14) = 3;
  }
  return;
}

// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
void * __cdecl __thiscall SP::cCommunityEditor::UpdateBuildingEffectivenessEffects(int param_1,int param_2,void *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)((int)param_3 + 0x40);
    puVar2 = (undefined4 *)(param_1 + 0x40);
    do {
      SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(param_3,param_1);
      puVar1[-2] = puVar2[-2];
      param_1 = param_1 + 0x4c;
      param_3 = (void *)((int)param_3 + 0x4c);
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 0x13;
      puVar2 = puVar2 + 0x13;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
void * __cdecl __thiscall SP::cCommunityEditor::UpdateBuildingEffectivenessEffects(int param_1,int param_2,void *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x40);
    puVar2 = (undefined4 *)((int)param_3 + 0x40);
    do {
      param_2 = param_2 + -0x4c;
      param_3 = (void *)((int)param_3 + -0x4c);
      SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(param_3,param_2);
      puVar2[-0x15] = puVar1[-0x15];
      puVar2[-0x14] = puVar1[-0x14];
      puVar2[-0x13] = puVar1[-0x13];
      puVar2[-0x12] = puVar1[-0x12];
      puVar2[-0x11] = puVar1[-0x11];
      puVar1 = puVar1 + -0x13;
      puVar2 = puVar2 + -0x13;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
undefined4 __fastcall __thiscall SP::cCommunityEditor::UpdateBuildingEffectivenessEffects(void *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(param_1);
  *(undefined4 *)((int)param_1 + 8) = 0;
  piVar1 = *(int **)((int)param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x20) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)((int)param_1 + 0x24);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x24) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)((int)param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)((int)param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x2c) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  piVar1 = *(int **)((int)param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    uVar2 = (**(code **)(*piVar1 + 4))();
  }
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
void __fastcall __thiscall SP::cCommunityEditor::UpdateBuildingEffectivenessEffects(ushort *param_1)

{
  ushort uVar1;
  int *piVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  ushort *puVar6;
  bool bVar7;
  
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0xf0))(0x122d76c,1);
  if (piVar2 != (int *)0x0) {
    puVar6 = param_1;
    if (param_1 == (ushort *)0x0) {
      puVar6 = (ushort *)&stack0xfffffff4;
    }
    puVar3 = (ushort *)(**(code **)(*piVar2 + 0x3c))();
    puVar5 = puVar6;
    do {
      uVar1 = *puVar5;
      bVar7 = uVar1 < *puVar3;
      if (uVar1 != *puVar3) {
LAB_0081928a:
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_0081928f;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar5[1];
      bVar7 = uVar1 < puVar3[1];
      if (uVar1 != puVar3[1]) goto LAB_0081928a;
      puVar5 = puVar5 + 2;
      puVar3 = puVar3 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0081928f:
    if (iVar4 != 0) {
      (**(code **)(*piVar2 + 0x80))(puVar6);
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x12) + 0xf0))(0x122d76c,1);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x80))(puVar6);
      }
      *(uint *)(param_1 + 10) = *(uint *)(param_1 + 10) | 1;
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::UpdateBuildingEffectivenessEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
void __thiscall __thiscall SP::cCommunityEditor::UpdateBuildingEffectivenessEffects(void *this,char param_1,char param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)((int)this + 0x20);
  if (param_1 == '\0') {
    piVar2 = (int *)((int)this + 0x24);
  }
  piVar2 = (int *)*piVar2;
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      iVar3 = (**(code **)(*piVar1 + 0x10))();
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0xdc))(*(undefined4 *)((int)this + 8));
      }
    }
    *(int **)((int)this + 8) = piVar2;
    if (*(int *)((int)this + 4) != -1) {
      (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))(piVar2);
    }
    *(uint *)((int)this + 0x14) = *(uint *)((int)this + 0x14) | 2;
    if (param_2 != '\0') {
      FUN_008189a0((int)this);
    }
    piVar2 = *(int **)((int)this + 0x28);
    SP::cCommunityEditor::EndObjectPlacement(this,(int *)0x0);
    SP::cCommunityEditor::EndObjectPlacement(this,piVar2);
  }
  return;
}

// [PDB] SP::cCommunityEditor::UpdateBuildingLinkEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, SP::eLinkType, unsigned int)
// [PDB] SP::cCommunityEditor::UpdateBuildingLinkEffects - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; eastl::map<eastl::pair<int,int>,SP::tBuildingLinkEffect,eastl::less<eastl::pair<int,int> >,eastl::allocator> *, SP::eLinkType, unsigned int)
void __fastcall __thiscall SP::cCommunityEditor::UpdateBuildingLinkEffects(undefined4 *param_1)

{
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
                    // WARNING: Could not recover jumptable at 0x008198e1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[7] + 4))();
    return;
  }
  return;
}

// [PDB] SP::cCommunityEditor::HandleSimulationUpdate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::HandleSimulationUpdate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
void * __cdecl __thiscall SP::cCommunityEditor::HandleSimulationUpdate(int param_1,int param_2,void *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = (undefined4 *)((int)param_3 + 0x40);
    puVar1 = (undefined4 *)(param_1 + 0x40);
    do {
      if (param_3 != (void *)0x0) {
        FUN_00818650(param_3,param_1);
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
      }
      param_1 = param_1 + 0x4c;
      puVar1 = puVar1 + 0x13;
      param_3 = (void *)((int)param_3 + 0x4c);
      puVar2 = puVar2 + 0x13;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// [PDB] SP::cCommunityEditor::HandleSimulationUpdate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
// [PDB] SP::cCommunityEditor::HandleSimulationUpdate - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall void (this: SP::cCommunityEditor *; unsigned int)
int __cdecl __thiscall SP::cCommunityEditor::HandleSimulationUpdate(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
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
    param_1 = param_1 + 0x13;
    param_3 = param_3 + 0x4c;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
void __fastcall __thiscall SP::cCommunityEditor::HandleMessage(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_01418fa4;
  param_1[1] = &PTR_LAB_01418f94;
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  FUN_00811fe0(param_1 + 0x25);
  FUN_00811fe0(param_1 + 0x1f);
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  SP::cSPCommParser::IsResponseAvailable(param_1 + 10);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  SP::cCommunityEditor::HandleSimulationUpdate((undefined4 *)param_1[3],(undefined4 *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 __fastcall __thiscall SP::cCommunityEditor::HandleMessage(int param_1)

{
  uint *puVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  int *unaff_EDI;
  uint uVar7;
  int *piVar8;
  undefined1 uVar9;
  undefined1 uVar10;
  
  piVar3 = (int *)SP::SetUpCitizenBodyScaleRanges();
  puVar4 = FUN_009512d0(0x20c,4,"UI/PieMenu",piVar3);
  if (puVar4 == (uint *)0x0) {
    puVar4 = (uint *)0x0;
  }
  else {
    FUN_00962a10(puVar4);
    *puVar4 = (uint)&PTR_FUN_01414b10;
    puVar4 = puVar4 + 1;
    *puVar4 = (uint)&PTR_FUN_014431e8;
  }
  puVar1 = *(uint **)(param_1 + 0x24);
  if (puVar4 != puVar1) {
    if (puVar4 != (uint *)0x0) {
      (**(code **)*puVar4)();
    }
    *(uint **)(param_1 + 0x24) = puVar4;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x24) + 0x104))(param_1);
  uVar10 = 0x10;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))(0x10,1);
  uVar9 = 1;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))(1,0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0xac))(0);
  if (unaff_EDI == (int *)0x0) {
    uVar7 = 0x5b598f7;
    pvVar5 = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
    unaff_EDI = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(pvVar5,uVar7);
  }
  piVar8 = *(int **)(param_1 + 0x24);
  (**(code **)(*unaff_EDI + 0xd8))();
  (**(code **)(**(int **)(param_1 + 0x24) + 100))(0);
  (**(code **)(**(int **)(param_1 + 0x24) + 0x68))(0x3f800000,0x3f800000);
  *(undefined1 *)(param_1 + 0xc5) = uVar10;
  *(undefined1 *)(param_1 + 0xc4) = uVar9;
  piVar3 = (int *)(param_1 + 0x44);
  *piVar3 = *piVar8;
  *(int *)(param_1 + 0x48) = piVar8[1];
  iVar2 = piVar8[2];
  *(int *)(param_1 + 0x4c) = iVar2;
  if (((*piVar3 != 0) || (*(int *)(param_1 + 0x48) != 0)) || (iVar2 != 0)) {
    pvVar5 = (void *)(param_1 + 0x94);
    uVar7 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(pvVar5,piVar3,'\x01',0x5b598fa);
    if ((char)uVar7 != '\0') {
      FUN_008121b0(pvVar5,(int *)0x0,'\0',0x5b598fa);
      FUN_00810090(pvVar5,anonymous_namespace_::ParsePaintUnsigned,param_1);
      FUN_00819f90(param_1);
    }
  }
  *(int *)(param_1 + 0x50) = _DAT_00000000;
  *(undefined4 *)(param_1 + 0x54) = _DAT_00000004;
  *(undefined4 *)(param_1 + 0x58) = _DAT_00000008;
  pvVar5 = (void *)(param_1 + 0x7c);
  uVar7 = eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(pvVar5,(int *)(param_1 + 0x50),'\x01',0x5b598fa);
  if ((char)uVar7 != '\0') {
    FUN_008121b0(pvVar5,(int *)0x0,'\0',0x5b598fa);
    uVar6 = FUN_00810090(pvVar5,anonymous_namespace_::ParsePaintUnsigned,param_1);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  return uVar7 & 0xffffff00;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::HandleMessage(void *this,byte param_1)

{
  SP::cCommunityEditor::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 __fastcall __thiscall SP::cCommunityEditor::HandleMessage(int param_1)

{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  
  *(undefined4 *)(param_1 + 100) = 0;
  *(undefined4 *)(param_1 + 0x68) = 0;
  pvVar1 = *(void **)(param_1 + 0xc);
  iVar5 = *(int *)(param_1 + 0x10);
  puVar2 = SP::cCommunityEditor::UpdateBuildingEffectivenessEffects(iVar5,iVar5,pvVar1);
  SP::cCommunityEditor::HandleSimulationUpdate(puVar2,*(undefined4 **)(param_1 + 0x10));
  iVar5 = (int)((ulonglong)((longlong)(iVar5 - (int)pvVar1) * -0x6bca1af3) >> 0x20);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((iVar5 >> 5) - (iVar5 >> 0x1f)) * 0x4c;
  SP::cThumbnailManager::Shutdown((void *)(param_1 + 0x28),*(int **)(param_1 + 0x28),*(int **)(param_1 + 0x2c));
  *(undefined4 *)(param_1 + 0x20) = 0;
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 0x94),'\x01');
  eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl((void *)(param_1 + 0x7c),'\x01');
  piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x10))();
  uVar4 = (**(code **)(*piVar3 + 0xe0))(*(undefined4 *)(param_1 + 0x24));
  piVar3 = *(int **)(param_1 + 0x24);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x24) = 0;
    uVar4 = (**(code **)(*piVar3 + 4))();
  }
  piVar3 = *(int **)(param_1 + 0xb0);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    uVar4 = (**(code **)(*piVar3 + 4))();
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
int __fastcall __thiscall SP::cCommunityEditor::HandleMessage(int param_1)

{
  int *this;
  undefined4 *this_00;
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  uint local_58;
  int local_54;
  undefined4 local_4c [14];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  this = (int *)(param_1 + 0xc);
  local_58 = 0xffffffff;
  if ((*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x4c == *(int *)(param_1 + 0x20)) {
    iVar3 = (-(uint)(*(int *)(param_1 + 0x20) != 0) & 0xfffffff7) + 0xc;
    local_54 = 0;
    if (0 < iVar3) {
      do {
        SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(local_4c);
        this_00 = *(undefined4 **)(param_1 + 0x10);
        if (this_00 < *(undefined4 **)(param_1 + 0x14)) {
          *(undefined4 **)(param_1 + 0x10) = this_00 + 0x13;
          if (this_00 != (undefined4 *)0x0) {
            FUN_00818650(this_00,(int)local_4c);
            this_00[0xe] = local_14;
            this_00[0xf] = local_10;
            this_00[0x10] = local_c;
            this_00[0x11] = local_8;
            this_00[0x12] = local_4;
          }
        }
        else {
          SP::cCommunityEditor::HandleMessage(this,this_00,local_4c);
        }
        SP::cCommunityEditor::UpdateBuildingLinkEffects(local_4c);
        uVar2 = SP::cCommunityEditor::UpdateBuildingLinkEffects((void *)(*(int *)(param_1 + 0x10) + -0x4c),*(int **)(param_1 + 0x24),
                             (int *)(param_1 + 0x50),*(char *)(param_1 + 0xc4),0xffffffff,(int *)0x0
                             ,'\0');
        if ((char)uVar2 == '\0') {
          return 0;
        }
        if ((int)local_58 < 0) {
          local_58 = (*(int *)(param_1 + 0x10) - *this) / 0x4c - 1;
        }
        local_54 = local_54 + 1;
      } while (local_54 < iVar3);
      uVar1 = local_58;
      if (-1 < (int)local_58) goto LAB_0081a922;
    }
  }
  iVar4 = *(int *)(param_1 + 0x10) - *this;
  iVar3 = iVar4 >> 0x1f;
  uVar6 = 0;
  uVar1 = local_58;
  if (iVar4 / 0x4c + iVar3 != iVar3) {
    piVar5 = (int *)(*this + 4);
    while (uVar1 = uVar6, *piVar5 != -1) {
      uVar6 = uVar6 + 1;
      piVar5 = piVar5 + 0x13;
      if ((uint)((*(int *)(param_1 + 0x10) - *this) / 0x4c) <= uVar6) {
        return local_58 * 0x4c + *this;
      }
    }
  }
LAB_0081a922:
  local_58 = uVar1;
  return local_58 * 0x4c + *this;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 __thiscall __thiscall SP::cCommunityEditor::HandleMessage(void *this,int param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  ushort *this_00;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  
  this_00 = (ushort *)SP::cCommunityEditor::HandleMessage((int)this);
  if (this_00 == (ushort *)0x0) {
    return 0;
  }
  this_00[0x1c] = 0;
  this_00[0x1d] = 0;
  this_00[0x1e] = 0;
  this_00[0x1f] = 0;
  this_00[0x20] = 0;
  this_00[0x21] = 0;
  this_00[0x22] = 0;
  this_00[0x23] = 0;
  SP::cCommunityEditor::RefreshOrCreateBuildingLinkEffect(this_00,param_1);
  SP::cCommunityEditor::UpdateBuildingEffectivenessEffects(this_00);
  SP::cCommunityEditor::EndObjectPlacement(this_00,param_3);
  uVar2 = SP::cCommunityEditor::EndObjectPlacement((int)this_00);
  uVar4 = 0;
  if (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2 != 0) {
    while( true ) {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + uVar4 * 4);
      iVar3 = (**(code **)(*piVar1 + 0x1c))();
      if (iVar3 == param_1) break;
      iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28);
      uVar4 = uVar4 + 1;
      if ((uint)(iVar3 >> 2) <= uVar4) {
        *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
        *(undefined1 *)((int)this + 0x5c) = 1;
        return CONCAT31((int3)(iVar3 >> 10),1);
      }
    }
    uVar2 = SP::cCommunityEditor::EndObjectPlacement(this_00,piVar1);
  }
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  *(undefined1 *)((int)this + 0x5c) = 1;
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 * __fastcall __thiscall SP::cCommunityEditor::HandleMessage(undefined4 *param_1)

{
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_014191d0;
  param_1[1] = &PTR_LAB_014190b0;
  param_1[0x83] = &PTR_LAB_01419040;
  param_1[0x222] = 0xffffffff;
  return param_1;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
void __fastcall __thiscall SP::cCommunityEditor::HandleMessage(int param_1)

{
  *(undefined1 *)(param_1 + 0x8c0) = 0;
  *(undefined1 *)(param_1 + 0x8c1) = 0;
  *(undefined1 *)(param_1 + 0x8c2) = 0;
  *(undefined1 *)(param_1 + 0x8c3) = 0;
  *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(param_1 + 0x8ac);
  return;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
void __cdecl __thiscall SP::cCommunityEditor::HandleMessage(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &DAT_014194d4;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::HandleMessage(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_thunk_SP::BABY_FIGHT_Tick_014191d0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014190b0;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_01419040;
  FUN_00966e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
void __fastcall __thiscall SP::cCommunityEditor::HandleMessage(int param_1)

{
  int *piVar1;
  int iVar2;
  float *pfVar3;
  float10 fVar4;
  float fVar5;
  double dVar6;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))();
  if (((*(int *)(param_1 + 0x888) == -1) && (piVar1 != (int *)0x0)) &&
     (iVar2 = (**(code **)(*piVar1 + 0xc))(0x4c058d5), iVar2 != 0)) {
    *(undefined4 *)(param_1 + 0x888) = *(undefined4 *)(iVar2 + 0x8a8);
    *(int *)(iVar2 + 0x8a8) = *(int *)(iVar2 + 0x8a8) + 1;
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 4) + 0x38))();
    if (*(char *)(iVar2 + 0x8c5) != '\0') {
      (**(code **)(*(int *)(param_1 + 0x20c) + 0x14))();
      fVar5 = pfVar3[2] - *pfVar3;
      if (*(float *)(iVar2 + 0x8bc) <= fVar5 && fVar5 != *(float *)(iVar2 + 0x8bc)) {
        fVar4 = eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::fixed_hashtable_allocator_9_24_8_4_0_1_eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes(fVar5);
        *(float *)(iVar2 + 0x8bc) = (float)fVar4;
        *(undefined1 *)(iVar2 + 0x8c4) = 1;
      }
    }
    fVar5 = pfVar3[3] - pfVar3[1];
    if (*(float *)(iVar2 + 0x8b8) <= fVar5 && fVar5 != *(float *)(iVar2 + 0x8b8)) {
      dVar6 = ceil((double)fVar5);
      *(float *)(iVar2 + 0x8b8) = (float)dVar6;
    }
  }
  return;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
void __fastcall __thiscall SP::cCommunityEditor::HandleMessage(int param_1)

{
  (**(code **)(*(int *)(param_1 + 4) + 0x7c))(1,0);
  SP::cCommunityEditor::HandleMessage(param_1);
  return;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
void __thiscall __thiscall SP::cCommunityEditor::HandleMessage(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  
  *param_1 = &DAT_014194b4;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))();
  param_1[3] = uVar1;
  return;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 * __fastcall __thiscall SP::cCommunityEditor::HandleMessage(undefined4 *param_1)

{
  int iVar1;
  
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_01419408;
  param_1[1] = &PTR_LAB_014192e8;
  param_1[0x83] = &PTR_LAB_01419278;
  iVar1 = DAT_0164dd8c;
  FUN_0093a560(param_1 + 0x222,4,'\0');
  SP::cSPUISpace::UpdateStarRollover(param_1 + 0x222,iVar1,'\0');
  *(undefined1 *)(param_1 + 0x22a) = 0;
  *(undefined1 *)((int)param_1 + 0x8a9) = 0;
  return param_1;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::HandleMessage(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_thunk_SP::BABY_FIGHT_Tick_01419408;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014192e8;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_01419278;
  FUN_00966e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
undefined4 * __fastcall __thiscall SP::cCommunityEditor::HandleMessage(undefined4 *param_1)

{
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_014196a8;
  param_1[1] = &PTR_LAB_01419588;
  param_1[0x83] = &PTR_LAB_01419518;
  param_1[0x222] = 0;
  param_1[0x223] = 0;
  param_1[0x224] = 0;
  param_1[0x225] = 0;
  param_1[0x226] = 0;
  param_1[0x227] = 0;
  param_1[0x228] = 0;
  param_1[0x229] = 0;
  param_1[0x22a] = 0;
  param_1[0x22b] = 0;
  param_1[0x22c] = 0;
  param_1[0x22d] = 0;
  *(undefined1 *)(param_1 + 0x230) = 0;
  *(undefined1 *)((int)param_1 + 0x8c1) = 0;
  *(undefined1 *)((int)param_1 + 0x8c2) = 0;
  *(undefined1 *)((int)param_1 + 0x8c3) = 0;
  *(undefined1 *)(param_1 + 0x231) = 0;
  *(undefined1 *)((int)param_1 + 0x8c5) = 0;
  param_1[0x232] = 0;
  param_1[0x22e] = 0;
  param_1[0x22f] = 0;
  return param_1;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
void __fastcall __thiscall SP::cCommunityEditor::HandleMessage(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_thunk_SP::BABY_FIGHT_Tick_014196a8;
  param_1[1] = &PTR_LAB_01419588;
  param_1[0x83] = &PTR_LAB_01419518;
  piVar1 = (int *)param_1[0x222];
  if (piVar1 != (int *)0x0) {
    param_1[0x222] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x223];
  if (piVar1 != (int *)0x0) {
    param_1[0x223] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x224];
  if (piVar1 != (int *)0x0) {
    param_1[0x224] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x225];
  if (piVar1 != (int *)0x0) {
    param_1[0x225] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x226];
  if (piVar1 != (int *)0x0) {
    param_1[0x226] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = (int *)param_1[0x227];
  if (piVar1 != (int *)0x0) {
    param_1[0x227] = 0;
    (**(code **)(*piVar1 + 4))();
  }
  if ((int *)param_1[0x229] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x229] + 4))();
  }
  if ((int *)param_1[0x228] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x228] + 4))();
  }
  if ((int *)param_1[0x227] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x227] + 4))();
  }
  if ((int *)param_1[0x226] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x226] + 4))();
  }
  if ((int *)param_1[0x225] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x225] + 4))();
  }
  if ((int *)param_1[0x224] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x224] + 4))();
  }
  if ((int *)param_1[0x223] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x223] + 4))();
  }
  if ((int *)param_1[0x222] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x222] + 4))();
  }
  FUN_00966e40(param_1);
  return;
}

// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
// [PDB] SP::cCommunityEditor::HandleMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; unsigned int, void *)
void __thiscall __thiscall SP::cCommunityEditor::HandleMessage(void *this,int param_1)

{
  int *piVar1;
  
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x10))();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xdc))(param_1 + 4);
  }
  (**(code **)(*(int *)((int)this + 4) + 0xd8))(param_1 + 4);
  if ((char)param_1 != '\0') {
    SP::cCommunityEditor::HandleMessage(param_1);
  }
  return;
}

// [PDB] SP::cCommunityEditor::DoMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cCommunityEditor::DoMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::DoMessage(void *this,byte param_1)

{
  *(undefined ***)this = &PTR_FUN_01419768;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419750;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))();
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// [PDB] SP::cCommunityEditor::DoMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
// [PDB] SP::cCommunityEditor::DoMessage - see headers/SP/cCommunityEditor.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCommunityEditor *; EA::UTFWin::IWindow *, const EA::UTFWin::Message *)
undefined4 * __thiscall __thiscall SP::cCommunityEditor::DoMessage(void *this,byte param_1)

{
  SP::cCommunityEditor::HandleMessage(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

