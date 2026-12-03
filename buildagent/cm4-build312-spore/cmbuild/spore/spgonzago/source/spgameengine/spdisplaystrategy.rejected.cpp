// [PDB] SP::cDisplayStrategy::DrawCenteredText - see headers/SP/cDisplayStrategy.h
// [PDB] authentic signature: near_c void (const wchar_t *, float, float, float)
// [PDB] SP::cDisplayStrategy::DrawCenteredText - see headers/SP/cDisplayStrategy.h
// [PDB] authentic signature: near_c void (const wchar_t *, float, float, float)
void __fastcall __thiscall SP::cDisplayStrategy::DrawCenteredText(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}

// [PDB] SP::cDisplayStrategy::DrawLayer - see headers/SP/cDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cDisplayStrategy *; unsigned int)
// [PDB] SP::cDisplayStrategy::DrawLayer - see headers/SP/cDisplayStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cDisplayStrategy *; unsigned int)
void __thiscall __thiscall SP::cDisplayStrategy::DrawLayer(void *this,void *param_1,uint param_2,byte *param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_e8;
  uint local_e4;
  uint local_e0;
  undefined4 local_b8;
  undefined1 *local_b4;
  void *local_ac;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 *local_a4;
  void *local_a0;
  int local_9c;
  void *local_98;
  void *local_94;
  int local_90;
  void *local_8c;
  undefined1 local_86;
  undefined1 local_85;
  void *local_84;
  int local_80;
  void *local_7c;
  int local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined1 *local_64;
  int local_5c;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  void *local_54;
  int local_50;
  void *local_4c;
  void *local_48;
  int local_44;
  void *local_40;
  undefined1 local_3a;
  undefined1 local_39;
  void *local_38;
  int local_34;
  void *local_30;
  int local_28;
  uint local_24;
  void *local_20;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  uint local_10;
  byte local_9;
  int local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4)) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this;
    if (local_1c == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_1c * 2;
    }
    local_24 = local_e0;
    if (local_1c + param_2 < local_e0) {
      local_e4 = local_e0;
    }
    else {
      local_e4 = local_1c + param_2;
    }
    local_14 = local_e4;
    if (local_e4 == 0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)FUN_0042dee0((int)this + 0xc,local_e4,1,0);
    }
    local_20 = local_e8;
    local_ac = *(void **)this;
    local_a5 = 1;
    iVar2 = (int)param_1 - (int)local_ac;
    pvVar1 = memcpy(local_e8,local_ac,(int)param_1 - (int)local_ac);
    local_b4 = (undefined1 *)((int)pvVar1 + iVar2);
    local_a6 = 1;
    local_a4 = local_b4;
    local_18 = local_b4;
    SP::nRouter::FindBestPositionAroundObstacle(&local_b8,local_b4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined1 *)((int)pvVar1 + (iVar2 - (int)param_1));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_20;
    *(undefined1 **)((int)this + 4) = local_18;
    *(uint *)((int)this + 8) = (int)local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_9 = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1;
    local_8 = *(int *)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) - param_2);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      SP::nRouter::FindBestPositionAroundObstacle(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
      local_5c = local_8 - param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove((void *)(local_8 - (local_5c - (int)param_1)),param_1,local_5c - (int)param_1);
      memset(param_1,(uint)local_9,param_2);
    }
    else {
      local_70 = *(undefined1 **)((int)this + 4);
      local_6c = local_70;
      local_64 = local_70;
      SP::nRouter::FindBestPositionAroundObstacle(&local_68,local_70,param_2 - local_10,&local_9);
      *(uint *)((int)this + 4) = (param_2 - local_10) + *(int *)((int)this + 4);
      local_a0 = *(void **)((int)this + 4);
      local_9c = local_8;
      local_98 = param_1;
      local_80 = local_8;
      local_84 = param_1;
      local_90 = local_8;
      local_8c = param_1;
      local_86 = 1;
      local_85 = 1;
      local_94 = local_a0;
      local_7c = local_a0;
      SP::nRouter::FindBestPositionAroundObstacle(&local_74,param_1,local_8,local_a0);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10;
      memset(param_1,(uint)local_9,local_8 - (int)param_1);
    }
  }
  return;
}

