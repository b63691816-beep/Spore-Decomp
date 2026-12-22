// [PDB] SP::cGameTimeManager::DebugDumpPauseGates - see headers/SP/cGameTimeManager.h
// [PDB] authentic signature: thiscall void (this: const SP::cGameTimeManager *; void)
// [PDB] SP::cGameTimeManager::DebugDumpPauseGates - see headers/SP/cGameTimeManager.h
// [PDB] authentic signature: thiscall void (this: const SP::cGameTimeManager *; void)
int __thiscall __thiscall SP::cGameTimeManager::DebugDumpPauseGates(void *this,undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  *(uint *)((int)this + 0x1c) =
       *(uint *)((int)this + 0x38) & 0xffffc000 | *(uint *)((int)this + 0x1c);
  *(uint *)((int)this + 0x38) = *(uint *)((int)this + 0x38) & 0x3fff;
  *(undefined4 *)(*(int *)((int)this + 0x20) + *(int *)((int)this + 0x38) * 8) = param_1;
  uVar1 = *(undefined4 *)((int)this + 0x38);
  *(undefined4 *)(*(int *)((int)this + 0x3c) + (param_2 & 0x3fff) * 8) = param_1;
  *(undefined4 *)(*(int *)((int)this + 0x3c) + 4 + (param_2 & 0x3fff) * 8) = uVar1;
  iVar2 = *(int *)((int)this + 0x38);
  *(int *)((int)this + 0x38) = *(int *)((int)this + 0x38) + 1;
  return *(int *)((int)this + 0x20) + iVar2 * 8;
}

