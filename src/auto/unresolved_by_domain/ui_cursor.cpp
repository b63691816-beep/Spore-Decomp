// Извлечено из _unresolved.cpp по строковым зацепкам (ui_cursor).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

void FUN_00cce610(void)

{
  void *this;
  
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00802050(this,0x3febe37,L"cursor-trg-tool-pickup-fish",'\x01',0,0);
  FUN_00802050(this,0x3febe38,L"cursor-trg-tool-pickup-gather",'\x01',0,0);
  FUN_00802050(this,0x63fe8d4,L"cursor_pickup-maracas",'\x01',0,0);
  FUN_00802050(this,0x63fe8d5,L"cursor_pickup-horn",'\x01',0,0);
  FUN_00802050(this,0x63fe8d6,L"cursor_pickup-didgeridoo",'\x01',0,0);
  FUN_00802050(this,0x63fe8d7,L"cursor_pickup-axe",'\x01',0,0);
  FUN_00802050(this,0x63fe8d8,L"cursor_pickup-spears",'\x01',0,0);
  FUN_00802050(this,0x63fe8d9,L"cursor_pickup-torch",'\x01',0,0);
  FUN_00802050(this,0x3febe3b,L"cursor_pickup-heal",'\x01',0,0);
  FUN_00802050(this,0x3febe3d,L"cursor-dance",'\x01',0,0);
  FUN_00802050(this,0x3febe33,L"cursor-heal",'\x01',0,0);
  FUN_00802050(this,0x3febe50,L"cursor-eat-carcass",'\x01',0,0);
  FUN_00802050(this,0x3febe51,L"cursor-eat-fruit",'\x01',0,0);
  FUN_00802050(this,0x3febe52,L"cursor-eat-omni",'\x01',0,0);
  FUN_00802050(this,0x3febe3f,L"cursor-fish",'\x01',0,0);
  FUN_00802050(this,0x3febe40,L"cursor-gather",'\x01',0,0);
  FUN_00802050(this,0x3febe42,L"cursor-steal",'\x01',0,0);
  FUN_00802050(this,0x3febe43,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x525ff0f,L"cursor_repair",'\x01',0,0);
  FUN_00802050(this,0x5498863,L"cursor-mate",'\x01',0,0);
  FUN_00802050(this,0x8b875bdc,L"cursor-crg-give-grn",'\x01',0,0);
  FUN_00802050(this,0xf59ce677,L"cursor-crg-give-grn-no",'\x01',0,0);
  FUN_00802050(this,0x57801b0,L"cur-planner",'\x01',0,0);
  FUN_00802050(this,0x3570021,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x3a204b0,L"cursor-no-opt",'\x01',0,0);
  FUN_00802050(this,0x3febe36,L"cursor-trg-tool-pickup-gather",'\x01',0,0);
  FUN_00802050(this,0x3febe41,L"cursor-more",'\x01',0,0);
  FUN_00802050(this,0x525ff7d,L"cursor_social",'\x01',0,0);
  FUN_00802050(this,0xe382f00e,L"cursor-trg-domesticate",'\x01',0,0);
  FUN_00802050(this,0x600cd69,L"cursor-camera-translate",'\x01',0,0);
  return;
}

// [PDB] SP::cCollectableItems::Merge - see headers/SP/cCollectableItems.h
// [PDB] authentic signature: thiscall void (this: SP::cCollectableItems *; SP::cCollectableItems *)
// [PDB] SP::cCollectableItems::Merge - see headers/SP/cCollectableItems.h
// [PDB] authentic signature: thiscall void (this: SP::cCollectableItems *; SP::cCollectableItems *)
undefined4 __cdecl __thiscall SP::cCollectableItems::Merge(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x5c))(0xee02c7);
    return uVar1;
  }
  return 0;
}

// [PDB] SP::cCollectableItems::Merge - see headers/SP/cCollectableItems.h
// [PDB] authentic signature: thiscall void (this: SP::cCollectableItems *; SP::cCollectableItems *)
// [PDB] SP::cCollectableItems::Merge - see headers/SP/cCollectableItems.h
// [PDB] authentic signature: thiscall void (this: SP::cCollectableItems *; SP::cCollectableItems *)
undefined4 __cdecl __thiscall SP::cCollectableItems::Merge(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))(0x4ffcdeda);
    return uVar1;
  }
  return 0;
}



