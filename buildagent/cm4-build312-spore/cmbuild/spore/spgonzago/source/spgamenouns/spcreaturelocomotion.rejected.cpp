// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
int * __cdecl __thiscall SP::cCreatureLocomotion::Execute(int *param_1,undefined1 *param_2,undefined1 *param_3,int param_4)

{
  undefined1 *puVar1;
  void *pvVar2;
  uint uVar3;
  size_t _Size;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x28) {
    puVar1 = (undefined1 *)*param_1;
    pvVar2 = (void *)0x0;
    local_4 = 0;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      *(undefined4 *)(puVar1 + 8) = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(puVar1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
      uVar3 = *(int *)(param_2 + 0x14) - *(int *)(param_2 + 0x10);
      if (uVar3 != 0) {
        pvVar2 = (void *)SP::cMeshSimplifier::Simplify(uVar3,"Graphics",0);
      }
      *(void **)(puVar1 + 0x10) = pvVar2;
      *(void **)(puVar1 + 0x14) = pvVar2;
      *(uint *)(puVar1 + 0x18) = (int)pvVar2 + uVar3;
      _Size = *(int *)(param_2 + 0x14) - (int)*(void **)(param_2 + 0x10);
      pvVar2 = memcpy(pvVar2,*(void **)(param_2 + 0x10),_Size);
      *(size_t *)(puVar1 + 0x14) = (int)pvVar2 + _Size;
    }
    *param_1 = *param_1 + 0x28;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
undefined4 * __fastcall __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f6be;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  local_4 = 2;
  *param_1 = &PTR_FUN_0140b7b8;
  param_1[1] = &PTR_LAB_0140b7a8;
  param_1[2] = &PTR_LAB_0140b798;
  FUN_0077d170(param_1 + 4);
  param_1[0x44] = DAT_01619524;
  param_1[0x45] = DAT_01619528;
  param_1[0x46] = DAT_0161952c;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  *(undefined1 *)(param_1 + 0x4d) = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x50] = 0;
  param_1[0x54] = 0x43800000;
  param_1[0x53] = 0x43480000;
  param_1[0x55] = 0x3f000000;
  param_1[0x56] = 0x40000000;
  param_1[0x58] = 0x43480000;
  param_1[0x57] = 0x3f000000;
  param_1[0x5f] = 0;
  *(undefined1 *)(param_1 + 0x61) = 0;
  param_1[0x5c] = 0x3f800000;
  param_1[0x62] = DAT_01534250;
  param_1[99] = DAT_01534254;
  param_1[100] = DAT_01534258;
  param_1[0x65] = DAT_016194f8;
  param_1[0x66] = DAT_016194fc;
  param_1[0x67] = DAT_01619500;
  param_1[0x68] = 0;
  param_1[0x6b] = 0;
  *(undefined1 *)(param_1 + 0x69) = 0;
  *(undefined1 *)(param_1 + 0x7e) = 0;
  param_1[0x6a] = 0x3f000000;
  param_1[0x6c] = 0x3f400000;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x89] = 0;
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __fastcall __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  
  *param_1 = &PTR_FUN_0140b7b8;
  param_1[1] = &PTR_LAB_0140b7a8;
  param_1[2] = &PTR_LAB_0140b798;
  iVar1 = param_1[0x84];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x7f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x4e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  puVar2 = (uint *)param_1[0x49];
  for (puVar3 = (uint *)param_1[0x48]; puVar3 < puVar2; puVar3 = puVar3 + 0x1e) {
    anonymous_namespace_::Creature_RouterRayCast(puVar3);
  }
  iVar1 = param_1[0x48];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(void *this,undefined4 param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  short sVar8;
  uint uVar9;
  short sVar10;
  uint uVar11;
  
  *(undefined1 *)((int)this + 0x1f8) = 0;
  uVar9 = 0xffffffff;
  bVar5 = false;
  uVar7 = (*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78 - 1;
  uVar11 = 0xffffffff;
  bVar6 = false;
  if (-1 < (int)uVar7) {
    do {
      sVar8 = (short)uVar9;
      sVar10 = (short)uVar11;
      if (bVar5) {
        if (bVar6) goto LAB_006f92fb;
LAB_006f92a6:
        if ((*(short *)(*(int *)((int)this + 0x210) + uVar7 * 2) == 1) &&
           (*(char *)(uVar7 + *(int *)((int)this + 0x1fc)) == '\x01')) {
          bVar6 = true;
          uVar9 = uVar7 & 0xffff;
        }
        else if (!bVar5) goto LAB_006f92cd;
      }
      else {
        if (!bVar6) goto LAB_006f92a6;
LAB_006f92cd:
        if ((*(short *)(*(int *)((int)this + 0x210) + uVar7 * 2) == 0) &&
           (*(char *)(uVar7 + *(int *)((int)this + 0x1fc)) == '\x01')) {
          bVar5 = true;
          uVar11 = uVar7 & 0xffff;
        }
      }
      sVar8 = (short)uVar9;
      sVar10 = (short)uVar11;
      uVar7 = uVar7 - 1;
    } while (-1 < (int)uVar7);
    if (bVar6) {
LAB_006f92fb:
      if (bVar5) {
        iVar3 = *(int *)((int)this + 0x120);
        iVar4 = *(int *)(iVar3 + sVar10 * 0x78);
        piVar1 = (int *)(iVar3 + sVar10 * 0x78);
        piVar2 = (int *)(iVar3 + sVar8 * 0x78);
        uVar7 = (piVar1[1] - iVar4) / 0x28 & 0xffff;
        *(undefined1 *)(iVar4 + -0x27 + uVar7 * 0x28) = 0x41;
        FUN_006f8380(this,piVar1,uVar7,param_2,0);
        FUN_006f8380(this,piVar2,(piVar2[1] - *piVar2) / 0x28,param_2,1);
        return;
      }
      if (bVar6) {
        piVar1 = (int *)(*(int *)((int)this + 0x120) + sVar8 * 0x78);
        FUN_006f8380(this,piVar1,(piVar1[1] - *piVar1) / 0x28,param_2,1);
        return;
      }
    }
    else if (bVar5) {
      iVar3 = *(int *)(*(int *)((int)this + 0x120) + sVar10 * 0x78);
      piVar1 = (int *)(*(int *)((int)this + 0x120) + sVar10 * 0x78);
      uVar7 = (piVar1[1] - iVar3) / 0x28 & 0xffff;
      *(undefined1 *)(iVar3 + -0x27 + uVar7 * 0x28) = 1;
      FUN_006f8380(this,piVar1,uVar7,param_2,0);
    }
  }
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
int __thiscall SP::cCreatureLocomotion::Execute(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x28,"Graphics",0);
  }
  SP::cCreatureLocomotion::Execute(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void * __cdecl __thiscall SP::cCreatureLocomotion::Execute(int *param_1,int *param_2,void *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      SP::cCreatureLocomotion::Execute(param_3,param_1);
    }
    param_1 = param_1 + 0x1e;
    param_3 = (void *)((int)param_3 + 0x78);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void * __cdecl __thiscall SP::cCreatureLocomotion::Execute(uint *param_1,uint *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cCreatureLocomotion::Execute(param_3,param_1);
    FUN_007552e0((void *)((int)param_3 + 0x14),(int *)(param_1 + 5));
    FUN_0050d4e0((void *)((int)param_3 + 0x28),param_1 + 10);
    FUN_006f5cd0((void *)((int)param_3 + 0x3c),(int *)(param_1 + 0xf));
    FUN_006f5e00((void *)((int)param_3 + 0x50),(int *)(param_1 + 0x14));
    FUN_0061c070((void *)((int)param_3 + 100),(int *)(param_1 + 0x19));
    param_1 = param_1 + 0x1e;
    param_3 = (void *)((int)param_3 + 0x78);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void * __cdecl __thiscall SP::cCreatureLocomotion::Execute(uint *param_1,uint *param_2,void *param_3)

{
  uint *puVar1;
  void *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -0x1e;
    this = (void *)((int)param_3 + -0x78);
    SP::cCreatureLocomotion::Execute(this,puVar1);
    FUN_007552e0((void *)((int)param_3 + -100),(int *)(param_2 + -0x19));
    FUN_0050d4e0((void *)((int)param_3 + -0x50),param_2 + -0x14);
    FUN_006f5cd0((void *)((int)param_3 + -0x3c),(int *)(param_2 + -0xf));
    FUN_006f5e00((void *)((int)param_3 + -0x28),(int *)(param_2 + -10));
    FUN_0061c070((void *)((int)param_3 + -0x14),(int *)(param_2 + -5));
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void * __thiscall __thiscall SP::cCreatureLocomotion::Execute(void *this,void *param_1,uint *param_2)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  
  puVar2 = SP::cCreatureLocomotion::Execute(param_2,*(uint **)((int)this + 4),param_1);
  puVar1 = *(uint **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x1e) {
    anonymous_namespace_::Creature_RouterRayCast(puVar2);
  }
  iVar3 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x77777777) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 6) - (iVar3 >> 0x1f)) * 0x78;
  return param_1;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(void *this,uint *param_1,uint *param_2)

{
  uint *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(uint **)((int)this + 4);
  if (puVar1 != *(uint **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x1e;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (uint *)0x0) {
      ExceptionList = &local_c;
      SP::cCreatureLocomotion::Execute(puVar1,(int *)(puVar1 + -0x1e));
    }
    local_4 = 0xffffffff;
    SP::cCreatureLocomotion::Execute(param_1,(uint *)((int)*(void **)((int)this + 4) + -0x78),*(void **)((int)this + 4))
    ;
    SP::cCreatureLocomotion::Execute(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x78;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x78;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_006f9bba;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x78,"Graphics",0);
LAB_006f9bba:
  puVar1 = *(uint **)this;
  this_00 = SP::cCreatureLocomotion::Execute((int *)puVar1,(int *)param_1,local_18);
  FUN_006f8100(puVar1,param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    SP::cCreatureLocomotion::Execute(this_00,(int *)param_2);
  }
  puVar1 = *(uint **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = SP::cCreatureLocomotion::Execute((int *)param_1,(int *)puVar1,(void *)((int)this_00 + 0x78));
  FUN_006f8100(param_1,puVar1,(int)this_00 + 0x78);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_18;
  *(void **)((int)this + 8) = (void *)((int)local_18 + local_14 * 0x78);
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
undefined4 __fastcall __thiscall SP::cCreatureLocomotion::Execute(int param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (param_1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = param_1 + 4;
  }
  (**(code **)(*piVar1 + 0x2c))(iVar3,0x44edd9c,0xffffd8f1);
  uVar4 = 0;
  do {
    FUN_006f8190(*(int *)(uVar4 + *(int *)(param_1 + 0x138)));
    iVar3 = *(int *)(uVar4 + *(int *)(param_1 + 0x138));
    if (iVar3 != 0) {
      eastl::fixed_vector_allocator_1_128_1_0_1_::fixed_vector_allocator_1_128_1_0_1_1(iVar3);
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    uVar4 = uVar4 + 4;
  } while (uVar4 < 8);
  pvVar2 = SP::cCreatureLocomotion::Execute((void *)(param_1 + 0x120),*(void **)(param_1 + 0x120),
                        *(uint **)(param_1 + 0x124));
  if (*(int *)(param_1 + 0x174) != 0) {
    pvVar2 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x174));
    iVar3 = *(int *)(param_1 + 0x174);
    if (iVar3 != 0) {
      SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar3);
      pvVar2 = (void *)SP::cMeshSimplifier::Simplify(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x178) != 0) {
    pvVar2 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x178));
    iVar3 = *(int *)(param_1 + 0x178);
    if (iVar3 != 0) {
      SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar3);
      pvVar2 = (void *)SP::cMeshSimplifier::Simplify(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x17c) != 0) {
    pvVar2 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x17c));
    iVar3 = *(int *)(param_1 + 0x17c);
    if (iVar3 != 0) {
      SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar3);
      pvVar2 = (void *)SP::cMeshSimplifier::Simplify(iVar3);
    }
  }
  if (*(int *)(param_1 + 0x180) != 0) {
    pvVar2 = (void *)FUN_007c3ba0(*(int *)(param_1 + 0x180));
    iVar3 = *(int *)(param_1 + 0x180);
    if (iVar3 != 0) {
      SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar3);
      pvVar2 = (void *)SP::cMeshSimplifier::Simplify(iVar3);
    }
  }
  return CONCAT31((int3)((uint)pvVar2 >> 8),1);
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(char *param_1,uint param_2,uint param_3,uint param_4)

