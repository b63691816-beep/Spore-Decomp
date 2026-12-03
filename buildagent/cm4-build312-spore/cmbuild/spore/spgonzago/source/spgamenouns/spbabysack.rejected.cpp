// [PDB] SP::cBabySack::SnapToGround - see headers/SP/cBabySack.h
// [PDB] authentic signature: thiscall void (this: SP::cBabySack *; void)
// [PDB] SP::cBabySack::SnapToGround - see headers/SP/cBabySack.h
// [PDB] authentic signature: thiscall void (this: SP::cBabySack *; void)
undefined4 __thiscall __thiscall SP::cBabySack::SnapToGround(void *this,undefined4 param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x10) == '\0') {
    *(undefined4 *)((int)this + 0x24) = param_1;
    uVar1 = 0;
    if (*(int *)((int)this + 0x20) != 0) {
      uVar1 = SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0x20));
      *(undefined4 *)((int)this + 0x20) = 0;
    }
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}

