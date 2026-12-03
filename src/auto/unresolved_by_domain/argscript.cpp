// Извлечено из _unresolved.cpp по строковым зацепкам (argscript).
// Имена функций (FUN_xxxxxxxx) НЕ восстановлены - только сгруппированы по теме.
// Требуется ручная идентификация точной сигнатуры/имени метода.

undefined4 __fastcall FUN_008456e0(int *param_1)

{
  int *this;
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_01217ada;
  local_c = ExceptionList;
  if ((char)param_1[3] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0xbc);
    ExceptionList = &local_c;
    *(undefined1 *)(param_1 + 3) = 1;
    (*pcVar1)(0);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Include",0);
    puStack_8 = (undefined1 *)0x0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141bcb8;
    }
    puStack_8 = (undefined1 *)0xffffffff;
    (**(code **)(*param_1 + 0x14))("include",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Sinclude",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_split_anything;
    }
    (**(code **)(*param_1 + 0x14))("sinclude",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/End",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_split_anything;
    }
    (**(code **)(*param_1 + 0x14))(&DAT_013f2264,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Help",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141bd68;
    }
    (**(code **)(*param_1 + 0x14))(&_Str2_01401ac4,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Eval",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141be88;
    }
    (**(code **)(*param_1 + 0x14))(&DAT_0141ba30,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Set",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141bec8;
    }
    (**(code **)(*param_1 + 0x14))(&DAT_013f2ce4,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"ArgScript/SetE",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = SP::cCreatureModeInputStrategy::UpdateCursorStrategy(puVar2);
    }
    (**(code **)(*param_1 + 0x14))(&DAT_0141ba70,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetB",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141bf5c;
    }
    (**(code **)(*param_1 + 0x14))(&DAT_0141ba68,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetI",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141bf9c;
    }
    (**(code **)(*param_1 + 0x14))(&DAT_0141ba60,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetF",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141bfdc;
    }
    (**(code **)(*param_1 + 0x14))(&DAT_0141ba58,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetC",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_message_setup;
    }
    (**(code **)(*param_1 + 0x14))(&DAT_0141ba50,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetV2",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141c068;
    }
    (**(code **)(*param_1 + 0x14))("setv2",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetV3",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_new;
    }
    (**(code **)(*param_1 + 0x14))("setv3",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetV4",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_new;
    }
    (**(code **)(*param_1 + 0x14))("setv4",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,"ArgScript/Namespace",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_new;
    }
    (**(code **)(*param_1 + 0x14))("namespace",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Purge",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_new;
    }
    (**(code **)(*param_1 + 0x14))("purge",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xa4,"ArgScript/If",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00842ac0(puVar2);
    }
    (**(code **)(*param_1 + 0x14))(&DAT_0141ba18,puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/Define",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_0083c840(puVar2);
      *puVar2 = &PTR_FUN_0141c648;
      puVar2[4] = 0;
    }
    (**(code **)(*param_1 + 0x14))("define",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Undefine",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_new;
    }
    (**(code **)(*param_1 + 0x14))("undefine",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Create",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_EA::Audio::Eapd::list_new;
    }
    (**(code **)(*param_1 + 0x14))("create",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SCreate",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141c208;
    }
    (**(code **)(*param_1 + 0x14))("screate",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ArrayCreate",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_LAB_0141c220;
    }
    (**(code **)(*param_1 + 0x14))("arrayCreate",puVar2);
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ShowArguments",0);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar2);
      *puVar2 = &PTR_FUN_0141c274;
    }
    (**(code **)(*param_1 + 0x14))("showArguments");
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Version",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar3);
      *puVar3 = &PTR_EA::Audio::Eapd::loadbang_setup;
    }
    (**(code **)(*param_1 + 0x14))("version",puVar3);
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Trace",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      SP::cCreatureTimerBar::Init(puVar3);
      *puVar3 = &PTR_FUN_0141c304;
    }
    (**(code **)(*param_1 + 0x14))("trace",puVar3);
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_EA::Audio::Eapd::list_prepend_setup;
      puVar3[2] = param_1;
    }
    this = param_1 + 0x13;
    FUN_0083df90(this,"varExists",(int)puVar3);
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_EA::Audio::Eapd::list_prepend_setup;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"defExists",(int)puVar3);
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_FUN_0141bba4;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"commandExists",(int)puVar3);
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_EA::Audio::Eapd::list_split_list;
    }
    FUN_0083df90(this,"eq",(int)puVar3);
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(8,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_EA::Audio::Eapd::list_split_list;
    }
    FUN_0083df90(this,"match",(int)puVar3);
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_LAB_0141bbe0;
      puVar3[2] = param_1;
    }
    FUN_0083df90(this,"minVersion",(int)puVar3);
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"ArgScript",0);
    if (puVar3 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3[1] = 0;
      *puVar3 = &PTR_LAB_0141bc1c;
      puVar3[2] = param_1;
    }
    uVar4 = FUN_0083df90(this,"maxVersion",(int)puVar3);
    ExceptionList = puVar2;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  return (uint)ExceptionList & 0xffffff00;
}




void __thiscall FUN_00aa4e50(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  cSPUIBehaviorWinEventBase::SetMessageWinId(this,(int)this + 0x38);
  *(undefined4 *)((int)this + 0x2b0) = *(undefined4 *)((int)this + 0x30);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_color_015654d0,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_color255_015654d8,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_colour_015654d4,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleColour255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458e10;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_colour255_015654dc,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458e28;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_alpha_015654e0,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458e28;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_alpha255_015654e4,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::RemoveDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015654e8,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleAspect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::RemoveDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_aspect_015654ec,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::RemoveDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_rotate_015654f0,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleSource",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::RemoveDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_source_015654f4,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::RemoveDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015654f8,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::RemoveDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_force_015654fc,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleWarp",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458ee0;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_01565500,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleDirectedWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_eastl::hash_map_unsigned_int64_EA::Swarm::cQuadSet_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_eastl::allocator_0_::operator;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_directedWalk_01565504,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleRandomWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_eastl::hash_map_unsigned_int64_EA::Swarm::cQuadSet_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_eastl::allocator_0_::operator;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_randomWalk_01565508,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleStretch",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_eastl::hash_map_unsigned_int64_EA::Swarm::cQuadSet_eastl::hash_unsigned_int64_eastl::equal_to_unsigned_int64_eastl::allocator_0_::operator;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_stretch_0156550c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458f40;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_01565510,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458f58;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_01565514,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleInject",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_01458f70;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_inject_01565518,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMaintain",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_01458f88;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_maintain_0156551c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMaterial",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_01458fa0;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_material_01565528,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_01458fb8;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_texture_01565520,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleModel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_01458fd0;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_model_01565524,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleFrames",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_01458fe8;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_frames_0156552c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleAlignment",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_align_01565530,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleLoopBoxColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_loopBoxColor_01565534,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleLoopBoxColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_loopBoxColor255_0156553c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleLoopBoxAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_loopBoxAlpha_01565538,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleLoopBoxAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_loopBoxAlpha255_01565540,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleSurface",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_surface_01565544,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMapEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_01459068;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapEmit_01565548,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMapEmitColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapEmitColor_0156554c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMapEmitColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapEmitColour_01565550,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMapCollide",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_01459098;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapCollide_01565554,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMapRepel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cSurfaceDecalManager::AddDecal;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapRepel_01565558,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMapAdvect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_014590c8;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapAdvect_0156555c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticleMapForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_014590e0;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapForce_01565560,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/ParticlePhysics",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_014590f8;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_physics_01565564,puVar2);
  FUN_00a7a8d0(this,(int)this + 0x2c8,(int)this + 0x2c9,(int)this + 0x29c);
  return;
}



void __thiscall FUN_00f54ef0(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  cSPUIBehaviorWinEventBase::SetMessageWinId(this,(int)this + 0x38);
  *(undefined4 *)((int)this + 0x2a8) = *(undefined4 *)((int)this + 0x30);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_color_015b0af8,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_color255_015b0b00,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_colour_015b0afc,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudColour255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_colour255_015b0b04,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_alpha_015b0b08,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_alpha255_015b0b0c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b0b10,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudAspect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_aspect_015b0b14,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_rotate_015b0b18,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudSource",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_source_015b0b1c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b0b20,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_force_015b0b24,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudWarp",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b0b28,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudDirectedWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_directedWalk_015b0b2c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudRandomWalk",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_randomWalk_015b0b30,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudStretch",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_stretch_015b0b34,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b0b38,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::InitParticle;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b0b3c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudInject",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_0148ea8c;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_inject_015b0b40,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMaintain",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148eaa4;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_maintain_015b0b44,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMaterial",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148eabc;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_material_015b0b50,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148ead4;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_texture_015b0b48,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudModel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148eaec;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_model_015b0b4c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudFrames",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148eb04;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_frames_015b0b54,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudAlignment",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_align_015b0b58,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudLoopBoxColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_loopBoxColor_015b0b5c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudLoopBoxColor255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_loopBoxColor255_015b0b64,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudLoopBoxAlpha",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_loopBoxAlpha_015b0b60,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudLoopBoxAlpha255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_loopBoxAlpha255_015b0b68,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudSurface",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_surface_015b0b6c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMapEmit",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148eb7c;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapEmit_015b0b70,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMapEmitColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapEmitColor_015b0b74,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMapEmitColour",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapEmitColour_015b0b78,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMapCollide",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148ebac;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapCollide_015b0b7c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMapRepel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Point_V3F_C4B_P1F;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapRepel_015b0b80,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMapAdvect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148ebdc;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapAdvect_015b0b84,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudMapForce",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148ebf4;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_mapForce_015b0b88,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/CloudPhysics",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_0148ec0c;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_physics_015b0b8c,puVar2);
  FUN_00a7a8d0(this,(int)this + 0x2c0,(int)this + 0x2c1,(int)this + 0x294);
  return;
}



