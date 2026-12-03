








// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
void __thiscall SP::cCityGameTuning::Init(SP::cCityGameTuning * pThis)

{
  undefined4 *puVar1;
  
  puVar1 = SP::cUFOLocomotion::UpdateIdleHover(8,&DAT_013ebc58,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_EA::GameTalk::GameTalkManager::SendKeywordMessage;
    LOCK();
    puVar1[1] = 0;
    UNLOCK();
    *puVar1 = &PTR_LAB_01414a1c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}






















// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
void __fastcall __thiscall SP::cCityGameTuning::Init(SP::cCityGameTuning *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_014782ac;
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_006a4950((int *)param_1[6],(int *)param_1[7]);
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}







// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
void __fastcall __thiscall SP::cCityGameTuning::Init(SP::cCityGameTuning *param_1)

{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_014782ac;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return;
}













