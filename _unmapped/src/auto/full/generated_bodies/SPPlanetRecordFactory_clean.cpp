// [PDB] operator>>
// [PDB] authentic signature: near_c EA::IO::IStream * (EA::IO::IStream *, unsigned int *)
// [PDB] operator>>
// [PDB] authentic signature: near_c EA::IO::IStream * (EA::IO::IStream *, unsigned int *)
void __fastcall operator_IStream_int(int param_1)

{
  int iVar1;
  int *piVar2;
  
  FUN_00603de0(param_1 + 0x10c);
  FUN_005ff850(param_1);
  iVar1 = FUN_0067dd30();
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067dd30();
                    // WARNING: Could not recover jumptable at 0x0060488b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 0x3c))();
    return;
  }
  return;
}