void __thiscall FUN_00f118e0(void *this,float param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  float local_18 [2];
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  iVar1 = FUN_00b3d380();
  FUN_00f10bd0(this,0,(int *)(~-(uint)((*(byte *)(iVar1 + 0x48) & 1) != 0) & (uint)param_1));
  local_18[0] = (float)(int)param_1;
  if ((int)param_1 < 0) {
    local_18[0] = local_18[0] + 4.2949673e+09;
  }
  local_18[0] = local_18[0] * 0.001;
  eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_int_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(this,local_18[0]);
  FUN_00b6dbd0(local_18[0]);
  iVar1 = *(int *)(DAT_016c7aa4 + 0x78);
  piVar2 = SP::cStatusDisplay::AddLine_int(*(void **)((int)this + 0x5c),0x7e1aea8);
  uVar3 = FUN_00f19b80(iVar1);
  local_18[0] = (float)CONCAT31(local_18[0]._1_3_,(char)uVar3);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))(1,local_18[0]);
  }
  if ((char)uVar3 == '\0') {
    if (*(int *)(DAT_016c7aa4 + 0xd0) == 0) {
      uVar3 = 0x42880000;
    }
    else {
      uVar3 = 0x41000000;
    }
    eastl::basic_string_wchar_t_eastl::allocator_::replace((void *)((int)this + 0xb0),uVar3);
  }
  else {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    eastl::hashtable_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_EA::Swarm::cResourceInfoBase::cSurfaceResInfo_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_EA::Swarm::cResourceInfoBase::cSurfaceResInfo_eastl::equal_to_eastl::basic_string_char_eastl::allocator_eastl::hash_eastl::basic_string_char_eastl::allocator_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::hashtable_eastl::basic_string_char_eastl::allocator_eastl::pair_eastl::basic_string_char_eastl::allocator_const_EA::Swarm::cResourceInfoBase::cSurfaceResInfo_eastl::allocator_eastl::use_first_eastl::pair_eastl::basic_string_char_eastl::allocator_const_EA::Swarm::cResourceInfoBase::cSurfaceResInfo_eastl::equal_to_eastl::basic_string_char_eastl::allocator_eastl::hash_eastl::basic_string_char_eastl::allocator_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1(&local_10);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x80))(local_10);
    }
    fVar4 = SP::cRTTCapture::HandleMessage(iVar1);
    local_18[0] = (float)CONCAT31(local_18[0]._1_3_,1);
    if ((float10)10.0 <= fVar4) {
      local_18[0] = (float)((uint)local_18[0]._1_3_ << 8);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x7c))(2,local_18[0]);
    }
    iVar1 = (**(code **)(*piVar2 + 0x38))();
    iVar1 = (**(code **)(*piVar2 + 0xc0))
                      (local_18,0,*(float *)(iVar1 + 0xc) - *(float *)(iVar1 + 4));
    eastl::basic_string_wchar_t_eastl::allocator_::replace((void *)((int)this + 0xb0),*(undefined4 *)(iVar1 + 4));
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_10);
    }
  }
  if (*(void **)((int)this + 300) != (void *)0x0) {
    FUN_00f17f70(*(void **)((int)this + 300),param_1);
  }
  return;
}

// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
void __fastcall __thiscall SP::cFilterChain::RenderFilter(void *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00b3d250();
  if ((iVar1 != 0) && (*(char *)((int)param_1 + 0x54) != '\0')) {
    FUN_00d342d0((int)param_1);
  }
  FUN_00d32fb0(param_1);
  return;
}

// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
undefined4 * __fastcall __thiscall SP::cFilterChain::RenderFilter(undefined4 *param_1)

{
  FUN_00d37970(param_1);
  *param_1 = &PTR_EA::Swarm::cDecalEffect::ApplyEffect;
  param_1[0xf] = &PTR_LAB_0148be48;
  param_1[0x11] = &PTR_LAB_0148be2c;
  param_1[0x12] = &PTR_LAB_0148be1c;
  param_1[0x13] = &PTR_LAB_0148be0c;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x45] = 0;
  param_1[0x46] = 0;
  return param_1;
}

// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
void __fastcall __thiscall SP::cFilterChain::RenderFilter(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_EA::Swarm::cDecalEffect::ApplyEffect;
  param_1[0xf] = &PTR_LAB_0148be48;
  param_1[0x11] = &PTR_LAB_0148be2c;
  param_1[0x12] = &PTR_LAB_0148be1c;
  param_1[0x13] = &PTR_LAB_0148be0c;
  piVar1 = (int *)param_1[0x42];
  if (piVar1 != (int *)0x0) {
    param_1[0x42] = 0;
    FUN_00571db0(piVar1,param_1[0x43],param_1[0x44],param_1[0x45],param_1[0x46]);
  }
  FUN_00d37b60(param_1);
  return;
}

// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
void __fastcall __thiscall SP::cFilterChain::RenderFilter(int *param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  void *this;
  uint uVar6;
  wchar_t *pwVar7;
  
  piVar1 = (int *)FUN_00b3d250();
  *(undefined1 *)(param_1 + 0x15) = 1;
  piVar2 = (int *)FUN_00b3d230();
  (**(code **)(*piVar2 + 0x38))(param_1 + 0xf,1);
  uVar6 = 0;
  (**(code **)(*piVar1 + 0x10))("TriggerConfigScenarioMode",0,1);
  piVar2 = (int *)FUN_0067de40();
  pwVar7 = L"fr-fr";
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))();
  uVar4 = FUN_006ab760(puVar3,(int *)pwVar7);
  pcVar5 = "TriggerConfigWASD_fr-fr";
  if ((char)uVar4 == '\0') {
    pcVar5 = "TriggerConfigWASD";
  }
  (**(code **)(*piVar1 + 0x10))(pcVar5,0,0);
  (**(code **)(*piVar1 + 0x3c))("UIMachineScenarioMode");
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00802050(this,0x514ab7b0,L"cursor-target",'\x01',0,0);
  FUN_00802050(this,0x314ab7b1,L"cursor-mate",'\x01',0,0);
  FUN_00802050(this,0xf14ab7b3,L"cursor-heal",'\x01',0,0);
  FUN_00802050(this,0xb14ab7b6,L"cursor-eat-fruit",'\x01',0,0);
  FUN_00802050(this,0x514ab7b7,L"cursor-eat-carcass",'\x01',0,0);
  FUN_00802050(this,0xb14ab7b9,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x114ab7ba,L"cursor-evolve",'\x01',0,0);
  FUN_00802050(this,0x514abe0b,L"cursor-validate",'\x01',0,0);
  FUN_00802050(this,0x71664d85,L"cursor_social",'\x01',0,0);
  FUN_00802050(this,0x755c4eb5,L"cursor_friend",'\x01',0,0);
  FUN_00802050(this,0xf4f6c345,L"cursor_socialNo",'\x01',0,0);
  FUN_00802050(this,0x3b360d8,L"cursor-crg-addposse",'\x01',0,0);
  FUN_00802050(this,0x3b360dc,L"cursor-crg-pickup",'\x01',0,0);
  FUN_00802050(this,0x3b360df,L"cursor-crg-putdown",'\x01',0,0);
  FUN_00802050(this,0x7542cdb5,L"cur_ClaimNest",'\x01',0,0);
  FUN_00802050(this,0x3b360e2,L"cursor-crg-give",'\x01',0,0);
  FUN_00802050(this,0x3b360e4,L"cursor-crg-throw",'\x01',0,0);
  FUN_00802050(this,0xf36a0c84,L"cursor-target-creature",'\x01',0,0);
  FUN_00802050(this,0x342d221f,L"cursor_skeleton2",'\x01',0,0);
  FUN_00802050(this,0x7a2a419,L"cursor-talkto",'\x01',0,0);
  FUN_00802050(this,0x8054dea,L"cursor-talktoGoal",'\x01',0,0);
  FUN_00802050(this,0x7e849be,L"cursor-target-creature-friend",'\x01',0,0);
  FUN_00802050(this,0x7e849c5,L"cursor-target-creature-enemy",'\x01',0,0);
  piVar2 = (int *)eastl::copy_generic_iterator_0_0_::do_copy_SP::cEmpireGrowthSim::Rule_SP::cEmpireGrowthSim::Rule();
  piVar1 = param_1 + 0x12;
  param_1[0x42] = (int)piVar2;
  param_1[0x43] = (int)piVar1;
  param_1[0x44] = (int)&DAT_0148be88;
  param_1[0x45] = 0x1a;
  param_1[0x46] = 0;
  if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    do {
      (**(code **)(*piVar2 + 0x24))(piVar1,*(undefined4 *)((int)&DAT_0148be88 + uVar6));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x68);
  }
  SP::cEditorSystem::Init(0);
                    // WARNING: Could not recover jumptable at 0x00f11f6d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 8))();
  return;
}

// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
undefined4 * __thiscall __thiscall SP::cFilterChain::RenderFilter(void *this,byte param_1)

{
  SP::cFilterChain::RenderFilter(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
void __fastcall __thiscall SP::cFilterChain::RenderFilter(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *local_38;
  undefined4 **local_34;
  undefined4 **local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 *puStack_1c;
  undefined4 **local_18;
  undefined4 **local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  anonymous_namespace_::cCloudTextureCommand::Execute();
  piVar1 = *(int **)(param_1 + 0x108);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x108) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x10c),*(int *)(param_1 + 0x110),
                 *(uint *)(param_1 + 0x114),*(undefined4 *)(param_1 + 0x118));
  }
  piVar1 = (int *)FUN_00b3d250();
  local_34 = &local_34;
  local_18 = &local_18;
  local_2c = 0;
  local_28 = 0;
  local_24 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_30 = local_34;
  local_14 = local_18;
  (**(code **)(*piVar1 + 0x20))(&local_38,0,0);
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cCOMSerializer::cIDInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCOMSerializer::cIDInfo_1_1_::_rbtree_unsigned_int_eastl::pair_unsigned_int_const_SP::cCOMSerializer::cIDInfo_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_SP::cCOMSerializer::cIDInfo_1_1(puStack_1c);
  FUN_00b1b830(local_38);
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0x3c;
  }
  piVar1 = (int *)FUN_00b3d230();
  (**(code **)(*piVar1 + 0x40))(iVar2);
  *(undefined1 *)(param_1 + 0x54) = 0;
  return;
}

// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
void __thiscall __thiscall SP::cFilterChain::RenderFilter(void *this,int *param_1)

{
  SP::cDebugDrawData::DrawLayer((void *)((int)this + 8),param_1);
  return;
}

// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
// [PDB] SP::cFilterChain::RenderFilter - see headers/SP/cFilterChain.h
// [PDB] authentic signature: thiscall void (this: SP::cFilterChain *; uint64, uint64, unsigned char, const uint64 *, unsigned int, const SP::cViewer * *)
int __cdecl __thiscall SP::cFilterChain::RenderFilter(undefined4 *param_1,undefined4 *param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)(0);
    param_1 = param_1 + 0x1c;
    param_3 = param_3 + 0x70;
  } while (param_1 != param_2);
  return param_3;
}



