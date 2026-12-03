// [PDB] SP::cBundleManager::OnStartGame - see headers/SP/cBundleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cBundleManager *; void)
// [PDB] SP::cBundleManager::OnStartGame - see headers/SP/cBundleManager.h
// [PDB] authentic signature: thiscall void (this: SP::cBundleManager *; void)
bool __cdecl __thiscall SP::cBundleManager::OnStartGame(int param_1,int param_2)

{
  undefined1 local_30 [8];
  float fStack_28;
  void *local_18;
  int local_14;
  float local_10;
  float local_c;
  float local_8;
  
  local_c = 0.2;
  local_10 = 3.4028235e+38;
  local_8 = 3.4028235e+38;
  for (local_14 = 0; local_14 < param_2; local_14 = local_14 + 1) {
    local_18 = *(void **)(param_1 + local_14 * 4);
    FUN_0044ae00(local_18,local_30,0,'\x01','\0');
    if (((*(uint *)((int)local_18 + 0xdc8) & 0x80) == 0) &&
       ((*(uint *)((int)local_18 + 0xdcc) & 0x2000) == 0)) {
      if (fStack_28 < local_10) {
        local_10 = fStack_28;
      }
    }
    else if (fStack_28 < local_8) {
      local_8 = fStack_28;
    }
  }
  return local_c < local_8 - local_10;
}