void __thiscall FUN_00538440(void *this,undefined4 param_1,int param_2)

{
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_64;
  undefined4 *local_60;
  undefined4 *local_5c;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  int local_48;
  int local_44;
  
  if (param_2 == 0) {
    local_44 = 0;
  }
  else {
    local_44 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = local_44;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  if (this == (void *)0x0) {
    local_48 = 0;
  }
  else {
    local_48 = (int)this + 0x34;
  }
  cSPUIBehaviorWinEventBase::SetMessageWinId(this,local_48);
  local_4c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlebrush",0);
  if (local_4c == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_4c);
    *local_4c = &PTR_purecall_013f2424;
    *local_4c = &PTR_eastl::copy_backward_SP::Audio::TrackEntry_SP::Audio::TrackEntry;
  }
  (**(code **)(*(int *)this + 0x18))("brush",local_4c);
  local_50 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlecurve",0);
  if (local_50 == (undefined4 *)0x0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_50);
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_FUN_013f3264;
  }
  (**(code **)(*(int *)this + 0x18))("curve",local_50);
  local_54 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlechain",0);
  if (local_54 == (undefined4 *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_54);
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_FUN_013f3228;
  }
  (**(code **)(*(int *)this + 0x18))("chain",local_54);
  local_58 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlealign",0);
  if (local_58 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_58);
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_FUN_013f31ec;
  }
  (**(code **)(*(int *)this + 0x18))("align",local_58);
  local_5c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticleinitDir",0);
  if (local_5c == (undefined4 *)0x0) {
    local_5c = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_5c);
    *local_5c = &PTR_purecall_013f2424;
    *local_5c = &PTR_FUN_013f31ac;
  }
  (**(code **)(*(int *)this + 0x18))("initDir",local_5c);
  local_60 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticleattract",0);
  if (local_60 == (undefined4 *)0x0) {
    local_60 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_60);
    *local_60 = &PTR_purecall_013f2424;
    *local_60 = &PTR_FUN_013f316c;
  }
  (**(code **)(*(int *)this + 0x18))("attract",local_60);
  local_64 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlerestrict",0);
  if (local_64 == (undefined4 *)0x0) {
    local_64 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_64);
    *local_64 = &PTR_purecall_013f2424;
    *local_64 = &PTR_FUN_013f312c;
  }
  (**(code **)(*(int *)this + 0x18))("restrict",local_64);
  local_68 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticledelay",0);
  if (local_68 == (undefined4 *)0x0) {
    local_68 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_68);
    *local_68 = &PTR_purecall_013f2424;
    *local_68 = &PTR_FUN_013f30f0;
  }
  (**(code **)(*(int *)this + 0x18))("delay",local_68);
  local_6c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlelife",0);
  if (local_6c == (undefined4 *)0x0) {
    local_6c = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_6c);
    *local_6c = &PTR_purecall_013f2424;
    *local_6c = &PTR_eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::Audio::TrackEntry_SP::Audio::TrackEntry;
  }
  (**(code **)(*(int *)this + 0x18))(&DAT_013f2dd4,local_6c);
  local_70 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlediffuseColor",0);
  if (local_70 == (undefined4 *)0x0) {
    local_70 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_70);
    *local_70 = &PTR_purecall_013f2424;
    *local_70 = &PTR_FUN_013f3070;
  }
  (**(code **)(*(int *)this + 0x18))("diffuseColor",local_70);
  local_74 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlediffuseBlend",0);
  if (local_74 == (undefined4 *)0x0) {
    local_74 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_74);
    *local_74 = &PTR_purecall_013f2424;
    *local_74 = &PTR_eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::Audio::Track_SP::Audio::Track;
  }
  (**(code **)(*(int *)this + 0x18))("diffuseBlend",local_74);
  local_78 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlespecularBlend",0);
  if (local_78 == (undefined4 *)0x0) {
    local_78 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_78);
    *local_78 = &PTR_purecall_013f2424;
    *local_78 = &PTR_eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::Audio::Track_SP::Audio::Track;
  }
  (**(code **)(*(int *)this + 0x18))("specularBlend",local_78);
  local_7c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticlebumpBlend",0);
  if (local_7c == (undefined4 *)0x0) {
    local_7c = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_7c);
    *local_7c = &PTR_purecall_013f2424;
    *local_7c = &PTR_eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_SP::Audio::Track_SP::Audio::Track;
  }
  (**(code **)(*(int *)this + 0x18))("bumpBlend",local_7c);
  local_80 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintParticleinherit",0);
  if (local_80 == (undefined4 *)0x0) {
    local_80 = (undefined4 *)0x0;
  }
  else {
    FUN_0053b1c0(local_80);
    *local_80 = &PTR_FUN_013f2f68;
  }
  (**(code **)(*(int *)this + 0x18))("inherit",local_80);
  FUN_0053b930(this);
  return;
}




void __cdecl FUN_00535e40(int *param_1)

{
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x13; local_8 = local_8 + 1) {
    local_2c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
    if (local_2c == (undefined4 *)0x0) {
      local_2c = (undefined4 *)0x0;
    }
    else {
      rw::math::fpu::Matrix44Template_float_0_::operator(local_2c);
      *local_2c = &PTR_purecall_013f2424;
      *local_2c = &PTR_FUN_013f2c74;
      local_2c[4] = local_8;
    }
    (**(code **)(*param_1 + 0x18))((&PTR_DAT_013f2980)[local_8],local_2c);
  }
  local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,"ArgScript/PaintVarModifier",0);
  if (local_30 == (undefined4 *)0x0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    FUN_0053cca0(local_30);
    *local_30 = &PTR_purecall_013f2c34;
    *local_30 = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::operator;
  }
  (**(code **)(*param_1 + 0x18))("modifier",local_30);
  local_34 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
  if (local_34 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_34);
    *local_34 = &PTR_purecall_013f2424;
    *local_34 = &PTR_FUN_013f2c74;
    local_34[4] = 2;
  }
  (**(code **)(*param_1 + 0x18))("rotate",local_34);
  local_38 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_38);
    *local_38 = &PTR_purecall_013f2424;
    *local_38 = &PTR_FUN_013f2c74;
    local_38[4] = 7;
  }
  (**(code **)(*param_1 + 0x18))("varyHue",local_38);
  local_3c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_3c);
    *local_3c = &PTR_purecall_013f2424;
    *local_3c = &PTR_FUN_013f2c74;
    local_3c[4] = 8;
  }
  (**(code **)(*param_1 + 0x18))("varySat",local_3c);
  local_40 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_40);
    *local_40 = &PTR_purecall_013f2424;
    *local_40 = &PTR_FUN_013f2c74;
    local_40[4] = 9;
  }
  (**(code **)(*param_1 + 0x18))("varyVal",local_40);
  local_44 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/PaintCompat",0);
  if (local_44 == (undefined4 *)0x0) {
    local_44 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_44);
    *local_44 = &PTR_purecall_013f2424;
    *local_44 = &PTR_FUN_013f2bb4;
  }
  (**(code **)(*param_1 + 0x18))("compareNormal",local_44);
  local_48 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/PaintCompat",0);
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_48);
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_FUN_013f2b8c;
  }
  (**(code **)(*param_1 + 0x18))("comparePosition",local_48);
  return;
}




void __cdecl FUN_0053b930(int *param_1)