void __fastcall FUN_00eda130(int param_1)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  char *pcVar5;
  void *this;
  int iVar6;
  uint uVar7;
  int iVar8;
  wchar_t *pwVar9;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  
  if (param_1 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = param_1 + 0x3c;
  }
  uStack_28 = 0xeda149;
  piVar1 = (int *)FUN_00b3d230();
  uStack_28 = 1;
  uStack_30 = 0xeda155;
  iStack_2c = iVar8;
  (**(code **)(*piVar1 + 0x38))();
  uStack_30 = 0xeda15a;
  piVar1 = (int *)FUN_00b3d250();
  uStack_30 = 1;
  uStack_34 = 0;
  pcStack_38 = "TriggerConfigScenarioEdit";
  (**(code **)(*piVar1 + 0x10))();
  piVar2 = (int *)FUN_0067de40();
  pwVar9 = L"fr-fr";
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))();
  uVar4 = FUN_006ab760(puVar3,(int *)pwVar9);
  pcVar5 = "TriggerConfigWASDScenarioEdit_fr-fr";
  if ((char)uVar4 == '\0') {
    pcVar5 = "TriggerConfigWASD";
  }
  iVar8 = 0;
  (**(code **)(*piVar1 + 0x10))(pcVar5,0,0);
  (**(code **)(*piVar1 + 0x3c))("UIMachineScenarioEdit");
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00802050(this,0x747d67b,L"cursor-grab_open",'\x01',0,0);
  FUN_00802050(this,0x747d67c,L"cursor-grab_close",'\x01',0,0);
  FUN_00802050(this,0x7e4330b,L"cursor-add-color",'\x01',0,0);
  FUN_00802050(this,0x7e4330c,L"cursor-no-strata",'\x01',0,0);
  FUN_00802050(this,0xe84563d4,L"cursor-object-scale",'\x01',0,0);
  FUN_00802050(this,0xf728e452,L"cursor-translate-XY",'\x01',0,0);
  FUN_00802050(this,0x7391920b,L"cursor-translate-Z",'\x01',0,0);
  if (param_1 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = param_1 + 0x44;
  }
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar7 = 0;
  *(int **)(param_1 + 0x54) = piVar1;
  *(int *)(param_1 + 0x58) = iVar6;
  *(undefined4 **)(param_1 + 0x5c) = &DAT_0148a230;
  *(undefined4 *)(param_1 + 0x60) = 0x1f;
  *(undefined4 *)(param_1 + 100) = 0;
  if ((piVar1 != (int *)0x0) && (iVar6 != 0)) {
    do {
      (**(code **)(*piVar1 + 0x24))(iVar6,*(undefined4 *)((int)&DAT_0148a230 + uVar7));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x7c);
  }
  pcStack_38 = (char *)0x0;
  uStack_34 = 0;
  uStack_30 = 0;
  piVar1 = (int *)FUN_00b3d240();
  (**(code **)(*piVar1 + 0x2c))(&pcStack_38,1);
  if ((iVar8 != 0) && (*(int *)(iVar8 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar8);
  }
  return;
}



undefined4 * __fastcall FUN_00e34f40(undefined4 *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  
  SP::DoCivCommAction(param_1);
  piVar4 = (int *)0x0;
  param_1[2] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_EA::Swarm::cMetaParticlesDescription::operator;
  param_1[2] = &PTR_LAB_01481c24;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xb0,"UI/CursorAttachment",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e2b8e0(puVar2);
  }
  piVar1 = (int *)param_1[4];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    param_1[4] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x80,"UI/CursorAttachment",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = SP::cThumbnailManager::CaptureBESplatter(puVar2);
  }
  piVar1 = (int *)param_1[5];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    param_1[5] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x100,"UI/CursorAttachment",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = anonymous_namespace_::cEndChainCommand::Execute(puVar2);
  }
  piVar1 = (int *)param_1[6];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    param_1[6] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,&DAT_013f6b3c,0);
  if (puVar2 != (undefined4 *)0x0) {
    piVar4 = SP::cDebugDraw::DrawCircleSegment(puVar2);
  }
  piVar3 = (int *)param_1[7];
  if (piVar4 != piVar3) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    param_1[7] = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  (**(code **)(*(int *)param_1[7] + 0x20))();
  FUN_00802050(this,0x3570021,L"cursor_atk",'\x01',0,0);
  FUN_00802050(this,0x3a204b0,L"cursor-no-opt",'\x01',0,0);
  FUN_00802050(this,0x3febe41,L"cursor-more",'\x01',0,0);
  FUN_00802050(this,0x56e3a22,L"cursor_goodie-hut",'\x01',0,0);
  FUN_00802050(this,0x5d53800,L"cursor-claim-spicemine",'\x01',0,0);
  FUN_00802050(this,0x600cd69,L"cursor-camera-translate",'\x01',0,0);
  FUN_00802050(this,0x600cd6a,L"cursor-camera-aim",'\x01',0,0);
  FUN_00802050(this,0x65245dd,L"cur-planner",'\x01',0,0);
  piVar4 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x24))(param_1 + 2,0x3e9a620);
    (**(code **)(*piVar4 + 0x24))(param_1 + 2,0x3e9a625);
  }
  *(undefined1 *)(param_1 + 8) = 0;
  *(undefined1 *)((int)param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x22) = 0;
  return param_1;
}

