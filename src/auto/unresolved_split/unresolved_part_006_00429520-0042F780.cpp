void __thiscall FUN_00429520(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < uVar1) {
    FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_0042d2e0(this,param_1 - uVar1,0);
  }
  return;
}


int * __thiscall FUN_00429580(void *this,undefined2 *param_1,undefined2 *param_2)

{
  int iVar1;
  void *_Src;
  uint *local_54;
  uint local_50;
  uint local_28;
  uint local_24;
  undefined2 *local_20;
  void *local_1c;
  int local_18;
  undefined2 *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
    local_c = (int)param_2 - (int)param_1 >> 1;
    local_10 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
    if (local_10 < (uint)(local_8 + local_c)) {
      local_24 = local_8 + local_c;
      if (local_10 < 9) {
        local_50 = 8;
      }
      else {
        local_50 = local_10 * 2;
      }
      local_28 = local_50;
      if (local_50 < local_24) {
        local_54 = &local_24;
      }
      else {
        local_54 = &local_28;
      }
      local_18 = *local_54 + 1;
      local_1c = (void *)SP::cMeshSimplifier::Simplify(local_18 * 2,"Editor",0);
      iVar1 = *(int *)((int)this + 4);
      _Src = *(void **)this;
      local_14 = local_1c;
      memcpy(local_1c,_Src,(iVar1 - (int)_Src >> 1) << 1);
      local_14 = (undefined2 *)((int)local_1c + (iVar1 - (int)_Src >> 1) * 2);
      memcpy(local_14,param_1,((int)param_2 - (int)param_1 >> 1) << 1);
      local_14 = (undefined2 *)((int)local_14 + ((int)param_2 - (int)param_1 >> 1) * 2);
      *local_14 = 0;
      FUN_004237d0(this);
      *(void **)this = local_1c;
      *(undefined2 **)((int)this + 4) = local_14;
      *(void **)((int)this + 8) = (void *)((int)local_1c + local_18 * 2);
    }
    else {
      local_20 = param_1 + 1;
      memcpy((void *)(*(int *)((int)this + 4) + 2),local_20,((int)param_2 - (int)local_20 >> 1) << 1
            );
      *(undefined2 *)(*(int *)((int)this + 4) + local_c * 2) = 0;
      **(undefined2 **)((int)this + 4) = *param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_c * 2;
    }
  }
  return this;
}


void __thiscall FUN_00429760(void *this,uint param_1)

{
  undefined4 uVar1;
  
  if (param_1 < 2) {
    *(undefined **)this = &_Src_01667bac;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    *(int *)((int)this + 8) = *(int *)this + 2;
  }
  else {
    uVar1 = SP::cMeshSimplifier::Simplify(param_1 << 1,"Editor",0);
    *(undefined4 *)this = uVar1;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 2;
  }
  return;
}


short * __cdecl FUN_004297f0(short *param_1,short *param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  short *local_10;
  short *local_c;
  short *local_8;
  
  psVar3 = param_1;
  if ((param_1 != param_2) && (psVar3 = param_1, param_3 != param_4)) {
    if (param_3 + 1 == param_4) {
      psVar3 = FUN_0042d3f0(param_1,param_2,*param_3);
    }
    else {
      psVar3 = param_2;
      if ((int)param_4 - (int)param_3 >> 1 <= (int)param_2 - (int)param_1 >> 1) {
        for (local_8 = param_2 + (1 - ((int)param_4 - (int)param_3 >> 1));
            (local_8 != param_1 &&
            (local_10 = FUN_0042d3f0(param_1,local_8,*param_3), local_10 != local_8));
            local_8 = local_8 + -1) {
          local_c = param_3;
          while( true ) {
            sVar1 = *local_c;
            sVar2 = *local_10;
            local_c = local_c + 1;
            local_10 = local_10 + 1;
            if (sVar2 != sVar1) break;
            if (local_c == param_4) {
              return local_10 + -((int)param_4 - (int)param_3 >> 1);
            }
          }
        }
      }
    }
  }
  return psVar3;
}


void __thiscall FUN_004298f0(void *this,ushort *param_1,uint param_2,undefined2 *param_3)

