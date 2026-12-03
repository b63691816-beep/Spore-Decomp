// [PDB] SP::cGonzagoSimulator::PostLoad - see headers/SP/cGonzagoSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSimulator *; SP::cSavedGameHeader *)
// [PDB] SP::cGonzagoSimulator::PostLoad - see headers/SP/cGonzagoSimulator.h
// [PDB] authentic signature: thiscall void (this: SP::cGonzagoSimulator *; SP::cSavedGameHeader *)
uint __cdecl __thiscall SP::cGonzagoSimulator::PostLoad(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

{
  float fVar1;
  undefined3 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = param_2[1];
  fVar5 = *param_2;
  fVar6 = *param_1 - *param_3;
  fVar7 = param_1[1] - param_3[1];
  fVar1 = param_2[2];
  fVar8 = param_1[2] - param_3[2];
  fVar3 = fVar5 * fVar6 + fVar4 * fVar7 + fVar1 * fVar8;
  fVar5 = fVar5 * fVar5 + fVar4 * fVar4 + fVar1 * fVar1;
  fVar4 = fVar3 * fVar3 -
          ((fVar6 * fVar6 + fVar7 * fVar7 + fVar8 * fVar8) - param_4 * param_4) * fVar5;
  if ((0.0 <= fVar4) && (fVar4 = SQRT(fVar4), fVar1 = -fVar3 - fVar4, 0.0 <= fVar4 - fVar3)) {
    uVar2 = (undefined3)((uint)param_5 >> 8);
    if (param_5 != (float *)0x0) {
      if (fVar1 <= 0.0) {
        *param_5 = 0.0;
        return CONCAT31(uVar2,1);
      }
      *param_5 = fVar1 / fVar5;
    }
    return CONCAT31(uVar2,1);
  }
  return (uint)param_2 & 0xffffff00;
}

