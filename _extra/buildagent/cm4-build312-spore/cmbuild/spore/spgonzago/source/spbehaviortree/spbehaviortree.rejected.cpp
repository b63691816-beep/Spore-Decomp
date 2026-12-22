// [PDB] nSPBehaviorTree::decider_memory_block::Reset - see headers/nSPBehaviorTree/decider_memory_block.h
// [PDB] authentic signature: thiscall void (this: nSPBehaviorTree::decider_memory_block *; void)
// [PDB] nSPBehaviorTree::decider_memory_block::Reset - see headers/nSPBehaviorTree/decider_memory_block.h
// [PDB] authentic signature: thiscall void (this: nSPBehaviorTree::decider_memory_block *; void)
uint __thiscall nSPBehaviorTree::decider_memory_block::Reset(void *this,int *param_1)

{
  void *this_00;
  int *piVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x70);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x70) = param_1;
    if (piVar4 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar4 + 4))();
    }
  }
  if (*(int *)((int)this + 0x70) != 0) {
    this_00 = (void *)((int)this + 0xc);
    SP::DEATH_Activate(this_00,0x1002,0x1006,0x1003,0x1024);
    (**(code **)(*param_1 + 0x104))(this);
    bVar2 = SP::EAT_FRUIT_Tick(this_00,param_1,0x34a5bc79);
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar3 = FUN_00996d40(this_00,(ushort *)PTR_u_ExpansionPackFrame_015282e4);
      if (uVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(uVar3 + 4);
      }
      piVar1 = *(int **)((int)this + 0x74);
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)();
        }
        *(int **)((int)this + 0x74) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      return (uint)(*(int *)((int)this + 0x74) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

