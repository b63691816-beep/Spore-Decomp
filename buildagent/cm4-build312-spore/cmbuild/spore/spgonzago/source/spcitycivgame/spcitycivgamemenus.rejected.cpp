// [PDB] SP::cCityInputStrategy::PrepareCommodityNodeMenu - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; SP::cCommodityNode *)
// [PDB] SP::cCityInputStrategy::PrepareCommodityNodeMenu - see headers/SP/cCityInputStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCityInputStrategy *; SP::cCommodityNode *)
undefined4 * __thiscall SP::cCityInputStrategy::PrepareCommodityNodeMenu(void)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01216cda;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1f0,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_007e7630(puVar1);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

