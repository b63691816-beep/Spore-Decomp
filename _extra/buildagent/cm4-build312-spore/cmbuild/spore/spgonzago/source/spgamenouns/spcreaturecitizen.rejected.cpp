// [PDB] checkerlib::matrix_3x3::ConcatenateYRotation - see headers/checkerlib/matrix_3x3.h
// [PDB] authentic signature: thiscall checkerlib::matrix_3x3 * (this: checkerlib::matrix_3x3 *; float, float)
// [PDB] checkerlib::matrix_3x3::ConcatenateYRotation - see headers/checkerlib/matrix_3x3.h
// [PDB] authentic signature: thiscall checkerlib::matrix_3x3 * (this: checkerlib::matrix_3x3 *; float, float)
undefined4 __fastcall checkerlib::matrix_3x3::ConcatenateYRotation(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  
  puVar2 = SP::cSPCreatureBase::ClearEffects();
  FUN_00576650(param_1,(int)puVar2);
  puVar3 = (undefined4 *)FUN_006eed00();
  puVar2 = (undefined4 *)param_1[1];
  if (puVar3 != puVar2) {
    if (puVar3 != (undefined4 *)0x0) {
      puVar3[1] = puVar3[1] + 1;
    }
    param_1[1] = (int)puVar3;
    if ((puVar2 != (undefined4 *)0x0) &&
       (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0)) {
      puVar2[1] = 1;
      (**(code **)*puVar2)(1);
    }
  }
  piVar4 = FUN_007c3af0((byte *)"T0FT4FT4FT4FT4B");
  param_1[0xc354] = (int)piVar4;
  piVar4 = FUN_00762b70((int)piVar4,0x9c4,9,(int *)0x0);
  param_1[0xc360] = (int)piVar4;
  piVar4 = SP::cSpaceTokenTranslator::SetCount(3);
  param_1[0xc35f] = (int)piVar4;
  FUN_011f96e0(piVar4,0);
  FUN_011f9670((void *)param_1[0xc35f],1,param_1[0xc360]);
  uVar5 = SP::cSPCreatureBase::ApplyAttackEffect(param_1);
  param_1[0xc361] = 0;
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// [PDB] SP::cSPCreatureCitizen::SetSpecializedTool - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::eTribeToolType)
// [PDB] SP::cSPCreatureCitizen::SetSpecializedTool - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::eTribeToolType)
undefined4 __fastcall __thiscall SP::cSPCreatureCitizen::SetSpecializedTool(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *unaff_ESI;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120f3f2;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  uVar1 = SP::cBuildingCityHall::UpdateMoney();
  *(undefined4 *)(param_1 + 0x50) = uVar1;
  uVar1 = FUN_0067dd60();
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  iVar2 = SP::cBuildingCityHall::Write();
  *(int *)(param_1 + 0x58) = iVar2;
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x48))(0xea5118b0,0xffffffff);
    if (iVar2 == 0) {
      puVar3 = SP::cUFOLocomotion::UpdateIdleHover(8,"Swarm",0);
      uStack_4 = 0;
      if (puVar3 == (undefined4 *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)FUN_00a7bb80(puVar3);
      }
      uStack_4 = 0xffffffff;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))();
      }
      uStack_4 = 1;
      uVar1 = (**(code **)(**(int **)(param_1 + 0x50) + 0x44))(1,piVar4,0);
      if (piVar4 != (int *)0x0) {
        uVar1 = (**(code **)(*piVar4 + 8))();
      }
      ExceptionList = unaff_ESI;
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// [PDB] SP::cSPCreatureCitizen::CheckAwareness - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::CheckAwareness - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
void __thiscall __thiscall SP::cSPCreatureCitizen::CheckAwareness(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[3];
        puVar1[3] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cSPCreatureCitizen::OnAddItem - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cGameBundle *)
// [PDB] SP::cSPCreatureCitizen::OnAddItem - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cGameBundle *)
void __fastcall __thiscall SP::cSPCreatureCitizen::OnAddItem(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1,param_1);
      }
    }
  }
  return;
}

