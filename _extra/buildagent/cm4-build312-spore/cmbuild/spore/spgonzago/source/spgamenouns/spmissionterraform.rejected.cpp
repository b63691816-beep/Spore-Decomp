// [PDB] SP::cSPMissionTerraform::GetTagString - see headers/SP/cSPMissionTerraform.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionTerraform *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cSPMissionTerraform::GetTagString - see headers/SP/cSPMissionTerraform.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPMissionTerraform *; int, eastl::basic_string<wchar_t,eastl::allocator> *)
void __cdecl __thiscall SP::cSPMissionTerraform::GetTagString(int param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)(param_1 + 0x10);
  fVar2 = *(float *)(param_1 + 0x18);
  fVar3 = *(float *)(param_1 + 0x1c);
  *param_2 = *(float *)(param_1 + 0x14) * fVar1;
  param_2[1] = fVar2 * fVar1;
  param_2[2] = fVar3 * fVar1;
  fVar2 = *(float *)(param_1 + 0x24);
  fVar3 = *(float *)(param_1 + 0x28);
  param_2[4] = *(float *)(param_1 + 0x20) * fVar1;
  param_2[5] = fVar2 * fVar1;
  param_2[6] = fVar3 * fVar1;
  fVar2 = *(float *)(param_1 + 0x30);
  fVar3 = *(float *)(param_1 + 0x34);
  param_2[8] = *(float *)(param_1 + 0x2c) * fVar1;
  param_2[9] = fVar2 * fVar1;
  param_2[10] = fVar3 * fVar1;
  param_2[0xc] = *(float *)(param_1 + 4);
  param_2[0xd] = *(float *)(param_1 + 8);
  param_2[0xe] = *(float *)(param_1 + 0xc);
  return;
}

