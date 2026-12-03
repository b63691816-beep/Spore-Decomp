


// [PDB] EA::AutoRefCount<SP::cCursorMessageHandler>::AutoRefCount<SP::cCursorMessageHandler> - see headers/EA/AutoRefCount_SP__cCursorMessageHandler_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCursorMessageHandler> *; void)
// [PDB] EA::AutoRefCount<SP::cCursorMessageHandler>::AutoRefCount<SP::cCursorMessageHandler> - see headers/EA/AutoRefCount_SP__cCursorMessageHandler_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cCursorMessageHandler> *; void)
void __cdecl EA::AutoRefCount_SP::cCursorMessageHandler_::AutoRefCount_SP::cCursorMessageHandler(int *param_1,int param_2)

{
  undefined1 local_65;
  undefined1 local_64;
  undefined1 local_63;
  undefined1 local_62;
  undefined1 local_61;
  uint local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  uint local_48;
  uint local_44;
  uint local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  undefined1 local_30;
  undefined1 local_2f;
  undefined1 local_2e;
  undefined1 local_2d;
  undefined1 local_2c;
  undefined1 local_2b;
  undefined1 local_2a;
  undefined1 local_29;
  uint local_28;
  uint local_24;
  uint local_20;
  uint local_1c [6];
  
  FUN_0053bd00(param_1,(int *)(param_2 + 0xc));
  local_20 = *(uint *)(param_2 + 0x20);
  local_1c[0] = local_20;
  FUN_0093aa70(param_1,local_1c,1,0);
  local_28 = *(uint *)(param_2 + 0x24);
  local_24 = local_28;
  FUN_0093aa70(param_1,&local_24,1,0);
  (**(code **)(*param_1 + 0x38))(param_2 + 0x28,0xc);
  local_2a = *(undefined1 *)(param_2 + 0x34);
  local_29 = local_2a;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_29,1);
  local_2c = *(undefined1 *)(param_2 + 0x35);
  local_2b = local_2c;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_2b,1);
  local_2e = *(undefined1 *)(param_2 + 0x36);
  local_2d = local_2e;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_2d,1);
  local_30 = *(undefined1 *)(param_2 + 0x37);
  local_2f = local_30;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_2f,1);
  (**(code **)(*param_1 + 0x38))(param_2 + 0x38,0xc);
  (**(code **)(*param_1 + 0x38))(param_2 + 0x44,0xc);
  (**(code **)(*param_1 + 0x38))(param_2 + 0x50,0xc);
  local_38 = *(uint *)(param_2 + 0x5c);
  local_34 = local_38;
  FUN_0093aa70(param_1,&local_34,1,0);
  local_40 = *(uint *)(param_2 + 0x60);
  local_3c = local_40;
  FUN_0093aa70(param_1,&local_3c,1,0);
  local_48 = *(uint *)(param_2 + 100);
  local_44 = local_48;
  FUN_0093aa70(param_1,&local_44,1,0);
  local_50 = *(uint *)(param_2 + 0x68);
  local_4c = local_50;
  FUN_0093aa70(param_1,&local_4c,1,0);
  local_58 = *(uint *)(param_2 + 0x6c);
  local_54 = local_58;
  FUN_0093aa70(param_1,&local_54,1,0);
  local_60 = *(uint *)(param_2 + 0x70);
  local_5c = local_60;
  FUN_0093aa70(param_1,&local_5c,1,0);
  FUN_0053a930(param_1,(int *)(param_2 + 0x74));
  local_62 = *(undefined1 *)(param_2 + 0xb0);
  local_61 = local_62;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_61,1);
  local_64 = *(undefined1 *)(param_2 + 0xb1);
  local_63 = local_64;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_63,1);
  local_65 = *(undefined1 *)(param_2 + 0xb2);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_65,1);
  return;
}


// [PDB] rw::math::fpu::Matrix44Template<float,0>::operator() - see headers/rw/math/fpu/Matrix44Template_float_0_.h
// [PDB] authentic signature: thiscall const float * (this: const rw::math::fpu::Matrix44Template<float,0> *; int, int)
// [PDB] rw::math::fpu::Matrix44Template<float,0>::operator() - see headers/rw/math/fpu/Matrix44Template_float_0_.h
// [PDB] authentic signature: thiscall const float * (this: const rw::math::fpu::Matrix44Template<float,0> *; int, int)
undefined4 * __fastcall rw::math::fpu::Matrix44Template_float_0_::operator(undefined4 *param_1)

