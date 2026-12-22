// [PDB] SP::cSPMissionStory201::GetUILongDescription - see headers/SP/cSPMissionStory201.h
// [PDB] authentic signature: thiscall void (this: const SP::cSPMissionStory201 *; eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSPMissionStory201::GetUILongDescription - see headers/SP/cSPMissionStory201.h
// [PDB] authentic signature: thiscall void (this: const SP::cSPMissionStory201 *; eastl::basic_string<wchar_t,eastl::allocator> *)
int __thiscall SP::cSPMissionStory201::GetUILongDescription(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 0x8c,"Graphics",0);
  }
  SP::cSPMission::PickGiveOnAcceptItems(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

