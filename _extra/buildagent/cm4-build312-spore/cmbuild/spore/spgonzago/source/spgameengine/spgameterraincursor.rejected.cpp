// [PDB] SP::cGameTerrainCursor::GetDiagonalPosition2 - see headers/SP/cGameTerrainCursor.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const SP::cGameTerrainCursor *; void)
// [PDB] SP::cGameTerrainCursor::GetDiagonalPosition2 - see headers/SP/cGameTerrainCursor.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const SP::cGameTerrainCursor *; void)
void __cdecl __thiscall SP::cGameTerrainCursor::GetDiagonalPosition2(int *param_1,undefined4 param_2,int param_3)

{
  cSPBoundingBox::Scale(param_1,(int *)(param_3 + 0xc));
  FUN_0093a780(param_1,(uint *)(param_3 + 0x20),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x24),1,0);
  (**(code **)(*param_1 + 0x30))(param_3 + 0x28,0xc);
  FUN_0093a6c0(param_1,param_3 + 0x34,1);
  FUN_0093a6c0(param_1,param_3 + 0x35,1);
  FUN_0093a6c0(param_1,param_3 + 0x36,1);
  FUN_0093a6c0(param_1,param_3 + 0x37,1);
  (**(code **)(*param_1 + 0x30))(param_3 + 0x38,0xc);
  (**(code **)(*param_1 + 0x30))(param_3 + 0x44,0xc);
  (**(code **)(*param_1 + 0x30))(param_3 + 0x50,0xc);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x5c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x60),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 100),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x68),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x6c),1,0);
  FUN_0093a780(param_1,(uint *)(param_3 + 0x70),1,0);
  FUN_0053a6d0(param_1,(int *)(param_3 + 0x74));
  FUN_0093a6c0(param_1,param_3 + 0xb0,1);
  FUN_0093a6c0(param_1,param_3 + 0xb1,1);
  FUN_0093a6c0(param_1,param_3 + 0xb2,1);
  return;
}

// [PDB] SP::cGameTerrainCursor::SelectObjectsNearCursor - see headers/SP/cGameTerrainCursor.h
// [PDB] authentic signature: thiscall int (this: SP::cGameTerrainCursor *; void)
// [PDB] SP::cGameTerrainCursor::SelectObjectsNearCursor - see headers/SP/cGameTerrainCursor.h
// [PDB] authentic signature: thiscall int (this: SP::cGameTerrainCursor *; void)
float10 __cdecl __thiscall SP::cGameTerrainCursor::SelectObjectsNearCursor(float *param_1,float *param_2)

{
  return (float10)param_1[2] * (float10)param_2[2] +
         (float10)param_1[1] * (float10)param_2[1] + (float10)*param_1 * (float10)*param_2;
}

