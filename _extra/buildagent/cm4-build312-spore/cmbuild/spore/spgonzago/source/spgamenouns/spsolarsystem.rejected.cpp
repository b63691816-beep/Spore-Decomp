// [PDB] SP::cSolarSystem::PostLoad - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
// [PDB] SP::cSolarSystem::PostLoad - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
void __fastcall __thiscall SP::cSolarSystem::PostLoad(int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_007c3ba0(*(int *)(param_1 + 0x10));
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      SP::cTribeInputStrategy::SignalCameraTrackMouse(iVar1);
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  if ((*(int *)(param_1 + 0xc) != 0) && (piVar2 = *(int **)(param_1 + 0xc), piVar2 != (int *)0x0)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
                    // WARNING: Could not recover jumptable at 0x0076b882. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 4))();
    return;
  }
  return;
}

// [PDB] SP::cSolarSystem::~cSolarSystem - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
// [PDB] SP::cSolarSystem::~cSolarSystem - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
void __thiscall __thiscall SP::cSolarSystem::_cSolarSystem(void *this,ushort param_1,ushort param_2,ushort param_3,ushort param_4)

{
  *(uint *)((int)this + 0x78) = (uint)param_1;
  *(uint *)((int)this + 0x7c) = (uint)param_2;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(uint *)((int)this + 0x80) = (uint)param_3;
  *(uint *)((int)this + 0x84) = (uint)param_4;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  return;
}

// [PDB] SP::cSolarSystem::Rename - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; const eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSolarSystem::Rename - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; const eastl::basic_string<wchar_t,eastl::allocator> *)
void __fastcall __thiscall SP::cSolarSystem::Rename(int param_1)

{
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    SP::cTribeInputStrategy::GiveGroupOrder(*(void **)(param_1 + 0xc),(undefined4 *)(param_1 + 0x10));
    FUN_007c3c50(*(void **)(param_1 + 0xc),7);
  }
  return;
}

// [PDB] SP::cSolarSystem::UpdatePlanet - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cPlanet *, float)
// [PDB] SP::cSolarSystem::UpdatePlanet - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cPlanet *, float)
undefined4 __thiscall __thiscall SP::cSolarSystem::UpdatePlanet(void *this,int param_1)