{
  int iVar1;
  void *local_138;
  uint local_134;
  uint local_130;
  ushort *local_cc;
  ushort *local_8c;
  ushort *local_88;
  ushort *local_84;
  undefined4 local_60 [2];
  uint local_58;
  void *local_54;
  int local_50;
  void *local_4c;
  uint local_48;
  uint local_44;
  ushort local_40 [28];
  ushort *local_8;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x38) < param_2) {
    local_50 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_50 == 0) {
      local_130 = 1;
    }
    else {
      local_130 = local_50 << 1;
    }
    local_58 = local_130;
    if (local_50 + param_2 < local_130) {
      local_134 = local_130;
    }
    else {
      local_134 = local_50 + param_2;
    }
    local_48 = local_134;
    if (local_134 == 0) {
      local_138 = (void *)0x0;
    }
    else {
      local_138 = (void *)FUN_0042dee0((int)this + 0xc,local_134 * 0x38,4,0);
    }
    local_54 = local_138;
    local_4c = FUN_00429ce0(*(undefined2 **)this,param_1,local_138);
    FUN_0042e680(local_4c,param_2,param_3);
    local_4c = FUN_00429ce0(param_1,*(undefined2 **)((int)this + 4),
                            (void *)(param_2 * 0x38 + (int)local_4c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_54;
    *(void **)((int)this + 4) = local_4c;
    *(void **)((int)this + 8) = (void *)(local_48 * 0x38 + (int)local_54);
  }
  else if (param_2 != 0) {
    FUN_0040ce80(local_40,param_3);
    local_44 = (*(int *)((int)this + 4) - (int)param_1) / 0x38;
    local_8 = *(ushort **)((int)this + 4);
    if (param_2 < local_44) {
      FUN_00429d80(local_60,(undefined2 *)(*(int *)((int)this + 4) + param_2 * -0x38),
                   *(undefined2 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x38 + *(int *)((int)this + 4);
      local_88 = local_8;
      local_84 = local_8 + param_2 * -0x1c;
      while (local_84 != param_1) {
        local_84 = local_84 + -0x1c;
        local_88 = local_88 + -0x1c;
        SP::cGamePlantManager::InitForGame(local_88,local_84);
      }
      for (local_8c = param_1; local_8c != param_1 + param_2 * 0x1c; local_8c = local_8c + 0x1c) {
        SP::cGamePlantManager::InitForGame(local_8c,local_40);
      }
    }
    else {
      FUN_0042e680(*(void **)((int)this + 4),param_2 - local_44,local_40);
      *(uint *)((int)this + 4) = (param_2 - local_44) * 0x38 + *(int *)((int)this + 4);
      FUN_0042e510(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_44 * 0x38 + *(int *)((int)this + 4);
      for (local_cc = param_1; local_cc != local_8; local_cc = local_cc + 0x1c) {
        SP::cGamePlantManager::InitForGame(local_cc,local_40);
      }
    }
  }
  return;
}


void * __cdecl FUN_00429ce0(undefined2 *param_1,undefined2 *param_2,void *param_3)

{
  undefined2 *local_54;
  void *local_4c;
  undefined2 *local_48;
  
  local_4c = param_3;
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0x1c) {
    if (local_4c != (void *)0x0) {
      FUN_0040ce80(local_4c,local_48);
    }
    local_4c = (void *)((int)local_4c + 0x38);
  }
  for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 0x1c) {
  }
  return local_4c;
}


void __thiscall FUN_00429e00(void *this,int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *local_f4;
  uint local_f0;
  uint local_ec;
  int *local_54;
  int *local_50;
  undefined4 local_2c;
  undefined4 *local_28;
  uint local_24;
  void *local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  int *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_ec = 1;
    }
    else {
      local_ec = local_1c << 1;
    }
    local_24 = local_ec;
    if (local_1c + param_2 < local_ec) {
      local_f0 = local_ec;
    }
    else {
      local_f0 = local_1c + param_2;
    }
    local_14 = local_f0;
    if (local_f0 == 0) {
      local_f4 = (void *)0x0;
    }
    else {
      local_f4 = (void *)FUN_0042dee0((int)this + 0xc,local_f0 << 2,4,0);
    }
    local_20 = local_f4;
    pvVar3 = *(void **)this;
    pvVar2 = memcpy(local_f4,pvVar3,(int)param_1 - (int)pvVar3);
    local_18 = (int *)((int)pvVar2 + ((int)param_1 - (int)pvVar3 >> 2) * 4);
    FUN_0042e7e0(local_18,param_2,param_3);
    iVar1 = *(int *)((int)this + 4);
    pvVar3 = memcpy(local_18 + param_2,param_1,iVar1 - (int)param_1);
    local_18 = (int *)((int)pvVar3 + (iVar1 - (int)param_1 >> 2) * 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_20;
    *(int **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = (undefined4 *)*param_3;
    if (local_c != (undefined4 *)0x0) {
      LOCK();
      local_c[1] = local_c[1] + 1;
      UNLOCK();
      local_28 = local_c;
    }
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(int **)((int)this + 4);
    if (param_2 < local_10) {
      eastl::vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator_::DoInsertValue(&local_2c,(int *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(int **)((int)this + 4),*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_54 = local_8;
      local_50 = local_8 + -param_2;
      while (local_50 != param_1) {
        local_50 = local_50 + -1;
        local_54 = local_54 + -1;
        FUN_0041d8b0(local_54,*local_50);
      }
      FUN_0042d430(param_1,param_1 + param_2,(int *)&local_c);
    }
    else {
      FUN_0042e7e0(*(int **)((int)this + 4),param_2 - local_10,(int *)&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_00423f50(param_1,local_8,*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      FUN_0042d430(param_1,local_8,(int *)&local_c);
    }
    if (local_c != (undefined4 *)0x0) {
      FUN_00404f90(local_c);
    }
  }
  return;
}


void __thiscall FUN_0042a220(void *this,int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *local_f8;
  uint local_f4;
  uint local_f0;
  int *local_a8;
  int *local_60;
  int *local_54;
  int *local_50;
  undefined4 local_2c;
  undefined4 *local_28;
  uint local_24;
  void *local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  undefined4 *local_c;
  int *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_f0 = 1;
    }
    else {
      local_f0 = local_1c << 1;
    }
    local_24 = local_f0;
    if (local_1c + param_2 < local_f0) {
      local_f4 = local_f0;
    }
    else {
      local_f4 = local_1c + param_2;
    }
    local_14 = local_f4;
    if (local_f4 == 0) {
      local_f8 = (void *)0x0;
    }
    else {
      local_f8 = (void *)FUN_0042dee0((int)this + 0xc,local_f4 << 2,4,0);
    }
    local_20 = local_f8;
    pvVar3 = *(void **)this;
    pvVar2 = memcpy(local_f8,pvVar3,(int)param_1 - (int)pvVar3);
    local_18 = (int *)((int)pvVar2 + ((int)param_1 - (int)pvVar3 >> 2) * 4);
    FUN_0042e910(local_18,param_2,param_3);
    iVar1 = *(int *)((int)this + 4);
    pvVar3 = memcpy(local_18 + param_2,param_1,iVar1 - (int)param_1);
    local_18 = (int *)((int)pvVar3 + (iVar1 - (int)param_1 >> 2) * 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_20;
    *(int **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = (undefined4 *)*param_3;
    if (local_c != (undefined4 *)0x0) {
      local_c[1] = local_c[1] + 1;
      local_28 = local_c;
    }
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(int **)((int)this + 4);
    if (param_2 < local_10) {
      FUN_0042e860(&local_2c,(int *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(int **)((int)this + 4),*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_54 = local_8;
      local_50 = local_8 + -param_2;
      while (local_50 != param_1) {
        local_50 = local_50 + -1;
        local_54 = local_54 + -1;
        FUN_0041cc60(local_54,*local_50);
      }
      for (local_60 = param_1; local_60 != param_1 + param_2; local_60 = local_60 + 1) {
        SP::cFruitManager::BuildFruitGroup(local_60,(int *)&local_c);
      }
    }
    else {
      FUN_0042e910(*(int **)((int)this + 4),param_2 - local_10,(int *)&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_0042d520(param_1,local_8,*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      for (local_a8 = param_1; local_a8 != local_8; local_a8 = local_a8 + 1) {
        SP::cFruitManager::BuildFruitGroup(local_a8,(int *)&local_c);
      }
    }
    if (local_c != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_c);
    }
  }
  return;
}


void * __cdecl FUN_0042a680(undefined2 *param_1,undefined2 *param_2,void *param_3)

{
  undefined2 *local_48;
  void *local_2c;
  undefined2 *local_28;
  
  local_2c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 0x3e) {
    if (local_2c != (void *)0x0) {
      FUN_00422fd0(local_2c,local_28);
    }
    local_2c = (void *)((int)local_2c + 0x7c);
  }
  for (local_48 = param_1; local_48 != param_2; local_48 = local_48 + 0x3e) {
    FUN_0041f2d0((int)local_48);
  }
  return local_2c;
}


void * __cdecl FUN_0042a730(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  void *local_1c;
  undefined4 *local_18;
  
  local_1c = param_3;
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 8) {
    if (local_1c != (void *)0x0) {
      FUN_00423080(local_1c,local_18);
    }
    local_1c = (void *)((int)local_1c + 0x20);
  }
  FUN_0042e9a0((int)param_1,(int)param_2,(int)param_3);
  return local_1c;
}


void __thiscall FUN_0042a7b0(void *this,int param_1,uint param_2)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int *)(param_1 + local_8 * 4);
    while (local_c != 0) {
      iVar1 = *(int *)(local_c + 0x10);
      FUN_0042d560(this,local_c);
      local_c = iVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}


int * __thiscall FUN_0042a820(void *this,int *param_1)

{
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  *(int *)((int)this + 0xc) = param_1[3];
  FUN_004253c0(this);
  return this;
}


void * __thiscall FUN_0042a870(void *this,void *param_1,int param_2)

{
  undefined4 *this_00;
  int *piVar1;
  undefined1 local_14 [16];
  
  this_00 = FUN_00420050(local_14,this);
  piVar1 = FUN_0042d5c0(this_00,param_2);
  FUN_00420050(param_1,piVar1);
  return param_1;
}


void * __thiscall FUN_0042a8b0(void *this,void *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined1 auStack_88 [16];
  void *local_78;
  
  uStack_90 = 0x42a8c7;
  local_78 = this;
  FUN_00420050(auStack_88,this);
  uStack_a0 = 0x42a8d5;
  FUN_00420050(auStack_98,param_3);
  FUN_00420050(auStack_a8,param_2);
  FUN_0042d690(param_1);
  return param_1;
}


void __thiscall FUN_0042a900(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined1 auStack_b8 [8];
  undefined4 uStack_b0;
  undefined1 auStack_a8 [8];
  undefined4 uStack_a0;
  undefined1 auStack_98 [16];
  void *local_88;
  undefined1 local_20 [28];
  
  uStack_a0 = 0x42a920;
  local_88 = this;
  FUN_00420050(auStack_98,this);
  uStack_b0 = 0x42a92e;
  FUN_00420050(auStack_a8,param_2);
  FUN_00420050(auStack_b8,param_1);
  FUN_0042d6e0(local_20);
  return;
}


void __fastcall FUN_0042a950(int param_1)

{
  if (*(int *)(param_1 + 0x18) == *(int *)(param_1 + 0x1c)) {
    FUN_0042d730(param_1);
  }
  else {
    *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + -0x30;
    FUN_00401f20(*(int *)(param_1 + 0x18));
  }
  return;
}


void __thiscall FUN_0042a9b0(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_34 [12];
  
  FUN_004063d0(local_34,param_1);
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_0042d7d0(this,1,0);
  }
  uVar1 = FUN_0042d7a0((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar1;
  FUN_0042d650((void *)((int)this + 8),(undefined4 *)(*(int *)((int)this + 0x14) + -4));
  *(int *)((int)this + 8) = *(int *)((int)this + 0x10) + -0x30;
  if (*(void **)((int)this + 8) != (void *)0x0) {
    FUN_004063d0(*(void **)((int)this + 8),local_34);
  }
  FUN_00401f20((int)local_34);
  return;
}


void __thiscall FUN_0042aa60(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 local_34 [12];
  
  FUN_004063d0(local_34,param_1);
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_0042d7d0(this,1,1);
  }
  uVar1 = FUN_0042d7a0((int)this);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar1;
  if (*(void **)((int)this + 0x18) != (void *)0x0) {
    FUN_004063d0(*(void **)((int)this + 0x18),local_34);
  }
  FUN_0042d650((void *)((int)this + 0x18),(undefined4 *)(*(int *)((int)this + 0x24) + 4));
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  FUN_00401f20((int)local_34);
  return;
}


void __fastcall FUN_0042ab10(int param_1)

{
  FUN_00401f20(*(int *)(param_1 + 8));
  SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(*(int *)(param_1 + 0xc));
  FUN_0042d650((void *)(param_1 + 8),(undefined4 *)(*(int *)(param_1 + 0x14) + 4));
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_1 + 0xc);
  return;
}


void __thiscall FUN_0042ab80(void *this,uint param_1)

{
  undefined4 uVar1;
  uint *local_28;
  uint local_1c;
  int local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  uint local_8;
  
  local_18 = (param_1 >> 2) + 1;
  local_8 = 8;
  local_1c = (param_1 >> 2) + 3;
  if (local_1c < 9) {
    local_28 = &local_8;
  }
  else {
    local_28 = &local_1c;
  }
  *(uint *)((int)this + 4) = *local_28;
  uVar1 = SP::GonzagoDebugUpdate(this,*(int *)((int)this + 4));
  *(undefined4 *)this = uVar1;
  local_10 = (undefined4 *)(*(int *)this + ((uint)(*(int *)((int)this + 4) - local_18) >> 1) * 4);
  local_14 = local_10 + local_18;
  for (local_c = local_10; local_c < local_14; local_c = local_c + 1) {
    uVar1 = FUN_0042d7a0((int)this);
    *local_c = uVar1;
  }
  FUN_0042d650((void *)((int)this + 8),local_10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  FUN_0042d650((void *)((int)this + 0x18),local_14 + -1);
  *(uint *)((int)this + 0x18) = (param_1 % 4) * 0x30 + *(int *)((int)this + 0x1c);
  return;
}


void FUN_0042ac80(int param_1,uint param_2)

{
  int *piVar1;
  int *local_c;
  uint local_8;
  
  for (local_8 = 0; local_8 < param_2; local_8 = local_8 + 1) {
    local_c = *(int **)(param_1 + local_8 * 4);
    while (local_c != (int *)0x0) {
      piVar1 = (int *)local_c[2];
      if (*local_c != 0) {
        FUN_00404f90((undefined4 *)*local_c);
      }
      SP::cMeshSimplifier::Simplify((int)local_c);
      local_c = piVar1;
    }
    *(undefined4 *)(param_1 + local_8 * 4) = 0;
  }
  return;
}


int * __thiscall FUN_0042ad20(void *this,int *param_1)

{
  undefined4 local_48;
  undefined4 local_c;
  int local_8;
  
  local_8 = param_1[1] - *param_1 >> 3;
  if (local_8 == 0) {
    local_48 = 0;
  }
  else {
    local_48 = FUN_0042dee0((int)this + 0xc,local_8 << 3,4,0);
  }
  *(undefined4 *)this = local_48;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + local_8 * 8;
  FUN_0042ec30(&local_c,(undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 *)((int)this + 4) = local_c;
  return this;
}


void * __cdecl FUN_0042adf0(uint *param_1,uint *param_2,void *param_3)

{
  uint *local_68;
  void *local_3c;
  uint *local_38;
  
  local_3c = param_3;
  for (local_38 = param_1; local_38 != param_2; local_38 = local_38 + 6) {
    if (local_3c != (void *)0x0) {
      FUN_0042ad20(local_3c,(int *)local_38);
      *(char *)((int)local_3c + 0x14) = (char)local_38[5];
    }
    local_3c = (void *)((int)local_3c + 0x18);
  }
  for (local_68 = param_1; local_68 != param_2; local_68 = local_68 + 6) {
    FUN_00421190(local_68);
  }
  return local_3c;
}


void __thiscall FUN_0042aeb0(void *this,int *param_1,uint param_2,int *param_3)

{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  void *local_dc;
  uint local_d8;
  uint local_d4;
  int *local_50;
  int *local_4c;
  undefined4 local_28;
  uint local_24;
  void *local_20;
  int local_1c;
  int *local_18;
  uint local_14;
  uint local_10;
  int *local_c;
  int *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_1c == 0) {
      local_d4 = 1;
    }
    else {
      local_d4 = local_1c << 1;
    }
    local_24 = local_d4;
    if (local_1c + param_2 < local_d4) {
      local_d8 = local_d4;
    }
    else {
      local_d8 = local_1c + param_2;
    }
    local_14 = local_d8;
    if (local_d8 == 0) {
      local_dc = (void *)0x0;
    }
    else {
      local_dc = (void *)FUN_0042dee0((int)this + 0xc,local_d8 << 2,4,0);
    }
    local_20 = local_dc;
    pvVar3 = *(void **)this;
    pvVar2 = memcpy(local_dc,pvVar3,(int)param_1 - (int)pvVar3);
    local_18 = (int *)((int)pvVar2 + ((int)param_1 - (int)pvVar3 >> 2) * 4);
    FUN_0042ed50(local_18,param_2,param_3);
    iVar1 = *(int *)((int)this + 4);
    pvVar3 = memcpy(local_18 + param_2,param_1,iVar1 - (int)param_1);
    local_18 = (int *)((int)pvVar3 + (iVar1 - (int)param_1 >> 2) * 4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_20;
    *(int **)((int)this + 4) = local_18;
    *(void **)((int)this + 8) = (void *)((int)local_20 + local_14 * 4);
  }
  else if (param_2 != 0) {
    local_c = (int *)*param_3;
    if (local_c != (int *)0x0) {
      (**(code **)*local_c)();
    }
    local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
    local_8 = *(int **)((int)this + 4);
    if (param_2 < local_10) {
      FUN_004e8ee0(&local_28,(int *)(*(int *)((int)this + 4) + param_2 * -4),
                   *(int **)((int)this + 4),*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      local_50 = local_8;
      local_4c = local_8 + -param_2;
      while (local_4c != param_1) {
        local_4c = local_4c + -1;
        local_50 = local_50 + -1;
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_50,(undefined4 *)*local_4c);
      }
      FUN_0042ece0(param_1,param_1 + param_2,(int *)&local_c);
    }
    else {
      FUN_0042ed50(*(int **)((int)this + 4),param_2 - local_10,(int *)&local_c);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_10) * 4;
      FUN_004e8c80(param_1,local_8,*(int **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
      FUN_0042ece0(param_1,local_8,(int *)&local_c);
    }
    if (local_c != (int *)0x0) {
      (**(code **)(*local_c + 4))();
    }
  }
  return;
}


void __cdecl FUN_0042b2d0(uint *param_1,uint *param_2,int param_3,undefined1 param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *local_2c;
  uint *local_28;
  uint *local_18;
  
  while ((0x1c < ((int)param_2 - (int)param_1) / 0xc && (0 < param_3))) {
    puVar5 = param_2 + -3;
    local_18 = param_1 + (((int)param_2 - (int)param_1) / 0x18) * 3;
    if (*param_1 < *local_18) {
      if ((*puVar5 <= *local_18) && (local_18 = puVar5, *puVar5 <= *param_1)) {
        local_18 = param_1;
      }
    }
    else if (*param_1 < *puVar5) {
      local_18 = param_1;
    }
    else if (*local_18 < *puVar5) {
      local_18 = puVar5;
    }
    uVar1 = *local_18;
    local_2c = param_2;
    local_28 = param_1;
    while( true ) {
      for (; *local_28 < uVar1; local_28 = local_28 + 3) {
      }
      do {
        puVar5 = local_2c;
        local_2c = puVar5 + -3;
      } while (uVar1 < *local_2c);
      if (local_2c <= local_28) break;
      uVar2 = *local_28;
      uVar3 = local_28[1];
      uVar4 = local_28[2];
      *local_28 = *local_2c;
      local_28[1] = puVar5[-2];
      local_28[2] = puVar5[-1];
      *local_2c = uVar2;
      puVar5[-2] = uVar3;
      puVar5[-1] = uVar4;
      local_28 = local_28 + 3;
    }
    param_3 = param_3 + -1;
    FUN_0042b2d0(local_28,param_2,param_3,param_4);
    param_2 = local_28;
  }
  if (param_3 == 0) {
    FUN_0042dd80(param_1,param_2,param_2);
  }
  return;
}


void __cdecl FUN_0042b4e0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 3, local_10 != param_2) {
      uVar1 = *local_10;
      uVar2 = local_c[4];
      uVar3 = local_c[5];
      local_8 = local_10;
      for (; (local_8 != param_1 && (uVar1 < *local_c)); local_c = local_c + -3) {
        *local_8 = *local_c;
        local_8[1] = local_c[1];
        local_8[2] = local_c[2];
        local_8 = local_8 + -3;
      }
      *local_8 = uVar1;
      local_8[1] = uVar2;
      local_8[2] = uVar3;
      local_c = local_10;
    }
  }
  return;
}


undefined4 * __cdecl FUN_0042b5b0(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_2;
  local_c = param_1;
  uVar1 = *param_3;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  return local_c;
}


void __thiscall FUN_0042b600(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_12c;
  uint local_128;
  uint local_124;
  undefined4 *local_c0;
  undefined4 *local_80;
  undefined4 *local_7c;
  undefined4 *local_78;
  undefined4 local_54;
  uint local_50;
  void *local_4c;
  int local_48;
  void *local_44;
  uint local_40;
  uint local_3c;
  undefined4 local_38 [12];
  undefined4 *local_8;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x30) < param_2) {
    local_48 = (*(int *)((int)this + 4) - *(int *)this) / 0x30;
    if (local_48 == 0) {
      local_124 = 1;
    }
    else {
      local_124 = local_48 << 1;
    }
    local_50 = local_124;
    if (local_48 + param_2 < local_124) {
      local_128 = local_124;
    }
    else {
      local_128 = local_48 + param_2;
    }
    local_40 = local_128;
    if (local_128 == 0) {
      local_12c = (void *)0x0;
    }
    else {
      local_12c = (void *)FUN_0042dee0((int)this + 0xc,local_128 * 0x30,4,0);
    }
    local_4c = local_12c;
    local_44 = FUN_0042dff0(*(undefined4 **)this,param_1,local_12c);
    FUN_0042f0a0(local_44,param_2,param_3);
    local_44 = FUN_0042dff0(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x30 + (int)local_44));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_4c;
    *(void **)((int)this + 4) = local_44;
    *(void **)((int)this + 8) = (void *)(local_40 * 0x30 + (int)local_4c);
  }
  else if (param_2 != 0) {
    FUN_0042cbf0(local_38,param_3);
    local_3c = (*(int *)((int)this + 4) - (int)param_1) / 0x30;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_3c) {
      FUN_0042f020(&local_54,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x30),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x30 + *(int *)((int)this + 4);
      local_7c = local_8;
      local_78 = local_8 + param_2 * -0xc;
      while (local_78 != param_1) {
        local_78 = local_78 + -0xc;
        local_7c = local_7c + -0xc;
        puVar2 = local_78;
        puVar3 = local_7c;
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_80 = param_1; local_80 != param_1 + param_2 * 0xc; local_80 = local_80 + 0xc) {
        puVar2 = local_38;
        puVar3 = local_80;
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      FUN_0042f0a0(*(void **)((int)this + 4),param_2 - local_3c,local_38);
      *(uint *)((int)this + 4) = (param_2 - local_3c) * 0x30 + *(int *)((int)this + 4);
      FUN_0042df50(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_3c * 0x30 + *(int *)((int)this + 4);
      for (local_c0 = param_1; local_c0 != local_8; local_c0 = local_c0 + 0xc) {
        puVar2 = local_38;
        puVar3 = local_c0;
        for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}


void __thiscall FUN_0042b9e0(void *this,void *param_1,void *param_2,void *param_3)

{
  void *_Src;
  int iVar1;
  void *local_148;
  uint local_144;
  uint local_140;
  int local_9c;
  void *local_98;
  void *local_94;
  void *local_90;
  void *local_8c;
  void *local_88;
  void *local_84;
  undefined1 local_7e;
  undefined1 local_7d;
  void *local_7c;
  void *local_78;
  void *local_74;
  int local_6c;
  undefined1 local_67;
  undefined1 local_66;
  undefined1 local_65;
  int local_64;
  undefined1 local_5f;
  undefined1 local_5e;
  undefined1 local_5d;
  void *local_5c;
  int local_58;
  void *local_54;
  void *local_50;
  int local_4c;
  void *local_48;
  undefined1 local_42;
  undefined1 local_41;
  void *local_40;
  int local_3c;
  void *local_38;
  int local_30 [2];
  uint local_28;
  void *local_24;
  int local_20;
  void *local_1c;
  uint local_18;
  void *local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
  if (param_2 != param_3) {
    local_8 = (int)param_3 - (int)param_2 >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < local_8) {
      local_20 = *(int *)((int)this + 4) - *(int *)this >> 2;
      if (local_20 == 0) {
        local_140 = 1;
      }
      else {
        local_140 = local_20 << 1;
      }
      local_28 = local_140;
      if (local_20 + local_8 < local_140) {
        local_144 = local_140;
      }
      else {
        local_144 = local_20 + local_8;
      }
      local_18 = local_144;
      if (local_144 == 0) {
        local_148 = (void *)0x0;
      }
      else {
        local_148 = (void *)FUN_0042dee0((int)this + 0xc,local_144 << 2,4,0);
      }
      local_24 = local_148;
      _Src = *(void **)this;
      local_1c = memcpy(local_148,_Src,(int)param_1 - (int)_Src);
      local_1c = (void *)((int)local_1c + ((int)param_1 - (int)_Src >> 2) * 4);
      local_1c = SP::cSPNounDefinitionsWindow::Create(param_2,(int)param_3,local_1c);
      iVar1 = *(int *)((int)this + 4);
      local_1c = memcpy(local_1c,param_1,iVar1 - (int)param_1);
      local_1c = (void *)((int)local_1c + (iVar1 - (int)param_1 >> 2) * 4);
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = local_24;
      *(void **)((int)this + 4) = local_1c;
      *(void **)((int)this + 8) = (void *)((int)local_24 + local_18 * 4);
    }
    else {
      local_10 = *(int *)((int)this + 4) - (int)param_1 >> 2;
      local_c = *(int *)((int)this + 4);
      if (local_8 < local_10) {
        local_5c = *(void **)((int)this + 4);
        local_58 = *(int *)((int)this + 4);
        local_54 = (void *)(*(int *)((int)this + 4) + local_8 * -4);
        local_42 = 1;
        local_41 = 1;
        local_50 = local_5c;
        local_4c = local_58;
        local_48 = local_54;
        local_40 = local_54;
        local_3c = local_58;
        local_38 = local_5c;
        SP::cActionCircle::PackWedgeAutoSize(local_30,local_54,local_58,local_5c);
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_8 * 4;
        local_64 = local_c + local_8 * -4;
        local_5e = 0;
        local_5d = 0;
        local_5f = 1;
        memmove((void *)(local_c + (local_64 - (int)param_1 >> 2) * -4),param_1,
                local_64 - (int)param_1);
        local_66 = 0;
        local_65 = 0;
        local_67 = 1;
        memcpy(param_1,param_2,(int)param_3 - (int)param_2);
      }
      else {
        local_90 = (void *)((int)param_2 + local_10 * 4);
        local_98 = *(void **)((int)this + 4);
        local_94 = param_3;
        local_78 = param_3;
        local_88 = param_3;
        local_7e = 1;
        local_7d = 1;
        local_8c = local_98;
        local_84 = local_90;
        local_7c = local_90;
        local_74 = local_98;
        local_14 = local_90;
        SP::cActionCircle::PackWedgeAutoSize(&local_6c,local_90,(int)param_3,local_98);
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (local_8 - local_10) * 4;
        SP::cActionCircle::PackWedgeAutoSize(&local_9c,param_1,local_c,*(void **)((int)this + 4));
        *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10 * 4;
        memmove((void *)((int)param_1 + ((int)local_14 - (int)param_2 >> 2) * -4 + local_10 * 4),
                param_2,(int)local_14 - (int)param_2);
      }
    }
  }
  return;
}


void __cdecl FUN_0042bee0(uint *param_1,uint *param_2,undefined4 param_3,undefined1 param_4)

{
  uint *local_20;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  uint *local_c;
  int local_8;
  
  local_8 = ((int)param_2 - (int)param_1) / 0xc;
  if (1 < local_8) {
    local_c = (uint *)FUN_0042dee0(param_3,local_8 * 0xc,4,0);
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    FUN_0042f100(local_c,local_c + local_8 * 3,&local_18);
    FUN_0042e090(param_1,param_2,local_c,param_4);
    for (local_20 = local_c; local_20 != local_c + local_8 * 3; local_20 = local_20 + 3) {
    }
    SP::cMeshSimplifier::Simplify((int)local_c);
  }
  return;
}


void __thiscall FUN_0042bfa0(void *this,uint param_1,undefined4 *param_2)

{
  undefined4 local_b4;
  undefined4 *local_b0;
  undefined4 *local_a8;
  undefined4 *local_a4;
  undefined4 *local_a0;
  undefined4 local_9c;
  undefined4 *local_8c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 *local_1c;
  undefined4 *local_18;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    FUN_0042f2e0(&local_1c,param_1,(int)this + 0xc);
    local_34 = local_1c;
    local_28 = local_1c;
    local_30 = local_1c;
    SP::cCombatSimulator::OnTick(&local_2c,local_1c,param_1,param_2);
    local_18 = local_1c + param_1;
    cSPBoundingBox::MakeEmpty(this,(uint *)&local_1c);
    for (local_8c = local_1c; local_8c < local_18; local_8c = local_8c + 1) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)&local_1c);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_a8 = *(undefined4 **)((int)this + 4);
    local_9c = *param_2;
    local_a4 = *(undefined4 **)this;
    for (local_a0 = local_a4; local_a0 != local_a8; local_a0 = local_a0 + 1) {
      *local_a0 = local_9c;
    }
    local_b0 = *(undefined4 **)((int)this + 4);
    SP::cCombatSimulator::OnTick(&local_b4,local_b0,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2)
    ;
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
  }
  else {
    FUN_0042e240(*(undefined4 **)this,param_1,param_2);
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_0042c2a0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar3 = ((int)param_2 - (int)param_1) / 0xc;
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0xc) < uVar3) {
    puVar4 = SP::GonzagoDebugUpdate(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 0xc) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(uint *)((int)this + 4) = uVar3 * 0xc + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0xc) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + ((iVar1 - iVar2) / 0xc) * 3;
        local_68 = local_68 + 3) {
      *local_6c = *local_68;
      local_6c[1] = local_68[1];
      local_6c[2] = local_68[2];
      local_6c = local_6c + 3;
    }
    puVar4 = SP::cNounCOMFactory::RegisterClasses_::_77_::cNounMaker_cSpaceDefenseMissile::MakeNoun(param_1 + ((iVar1 - iVar2) / 0xc) * 3,param_2,
                          *(undefined4 **)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar4;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 3) {
      *local_58 = *local_54;
      local_58[1] = local_54[1];
      local_58[2] = local_54[2];
      local_58 = local_58 + 3;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 3) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}