{
  undefined4 *local_48;
  undefined4 *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_2c;
  int local_8;
  
  for (local_8 = 0; local_8 < 0x13; local_8 = local_8 + 1) {
    local_2c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
    if (local_2c == (undefined4 *)0x0) {
      local_2c = (undefined4 *)0x0;
    }
    else {
      rw::math::fpu::Matrix44Template_float_0_::operator(local_2c);
      *local_2c = &PTR_purecall_013f2424;
      *local_2c = &PTR_FUN_013f340c;
      local_2c[4] = local_8;
    }
    (**(code **)(*param_1 + 0x18))((&PTR_DAT_013f2e78)[local_8],local_2c);
  }
  local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,"ArgScript/PaintVarModifier",0);
  if (local_30 == (undefined4 *)0x0) {
    local_30 = (undefined4 *)0x0;
  }
  else {
    FUN_0053cca0(local_30);
    *local_30 = &PTR_purecall_013f2c34;
    *local_30 = &PTR_eastl::vector_SP::Audio::TrackEntry_eastl::sp_vector_allocator_::DoInsertValue;
  }
  (**(code **)(*param_1 + 0x18))("modifier",local_30);
  local_34 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
  if (local_34 == (undefined4 *)0x0) {
    local_34 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_34);
    *local_34 = &PTR_purecall_013f2424;
    *local_34 = &PTR_FUN_013f340c;
    local_34[4] = 2;
  }
  (**(code **)(*param_1 + 0x18))("rotate",local_34);
  local_38 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_38);
    *local_38 = &PTR_purecall_013f2424;
    *local_38 = &PTR_FUN_013f340c;
    local_38[4] = 7;
  }
  (**(code **)(*param_1 + 0x18))("varyHue",local_38);
  local_3c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_3c);
    *local_3c = &PTR_purecall_013f2424;
    *local_3c = &PTR_FUN_013f340c;
    local_3c[4] = 8;
  }
  (**(code **)(*param_1 + 0x18))("varySat",local_3c);
  local_40 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/PaintVariable",0);
  if (local_40 == (undefined4 *)0x0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_40);
    *local_40 = &PTR_purecall_013f2424;
    *local_40 = &PTR_FUN_013f340c;
    local_40[4] = 9;
  }
  (**(code **)(*param_1 + 0x18))("varyVal",local_40);
  local_44 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/PaintCompat",0);
  if (local_44 == (undefined4 *)0x0) {
    local_44 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_44);
    *local_44 = &PTR_purecall_013f2424;
    *local_44 = &PTR_eastl::vector_SP::Audio::TrackEntry_eastl::sp_vector_allocator_::DoInsertValue;
  }
  (**(code **)(*param_1 + 0x18))("compareNormal",local_44);
  local_48 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/PaintCompat",0);
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    rw::math::fpu::Matrix44Template_float_0_::operator(local_48);
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_eastl::vector_SP::Audio::TrackEntry_eastl::sp_vector_allocator_::DoInsertValue;
  }
  (**(code **)(*param_1 + 0x18))("comparePosition",local_48);
  return;
}




void __thiscall FUN_00aa61c0(void *this,void *param_1)

{
  uint *puVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  undefined4 uVar5;
  float10 fVar6;
  float fVar7;
  float fVar8;
  int iStack_44;
  float fStack_40;
  float fStack_3c;
  undefined4 uStack_38;
  float fStack_34;
  float fStack_30;
  float fStack_2c;
  undefined4 uStack_28;
  float fStack_24;
  undefined4 uStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  
  FUN_00838320(param_1,0);
  puVar3 = (undefined4 *)FUN_00838330(param_1,"screw",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x170) = (float)fVar6;
  }
  puVar3 = (undefined4 *)FUN_00838330(param_1,"spiral",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar3);
    *(float *)(*(int *)((int)this + 0xc) + 0x170) = (float)fVar6;
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20000000;
  }
  puVar3 = (undefined4 *)FUN_00838330(param_1,"wiggle",4);
  if (puVar3 != (undefined4 *)0x0) {
    uStack_38 = 0;
    fStack_34 = 0.0;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar3);
    fStack_34 = (float)fVar6;
    uStack_28 = uStack_38;
    fStack_2c = fStack_3c;
    fStack_24 = fStack_34;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar3[1]);
    fStack_34 = (float)fVar6;
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar3[2]);
    fStack_3c = (float)fVar6;
    fVar6 = (float10)SP::cCreatureModeInputStrategy::ReloadTuning(*(int **)((int)this + 4),(float)puVar3[3],0.0);
    fStack_40 = DAT_016792c0 * DAT_0167935c * (float)fVar6 + 12582912.0;
    fVar8 = *(float *)(&DAT_01677840 + ((uint)fStack_40 & 0xf) * 8);
    fVar7 = DAT_0167935c * (float)fVar6 - (float)((int)fStack_40 + -0x4b400000) * _DAT_01679348;
    fVar2 = *(float *)(&DAT_01677844 + ((uint)fStack_40 & 0xf) * 8);
    fStack_18 = -(((fVar2 - fVar8 * fVar7 * 0.5) * fVar7 + fVar8) * fStack_3c);
    fStack_1c = (fVar2 - (fVar2 * fVar7 * 0.5 + fVar8) * fVar7) * fStack_3c;
    fStack_14 = 0.0;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x174),&fStack_2c);
  }
  puVar3 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"wiggleDir",&iStack_44,2,3);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar3);
    fStack_30 = (float)fVar6;
    pfVar4 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))(&fStack_3c,puVar3[1]);
    fStack_1c = *pfVar4;
    fStack_18 = pfVar4[1];
    fStack_14 = pfVar4[2];
    uStack_20 = DAT_016792cc;
    uVar5 = DAT_016792c4;
    fVar8 = DAT_016792c8;
    if (2 < iStack_44) {
      puVar3 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))(&uStack_38,puVar3[2]);
      uStack_20 = puVar3[2];
      uVar5 = *puVar3;
      fVar8 = (float)puVar3[1];
    }
    uStack_28 = uVar5;
    fStack_24 = fVar8;
    FUN_00a9a7a0((void *)(*(int *)((int)this + 0xc) + 0x174),&fStack_2c);
  }
  puVar3 = (undefined4 *)FUN_00838330(param_1,"bloomAlpha",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar3);
    fStack_40 = (float)fVar6;
    fVar8 = 0.0;
    if (0.0 <= fStack_40) {
      fVar8 = fStack_40;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x189) = (char)(int)ROUND(fVar8);
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar3[1]);
    fStack_3c = (float)(fVar6 * (float10)0.0625);
    fVar8 = 0.0;
    if (0.0 <= fStack_3c) {
      fVar8 = fStack_3c;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x188) = (char)(int)ROUND(fVar8);
  }
  puVar3 = (undefined4 *)FUN_00838330(param_1,"bloomSize",2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar3);
    fStack_40 = (float)fVar6;
    fVar8 = 0.0;
    if (0.0 <= fStack_40) {
      fVar8 = fStack_40;
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x18b) = (char)(int)ROUND(fVar8);
    fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar3[1]);
    fVar8 = 0.0;
    if (0.0 <= (float)(fVar6 * (float10)0.0625)) {
      fVar8 = (float)(fVar6 * (float10)0.0625);
    }
    fVar8 = fVar8 * 255.0;
    if (255.0 <= fVar8) {
      fVar8 = 255.0;
    }
    *(char *)(*(int *)((int)this + 0xc) + 0x18a) = (char)(int)ROUND(fVar8);
  }
  return;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,void *param_1)

