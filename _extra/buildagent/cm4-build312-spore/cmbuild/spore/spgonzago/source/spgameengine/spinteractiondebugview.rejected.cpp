// [PDB] SP::cInteractionDebugView::UpdateInteractionDebugDisplay - see headers/SP/cInteractionDebugView.h
// [PDB] authentic signature: thiscall void (this: SP::cInteractionDebugView *; SP::cInteractionAgent *)
// [PDB] SP::cInteractionDebugView::UpdateInteractionDebugDisplay - see headers/SP/cInteractionDebugView.h
// [PDB] authentic signature: thiscall void (this: SP::cInteractionDebugView *; SP::cInteractionAgent *)
void __fastcall __thiscall SP::cInteractionDebugView::UpdateInteractionDebugDisplay(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_013f8798;
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[6];
  if ((2 < (int)(param_1[8] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[2];
  if ((2 < (int)(param_1[4] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_005725a0(param_1);
  return;
}