{
  char *_Dest;
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  _Dest = (char *)FUN_006fd9a0(param_1,"\nstruct cFragIn\n{\n");
  if ((param_2 & 2) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 position : POSITION0;\n");
  }
  if ((param_2 & 4) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 normal : NORMAL0;\n");
  }
  if ((param_2 & 8) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 tangent : TANGENT0;\n");
  }
  if ((param_2 & 0x10) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float3 binormal : BINORMAL0;\n");
  }
  if ((param_2 & 0x20) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 color : COLOR0;\n");
  }
  if ((param_2 & 0x140) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"float4 color1 : COLOR1;\n");
  }
  bVar3 = 0;
  if (param_3 != 0) {
    uVar1 = 0;
    do {
      if ((param_4 & 1 << ((char)uVar1 + 6U & 0x1f)) != 0) {
        iVar2 = sprintf(_Dest,"float4 texcoord%d : TEXCOORD%d;\n",uVar1,uVar1);
        _Dest = _Dest + iVar2;
      }
      bVar3 = bVar3 + 1;
      uVar1 = (uint)bVar3;
    } while (uVar1 < param_3);
  }
  if ((param_2 & 0x80) != 0) {
    _Dest = (char *)FUN_006fd9a0(_Dest,"int4 indices :BLENDINDICES0;\n");
  }
  FUN_006fd9a0(_Dest,"};\n\n");
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
uint __cdecl __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1)

