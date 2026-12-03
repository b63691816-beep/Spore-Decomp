// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
// [PDB] SP::cGameBundleGroundContainer::OnAddItem - see headers/SP/cGameBundleGroundContainer.h
// [PDB] authentic signature: thiscall void (this: SP::cGameBundleGroundContainer *; SP::cGameBundle *)
void __fastcall __thiscall SP::cGameBundleGroundContainer::OnAddItem(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x2f];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x2a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00706831. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 4))();
    return;
  }
  return;
}

