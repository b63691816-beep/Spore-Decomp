


// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
void __thiscall __thiscall SP::cGameBundleGroundContainer::OnAddItem(SP::cGameBundleGroundContainer *this, SP::cGameBundle *param_1)

{
  return *(int *)(*(int *)this + (param_1 >> 7) * 4) + 0x10 + (param_1 & 0x7f) * 0x1f0;
}




// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
void __thiscall __thiscall SP::cGameBundleGroundContainer::OnAddItem(SP::cGameBundleGroundContainer *this, SP::cGameBundle *param_1)

{
  return *(int *)(*(int *)this + (param_1 >> 7) * 4) + 4 + (param_1 & 0x7f) * 0x38;
}




// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
void __thiscall __thiscall SP::cGameBundleGroundContainer::OnAddItem(SP::cGameBundleGroundContainer *this, SP::cGameBundle *param_1)

{
  SP::cGameBundle::GetBundleSize(this,param_1);
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  return this;
}




// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
void __thiscall __thiscall SP::cGameBundleGroundContainer::OnAddItem(SP::cGameBundleGroundContainer *this, SP::cGameBundle *param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((param_1 & 0x7f) * 0xc4 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((param_1 & 0x7f) * 0xc4 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  } while ((int)uVar1 < 0);
  return param_1;
}