{
  uint *puVar1;
  int iVar2;
  void *this_00;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 uVar7;
  uint uVar8;
  float10 fVar9;
  float fVar10;
  float local_c;
  float fStack_8;
  float fStack_4;
  
  this_00 = param_1;
  iVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,(int *)&param_1,0,0x7fffffff);
  uVar8 = 0;
  if (0 < (int)param_1) {
    uVar4 = 0;
    do {
      fVar9 = (float10)SP::cCreatureModeInputStrategy::ReloadTuning(*(int **)((int)this + 4),*(float *)(iVar3 + uVar4 * 4),-1.0);
      local_c = (float)fVar9;
      iVar2 = *(int *)((int)this + 0xc);
      pfVar6 = *(float **)(iVar2 + 0x228);
      if (pfVar6 < *(float **)(iVar2 + 0x22c)) {
        *(float **)(iVar2 + 0x228) = pfVar6 + 1;
        if (pfVar6 != (float *)0x0) {
          *pfVar6 = local_c;
        }
      }
      else {
        SP::cInteractionTarget::GetNumberOfRunningInteractions((void *)(iVar2 + 0x224),pfVar6,&local_c);
      }
      uVar8 = uVar8 + 1;
      uVar4 = uVar8 & 0xffff;
    } while ((int)uVar4 < (int)param_1);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x80000;
  puVar5 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"delay",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar5);
    fStack_8 = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar5[1]);
      fVar10 = (float)fVar9;
      local_c = fVar10;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_4 = fVar10 + fStack_8;
    *(float *)(iVar3 + 0x208) = fStack_8 - fVar10;
    *(float *)(iVar3 + 0x20c) = fStack_4;
    fStack_8 = fStack_8 - fVar10;
  }
  puVar5 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"strength",(int *)&param_1,1,2);
  if (puVar5 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar5);
    local_c = (float)fVar9;
    fVar10 = 0.0;
    if (1 < (int)param_1) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(puVar5[1]);
      fVar10 = (float)fVar9;
    }
    iVar3 = *(int *)((int)this + 0xc);
    fStack_8 = local_c - fVar10;
    fStack_4 = fVar10 + local_c;
    *(float *)(iVar3 + 0x210) = fStack_8;
    *(float *)(iVar3 + 0x214) = fStack_4;
  }
  pfVar6 = (float *)SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"randomTurn",(int *)&param_1,1,0x7fffffff);
  if (pfVar6 == (float *)0x0) {
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x218) = 0;
    *(undefined4 *)(*(int *)((int)this + 0xc) + 0x21c) = 0;
  }
  else {
    fVar9 = (float10)SP::cCreatureModeInputStrategy::ReloadTuning(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x218) = (float)fVar9;
    if ((int)param_1 < 2) {
      *(undefined4 *)(*(int *)((int)this + 0xc) + 0x21c) = 0;
    }
    else {
      fVar9 = (float10)SP::cCreatureModeInputStrategy::ReloadTuning(*(int **)((int)this + 4),pfVar6[1],0.0);
      *(float *)(*(int *)((int)this + 0xc) + 0x21c) = (float)fVar9;
    }
  }
  *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 2;
  uVar7 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"sustain");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 1;
  }
  uVar7 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"loop");
  if ((char)uVar7 != '\0') {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x238) = 0;
  }
  pfVar6 = (float *)FUN_00838330(this_00,"mix",1);
  if (pfVar6 != (float *)0x0) {
    fVar9 = (float10)SP::cCreatureModeInputStrategy::ReloadTuning(*(int **)((int)this + 4),*pfVar6,0.0);
    *(float *)(*(int *)((int)this + 0xc) + 0x220) = (float)fVar9;
  }
  uVar7 = SP::cCreatureCamera::ResolveTribeCityCollisions(this_00,"wait");
  if ((char)uVar7 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x100000;
  }
  return;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,void *param_1)

{
  void *_Src;
  void *_Dst;
  int iVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  int local_c;
  float fStack_8;
  int local_4;
  
  local_4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_c,0,0x7fffffff);
  if (0 < local_c) {
    iVar3 = *(int *)((int)this + 0xc);
    _Src = *(void **)(iVar3 + 0x74);
    _Dst = *(void **)(iVar3 + 0x70);
    memcpy(_Dst,_Src,0);
    *(int *)(iVar3 + 0x74) = *(int *)(iVar3 + 0x74) + ((int)_Src - (int)_Dst >> 2) * -4;
    iVar3 = 0;
    if (0 < local_c) {
      do {
        fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                   (*(undefined4 *)(local_4 + iVar3 * 4));
        fStack_8 = (float)fVar4;
        iVar1 = *(int *)((int)this + 0xc);
        pfVar2 = *(float **)(iVar1 + 0x74);
        if (pfVar2 < *(float **)(iVar1 + 0x78)) {
          *(float **)(iVar1 + 0x74) = pfVar2 + 1;
          if (pfVar2 != (float *)0x0) {
            *pfVar2 = fStack_8;
          }
        }
        else {
          SP::cInteractionTarget::GetNumberOfRunningInteractions((void *)(iVar1 + 0x70),pfVar2,&fStack_8);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < local_c);
    }
  }
  FUN_00aa3040(param_1,*(int *)((int)this + 0xc) + 8,*(int **)((int)this + 4));
  return;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,void *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *puVar6;
  int iVar7;
  int local_10;
  undefined1 local_c [12];
  
  iVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_10,1,0x7fffffff);
  puVar6 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x18c);
  FUN_009e0480(puVar6,(undefined4 *)*puVar6,*(undefined4 **)(*(int *)((int)this + 0xc) + 400));
  iVar7 = 0;
  if (0 < local_10) {
    do {
      puVar4 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         (local_c,*(undefined4 *)(iVar3 + iVar7 * 4));
      iVar2 = *(int *)((int)this + 0xc);
      puVar6 = *(undefined4 **)(iVar2 + 400);
      if (puVar6 < *(undefined4 **)(iVar2 + 0x194)) {
        *(undefined4 **)(iVar2 + 400) = puVar6 + 3;
        if (puVar6 != (undefined4 *)0x0) {
          *puVar6 = *puVar4;
          puVar6[1] = puVar4[1];
          puVar6[2] = puVar4[2];
        }
      }
      else {
        SP::cBuildingTuning::SetValues((void *)(iVar2 + 0x18c),puVar6,puVar4);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < local_10);
  }
  pcVar5 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,0);
  pcVar5 = strstr(pcVar5,(char *)&_SubStr_01414598);
  if (pcVar5 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0x18c));
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"orient");
  return;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,void *param_1)

{
  uint *puVar1;
  void *_Src;
  void *_Dst;
  float *pfVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  float10 fVar7;
  float fStack_c;
  int local_8;
  int local_4;
  
  local_4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,1,0x7fffffff);
  iVar6 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar6 + 0x1a4);
  _Dst = *(void **)(iVar6 + 0x1a0);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar6 + 0x1a4) = *(int *)(iVar6 + 0x1a4) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar6 = 0;
  if (0 < local_8) {
    do {
      fVar7 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 (*(undefined4 *)(local_4 + iVar6 * 4));
      fStack_c = (float)fVar7;
      iVar4 = *(int *)((int)this + 0xc);
      pfVar2 = *(float **)(iVar4 + 0x1a4);
      if (pfVar2 < *(float **)(iVar4 + 0x1a8)) {
        *(float **)(iVar4 + 0x1a4) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_c;
        }
      }
      else {
        SP::cInteractionTarget::GetNumberOfRunningInteractions((void *)(iVar4 + 0x1a0),pfVar2,&fStack_c);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_8);
  }
  pcVar3 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,0);
  pcVar3 = strstr(pcVar3,(char *)&_SubStr_01414598);
  if (pcVar3 != (char *)0x0) {
    iVar6 = *(int *)((int)this + 0xc);
    iVar4 = *(int *)(iVar6 + 0x1a0);
    uVar5 = 0;
    if (*(int *)(iVar6 + 0x1a4) - iVar4 >> 2 != 0) {
      do {
        *(float *)(iVar4 + uVar5 * 4) = *(float *)(iVar4 + uVar5 * 4) * 0.003921569;
        iVar4 = *(int *)(iVar6 + 0x1a0);
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(iVar6 + 0x1a4) - iVar4 >> 2));
    }
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x40000000;
  SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"orient");
  return;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x2b8);
  if ((1 < *(int *)((int)this + 0x2c0) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  FUN_00aa32f0((undefined4 *)((int)this + 0x40));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
undefined4 * __cdecl __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x2d0,"ArgScript/ParticleEffect",0);
  if (puVar1 != (undefined4 *)0x0) {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar1);
    *puVar1 = &PTR_LAB_01458dec;
    puVar1[0xd] = param_1;
    puVar1[0xe] = 0xeba93c76;
    FUN_00aa3460(puVar1 + 0x10);
    puVar1[0xae] = &_Src_01667bac;
    puVar1[0xaf] = &_Src_01667bac;
    puVar1[0xb0] = &DAT_01667bad;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
undefined4 * __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,int param_1)

