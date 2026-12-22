// [PDB] nSPBehaviorTree::behavior_stimuli::Set - see headers/nSPBehaviorTree/behavior_stimuli.h
// [PDB] authentic signature: thiscall nSPBehaviorTree::behavior_stimuli::stimulus * (this: nSPBehaviorTree::behavior_stimuli *; uint64, float, EA::COM::IUnknown32 *)
// [PDB] nSPBehaviorTree::behavior_stimuli::Set - see headers/nSPBehaviorTree/behavior_stimuli.h
// [PDB] authentic signature: thiscall nSPBehaviorTree::behavior_stimuli::stimulus * (this: nSPBehaviorTree::behavior_stimuli *; uint64, float, EA::COM::IUnknown32 *)
void __thiscall nSPBehaviorTree::behavior_stimuli::Set(void *this,undefined4 param_1)

{
  ushort uVar1;
  undefined4 uVar2;
  ushort *puVar3;
  int *piVar4;
  float local_824 [2];
  int local_81c;
  ushort *local_814;
  ushort *local_810;
  ushort local_800 [1024];
  
  if (*(int *)((int)this + 0x6c) != 0) {
    local_800[0] = 0;
    local_814 = local_800;
    local_810 = local_800;
    uVar2 = FUN_00674dc0(param_1,&local_814);
    if ((char)uVar2 != '\0') {
      puVar3 = local_814;
      do {
        uVar1 = *puVar3;
        puVar3 = puVar3 + 1;
      } while (uVar1 != 0);
      SP::cCreatureCamera::ManageAutoCameraMovement(local_824,local_814,((int)puVar3 - (int)(local_814 + 1) >> 1) * 2,L"text/html",
                   0x10,'\0');
      if (*(int *)((int)this + 0x6c) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)this + 0x6c) + 4);
      }
      FUN_00997730((void *)((int)this + 8),piVar4,local_824[0],(ushort *)0x0,0);
      if ((2 < (int)(local_81c - (int)local_824[0] & 0xfffffffeU)) && (local_824[0] != 0.0)) {
        SP::cMeshSimplifier::Simplify((int)local_824[0]);
      }
    }
    local_824[0] = 0.0;
    local_824[1] = 0.0;
    SP::CURIOUS_Tick(*(void **)((int)this + 0x6c),local_824);
    if (((2 < (int)((int)&stack0x00000000 - (int)local_814 & 0xfffffffeU)) &&
        (local_814 != (ushort *)0x0)) && (local_814 != local_800)) {
      SP::cMeshSimplifier::Simplify((int)local_814);
    }
  }
  return;
}

