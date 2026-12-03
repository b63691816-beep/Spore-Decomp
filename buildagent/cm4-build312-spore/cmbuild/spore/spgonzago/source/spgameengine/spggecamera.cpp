// [PDB] cSPTransform::PreRotateY - see headers/cSPTransform.h
// [PDB] authentic signature: thiscall void (this: cSPTransform *; float)
// [PDB] cSPTransform::PreRotateY - see headers/cSPTransform.h
// [PDB] authentic signature: thiscall void (this: cSPTransform *; float)
void __thiscall cSPTransform::PreRotateY(cSPTransform *this, float param_1)

{
  cSPTransform::PreRotateY(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] cSPTransform::PreRotateY - see headers/cSPTransform.h
// [PDB] authentic signature: thiscall void (this: cSPTransform *; float)
// [PDB] cSPTransform::PreRotateY - see headers/cSPTransform.h
// [PDB] authentic signature: thiscall void (this: cSPTransform *; float)
void __fastcall cSPTransform::PreRotateY(undefined4 *param_1)

{
  *param_1 = &PTR_Reference_013f3d8c;
  SP::cGGECameraController::Update(param_1 + 0x30);
  FUN_00553e00(param_1 + 0x2b);
  SP::cGGECameraController::OnMouseMove(param_1 + 0x26);
  FUN_004237d0(param_1 + 0x22);
  FUN_004237d0(param_1 + 0x1e);
  FUN_004237d0(param_1 + 0x16);
  *param_1 = &PTR_Reference_013ebcdc;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

















// [PDB] SP::tGGELerpVector3::tGGELerpVector3 - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; void)
// [PDB] SP::tGGELerpVector3::tGGELerpVector3 - see headers/SP/tGGELerpVector3.h
// [PDB] authentic signature: thiscall void (this: SP::tGGELerpVector3 *; void)
void __fastcall __thiscall SP::tGGELerpVector3::tGGELerpVector3(SP::tGGELerpVector3 *param_1)

{
  return *(undefined4 *)(param_1 + 0x88);
}




// [PDB] SP::cGGECameraController::~cGGECameraController - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::~cGGECameraController - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
void __fastcall __thiscall SP::cGGECameraController::_cGGECameraController(SP::cGGECameraController *param_1)

{
  return *(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98) >> 4;
}







// [PDB] SP::cGGECameraController::Release - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall int (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::Release - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall int (this: SP::cGGECameraController *; void)
int __fastcall __thiscall SP::cGGECameraController::Release(SP::cGGECameraController *param_1)

{
  return *(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac) >> 4;
}













// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
void __fastcall __thiscall SP::cGGECameraController::ConfigUpdated(SP::cGGECameraController *param_1)

{
  int local_c [2];
  
  SP::cGGECameraController::Update((void *)(param_1 + 0xc0),local_c,(uint *)&stack0x00000004);
  return;
}




// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
// [PDB] SP::cGGECameraController::ConfigUpdated - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; void)
void __fastcall __thiscall SP::cGGECameraController::ConfigUpdated(SP::cGGECameraController *param_1)

{
  SP::cGGECameraController::Update((void *)(param_1 + 0xc0),(uint *)&stack0x00000004);
  return;
}






















// [PDB] SP::cGGECameraController::HandleMessage - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, void *)
// [PDB] SP::cGGECameraController::HandleMessage - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cGGECameraController::HandleMessage(SP::cGGECameraController *param_1, unsigned int param_2, void *param_3)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  uint *puVar4;
  int local_40 [3];
  int *local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  int local_20;
  uint local_1c;
  uint local_18;
  undefined1 local_d;
  uint local_c;
  uint local_8;
  
  local_d = 1;
  local_1c = 0xffffffff;
  local_18 = 0xffffffff;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  if (param_1 != 0) {
    piVar2 = (int *)SP::tGGELerpVector3::Update(param_1);
    local_28 = *piVar2;
    local_24 = piVar2[1];
    local_20 = piVar2[2];
    local_30 = 0;
    local_2c = 0x20;
    if (local_28 != 0) {
      local_d = 0;
    }
    do {
      if ((local_28 == 0) || ((local_1c & local_18) != 0xffffffff)) goto LAB_00552278;
      if (local_28 != 0) {
        local_34 = (int *)0x0;
        local_40[0] = local_28;
        local_40[1] = 0x30bdee3;
        local_40[2] = local_20;
        piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
        piVar2 = local_34;
        if (local_34 != (int *)0x0) {
          local_34 = (int *)0x0;
          (**(code **)(*piVar2 + 4))();
        }
        cVar1 = (**(code **)(*piVar3 + 0xc))(local_40,&local_34,0,0,0,0);
        if (cVar1 == '\0') {
          if (local_30 != 0) {
            puVar4 = (uint *)SP::tGGELerpVector3::Update(local_30);
            local_1c = *puVar4;
            local_18 = puVar4[1];
          }
          if (local_34 != (int *)0x0) {
            (**(code **)(*local_34 + 4))();
          }
          goto LAB_00552278;
        }
        local_d = 1;
        local_30 = FUN_00421f60((int *)&local_34);
        piVar2 = (int *)SP::tGGELerpVector3::Update(local_30);
        local_28 = *piVar2;
        local_24 = piVar2[1];
        local_20 = piVar2[2];
        puVar4 = (uint *)FUN_005507a0(local_30);
        local_1c = *puVar4;
        local_18 = puVar4[1];
        puVar4 = (uint *)SP::tGGELerpVector3::Update(local_30);
        if ((*puVar4 & puVar4[1]) != 0xffffffff) {
          puVar4 = (uint *)SP::tGGELerpVector3::Update(local_30);
          local_c = *puVar4;
          local_8 = puVar4[1];
        }
        if ((local_28 == 0) && ((local_1c & local_18) == 0xffffffff)) {
          puVar4 = (uint *)SP::tGGELerpVector3::Update(local_30);
          local_1c = *puVar4;
          local_18 = puVar4[1];
        }
        if (local_34 != (int *)0x0) {
          (**(code **)(*local_34 + 4))();
        }
      }
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    if (((local_1c & local_18) == 0xffffffff) && (local_30 != 0)) {
      puVar4 = (uint *)SP::tGGELerpVector3::Update(local_30);
      local_1c = *puVar4;
      local_18 = puVar4[1];
    }
LAB_00552278:
    if ((local_1c & local_18) == 0xffffffff) {
      puVar4 = (uint *)SP::tGGELerpVector3::Update(param_1);
      local_1c = *puVar4;
      local_18 = puVar4[1];
    }
    if ((local_c & local_8) == 0xffffffff) {
      puVar4 = (uint *)SP::tGGELerpVector3::Update(param_1);
      if ((*puVar4 & puVar4[1]) == 0xffffffff) {
        local_c = local_1c;
        local_8 = local_18;
      }
      else {
        puVar4 = (uint *)SP::tGGELerpVector3::Update(param_1);
        local_c = *puVar4;
        local_8 = puVar4[1];
      }
    }
    *param_2 = local_1c;
    param_2[1] = local_18;
    *param_3 = local_c;
    param_3[1] = local_8;
  }
  return local_d;
}

























// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
void __thiscall __thiscall SP::cGGECameraController::GetCameraToWorldTransform(SP::cGGECameraController *this, cSPTransform *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int *local_8;
  
  iVar1 = *(int *)((int)this + 0xc);
  for (local_8 = (int *)(*(int *)((int)this + 4) + (*param_1 % *(uint *)((int)this + 8)) * 4);
      *local_8 != 0; local_8 = (int *)(*local_8 + 0x18)) {
    if ((*param_1 == *(uint *)*local_8) && (param_1[1] == ((uint *)*local_8)[1])) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (bVar3) break;
  }
  do {
    if (*local_8 == 0) {
LAB_00552c09:
      return iVar1 - *(int *)((int)this + 0xc);
    }
    if ((*param_1 == *(uint *)*local_8) && (param_1[1] == ((uint *)*local_8)[1])) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    if (!bVar3) goto LAB_00552c09;
    iVar2 = *local_8;
    *local_8 = *(int *)(iVar2 + 0x18);
    SP::cMeshSimplifier::Simplify(iVar2);
    *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  } while( true );
}










// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
// [PDB] SP::cGGECameraController::GetCameraToWorldTransform - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; cSPTransform *)
void __thiscall __thiscall SP::cGGECameraController::GetCameraToWorldTransform(SP::cGGECameraController *this, cSPTransform *param_1)

{
  int iVar1;
  void *pvVar2;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    iVar1 = FUN_00921360((void *)((int)this + 0x10),param_1);
    *(int *)((int)this + 8) = iVar1;
    pvVar2 = FUN_00554410(*(int *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar2;
  }
  return (int)this;
}




// [PDB] rw::math::fpu::NLerp<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *, const rw::math::fpu::QuaternionTemplate<float,0> *, float)
// [PDB] rw::math::fpu::NLerp<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *, const rw::math::fpu::QuaternionTemplate<float,0> *, float)
rw::math::fpu::QuaternionTemplate<float,0> __thiscall rw::math::fpu::NLerp_float_0(const rw::math::fpu::QuaternionTemplate<float,0> *this, const rw::math::fpu::QuaternionTemplate<float,0> *param_1, float param_2)

{
  int iVar1;
  bool bVar2;
  uint *local_3c;
  char local_20 [4];
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = *param_2 ^ param_2[2];
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0055338c:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = SP::cGGECameraController::Update(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00554480(this,local_1c);
        }
        local_18[6] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) && (param_2[2] == local_3c[2])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_0055338c;
    }
    local_3c = (uint *)local_3c[6];
  } while( true );
}


