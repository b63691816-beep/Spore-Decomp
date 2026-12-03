// [PDB] SP::cMissionRequisitesParser::FillList - see headers/SP/cMissionRequisitesParser.h
// [PDB] authentic signature: thiscall void (this: SP::cMissionRequisitesParser *; unsigned int, eastl::vector<SP::cMissionRequisite,eastl::sp_vector_allocator> *)
// [PDB] SP::cMissionRequisitesParser::FillList - see headers/SP/cMissionRequisitesParser.h
// [PDB] authentic signature: thiscall void (this: SP::cMissionRequisitesParser *; unsigned int, eastl::vector<SP::cMissionRequisite,eastl::sp_vector_allocator> *)
void __fastcall __thiscall SP::cMissionRequisitesParser::FillList(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)*param_1;
  while (puVar4 != param_1) {
    puVar1 = (undefined4 *)*puVar4;
    puVar3 = (undefined4 *)puVar4[0x22];
    while (puVar3 != puVar4 + 0x22) {
      puVar2 = (undefined4 *)*puVar3;
      if ((puVar3 < (undefined4 *)puVar4[0x26]) || ((undefined4 *)puVar4[0x27] <= puVar3)) {
        SP::cMeshSimplifier::Simplify((int)puVar3);
        puVar3 = puVar2;
      }
      else {
        *puVar3 = puVar4[0x24];
        puVar4[0x24] = puVar3;
        puVar3 = puVar2;
      }
    }
    if ((puVar4 < (undefined4 *)param_1[4]) || ((undefined4 *)param_1[5] <= puVar4)) {
      SP::cMeshSimplifier::Simplify((int)puVar4);
      puVar4 = puVar1;
    }
    else {
      *puVar4 = param_1[2];
      param_1[2] = puVar4;
      puVar4 = puVar1;
    }
  }
  return;
}

