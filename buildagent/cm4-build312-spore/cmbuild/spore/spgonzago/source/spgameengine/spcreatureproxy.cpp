// [PDB] hkMatrix3::hkMatrix3 - see headers/hkMatrix3.h
// [PDB] authentic signature: thiscall void (this: hkMatrix3 *; void)
// [PDB] hkMatrix3::hkMatrix3 - see headers/hkMatrix3.h
// [PDB] authentic signature: thiscall void (this: hkMatrix3 *; void)
void __fastcall hkMatrix3::hkMatrix3(hkMatrix3 *param_1)

{
  uint local_7c;
  uint local_68;
  uint local_44;
  uint local_30;
  uint local_1c;
  uint local_8;
  
  *param_1 = &PTR_FUN_013eeda4;
  for (local_8 = param_1[0x45]; local_8 < (uint)param_1[0x46]; local_8 = local_8 + 0x38) {
  }
  FUN_00427440(param_1 + 0x45);
  for (local_1c = param_1[0x3f]; local_1c < (uint)param_1[0x40]; local_1c = local_1c + 4) {
  }
  FUN_00425990(param_1 + 0x3f);
  for (local_30 = param_1[0x3a]; local_30 < (uint)param_1[0x3b]; local_30 = local_30 + 4) {
  }
  FUN_00425990(param_1 + 0x3a);
  for (local_44 = param_1[0x35]; local_44 < (uint)param_1[0x36]; local_44 = local_44 + 4) {
  }
  FUN_00425990(param_1 + 0x35);
  FUN_0041e5d0(param_1 + 0x30);
  for (local_68 = param_1[0x2b]; local_68 < (uint)param_1[0x2c]; local_68 = local_68 + 4) {
  }
  FUN_00425990(param_1 + 0x2b);
  for (local_7c = param_1[0x26]; local_7c < (uint)param_1[0x27]; local_7c = local_7c + 0x8c) {
  }
  FUN_004250b0(param_1 + 0x26);
  *param_1 = &PTR_Reference_013ebcdc;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] SP::SPCreatureProxy::GetPosition - see headers/SP/SPCreatureProxy.h
// [PDB] authentic signature: thiscall hkVector4 (this: const SP::SPCreatureProxy *; void)
// [PDB] SP::SPCreatureProxy::GetPosition - see headers/SP/SPCreatureProxy.h
// [PDB] authentic signature: thiscall hkVector4 (this: const SP::SPCreatureProxy *; void)
hkVector4 __fastcall __thiscall SP::SPCreatureProxy::GetPosition(const SP::SPCreatureProxy *param_1)

{
  FUN_0041eb80(param_1 + 8);
  FUN_0041e640(param_1 + 3);
  if (param_1[2] != 0) {
    FUN_00404f90((undefined4 *)param_1[2]);
  }
  if (param_1[1] != 0) {
    FUN_0040f360((undefined4 *)param_1[1]);
  }
  if (*param_1 != 0) {
    (**(code **)(*(int *)*param_1 + 4))();
  }
  return;
}




// [PDB] SP::SPCreatureProxy::~SPCreatureProxy - see headers/SP/SPCreatureProxy.h
// [PDB] authentic signature: thiscall void (this: SP::SPCreatureProxy *; void)
// [PDB] SP::SPCreatureProxy::~SPCreatureProxy - see headers/SP/SPCreatureProxy.h
// [PDB] authentic signature: thiscall void (this: SP::SPCreatureProxy *; void)
void __cdecl __thiscall SP::SPCreatureProxy::_SPCreatureProxy(SP::SPCreatureProxy *param_1)

{
  if (param_1 < 0x3d97a8e5) {
    if (param_1 == 0x3d97a8e4) {
      return &DAT_013ef910;
    }
    if (param_1 == 0x2399be55) {
      return &DAT_013ef928;
    }
    if (param_1 == 0x24682294) {
      return &DAT_013ef920;
    }
    if (param_1 == 0x2b978c46) {
      return &DAT_013ef918;
    }
  }
  else {
    if (param_1 == 0x438f6347) {
      return &DAT_013ef900;
    }
    if (param_1 == 0x476a98c7) {
      return &DAT_013ef908;
    }
  }
  return (undefined *)0x0;
}