{
  if (-1 < param_1) {
    if ((param_1 < (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x3c) &&
       (0 < *(int *)(*(int *)((int)this + 0x18) + 0x34 + param_1 * 0x3c))) {
      return *(undefined4 *)(*(int *)((int)this + 0x18) + param_1 * 0x3c + 0x38);
    }
  }
  return 0;
}

// [PDB] SP::cSolarSystem::UpdatePlanet - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cPlanet *, float)
// [PDB] SP::cSolarSystem::UpdatePlanet - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cPlanet *, float)
uint __thiscall __thiscall SP::cSolarSystem::UpdatePlanet(void *this,int param_1,int param_2,int param_3,uint *param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18);
  piVar2 = (int *)(iVar4 * -0x77777777);
  iVar1 = iVar4 >> 0x1f;
  iVar4 = iVar4 / 0x3c + iVar1;
  uVar3 = 0;
  if (iVar4 != iVar1) {
    piVar2 = (int *)(*(int *)((int)this + 0x18) + 0x2c);
    do {
      if ((((piVar2[2] == 0) && (*piVar2 == param_1)) && (piVar2[1] == param_2)) &&
         (piVar2[-1] == param_3)) {
        *param_4 = uVar3;
        return CONCAT31((int3)((uint)param_4 >> 8),1);
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 0xf;
    } while (uVar3 < (uint)(iVar4 - iVar1));
  }
  return (uint)piVar2 & 0xffffff00;
}

// [PDB] SP::cSolarSystem::UpdatePlanets - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
// [PDB] SP::cSolarSystem::UpdatePlanets - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
int __cdecl __thiscall SP::cSolarSystem::UpdatePlanets(int *param_1,int *param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_1[0xe] != 0) {
      piVar2 = (int *)(param_1[0xe] + 8);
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
    iVar1 = param_1[5];
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *param_1;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0xf;
    param_3 = param_3 + 0x3c;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSolarSystem::InitBinarySystem - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
// [PDB] SP::cSolarSystem::InitBinarySystem - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
undefined4 * __thiscall __thiscall SP::cSolarSystem::InitBinarySystem(void *this,undefined4 param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01213623;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureTimerBar::Init(this);
  local_4 = 0;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::canvas_atom;
  SP::cCreatureCamera::UpdateCamera((void *)((int)this + 0x10),1);
  local_4 = CONCAT31(local_4._1_3_,1);
  *(undefined4 *)((int)this + 0xd8) = param_1;
  FUN_0083bcd0((void *)((int)this + 0x10),"Controls the render target manager","-list^");
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cSolarSystem::InitBinarySystem - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
// [PDB] SP::cSolarSystem::InitBinarySystem - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
void __thiscall __thiscall SP::cSolarSystem::InitBinarySystem(void *this,undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  eastl::use_first_eastl::pair_unsigned_int_const_EA::RectT_float_::operator((void *)((int)this + 0x10),param_1,*(int **)((int)this + 4));
  if ((*(byte *)((int)this + 0x80) & 1) != 0) {
    FUN_00841000(*(int **)((int)this + 4),"%d render target pages allocated:\n");
    uVar5 = 0;
    uVar4 = (*(int *)(*(int *)((int)this + 0xd8) + 0x1c) -
            *(int *)(*(int *)((int)this + 0xd8) + 0x18)) / 0x3c & 0xffff;
    if (PTR_DAT_015d0838 != (undefined *)0x0) {
      FUN_011f0000(PTR_DAT_015d0838,0);
      FUN_00841000(*(int **)((int)this + 4),
                   " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
    }
    if (PTR_DAT_015d083c != (undefined *)0x0) {
      FUN_011f0000(PTR_DAT_015d083c,0);
      FUN_00841000(*(int **)((int)this + 4),
                   " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
    }
    if (uVar4 != 0) {
      do {
        iVar2 = *(int *)(*(int *)((int)this + 0xd8) + 0x18);
        iVar3 = (uVar5 & 0xffff) * 0x3c;
        iVar1 = iVar2 + iVar3;
        FUN_0076d820((uint)*(ushort *)(iVar1 + 0x2c),(uint)*(ushort *)(iVar1 + 0x30),
                     (uint)*(ushort *)(iVar2 + 0x28 + iVar3));
        FUN_007ae960((int *)(*(int *)(*(int *)((int)this + 0xd8) + 0x18) + iVar3));
        FUN_00841000(*(int **)((int)this + 4),
                     " DebugName: %hs, page %d, %d x %d, type %d, allocs %d, used %d, size %d K\n");
        uVar5 = uVar5 + 1;
      } while ((int)uVar5 < (int)uVar4);
    }
    FUN_00841000(*(int **)((int)this + 4),"Total RTT pages: %1.1f MB freed: %1.1f MB\n");
  }
  if ((*(uint *)((int)this + 0x80) >> 1 & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0xd8) + 0x3c))();
  }
  return;
}

// [PDB] SP::cSolarSystem::InitBinarySystem - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
// [PDB] SP::cSolarSystem::InitBinarySystem - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
undefined4 * __thiscall __thiscall SP::cSolarSystem::InitBinarySystem(void *this,byte param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_00405050((int *)((int)this + 0x10));
  local_4 = 0xffffffff;
  SP::cCreatureTimerBar::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cSolarSystem::InitComets - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
// [PDB] SP::cSolarSystem::InitComets - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; void)
void __thiscall __thiscall SP::cSolarSystem::InitComets(void *this,int *param_1)

{
  int *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(int **)((int)this + 4);
  if (this_00 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = this_00 + 0xf;
    local_4 = 0;
    if (this_00 != (int *)0x0) {
      eastl::vector_EA::AutoRefCount_SP::cPropertyList_eastl::sp_vector_allocator_::DoInsertValues(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    FUN_0076edf0(this,param_1,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}

// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
void __cdecl __thiscall SP::cSolarSystem::Update(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    puVar5 = param_3 + 6;
    puVar4 = param_1 + 6;
    do {
      if (param_3 != (undefined4 *)0x0) {
        uVar1 = param_1[1];
        uVar2 = param_1[2];
        uVar3 = param_1[3];
        *param_3 = *param_1;
        param_3[1] = uVar1;
        param_3[2] = uVar2;
        param_3[3] = uVar3;
        puVar5[-2] = puVar4[-2];
        puVar5[-1] = puVar4[-1];
        *puVar5 = *puVar4;
        puVar5[1] = puVar4[1];
        puVar5[2] = puVar4[2];
        puVar5[3] = puVar4[3];
      }
      param_1 = param_1 + 0xc;
      puVar4 = puVar4 + 0xc;
      param_3 = param_3 + 0xc;
      puVar5 = puVar5 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
void __cdecl __thiscall SP::cSolarSystem::Update(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_1 != param_2) {
    puVar4 = param_3 + 7;
    puVar5 = param_1 + 7;
    do {
      uVar1 = param_1[1];
      uVar2 = param_1[2];
      uVar3 = param_1[3];
      *param_3 = *param_1;
      param_3[1] = uVar1;
      param_3[2] = uVar2;
      param_3[3] = uVar3;
      puVar4[-3] = puVar5[-3];
      puVar4[-2] = puVar5[-2];
      puVar4[-1] = puVar5[-1];
      *puVar4 = *puVar5;
      puVar4[1] = puVar5[1];
      puVar4[2] = puVar5[2];
      param_1 = param_1 + 0xc;
      param_3 = param_3 + 0xc;
      puVar4 = puVar4 + 0xc;
      puVar5 = puVar5 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
void * __cdecl __thiscall SP::cSolarSystem::Update(undefined1 *param_1,undefined1 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_0076f7c0(param_3,param_1);
    }
    param_1 = param_1 + 0xb0;
    param_3 = (void *)((int)param_3 + 0xb0);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
void * __cdecl __thiscall SP::cSolarSystem::Update(undefined1 *param_1,undefined1 *param_2,void *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_0076f580(param_3,param_1);
    param_1 = param_1 + 0xb0;
    param_3 = (void *)((int)param_3 + 0xb0);
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
void __cdecl __thiscall SP::cSolarSystem::Update(int param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if (param_2 != param_1) {
    puVar4 = (undefined4 *)(param_2 + 0x1c);
    puVar5 = (undefined4 *)(param_3 + 0x1c);
    do {
      uVar1 = *(undefined4 *)(param_2 + -0x2c);
      uVar2 = *(undefined4 *)(param_2 + -0x28);
      uVar3 = *(undefined4 *)(param_2 + -0x24);
      *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
      *(undefined4 *)(param_3 + -0x2c) = uVar1;
      *(undefined4 *)(param_3 + -0x28) = uVar2;
      *(undefined4 *)(param_3 + -0x24) = uVar3;
      param_2 = param_2 + -0x30;
      param_3 = param_3 + -0x30;
      puVar5[-0xf] = puVar4[-0xf];
      puVar5[-0xe] = puVar4[-0xe];
      puVar5[-0xd] = puVar4[-0xd];
      puVar5[-0xc] = puVar4[-0xc];
      puVar5[-0xb] = puVar4[-0xb];
      puVar5[-10] = puVar4[-10];
      puVar4 = puVar4 + -0xc;
      puVar5 = puVar5 + -0xc;
    } while (param_2 != param_1);
  }
  return;
}

// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
// [PDB] SP::cSolarSystem::Update - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; float)
void * __cdecl __thiscall SP::cSolarSystem::Update(undefined1 *param_1,undefined1 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0xb0;
    param_3 = (void *)((int)param_3 + -0xb0);
    FUN_0076f580(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// [PDB] SP::cSolarSystem::AddPlanet - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cPlanet *)
// [PDB] SP::cSolarSystem::AddPlanet - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cPlanet *)
void __cdecl __thiscall SP::cSolarSystem::AddPlanet(void *param_1,void *param_2,undefined1 *param_3)

{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0xb0)) {
    FUN_0076f580(param_1,param_3);
  }
  return;
}

// [PDB] SP::cSolarSystem::InitTuning - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::cSolarSystem::InitTuning - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: near_c void (void)
void __cdecl __thiscall SP::cSolarSystem::InitTuning(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  if (param_1 != param_2) {
    puVar4 = param_1 + 7;
    do {
      uVar1 = param_3[1];
      uVar2 = param_3[2];
      uVar3 = param_3[3];
      *param_1 = *param_3;
      param_1[1] = uVar1;
      param_1[2] = uVar2;
      param_1[3] = uVar3;
      puVar4[-3] = param_3[4];
      puVar4[-2] = param_3[5];
      puVar4[-1] = param_3[6];
      *puVar4 = param_3[7];
      puVar4[1] = param_3[8];
      puVar4[2] = param_3[9];
      param_1 = param_1 + 0xc;
      puVar4 = puVar4 + 0xc;
    } while (param_1 != param_2);
  }
  return;
}

// [PDB] SP::cSolarSystem::Init - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
// [PDB] SP::cSolarSystem::Init - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
void __cdecl __thiscall SP::cSolarSystem::Init(undefined4 *param_1,int param_2,undefined *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *(undefined4 *)(param_2 + -4);
  uVar2 = *(undefined4 *)(param_2 + -0xc);
  uVar3 = *(undefined4 *)(param_2 + -8);
  uVar4 = *(undefined4 *)(param_2 + -0x14);
  uVar5 = *(undefined4 *)(param_2 + -0x10);
  *(undefined4 *)(param_2 + -0x14) = *param_1;
  *(undefined4 *)(param_2 + -0x10) = param_1[1];
  *(undefined4 *)(param_2 + -0xc) = param_1[2];
  *(undefined4 *)(param_2 + -8) = param_1[3];
  *(undefined4 *)(param_2 + -4) = param_1[4];
  FUN_0076fef0((int)param_1,0,(param_2 - (int)param_1) / 0x14 + -1,0,uVar4,uVar5,uVar2,uVar3,uVar1,
               param_3);
  return;
}

// [PDB] SP::cSolarSystem::Init - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
// [PDB] SP::cSolarSystem::Init - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
void __cdecl __thiscall SP::cSolarSystem::Init(void *param_1,int param_2,undefined1 *param_3)

{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_0076f7c0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0xb0);
  }
  return;
}

// [PDB] SP::cSolarSystem::Init - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
// [PDB] SP::cSolarSystem::Init - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
int __cdecl __thiscall SP::cSolarSystem::Init(int param_1,int param_2,undefined *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = (param_2 - param_1) * 0x66666667;
  iVar1 = (param_2 - param_1) / 0x14;
  if (1 < iVar1) {
    iVar4 = (iVar1 + -2 >> 1) + 1;
    iVar3 = param_1 + iVar4 * 0x14;
    do {
      iVar4 = iVar4 + -1;
      iVar2 = FUN_0076fef0(param_1,iVar4,iVar1,iVar4,*(undefined4 *)(iVar3 + -0x14),
                           *(undefined4 *)(iVar3 + -0x10),*(undefined4 *)(iVar3 + -0xc),
                           *(undefined4 *)(iVar3 + -8),*(undefined4 *)(iVar3 + -4),param_3);
      iVar3 = iVar3 + -0x14;
    } while (iVar4 != 0);
  }
  return iVar2;
}

// [PDB] SP::cSolarSystem::Init - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
// [PDB] SP::cSolarSystem::Init - see headers/SP/cSolarSystem.h
// [PDB] authentic signature: thiscall void (this: SP::cSolarSystem *; SP::cStar *)
int __cdecl __thiscall SP::cSolarSystem::Init(undefined4 *param_1,int param_2,undefined *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_2 - (int)param_1;
  iVar1 = iVar3 / 0x14;
  iVar2 = iVar1;
  while (1 < iVar2) {
    SP::cSolarSystem::Init(param_1,param_2,param_3);
    iVar3 = iVar3 + -0x14;
    iVar1 = iVar3 * 0x66666667;
    param_2 = param_2 + -0x14;
    iVar2 = iVar3 / 0x14;
  }
  return iVar1;
}