{
  byte bVar1;
  uint in_EAX;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  bool bVar6;
  
  iVar5 = DAT_0161987c - DAT_01619878 >> 2;
  iVar4 = 0;
  if (0 < iVar5) {
    do {
      pbVar2 = (byte *)**(undefined4 **)(DAT_01619878 + iVar4 * 4);
      pbVar3 = (byte *)*param_1;
      do {
        bVar1 = *pbVar2;
        bVar6 = bVar1 < *pbVar3;
        if (bVar1 != *pbVar3) {
LAB_006fa298:
          in_EAX = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
          goto LAB_006fa29d;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar2[1];
        bVar6 = bVar1 < pbVar3[1];
        if (bVar1 != pbVar3[1]) goto LAB_006fa298;
        pbVar2 = pbVar2 + 2;
        pbVar3 = pbVar3 + 2;
      } while (bVar1 != 0);
      in_EAX = 0;
LAB_006fa29d:
      if (in_EAX == 0) {
        return 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  undefined1 local_1c [4];
  uint local_18;
  uint local_14;
  int *local_10;
  uint local_c [2];
  uint uStack_4;
  
  local_10 = (int *)FUN_0067dd60();
  piVar6 = &DAT_016198e8;
  do {
    local_18 = piVar6[4];
    FUN_0093aa70(param_1,&local_18,1,0);
    local_18 = piVar6[5];
    FUN_0093aa70(param_1,&local_18,1,0);
    local_1c[0] = (undefined1)piVar6[6];
    eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,local_1c,1);
    local_1c[0] = *(undefined1 *)((int)piVar6 + 0x19);
    eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,local_1c,1);
    local_18 = piVar6[-10];
    FUN_0093aa70(param_1,&local_18,1,0);
    SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1,(char *)piVar6[-9],piVar6[-8] - piVar6[-9],0);
    SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1,(char *)piVar6[-5],piVar6[-4] - piVar6[-5],0);
    local_18 = (*piVar6 - piVar6[-1]) / 0x1c;
    FUN_0093aa70(param_1,&local_18,1,0);
    uVar2 = (*piVar6 - piVar6[-1]) / 0x1c;
    if (0 < (int)uVar2) {
      iVar5 = 0;
      local_18 = uVar2;
      do {
        iVar1 = piVar6[-1];
        iVar3 = iVar1 + iVar5;
        SP::cSpaceUICursorStrategy::UpdateCursorStrategy(param_1,*(char **)(iVar1 + iVar5),
                     *(int *)(iVar1 + 4 + iVar5) - (int)*(char **)(iVar1 + iVar5),0);
        local_14 = (uint)*(ushort *)(iVar3 + 0x10);
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_14,1,0);
        local_14 = (uint)*(ushort *)(iVar3 + 0x12);
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_14,1,0);
        local_14 = (uint)*(ushort *)(iVar3 + 0x14);
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_14,1,0);
        local_14 = (uint)*(ushort *)(iVar3 + 0x16);
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_14,1,0);
        local_14 = *(uint *)(iVar3 + 0x18);
        FUN_0093aa70(param_1,&local_14,1,0);
        iVar5 = iVar5 + 0x1c;
        local_18 = local_18 - 1;
      } while (local_18 != 0);
    }
    if (piVar6[7] == 0) {
      local_14 = 0xffffffff;
      FUN_0093aa70(param_1,&local_14,1,0);
      local_14 = 0xffffffff;
    }
    else {
      (**(code **)(*local_10 + 0x2c))(local_c,piVar6[7]);
      local_14 = local_c[0];
      FUN_0093aa70(param_1,&local_14,1,0);
      local_14 = uStack_4;
    }
    FUN_0093aa70(param_1,&local_14,1,0);
    local_14 = piVar6[8];
    FUN_0093aa70(param_1,&local_14,1,0);
    local_14 = piVar6[9];
    FUN_0093aa70(param_1,&local_14,1,0);
    local_14 = piVar6[10];
    FUN_0093aa70(param_1,&local_14,1,0);
    local_14 = piVar6[0xb];
    FUN_0093aa70(param_1,&local_14,1,0);
    puVar4 = (uint *)(piVar6 + 0xc);
    iVar5 = 3;
    do {
      local_14 = *puVar4;
      FUN_0093aa70(param_1,&local_14,1,0);
      puVar4 = puVar4 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    piVar6 = piVar6 + 0x19;
  } while ((int)piVar6 < 0x161fce8);
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
undefined4 __thiscall SP::cCreatureLocomotion::Execute(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    uVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x1c,"Graphics",0);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != param_2) {
    puVar1 = param_1 + 0x4c;
    puVar3 = param_3;
    puVar4 = param_1;
    for (iVar2 = 0x4c; param_1 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
int * __cdecl __thiscall SP::cCreatureLocomotion::Execute(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 7) {
    local_4 = 0;
    if ((void *)*param_1 != (void *)0x0) {
      SP::cCreatureLocomotion::Execute((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x1c;
  }
  ExceptionList = local_c;
  return param_1;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void * __cdecl __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      SP::cCreatureLocomotion::Execute(param_3,param_1);
    }
    param_1 = param_1 + 7;
    param_3 = (void *)((int)param_3 + 0x1c);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
int __cdecl __thiscall SP::cCreatureLocomotion::Execute(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *param_1;
    if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 7;
    param_3 = param_3 + 0x1c;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 0x4c;
  }
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(void *param_1,int param_2,undefined4 *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  ppvVar1 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar1, param_2 != 0; param_2 = param_2 + -1) {
    local_4 = 0;
    if (param_1 != (void *)0x0) {
      SP::cCreatureLocomotion::Execute(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x1c);
    ppvVar1 = ExceptionList;
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __cdecl __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 7) {
    if (param_3 != param_1) {
      SP::MainBehaviorWndProc(param_1,(void *)*param_3,(undefined1 *)param_3[1]);
    }
    *(undefined2 *)(param_1 + 4) = *(undefined2 *)(param_3 + 4);
    *(undefined2 *)((int)param_1 + 0x12) = *(undefined2 *)((int)param_3 + 0x12);
    *(undefined2 *)(param_1 + 5) = *(undefined2 *)(param_3 + 5);
    *(undefined2 *)((int)param_1 + 0x16) = *(undefined2 *)((int)param_3 + 0x16);
    param_1[6] = param_3[6];
  }
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
undefined4 * __cdecl __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1 != param_3) {
      SP::MainBehaviorWndProc(param_3,(void *)*param_1,(undefined1 *)param_1[1]);
    }
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_1 + 4);
    *(undefined2 *)((int)param_3 + 0x12) = *(undefined2 *)((int)param_1 + 0x12);
    *(undefined2 *)(param_3 + 5) = *(undefined2 *)(param_1 + 5);
    *(undefined2 *)((int)param_3 + 0x16) = *(undefined2 *)((int)param_1 + 0x16);
    param_3[6] = param_1[6];
    param_1 = param_1 + 7;
    param_3 = param_3 + 7;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
undefined4 * __cdecl __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar1 = param_2 + -7;
    this = param_3 + -7;
    if (puVar1 != this) {
      SP::MainBehaviorWndProc(this,(void *)*puVar1,(undefined1 *)param_2[-6]);
    }
    *(undefined2 *)(param_3 + -3) = *(undefined2 *)(param_2 + -3);
    *(undefined2 *)((int)param_3 + -10) = *(undefined2 *)((int)param_2 + -10);
    *(undefined2 *)(param_3 + -2) = *(undefined2 *)(param_2 + -2);
    *(undefined2 *)((int)param_3 + -6) = *(undefined2 *)((int)param_2 + -6);
    param_3[-1] = param_2[-1];
    param_2 = puVar1;
    param_3 = this;
  } while (puVar1 != param_1);
  return this;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __fastcall __thiscall SP::cCreatureLocomotion::Execute(int *param_1)

{
  int iVar1;
  
  SP::cCreatureLocomotion::Execute((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
int __thiscall SP::cCreatureLocomotion::Execute(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x1c,"Graphics",0);
  }
  SP::cCreatureLocomotion::Execute(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
undefined4 * __thiscall __thiscall SP::cCreatureLocomotion::Execute(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0x4c;
    puVar6 = puVar2 + 0x4c;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0x4c; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x6bca1af3) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 7) - (iVar5 >> 0x1f)) * 0x130;
  return param_1;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall __thiscall SP::cCreatureLocomotion::Execute(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x4c;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -0x4c;
      for (iVar3 = 0x4c; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar1 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar1 = puVar1 + 1;
      }
    }
    SP::cSPTribeToTribeMission::Complete(param_1,*(undefined4 **)((int)this + 4) + -0x4c,*(undefined4 **)((int)this + 4));
    for (iVar3 = 0x4c; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x130;
    return;
  }
  iVar3 = ((int)puVar1 - *(int *)this) / 0x130;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_006faf67;
    }
  }
  local_4 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar3 * 0x130,"Graphics",0);