void __thiscall FUN_0042c500(void *this,ushort *param_1,ushort *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  void *local_6c;
  ushort *local_68;
  void *local_60;
  void *local_58;
  ushort *local_54;
  uint local_40;
  
  uVar3 = ((int)param_2 - (int)param_1) / 0x38;
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < uVar3) {
    pvVar4 = FUN_0042e4b0(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 0x38)
    {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = pvVar4;
    *(uint *)((int)this + 4) = uVar3 * 0x38 + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(void **)this;
    for (local_68 = param_1; local_68 != param_1 + ((iVar1 - iVar2) / 0x38) * 0x1c;
        local_68 = local_68 + 0x1c) {
      SP::cGamePlantManager::InitForGame(local_6c,local_68);
      local_6c = (void *)((int)local_6c + 0x38);
    }
    pvVar4 = FUN_0042e510(param_1 + ((iVar1 - iVar2) / 0x38) * 0x1c,param_2,
                          *(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar4;
  }
  else {
    local_58 = *(void **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 0x1c) {
      SP::cGamePlantManager::InitForGame(local_58,local_54);
      local_58 = (void *)((int)local_58 + 0x38);
    }
    for (local_60 = local_58; local_60 < *(void **)((int)this + 4);
        local_60 = (void *)((int)local_60 + 0x38)) {
    }
    *(void **)((int)this + 4) = local_58;
  }
  return;
}


void __thiscall FUN_0042c750(void *this,void *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 local_68;
  undefined4 local_50;
  
  uVar2 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar2) {
    pvVar3 = FUN_0042e5b0(this,uVar2,param_1,param_2);
    for (local_50 = *(uint *)this; local_50 < *(uint *)((int)this + 4); local_50 = local_50 + 4) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = pvVar3;
    *(uint *)((int)this + 4) = *(int *)this + uVar2 * 4;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar2) {
    pvVar3 = (void *)((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4);
    memcpy(*(void **)this,param_1,(int)pvVar3 - (int)param_1);
    pvVar3 = SP::cSPNounDefinitionsWindow::Create(pvVar3,param_2,*(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar3;
  }
  else {
    pvVar3 = memcpy(*(void **)this,param_1,param_2 - (int)param_1);
    pvVar3 = (void *)((int)pvVar3 + (param_2 - (int)param_1 >> 2) * 4);
    for (local_68 = pvVar3; local_68 < *(void **)((int)this + 4);
        local_68 = (void *)((int)local_68 + 4)) {
    }
    *(void **)((int)this + 4) = pvVar3;
  }
  return;
}


void __thiscall FUN_0042c950(void *this,int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int *local_84;
  int *local_4c;
  
  uVar3 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
    piVar4 = FUN_00423ef0(this,uVar3,param_1,param_2);
    piVar5 = *(int **)((int)this + 4);
    for (local_4c = *(int **)this; local_4c < piVar5; local_4c = local_4c + 1) {
      if (*local_4c != 0) {
        FUN_00404f90((undefined4 *)*local_4c);
      }
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(int **)this = piVar4;
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    FUN_0042d4a0(param_1,param_1 + (iVar1 - iVar2 >> 2),*(int **)this);
    piVar5 = FUN_00423f50(param_1 + (iVar1 - iVar2 >> 2),param_2,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar5;
  }
  else {
    piVar4 = FUN_0042d4a0(param_1,param_2,*(int **)this);
    piVar5 = *(int **)((int)this + 4);
    for (local_84 = piVar4; local_84 < piVar5; local_84 = local_84 + 1) {
      if (*local_84 != 0) {
        FUN_00404f90((undefined4 *)*local_84);
      }
    }
    *(int **)((int)this + 4) = piVar4;
  }
  return;
}


void * __thiscall FUN_0042cba0(void *this,undefined4 *param_1)

{
  FUN_00401b80(this,param_1);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  FUN_0042ccb0((void *)((int)this + 0x14),param_1 + 5);
  FUN_0042cf80((void *)((int)this + 0x44),param_1 + 0x11);
  return this;
}


undefined4 * __thiscall FUN_0042cbf0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  return this;
}


int * __thiscall FUN_0042ccb0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x18;
  FUN_0042cd50(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return this;
}


void __thiscall FUN_0042cd50(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *local_6c;
  undefined4 *local_68;
  undefined4 *local_60;
  undefined4 *local_58;
  undefined4 *local_54;
  uint local_40;
  
  uVar3 = (int)param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
    puVar4 = FUN_0042e350(this,uVar3,param_1,param_2);
    for (local_40 = *(uint *)this; local_40 < *(uint *)((int)this + 4); local_40 = local_40 + 4) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)this;
    local_6c = *(undefined4 **)this;
    for (local_68 = param_1; local_68 != param_1 + (iVar1 - iVar2 >> 2); local_68 = local_68 + 1) {
      *local_6c = *local_68;
      local_6c = local_6c + 1;
    }
    puVar4 = SP::cActionCircle::PackHexes(param_1 + (iVar1 - iVar2 >> 2),param_2,*(undefined4 **)((int)this + 4));
    *(undefined4 **)((int)this + 4) = puVar4;
  }
  else {
    local_58 = *(undefined4 **)this;
    for (local_54 = param_1; local_54 != param_2; local_54 = local_54 + 1) {
      *local_58 = *local_54;
      local_58 = local_58 + 1;
    }
    for (local_60 = local_58; local_60 < *(undefined4 **)((int)this + 4); local_60 = local_60 + 1) {
    }
    *(undefined4 **)((int)this + 4) = local_58;
  }
  return;
}


int * __thiscall FUN_0042cf80(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(int *)((int)this + 0x10) = (int)this + 0x18;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x30;
  FUN_0042d020(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  return this;
}


void __thiscall FUN_0042d020(void *this,undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *local_88;
  undefined4 *local_84;
  void *local_6c;
  void *local_60;
  undefined4 *local_5c;
  uint local_44;
  
  uVar4 = (int)param_2 - (int)param_1 >> 4;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < uVar4) {
    pvVar5 = FUN_0042e3b0(this,uVar4,param_1,param_2);
    uVar1 = *(uint *)((int)this + 4);
    for (local_44 = *(uint *)this; local_44 < uVar1; local_44 = local_44 + 0x10) {
      if (*(int *)(local_44 + 0xc) != 0) {
        (**(code **)(**(int **)(local_44 + 0xc) + 4))();
      }
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = pvVar5;
    *(uint *)((int)this + 4) = uVar4 * 0x10 + *(int *)this;
    *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 4);
  }
  else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < uVar4) {
    iVar2 = *(int *)((int)this + 4);
    iVar3 = *(int *)this;
    local_88 = *(void **)this;
    for (local_84 = param_1; local_84 != param_1 + (iVar2 - iVar3 >> 4) * 4; local_84 = local_84 + 4
        ) {
      FUN_00424f70(local_88,local_84);
      local_88 = (void *)((int)local_88 + 0x10);
    }
    pvVar5 = FUN_0042e410(param_1 + (iVar2 - iVar3 >> 4) * 4,param_2,*(void **)((int)this + 4));
    *(void **)((int)this + 4) = pvVar5;
  }
  else {
    local_60 = *(void **)this;
    for (local_5c = param_1; local_5c != param_2; local_5c = local_5c + 4) {
      FUN_00424f70(local_60,local_5c);
      local_60 = (void *)((int)local_60 + 0x10);
    }
    pvVar5 = *(void **)((int)this + 4);
    for (local_6c = local_60; local_6c < pvVar5; local_6c = (void *)((int)local_6c + 0x10)) {
      if (*(int *)((int)local_6c + 0xcU) != 0) {
        (**(code **)(**(int **)((int)local_6c + 0xcU) + 4))();
      }
    }
    *(void **)((int)this + 4) = local_60;
  }
  return;
}


int * __thiscall FUN_0042d2e0(void *this,int param_1,undefined2 param_2)

{
  undefined2 *puVar1;
  uint *local_34;
  uint local_30;
  undefined2 *local_20;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  local_c = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
  if (local_c < (uint)(local_8 + param_1)) {
    local_10 = local_8 + param_1;
    if (local_c < 9) {
      local_30 = 8;
    }
    else {
      local_30 = local_c * 2;
    }
    local_14 = local_30;
    if (local_30 < local_10) {
      local_34 = &local_10;
    }
    else {
      local_34 = &local_14;
    }
    FUN_0042e610(this,*local_34);
  }
  if (param_1 != 0) {
    local_20 = (undefined2 *)(*(int *)((int)this + 4) + 2);
    puVar1 = local_20 + param_1 + -1;
    for (; local_20 < puVar1; local_20 = local_20 + 1) {
      *local_20 = param_2;
    }
    **(undefined2 **)((int)this + 4) = param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1 * 2;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}


short * __cdecl FUN_0042d3f0(short *param_1,short *param_2,short param_3)

{
  short *local_8;
  
  local_8 = param_2;
  do {
    local_8 = local_8 + -1;
    if (local_8 < param_1) {
      return param_2;
    }
  } while (*local_8 != param_3);
  return local_8;
}


void __cdecl FUN_0042d430(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *local_1c;
  
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 1) {
    iVar1 = *param_3;
    if (iVar1 != *local_1c) {
      puVar2 = (undefined4 *)*local_1c;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      *local_1c = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00404f90(puVar2);
      }
    }
  }
  return;
}


