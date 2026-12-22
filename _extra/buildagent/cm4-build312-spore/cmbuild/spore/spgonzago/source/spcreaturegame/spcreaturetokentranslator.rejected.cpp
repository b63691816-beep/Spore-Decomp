// [PDB] SP::cCreatureTokenTranslator::TranslateToken - see headers/SP/cCreatureTokenTranslator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureTokenTranslator *; const wchar_t *, eastl::basic_string<wchar_t,eastl::allocator> *)
// [PDB] SP::cCreatureTokenTranslator::TranslateToken - see headers/SP/cCreatureTokenTranslator.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureTokenTranslator *; const wchar_t *, eastl::basic_string<wchar_t,eastl::allocator> *)
void __cdecl __thiscall SP::cCreatureTokenTranslator::TranslateToken(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x1c);
  *(undefined4 **)(param_1 + 0x5b0) = puVar2;
  *puVar2 = &LAB_0085e800;
  puVar2[2] = 0;
  puVar2[3] = 0;
  if (*(int *)(param_1 + 0x54) != 0) {
    iVar5 = *(int *)(param_1 + 0x538);
    puVar2[4] = iVar5;
    if (param_2 != 0) {
      iVar1 = *(int *)(param_1 + 4);
      iVar3 = SP::cSPDramaManager::Init(*(int *)(param_1 + 0x74),iVar5);
      uVar4 = (**(code **)(iVar1 + 0x10))
                        (param_1,1,0,*(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70),iVar3,iVar5
                        );
      puVar2[2] = uVar4;
      return;
    }
    uVar4 = (**(code **)(*(int *)(param_1 + 4) + 8))
                      (param_1,1,*(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70),iVar5);
    puVar2[3] = uVar4;
  }
  return;
}