// [PDB] SP::cSPConversationFactory::Read_ConAction - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; SP::cSPConversationAction *, EA::IO::IStream *)
// [PDB] SP::cSPConversationFactory::Read_ConAction - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; SP::cSPConversationAction *, EA::IO::IStream *)
void __fastcall __thiscall SP::cSPConversationFactory::Read_ConAction(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = param_1 + 2;
  *param_1 = &PTR_EA::Swarm::cMetaParticlesDescription::operator;
  *puVar1 = &PTR_LAB_01481c24;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x2c))(puVar1,0x3e9a620,0xffffd8f1);
    (**(code **)(*piVar2 + 0x2c))(puVar1,0x3e9a625,0xffffd8f1);
  }
  (**(code **)(*(int *)param_1[6] + 0x24))();
  piVar2 = (int *)param_1[6];
  if (piVar2 != (int *)0x0) {
    param_1[6] = 0;
    (**(code **)(*piVar2 + 4))();
  }
  if ((void *)param_1[7] != (void *)0x0) {
    SP::cDebugDraw::FillCylinder((void *)param_1[7],'\x01');
  }
  piVar2 = (int *)param_1[7];
  if (piVar2 != (int *)0x0) {
    param_1[7] = 0;
    (**(code **)(*piVar2 + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *puVar1 = &PTR_SP::Audio::cListener::Update;
  SP::DoCivCommAction(param_1);
  return;
}

// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
void __thiscall __thiscall SP::cSPConversationFactory::Write_ConMissionList(void *this,int *param_1,float *param_2,char param_3)

{
  FUN_00e2d6a0(*(void **)((int)this + 0x18),param_1,param_2,(uint)(param_3 == '\0'));
  return;
}

// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
void __fastcall __thiscall SP::cSPConversationFactory::Write_ConMissionList(int param_1)

{
  SP::cThumbnailManager::CaptureBESplatter(*(int **)(param_1 + 0x18));
  return;
}

// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
void __fastcall __thiscall SP::cSPConversationFactory::Write_ConMissionList(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  
  if (*(char *)(*(int *)(param_1 + 0x10) + 0x44) != '\0') {
    piVar2 = (int *)FUN_00828100(*(int *)(param_1 + 0x10));
    (**(code **)(*piVar2 + 0x7c))(1,0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x24))();
    if (*(char *)(param_1 + 0x20) != '\0') {
      iVar3 = SP::cSPNameGenerator::LoadFileForLexicon();
      SP::cSPNameGenerator::LoadFileForLexicon(iVar3);
      bVar1 = SP::cAppModeEditorBase::HandleSimulationUpdate();
      if (!bVar1) {
        *(undefined1 *)(param_1 + 0x20) = 0;
        pvVar4 = (void *)FUN_00b3d300();
        pvVar4 = (void *)FUN_00b25c30(pvVar4);
        if (pvVar4 != (void *)0x0) {
          FUN_00bdc4a0(pvVar4,'\x01');
        }
      }
    }
  }
  return;
}

// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
undefined4 * __thiscall __thiscall SP::cSPConversationFactory::Write_ConMissionList(void *this,byte param_1)

{
  SP::cSPConversationFactory::Read_ConAction(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
// [PDB] SP::cSPConversationFactory::Write_ConMissionList - see headers/SP/cSPConversationFactory.h
// [PDB] authentic signature: thiscall void (this: SP::cSPConversationFactory *; const eastl::vector<SP::cSPConversationMission,eastl::sp_vector_allocator> *, EA::IO::IStream *)
void __fastcall __thiscall SP::cSPConversationFactory::Write_ConMissionList(int param_1)

{
  SP::cSPConversationFactory::Write_ConMissionList(param_1);
  SP::cThumbnailManager::CaptureBESplatter(*(int **)(param_1 + 0x18));
  return;
}

// WARNING: Globals starting with '_' overlap smaller symbols at the same address



void __fastcall FUN_00b30550(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  void *this;
  uint uVar5;
  float10 fVar6;
  ulonglong uVar7;
  LONG LStack_40;
  int local_3c;
  float local_38;
  float local_34;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  undefined1 local_c [12];
  
  local_34 = 1.6440475e-38;
  piVar4 = (int *)FUN_00b3d240();
  local_3c = DAT_0167e774;
  local_38 = (float)DAT_0167e778;
  local_34 = (float)DAT_0167e77c;
  LStack_40 = 0;
  (**(code **)(*piVar4 + 0x38))(local_c);
  if (0.0 < fStack_1c * fStack_1c + fStack_18 * fStack_18 + fStack_20 * fStack_20) {
    local_38 = (float)(**(code **)(*param_1 + 0x70))();
    local_34 = (float)(int)local_38;
    fVar1 = fStack_20 - _DAT_0167e7b4;
    _DAT_0167e7b4 = fStack_20;
    fVar2 = fStack_1c - _DAT_0167e7b8;
    _DAT_0167e7b8 = fStack_1c;
    fVar3 = fStack_18 - _DAT_0167e7bc;
    _DAT_0167e7bc = fStack_18;
    _DAT_0167e770 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1) + _DAT_0167e770;
    uVar7 = FUN_00bc3190(0x167e7c0);
    uVar5 = (uint)(uVar7 >> 0x20);
    uStack_24 = uVar5 & 0x80000000;
    uStack_28 = 0;
    fVar1 = (float)((-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                    (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.001);
    SP::nSpaceCheats::cCommandMission::Execute(&LStack_40,&local_3c);
    LStack_40 = LStack_40 - _DAT_0167e76c;
    local_3c = local_3c - _DAT_0167e768;
    local_38 = (float)(LStack_40 * LStack_40) + (float)(local_3c * local_3c);
    FUN_007f25c0(&DAT_0167e7e0,(byte *)"num_selected_creatures",local_34);
    FUN_007f25c0(&DAT_0167e7e0,(byte *)"total_cursor_travel_distance",_DAT_0167e770);
    FUN_007f25c0(&DAT_0167e7e0,(byte *)"total_selection_time",fVar1);
    FUN_007f25c0(&DAT_0167e7e0,(byte *)"cursor_distance_from_start",SQRT(local_38));
    SP::cCityGameTuning::Init(&DAT_0167e7e0,"tune_selection_cursor");
    this = (void *)FUN_00b3d280();
    if (this != (void *)0x0) {
      FUN_00b0f240(this,&uStack_28,&uStack_2c,(undefined4 *)&stack0xffffffd0);
      FUN_007f25c0(&DAT_0167e7e0,(byte *)"camera_zoom_distance",fVar1);
      fVar6 = FUN_007f2590(&DAT_0167e7e0,(byte *)"cursor_radius");
      local_38 = (float)fVar6;
      if (fVar6 < (float10)1) {
        local_38 = 1.0;
      }
      fVar6 = FUN_007f2590(&DAT_0167e7e0,(byte *)"alpha");
      local_34 = (float)fVar6;
      (**(code **)(*param_1 + 0xac))(local_38);
      (**(code **)(*param_1 + 0xb0))(local_38);
    }
  }
  return;
}



void __fastcall FUN_005f0140(int param_1)

{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  wchar_t *pwVar7;
  char cVar8;
  undefined4 uVar9;
  
  pvVar1 = (void *)SP::cMeshSimplifier::Simplify(200,"Editor",0);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005ed360(pvVar1,1);
  }
  piVar5 = *(int **)(param_1 + 0x44);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x44) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x44) + 0x1c))();
  pvVar1 = (void *)SP::cMeshSimplifier::Simplify(200,"Editor",0);
  if (pvVar1 == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_005ed360(pvVar1,1);
  }
  piVar5 = *(int **)(param_1 + 0x48);
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0x48) = piVar2;
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))();
    }
  }
  (**(code **)(**(int **)(param_1 + 0x48) + 0x1c))();
  iVar3 = SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  uVar4 = SP::GetDefaultValue_unsigned_int_86103105(iVar3);
  piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  piVar5 = (int *)(**(code **)(*piVar2 + 0x20))(L"SwatchManager");
  piVar2 = *(int **)(param_1 + 0x4c);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)();
    }
    *(int **)(param_1 + 0x4c) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) {
    piVar2 = (int *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    (**(code **)(*piVar2 + 0x3c))(0x4373c4f);
  }
  (**(code **)(**(int **)(param_1 + 0x4c) + 0x1c))(uVar4,1,1,0,0);
  piVar5 = (int *)SP::cTribeInputStrategy::HandleMessage();
  piVar2 = *(int **)(param_1 + 0x50);
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 8))();
    }
    *(int **)(param_1 + 0x50) = piVar5;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))();
    }
  }
  if (*(int **)(param_1 + 0x50) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x50) + 0x10))("swatchcamera");
    (**(code **)(**(int **)(param_1 + 0x50) + 0x20))(0xfcc521,&LAB_005a4150);
    (**(code **)(**(int **)(param_1 + 0x50) + 0x28))();
  }
  uVar9 = 0;
  uVar4 = 0;
  cVar8 = '\x01';
  pwVar7 = L"cursor-grab_open";
  uVar6 = 0x648fbf1;
  pvVar1 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00802050(pvVar1,uVar6,pwVar7,cVar8,uVar4,uVar9);
  uVar9 = 0;
  uVar4 = 0;
  cVar8 = '\x01';
  pwVar7 = L"cursor-grab_close";
  uVar6 = 0x6493807;
  pvVar1 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00802050(pvVar1,uVar6,pwVar7,cVar8,uVar4,uVar9);
  return;
}