int * __cdecl FUN_0042d4a0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *local_24;
  int *local_20;
  
  local_24 = param_3;
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 1) {
    iVar1 = *local_20;
    if (iVar1 != *local_24) {
      puVar2 = (undefined4 *)*local_24;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      *local_24 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00404f90(puVar2);
      }
    }
    local_24 = local_24 + 1;
  }
  return local_24;
}


undefined4 __cdecl FUN_0042d520(int *param_1,int *param_2,int *param_3)

{
  undefined4 local_8;
  
  FUN_0042e860(&local_8,param_1,param_2,param_3);
  return local_8;
}


void __thiscall FUN_0042d560(void *this,int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    (**(code **)(**(int **)(param_1 + 8) + 4))(this);
  }
  SP::cMeshSimplifier::Simplify(param_1);
  return;
}


int * __thiscall FUN_0042d5c0(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = (*(int *)this - *(int *)((int)this + 4)) / 0x30 + param_1;
  if (uVar1 < 4) {
    *(int *)this = param_1 * 0x30 + *(int *)this;
  }
  else {
    iVar2 = ((int)(uVar1 + 0x1000000 + ((int)(uVar1 + 0x1000000) >> 0x1f & 3U)) >> 2) + -0x400000;
    FUN_0042d650(this,(undefined4 *)(*(int *)((int)this + 0xc) + iVar2 * 4));
    *(uint *)this = (uVar1 + iVar2 * -4) * 0x30 + *(int *)((int)this + 4);
  }
  return this;
}


