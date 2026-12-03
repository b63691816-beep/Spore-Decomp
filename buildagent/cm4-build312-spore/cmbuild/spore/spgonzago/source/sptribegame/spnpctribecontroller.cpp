


// [PDB] eastl::rbtree<SP::cSPCreatureBase *,eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer>,eastl::less<SP::cSPCreatureBase *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer> >,1,1>::find - see headers/eastl/rbtree_SP__cSPCreatureBase___eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__ea_2b69071c.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer>,eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer> *,eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer> &> (this: eastl::rbtree<SP::cSPCreatureBase *,eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer>,eastl::less<SP::cSPCreatureBase *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer> >,1,1> *; SP::cSPCreatureBase * *)
// [PDB] eastl::rbtree<SP::cSPCreatureBase *,eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer>,eastl::less<SP::cSPCreatureBase *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer> >,1,1>::find - see headers/eastl/rbtree_SP__cSPCreatureBase___eastl__pair_SP__cSPCreatureBase___const_SP__cGonzagoTimer__ea_2b69071c.h
// [PDB] authentic signature: thiscall eastl::rbtree_iterator<eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer>,eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer> *,eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer> &> (this: eastl::rbtree<SP::cSPCreatureBase *,eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer>,eastl::less<SP::cSPCreatureBase *>,eastl::allocator,eastl::use_first<eastl::pair<SP::cSPCreatureBase * const,SP::cGonzagoTimer> >,1,1> *; SP::cSPCreatureBase * *)
void __thiscall eastl::rbtree_SP::cSPCreatureBase_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_eastl::less_SP::cSPCreatureBase_eastl::allocator_eastl::use_first_eastl::pair_SP::cSPCreatureBase_const_SP::cGonzagoTimer_1_1_::find(void *this,void *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  
  if (*(int *)((int)this + 0xac) != *(int *)((int)this + 0xb0)) {
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    _DAT_016fa4f0 = 0x3f800000;
    uRam016fa4f4 = 0;
    uRam016fa4f8 = 0;
    uRam016fa4fc = 0;
    _DAT_016fa520 = 0;
    uRam016fa524 = 0;
    uRam016fa528 = 0;
    uRam016fa52c = 0;
    _DAT_016fa500 = 0;
    uRam016fa504 = 0x3f800000;
    uRam016fa508 = 0;
    uRam016fa50c = 0;
    _DAT_016fa510 = 0;
    uRam016fa514 = 0;
    uRam016fa518 = 0x3f800000;
    uRam016fa51c = 0;
    uVar2 = FUN_011f13a0();
    FUN_011f1340(0x10002);
    uVar1 = DAT_016f9218;
    bVar5 = DAT_016f923c != 4;
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    uVar4 = 0;
    DAT_016f923c = 8;
    DAT_016f9218 = 0;
    FUN_00777bf0();
    SP::cTribeInputStrategy::GiveGroupOrder(param_1,param_2);
    uVar3 = SP::cTribeInputStrategy::HandleMenuItem(param_1);
    if ((char)uVar3 != '\0') {
      FUN_007c3c50(param_1,7);
      if (*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 2 != 0) {
        do {
          FUN_0072ace0(*(int *)(*(int *)((int)this + 0xac) + uVar4 * 4),param_3,0,(undefined4 *)0x0,
                       0,(void *)0x0);
          uVar4 = uVar4 + 1;
        } while (uVar4 < (uint)(*(int *)((int)this + 0xb0) - *(int *)((int)this + 0xac) >> 2));
      }
      FUN_007c3c10();
    }
    SP::cTribe::GetMaxPopulation();
    FUN_011f1340(uVar2);
    DAT_016fa38c = DAT_016fa38c | 0x10080;
    DAT_016f923c = (uint)bVar5 * 4 + 4;
    DAT_016f9218 = uVar1;
  }
  return;
}








// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
void __thiscall __thiscall SP::cNpcTribeController::DoTribeGrowthSim(SP::cNpcTribeController *this, bool8 param_1)

{
  SP::cNpcTribeController::DoTribeGrowthSim(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
// [PDB] SP::cNpcTribeController::DoTribeGrowthSim - see headers/SP/cNpcTribeController.h
// [PDB] authentic signature: thiscall void (this: SP::cNpcTribeController *; bool8)
void __thiscall __thiscall SP::cNpcTribeController::DoTribeGrowthSim(SP::cNpcTribeController *this, bool8 param_1)

{
  SP::cNpcTribeController::DoTribeGrowthSim(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