void FUN_00dd12f0(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  wchar_t *pwVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_c [3];
  
  if (DAT_015a28f8 == '\0') {
    uVar9 = 0;
    uVar8 = 0;
    cVar7 = '\x01';
    pwVar6 = L"cursor-ban-mode";
    uVar5 = 0x5ecbdffd;
    DAT_015a28f8 = '\x01';
    pvVar1 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_00802050(pvVar1,uVar5,pwVar6,cVar7,uVar8,uVar9);
    uVar9 = 0;
    uVar8 = 0;
    cVar7 = '\x01';
    pwVar6 = L"cursor-ban-content";
    uVar5 = 0xf212a38b;
    pvVar1 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_00802050(pvVar1,uVar5,pwVar6,cVar7,uVar8,uVar9);
  }
  if (DAT_015a28fc == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_006abeb0(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
    }
    piVar4 = DAT_015a28fc;
    if (piVar3 != DAT_015a28fc) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      DAT_015a28fc = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
    }
    if (DAT_015a28fc == (int *)0x0) {
      return;
    }
  }
  local_c[0] = 0xa1b9359;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(DAT_015a28fc,local_c,'\x01',0x5f1bfc10);
  SP::cCommunityEditor::OnAssetBrowserSelection(DAT_015a28fc,0);
  piVar4 = FUN_008105b0(DAT_015a28fc,0x452bd20,'\x01');
  piVar3 = DAT_015a2900;
  if (piVar4 != DAT_015a2900) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    DAT_015a2900 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  if (DAT_015a2900 != (int *)0x0) {
    (**(code **)(*DAT_015a2900 + 0x104))(&PTR_PTR_015a28e8);
  }
  piVar4 = FUN_008105b0(DAT_015a28fc,-1,'\x01');
  piVar3 = DAT_015a2904;
  if (piVar4 != DAT_015a2904) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    DAT_015a2904 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  if (DAT_015a2904 != (int *)0x0) {
    (**(code **)(*DAT_015a2904 + 0x7c))(0x10,1);
  }
  piVar3 = FUN_008105b0(DAT_015a28fc,0x452c168,'\x01');
  if (piVar3 != (int *)0x0) {
    FUN_00806e40(piVar3,1);
  }
  return;
}



