// [PDB] SP::cSpatialObject::GetRolloverScreenPosition - see headers/SP/cSpatialObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSpatialObject *; bool8, cSPVector2 *)
// [PDB] SP::cSpatialObject::GetRolloverScreenPosition - see headers/SP/cSpatialObject.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSpatialObject *; bool8, cSPVector2 *)
undefined4 * __cdecl __thiscall SP::cSpatialObject::GetRolloverScreenPosition(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  code *pcVar6;
  char cVar7;
  code *in_stack_00000020;
  
  pcVar6 = in_stack_00000020;
  while( true ) {
    while (cVar7 = (*pcVar6)(param_1,&stack0x0000000c), cVar7 != '\0') {
      param_1 = param_1 + 5;
    }
    param_2 = param_2 + -5;
    cVar7 = (*pcVar6)(&stack0x0000000c,param_2);
    while (cVar7 != '\0') {
      param_2 = param_2 + -5;
      cVar7 = (*pcVar6)(&stack0x0000000c,param_2);
    }
    if (param_2 <= param_1) break;
    uVar1 = param_1[4];
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar4 = param_1[2];
    uVar5 = param_1[3];
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    *param_2 = uVar2;
    param_2[1] = uVar3;
    param_2[2] = uVar4;
    param_2[3] = uVar5;
    param_2[4] = uVar1;
    param_1 = param_1 + 5;
    pcVar6 = in_stack_00000020;
  }
  return param_1;
}

