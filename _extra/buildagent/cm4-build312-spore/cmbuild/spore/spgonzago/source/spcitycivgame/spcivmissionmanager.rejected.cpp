// [PDB] SP::cSPCivMissionManager::GetFieldValues - see headers/SP/cSPCivMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPCivMissionManager *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
// [PDB] SP::cSPCivMissionManager::GetFieldValues - see headers/SP/cSPCivMissionManager.h
// [PDB] authentic signature: thiscall int (this: SP::cSPCivMissionManager *; eastl::vector<SP::cField,eastl::sp_vector_allocator> *)
undefined4 __fastcall __thiscall SP::cSPCivMissionManager::GetFieldValues(void *param_1)

{
  uint local_8;
  int local_4;
  
  FUN_00802050(param_1,0x1001,L"STD_None",'\x01',0,0);
  FUN_00802050(param_1,0x1005,L"STD_Center",'\0',0,0);
  FUN_00802050(param_1,0x1004,L"STD_IBeam",'\0',0,0);
  FUN_00802050(param_1,0x1006,L"cursor_link",'\0',0,0);
  FUN_00802050(param_1,0x1007,L"STD_Help",'\0',0,0);
  FUN_00802050(param_1,0x1008,L"STD_SizeNS",'\0',0,0);
  FUN_00802050(param_1,0x1009,L"STD_SizeWE",'\0',0,0);
  FUN_00802050(param_1,0x100a,L"STD_SizeNWSE",'\0',0,0);
  FUN_00802050(param_1,0x100b,L"STD_SizeNESW",'\0',0,0);
  FUN_00802050(param_1,0x100c,L"STD_SizeAll",'\0',0,0);
  FUN_00802050(param_1,0x100d,L"cursor-dragselect",'\x01',0,0);
  FUN_00802050(param_1,0x1002,L"cursor-default",'\x01',0,0);
  FUN_00802050(param_1,0x1011,L"cursor-default-debug",'\x01',0,0);
  FUN_00802050(param_1,0x1003,L"cursor-wait",'\x01',0,0);
  FUN_00802050(param_1,0x1024,L"cursor-active-wait",'\x01',0,0);
  FUN_00802050(param_1,0x100e,L"cursor-magicwand",'\x01',0,0);
  FUN_00802050(param_1,0x100f,L"cursor-paint",'\x01',0,0);
  FUN_00802050(param_1,0x1010,L"cursor-eyedropper",'\x01',0,0);
  FUN_00802050(param_1,0x1012,L"cursor-default-alpha01",'\x01',0,0);
  FUN_00802050(param_1,0x1013,L"cursor-default-alpha02",'\x01',0,0);
  FUN_00802050(param_1,0x1014,L"cursor-default-alpha03",'\x01',0,0);
  FUN_00802050(param_1,0x1015,L"cursor-default-alpha04",'\x01',0,0);
  FUN_00802050(param_1,0x1016,L"cursor-default-alpha05",'\x01',0,0);
  FUN_00802050(param_1,0x1017,L"cursor-default-alpha06",'\x01',0,0);
  FUN_00802050(param_1,0x1018,L"cursor-default-alpha07",'\x01',0,0);
  FUN_00802050(param_1,0x1019,L"cursor-default-alpha08",'\x01',0,0);
  FUN_00802050(param_1,0x101a,L"cursor-default-alpha09",'\x01',0,0);
  FUN_00802050(param_1,0x101b,L"STD_Center-alpha01",'\x01',0,0);
  FUN_00802050(param_1,0x101c,L"STD_Center-alpha02",'\x01',0,0);
  FUN_00802050(param_1,0x101d,L"STD_Center-alpha03",'\x01',0,0);
  FUN_00802050(param_1,0x101e,L"STD_Center-alpha04",'\x01',0,0);
  FUN_00802050(param_1,0x101f,L"STD_Center-alpha05",'\x01',0,0);
  FUN_00802050(param_1,0x1020,L"STD_Center-alpha06",'\x01',0,0);
  FUN_00802050(param_1,0x1021,L"STD_Center-alpha07",'\x01',0,0);
  FUN_00802050(param_1,0x1022,L"STD_Center-alpha08",'\x01',0,0);
  FUN_00802050(param_1,0x1023,L"STD_Center-alpha09",'\x01',0,0);
  local_8 = 0x1003;
  FUN_00e5c780((void *)((int)param_1 + 0xc),&local_4,&local_8);
  if (local_4 != (int)param_1 + 0x10) {
    *(int *)((int)param_1 + 0x3c) = local_4 + 0x14;
    return CONCAT31((int3)((uint)(local_4 + 0x14) >> 8),1);
  }
  *(undefined4 *)((int)param_1 + 0x3c) = 0;
  return 1;
}