undefined1 FUN_00e09540(void)

{
  return DAT_015a4bd5;
}

// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::cTextLine const *,SP::cTextLine *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cTextLine * (const SP::cTextLine *, const SP::cTextLine *, SP::cTextLine *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<SP::cTextLine const *,SP::cTextLine *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c SP::cTextLine * (const SP::cTextLine *, const SP::cTextLine *, SP::cTextLine *)
void eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cTextLine_const_SP::cTextLine(void)

{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  wchar_t *pwVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_c [3];
  
  if (DAT_015a4bbc == '\0') {
    uVar9 = 0;
    uVar8 = 0;
    cVar7 = '\x01';
    pwVar6 = L"cursor-ban-mode";
    uVar5 = 0x5ecbdffd;
    DAT_015a4bbc = '\x01';
    pvVar1 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_00802050(pvVar1,uVar5,pwVar6,cVar7,uVar8,uVar9);
    uVar9 = 0;
    uVar8 = 0;
    cVar7 = '\x01';
    pwVar6 = L"cursor_spyglass";
    uVar5 = 0xf6879190;
    pvVar1 = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
    FUN_00802050(pvVar1,uVar5,pwVar6,cVar7,uVar8,uVar9);
  }
  if (DAT_015a4bc0 == (int *)0x0) {
    puVar2 = (undefined4 *)FUN_006abeb0(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(puVar2);
    }
    piVar4 = DAT_015a4bc0;
    if (piVar3 != DAT_015a4bc0) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))();
      }
      DAT_015a4bc0 = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))();
      }
    }
    if (DAT_015a4bc0 == (int *)0x0) {
      return;
    }
  }
  local_c[0] = 0x7edb17fd;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(DAT_015a4bc0,local_c,'\x01',0x5f1bfc10);
  SP::cCommunityEditor::OnAssetBrowserSelection(DAT_015a4bc0,0);
  piVar4 = FUN_008105b0(DAT_015a4bc0,0x452bd20,'\x01');
  piVar3 = DAT_015a4bc4;
  if (piVar4 != DAT_015a4bc4) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    DAT_015a4bc4 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  if (DAT_015a4bc4 != (int *)0x0) {
    (**(code **)(*DAT_015a4bc4 + 0x104))(&PTR_PTR_015a4bac);
  }
  piVar4 = FUN_008105b0(DAT_015a4bc0,-1,'\x01');
  piVar3 = DAT_015a4bc8;
  if (piVar4 != DAT_015a4bc8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)();
    }
    DAT_015a4bc8 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))();
    }
  }
  if (DAT_015a4bc8 != (int *)0x0) {
    (**(code **)(*DAT_015a4bc8 + 0x7c))(0x10,1);
  }
  piVar3 = FUN_008105b0(DAT_015a4bc0,0x452c168,'\x01');
  if (piVar3 != (int *)0x0) {
    FUN_00806e40(piVar3,1);
  }
  return;
}

// [PDB] SP::cDebugDrawData::Release - see headers/SP/cDebugDrawData.h
// [PDB] authentic signature: thiscall int (this: SP::cDebugDrawData *; void)
// [PDB] SP::cDebugDrawData::Release - see headers/SP/cDebugDrawData.h
// [PDB] authentic signature: thiscall int (this: SP::cDebugDrawData *; void)
int __thiscall SP::cDebugDrawData::Release(SP::cDebugDrawData * pThis)

{
  int *piVar1;
  
  piVar1 = DAT_015a4bc4;
  if (DAT_015a4bc4 != (int *)0x0) {
    DAT_015a4bc4 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  piVar1 = DAT_015a4bc8;
  if (DAT_015a4bc8 != (int *)0x0) {
    DAT_015a4bc8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))();
  }
  if (DAT_015a4bc0 != (int *)0x0) {
    eastl::rbtree_SP::cSpatialObject_eastl::pair_SP::cSpatialObject_const_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_eastl::use_first_eastl::pair_SP::cSpatialObject_const_cSPVector3_1_1_::DoInsertValueImpl(DAT_015a4bc0,'\x01');
    piVar1 = DAT_015a4bc0;
    if (DAT_015a4bc0 != (int *)0x0) {
      DAT_015a4bc0 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00e09820. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))();
      return;
    }
  }
  return;
}