void __thiscall FUN_0042d650(void *this,undefined4 *param_1)

{
  *(undefined4 **)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 4) = *param_1;
  *(int *)((int)this + 8) = *(int *)((int)this + 4) + 0xc0;
  return;
}


void * __cdecl FUN_0042d690(void *param_1)

{
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined1 auStack_78 [114];
  undefined1 local_6;
  undefined1 local_5;
  
  local_6 = 0;
  local_5 = 0;
  uStack_80 = 0x42d6ac;
  FUN_00420050(auStack_78,(undefined4 *)&stack0x00000028);
  uStack_90 = 0x42d6ba;
  FUN_00420050(auStack_88,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_98,(undefined4 *)&stack0x00000008);
  FUN_0042ea00(param_1);
  return param_1;
}


void * __cdecl FUN_0042d6e0(void *param_1)

{
  undefined1 auStack_98 [8];
  undefined4 uStack_90;
  undefined1 auStack_88 [8];
  undefined4 uStack_80;
  undefined1 auStack_78 [114];
  undefined1 local_6;
  undefined1 local_5;
  
  local_6 = 0;
  local_5 = 0;
  uStack_80 = 0x42d6fc;
  FUN_00420050(auStack_78,(undefined4 *)&stack0x00000028);
  uStack_90 = 0x42d70a;
  FUN_00420050(auStack_88,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_98,(undefined4 *)&stack0x00000008);
  FUN_0042ea50(param_1);
  return param_1;
}