{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01458de8;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  FUN_004aa350((undefined4 *)((int)this + 0x68),
               *(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2);
  sVar3 = *(int *)(param_1 + 0x6c) - (int)*(void **)(param_1 + 0x68);
  pvVar1 = memcpy(*(void **)((int)this + 0x68),*(void **)(param_1 + 0x68),sVar3);
  *(void **)((int)this + 0x6c) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined2 *)((int)this + 0x80) = *(undefined2 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  FUN_004aa350((undefined4 *)((int)this + 0x88),
               *(int *)(param_1 + 0x8c) - *(int *)(param_1 + 0x88) >> 2);
  sVar3 = *(int *)(param_1 + 0x8c) - (int)*(void **)(param_1 + 0x88);
  pvVar1 = memcpy(*(void **)((int)this + 0x88),*(void **)(param_1 + 0x88),sVar3);
  *(void **)((int)this + 0x8c) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  FUN_004aa350((undefined4 *)((int)this + 0xa0),
               *(int *)(param_1 + 0xa4) - *(int *)(param_1 + 0xa0) >> 2);
  sVar3 = *(int *)(param_1 + 0xa4) - (int)*(void **)(param_1 + 0xa0);
  pvVar1 = memcpy(*(void **)((int)this + 0xa0),*(void **)(param_1 + 0xa0),sVar3);
  *(void **)((int)this + 0xa4) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  FUN_004aa350((undefined4 *)((int)this + 0xb8),
               *(int *)(param_1 + 0xbc) - *(int *)(param_1 + 0xb8) >> 2);
  sVar3 = *(int *)(param_1 + 0xbc) - (int)*(void **)(param_1 + 0xb8);
  pvVar1 = memcpy(*(void **)((int)this + 0xb8),*(void **)(param_1 + 0xb8),sVar3);
  *(void **)((int)this + 0xbc) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  eastl::fixed_vector_allocator_1_128_1_0_1_::fixed_vector_allocator_1_128_1_0_1((void *)((int)this + 0xd4),(int *)(param_1 + 0xd4));
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  FUN_004aa350((undefined4 *)((int)this + 0xf4),
               *(int *)(param_1 + 0xf8) - *(int *)(param_1 + 0xf4) >> 2);
  sVar3 = *(int *)(param_1 + 0xf8) - (int)*(void **)(param_1 + 0xf4);
  pvVar1 = memcpy(*(void **)((int)this + 0xf4),*(void **)(param_1 + 0xf4),sVar3);
  *(void **)((int)this + 0xf8) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  puVar4 = (undefined4 *)(param_1 + 0x110);
  puVar5 = (undefined4 *)((int)this + 0x110);
  for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  *(undefined1 *)((int)this + 0x130) = *(undefined1 *)(param_1 + 0x130);
  *(undefined1 *)((int)this + 0x131) = *(undefined1 *)(param_1 + 0x131);
  *(undefined1 *)((int)this + 0x132) = *(undefined1 *)(param_1 + 0x132);
  *(undefined1 *)((int)this + 0x133) = *(undefined1 *)(param_1 + 0x133);
  *(undefined1 *)((int)this + 0x134) = *(undefined1 *)(param_1 + 0x134);
  *(undefined1 *)((int)this + 0x135) = *(undefined1 *)(param_1 + 0x135);
  *(undefined1 *)((int)this + 0x136) = *(undefined1 *)(param_1 + 0x136);
  *(undefined1 *)((int)this + 0x137) = *(undefined1 *)(param_1 + 0x137);
  *(undefined4 *)((int)this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)((int)this + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)((int)this + 0x168) = *(undefined4 *)(param_1 + 0x168);
  FUN_00a9a310((void *)((int)this + 0x16c),(int *)(param_1 + 0x16c));
  *(undefined1 *)((int)this + 0x180) = *(undefined1 *)(param_1 + 0x180);
  *(undefined1 *)((int)this + 0x181) = *(undefined1 *)(param_1 + 0x181);
  *(undefined1 *)((int)this + 0x182) = *(undefined1 *)(param_1 + 0x182);
  *(undefined1 *)((int)this + 0x183) = *(undefined1 *)(param_1 + 0x183);
  eastl::fixed_vector_allocator_1_128_1_0_1_::fixed_vector_allocator_1_128_1_0_1((void *)((int)this + 0x184),(int *)(param_1 + 0x184));
  FUN_004aa350((undefined4 *)((int)this + 0x198),
               *(int *)(param_1 + 0x19c) - *(int *)(param_1 + 0x198) >> 2);
  sVar3 = *(int *)(param_1 + 0x19c) - (int)*(void **)(param_1 + 0x198);
  pvVar1 = memcpy(*(void **)((int)this + 0x198),*(void **)(param_1 + 0x198),sVar3);
  *(void **)((int)this + 0x19c) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  FUN_00a87920((void *)((int)this + 0x1ac),(int *)(param_1 + 0x1ac));
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(param_1 + 0x1ec);
  *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)((int)this + 500) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)((int)this + 0x1f8) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)((int)this + 0x1fc) = *(undefined4 *)(param_1 + 0x1fc);
  FUN_00a9a7f0((void *)((int)this + 0x200),(undefined4 *)(param_1 + 0x200));
  *(undefined4 *)((int)this + 0x234) = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)((int)this + 0x238) = *(undefined4 *)(param_1 + 0x238);
  *(undefined4 *)((int)this + 0x23c) = *(undefined4 *)(param_1 + 0x23c);
  FUN_004aa350((undefined4 *)((int)this + 0x240),
               *(int *)(param_1 + 0x244) - *(int *)(param_1 + 0x240) >> 2);
  sVar3 = *(int *)(param_1 + 0x244) - (int)*(void **)(param_1 + 0x240);
  pvVar1 = memcpy(*(void **)((int)this + 0x240),*(void **)(param_1 + 0x240),sVar3);
  *(void **)((int)this + 0x244) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  *(undefined4 *)((int)this + 0x254) = *(undefined4 *)(param_1 + 0x254);
  *(undefined4 *)((int)this + 600) = *(undefined4 *)(param_1 + 600);
  FUN_00a9a370((void *)((int)this + 0x25c),(int *)(param_1 + 0x25c));
  return this;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,void *param_1)

{
  uint *puVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float10 fVar4;
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  eastl::copy_backward_generic_iterator_0_0_::do_copy_SP::cSPConversationAction_SP::cSPConversationAction((void *)(*(int *)((int)this + 0xc) + 0x70),1);
  pfVar2 = *(float **)(*(int *)((int)this + 0xc) + 0x70);
  fVar4 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))(*puVar3);
  *pfVar2 = (float)fVar4;
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 1;
  *(undefined4 *)(*(int *)((int)this + 0xc) + 0x84) = 0x3c23d70a;
  *(undefined2 *)(*(int *)((int)this + 0xc) + 0x88) = 1;
  FUN_00aa3040(param_1,*(int *)((int)this + 0xc) + 8,*(int **)((int)this + 4));
  return;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