// [PDB] SP::cSPCreatureCitizen::IsIdle - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::IsIdle - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPCreatureCitizen *; void)
int __thiscall __thiscall SP::cSPCreatureCitizen::IsIdle(void *this,uint param_1)

{
  int local_8 [2];
  
  SP::cBuildingCityHall::AddDebugInfo((void *)((int)this + 0x88),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x8c) + *(int *)((int)this + 0x90) * 4)) {
    return local_8[0] + 4;
  }
  return 0;
}

// [PDB] SP::cSPCreatureCitizen::GrowUp - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::GrowUp - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
uint __thiscall __thiscall SP::cSPCreatureCitizen::GrowUp(void *this,int param_1,uint param_2,uint param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined3 uVar3;
  int *this_00;
  int local_4;
  
  local_4 = 0;
  if ((param_2 & param_3) != 0xffffffff) {
    param_2 = SP::cSPCreatureCitizen::CheckDesiredScale(this,param_2,param_3,&local_4,param_1);
    if (local_4 != 0) {
      if (*(int *)((int)this + 0x74) != *(int *)((int)this + 0x78)) {
        iVar2 = *(int *)(*(int *)((int)this + 0x78) + -4);
        *(int *)((int)this + 0x78) = *(int *)((int)this + 0x78) + -4;
        *(int *)(*(int *)((int)this + 0x60) + iVar2 * 4) = local_4;
        *param_4 = iVar2;
        return CONCAT31((int3)((uint)iVar2 >> 8),1);
      }
      piVar1 = *(int **)((int)this + 100);
      this_00 = (int *)((int)this + 0x60);
      uVar3 = (undefined3)((uint)param_4 >> 8);
      if (piVar1 < *(int **)((int)this + 0x68)) {
        *(int **)((int)this + 100) = piVar1 + 1;
        if (piVar1 != (int *)0x0) {
          *piVar1 = local_4;
          *param_4 = (*(int *)((int)this + 100) - *this_00 >> 2) + -1;
          return CONCAT31(uVar3,1);
        }
      }
      else {
        FUN_006ec4a0(this_00,piVar1,&local_4);
      }
      *param_4 = (*(int *)((int)this + 100) - *this_00 >> 2) + -1;
      return CONCAT31(uVar3,1);
    }
  }
  return param_2 & 0xffffff00;
}

// [PDB] SP::cSPCreatureCitizen::Update - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; unsigned int)
// [PDB] SP::cSPCreatureCitizen::Update - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; unsigned int)
void __fastcall __thiscall SP::cSPCreatureCitizen::Update(int param_1)

{
  FUN_006f2270(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}

// [PDB] SP::cSPCreatureCitizen::Update - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; unsigned int)
// [PDB] SP::cSPCreatureCitizen::Update - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; unsigned int)
undefined4 __fastcall __thiscall SP::cSPCreatureCitizen::Update(int param_1)

{
  void *pvVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  iVar6 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x60) >> 2;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      if (*(int *)(*(int *)(param_1 + 0x60) + iVar5 * 4) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x60) + iVar5 * 4) + 0xc))();
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  pvVar1 = *(void **)(param_1 + 100);
  pvVar2 = *(void **)(param_1 + 0x60);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  pvVar1 = *(void **)(param_1 + 0x78);
  pvVar2 = *(void **)(param_1 + 0x74);
  memcpy(pvVar2,pvVar1,0);
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  uVar4 = FUN_006f2430(*(int *)(param_1 + 0x8c),*(uint *)(param_1 + 0x90));
  *(undefined4 *)(param_1 + 0x94) = 0;
  iVar5 = *(int *)(param_1 + 0x5c);
  if (iVar5 != 0) {
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    if (*(int **)(iVar5 + 0x6c) != (int *)0x0) {
      (**(code **)(**(int **)(iVar5 + 0x6c) + 0x1c))();
      iVar6 = *(int *)(iVar5 + 0x6c);
      uVar4 = 0;
      if (iVar6 != 0) {
        *(undefined4 *)(iVar5 + 0x6c) = 0;
        uVar4 = (**(code **)(*(int *)(iVar6 + 4) + 4))();
      }
    }
    piVar3 = *(int **)(param_1 + 0x5c);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x5c) = 0;
      uVar4 = (**(code **)(*piVar3 + 4))();
    }
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}

// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::ForceOrdersUpdate - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
undefined4 * __thiscall __thiscall SP::cSPCreatureCitizen::ForceOrdersUpdate(void *this,byte param_1)

{
  SP::cSPCreatureCitizen::ForceOrdersUpdate(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPCreatureCitizen::TakeHit - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
// [PDB] SP::cSPCreatureCitizen::TakeHit - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; float, unsigned int, SP::cCombatant::eDamageType, const cSPVector3 *, SP::cCombatant *)
void __fastcall __thiscall SP::cSPCreatureCitizen::TakeHit(int param_1)

{
  int *piVar1;
  
  if (-1 < *(int *)(param_1 + 0x58)) {
    (**(code **)(**(int **)(param_1 + 0x34) + 0x30))(*(int *)(param_1 + 0x58));
    piVar1 = *(int **)(param_1 + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x34) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)(param_1 + 0x58) = 0xffffffff;
  }
  return;
}

// [PDB] SP::cSPCreatureCitizen::cSPCreatureCitizen - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::cSPCreatureCitizen - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
undefined4 __thiscall __thiscall SP::cSPCreatureCitizen::cSPCreatureCitizen(void *this,float *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_007c50b0(*(void **)((int)this + 0x17c),param_1,'\0','\0');
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// [PDB] SP::cSPCreatureCitizen::cSPCreatureCitizen - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
// [PDB] SP::cSPCreatureCitizen::cSPCreatureCitizen - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; void)
void __thiscall __thiscall SP::cSPCreatureCitizen::cSPCreatureCitizen(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x170) = param_1;
  return;
}

// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
void __thiscall __thiscall SP::cSPCreatureCitizen::Init(void *this,int param_1)

{
  float *pfVar1;
  float fVar2;
  uint uVar3;
  
  FUN_006f4020(this,param_1);
  uVar3 = 0;
  do {
    pfVar1 = *(float **)(uVar3 + *(int *)((int)this + 0x138));
    if (0.0 < *pfVar1) {
      fVar2 = (float)param_1;
      if (param_1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar2 = *pfVar1 - fVar2 * 0.001;
      *pfVar1 = fVar2;
      if (fVar2 < 0.0) {
        if (pfVar1[1] == 1.4013e-45) {
          (**(code **)(*(int *)this + 0x20))
                    ((*(int *)((int)this + 0x124) - *(int *)((int)this + 0x120)) / 0x78);
        }
        *pfVar1 = 0.0;
      }
    }
    uVar3 = uVar3 + 4;
  } while (uVar3 < 8);
  return;
}

// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
void __thiscall __thiscall SP::cSPCreatureCitizen::Init(void *this,uint param_1)

{
  size_t _Size;
  ushort uVar1;
  ushort *puVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar2 != (ushort *)0x0) {
        uVar1 = *puVar2;
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(puVar2 + 4);
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)((int)_Dst + ((uint)uVar1 % param_1) * 4);
        *(ushort **)((int)_Dst + ((uint)uVar1 % param_1) * 4) = puVar2;
        puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
void __cdecl __thiscall SP::cSPCreatureCitizen::Init(int *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    iVar2 = *param_1;
    iVar3 = *param_3;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_3 = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
    param_3 = param_3 + 1;
  }
  return;
}

// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
void __cdecl __thiscall SP::cSPCreatureCitizen::Init(int param_1,int param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  while (param_2 != param_1) {
    iVar2 = *(int *)(param_2 + -4);
    iVar3 = param_3[-1];
    param_2 = param_2 + -4;
    param_3 = param_3 + -1;
    if (iVar2 != iVar3) {
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_3 = iVar2;
      if (iVar3 != 0) {
        piVar1 = (int *)(iVar3 + 8);
        LOCK();
        *piVar1 = *piVar1 + -1;
        UNLOCK();
        LOCK();
        iVar2 = *piVar1;
        *piVar1 = *piVar1;
        UNLOCK();
        if (iVar2 < 1) {
          LOCK();
          *piVar1 = *piVar1 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar1 = *piVar1;
          UNLOCK();
        }
      }
    }
  }
  return;
}

// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
undefined4 __thiscall SP::cSPCreatureCitizen::Init(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  void *unaff_retaddr;
  
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x20))(param_1,param_2,0);
  if (iVar2 != 0) {
    uVar3 = FUN_00576650(unaff_retaddr,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}

// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
// [PDB] SP::cSPCreatureCitizen::Init - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; SP::cCity *, SP::cTribe *, SP::CreatureEffects::eCreatureAge, const cSPVector3 *)
undefined4 __thiscall SP::cSPCreatureCitizen::Init(int param_1,undefined4 param_2,void *param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_1 == 0xf19d8d5) {
    piVar1 = (int *)FUN_0067dd40();
    iVar2 = (**(code **)(*piVar1 + 0x78))();
    uVar3 = FUN_00576650(param_3,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_1 == -0x267fd39) {
    piVar1 = (int *)FUN_0067dd40();
    iVar2 = (**(code **)(*piVar1 + 0x7c))();
    uVar3 = FUN_00576650(param_3,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  if (param_1 == -0x64cfbe9f) {
    piVar1 = (int *)FUN_0067dd40();
    iVar2 = (**(code **)(*piVar1 + 0x74))();
    uVar3 = FUN_00576650(param_3,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return param_1 & 0xffffff00;
}

// [PDB] SP::cSPCreatureCitizen::AddDebugInfo - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cSPCreatureCitizen::AddDebugInfo - see headers/SP/cSPCreatureCitizen.h
// [PDB] authentic signature: thiscall void (this: SP::cSPCreatureCitizen *; eastl::basic_string<char,eastl::allocator> *)
void __thiscall __thiscall SP::cSPCreatureCitizen::AddDebugInfo(void *this,float *param_1,undefined4 param_2,char param_3)

{
  float fVar1;
  int *piVar2;
  void *this_00;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  ushort *puVar6;
  ushort local_38 [2];
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  if (param_3 != '\0') {
    local_34 = DAT_016194f8;
    local_30 = DAT_016194fc;
    local_38[1] = 0;
    local_2c = DAT_01619500;
    local_38[0] = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,&DAT_01619638);
    puVar4 = &DAT_01619638;
    puVar5 = local_24;
    /* TODO: Восстановить копирование памяти -> Matrix3x3 (36 bytes) (Ghidra copy loop removed) */
    local_34 = DAT_016194f8;
    local_30 = DAT_016194fc;
    local_28 = 0x3f800000;
    local_2c = DAT_01619500;
    local_38[0] = 0;
    local_38[1] = 0;
    piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x50))();
    puVar6 = local_38;
    this_00 = (void *)(**(code **)(*piVar2 + 0x1c))();
    FUN_007c40f0(this_00,puVar6);
    fVar1 = SQRT((local_34 - *param_1) * (local_34 - *param_1) +
                 (local_30 - param_1[1]) * (local_30 - param_1[1]) +
                 (local_2c - param_1[2]) * (local_2c - param_1[2])) / *(float *)((int)this + 0x150);
    *(float *)((int)this + 0x1a8) = fVar1;
    if (1.0 < fVar1) {
      *(undefined4 *)((int)this + 0x1a8) = 0x3f800000;
    }
    *(undefined4 *)((int)this + 0x1ac) = 0;
    *(undefined4 *)((int)this + 0x1b0) = param_2;
  }
  *(char *)((int)this + 0x1a4) = param_3;
  return;
}

