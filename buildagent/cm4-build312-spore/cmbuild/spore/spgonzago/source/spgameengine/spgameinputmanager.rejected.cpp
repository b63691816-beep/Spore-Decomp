// [PDB] SP::cGameInputManager::SetCurrentState - see headers/SP/cGameInputManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameInputManager *; unsigned int)
// [PDB] SP::cGameInputManager::SetCurrentState - see headers/SP/cGameInputManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameInputManager *; unsigned int)
void __thiscall __thiscall SP::cGameInputManager::SetCurrentState(void *this,undefined4 param_1,undefined1 param_2)

{
  FILE *pFVar1;
  char *local_18 [4];
  FILE *local_8;
  
  FUN_00472f50(local_18,0,"%ls.xmf");
  pFVar1 = fopen(local_18[0],"w");
  *(FILE **)((int)this + 0x6c) = pFVar1;
  *(undefined4 *)((int)this + 0x74) = param_1;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined1 *)((int)this + 0x70) = param_2;
  local_8 = *(FILE **)((int)this + 0x6c);
  fprintf(local_8,"<MESH VERSION=\"1000\" NUMSUBMESH=\"%d\">\n",*(undefined4 *)((int)this + 0x74));
  anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)local_18);
  return;
}

// [PDB] SP::cGameInputManager::StateTransitionToScriptCommand - see headers/SP/cGameInputManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameInputManager *; const SP::tGonzagoInputControllerStateTransition *, SP::eGonzagoInputControllerEvent, unsigned int, EA::COM::IUnknown32 *, const cSPVector3 *, unsigned int, unsigned int, eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGameInputManager::StateTransitionToScriptCommand - see headers/SP/cGameInputManager.h
// [PDB] authentic signature: thiscall void (this: SP::cGameInputManager *; const SP::tGonzagoInputControllerStateTransition *, SP::eGonzagoInputControllerEvent, unsigned int, EA::COM::IUnknown32 *, const cSPVector3 *, unsigned int, unsigned int, eastl::basic_string<char,eastl::allocator> *)
undefined4 * __thiscall __thiscall SP::cGameInputManager::StateTransitionToScriptCommand(void *this,uint param_1)

{
  FUN_00507670(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGameInputManager::HandleMessage - see headers/SP/cGameInputManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameInputManager *; unsigned int, void *)
// [PDB] SP::cGameInputManager::HandleMessage - see headers/SP/cGameInputManager.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cGameInputManager *; unsigned int, void *)
void __thiscall __thiscall SP::cGameInputManager::HandleMessage(void *this,int param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  
  FUN_00454860(param_3 + 2,&param_1);
  uVar4 = param_1 * 3 + param_2;
  cVar2 = (&DAT_013f18d0)[uVar4 % 3];
  iVar3 = (int)(char)(&DAT_013f18d8)[uVar4 % 3] + uVar4;
  puVar1 = (uint *)(*(int *)((int)this + 0x1b8) +
                   *(int *)(*(int *)((int)this + 0x58) + iVar3 * 4) * 8);
  if (*puVar1 == *param_3) {
    *(uint *)(*(int *)((int)this + 0x80) + iVar3 * 4) = puVar1[1];
  }
  else {
    FUN_00509c80(this,iVar3,param_3,-1);
  }
  *(undefined4 *)(*(int *)((int)this + 0x80) + uVar4 * 4) =
       *(undefined4 *)
        (*(int *)((int)this + 0x1b8) + *(int *)(*(int *)((int)this + 0x58) + uVar4 * 4) * 8 + 4);
  *(undefined4 *)(*(int *)((int)this + 0x80) + ((int)cVar2 + uVar4) * 4) =
       *(undefined4 *)
        (*(int *)((int)this + 0x1b8) +
         *(int *)(*(int *)((int)this + 0x58) + ((int)cVar2 + uVar4) * 4) * 8 + 4);
  *(uint *)(*(int *)((int)this + 0x110) + param_1 * 4) = ~*param_3;
  return;
}

// [PDB] SP::cSPInputDebugWindow::DrawNextStateStrings - see headers/SP/cSPInputDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPInputDebugWindow *; SP::tGonzagoInputControllerStateMachine *, int)
// [PDB] SP::cSPInputDebugWindow::DrawNextStateStrings - see headers/SP/cSPInputDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPInputDebugWindow *; SP::tGonzagoInputControllerStateMachine *, int)
void __fastcall __thiscall SP::cSPInputDebugWindow::DrawNextStateStrings(int param_1)

{
  undefined4 uVar1;
  
  *(uint *)(param_1 + 0x68) = *(uint *)(param_1 + 0x68) ^ 1;
  uVar1 = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)(param_1 + 100) = uVar1;
  uVar1 = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x58) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x60) = uVar1;
  return;
}