void __fastcall FUN_0042d730(int param_1)

{
  SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(*(int *)(param_1 + 0x1c));
  FUN_0042d650((void *)(param_1 + 0x18),(undefined4 *)(*(int *)(param_1 + 0x24) + -4));
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x20) + -0x30;
  FUN_00401f20(*(int *)(param_1 + 0x18));
  return;
}


void __fastcall FUN_0042d7a0(int param_1)

{
  FUN_0042dee0(param_1 + 0x28,0xc0,4,0);
  return;
}


void __thiscall FUN_0042d7d0(void *this,uint param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint *local_28;
  undefined4 *local_c;
  
  iVar2 = *(int *)((int)this + 0x24) - *(int *)((int)this + 0x14) >> 2;
  iVar3 = iVar2 + 1;
  iVar1 = iVar3 + param_1;
  if ((uint)(iVar1 * 2) < *(uint *)((int)this + 4)) {
    local_c = (undefined4 *)
              (*(int *)this + ((uint)(*(int *)((int)this + 4) - iVar1) >> 1) * 4 +
              (~-(uint)(param_2 != 0) & param_1) * 4);
    if (local_c < *(undefined4 **)((int)this + 0x14)) {
      memcpy(local_c,*(void **)((int)this + 0x14),
             (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
    else {
      memmove(local_c + (iVar3 - ((*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14) >> 2
                                 )),*(void **)((int)this + 0x14),
              (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
  }
  else {
    local_28 = (uint *)((int)this + 4);
    if (*local_28 < param_1) {
      local_28 = &param_1;
    }
    iVar1 = *(int *)((int)this + 4) + 2 + *local_28;
    iVar3 = SP::GonzagoDebugUpdate(this,iVar1);
    local_c = (undefined4 *)
              (iVar3 + (*(int *)((int)this + 0x14) - *(int *)this >> 2) * 4 +
              (~-(uint)(param_2 != 0) & param_1) * 4);
    if (*(int *)this != 0) {
      memcpy(local_c,*(void **)((int)this + 0x14),
             (*(int *)((int)this + 0x24) + 4) - *(int *)((int)this + 0x14));
    }
    SP::cGameInputManagerStateMachineBuilder::_scalar_deleting_destructor(*(int *)this);
    *(int *)this = iVar3;
    *(int *)((int)this + 4) = iVar1;
  }
  FUN_0042d650((void *)((int)this + 8),local_c);
  FUN_0042d650((void *)((int)this + 0x18),local_c + iVar2);
  return;
}


uint * __thiscall FUN_0042d990(void *this,uint *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  void *local_fc;
  void *local_dc;
  undefined4 *local_d8;
  void *local_7c;
  undefined4 *local_78;
  uint local_48;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar5) {
      puVar6 = FUN_0042eba0(this,uVar5,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      uVar1 = *(uint *)((int)this + 4);
      for (local_48 = *(uint *)this; local_48 < uVar1; local_48 = local_48 + 8) {
        if (*(int *)(local_48 + 4) != 0) {
          FUN_00404f90(*(undefined4 **)(local_48 + 4));
        }
      }
      if (*(int *)this != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)this);
      }
      *(undefined4 **)this = puVar6;
      *(uint *)((int)this + 8) = *(int *)this + uVar5 * 8;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar5) {
      local_7c = *(void **)this;
      iVar2 = *(int *)((int)this + 4);
      iVar3 = *(int *)this;
      uVar1 = *param_1;
      for (local_78 = (undefined4 *)*param_1;
          local_78 != (undefined4 *)(uVar1 + (iVar2 - iVar3 >> 3) * 8); local_78 = local_78 + 2) {
        FUN_0042f8b0(local_7c,local_78);
        local_7c = (void *)((int)local_7c + 8);
      }
      FUN_0042dcc0((undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_dc = *(void **)this;
      puVar6 = (undefined4 *)param_1[1];
      for (local_d8 = (undefined4 *)*param_1; local_d8 != puVar6; local_d8 = local_d8 + 2) {
        FUN_0042f8b0(local_dc,local_d8);
        local_dc = (void *)((int)local_dc + 8);
      }
      pvVar4 = *(void **)((int)this + 4);
      for (local_fc = local_dc; local_fc < pvVar4; local_fc = (void *)((int)local_fc + 8)) {
        if (*(int *)((int)local_fc + 4U) != 0) {
          FUN_00404f90(*(undefined4 **)((int)local_fc + 4U));
        }
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 8;
  }
  return this;
}


undefined4 __cdecl FUN_0042dcc0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_8;
  
  FUN_0042ec30(&local_8,param_1,param_2,param_3);
  return local_8;
}


int * __cdecl FUN_0042dd00(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  int local_8;
  
  iVar1 = param_2 - (int)param_1 >> 3;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 2] < *param_3) {
      param_1 = param_1 + iVar1 * 2 + 2;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}


void __cdecl FUN_0042dd80(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *local_24;
  uint *local_8;
  
  FUN_0042edd0((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 3) {
    if (*local_8 < *param_1) {
      uVar1 = *local_8;
      uVar2 = local_8[1];
      uVar3 = local_8[2];
      *local_8 = *param_1;
      local_8[1] = param_1[1];
      local_8[2] = param_1[2];
      FUN_0042ee60((int)param_1,0,((int)param_2 - (int)param_1) / 0xc,0,uVar1,uVar2,uVar3);
    }
  }
  for (local_24 = param_2; 1 < ((int)local_24 - (int)param_1) / 0xc; local_24 = local_24 + -3) {
    uVar1 = local_24[-3];
    uVar2 = local_24[-2];
    uVar3 = local_24[-1];
    local_24[-3] = *param_1;
    local_24[-2] = param_1[1];
    local_24[-1] = param_1[2];
    FUN_0042ee60((int)param_1,0,((int)local_24 - (int)param_1) / 0xc + -1,0,uVar1,uVar2,uVar3);
  }
  return;
}


undefined4 __cdecl FUN_0042dee0(undefined4 param_1,uint param_2,uint param_3,uint param_4)

{
  undefined4 uVar1;
  
  if (param_3 < 9) {
    uVar1 = SP::cMeshSimplifier::Simplify(param_2,"Editor",0);
  }
  else {
    uVar1 = SP::cMeshSimplifier::Simplify(param_2,param_3,param_4,"Editor",0);
  }
  return uVar1;
}


void * __cdecl FUN_0042df50(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_3c;
  void *local_1c;
  
  local_1c = param_3;
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 0xc) {
    if (local_1c != (void *)0x0) {
      FUN_0042cbf0(local_1c,local_3c);
    }
    local_1c = (void *)((int)local_1c + 0x30);
  }
  return local_1c;
}


void * __cdecl FUN_0042dff0(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_30;
  void *local_28;
  undefined4 *local_24;
  
  local_28 = param_3;
  for (local_24 = param_1; local_24 != param_2; local_24 = local_24 + 0xc) {
    if (local_28 != (void *)0x0) {
      FUN_0042cbf0(local_28,local_24);
    }
    local_28 = (void *)((int)local_28 + 0x30);
  }
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 0xc) {
  }
  return local_28;
}


void __cdecl FUN_0042e090(uint *param_1,uint *param_2,uint *param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  
  iVar1 = ((int)param_2 - (int)param_1) / 0xc;
  if (1 < iVar1) {
    iVar2 = iVar1 / 2;
    puVar5 = param_1 + iVar2 * 3;
    if (iVar2 < 2) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    else {
      puVar3 = param_1 + (iVar2 / 2) * 3;
      FUN_0042e090(param_1,puVar3,param_3,param_4);
      FUN_0042e090(puVar3,puVar5,param_3 + (iVar2 / 2) * 3,param_4);
      FUN_0042f160(param_1,puVar3,puVar3,puVar5,param_3);
    }
    if (iVar1 - iVar2 < 2) {
      puVar3 = param_3 + iVar2 * 3;
      *puVar3 = *puVar5;
      puVar3[1] = puVar5[1];
      puVar3[2] = puVar5[2];
    }
    else {
      iVar4 = (iVar2 + iVar1) / 2;
      puVar3 = param_1 + iVar4 * 3;
      FUN_0042e090(puVar5,puVar3,param_3 + iVar2 * 3,param_4);
      FUN_0042e090(puVar3,param_2,param_3 + iVar4 * 3,param_4);
      FUN_0042f160(puVar5,puVar3,puVar3,param_2,param_3 + iVar2 * 3);
    }
    FUN_0042f160(param_3,param_3 + iVar2 * 3,param_3 + iVar2 * 3,param_3 + iVar1 * 3,param_1);
  }
  return;
}


undefined4 * __cdecl FUN_0042e240(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int local_10;
  undefined4 *local_c;
  
  local_10 = param_2;
  local_c = param_1;
  uVar1 = *param_3;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  return local_c;
}


int __thiscall FUN_0042e290(void *this,undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0042dee0((int)this + 0x18,0x1c,4,0);
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    *(undefined4 *)(iVar1 + 0x14) = param_1[1];
    *(undefined4 *)(iVar1 + 0x18) = param_1[2];
  }
  return iVar1;
}


void * __thiscall FUN_0042e2f0(void *this,void *param_1,void *param_2)

{
  if (param_1 != param_2) {
    memmove(param_1,param_2,(*(int *)((int)this + 4) - (int)param_2 >> 1) * 2 + 2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 1) * -2;
  }
  return param_1;
}


undefined4 * __thiscall FUN_0042e350(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 2,2,0);
  }
  SP::cActionCircle::PackHexes(param_2,param_3,local_3c);
  return local_3c;
}


void * __thiscall FUN_0042e3b0(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_44;
  
  if (param_1 == 0) {
    local_44 = (void *)0x0;
  }
  else {
    local_44 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  FUN_0042e410(param_2,param_3,local_44);
  return local_44;
}


void * __cdecl FUN_0042e410(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_30;
  void *local_1c;
  
  local_1c = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 4) {
    if (local_1c != (void *)0x0) {
      FUN_00401b80(local_1c,local_30);
    }
    local_1c = (void *)((int)local_1c + 0x10);
  }
  return local_1c;
}


void * __thiscall FUN_0042e4b0(void *this,int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 local_74;
  
  if (param_1 == 0) {
    local_74 = (void *)0x0;
  }
  else {
    local_74 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x38,4,0);
  }
  FUN_0042e510(param_2,param_3,local_74);
  return local_74;
}