int __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  FUN_0050d4e0((void *)((int)this + 0x68),(uint *)(param_1 + 0x68));
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined2 *)((int)this + 0x80) = *(undefined2 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  FUN_0050d4e0((void *)((int)this + 0x88),(uint *)(param_1 + 0x88));
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  FUN_0050d4e0((void *)((int)this + 0xa0),(uint *)(param_1 + 0xa0));
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  FUN_0050d4e0((void *)((int)this + 0xb8),(uint *)(param_1 + 0xb8));
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  FUN_006f5cd0((void *)((int)this + 0xd4),(int *)(param_1 + 0xd4));
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  *(undefined4 *)((int)this + 0xf0) = *(undefined4 *)(param_1 + 0xf0);
  FUN_0050d4e0((void *)((int)this + 0xf4),(uint *)(param_1 + 0xf4));
  *(undefined4 *)((int)this + 0x108) = *(undefined4 *)(param_1 + 0x108);
  puVar2 = (undefined4 *)(param_1 + 0x110);
  puVar3 = (undefined4 *)((int)this + 0x110);
  for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)((int)this + 0x130) = *(undefined1 *)(param_1 + 0x130);
  *(undefined1 *)((int)this + 0x131) = *(undefined1 *)(param_1 + 0x131);
  *(undefined1 *)((int)this + 0x132) = *(undefined1 *)(param_1 + 0x132);
  *(undefined1 *)((int)this + 0x133) = *(undefined1 *)(param_1 + 0x133);
  *(undefined1 *)((int)this + 0x134) = *(undefined1 *)(param_1 + 0x134);
  *(undefined1 *)((int)this + 0x135) = *(undefined1 *)(param_1 + 0x135);
  *(undefined1 *)((int)this + 0x136) = *(undefined1 *)(param_1 + 0x136);
  *(undefined1 *)((int)this + 0x137) = *(undefined1 *)(param_1 + 0x137);
  *(undefined4 *)((int)this + 0x138) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)((int)this + 0x13c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)((int)this + 0x140) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)((int)this + 0x144) = *(undefined4 *)(param_1 + 0x144);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)(param_1 + 0x148);
  *(undefined4 *)((int)this + 0x14c) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)((int)this + 0x150) = *(undefined4 *)(param_1 + 0x150);
  *(undefined4 *)((int)this + 0x154) = *(undefined4 *)(param_1 + 0x154);
  *(undefined4 *)((int)this + 0x158) = *(undefined4 *)(param_1 + 0x158);
  *(undefined4 *)((int)this + 0x15c) = *(undefined4 *)(param_1 + 0x15c);
  *(undefined4 *)((int)this + 0x160) = *(undefined4 *)(param_1 + 0x160);
  *(undefined4 *)((int)this + 0x164) = *(undefined4 *)(param_1 + 0x164);
  *(undefined4 *)((int)this + 0x168) = *(undefined4 *)(param_1 + 0x168);
  FUN_00a9a3d0((void *)((int)this + 0x16c),(int *)(param_1 + 0x16c));
  *(undefined1 *)((int)this + 0x180) = *(undefined1 *)(param_1 + 0x180);
  *(undefined1 *)((int)this + 0x181) = *(undefined1 *)(param_1 + 0x181);
  *(undefined1 *)((int)this + 0x182) = *(undefined1 *)(param_1 + 0x182);
  *(undefined1 *)((int)this + 0x183) = *(undefined1 *)(param_1 + 0x183);
  FUN_006f5cd0((void *)((int)this + 0x184),(int *)(param_1 + 0x184));
  FUN_0050d4e0((void *)((int)this + 0x198),(uint *)(param_1 + 0x198));
  FUN_00a87b90((void *)((int)this + 0x1ac),(uint *)(param_1 + 0x1ac));
  *(undefined4 *)((int)this + 0x1c0) = *(undefined4 *)(param_1 + 0x1c0);
  *(undefined4 *)((int)this + 0x1c4) = *(undefined4 *)(param_1 + 0x1c4);
  *(undefined4 *)((int)this + 0x1c8) = *(undefined4 *)(param_1 + 0x1c8);
  *(undefined4 *)((int)this + 0x1cc) = *(undefined4 *)(param_1 + 0x1cc);
  *(undefined4 *)((int)this + 0x1d0) = *(undefined4 *)(param_1 + 0x1d0);
  *(undefined4 *)((int)this + 0x1d4) = *(undefined4 *)(param_1 + 0x1d4);
  *(undefined4 *)((int)this + 0x1d8) = *(undefined4 *)(param_1 + 0x1d8);
  *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)(param_1 + 0x1dc);
  *(undefined4 *)((int)this + 0x1e0) = *(undefined4 *)(param_1 + 0x1e0);
  *(undefined4 *)((int)this + 0x1e8) = *(undefined4 *)(param_1 + 0x1e8);
  *(undefined4 *)((int)this + 0x1ec) = *(undefined4 *)(param_1 + 0x1ec);
  *(undefined4 *)((int)this + 0x1f0) = *(undefined4 *)(param_1 + 0x1f0);
  *(undefined4 *)((int)this + 500) = *(undefined4 *)(param_1 + 500);
  *(undefined4 *)((int)this + 0x1f8) = *(undefined4 *)(param_1 + 0x1f8);
  *(undefined4 *)((int)this + 0x1fc) = *(undefined4 *)(param_1 + 0x1fc);
  *(undefined4 *)((int)this + 0x200) = *(undefined4 *)(param_1 + 0x200);
  *(undefined4 *)((int)this + 0x204) = *(undefined4 *)(param_1 + 0x204);
  *(undefined4 *)((int)this + 0x208) = *(undefined4 *)(param_1 + 0x208);
  *(undefined4 *)((int)this + 0x20c) = *(undefined4 *)(param_1 + 0x20c);
  *(undefined4 *)((int)this + 0x210) = *(undefined4 *)(param_1 + 0x210);
  *(undefined4 *)((int)this + 0x214) = *(undefined4 *)(param_1 + 0x214);
  *(undefined4 *)((int)this + 0x218) = *(undefined4 *)(param_1 + 0x218);
  FUN_0050d4e0((void *)((int)this + 0x21c),(uint *)(param_1 + 0x21c));
  *(undefined1 *)((int)this + 0x230) = *(undefined1 *)(param_1 + 0x230);
  *(undefined4 *)((int)this + 0x234) = *(undefined4 *)(param_1 + 0x234);
  *(undefined4 *)((int)this + 0x238) = *(undefined4 *)(param_1 + 0x238);
  *(undefined4 *)((int)this + 0x23c) = *(undefined4 *)(param_1 + 0x23c);
  FUN_0050d4e0((void *)((int)this + 0x240),(uint *)(param_1 + 0x240));
  *(undefined4 *)((int)this + 0x254) = *(undefined4 *)(param_1 + 0x254);
  *(undefined4 *)((int)this + 600) = *(undefined4 *)(param_1 + 600);
  FUN_00a9a500((void *)((int)this + 0x25c),(int *)(param_1 + 0x25c));
  return (int)this;
}

// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
// [PDB] SP::cGameplayMarkerView::HandleSimulationUpdate - see headers/SP/cGameplayMarkerView.h
// [PDB] authentic signature: thiscall void (this: SP::cGameplayMarkerView *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cGameplayMarkerView::HandleSimulationUpdate(void *this,void *param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  void *pvVar7;
  int iVar8;
  uint local_58 [2];
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  
  puVar5 = (undefined4 *)FUN_00838320(param_1,1);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_58[0] = 0;
  local_50 = 0xffffffff;
  local_4c = 0xffffffff;
  local_48 = 0x3f800000;
  local_44 = 0x3f800000;
  local_34 = 0x3f800000;
  local_24 = 0xce6e6b28;
  local_20 = 0xffffffff;
  local_1c = 0xffffffff;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  uVar6 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"reset");
  if ((char)uVar6 != '\0') {
    iVar2 = *(int *)((int)this + 0xc);
    puVar3 = *(undefined4 **)(iVar2 + 0x1b8);
    pvVar4 = *(void **)(iVar2 + 0x1b4);
    pvVar7 = SP::sPoisonNova_Start(puVar3,puVar3,pvVar4);
    SP::sPoisonNova_Start((uint)pvVar7,*(uint *)(iVar2 + 0x1b8));
    iVar8 = (int)((ulonglong)((longlong)((int)puVar3 - (int)pvVar4) * -0x2e8ba2e9) >> 0x20);
    *(int *)(iVar2 + 0x1b8) = *(int *)(iVar2 + 0x1b8) + ((iVar8 >> 4) - (iVar8 >> 0x1f)) * 0x58;
  }
  FUN_00a7d280((void *)*puVar5,param_1,local_58,*(int **)(*(int *)((int)this + 0xc) + 0x278));
  iVar2 = *(int *)((int)this + 0xc);
  puVar5 = *(undefined4 **)(iVar2 + 0x1b8);
  if (puVar5 < *(undefined4 **)(iVar2 + 0x1bc)) {
    *(undefined4 **)(iVar2 + 0x1b8) = puVar5 + 0x16;
    if (puVar5 != (undefined4 *)0x0) {
      SP::sPoisonNova_Start(puVar5,local_58);
    }
  }
  else {
    FUN_00a87d20((void *)(iVar2 + 0x1b4),puVar5,local_58);
  }
  puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  *puVar1 = *puVar1 | 0x1000;
  if ((local_18 != 0) && (*(int *)(local_18 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_18);
  }
  return;
}



void __thiscall FUN_00f49cf0(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  *(undefined4 *)((int)this + 0x148) = *(undefined4 *)((int)this + 0x30);
  cSPUIBehaviorWinEventBase::SetMessageWinId(this,(int)this + 0x38);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushRibbon",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148dee8;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_ribbon_015b09f8,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushIntensity",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::cFastParticlesEffect;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_intensity_015b09bc,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushIntensity255",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::cFastParticlesEffect;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_intensity255_015b09c0,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148df4c;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b09c4,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushSpacing",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::cFastParticlesEffect;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_spacing_015b09ec,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148df7c;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b09cc,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushRate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148df94;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b09d0,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushTexture",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::cFastParticlesEffect;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_texture_015b09d4,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushFilter",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148dfd0;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_filter_015b09d8,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushCond",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_EA::Swarm::cFastParticlesEffect::cFastParticlesEffect;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_015b09dc,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushFractalCond",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_pfnAPC_010829f0_0148e000;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_fractalCond_015b09e8,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushFractalCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_pfnAPC_010829f0_0148e000;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_fractalCondRange_015b09f0,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148e018;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_condRange_015b09e0,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushGradientCondRange",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_LAB_0148e030;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_gradientCondRange_015b09e4,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BrushRotate",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_0148e048;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_rotate_015b09f4,puVar2);
  return;
}

// [PDB] `anonymous namespace'::UnpackWeights
// [PDB] authentic signature: near_c void (int, int, int, const SP::cMDElementArray *, float *)
// [PDB] `anonymous namespace'::UnpackWeights
// [PDB] authentic signature: near_c void (int, int, int, const SP::cMDElementArray *, float *)
undefined4 * __thiscall anonymous_namespace_::UnpackWeights(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x150);
  if ((1 < *(int *)((int)this + 0x158) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::QuantizeVertices((undefined4 *)((int)this + 0x40));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}



void __cdecl FUN_007c8530(int *param_1)

{
  undefined4 *puVar1;
  undefined *puVar2;
  undefined4 *puStack_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01215634;
  puStack_c = ExceptionList;
  ExceptionList = &puStack_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,"ArgScript/OptionBlock",0);
  local_4 = (undefined4 *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar1);
    *puVar1 = &PTR_FUN_014115cc;
  }
  local_4 = (undefined4 *)0xffffffff;
  (**(code **)(*param_1 + 0x14))(PTR_s_option_0153d200,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,"ArgScript/Vendor",0);
  puStack_c = (undefined4 *)0x1;
  local_4 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar1);
    *puVar1 = &PTR_LAB_01411680;
  }
  puStack_c = (undefined4 *)0xffffffff;
  (**(code **)(*param_1 + 0x14))(PTR_s_vendor_01410f96_2_0153d22c,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetVariables",0);
  puStack_c = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_014116bc;
  }
  (**(code **)(*param_1 + 0x14))(PTR_s_setVariables_0153d1ec,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetOption",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_FUN_014116d4;
  }
  (**(code **)(*param_1 + 0x14))(PTR_s_setOption_0153d21c,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/Alert",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_FUN_014116ec;
  }
  (**(code **)(*param_1 + 0x14))(PTR_s_alert_0153d220,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SetResolution",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_01411704;
  }
  (**(code **)(*param_1 + 0x14))(PTR_s_setResolution_0153d224,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/BoolProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_EA::Audio::Eapd::binbuf_text;
  }
  (**(code **)(*param_1 + 0x14))(PTR_s_boolProp_0153d1f0,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/IntProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_EA::Audio::Eapd::binbuf_text;
  }
  puVar2 = PTR_s_intProp_0153d1f4;
  (**(code **)(*param_1 + 0x14))(PTR_s_intProp_0153d1f4,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/FloatProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_EA::Audio::Eapd::binbuf_text;
  }
  (**(code **)(*param_1 + 0x14))(PTR_s_floatProp_0153d1f8,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/KeyProperty",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_EA::Audio::Eapd::binbuf_text;
  }
  (**(code **)(*param_1 + 0x14))(PTR_s_keyProp_0153d1fc,puVar1);
  ExceptionList = puVar2;
  return;
}




