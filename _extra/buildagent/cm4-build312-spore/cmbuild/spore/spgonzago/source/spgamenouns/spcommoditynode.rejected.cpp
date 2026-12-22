// [PDB] SP::cCommodityNodeData::Write - see headers/SP/cCommodityNodeData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCommodityNodeData *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cCommodityNodeData::Write - see headers/SP/cCommodityNodeData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCommodityNodeData *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cCommodityNodeData::Write(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 1;
  return;
}

// [PDB] SP::cCommodityNodeData::Write - see headers/SP/cCommodityNodeData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCommodityNodeData *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cCommodityNodeData::Write - see headers/SP/cCommodityNodeData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCommodityNodeData *; SP::cIObjectDatabaseOStream *)
void __fastcall __thiscall SP::cCommodityNodeData::Write(void *param_1)

{
  _eh_vector_destructor_iterator_(param_1,8,4,anonymous_namespace_::ParsePaintUnsigned);
  return;
}

// [PDB] SP::cCommodityNodeData::Write - see headers/SP/cCommodityNodeData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCommodityNodeData *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cCommodityNodeData::Write - see headers/SP/cCommodityNodeData.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cCommodityNodeData *; SP::cIObjectDatabaseOStream *)
int __fastcall __thiscall SP::cCommodityNodeData::Write(int param_1)

{
  return (*(uint *)(param_1 + 0x3c) & 1) + *(uint *)(param_1 + 0x3c);
}

// [PDB] SP::cCommodityNode::InitFirstTime - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall void (this: SP::cCommodityNode *; void)
// [PDB] SP::cCommodityNode::InitFirstTime - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall void (this: SP::cCommodityNode *; void)
void __cdecl __thiscall SP::cCommodityNode::InitFirstTime(uint param_1,float *param_2)

{
  *param_2 = (float)(param_1 & 0xff) * 0.007874016 - 1.0;
  param_2[1] = (float)(param_1 >> 8 & 0xff) * 0.007874016 - 1.0;
  param_2[2] = (float)(param_1 >> 0x10 & 0xff) * 0.007874016 - 1.0;
  return;
}

// [PDB] SP::cCommodityNode::InitFirstTime - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall void (this: SP::cCommodityNode *; void)
// [PDB] SP::cCommodityNode::InitFirstTime - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall void (this: SP::cCommodityNode *; void)
undefined4 __cdecl __thiscall SP::cCommodityNode::InitFirstTime(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1[1];
  uVar2 = param_2[1];
  if ((uVar1 < uVar2) || ((uVar1 == uVar2 && (*param_1 < *param_2)))) {
    return 1;
  }
  if ((*param_1 == *param_2) && (uVar1 == uVar2)) {
    if (param_1[3] < param_2[3]) {
      return 1;
    }
    if ((param_1[3] == param_2[3]) && (param_1[2] < param_2[2])) {
      return 1;
    }
  }
  return 0;
}

// [PDB] SP::cCommodityNode::GetIID - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall EA::COM::InterfaceId (this: const SP::cCommodityNode *; void)
// [PDB] SP::cCommodityNode::GetIID - see headers/SP/cCommodityNode.h
// [PDB] authentic signature: thiscall EA::COM::InterfaceId (this: const SP::cCommodityNode *; void)
void * __cdecl __thiscall SP::cCommodityNode::GetIID(void *param_1,float *param_2,float param_3)

{
  float local_40;
  float local_3c;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_40 = param_2[0xc] * param_3;
  local_3c = param_2[0xd] * param_3;
  local_38 = param_2[0xe] * param_3;
  local_34 = param_2[0xf] * param_3;
  local_30 = param_2[8] * param_3;
  local_2c = param_2[9] * param_3;
  local_28 = param_2[10] * param_3;
  local_24 = param_2[0xb] * param_3;
  local_20 = param_2[4] * param_3;
  local_1c = param_2[5] * param_3;
  local_18 = param_2[6] * param_3;
  local_14 = param_2[7] * param_3;
  local_10 = *param_2 * param_3;
  local_c = param_2[1] * param_3;
  local_8 = param_2[2] * param_3;
  local_4 = param_2[3] * param_3;
  FUN_006c2740(param_1,&local_10,&local_20,&local_30,&local_40);
  return param_1;
}