void * __cdecl FUN_0042e510(undefined2 *param_1,undefined2 *param_2,void *param_3)

{
  undefined2 *local_64;
  void *local_1c;
  
  local_1c = param_3;
  for (local_64 = param_1; local_64 != param_2; local_64 = local_64 + 0x1c) {
    if (local_1c != (void *)0x0) {
      FUN_0040ce80(local_1c,local_64);
    }
    local_1c = (void *)((int)local_1c + 0x38);
  }
  return local_1c;
}


void * __thiscall FUN_0042e5b0(void *this,int param_1,void *param_2,int param_3)

{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  SP::cSPNounDefinitionsWindow::Create(param_2,param_3,local_54);
  return local_54;
}


void __thiscall FUN_0042e610(void *this,uint param_1)

{
  uint *local_50;
  uint local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < local_8) {
    local_50 = &local_8;
  }
  else {
    local_50 = &param_1;
  }
  param_1 = *local_50 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 1) < param_1) {
    FUN_0042f360(this,param_1);
  }
  return;
}


void __cdecl FUN_0042e680(void *param_1,int param_2,undefined2 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0040ce80(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  return;
}


int * __cdecl FUN_0042e6e0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *local_20;
  int *local_1c;
  
  local_20 = param_3;
  local_1c = param_2;
  while (local_1c != param_1) {
    local_1c = local_1c + -1;
    local_20 = local_20 + -1;
    iVar1 = *local_1c;
    if (iVar1 != *local_20) {
      puVar2 = (undefined4 *)*local_20;
      if (iVar1 != 0) {
        *(int *)(iVar1 + 0x40) = *(int *)(iVar1 + 0x40) + 1;
      }
      *local_20 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
  }
  return local_20;
}


int * __cdecl FUN_0042e760(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int *local_24;
  int *local_20;
  
  local_24 = param_3;
  local_20 = param_2;
  while (local_20 != param_1) {
    local_20 = local_20 + -1;
    local_24 = local_24 + -1;
    iVar1 = *local_20;
    if (iVar1 != *local_24) {
      puVar2 = (undefined4 *)*local_24;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
        UNLOCK();
      }
      *local_24 = iVar1;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_00404f90(puVar2);
      }
    }
  }
  return local_24;
}


int * __cdecl FUN_0042e7e0(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 == (int *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      *local_8 = *param_3;
      param_1 = param_3;
      if (*local_8 != 0) {
        piVar1 = (int *)(*local_8 + 4);
        LOCK();
        param_1 = (int *)*piVar1;
        *piVar1 = *piVar1 + 1;
        UNLOCK();
      }
    }
    local_8 = local_8 + 1;
  }
  return param_1;
}


undefined4 * __cdecl FUN_0042e860(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      *(int *)(*local_8 + 4) = *(int *)(*local_8 + 4) + 1;
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_0042e910(int *param_1,int param_2,int *param_3)

{
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_3, *local_8 != 0)) {
      *(int *)(*local_8 + 4) = *(int *)(*local_8 + 4) + 1;
    }
    local_8 = local_8 + 1;
  }
  return;
}


int __cdecl FUN_0042e9a0(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 0x20) {
    if (*(int *)(param_1 + 0x1c) != 0) {
      (**(code **)(**(int **)(param_1 + 0x1c) + 4))();
    }
    param_3 = param_3 + 0x20;
  }
  return param_3;
}


void * __cdecl FUN_0042ea00(void *param_1)

{
  undefined1 auStack_94 [8];
  undefined4 uStack_8c;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined1 auStack_74 [112];
  
  uStack_7c = 0x42ea14;
  FUN_00420050(auStack_74,(undefined4 *)&stack0x00000028);
  uStack_8c = 0x42ea22;
  FUN_00420050(auStack_84,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_94,(undefined4 *)&stack0x00000008);
  FUN_0042f490(param_1);
  return param_1;
}


void * __cdecl FUN_0042ea50(void *param_1)

{
  undefined1 auStack_94 [8];
  undefined4 uStack_8c;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined1 auStack_74 [112];
  
  uStack_7c = 0x42ea64;
  FUN_00420050(auStack_74,(undefined4 *)&stack0x00000028);
  uStack_8c = 0x42ea72;
  FUN_00420050(auStack_84,(undefined4 *)&stack0x00000018);
  FUN_00420050(auStack_94,(undefined4 *)&stack0x00000008);
  FUN_0042f4e0(param_1);
  return param_1;
}