// [PDB] rw::math::fpu::SLerp<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *, const rw::math::fpu::QuaternionTemplate<float,0> *, float)
// [PDB] rw::math::fpu::SLerp<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *, const rw::math::fpu::QuaternionTemplate<float,0> *, float)
void __fastcall rw::math::fpu::SLerp_float_0(int param_1)

{
  FUN_005687d0(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}


// [PDB] rw::math::fpu::SLerp<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *, const rw::math::fpu::QuaternionTemplate<float,0> *, float)
// [PDB] rw::math::fpu::SLerp<float,0>
// [PDB] authentic signature: near_c rw::math::fpu::QuaternionTemplate<float,0> (const rw::math::fpu::QuaternionTemplate<float,0> *, const rw::math::fpu::QuaternionTemplate<float,0> *, float)
rw::math::fpu::QuaternionTemplate<float,0> __thiscall rw::math::fpu::SLerp_float_0(const rw::math::fpu::QuaternionTemplate<float,0> *this, const rw::math::fpu::QuaternionTemplate<float,0> *param_1, float param_2)

{
  undefined4 uVar1;
  bool bVar2;
  undefined4 *local_48;
  uint *local_28;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_28 = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_28 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0055359e:
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if ((*param_2 == *local_28) && (param_2[1] == local_28[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_28;
      goto LAB_0055359e;
    }
    local_28 = (uint *)local_28[2];
  } while( true );
}


// [PDB] SP::cGGECameraController::OnKeyDown - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, unsigned int)
// [PDB] SP::cGGECameraController::OnKeyDown - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, unsigned int)
bool8 __thiscall __thiscall SP::cGGECameraController::OnKeyDown(SP::cGGECameraController *this, unsigned int param_1, unsigned int param_2)

{
  int iVar1;
  bool bVar2;
  uint *local_3c;
  char local_20 [4];
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_3c = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_3c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_005537e4:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_00554560(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_005545c0(this,local_1c);
        }
        local_18[2] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if ((*param_2 == *local_3c) && (param_2[1] == local_3c[1])) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      local_c = local_3c;
      goto LAB_005537e4;
    }
    local_3c = (uint *)local_3c[2];
  } while( true );
}




