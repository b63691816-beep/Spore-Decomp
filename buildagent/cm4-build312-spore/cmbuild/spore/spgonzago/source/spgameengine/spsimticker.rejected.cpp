// [PDB] SP::cSPSimTicker::TickSimList - see headers/SP/cSPSimTicker.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimTicker *; uint64, bool8)
// [PDB] SP::cSPSimTicker::TickSimList - see headers/SP/cSPSimTicker.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimTicker *; uint64, bool8)
float10 __thiscall SP::cSPSimTicker::TickSimList(float param_1,char param_2)

{
  int iVar1;
  float fVar2;
  float fVar3;
  
  iVar1 = *(int *)((int)param_1 + 0x180);
  fVar2 = *(float *)(iVar1 + 0x7c) - *(float *)(iVar1 + 0x70);
  fVar3 = *(float *)(iVar1 + 0x80) - *(float *)(iVar1 + 0x74);
  if (fVar2 < fVar3) {
    fVar2 = fVar3;
  }
  if (param_2 != '\0') {
    fVar2 = *(float *)((int)param_1 + 0x3c) * fVar2;
  }
  param_1 = fVar2;
  return (float10)param_1 * (float10)0.5;
}