LAB_006faf67:
  puVar1 = (undefined4 *)SP::cSPTribeToTribeMission::Complete(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    for (iVar4 = 0x4c; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = *param_2;
      param_2 = param_2 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  uVar2 = SP::cSPTribeToTribeMission::Complete(param_1,*(undefined4 **)((int)this + 4),puVar1 + 0x4c);
  iVar4 = *(int *)this;
  if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar4);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 0x4c;
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __fastcall __thiscall SP::cCreatureLocomotion::Execute(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[3] = &DAT_01667bad;
  param_1[1] = &_Src_01667bac;
  param_1[2] = &_Src_01667bac;
  param_1[5] = &_Src_01667bac;
  param_1[6] = &_Src_01667bac;
  param_1[7] = &DAT_01667bad;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __fastcall __thiscall SP::cCreatureLocomotion::Execute(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 0x44) + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  SP::cCreatureLocomotion::Execute(*(int **)(param_1 + 0x24),*(int **)(param_1 + 0x28));
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x14);
  if ((1 < *(int *)(param_1 + 0x1c) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if ((1 < *(int *)(param_1 + 0xc) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __fastcall __thiscall SP::cCreatureLocomotion::Execute(void *param_1)

{
  undefined4 *_Dst;
  undefined4 local_130 [76];
  
  _Dst = *(undefined4 **)((int)param_1 + 4);
  if (_Dst < *(undefined4 **)((int)param_1 + 8)) {
    *(undefined4 **)((int)param_1 + 4) = _Dst + 0x4c;
    if (_Dst != (undefined4 *)0x0) {
      memset(_Dst,0,0x130);
      return;
    }
  }
  else {
    memset(local_130,0,0x130);
    SP::cCreatureLocomotion::Execute(param_1,_Dst,local_130);
  }
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
void __thiscall SP::cCreatureLocomotion::Execute(void)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar2 = DAT_0161987c;
  pvVar1 = DAT_01619878;
  memcpy(DAT_01619878,DAT_0161987c,0);
  pvVar4 = DAT_01619890;
  pvVar3 = DAT_0161988c;
  DAT_0161987c = (void *)((int)DAT_0161987c + ((int)pvVar2 - (int)pvVar1 >> 2) * -4);
  memcpy(DAT_0161988c,DAT_01619890,0);
  DAT_01619890 = (void *)((int)DAT_01619890 + ((int)pvVar4 - (int)pvVar3 >> 2) * -4);
  return;
}

// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
// [PDB] SP::cCreatureLocomotion::Execute - see headers/SP/cCreatureLocomotion.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureLocomotion *; SP::tPhysicsData *)
char * __cdecl __thiscall SP::cCreatureLocomotion::Execute(char *param_1,int param_2,int *param_3,int param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  char *_Dest;
  char *pcVar9;
  int iVar10;
  int local_8;
  char *local_4;
  
  iVar7 = param_2;
  iVar8 = param_2 * 100;
  iVar10 = 0;
  _Dest = param_1;
  iVar6 = param_4;
  if ((&DAT_01619900)[iVar8] != '\0') {
    do {
      iVar4 = sprintf(param_1,"extern uniform sampler Sampler%d : register(s%d);\n",iVar6,iVar6);
      _Dest = param_1 + iVar4;
      iVar10 = iVar10 + 1;
      param_1 = _Dest;
      iVar6 = iVar6 + 1;
    } while (iVar10 < (int)(uint)(byte)(&DAT_01619900)[iVar8]);
  }
  piVar1 = param_3;
  if (((&DAT_016198e4)[iVar7 * 0x19] != (&DAT_016198e8)[iVar7 * 0x19]) &&
     (local_8 = (int)((&DAT_016198e8)[iVar7 * 0x19] - (&DAT_016198e4)[iVar7 * 0x19]) / 0x1c,
     0 < local_8)) {
    param_1 = (char *)0x0;
    do {
      pcVar9 = param_1 + (&DAT_016198e4)[iVar7 * 0x19];
      uVar5 = SP::cCreatureLocomotion::Execute((undefined4 *)pcVar9);
      if ((char)uVar5 == '\0') {
        param_2 = *piVar1;
        local_4 = pcVar9;
        if (DAT_0161987c < DAT_01619880) {
          puVar2 = DAT_0161987c + 1;
          if (DAT_0161987c != (undefined4 *)0x0) {
            *DAT_0161987c = pcVar9;
            DAT_0161987c = puVar2;
            puVar2 = DAT_0161987c;
          }
        }
        else {
          FUN_006ec4a0(&DAT_01619878,DAT_0161987c,&local_4);
          puVar2 = DAT_0161987c;
        }
        DAT_0161987c = puVar2;
        if (DAT_01619890 < DAT_01619894) {
          piVar3 = DAT_01619890 + 1;
          if (DAT_01619890 != (int *)0x0) {
            *DAT_01619890 = param_2;
            DAT_01619890 = piVar3;
            piVar3 = DAT_01619890;
          }
        }
        else {
          FUN_004558a0(&DAT_0161988c,DAT_01619890,&param_2);
          piVar3 = DAT_01619890;
        }
        DAT_01619890 = piVar3;
        iVar6 = sprintf(_Dest,"extern uniform %s : register(c%d);\n",*(undefined4 *)pcVar9,*piVar1);
        _Dest = _Dest + iVar6;
        *piVar1 = *piVar1 + (uint)*(ushort *)(pcVar9 + 0x14);
      }
      param_1 = param_1 + 0x1c;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  if ((&DAT_016198d4)[iVar7 * 0x19] != (&DAT_016198d8)[iVar7 * 0x19]) {
    iVar7 = sprintf(_Dest,"\n%s\n\n",(&DAT_016198d4)[iVar7 * 0x19]);
    _Dest = _Dest + iVar7;
  }
  return _Dest;
}