// [PDB] SP::cGGECameraController::OnKeyDown - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, unsigned int)
// [PDB] SP::cGGECameraController::OnKeyDown - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGGECameraController *; unsigned int, unsigned int)
bool8 __thiscall __thiscall SP::cGGECameraController::OnKeyDown(SP::cGGECameraController *this, unsigned int param_1, unsigned int param_2)

{
  undefined4 uVar1;
  undefined4 *local_48;
  uint *local_2c;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_2c = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_2c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_0055395c:
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if (*param_2 == *local_2c) {
      local_c = local_2c;
      goto LAB_0055395c;
    }
    local_2c = (uint *)local_2c[4];
  } while( true );
}
















// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
// [PDB] SP::cGGECameraController::Update - see headers/SP/cGGECameraController.h
// [PDB] authentic signature: thiscall void (this: SP::cGGECameraController *; unsigned int, SP::cViewer *)
void __thiscall __thiscall SP::cGGECameraController::Update(SP::cGGECameraController *this, unsigned int param_1, SP::cViewer *param_2)

{
  uint *puVar1;
  int iVar2;
  
  puVar1 = ATL::CImage::CInitGDIPlus::DecreaseCImageCount(*(uint **)this,*(int *)((int)this + 4),param_2);
  if ((puVar1 == *(uint **)((int)this + 4)) || (*param_2 < *puVar1)) {
    iVar2 = FUN_00554f20(this,puVar1,param_2);
    *param_1 = iVar2;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    *param_1 = (int)puVar1;
    *(undefined1 *)(param_1 + 1) = 0;
  }
  return param_1;
}



