void __fastcall FUN_0106e020(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint *puVar6;
  void *this;
  uint **ppuVar7;
  undefined4 unaff_ESI;
  uint uVar8;
  undefined4 unaff_EDI;
  int local_58;
  int *local_54;
  uint *local_50;
  undefined4 *local_4c;
  uint *local_48;
  int local_44;
  int local_40;
  uint *local_38 [3];
  short *local_2c;
  undefined *local_28;
  undefined2 *local_24;
  uint local_1c [6];
  
  this = (void *)SP::_anonymous_namespace_::cSPBehaviorStatsWindow::DrawStats();
  FUN_00802050(this,0x57f997d,L"cursor-comm",'\x01',0,0);
  FUN_00802050(this,0x64e9c00,L"cur-planner",'\x01',0,0);
  local_54 = *(int **)(param_1 + 0x260);
  local_58 = *local_54;
  uVar8 = 0x682100e;
  if (local_58 == 0) {
    local_54 = local_54 + 1;
    iVar2 = *local_54;
    while (iVar2 == 0) {
      local_54 = local_54 + 1;
      iVar2 = *local_54;
    }
    local_58 = *local_54;
  }
  local_40 = *(int *)(*(int *)(param_1 + 0x260) + *(int *)(param_1 + 0x264) * 4);
  if (local_58 != local_40) {
    do {
      piVar3 = *(int **)(*(int *)(local_58 + 4) + 0x20);
      uVar4 = *(uint *)(param_1 + 0x2a8);
      uVar5 = *(uint *)(*(int *)(local_58 + 4) + 0x10);
      iVar2 = *(int *)(param_1 + 0x2a4);
      puVar1 = (undefined4 *)(iVar2 + (uVar5 % uVar4) * 4);
      for (puVar6 = (uint *)*puVar1; puVar6 != (uint *)0x0; puVar6 = (uint *)puVar6[5]) {
        if (uVar5 == *puVar6) {
          local_50 = puVar6;
          local_4c = puVar1;
          ppuVar7 = &local_50;
          goto LAB_0106e104;
        }
      }
      local_48 = *(uint **)(iVar2 + uVar4 * 4);
      local_44 = iVar2 + uVar4 * 4;
      ppuVar7 = &local_48;
LAB_0106e104:
      puVar6 = *ppuVar7;
      if (puVar6 == *(uint **)(iVar2 + uVar4 * 4)) {
        local_1c[1] = 0;
        local_1c[2] = 0;
        local_1c[3] = 0;
        local_1c[4] = 0;
        local_1c[0] = uVar5;
        cSPUIPopupMenuWin::DisplayMenuItems((void *)(param_1 + 0x2a0),(int *)local_38,local_1c);
        puVar6 = local_38[0];
      }
      local_2c = (short *)&_Src_01667bac;
      local_28 = &_Src_01667bac;
      local_24 = &DAT_01667bae;
      FUN_006a1400(piVar3,0xd68ff7f9,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8,local_2c,'\x01',0,0);
      puVar6[1] = uVar8;
      FUN_006a1400(piVar3,0x13f757c6,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 1,local_2c,'\x01',0,0);
      puVar6[2] = uVar8 + 1;
      FUN_006a1400(piVar3,0xf9eff5f,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 2,local_2c,'\x01',0,0);
      puVar6[3] = uVar8 + 2;
      FUN_006a1400(piVar3,0x907f042a,&local_2c,unaff_EDI,unaff_ESI);
      FUN_00802050(this,uVar8 + 3,local_2c,'\x01',0,0);
      puVar6[4] = uVar8 + 3;
      uVar8 = uVar8 + 4;
      if ((2 < (int)((int)local_24 - (int)local_2c & 0xfffffffeU)) && (local_2c != (short *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_2c);
      }
      local_58 = *(int *)(local_58 + 8);
      while (local_58 == 0) {
        local_54 = local_54 + 1;
        local_58 = *local_54;
      }
    } while (local_58 != local_40);
  }
  return;
}

// [PDB] eastl::list<EA::UTFWin::Message,eastl::allocator>::splice - see headers/eastl/list_EA__UTFWin__Message_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<EA::UTFWin::Message,eastl::allocator> *; eastl::ListIterator<EA::UTFWin::Message,EA::UTFWin::Message *,EA::UTFWin::Message &>, eastl::list<EA::UTFWin::Message,eastl::allocator> *, eastl::ListIterator<EA::UTFWin::Message,EA::UTFWin::Message *,EA::UTFWin::Message &>)
// [PDB] eastl::list<EA::UTFWin::Message,eastl::allocator>::splice - see headers/eastl/list_EA__UTFWin__Message_eastl__allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::list<EA::UTFWin::Message,eastl::allocator> *; eastl::ListIterator<EA::UTFWin::Message,EA::UTFWin::Message *,EA::UTFWin::Message &>, eastl::list<EA::UTFWin::Message,eastl::allocator> *, eastl::ListIterator<EA::UTFWin::Message,EA::UTFWin::Message *,EA::UTFWin::Message &>)
void __fastcall eastl::list_EA::UTFWin::Message_eastl::allocator_::splice(void *param_1)

{
  int *piVar1;
  
  FUN_0106cc70(param_1,(int *)0x0);
  FUN_0106ba00(param_1,(int *)0x0);
  piVar1 = SP::cStatusDisplay::AddLine_int(*(void **)((int)param_1 + 0x224),0x2c38ab9);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))(1,0);
  }
  if (*(int **)((int)param_1 + 0x594) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x594) + 0xc))(1);
  }
  return;
}