// [PDB] SP::cGameInputManagerStateMachineBuilder::AddStatePush - see headers/SP/cGameInputManagerStateMachineBuilder.h
// [PDB] authentic signature: thiscall void (this: SP::cGameInputManagerStateMachineBuilder *; unsigned int, SP::eGonzagoInputControllerEvent, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, const eastl::basic_string<char,eastl::allocator> *)
// [PDB] SP::cGameInputManagerStateMachineBuilder::AddStatePush - see headers/SP/cGameInputManagerStateMachineBuilder.h
// [PDB] authentic signature: thiscall void (this: SP::cGameInputManagerStateMachineBuilder *; unsigned int, SP::eGonzagoInputControllerEvent, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, const eastl::basic_string<char,eastl::allocator> *)
float * __thiscall __thiscall SP::cGameInputManagerStateMachineBuilder::AddStatePush(void *this,float *param_1,int param_2,float param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float local_54 [3];
  float local_48 [3];
  float local_3c [3];
  float local_30 [3];
  float local_24 [3];
  int *local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_14 = *(int *)((int)this + 8);
  local_18 = (int *)(*(int *)((int)this + 0x58) + param_2 * 0xc);
  local_10 = param_3;
  local_c = param_4;
  local_8 = (1.0 - param_3) - param_4;
  pfVar1 = FUN_0041de40(local_24,&local_c,(float *)(local_18[2] * 0xc + local_14));
  pfVar2 = FUN_0041de40(local_30,&local_10,(float *)(local_18[1] * 0xc + local_14));
  pfVar3 = FUN_0041de40(local_3c,&local_8,(float *)(*local_18 * 0xc + local_14));
  pfVar2 = FUN_0041dc10(local_48,pfVar3,pfVar2);
  pfVar1 = FUN_0041dc10(local_54,pfVar2,pfVar1);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}

// [PDB] SP::cGameInputManagerStateMachineBuilder::Execute - see headers/SP/cGameInputManagerStateMachineBuilder.h
// [PDB] authentic signature: thiscall void (this: SP::cGameInputManagerStateMachineBuilder *; EA::ArgScript::cArguments *)
// [PDB] SP::cGameInputManagerStateMachineBuilder::Execute - see headers/SP/cGameInputManagerStateMachineBuilder.h
// [PDB] authentic signature: thiscall void (this: SP::cGameInputManagerStateMachineBuilder *; EA::ArgScript::cArguments *)
float * __thiscall __thiscall SP::cGameInputManagerStateMachineBuilder::Execute(void *this,float *param_1,int param_2,float param_3,float param_4)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float local_60 [3];
  float local_54 [3];
  float local_48 [3];
  float local_3c [3];
  float local_30 [3];
  float local_24;
  float local_20;
  float local_1c;
  int *local_18;
  float local_14;
  int local_10;
  float local_c;
  float local_8;
  
  local_10 = *(int *)((int)this + 0x1c);
  local_18 = (int *)(*(int *)((int)this + 0x6c) + param_2 * 0xc);
  local_14 = param_3;
  local_c = param_4;
  local_8 = (1.0 - param_3) - param_4;
  pfVar1 = FUN_0041de40(local_30,&local_c,(float *)(local_18[2] * 0xc + local_10));
  pfVar2 = FUN_0041de40(local_3c,&local_14,(float *)(local_18[1] * 0xc + local_10));
  pfVar3 = FUN_0041de40(local_48,&local_8,(float *)(*local_18 * 0xc + local_10));
  pfVar2 = FUN_0041dc10(local_54,pfVar3,pfVar2);
  pfVar1 = FUN_0041dc10(local_60,pfVar2,pfVar1);
  local_24 = *pfVar1;
  local_20 = pfVar1[1];
  local_1c = pfVar1[2];
  FUN_00436ce0(param_1,&local_24);
  return param_1;
}

