// [PDB] SP::cGameCameraController::SetCurrentPolarCoordinates - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float)
// [PDB] SP::cGameCameraController::SetCurrentPolarCoordinates - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float)
bool __cdecl __thiscall SP::cGameCameraController::SetCurrentPolarCoordinates(int param_1,int param_2)

{
  float10 fVar1;
  
  fVar1 = FUN_004f1ff0(param_1);
  return (float)fVar1 <= (float)param_2;
}

// [PDB] SP::cGameCameraController::CalculateCameraToWorldTransform - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; void)
// [PDB] SP::cGameCameraController::CalculateCameraToWorldTransform - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; void)
int * __thiscall __thiscall SP::cGameCameraController::CalculateCameraToWorldTransform(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_3c;
  
  iVar2 = param_1[1] - *param_1 >> 4;
  if (iVar2 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar2 << 4,4,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar2 * 0x10 + *(int *)this;
  puVar1 = FUN_00427270((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar1;
  return this;
}

// [PDB] SP::cGameCameraController::GetCurrentUp - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cGameCameraController *; void)
// [PDB] SP::cGameCameraController::GetCurrentUp - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall cSPVector3 (this: const SP::cGameCameraController *; void)
uint * __cdecl __thiscall SP::cGameCameraController::GetCurrentUp(uint *param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  bool bVar2;
  
  if (*param_1 == *param_2) {
    if (param_1[2] == param_2[2]) {
      bVar2 = param_1[1] < param_2[1];
    }
    else {
      bVar2 = param_1[2] < param_2[2];
    }
  }
  else {
    bVar2 = *param_1 < *param_2;
  }
  if (bVar2) {
    if (*param_2 == *param_3) {
      if (param_2[2] == param_3[2]) {
        bVar2 = param_2[1] < param_3[1];
      }
      else {
        bVar2 = param_2[2] < param_3[2];
      }
    }
    else {
      bVar2 = *param_2 < *param_3;
    }
    puVar1 = param_2;
    if (!bVar2) {
      if (*param_1 == *param_3) {
        if (param_1[2] == param_3[2]) {
          bVar2 = param_1[1] < param_3[1];
        }
        else {
          bVar2 = param_1[2] < param_3[2];
        }
      }
      else {
        bVar2 = *param_1 < *param_3;
      }
      puVar1 = param_1;
      if (bVar2) {
        puVar1 = param_3;
      }
    }
  }
  else {
    if (*param_1 == *param_3) {
      if (param_1[2] == param_3[2]) {
        bVar2 = param_1[1] < param_3[1];
      }
      else {
        bVar2 = param_1[2] < param_3[2];
      }
    }
    else {
      bVar2 = *param_1 < *param_3;
    }
    puVar1 = param_1;
    if (!bVar2) {
      if (*param_2 == *param_3) {
        if (param_2[2] == param_3[2]) {
          bVar2 = param_2[1] < param_3[1];
        }
        else {
          bVar2 = param_2[2] < param_3[2];
        }
      }
      else {
        bVar2 = *param_2 < *param_3;
      }
      puVar1 = param_2;
      if (bVar2) {
        puVar1 = param_3;
      }
    }
  }
  return puVar1;
}

// [PDB] SP::cGameCameraController::cGameCameraController - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; SP::cPropertyList *)
// [PDB] SP::cGameCameraController::cGameCameraController - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; SP::cPropertyList *)
void * __thiscall __thiscall SP::cGameCameraController::cGameCameraController(void *this,void *param_1,uint *param_2)

{
  undefined4 *puVar1;
  undefined1 local_28 [5];
  undefined1 local_23;
  undefined1 local_22;
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int *local_c;
  bool local_5;
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    local_5 = *param_2 < (uint)local_14[4];
    local_c = local_14;
    if (local_5) {
      local_14 = (int *)local_14[1];
    }
    else {
      local_14 = (int *)*local_14;
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_004f7180(this,&local_1c,local_c,param_2,'\0');
      local_21 = 1;
      FUN_005673e0(param_1,&local_1c);
      *(undefined1 *)((int)param_1 + 4) = local_21;
      return param_1;
    }
    local_c = FUN_009215c0(local_c);
  }
  if ((uint)local_c[4] < *param_2) {
    FUN_004f7180(this,&local_20,local_18,param_2,'\0');
    local_22 = 1;
    FUN_005673e0(param_1,&local_20);
    *(undefined1 *)((int)param_1 + 4) = local_22;
  }
  else {
    local_23 = 0;
    puVar1 = SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(local_28,local_c);
    FUN_005673e0(param_1,puVar1);
    *(undefined1 *)((int)param_1 + 4) = local_23;
  }
  return param_1;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
float10 __thiscall __thiscall SP::cGameCameraController::MoveCamera(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int local_c;
  float local_8;
  
  local_8 = 0.0;
  for (local_c = 0; local_c < 4; local_c = local_c + 1) {
    if (*(float *)(param_1 + 0x30 + local_c * 4) != 0.0) {
      fVar1 = *param_2 - *(float *)(param_1 + local_c * 4);
      fVar2 = param_2[1] - *(float *)(param_1 + 0x10 + local_c * 4);
      fVar3 = param_2[2] - *(float *)(param_1 + 0x20 + local_c * 4);
      fVar1 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (fVar1 < *(float *)(param_1 + 0x30 + local_c * 4)) {
        fVar1 = fVar1 * *(float *)(param_1 + 0x40 + local_c * 4) - 1.0;
        fVar1 = fVar1 * fVar1;
        local_8 = *(float *)(param_1 + 0x50 + local_c * 4) * fVar1 * fVar1 + local_8;
      }
    }
  }
  return (float10)local_8;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
undefined4 __thiscall __thiscall SP::cGameCameraController::MoveCamera(void *this,float *param_1)

{
  uint uVar1;
  float *pfVar2;
  undefined4 uVar3;
  float local_48 [3];
  float *local_3c;
  float local_38 [3];
  float local_2c;
  float local_28;
  float local_24;
  
  local_3c = FUN_0041db10(local_38,param_1,*(float **)((int)this + 0x50));
  local_2c = *local_3c;
  local_28 = local_3c[1];
  local_24 = local_3c[2];
  pfVar2 = SP::GameCameraUtilities::DebugDrawCity(local_48,&local_2c,*(float **)((int)this + 0x4c));
  uVar1 = (int)pfVar2[2] + (int)pfVar2[1] * 8 + (int)*pfVar2 * 0x40;
  if (uVar1 < 0x200) {
    uVar3 = *(undefined4 *)(*(int *)((int)this + 0x54) + uVar1 * 4);
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
void __thiscall __thiscall SP::cGameCameraController::MoveCamera(void *this,float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  
  pfVar6 = *(float **)((int)this + 0x50);
  pfVar1 = *(float **)((int)this + 0x4c);
  fVar2 = *param_1;
  fVar3 = param_1[1];
  fVar4 = param_1[2];
  auVar19._0_4_ = (int)((fVar2 - *pfVar6) * *pfVar1);
  auVar19._4_4_ = (int)((fVar3 - pfVar6[1]) * pfVar1[1]);
  auVar19._8_4_ = (int)((fVar4 - pfVar6[2]) * pfVar1[2]);
  auVar19._12_4_ = (int)((param_1[3] - pfVar6[3]) * pfVar1[3]);
  auVar19 = packssdw(auVar19,auVar19);
  auVar19 = pmaddwd(auVar19,_DAT_0150ca90);
  pfVar6 = *(float **)(*(int *)((int)this + 0x54) + auVar19._0_4_ + (uint)auVar19._4_2_);
  fVar7 = *(float *)((int)this + 0x10);
  fVar8 = 0.0;
  fVar9 = 0.0;
  fVar10 = 0.0;
  if (pfVar6 != (float *)0x0) {
    fVar5 = pfVar6[-2];
    do {
      fVar11 = (*pfVar6 - fVar2) * (*pfVar6 - fVar2) + (pfVar6[4] - fVar3) * (pfVar6[4] - fVar3) +
               (pfVar6[8] - fVar4) * (pfVar6[8] - fVar4);
      fVar13 = (pfVar6[1] - fVar2) * (pfVar6[1] - fVar2) + (pfVar6[5] - fVar3) * (pfVar6[5] - fVar3)
               + (pfVar6[9] - fVar4) * (pfVar6[9] - fVar4);
      fVar15 = (pfVar6[2] - fVar2) * (pfVar6[2] - fVar2) + (pfVar6[6] - fVar3) * (pfVar6[6] - fVar3)
               + (pfVar6[10] - fVar4) * (pfVar6[10] - fVar4);
      fVar17 = (pfVar6[3] - fVar2) * (pfVar6[3] - fVar2) + (pfVar6[7] - fVar3) * (pfVar6[7] - fVar3)
               + (pfVar6[0xb] - fVar4) * (pfVar6[0xb] - fVar4);
      fVar12 = fVar11 * pfVar6[0x10] - _DAT_0150ca80;
      fVar14 = fVar13 * pfVar6[0x11] - fRam0150ca84;
      fVar16 = fVar15 * pfVar6[0x12] - fRam0150ca88;
      fVar18 = fVar17 * pfVar6[0x13] - fRam0150ca8c;
      fVar12 = fVar12 * fVar12;
      fVar14 = fVar14 * fVar14;
      fVar16 = fVar16 * fVar16;
      fVar18 = fVar18 * fVar18;
      fVar7 = fVar7 + (float)((uint)(fVar12 * fVar12 * pfVar6[0x14]) & -(uint)(fVar11 < pfVar6[0xc])
                             );
      fVar8 = fVar8 + (float)((uint)(fVar14 * fVar14 * pfVar6[0x15]) & -(uint)(fVar13 < pfVar6[0xd])
                             );
      fVar9 = fVar9 + (float)((uint)(fVar16 * fVar16 * pfVar6[0x16]) & -(uint)(fVar15 < pfVar6[0xe])
                             );
      fVar10 = fVar10 + (float)((uint)(fVar18 * fVar18 * pfVar6[0x17]) &
                               -(uint)(fVar17 < pfVar6[0xf]));
      pfVar6 = pfVar6 + 0x20;
      fVar5 = (float)((int)fVar5 + -1);
    } while (fVar5 != 0.0);
    fVar7 = fVar7 + fVar10 + fVar8 + fVar9;
  }
  *param_2 = fVar7;
  return;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
void __thiscall __thiscall SP::cGameCameraController::MoveCamera(void *this,float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  pfVar4 = (float *)SP::cGameCameraController::MoveCamera(this,param_1);
  if (pfVar4 == (float *)0x0) {
    *param_2 = *(float *)((int)this + 0x10);
  }
  else {
    fVar6 = *(float *)((int)this + 0x10);
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = param_1[2];
    fVar5 = pfVar4[-2];
    do {
      fVar10 = (*pfVar4 - fVar1) * (*pfVar4 - fVar1) + (pfVar4[4] - fVar2) * (pfVar4[4] - fVar2) +
               (pfVar4[8] - fVar3) * (pfVar4[8] - fVar3);
      fVar12 = (pfVar4[1] - fVar1) * (pfVar4[1] - fVar1) + (pfVar4[5] - fVar2) * (pfVar4[5] - fVar2)
               + (pfVar4[9] - fVar3) * (pfVar4[9] - fVar3);
      fVar14 = (pfVar4[2] - fVar1) * (pfVar4[2] - fVar1) + (pfVar4[6] - fVar2) * (pfVar4[6] - fVar2)
               + (pfVar4[10] - fVar3) * (pfVar4[10] - fVar3);
      fVar16 = (pfVar4[3] - fVar1) * (pfVar4[3] - fVar1) + (pfVar4[7] - fVar2) * (pfVar4[7] - fVar2)
               + (pfVar4[0xb] - fVar3) * (pfVar4[0xb] - fVar3);
      fVar11 = fVar10 * pfVar4[0x10] - _DAT_0150ca80;
      fVar13 = fVar12 * pfVar4[0x11] - fRam0150ca84;
      fVar15 = fVar14 * pfVar4[0x12] - fRam0150ca88;
      fVar17 = fVar16 * pfVar4[0x13] - fRam0150ca8c;
      fVar11 = fVar11 * fVar11;
      fVar13 = fVar13 * fVar13;
      fVar15 = fVar15 * fVar15;
      fVar17 = fVar17 * fVar17;
      fVar6 = fVar6 + (float)((uint)(fVar11 * fVar11 * pfVar4[0x14]) & -(uint)(fVar10 < pfVar4[0xc])
                             );
      fVar7 = fVar7 + (float)((uint)(fVar13 * fVar13 * pfVar4[0x15]) & -(uint)(fVar12 < pfVar4[0xd])
                             );
      fVar8 = fVar8 + (float)((uint)(fVar15 * fVar15 * pfVar4[0x16]) & -(uint)(fVar14 < pfVar4[0xe])
                             );
      fVar9 = fVar9 + (float)((uint)(fVar17 * fVar17 * pfVar4[0x17]) & -(uint)(fVar16 < pfVar4[0xf])
                             );
      pfVar4 = pfVar4 + 0x20;
      fVar5 = (float)((int)fVar5 + -1);
    } while (fVar5 != 0.0);
    *param_2 = fVar6 + fVar8 + fVar7 + fVar9;
  }
  return;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
bool __thiscall __thiscall SP::cGameCameraController::MoveCamera(void *this,float *param_1,float *param_2)

{
  uint uVar1;
  uint local_20;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  int local_8;
  
  local_c = -*(float *)((int)this + 0xc);
  local_18 = 0.0;
  local_14 = 0.0;
  local_10 = 0.0;
  local_8 = SP::cGameCameraController::MoveCamera(this,param_1);
  if (local_8 != 0) {
    uVar1 = *(uint *)(local_8 + -8);
    for (local_20 = 0; local_20 < uVar1; local_20 = local_20 + 1) {
      SP::cGameCameraController::MoveCamera((void *)(local_20 * 0x80 + local_8),param_1,&local_c,&local_18);
    }
  }
  *param_2 = local_18;
  param_2[1] = local_14;
  param_2[2] = local_10;
  return 1e-08 < local_18 * local_18 + local_14 * local_14 + local_10 * local_10;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
void __thiscall __thiscall SP::cGameCameraController::MoveCamera(void *this,float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  int local_8;
  
  for (local_8 = 0; local_8 < 4; local_8 = local_8 + 1) {
    if (*(float *)((int)this + local_8 * 4 + 0x30) != 0.0) {
      fVar1 = *param_1 - *(float *)((int)this + local_8 * 4);
      fVar2 = param_1[1] - *(float *)((int)this + local_8 * 4 + 0x10);
      fVar3 = param_1[2] - *(float *)((int)this + local_8 * 4 + 0x20);
      fVar5 = fVar1 * fVar1 + fVar2 * fVar2 + fVar3 * fVar3;
      if (fVar5 < *(float *)((int)this + local_8 * 4 + 0x30)) {
        fVar4 = fVar5 * *(float *)((int)this + local_8 * 4 + 0x40) - 1.0;
        fVar5 = fVar4 * fVar4;
        fVar4 = *(float *)((int)this + local_8 * 4 + 0x60) * 8.0 * fVar5 * fVar4;
        *param_2 = *(float *)((int)this + local_8 * 4 + 0x50) * fVar5 * fVar5 + *param_2;
        *param_3 = fVar4 * fVar1 + *param_3;
        param_3[1] = fVar4 * fVar2 + param_3[1];
        param_3[2] = fVar4 * fVar3 + param_3[2];
      }
    }
  }
  return;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
void __thiscall __thiscall SP::cGameCameraController::MoveCamera(void *this,float *param_1,void *param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 local_10;
  
  iVar2 = SP::cGameCameraController::MoveCamera(this,param_1);
  if (iVar2 != 0) {
    uVar1 = *(uint *)(iVar2 + -8);
    for (local_10 = 0; local_10 < uVar1; local_10 = local_10 + 1) {
      FUN_004f8420((void *)(local_10 * 0x80 + iVar2),param_1,param_2);
    }
  }
  return;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
bool __thiscall __thiscall SP::cGameCameraController::MoveCamera(void *this,float *param_1,float *param_2)

{
  *param_1 = *(float *)((int)this + 0x20);
  param_1[1] = *(float *)((int)this + 0x24);
  param_1[2] = *(float *)((int)this + 0x28);
  *param_2 = *(float *)((int)this + 0x2c);
  param_2[1] = *(float *)((int)this + 0x30);
  param_2[2] = *(float *)((int)this + 0x34);
  return *param_1 <= *param_2;
}

// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
// [PDB] SP::cGameCameraController::MoveCamera - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; float, float, float, float)
undefined4 * __thiscall __thiscall SP::cGameCameraController::MoveCamera(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x38);
  param_1[1] = *(undefined4 *)((int)this + 0x3c);
  param_1[2] = *(undefined4 *)((int)this + 0x40);
  return param_1;
}

// [PDB] SP::cGameCameraController::BuildBallisticSplines - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; void)
// [PDB] SP::cGameCameraController::BuildBallisticSplines - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; void)
float * __cdecl __thiscall SP::cGameCameraController::BuildBallisticSplines(float *param_1,float *param_2,float *param_3)

{
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  
  fVar1 = SP::cGameCameraController::BuildBallisticSplines(*param_2,param_3);
  fVar2 = SP::cGameCameraController::BuildBallisticSplines(param_2[1],param_3 + 1);
  fVar3 = SP::cGameCameraController::BuildBallisticSplines(param_2[2],param_3 + 2);
  *param_1 = (float)fVar1;
  param_1[1] = (float)fVar2;
  param_1[2] = (float)fVar3;
  return param_1;
}

// [PDB] SP::cGameCameraController::BuildBallisticSplines - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; void)
// [PDB] SP::cGameCameraController::BuildBallisticSplines - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; void)
float10 __cdecl __thiscall SP::cGameCameraController::BuildBallisticSplines(float param_1,float *param_2)

{
  float10 fVar1;
  double dVar2;
  double local_1c [2];
  double local_c;
  
  if (0.0 <= param_1) {
    dVar2 = modf((double)param_1,local_1c);
    *param_2 = (float)local_1c[0];
    fVar1 = (float10)(float)dVar2;
  }
  else {
    dVar2 = modf((double)(param_1 - 1.0),&local_c);
    *param_2 = (float)local_c;
    fVar1 = (float10)1 + (float10)(float)dVar2;
  }
  return fVar1;
}

// [PDB] SP::cGameCameraController::BuildBallisticSplines - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; void)
// [PDB] SP::cGameCameraController::BuildBallisticSplines - see headers/SP/cGameCameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGameCameraController *; void)
uint __cdecl __thiscall SP::cGameCameraController::BuildBallisticSplines(float *param_1,int *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  uint unaff_ESI;
  uint uVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar15 [16];
  float fVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  
  fVar1 = param_1[0xc];
  fVar2 = param_1[0xd];
  fVar3 = param_1[0xe];
  fVar9 = 0.0;
  fVar10 = 0.0;
  fVar11 = 0.0;
  fVar12 = 0.0;
  pfVar6 = (float *)((int)param_1[0xf] + -0x80 + (int)param_1[0x10] * 0x20);
  iVar4 = (int)param_1[0x10] + -1;
  piVar8 = param_2;
  do {
    auVar22._0_4_ = ABS(*pfVar6 - fVar1) - *param_1;
    auVar22._4_4_ = ABS(pfVar6[1] - fVar1) - param_1[1];
    auVar22._8_4_ = ABS(pfVar6[2] - fVar1) - param_1[2];
    auVar22._12_4_ = ABS(pfVar6[3] - fVar1) - param_1[3];
    auVar24._0_4_ = ABS(pfVar6[4] - fVar2) - param_1[4];
    auVar24._4_4_ = ABS(pfVar6[5] - fVar2) - param_1[5];
    auVar24._8_4_ = ABS(pfVar6[6] - fVar2) - param_1[6];
    auVar24._12_4_ = ABS(pfVar6[7] - fVar2) - param_1[7];
    auVar23._0_4_ = ABS(pfVar6[8] - fVar3) - param_1[8];
    auVar23._4_4_ = ABS(pfVar6[9] - fVar3) - param_1[9];
    auVar23._8_4_ = ABS(pfVar6[10] - fVar3) - param_1[10];
    auVar23._12_4_ = ABS(pfVar6[0xb] - fVar3) - param_1[0xb];
    auVar15 = maxps(auVar22,ZEXT816(0));
    auVar22 = maxps(auVar24,ZEXT816(0));
    auVar24 = maxps(auVar23,ZEXT816(0));
    fVar13 = auVar15._0_4_ * auVar15._0_4_ + auVar22._0_4_ * auVar22._0_4_ +
             auVar24._0_4_ * auVar24._0_4_;
    fVar16 = auVar15._4_4_ * auVar15._4_4_ + auVar22._4_4_ * auVar22._4_4_ +
             auVar24._4_4_ * auVar24._4_4_;
    fVar18 = auVar15._8_4_ * auVar15._8_4_ + auVar22._8_4_ * auVar22._8_4_ +
             auVar24._8_4_ * auVar24._8_4_;
    fVar20 = auVar15._12_4_ * auVar15._12_4_ + auVar22._12_4_ * auVar22._12_4_ +
             auVar24._12_4_ * auVar24._12_4_;
    fVar14 = fVar13 * pfVar6[0x10] - 1.0;
    fVar17 = fVar16 * pfVar6[0x11] - 1.0;
    fVar19 = fVar18 * pfVar6[0x12] - 1.0;
    fVar21 = fVar20 * pfVar6[0x13] - 1.0;
    fVar14 = fVar14 * fVar14;
    fVar17 = fVar17 * fVar17;
    fVar19 = fVar19 * fVar19;
    fVar21 = fVar21 * fVar21;
    fVar13 = (float)((uint)(fVar14 * fVar14 * pfVar6[0x14]) & -(uint)(fVar13 < pfVar6[0xc]));
    fVar14 = (float)((uint)(fVar17 * fVar17 * pfVar6[0x15]) & -(uint)(fVar16 < pfVar6[0xd]));
    fVar16 = (float)((uint)(fVar19 * fVar19 * pfVar6[0x16]) & -(uint)(fVar18 < pfVar6[0xe]));
    fVar17 = (float)((uint)(fVar21 * fVar21 * pfVar6[0x17]) & -(uint)(fVar20 < pfVar6[0xf]));
    auVar15._4_4_ = -(uint)(0.0 < fVar14);
    auVar15._0_4_ = -(uint)(0.0 < fVar13);
    auVar15._8_4_ = -(uint)(0.0 < fVar16);
    auVar15._12_4_ = -(uint)(0.0 < fVar17);
    uVar7 = movmskps(unaff_ESI,auVar15);
    fVar9 = fVar9 + fVar13;
    fVar10 = fVar10 + fVar14;
    fVar11 = fVar11 + fVar16;
    fVar12 = fVar12 + fVar17;
    pfVar6 = pfVar6 + -0x20;
    *piVar8 = iVar4;
    piVar8 = (int *)((int)piVar8 + ((uVar7 & 8) >> 1));
    *piVar8 = iVar4 + -1;
    piVar8 = (int *)((int)piVar8 + (uVar7 & 4));
    *piVar8 = iVar4 + -2;
    piVar8 = (int *)((int)piVar8 + (uVar7 * 2 & 4));
    iVar5 = iVar4 + -3;
    *piVar8 = iVar5;
    unaff_ESI = uVar7 * 4 & 4;
    piVar8 = (int *)((int)piVar8 + unaff_ESI);
    iVar4 = iVar4 + -4;
  } while (0 < iVar5);
  uVar7 = (uint)((int)piVar8 - (int)param_2) >> 2;
  if (fVar9 + fVar11 + fVar10 + fVar12 < param_3) {
    uVar7 = 0;
  }
  return uVar7;
}