void __cdecl FUN_00aa3040(void *param_1,int param_2,int *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  float *pfVar4;
  float10 fVar5;
  int local_10;
  int iStack_c;
  undefined1 auStack_8 [8];
  
  puVar2 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"loop",&local_10,1,2);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"single",&local_10,0,1);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"sustain",&local_10,1,2);
      if (puVar2 == (undefined4 *)0x0) {
        puVar2 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"hold",&local_10,1,2);
        if (puVar2 == (undefined4 *)0x0) {
          puVar2 = (undefined4 *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"kill",&local_10,1,2);
          if (puVar2 == (undefined4 *)0x0) goto LAB_00aa30e3;
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x8000000;
          *(uint *)(param_2 + 0xc) = *(uint *)(param_2 + 0xc) | 1;
        }
        else {
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x10000000;
        }
      }
      else {
        *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 4;
      }
      fVar5 = (float10)(**(code **)(*param_3 + 0x98))(*puVar2);
      *(float *)(param_2 + 0x7c) = (float)fVar5;
      if (!(1 < local_10)) {
    }
    else if (local_10 < 1) {
      *(undefined4 *)(param_2 + 0x7c) = 0x3c23d70a;
    }
    else {
      fVar5 = (float10)(**(code **)(*param_3 + 0x98))(*puVar2);
      *(float *)(param_2 + 0x7c) = (float)fVar5;
    }
    uVar1 = 1;
  }
  else {
    fVar5 = (float10)(**(code **)(*param_3 + 0x98))(*puVar2);
    *(float *)(param_2 + 0x7c) = (float)fVar5;
    if (local_10 < 2) {
      uVar1 = 0;
    }
    else {
      }
      uVar1 = (**(code **)(*param_3 + 0xa0))(puVar2[1]);
    }
  }
  *(undefined2 *)(param_2 + 0x80) = uVar1;
LAB_00aa30e3:
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"sizeScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x100;
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"areaScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x200;
  }
  uVar3 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"volumeScale");
  if ((char)uVar3 != '\0') {
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x400;
  }
  puVar2 = (undefined4 *)FUN_00838330(param_1,"speedScale",1);
  if (puVar2 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(*param_3 + 0x98))(*puVar2);
    *(float *)(param_2 + 0x84) = (float)fVar5;
  }
  iStack_c = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"delay",&local_10,1,0x7fffffff);
  if (iStack_c != 0) {
    pfVar4 = FUN_00aa2fe0(auStack_8,param_3,&iStack_c);
    *(float *)(param_2 + 0x1c) = *pfVar4;
    *(float *)(param_2 + 0x20) = pfVar4[1];
  }
  iStack_c = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"trigger",&local_10,1,0x7fffffff);
  if (iStack_c != 0) {
    pfVar4 = FUN_00aa2fe0(auStack_8,param_3,&iStack_c);
    *(float *)(param_2 + 0x24) = *pfVar4;
    *(float *)(param_2 + 0x28) = pfVar4[1];
  }
  return;
}

// [PDB] SP::cCreatureView::UpdateSpaceSelectionEffect - see headers/SP/cCreatureView.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureView *; void)
// [PDB] SP::cCreatureView::UpdateSpaceSelectionEffect - see headers/SP/cCreatureView.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureView *; void)
void __cdecl __thiscall SP::cCreatureView::UpdateSpaceSelectionEffect(SP::cCreatureView *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x14,"ArgScript/GroupParticles",0);
  if (puVar1 != (undefined4 *)0x0) {
    SP::cCreatureTimerBar::Init(puVar1);
    puVar1[4] = param_1;
    *puVar1 = &PTR_LAB_01458dd0;
    return puVar1;
  }
  return (undefined4 *)0x0;
}



void __thiscall FUN_00a987c0(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  cSPUIBehaviorWinEventBase::SetMessageWinId(this,(int)this + 0x34);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/LightType",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_01565230,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/LightLife",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_01565234,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/LightColor",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_color_01565238,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/LightStrength",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_strength_0156523c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/LightSize",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_eastl::hashtable_unsigned_int64_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::Swarm::cQuadSet_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_DAT_01565240,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/LightSpotWidth",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_FUN_014588d8;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_spotWidth_01565244,puVar2);
  return;
}



void __cdecl FUN_00f4ac10(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  int *unaff_EDI;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x160,"ArgScript/BrushEffect",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar1);
    *puVar1 = &PTR_LAB_0148dec4;
    puVar1[0xe] = 0xb51bc6;
    FUN_00f49040(puVar1 + 0x10);
    puVar1[0x54] = &_Src_01667bac;
    puVar1[0x55] = &_Src_01667bac;
    puVar1[0x56] = &DAT_01667bad;
  }
  (**(code **)(*param_2 + 0x14))(PTR_s_brush_015b09a4,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x160,"ArgScript/BrushEffect",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar1);
    *puVar1 = &PTR_LAB_0148dec4;
    puVar1[0xe] = 0xb51bc6;
    FUN_00f49040(puVar1 + 0x10);
    puVar1[0x54] = &_Src_01667bac;
    puVar1[0x55] = &_Src_01667bac;
    puVar1[0x56] = &DAT_01667bad;
  }
  (**(code **)(*param_2 + 0x14))(PTR_s_spBrush_015b09a8,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))(PTR_s_brushEffect_015b099c,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))(PTR_s_brush_015b09a4,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))(PTR_s_spBrushEffect_015b09a0,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/GroupBrush",0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_0148dea8;
  }
  (**(code **)(*unaff_EDI + 0x18))(PTR_s_spBrush_015b09a8,puVar1);
  return;
}



void __thiscall FUN_0052ec40(void *this,undefined4 param_1,int param_2)

{
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 *local_4c;
  undefined4 *local_48;
  int local_44;
  int local_40;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bdb2;
  local_10 = ExceptionList;
  if (param_2 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = param_2 + -0xc;
  }
  ExceptionList = &local_10;
  *(int *)((int)this + 0x30) = local_40;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  if (this == (void *)0x0) {
    local_44 = 0;
  }
  else {
    local_44 = (int)this + 0x34;
  }
  cSPUIBehaviorWinEventBase::SetMessageWinId(this,local_44);
  local_48 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintDistributeParticle",0);
  local_8 = 0;
  if (local_48 == (undefined4 *)0x0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_48);
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_purecall_013f2424;
    *local_48 = &PTR_FUN_013f240c;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))(PTR_s_particle_0150cb4c,local_48);
  local_4c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintDistributeParticles",0);
  local_8 = 1;
  if (local_4c == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    FUN_0083c840(local_4c);
    *local_4c = &PTR_purecall_013f23c0;
    *local_4c = &PTR_purecall_013f23c0;
    *local_4c = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::vector_SP::Audio::tItem_eastl::sp_vector_allocator;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))(PTR_s_particleSelect_0150cb50,local_4c);
  local_50 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintDistributeSpacing",0);
  local_8 = 2;
  if (local_50 == (undefined4 *)0x0) {
    local_50 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_50);
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_purecall_013f2424;
    *local_50 = &PTR_FUN_013f2360;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))(PTR_s_spacing_0150cb58,local_50);
  local_54 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintDistributeLimit",0);
  local_8 = 3;
  if (local_54 == (undefined4 *)0x0) {
    local_54 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_54);
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_purecall_013f2424;
    *local_54 = &PTR_FUN_013f2320;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))(PTR_s_limit_0150cb5c,local_54);
  local_58 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintDistributeRegion",0);
  local_8 = 4;
  if (local_58 == (undefined4 *)0x0) {
    local_58 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_58);
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_purecall_013f2424;
    *local_58 = &PTR_eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::Audio::tItem_SP::Audio::tItem;
  }
  local_8 = 0xffffffff;
  (**(code **)(*(int *)this + 0x18))(PTR_s_region_0150cb60,local_58);
  ExceptionList = local_10;
  return;
}