int * __cdecl FUN_0042eaa0(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *local_18;
  int *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 1) {
    iVar1 = *local_14;
    if (iVar1 != *local_18) {
      iVar2 = *local_18;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
      *local_18 = iVar1;
      if (iVar2 != 0) {
        FUN_00402420(iVar2);
      }
    }
    local_18 = local_18 + 1;
  }
  return local_18;
}


int * __cdecl FUN_0042eb20(int *param_1,int *param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int *local_18;
  int *local_14;
  
  local_18 = param_3;
  local_14 = param_2;
  while (local_14 != param_1) {
    local_14 = local_14 + -1;
    local_18 = local_18 + -1;
    iVar1 = *local_14;
    if (iVar1 != *local_18) {
      iVar2 = *local_18;
      if (iVar1 != 0) {
        LOCK();
        *(int *)(iVar1 + 8) = *(int *)(iVar1 + 8) + 1;
        UNLOCK();
      }
      *local_18 = iVar1;
      if (iVar2 != 0) {
        FUN_00402420(iVar2);
      }
    }
  }
  return local_18;
}


undefined4 * __thiscall FUN_0042eba0(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_48;
  undefined4 local_c;
  undefined4 *local_8;
  
  if (param_1 == 0) {
    local_48 = (undefined4 *)0x0;
  }
  else {
    local_48 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  local_8 = local_48;
  FUN_0042ec30(&local_c,param_2,param_3,local_48);
  return local_8;
}


void __cdecl FUN_0042ece0(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_3;
    if (puVar1 != (undefined4 *)*param_1) {
      piVar2 = (int *)*param_1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      *param_1 = (int)puVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  return;
}


void __cdecl FUN_0042ed50(int *param_1,int param_2,int *param_3)

{
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_3, *local_8 != 0)) {
      (*(code *)**(undefined4 **)*local_8)();
    }
    local_8 = local_8 + 1;
  }
  return;
}


void __cdecl FUN_0042edd0(int param_1,int param_2)

{
  int iVar1;
  uint *puVar2;
  int local_c;
  
  iVar1 = (param_2 - param_1) / 0xc;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      puVar2 = (uint *)(local_c * 0xc + param_1);
      FUN_0042ee60(param_1,local_c,iVar1,local_c,*puVar2,puVar2[1],puVar2[2]);
    } while (local_c != 0);
  }
  return;
}


void __cdecl FUN_0042f0a0(void *param_1,int param_2,undefined4 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0042cbf0(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x30);
  }
  return;
}


void __cdecl FUN_0042f100(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_8;
  
  for (local_8 = param_1; local_8 != param_2; local_8 = local_8 + 3) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_3;
      local_8[1] = param_3[1];
      local_8[2] = param_3[2];
    }
  }
  return;
}


uint * __cdecl FUN_0042f160(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint *local_1c;
  uint *local_18;
  uint *local_10;
  uint *local_c;
  
  while ((param_1 != param_2 && (param_3 != param_4))) {
    if (*param_3 < *param_1) {
      *param_5 = *param_3;
      param_5[1] = param_3[1];
      param_5[2] = param_3[2];
      param_3 = param_3 + 3;
    }
    else {
      *param_5 = *param_1;
      param_5[1] = param_1[1];
      param_5[2] = param_1[2];
      param_1 = param_1 + 3;
    }
    param_5 = param_5 + 3;
  }
  local_10 = param_5;
  for (local_c = param_1; local_c != param_2; local_c = local_c + 3) {
    *local_10 = *local_c;
    local_10[1] = local_c[1];
    local_10[2] = local_c[2];
    local_10 = local_10 + 3;
  }
  local_1c = local_10;
  for (local_18 = param_3; local_18 != param_4; local_18 = local_18 + 3) {
    *local_1c = *local_18;
    local_1c[1] = local_18[1];
    local_1c[2] = local_18[2];
    local_1c = local_1c + 3;
  }
  return local_1c;
}


undefined4 * __thiscall FUN_0042f280(void *this,int *param_1)

{
  void *pvVar1;
  
  FUN_0042f2e0(this,param_1[1] - *param_1 >> 2,(int)(param_1 + 3));
  pvVar1 = SP::cSPNounDefinitionsWindow::Create((void *)*param_1,param_1[1],*(void **)this);
  *(void **)((int)this + 4) = pvVar1;
  return this;
}


int * __thiscall FUN_0042f2e0(void *this,int param_1,int param_2)

{
  undefined4 local_10;
  
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_2 + 4);
  if (param_1 == 0) {
    local_10 = 0;
  }
  else {
    local_10 = FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  *(undefined4 *)this = local_10;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + param_1 * 4;
  return this;
}


void __thiscall FUN_0042f360(void *this,uint param_1)

{
  undefined2 *puVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  void *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this >> 1))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
      FUN_00429520(this,param_1);
    }
    local_14 = (void *)0x0;
    local_10 = 0;
    local_c = 0;
    FUN_00423820(&local_14,*(void **)this,*(int *)((int)this + 4));
    FUN_0042f620(this,&local_14);
    FUN_004237d0((int *)&local_14);
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 << 1,"Editor",0);
    iVar2 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    memcpy(_Dst,_Src,(iVar2 - (int)_Src >> 1) << 1);
    puVar1 = (undefined2 *)((int)_Dst + (iVar2 - (int)_Src >> 1) * 2);
    *puVar1 = 0;
    FUN_004237d0(this);
    *(void **)this = _Dst;
    *(undefined2 **)((int)this + 4) = puVar1;
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 2);
  }
  return;
}


void * __cdecl FUN_0042f490(void *param_1)

{
  int in_stack_ffffff6c;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined1 auStack_74 [111];
  undefined1 local_5;
  
  local_5 = 0;
  uStack_7c = 0x42f4a8;
  FUN_00420050(auStack_74,(undefined4 *)&stack0x00000028);
  FUN_00420050(auStack_84,(undefined4 *)&stack0x00000018);
  FUN_00420050(&stack0xffffff6c,(undefined4 *)&stack0x00000008);
  FUN_0042f720(param_1,in_stack_ffffff6c);
  return param_1;
}


void * __cdecl FUN_0042f4e0(void *param_1)

{
  int in_stack_ffffff6c;
  undefined1 auStack_84 [8];
  undefined4 uStack_7c;
  undefined1 auStack_74 [111];
  undefined1 local_5;
  
  local_5 = 0;
  uStack_7c = 0x42f4f8;
  FUN_00420050(auStack_74,(undefined4 *)&stack0x00000028);
  FUN_00420050(auStack_84,(undefined4 *)&stack0x00000018);
  FUN_00420050(&stack0xffffff6c,(undefined4 *)&stack0x00000008);
  FUN_0042f780(param_1,in_stack_ffffff6c);
  return param_1;
}


int * __cdecl FUN_0042f530(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    puVar1 = (undefined4 *)*param_1;
    if (puVar1 != (undefined4 *)*param_3) {
      piVar2 = (int *)*param_3;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      *param_3 = (int)puVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
    param_3 = param_3 + 1;
  }
  return param_3;
}


int * __cdecl FUN_0042f5b0(int *param_1,int *param_2,int *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  
  while (param_2 != param_1) {
    param_2 = param_2 + -1;
    param_3 = param_3 + -1;
    puVar1 = (undefined4 *)*param_2;
    if (puVar1 != (undefined4 *)*param_3) {
      piVar2 = (int *)*param_3;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)();
      }
      *param_3 = (int)puVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))();
      }
    }
  }
  return param_3;
}


void __thiscall FUN_0042f620(void *this,void **param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)this;
  *(void **)this = *param_1;
  *param_1 = pvVar1;
  pvVar1 = *(void **)((int)this + 4);
  *(void **)((int)this + 4) = param_1[1];
  param_1[1] = pvVar1;
  pvVar1 = *(void **)((int)this + 8);
  *(void **)((int)this + 8) = param_1[2];
  param_1[2] = pvVar1;
  return;
}


void * __cdecl FUN_0042f720(void *param_1,int param_2)

{
  undefined4 *puVar1;
  void *this;
  int in_stack_00000018;
  
  while (param_2 != in_stack_00000018) {
    puVar1 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(&param_2);
    this = (void *)SP::cSPEffectsWindow::UpdateList((undefined4 *)&stack0x00000028);
    FUN_00405440(this,puVar1);
    FUN_004253c0((int *)&stack0x00000028);
    FUN_004253c0(&param_2);
  }
  FUN_00420050(param_1,(undefined4 *)&stack0x00000028);
  return param_1;
}


void * __cdecl FUN_0042f780(void *param_1,int param_2)

{
  int *piVar1;
  undefined4 *puVar2;
  void *this;
  int in_stack_00000018;
  
  while (in_stack_00000018 != param_2) {
    piVar1 = FUN_0042f840(&stack0x00000018);
    puVar2 = (undefined4 *)SP::cSPEffectsWindow::UpdateList(piVar1);
    piVar1 = FUN_0042f840((int *)&stack0x00000028);
    this = (void *)SP::cSPEffectsWindow::UpdateList(piVar1);
    FUN_00405440(this,puVar2);
  }
  FUN_00420050(param_1,(undefined4 *)&stack0x00000028);
  return param_1;
}