{
  SP::cCreatureTimerBar::Init(param_1);
  *param_1 = &PTR_purecall_013f2424;
  return param_1;
}


// [PDB] rw::math::fpu::QuaternionTemplate<float,0>::operator[] - see headers/rw/math/fpu/QuaternionTemplate_float_0_.h
// [PDB] authentic signature: thiscall float * (this: rw::math::fpu::QuaternionTemplate<float,0> *; int)
// [PDB] rw::math::fpu::QuaternionTemplate<float,0>::operator[] - see headers/rw/math/fpu/QuaternionTemplate_float_0_.h
// [PDB] authentic signature: thiscall float * (this: rw::math::fpu::QuaternionTemplate<float,0> *; int)
float * __thiscall rw::math::fpu::QuaternionTemplate_float_0_::operator(rw::math::fpu::QuaternionTemplate<float,0> *this, int param_1)

{
  undefined4 *puVar1;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined1 local_47;
  undefined1 local_46;
  undefined1 local_45;
  int local_44;
  int local_40;
  int local_3c;
  uint local_38;
  void *local_c;
  uint local_8;
  
  if (param_1 != this) {
    local_8 = (int)(param_1[1] - *param_1) >> 4;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < local_8) {
      local_c = FUN_0053ccc0(this,local_8,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x10
          ) {
      }
      local_44 = *(int *)((int)this + 8) - *(int *)this >> 4;
      local_40 = *(int *)this;
      if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
        local_3c = local_40;
        SP::cMeshSimplifier::Simplify(local_40);
      }
      *(void **)this = local_c;
      *(uint *)((int)this + 8) = local_8 * 0x10 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < local_8) {
      local_5c = *(undefined4 **)this;
      local_58 = (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1);
      local_54 = (undefined4 *)*param_1;
      local_46 = 0;
      local_45 = 0;
      local_47 = 0;
      local_50 = local_5c;
      for (local_4c = local_54; local_4c != local_58; local_4c = local_4c + 4) {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50[3] = local_4c[3];
        local_50 = local_50 + 4;
      }
      FUN_00537a40(&local_60,
                   (undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   (undefined4 *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar1 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar1; local_94 = local_94 + 4) {
        *local_98 = *local_94;
        local_98[1] = local_94[1];
        local_98[2] = local_94[2];
        local_98[3] = local_94[3];
        local_98 = local_98 + 4;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 4)
      {
      }
    }
    *(uint *)((int)this + 4) = local_8 * 0x10 + *(int *)this;
  }
  return this;
}


// [PDB] cSPBoundingBox::Scale - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; float)
// [PDB] cSPBoundingBox::Scale - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; float)
void __cdecl cSPBoundingBox::Scale(cSPBoundingBox *param_1, float param_2)

{
  uint local_c;
  uint local_8;
  
  FUN_0093a780(param_1,&local_8,1,0);
  FUN_004cd3c0(param_2,local_8);
  for (local_c = 0; local_c < local_8; local_c = local_c + 1) {
    FUN_0093a780(param_1,(uint *)(*param_2 + local_c * 4),1,0);
  }
  return param_1;
}





// [PDB] SP::cGameTerrainCursor::StartSelection - see headers/SP/cGameTerrainCursor.h
// [PDB] authentic signature: thiscall void (this: SP::cGameTerrainCursor *; bool8, SP::cSpatialObject *)
// [PDB] SP::cGameTerrainCursor::StartSelection - see headers/SP/cGameTerrainCursor.h
// [PDB] authentic signature: thiscall void (this: SP::cGameTerrainCursor *; bool8, SP::cSpatialObject *)
void __cdecl __thiscall SP::cGameTerrainCursor::StartSelection(SP::cGameTerrainCursor *param_1, bool8 param_2, SP::cSpatialObject *param_3)

{
  int iVar1;
  
  if (param_1 < 0) {
    if (param_3 != (int *)0x0) {
      *param_3 = -(-param_1 / param_2 + 1);
    }
    iVar1 = 0;
    if (-param_1 % param_2 != 0) {
      iVar1 = param_2 - -param_1 % param_2;
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      *param_3 = param_1 / param_2;
    }
    iVar1 = param_1 % param_2;
  }
  return iVar1;
}




