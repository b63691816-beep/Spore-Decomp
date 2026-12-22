// [PDB] SP::cTribeDisplayStrategy::HandleMessage - see headers/SP/cTribeDisplayStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeDisplayStrategy *; unsigned int, void *)
// [PDB] SP::cTribeDisplayStrategy::HandleMessage - see headers/SP/cTribeDisplayStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cTribeDisplayStrategy *; unsigned int, void *)
void __thiscall __thiscall SP::cTribeDisplayStrategy::HandleMessage(void *this,int param_1)

{
  undefined4 uVar1;
  int *piVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 8);
  switch(*(undefined4 *)(param_1 + 0x10)) {
  case 0:
    FUN_007bd540(*(int *)(param_1 + 0x18));
    break;
  case 1:
    FUN_007bd640(*(int *)(param_1 + 0x18));
    break;
  case 2:
    eastl::rbtree_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::pair_EA::AutoRefCount_SP::cSPCreatureCitizen_const_SP::cTribeDisplayStrategy::cCitizenUIData_eastl::less_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::allocator_eastl::use_first_eastl::pair_EA::AutoRefCount_SP::cSPCreatureCitizen_const_SP::cTribeDisplayStrategy::cCitizenUIData_1_1_::DoInsertValue(*(int *)(param_1 + 0x18));
    break;
  case 3:
    FUN_007bdd70(*(int *)(param_1 + 0x18));
  }
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar2 + 0x14))(uVar1,0,0);
  piVar2 = (int *)SP::cBuildingCityHall::Write();
  if (*(int *)((int)this + 0x18) != -1) {
    (**(code **)(*piVar2 + 0x14))
              (*(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
  }
  if (*(int *)((int)this + 0x20) != -1) {
    (**(code **)(*piVar2 + 0x14))
              (*(undefined4 *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20));
  }
  if (*(int *)((int)this + 0x28) != -1) {
    (**(code **)(*piVar2 + 0x14))
              (*(undefined4 *)((int)this + 0x24),*(undefined4 *)((int)this + 0x28));
  }
  if (*(int *)((int)this + 0x30) != -1) {
    (**(code **)(*piVar2 + 0x14))
              (*(undefined4 *)((int)this + 0x2c),*(undefined4 *)((int)this + 0x30));
  }
  if (*(int *)((int)this + 0x38) != -1) {
    (**(code **)(*piVar2 + 0x14))
              (*(undefined4 *)((int)this + 0x34),*(undefined4 *)((int)this + 0x38));
  }
  if (*(int *)((int)this + 0x40) != -1) {
    (**(code **)(*piVar2 + 0x14))
              (*(undefined4 *)((int)this + 0x3c),*(undefined4 *)((int)this + 0x40));
  }
  if (*(int *)((int)this + 0x48) != -1) {
    (**(code **)(*piVar2 + 0x14))
              (*(undefined4 *)((int)this + 0x44),*(undefined4 *)((int)this + 0x48));
  }
  return;
}

// [PDB] SP::cTribeDisplayStrategy::UpdateTargetedNPCEffects - see headers/SP/cTribeDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeDisplayStrategy *; void)
// [PDB] SP::cTribeDisplayStrategy::UpdateTargetedNPCEffects - see headers/SP/cTribeDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cTribeDisplayStrategy *; void)
void __thiscall __thiscall SP::cTribeDisplayStrategy::UpdateTargetedNPCEffects(void *this,float param_1)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar3 = 1020.0 / param_1;
  *(float *)this = fVar3;
  iVar1 = 0;
  do {
    this = (void *)((int)this + 4);
    fVar4 = (float)iVar1 * 64.0 + fVar3 * fVar3;
    fVar2 = (float)(0x5f400000 - ((int)fVar4 >> 1));
    *(float *)this = (1.5 - fVar2 * fVar2 * fVar4 * 0.5) * fVar2 * 127.5;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x4000);
  return;
}