void __thiscall FUN_00f633a0(void *this,undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_2 + -0xc;
  }
  *(int *)((int)this + 0x30) = iVar1;
  SP::cCreatureTimerBar::Init(this,param_1,param_2);
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)((int)this + 0x30);
  cSPUIBehaviorWinEventBase::SetMessageWinId(this,(int)this + 0x34);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/TDDebug",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Quad_V4F_N4F_C4B_T2F_cFastParticlesEffect_cITextureParticleRenderer_char;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_debug_015b0c78,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x34,"ArgScript/TDLevel",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar2);
    *puVar2 = &PTR_LAB_0148f2d4;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_level_015b0c7c,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/TDEffect",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Quad_V4F_N4F_C4B_T2F_cFastParticlesEffect_cITextureParticleRenderer_char;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_effect_015b0c80,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/TDDistance",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Quad_V4F_N4F_C4B_T2F_cFastParticlesEffect_cITextureParticleRenderer_char;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_distance_015b0c84,puVar2);
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/TDFacing",0);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar2);
    *puVar2 = &PTR_anonymous_namespace_::Stream_Quad_V4F_N4F_C4B_T2F_cFastParticlesEffect_cITextureParticleRenderer_char;
  }
  (**(code **)(*(int *)this + 0x18))(PTR_s_facing_015b0c88,puVar2);
  return;
}



void __cdecl FUN_00535720(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_24;
  undefined4 *local_20;
  
  local_20 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintFloodEffect",0);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_20);
    *local_20 = &PTR_purecall_013f1ffc;
    *local_20 = &PTR_purecall_013f1ffc;
    *local_20 = &PTR_eastl::vector_SP::Audio::tItem_eastl::sp_vector_allocator_::DoInsertValue;
  }
  (**(code **)(*param_1 + 0x18))("SPSkinPaintFlood",local_20);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x54,"ArgScript/SPSkinPaintFloodEffectBlock",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    local_24 = FUN_005357e0(puVar1);
  }
  (**(code **)(*param_2 + 0x14))("SPSkinPaintFlood",local_24);
  return;
}




void __cdecl FUN_00a3cce0(int *param_1)

{
  undefined4 *puVar1;
  int *unaff_retaddr;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  puStack_8 = &LAB_01219af4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/MixEventInline",0);
  local_4 = (undefined4 *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_01453920;
  }
  local_4 = (undefined4 *)0xffffffff;
  puVar2 = PTR_s_mixevent_01553c4c;
  (**(code **)(*param_1 + 0x18))(PTR_s_mixevent_01553c4c,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xc,"Swarm",0);
  pvStack_c = (void *)0x1;
  local_4 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_pfnAPC_010829f0_01453908;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*unaff_retaddr + 0x14))("mixevent",puVar1);
  ExceptionList = puVar2;
  return;
}

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

// [PDB] cSPUIRolloverCivRelationship::`scalar deleting destructor' - see headers/cSPUIRolloverCivRelationship.h
// [PDB] authentic signature: thiscall void * (this: cSPUIRolloverCivRelationship *; unsigned int)
// [PDB] cSPUIRolloverCivRelationship::`scalar deleting destructor' - see headers/cSPUIRolloverCivRelationship.h
// [PDB] authentic signature: thiscall void * (this: cSPUIRolloverCivRelationship *; unsigned int)
void cSPUIRolloverCivRelationship::_scalar_deleting_destructor(void)

{
  _DAT_01676454 = FUN_00a3cce0;
  _DAT_0167645c = &LAB_00a3cb20;
  _DAT_01676460 = FUN_00a3cac0;
  _DAT_01676468 = 1;
  _DAT_0167646c = 2;
  return;
}

// [PDB] cSPUIRolloverCivRelationship::Shutdown - see headers/cSPUIRolloverCivRelationship.h
// [PDB] authentic signature: thiscall bool8 (this: cSPUIRolloverCivRelationship *; void)
// [PDB] cSPUIRolloverCivRelationship::Shutdown - see headers/cSPUIRolloverCivRelationship.h
// [PDB] authentic signature: thiscall bool8 (this: cSPUIRolloverCivRelationship *; void)
bool8 __fastcall cSPUIRolloverCivRelationship::Shutdown(cSPUIRolloverCivRelationship *param_1)

{
  FUN_005ca880();
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}



void __cdecl FUN_0052f6b0(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined4 *local_3c;
  undefined4 *local_38;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bdf4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x9c,"ArgScript/SPSkinPaintDistributeEffect",0);
  local_8 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    local_38 = SP::cRockSpeciesInfo::_cRockSpeciesInfo(puVar1);
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_2 + 0x14))(PTR_s_spSkinPaintDistribute_0150cb48,local_38);
  local_3c = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/SPSkinPaintDistributeInline",0);
  local_8 = 1;
  if (local_3c == (undefined4 *)0x0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(local_3c);
    *local_3c = &PTR_purecall_013f1ffc;
    *local_3c = &PTR_purecall_013f1ffc;
    *local_3c = &PTR_FUN_013f2544;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))(PTR_s_spSkinPaintDistribute_0150cb48,local_3c);
  ExceptionList = local_10;
  return;
}




void __cdecl FUN_007d2670(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01215d04;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd8,"ArgScript/GameModelEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = eastl::vector_enum_EA::COM::InterfaceId_eastl::sp_vector_allocator_::DoInsertValue(puVar1);
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_s_gameModel_0153d644;
  (**(code **)(*param_2 + 0x14))(PTR_s_gameModel_0153d644,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/GroupGameModel",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_01411eec;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))(PTR_s_gameModel_0153d644,puVar1);
  ExceptionList = puVar2;
  return;
}




void __cdecl FUN_007e0850(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_012163b4;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x50,"ArgScript/SplitControllerEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar1);
    *puVar1 = &PTR_FUN_01412eec;
    puVar1[0xd] = 0x30aa211;
    puVar1[0xf] = 0;
    puVar1[0xe] = &PTR_FUN_01453938;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bad;
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_s_splitController_01412cc7_1_0153f1e8;
  (**(code **)(*param_2 + 0x14))(PTR_s_splitController_01412cc7_1_0153f1e8,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/GroupSplitController",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_FUN_01412d4c;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))(PTR_s_splitController_01412cc7_1_0153f1e8,puVar1);
  ExceptionList = puVar2;
  return;
}




void __cdecl FUN_007ef120(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01217304;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x140,"ArgScript/VolumeEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar1);
    *puVar1 = &PTR_LAB_01414744;
    puVar1[0xe] = 0x2cf2626;
    FUN_007ee540(puVar1 + 0x10);
    puVar1[0x4c] = &_Src_01667bac;
    puVar1[0x4d] = &_Src_01667bac;
    puVar1[0x4e] = &DAT_01667bad;
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_s_volume_0154038c;
  (**(code **)(*param_2 + 0x14))(PTR_s_volume_0154038c,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/GroupVolume",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_0141472c;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))(PTR_s_volume_0154038c,puVar1);
  ExceptionList = puVar2;
  return;
}




void __cdecl FUN_007e0280(int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121636a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x5c,"ArgScript/SplitModelKernelEffect",0);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = FUN_007dfe80(puVar1);
  }
  local_4 = 0xffffffff;
  (**(code **)(*param_1 + 0x14))(PTR_s_splitter_0153f1ac,puVar2,puVar1);
  ExceptionList = puVar2;
  return;
}




void __cdecl FUN_00a7a8d0(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)SP::cMeshSimplifier::Simplify(0x94,"ArgScript/Path",0);
  if (this != (void *)0x0) {
    puVar1 = SP::sUpdateEyeLookatTarget(this,param_2,param_3,param_4);
    (**(code **)(*param_1 + 0x18))(PTR_DAT_01554af4,puVar1);
    return;
  }
  (**(code **)(*param_1 + 0x18))(PTR_DAT_01554af4,0);
  return;
}

// [PDB] SP::sCellIsFoodForPlayer
// [PDB] authentic signature: near_c bool8 (const SP::cSPCell *)
// [PDB] SP::sCellIsFoodForPlayer
// [PDB] authentic signature: near_c bool8 (const SP::cSPCell *)
void __cdecl __thiscall SP::sCellIsFoodForPlayer(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  while (param_1 != param_2) {
    puVar3 = param_1 + 7;
    puVar1 = param_3 + 7;
    puVar4 = param_1;
    puVar5 = param_3;
    for (iVar2 = 7; param_1 = puVar3, param_3 = puVar1, iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    }
  }
  return;
}

