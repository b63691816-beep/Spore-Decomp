void __thiscall FUN_00423820(void *this,void *param_1,int param_2)

{
  void *_Dst;
  
  FUN_00429760(this,(param_2 - (int)param_1 >> 1) + 1);
  _Dst = *(void **)this;
  memcpy(_Dst,param_1,(param_2 - (int)param_1 >> 1) << 1);
  *(void **)((int)this + 4) = (void *)((int)_Dst + (param_2 - (int)param_1 >> 1) * 2);
  **(undefined2 **)((int)this + 4) = 0;
  return;
}


uint __cdecl FUN_00423890(uint param_1,uint param_2,short param_3)

{
  uint uVar1;
  
  for (; (uVar1 = param_2, param_2 < param_1 &&
         (uVar1 = param_1, *(short *)(param_1 - 2) != param_3)); param_1 = param_1 - 2) {
  }
  return uVar1;
}


void * __thiscall FUN_004238c0(void *this,void *param_1,ushort *param_2)

{
  ushort *puVar1;
  void *local_1c;
  void *local_14;
  ushort *local_10;
  
  puVar1 = *(ushort **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0x1c) {
    SP::cGamePlantManager::InitForGame(local_14,local_10);
    local_14 = (void *)((int)local_14 + 0x38);
  }
  for (local_1c = local_14; local_1c < *(void **)((int)this + 4);
      local_1c = (void *)((int)local_1c + 0x38)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x38) * -0x38
  ;
  return param_1;
}


void __thiscall FUN_00423960(void *this,ushort *param_1,ushort *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_c8;
  int local_c4;
  void *local_34;
  ushort *local_30;
  ushort *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_c4 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_c4 == 0) {
      local_c4 = 1;
    }
    else {
      local_c4 = local_c4 << 1;
    }
    if (local_c4 == 0) {
      local_c8 = (void *)0x0;
    }
    else {
      local_c8 = (void *)FUN_0042dee0((int)this + 0xc,local_c4 * 0x38,4,0);
    }
    pvVar2 = FUN_00429ce0(*(undefined2 **)this,param_1,local_c8);
    if (pvVar2 != (void *)0x0) {
      FUN_0040ce80(pvVar2,param_2);
    }
    pvVar2 = FUN_00429ce0(param_1,*(undefined2 **)((int)this + 4),(void *)((int)pvVar2 + 0x38));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_c8;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_c4 * 0x38 + (int)local_c8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(ushort **)((int)this + 4))) {
      local_8 = param_2 + 0x1c;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0040ce80(*(void **)((int)this + 4),(undefined2 *)(*(int *)((int)this + 4) + -0x38));
    }
    local_34 = *(void **)((int)this + 4);
    local_30 = (ushort *)(*(int *)((int)this + 4) + -0x38);
    while (local_30 != param_1) {
      local_30 = local_30 + -0x1c;
      local_34 = (void *)((int)local_34 + -0x38);
      SP::cGamePlantManager::InitForGame(local_34,local_30);
    }
    SP::cGamePlantManager::InitForGame(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
  }
  return;
}


int * __thiscall FUN_00423be0(void *this,uint param_1)

{
  undefined4 local_c;
  
  if (param_1 == 0) {
    local_c = 0;
  }
  else {
    local_c = FUN_0042dee0((int)this + 0xc,param_1,1,0);
  }
  *(undefined4 *)this = local_c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(uint *)((int)this + 8) = *(int *)this + param_1;
  return this;
}


void __thiscall FUN_00423c40(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *local_84;
  int local_80;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_80 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_80 == 0) {
      local_80 = 1;
    }
    else {
      local_80 = local_80 << 1;
    }
    if (local_80 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      local_84 = (void *)FUN_0042dee0((int)this + 0xc,local_80 << 2,4,0);
    }
    pvVar6 = *(void **)this;
    pvVar5 = memcpy(local_84,pvVar6,(int)param_1 - (int)pvVar6);
    piVar1 = (int *)((int)pvVar5 + ((int)param_1 - (int)pvVar6 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar6 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar4);
    }
    *(void **)this = local_84;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_84 + local_80 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
    }
    FUN_0042e6e0(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    iVar2 = *local_8;
    if (iVar2 != *param_1) {
      puVar3 = (undefined4 *)*param_1;
      if (iVar2 != 0) {
        *(int *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x40) + 1;
      }
      *param_1 = iVar2;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_0040f360(puVar3);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}


int * __thiscall FUN_00423ef0(void *this,int param_1,int *param_2,int *param_3)

{
  undefined4 local_44;
  
  if (param_1 == 0) {
    local_44 = (int *)0x0;
  }
  else {
    local_44 = (int *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  FUN_00423f50(param_2,param_3,local_44);
  return local_44;
}


int * __cdecl FUN_00423f50(int *param_1,int *param_2,int *param_3)

{
  int *local_30;
  int *local_1c;
  
  local_1c = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 1) {
    if ((local_1c != (int *)0x0) && (*local_1c = *local_30, *local_1c != 0)) {
      LOCK();
      *(int *)(*local_1c + 4) = *(int *)(*local_1c + 4) + 1;
      UNLOCK();
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}


void __thiscall FUN_00424010(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *local_a0;
  int local_9c;
  undefined4 *local_7c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_9c = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_9c == 0) {
      local_9c = 1;
    }
    else {
      local_9c = local_9c << 1;
    }
    if (local_9c == 0) {
      local_a0 = (void *)0x0;
    }
    else {
      local_a0 = (void *)FUN_0042dee0((int)this + 0xc,local_9c * 0x18,4,0);
    }
    pvVar3 = FUN_00424340(*(undefined4 **)this,param_1,local_a0);
    if (pvVar3 != (void *)0x0) {
      eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(pvVar3,param_2);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    pvVar3 = SP::cSPNounDefinitionsWindow::Create(param_1,puVar2,(void *)((int)pvVar3 + 0x18));
    for (local_7c = param_1; local_7c != puVar2; local_7c = local_7c + 6) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_a0;
    *(void **)((int)this + 4) = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_9c * 0x18 + (int)local_a0);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 6;
    }
    pvVar3 = *(void **)((int)this + 4);
    if (pvVar3 != (void *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      FUN_004098a0(pvVar3,(undefined4 *)(iVar1 + -0x18));
      FUN_004098a0((void *)((int)pvVar3 + 0xc),(undefined4 *)(iVar1 + -0xc));
    }
    local_34 = *(undefined4 **)((int)this + 4);
    local_30 = (undefined4 *)(*(int *)((int)this + 4) + -0x18);
    while (local_30 != param_1) {
      local_34[-3] = local_30[-3];
      local_34[-2] = local_30[-2];
      local_34[-1] = local_30[-1];
      local_34[-6] = local_30[-6];
      local_34[-5] = local_30[-5];
      local_34[-4] = local_30[-4];
      local_34 = local_34 + -6;
      local_30 = local_30 + -6;
    }
    param_1[3] = local_8[3];
    param_1[4] = local_8[4];
    param_1[5] = local_8[5];
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
  }
  return;
}


void * __cdecl FUN_00424340(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_28;
  void *local_20;
  undefined4 *local_1c;
  
  local_20 = param_3;
  for (local_1c = param_1; local_1c != param_2; local_1c = local_1c + 6) {
    if (local_20 != (void *)0x0) {
      eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(local_20,local_1c);
    }
    local_20 = (void *)((int)local_20 + 0x18);
  }
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 6) {
  }
  return local_20;
}


void FUN_004243e0(int *param_1,int *param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 1) {
    if (*param_1 != 0) {
      FUN_00404f90((undefined4 *)*param_1);
    }
  }
  return;
}


void __thiscall FUN_00424430(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  void *local_84;
  int local_80;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_80 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_80 == 0) {
      local_80 = 1;
    }
    else {
      local_80 = local_80 << 1;
    }
    if (local_80 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      local_84 = (void *)FUN_0042dee0((int)this + 0xc,local_80 << 2,4,0);
    }
    pvVar6 = *(void **)this;
    pvVar5 = memcpy(local_84,pvVar6,(int)param_1 - (int)pvVar6);
    piVar1 = (int *)((int)pvVar5 + ((int)param_1 - (int)pvVar6 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      UNLOCK();
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar6 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar4);
    }
    *(void **)this = local_84;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_84 + local_80 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      LOCK();
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      UNLOCK();
    }
    FUN_0042e760(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    iVar2 = *local_8;
    if (iVar2 != *param_1) {
      puVar3 = (undefined4 *)*param_1;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 4) = *(int *)(iVar2 + 4) + 1;
        UNLOCK();
      }
      *param_1 = iVar2;
      if (puVar3 != (undefined4 *)0x0) {
        FUN_00404f90(puVar3);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}


undefined4 * __thiscall FUN_004246e0(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_40;
  undefined4 local_c;
  undefined4 *local_8;
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  local_8 = local_40;
  FUN_0047a500(&local_c,param_2,param_3,local_40);
  return local_8;
}


undefined4 * __cdecl FUN_00424770(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_10;
  undefined4 *local_c;
  
  local_10 = param_3;
  for (local_c = param_1; local_c != param_2; local_c = local_c + 4) {
    *local_10 = *local_c;
    local_10[1] = local_c[1];
    local_10[2] = local_c[2];
    local_10[3] = local_c[3];
    local_10 = local_10 + 4;
  }
  return local_10;
}


int * __thiscall FUN_004247f0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *local_3c;
  int *local_28;
  int *local_24;
  
  piVar1 = *(int **)((int)this + 4);
  local_28 = param_1;
  for (local_24 = param_2; local_24 != piVar1; local_24 = local_24 + 1) {
    SP::cFruitManager::BuildFruitGroup(local_28,local_24);
    local_28 = local_28 + 1;
  }
  piVar1 = *(int **)((int)this + 4);
  for (local_3c = local_28; local_3c < piVar1; local_3c = local_3c + 1) {
    if (*local_3c != 0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)*local_3c);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}


void __thiscall FUN_004248c0(void *this,ushort *param_1,ushort *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_b0;
  int local_ac;
  void *local_2c;
  ushort *local_28;
  ushort *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_ac = (*(int *)((int)this + 4) - *(int *)this) / 0x7c;
    if (local_ac == 0) {
      local_ac = 1;
    }
    else {
      local_ac = local_ac << 1;
    }
    if (local_ac == 0) {
      local_b0 = (void *)0x0;
    }
    else {
      local_b0 = (void *)FUN_0042dee0((int)this + 0xc,local_ac * 0x7c,4,0);
    }
    pvVar2 = FUN_0042a680(*(undefined2 **)this,param_1,local_b0);
    if (pvVar2 != (void *)0x0) {
      FUN_00422fd0(pvVar2,param_2);
    }
    pvVar2 = FUN_0042a680(param_1,*(undefined2 **)((int)this + 4),(void *)((int)pvVar2 + 0x7c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_b0;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_ac * 0x7c + (int)local_b0);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(ushort **)((int)this + 4))) {
      local_8 = param_2 + 0x3e;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00422fd0(*(void **)((int)this + 4),(undefined2 *)(*(int *)((int)this + 4) + -0x7c));
    }
    local_2c = *(void **)((int)this + 4);
    local_28 = (ushort *)(*(int *)((int)this + 4) + -0x7c);
    while (local_28 != param_1) {
      local_28 = local_28 + -0x3e;
      local_2c = (void *)((int)local_2c + -0x7c);
      FUN_00429370(local_2c,local_28);
    }
    FUN_00429370(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x7c;
  }
  return;
}


void __fastcall FUN_00424b40(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void * __thiscall FUN_00424ba0(void *this,int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x7c,4,0);
  }
  FUN_00424c00(param_2,param_3,local_54);
  return local_54;
}


void * __cdecl FUN_00424c00(undefined2 *param_1,undefined2 *param_2,void *param_3)

{
  undefined2 *local_40;
  void *local_1c;
  
  local_1c = param_3;
  for (local_40 = param_1; local_40 != param_2; local_40 = local_40 + 0x3e) {
    if (local_1c != (void *)0x0) {
      FUN_00422fd0(local_1c,local_40);
    }
    local_1c = (void *)((int)local_1c + 0x7c);
  }
  return local_1c;
}


void __fastcall FUN_00424ca0(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void __thiscall FUN_00424cf0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_8c;
  int local_88;
  void *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_88 = *(int *)((int)this + 4) - *(int *)this >> 5;
    if (local_88 == 0) {
      local_88 = 1;
    }
    else {
      local_88 = local_88 << 1;
    }
    if (local_88 == 0) {
      local_8c = (void *)0x0;
    }
    else {
      local_8c = (void *)FUN_0042dee0((int)this + 0xc,local_88 << 5,4,0);
    }
    pvVar2 = FUN_0042a730(*(undefined4 **)this,param_1,local_8c);
    if (pvVar2 != (void *)0x0) {
      FUN_00423080(pvVar2,param_2);
    }
    pvVar2 = FUN_0042a730(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x20));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_8c;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_88 * 0x20 + (int)local_8c);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 8;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_00423080(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x20));
    }
    local_2c = *(void **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x20);
    while (local_28 != param_1) {
      local_28 = local_28 + -8;
      local_2c = (void *)((int)local_2c + -0x20);
      FUN_00424f10(local_2c,local_28);
    }
    FUN_00424f10(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
  }
  return;
}


undefined4 * __thiscall FUN_00424f10(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_00424f70((void *)((int)this + 0x10),param_1 + 4);
  return this;
}


undefined4 * __thiscall FUN_00424f70(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined2 *)((int)this + 8) = *(undefined2 *)(param_1 + 2);
  *(undefined2 *)((int)this + 10) = *(undefined2 *)((int)param_1 + 10);
  piVar3 = (int *)((int)this + 0xc);
  puVar1 = (undefined4 *)param_1[3];
  if (puVar1 != (undefined4 *)*piVar3) {
    piVar2 = (int *)*piVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    *piVar3 = (int)puVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  return this;
}


void * __cdecl FUN_00425010(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_30;
  void *local_1c;
  
  local_1c = param_3;
  for (local_30 = param_1; local_30 != param_2; local_30 = local_30 + 8) {
    if (local_1c != (void *)0x0) {
      FUN_00423080(local_1c,local_30);
    }
    local_1c = (void *)((int)local_1c + 0x20);
  }
  return local_1c;
}


void __fastcall FUN_004250b0(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void * __cdecl FUN_00425110(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_3c;
  void *local_1c;
  
  local_1c = param_3;
  for (local_3c = param_1; local_3c != param_2; local_3c = local_3c + 0x23) {
    if (local_1c != (void *)0x0) {
      FUN_0042cba0(local_1c,local_3c);
    }
    local_1c = (void *)((int)local_1c + 0x8c);
  }
  return local_1c;
}


undefined4 * __thiscall FUN_004251b0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x18,8,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    piVar2 = puVar1 + 2;
    *piVar2 = param_1[2];
    if (*piVar2 != 0) {
      (*(code *)**(undefined4 **)*piVar2)();
    }
  }
  puVar1[4] = 0;
  return puVar1;
}


undefined4 * __thiscall FUN_00425240(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0042dee0((int)this + 0x1c,0x18,8,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
  }
  puVar1[4] = 0;
  return puVar1;
}


void __thiscall FUN_004252b0(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = SP::cSPArchetypesDebugWindow::AddArchetypeColumns(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[4];
      puVar1[4] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}


void * __thiscall FUN_00425380(void *this,void *param_1)

{
  undefined4 local_14 [4];
  
  FUN_00420050(local_14,this);
  FUN_004253c0(this);
  FUN_00420050(param_1,local_14);
  return param_1;
}


int * __fastcall FUN_004253c0(int *param_1)

{
  *param_1 = *param_1 + 0x30;
  if (*param_1 == param_1[2]) {
    param_1[3] = param_1[3] + 4;
    param_1[1] = *(int *)param_1[3];
    param_1[2] = param_1[1] + 0xc0;
    *param_1 = param_1[1];
  }
  return param_1;
}


bool __fastcall FUN_00425430(int param_1)

{
  return *(int *)(param_1 + 8) == *(int *)(param_1 + 0x18);
}


int __fastcall FUN_00425450(int param_1)

{
  return (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) / 0x30 + -4 +
         (*(int *)(param_1 + 0x24) - *(int *)(param_1 + 0x14) >> 2) * 4 +
         (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 8)) / 0x30;
}


void __thiscall FUN_004254c0(void *this,undefined4 *param_1)

{
  if (*(int *)((int)this + 8) == *(int *)((int)this + 0xc)) {
    FUN_0042a9b0(this,param_1);
  }
  else {
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -0x30;
    if (*(void **)((int)this + 8) != (void *)0x0) {
      FUN_004063d0(*(void **)((int)this + 8),param_1);
    }
  }
  return;
}


void __thiscall FUN_00425530(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(int *)((int)this + 0x18) + 0x30 == *(int *)((int)this + 0x20)) {
    FUN_0042aa60(this,param_1);
  }
  else {
    this_00 = *(void **)((int)this + 0x18);
    *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 0x30;
    if (this_00 != (void *)0x0) {
      FUN_004063d0(this_00,param_1);
    }
  }
  return;
}


void __fastcall FUN_004255a0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) + 0x30 == *(int *)(param_1 + 0x10)) {
    FUN_0042ab10(param_1);
  }
  else {
    iVar1 = *(int *)(param_1 + 8);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 0x30;
    FUN_00401f20(iVar1);
  }
  return;
}


void __fastcall FUN_004256e0(int param_1)

{
  uint uVar1;
  uint local_18;
  uint *local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
  if (*(int *)(param_1 + 0x14) == *(int *)(param_1 + 0x24)) {
    for (local_10 = *(uint *)(param_1 + 8); local_10 < *(uint *)(param_1 + 0x18);
        local_10 = local_10 + 0x30) {
      FUN_00401f20(local_10);
    }
  }
  else {
    for (local_8 = *(uint *)(param_1 + 8); local_8 < *(uint *)(param_1 + 0x10);
        local_8 = local_8 + 0x30) {
      FUN_00401f20(local_8);
    }
    for (local_c = *(uint *)(param_1 + 0x1c); local_c < *(uint *)(param_1 + 0x18);
        local_c = local_c + 0x30) {
      FUN_00401f20(local_c);
    }
    SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(*(int *)(param_1 + 0x1c));
  }
  local_14 = *(uint **)(param_1 + 0x14);
  while (local_14 = local_14 + 1, local_14 < *(uint **)(param_1 + 0x24)) {
    uVar1 = *local_14;
    for (local_18 = *local_14; local_18 < uVar1 + 0xc0; local_18 = local_18 + 0x30) {
      FUN_00401f20(local_18);
    }
    SP::cSPGonzagoDebugToolbarWindow::TeleportAvatar(*local_14);
  }
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x14);
  return;
}


undefined4 * __thiscall FUN_00425860(void *this,uint param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound((undefined4 *)((int)this + 8));
  eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound((undefined4 *)((int)this + 0x18));
  FUN_0042ab80(this,param_1);
  return this;
}


void __fastcall FUN_004258f0(uint *param_1)

{
  bool bVar1;
  uint *puVar2;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
  puVar2 = SP::cSPEffectsWindow::UpdateList((void *)*param_1,local_14);
  if (param_1[1] == *puVar2) {
    do {
      *param_1 = *param_1 + 0x2c;
      if (param_1[6] <= *param_1) break;
      bVar1 = FUN_00425430(*param_1);
    } while (bVar1);
    if (*param_1 < param_1[6]) {
      puVar2 = SP::cSPEffectsWindow::UpdateList((void *)*param_1,local_24);
      param_1[1] = *puVar2;
      param_1[2] = puVar2[1];
      param_1[3] = puVar2[2];
      param_1[4] = puVar2[3];
    }
  }
  return;
}


void __fastcall FUN_00425990(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


int * __thiscall FUN_004259e0(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *local_24;
  
  local_24 = FUN_0042eaa0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; local_24 < piVar1; local_24 = local_24 + 1) {
    if (*local_24 != 0) {
      FUN_00402420(*local_24);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}


void __thiscall FUN_00425a80(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_84;
  int local_80;
  int *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_80 = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_80 == 0) {
      local_80 = 1;
    }
    else {
      local_80 = local_80 << 1;
    }
    if (local_80 == 0) {
      local_84 = (void *)0x0;
    }
    else {
      local_84 = (void *)FUN_0042dee0((int)this + 0xc,local_80 << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_84,pvVar5,(int)param_1 - (int)pvVar5);
    piVar1 = (int *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_2, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(piVar1 + 1,param_1,iVar2 - (int)param_1);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = local_84;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar2 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_84 + local_80 * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(int **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    piVar1 = *(int **)((int)this + 4);
    if ((piVar1 != (int *)0x0) && (*piVar1 = *(int *)(*(int *)((int)this + 4) + -4), *piVar1 != 0))
    {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
    FUN_0042eb20(param_1,(int *)(*(int *)((int)this + 4) + -4),*(int **)((int)this + 4));
    iVar2 = *local_8;
    if (iVar2 != *param_1) {
      iVar3 = *param_1;
      if (iVar2 != 0) {
        LOCK();
        *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
        UNLOCK();
      }
      *param_1 = iVar2;
      if (iVar3 != 0) {
        FUN_00402420(iVar3);
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}


void __thiscall FUN_00425d30(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c * 0xc,4,0);
    }
    puVar2 = SP::cGameNounManager::InitComFactories_::_18_::cCOMFactory_SP_SimlatorcSolarSystem0::CreateInstance(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
    }
    puVar2 = SP::cGameNounManager::InitComFactories_::_18_::cCOMFactory_SP_SimlatorcSolarSystem0::CreateInstance(param_1,*(undefined4 **)((int)this + 4),puVar2 + 3);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 3;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 3;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0xc);
      puVar2[1] = *(undefined4 *)(iVar1 + -8);
      puVar2[2] = *(undefined4 *)(iVar1 + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0xc);
    while (local_28 != param_1) {
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -3;
      local_28 = local_28 + -3;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
  }
  return;
}


void __thiscall FUN_00425f90(void *this,ushort *param_1,ushort *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_c8;
  int local_c4;
  void *local_34;
  ushort *local_30;
  ushort *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_c4 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_c4 == 0) {
      local_c4 = 1;
    }
    else {
      local_c4 = local_c4 << 1;
    }
    if (local_c4 == 0) {
      local_c8 = (void *)0x0;
    }
    else {
      local_c8 = (void *)FUN_0042dee0((int)this + 0xc,local_c4 * 0x38,4,0);
    }
    pvVar2 = FUN_00429ce0(*(undefined2 **)this,param_1,local_c8);
    if (pvVar2 != (void *)0x0) {
      FUN_0040ce80(pvVar2,param_2);
    }
    pvVar2 = FUN_00429ce0(param_1,*(undefined2 **)((int)this + 4),(void *)((int)pvVar2 + 0x38));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_c8;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_c4 * 0x38 + (int)local_c8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(ushort **)((int)this + 4))) {
      local_8 = param_2 + 0x1c;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0040ce80(*(void **)((int)this + 4),(undefined2 *)(*(int *)((int)this + 4) + -0x38));
    }
    local_34 = *(void **)((int)this + 4);
    local_30 = (ushort *)(*(int *)((int)this + 4) + -0x38);
    while (local_30 != param_1) {
      local_30 = local_30 + -0x1c;
      local_34 = (void *)((int)local_34 + -0x38);
      SP::cGamePlantManager::InitForGame(local_34,local_30);
    }
    SP::cGamePlantManager::InitForGame(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
  }
  return;
}


void __fastcall FUN_00426220(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


int * __thiscall FUN_00426280(void *this,int *param_1,int *param_2)

{
  int *piVar1;
  int *local_3c;
  
  local_3c = FUN_0042d4a0(param_2,*(int **)((int)this + 4),param_1);
  piVar1 = *(int **)((int)this + 4);
  for (; local_3c < piVar1; local_3c = local_3c + 1) {
    if (*local_3c != 0) {
      FUN_00404f90((undefined4 *)*local_3c);
    }
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}


undefined4 * __thiscall FUN_00426320(void *this,undefined4 *param_1)

{
  void *pvVar1;
  int *piVar2;
  int *local_10;
  int *local_c;
  uint local_8;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  if (*(int *)((int)this + 0xc) == 0) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    pvVar1 = SP::cSPArchetypesDebugWindow::AddArchetypeColumns(*(int *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar1;
    for (local_8 = 0; local_8 < (uint)param_1[2]; local_8 = local_8 + 1) {
      local_c = (int *)(*(int *)((int)this + 4) + local_8 * 4);
      for (local_10 = *(int **)(param_1[1] + local_8 * 4); local_10 != (int *)0x0;
          local_10 = (int *)local_10[2]) {
        piVar2 = FUN_004265b0(this,local_10);
        *local_c = (int)piVar2;
        local_c = (int *)(*local_c + 8);
      }
    }
  }
  return this;
}


void __thiscall FUN_00426430(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)this + 0x10);
  uVar2 = *(undefined4 *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x18);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  uVar1 = *(undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 4) = param_1[1];
  param_1[1] = uVar1;
  uVar1 = *(undefined4 *)((int)this + 8);
  *(undefined4 *)((int)this + 8) = param_1[2];
  param_1[2] = uVar1;
  uVar1 = *(undefined4 *)((int)this + 0xc);
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  param_1[3] = uVar1;
  return;
}


int * __thiscall FUN_004265b0(void *this,int *param_1)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0042dee0((int)this + 0x1c,0xc,4,0);
  if (piVar1 != (int *)0x0) {
    *piVar1 = *param_1;
    if (*piVar1 != 0) {
      LOCK();
      *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
      UNLOCK();
    }
    piVar1[1] = param_1[1];
  }
  piVar1[2] = 0;
  return piVar1;
}


void __thiscall FUN_00426640(void *this,uint param_1)

{
  int *piVar1;
  void *pvVar2;
  uint uVar3;
  uint local_10;
  
  pvVar2 = SP::cSPArchetypesDebugWindow::AddArchetypeColumns(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (piVar1 = *(int **)(*(int *)((int)this + 4) + local_10 * 4), piVar1 != (int *)0x0) {
      uVar3 = FUN_00401bf0(*piVar1);
      *(int *)(*(int *)((int)this + 4) + local_10 * 4) = piVar1[2];
      piVar1[2] = *(int *)((int)pvVar2 + (uVar3 % param_1) * 4);
      *(int **)((int)pvVar2 + (uVar3 % param_1) * 4) = piVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar2;
  return;
}


void __thiscall FUN_00426730(void *this,undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  undefined1 *puVar4;
  void *pvVar5;
  void *local_60;
  uint local_5c;
  undefined1 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    iVar2 = *(int *)((int)this + 4) - *(int *)this;
    if (iVar2 == 0) {
      local_5c = 1;
    }
    else {
      local_5c = iVar2 * 2;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c,1,0);
    }
    pvVar5 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar5,(int)param_1 - (int)pvVar5);
    puVar4 = (undefined1 *)((int)pvVar3 + ((int)param_1 - (int)pvVar5));
    if (puVar4 != (undefined1 *)0x0) {
      *puVar4 = *param_2;
    }
    iVar2 = *(int *)((int)this + 4);
    pvVar5 = memcpy(puVar4 + 1,param_1,iVar2 - (int)param_1);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_60;
    *(int *)((int)this + 4) = (int)pvVar5 + (iVar2 - (int)param_1);
    *(uint *)((int)this + 8) = (int)local_60 + local_5c;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined1 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined1 **)((int)this + 4) != (undefined1 *)0x0) {
      **(undefined1 **)((int)this + 4) = *(undefined1 *)(*(int *)((int)this + 4) + -1);
    }
    iVar2 = *(int *)((int)this + 4) + -1;
    memmove((void *)(*(int *)((int)this + 4) - (iVar2 - (int)param_1)),param_1,iVar2 - (int)param_1)
    ;
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
  }
  return;
}


void * __thiscall FUN_00426950(void *this,uint param_1,void *param_2,int param_3)

{
  undefined4 local_54;
  
  if (param_1 == 0) {
    local_54 = (void *)0x0;
  }
  else {
    local_54 = (void *)FUN_0042dee0((int)this + 0xc,param_1,1,0);
  }
  SP::cToolObjectData::cToolObjectData(param_2,param_3,local_54);
  return local_54;
}


uint * __thiscall FUN_004269b0(void *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar5) {
      puVar6 = SP::GonzagoDebugUpdate(this,uVar5,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 8) {
      }
      if (*(int *)this != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)this);
      }
      *(undefined4 **)this = puVar6;
      *(uint *)((int)this + 8) = *(int *)this + uVar5 * 8;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 3) < uVar5) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)(uVar3 + (iVar1 - iVar2 >> 3) * 8); local_4c = local_4c + 2) {
        uVar4 = local_4c[1];
        *local_50 = *local_4c;
        local_50[1] = uVar4;
        local_50 = local_50 + 2;
      }
      SP::cActionCircle::PackHexes((undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar6 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar6; local_90 = local_90 + 2) {
        uVar4 = local_90[1];
        *local_94 = *local_90;
        local_94[1] = uVar4;
        local_94 = local_94 + 2;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 2)
      {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 8;
  }
  return this;
}


void __fastcall FUN_00426c70(int *param_1)

{
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}


int * __thiscall FUN_00426cc0(void *this,int *param_1,int *param_2)

{
  undefined4 local_8;
  
  if ((param_1 == *(int **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = FUN_0042dd00(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = FUN_0042dd00(*(int **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(int **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (int *)SP::cSPEffectsWindow::UpdateList(this,local_8,param_2);
  }
  return local_8;
}


undefined4 * __thiscall FUN_00426d90(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  piVar1 = FUN_0042dd00(*(int **)this,*(int *)((int)this + 4),param_2);
  if ((piVar1 == *(int **)((int)this + 4)) || (*param_2 < *piVar1)) {
    *param_1 = piVar1;
    param_1[1] = piVar1;
  }
  else {
    *param_1 = piVar1;
    param_1[1] = piVar1 + 2;
  }
  return param_1;
}


void __thiscall FUN_00426e30(void *this,uint *param_1,uint *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_a4;
  int local_a0;
  void *local_30;
  uint *local_2c;
  uint *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (void *)0x0;
    }
    else {
      local_a4 = (void *)FUN_0042dee0((int)this + 0xc,local_a0 * 0x18,4,0);
    }
    pvVar2 = FUN_0042adf0(*(uint **)this,param_1,local_a4);
    if (pvVar2 != (void *)0x0) {
      FUN_0042ad20(pvVar2,(int *)param_2);
      *(char *)((int)pvVar2 + 0x14) = (char)param_2[5];
    }
    pvVar2 = FUN_0042adf0(param_1,*(uint **)((int)this + 4),(void *)((int)pvVar2 + 0x18));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_a4;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_a0 * 0x18 + (int)local_a4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(uint **)((int)this + 4))) {
      local_8 = param_2 + 6;
    }
    pvVar2 = *(void **)((int)this + 4);
    if (pvVar2 != (void *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      FUN_0042ad20(pvVar2,(int *)(iVar1 + -0x18));
      *(undefined1 *)((int)pvVar2 + 0x14) = *(undefined1 *)(iVar1 + -4);
    }
    local_30 = *(void **)((int)this + 4);
    local_2c = (uint *)(*(int *)((int)this + 4) + -0x18);
    while (local_2c != param_1) {
      FUN_0042d990((void *)((int)local_30 + -0x18),local_2c + -6);
      *(char *)((int)local_30 + -4) = (char)local_2c[-1];
      local_30 = (void *)((int)local_30 + -0x18);
      local_2c = local_2c + -6;
    }
    FUN_0042d990(param_1,local_8);
    *(char *)(param_1 + 5) = (char)local_8[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
  }
  return;
}


void * __thiscall FUN_00427100(void *this,int param_1,int *param_2,int *param_3)

{
  undefined4 local_64;
  
  if (param_1 == 0) {
    local_64 = (void *)0x0;
  }
  else {
    local_64 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x18,4,0);
  }
  FUN_00427160(param_2,param_3,local_64);
  return local_64;
}


void * __cdecl FUN_00427160(int *param_1,int *param_2,void *param_3)

{
  int *local_50;
  void *local_1c;
  
  local_1c = param_3;
  for (local_50 = param_1; local_50 != param_2; local_50 = local_50 + 6) {
    if (local_1c != (void *)0x0) {
      FUN_0042ad20(local_1c,local_50);
      *(char *)((int)local_1c + 0x14) = (char)local_50[5];
    }
    local_1c = (void *)((int)local_1c + 0x18);
  }
  return local_1c;
}


undefined4 * __thiscall FUN_00427210(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_3c;
  
  if (param_1 == 0) {
    local_3c = (undefined4 *)0x0;
  }
  else {
    local_3c = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 4,4,0);
  }
  FUN_00427270(param_2,param_3,local_3c);
  return local_3c;
}


undefined4 * __cdecl FUN_00427270(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_28;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_28 = param_1; local_28 != param_2; local_28 = local_28 + 4) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_28;
      local_1c[1] = local_28[1];
      local_1c[2] = local_28[2];
      local_1c[3] = local_28[3];
    }
    local_1c = local_1c + 4;
  }
  return local_1c;
}


void __thiscall FUN_00427320(void *this,uint param_1)

{
  uint *puVar1;
  uint uVar2;
  void *pvVar3;
  uint local_10;
  
  pvVar3 = SP::cSPArchetypesDebugWindow::AddArchetypeColumns(param_1);
  for (local_10 = 0; local_10 < *(uint *)((int)this + 8); local_10 = local_10 + 1) {
    while (puVar1 = *(uint **)(*(int *)((int)this + 4) + local_10 * 4), puVar1 != (uint *)0x0) {
      uVar2 = *puVar1;
      *(uint *)(*(int *)((int)this + 4) + local_10 * 4) = puVar1[2];
      puVar1[2] = *(uint *)((int)pvVar3 + (uVar2 % param_1) * 4);
      *(uint **)((int)pvVar3 + (uVar2 % param_1) * 4) = puVar1;
    }
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(uint *)((int)this + 8) = param_1;
  *(void **)((int)this + 4) = pvVar3;
  return;
}


void __fastcall FUN_004273f0(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void __fastcall FUN_00427440(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void __cdecl FUN_004274a0(uint *param_1,uint *param_2,undefined1 param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *local_80;
  uint *local_7c;
  uint *local_6c;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = ((int)param_2 - (int)param_1) / 0xc; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_0042b2d0(param_1,param_2,local_8 * 2 + -2,param_3);
    if (((int)param_2 - (int)param_1) / 0xc < 0x1d) {
      FUN_0042b4e0(param_1,param_2);
    }
    else {
      FUN_0042b4e0(param_1,param_1 + 0x54);
      for (local_6c = param_1 + 0x54; local_6c != param_2; local_6c = local_6c + 3) {
        local_80 = local_6c;
        uVar1 = *local_6c;
        uVar2 = local_6c[1];
        uVar3 = local_6c[2];
        puVar4 = local_6c;
        while (local_7c = puVar4 + -3, uVar1 < *local_7c) {
          *local_80 = *local_7c;
          local_80[1] = puVar4[-2];
          local_80[2] = puVar4[-1];
          local_80 = local_80 + -3;
          puVar4 = local_7c;
        }
        *local_80 = uVar1;
        local_80[1] = uVar2;
        local_80[2] = uVar3;
      }
    }
  }
  return;
}


void __cdecl FUN_00427600(void *param_1,void *param_2)

{
  FUN_0040ac70(param_2,param_1);
  return;
}


void __thiscall FUN_00427640(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  void *local_a0;
  int local_9c;
  undefined4 *local_7c;
  undefined4 *local_34;
  undefined4 *local_30;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_9c = (*(int *)((int)this + 4) - *(int *)this) / 0x18;
    if (local_9c == 0) {
      local_9c = 1;
    }
    else {
      local_9c = local_9c << 1;
    }
    if (local_9c == 0) {
      local_a0 = (void *)0x0;
    }
    else {
      local_a0 = (void *)FUN_0042dee0((int)this + 0xc,local_9c * 0x18,4,0);
    }
    pvVar3 = FUN_00424340(*(undefined4 **)this,param_1,local_a0);
    if (pvVar3 != (void *)0x0) {
      eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(pvVar3,param_2);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    pvVar3 = SP::cSPNounDefinitionsWindow::Create(param_1,puVar2,(void *)((int)pvVar3 + 0x18));
    for (local_7c = param_1; local_7c != puVar2; local_7c = local_7c + 6) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_a0;
    *(void **)((int)this + 4) = pvVar3;
    *(void **)((int)this + 8) = (void *)(local_9c * 0x18 + (int)local_a0);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 6;
    }
    pvVar3 = *(void **)((int)this + 4);
    if (pvVar3 != (void *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      FUN_004098a0(pvVar3,(undefined4 *)(iVar1 + -0x18));
      FUN_004098a0((void *)((int)pvVar3 + 0xc),(undefined4 *)(iVar1 + -0xc));
    }
    local_34 = *(undefined4 **)((int)this + 4);
    local_30 = (undefined4 *)(*(int *)((int)this + 4) + -0x18);
    while (local_30 != param_1) {
      local_34[-3] = local_30[-3];
      local_34[-2] = local_30[-2];
      local_34[-1] = local_30[-1];
      local_34[-6] = local_30[-6];
      local_34[-5] = local_30[-5];
      local_34[-4] = local_30[-4];
      local_34 = local_34 + -6;
      local_30 = local_30 + -6;
    }
    param_1[3] = local_8[3];
    param_1[4] = local_8[4];
    param_1[5] = local_8[5];
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
  }
  return;
}


void __fastcall FUN_00427970(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


undefined4 * __thiscall FUN_004279d0(void *this,undefined4 *param_1)

{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  SP::cSPUISpace::HandleMessage(this,0x13,9,param_1,0x10,1);
  return this;
}


void __thiscall FUN_00427a50(void *this,uint param_1,undefined4 *param_2)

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
    FUN_0042efc0(&local_2c,local_1c,param_1,param_2);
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
    FUN_0042efc0(&local_b4,local_b0,param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),param_2)
    ;
    *(uint *)((int)this + 4) =
         *(int *)((int)this + 4) + (param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2)) * 4;
  }
  else {
    FUN_0042b5b0(*(undefined4 **)this,param_1,param_2);
    FUN_004769b0(this,(void *)(*(int *)this + param_1 * 4),*(void **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_00427c70(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_98;
  int local_94;
  undefined4 *local_74;
  undefined4 *local_30;
  undefined4 *local_2c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_94 = (*(int *)((int)this + 4) - *(int *)this) / 0xc;
    if (local_94 == 0) {
      local_94 = 1;
    }
    else {
      local_94 = local_94 << 1;
    }
    if (local_94 == 0) {
      local_98 = (undefined4 *)0x0;
    }
    else {
      local_98 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_94 * 0xc,4,0);
    }
    puVar3 = eastl::vector_SP::cSPDialogText_const_eastl::sp_vector_allocator_::DoInsertValue(*(undefined4 **)this,param_1,local_98);
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = *param_2;
      puVar3[1] = param_2[1];
      puVar3[2] = param_2[2];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = eastl::rbtree_int_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cSPConversationArchetypeGroup_1_1_::DoCopySubtree(param_1,puVar2,puVar3 + 3);
    for (local_74 = param_1; local_74 != puVar2; local_74 = local_74 + 3) {
    }
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = local_98;
    *(undefined4 **)((int)this + 4) = puVar3;
    *(undefined4 **)((int)this + 8) = local_98 + local_94 * 3;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 3;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (puVar3 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar3 = *(undefined4 *)(iVar1 + -0xc);
      puVar3[1] = *(undefined4 *)(iVar1 + -8);
      puVar3[2] = *(undefined4 *)(iVar1 + -4);
    }
    local_30 = *(undefined4 **)((int)this + 4);
    local_2c = (undefined4 *)(*(int *)((int)this + 4) + -0xc);
    while (local_2c != param_1) {
      local_30[-3] = local_2c[-3];
      local_30[-2] = local_2c[-2];
      local_30[-1] = local_2c[-1];
      local_30 = local_30 + -3;
      local_2c = local_2c + -3;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
  }
  return;
}


void __fastcall FUN_00427f70(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


undefined4 * __thiscall FUN_00427fd0(void *this,undefined4 *param_1)

{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 10)) {
    *(undefined4 *)this = *param_1;
    *(undefined2 *)((int)this + 0x12) = 10;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    SP::cSPUISpace::HandleMessage(this,10,0,param_1,4,1);
  }
  return this;
}


undefined4 * __thiscall FUN_00428060(void *this,undefined4 *param_1)

{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 0xd)) {
    *(undefined4 *)this = *param_1;
    *(undefined2 *)((int)this + 0x12) = 0xd;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    SP::cSPUISpace::HandleMessage(this,0xd,0,param_1,4,1);
  }
  return this;
}


void __cdecl FUN_004280f0(void *param_1,void *param_2)

{
  FUN_0040aeb0(param_2,param_1);
  return;
}


void __fastcall FUN_00428130(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void __cdecl FUN_00428190(undefined4 param_1,int param_2)

{
  FUN_0040e5b0(param_2);
  return;
}


void __thiscall FUN_004281d0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 2;
    if (local_5c == 0) {
      local_5c = 1;
    }
    else {
      local_5c = local_5c << 1;
    }
    if (local_5c == 0) {
      local_60 = (void *)0x0;
    }
    else {
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c << 2,4,0);
    }
    pvVar5 = *(void **)this;
    pvVar4 = memcpy(local_60,pvVar5,(int)param_1 - (int)pvVar5);
    puVar1 = (undefined4 *)((int)pvVar4 + ((int)param_1 - (int)pvVar5 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar3 = *(int *)((int)this + 4);
    pvVar5 = memcpy(puVar1 + 1,param_1,iVar3 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + (iVar3 - (int)param_1 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 1;
    }
    if (*(undefined4 **)((int)this + 4) != (undefined4 *)0x0) {
      **(undefined4 **)((int)this + 4) = *(undefined4 *)(*(int *)((int)this + 4) + -4);
    }
    iVar3 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar3 - (int)param_1 >> 2) * -4),param_1,
            iVar3 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}


void __cdecl FUN_00428410(undefined4 param_1,int param_2)

{
  FUN_00428450(param_2);
  return;
}


undefined4 __fastcall FUN_00428450(int param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uVar2 = (**(code **)(*piVar1 + 0x14))(0x29d3c4c,0,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}


void __cdecl FUN_00428490(undefined4 param_1,int param_2)

{
  FUN_004284d0(param_2);
  return;
}


undefined4 __fastcall FUN_004284d0(int param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 local_a5;
  undefined1 local_a4 [16];
  ushort local_94;
  undefined2 local_92;
  undefined1 local_90 [16];
  ushort local_80;
  undefined2 local_7e;
  undefined **local_7c [2];
  undefined *local_74;
  undefined4 uStack_6c;
  undefined4 uStack_64;
  undefined4 local_4c;
  undefined4 local_44;
  int local_38;
  int local_34;
  uint local_30;
  int local_2c;
  undefined4 local_28 [6];
  int *local_10;
  uint local_c;
  int *local_8;
  
  local_10 = (int *)0x0;
  local_8 = (int *)0x0;
  local_c = *(uint *)(param_1 + 0x14) & 0xffff00ff | 0x7100;
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  piVar2 = FUN_0041d870((int *)&local_10);
  uVar3 = (**(code **)(*piVar1 + 0x2c))
                    (*(undefined4 *)(param_1 + 0x10),*(undefined4 *)(param_1 + 0x14),piVar2);
  if ((uVar3 & 0xff) != 0) {
    piVar1 = (int *)SP::cBuildingCityHall::Read();
    piVar2 = FUN_0041d870((int *)&local_8);
    uVar3 = (**(code **)(*piVar1 + 0x2c))(*(undefined4 *)(param_1 + 0x10),local_c,piVar2);
    if ((uVar3 & 0xff) != 0) {
      local_38 = (**(code **)(*local_8 + 0x28))(0xf9efbb);
      if (*(short *)(local_38 + 0x12) == 0x20) {
        (**(code **)(*local_10 + 0x14))(0xf9efc1,local_38);
      }
      piVar1 = local_10;
      local_a5 = 1;
      local_92 = 1;
      local_94 = 2;
      FUN_00422e20(local_a4,&local_a5);
      uVar4 = 0x3704e56;
      (**(code **)(*piVar1 + 0x14))(0x3704e56,local_a4);
      if ((local_94 & 4) != 0) {
        SP::cSPUISpace::HandleMessage(local_a4,'\0');
      }
      uVar3 = SP::cCity::RunCitizenSimulation(local_10,(int *)0x60cbbef,(int)&local_34,&local_2c,uVar4);
      if ((uVar3 & 0xff) == 0) {
        local_34 = 0;
        local_2c = 0;
      }
      if (5 < local_34) {
        local_34 = 5;
      }
      for (local_30 = 0; (int)local_30 < local_34; local_30 = local_30 + 1) {
        local_28[local_30] = *(undefined4 *)(local_2c + local_30 * 4);
      }
      for (; local_30 < 6; local_30 = local_30 + 1) {
        local_28[local_30] = 0xffffffff;
      }
      local_28[5] = local_28[0];
      local_80 = 0;
      local_7e = 0;
      SP::cSPUISpace::HandleMessage(local_90,9,0x98,local_28,4,6);
      (**(code **)(*local_10 + 0x14))(0x60cbbef,local_90);
      local_4c = 0xf62def;
      FUN_0040fd50(local_7c);
      local_7c[0] = &PTR_SP::Audio::cListener::Update;
      local_44 = 0;
      local_74 = &DAT_00b1b104;
      uStack_6c = *(undefined4 *)(param_1 + 0x14);
      uStack_64 = *(undefined4 *)(param_1 + 0x10);
      piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
      (**(code **)(*piVar1 + 0x14))(0xf62def,local_7c,0);
      uVar3 = FUN_00421cf0(local_7c);
      if ((local_80 & 4) != 0) {
        uVar3 = SP::cSPUISpace::HandleMessage(local_90,'\0');
      }
    }
  }
  if (local_8 != (int *)0x0) {
    uVar3 = (**(code **)(*local_8 + 4))();
  }
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*local_10 + 4))();
  }
  return CONCAT31((int3)(uVar3 >> 8),1);
}


void __cdecl FUN_004288c0(undefined4 param_1,void *param_2)

{
  FUN_004143e0(param_2);
  return;
}


void __thiscall FUN_00428900(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *local_90;
  int local_8c;
  undefined4 *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_8c = (*(int *)((int)this + 4) - *(int *)this) / 0x14;
    if (local_8c == 0) {
      local_8c = 1;
    }
    else {
      local_8c = local_8c << 1;
    }
    if (local_8c == 0) {
      local_90 = (undefined4 *)0x0;
    }
    else {
      local_90 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_8c * 0x14,4,0);
    }
    puVar2 = eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::operator(*(undefined4 **)this,param_1,local_90);
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar2[2] = param_2[2];
      puVar2[3] = param_2[3];
      puVar2[4] = param_2[4];
    }
    puVar2 = eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::operator(param_1,*(undefined4 **)((int)this + 4),puVar2 + 5);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = local_90;
    *(undefined4 **)((int)this + 4) = puVar2;
    *(undefined4 **)((int)this + 8) = local_90 + local_8c * 5;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 5;
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    if (puVar2 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar2 = *(undefined4 *)(iVar1 + -0x14);
      puVar2[1] = *(undefined4 *)(iVar1 + -0x10);
      puVar2[2] = *(undefined4 *)(iVar1 + -0xc);
      puVar2[3] = *(undefined4 *)(iVar1 + -8);
      puVar2[4] = *(undefined4 *)(iVar1 + -4);
    }
    local_2c = *(undefined4 **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x14);
    while (local_28 != param_1) {
      local_2c[-5] = local_28[-5];
      local_2c[-4] = local_28[-4];
      local_2c[-3] = local_28[-3];
      local_2c[-2] = local_28[-2];
      local_2c[-1] = local_28[-1];
      local_2c = local_2c + -5;
      local_28 = local_28 + -5;
    }
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    param_1[2] = local_8[2];
    param_1[3] = local_8[3];
    param_1[4] = local_8[4];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
  }
  return;
}


void __thiscall FUN_00428b90(void *this,void *param_1,void *param_2,uint param_3)

{
  void *_Src;
  int iVar1;
  uint *local_60;
  uint local_5c;
  char local_55;
  uint local_34;
  uint local_30;
  void *local_2c;
  uint local_28;
  int local_24;
  undefined2 *local_20;
  int local_1c;
  void *local_18;
  int local_14;
  int local_10;
  char local_a;
  undefined1 local_9;
  int local_8;
  
  local_8 = (int)(param_3 - (int)param_2) >> 1;
  if (local_8 != 0) {
    local_9 = local_8 + 1 <= *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1;
    if ((param_3 < *(uint *)this) || (*(void **)((int)this + 4) < param_2)) {
      local_55 = '\0';
    }
    else {
      local_55 = '\x01';
    }
    local_a = local_55;
    if (((bool)local_9) && (local_55 == '\0')) {
      local_14 = *(int *)((int)this + 4) - (int)param_1 >> 1;
      local_10 = *(int *)((int)this + 4);
      if (local_14 < local_8) {
        local_18 = (void *)((int)param_2 + local_14 * 2 + 2);
        memmove((void *)(*(int *)((int)this + 4) + 2),local_18,
                ((int)(param_3 - (int)local_18) >> 1) << 1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (local_8 - local_14) * 2;
        memmove(*(void **)((int)this + 4),param_1,(local_10 - (int)param_1 >> 1) * 2 + 2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 2;
        memcpy(param_1,param_2,((int)local_18 - (int)param_2 >> 1) << 1);
      }
      else {
        memmove((void *)(*(int *)((int)this + 4) + 2),
                (void *)(*(int *)((int)this + 4) + local_8 * -2 + 2),local_8 << 1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_8 * 2;
        memmove((void *)((int)param_1 + local_8 * 2),param_1,(local_14 - local_8) * 2 + 2);
        memcpy(param_1,param_2,((int)(param_3 - (int)param_2) >> 1) << 1);
      }
    }
    else {
      local_1c = *(int *)((int)this + 4) - *(int *)this >> 1;
      local_28 = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
      if ((bool)local_9) {
        local_24 = local_1c + 1 + local_8;
      }
      else {
        local_30 = local_1c + local_8;
        if (local_28 < 9) {
          local_5c = 8;
        }
        else {
          local_5c = local_28 * 2;
        }
        local_34 = local_5c;
        if (local_5c < local_30) {
          local_60 = &local_30;
        }
        else {
          local_60 = &local_34;
        }
        local_24 = *local_60 + 1;
      }
      local_2c = (void *)SP::cMeshSimplifier::Simplify(local_24 << 1,"Editor",0);
      _Src = *(void **)this;
      local_20 = local_2c;
      memcpy(local_2c,_Src,((int)param_1 - (int)_Src >> 1) << 1);
      local_20 = (undefined2 *)((int)local_2c + ((int)param_1 - (int)_Src >> 1) * 2);
      memcpy(local_20,param_2,((int)(param_3 - (int)param_2) >> 1) << 1);
      local_20 = (undefined2 *)((int)local_20 + ((int)(param_3 - (int)param_2) >> 1) * 2);
      iVar1 = *(int *)((int)this + 4);
      memcpy(local_20,param_1,(iVar1 - (int)param_1 >> 1) << 1);
      local_20 = (undefined2 *)((int)local_20 + (iVar1 - (int)param_1 >> 1) * 2);
      *local_20 = 0;
      FUN_004292a0(this);
      *(void **)this = local_2c;
      *(undefined2 **)((int)this + 4) = local_20;
      *(void **)((int)this + 8) = (void *)((int)local_2c + local_24 * 2);
    }
  }
  return;
}


void __cdecl FUN_00428ec0(void *param_1,void *param_2)

{
  FUN_00418ae0(param_2,param_1);
  return;
}


void __cdecl FUN_00428f00(void *param_1,void *param_2)

{
  FUN_00418f90(param_2,param_1);
  return;
}


void __cdecl FUN_00428f40(void *param_1,void *param_2)

{
  FUN_00419000(param_2,param_1);
  return;
}


void __cdecl FUN_00428f80(void *param_1,void *param_2)

{
  FUN_00419690(param_2,param_1);
  return;
}


void __cdecl FUN_00428fc0(undefined4 param_1,int param_2)

{
  FUN_00418fd0(param_2);
  return;
}


void __cdecl FUN_00429000(void *param_1,void *param_2)

{
  FUN_00419780(param_2,param_1);
  return;
}


void __cdecl FUN_00429040(void *param_1,void *param_2)

{
  FUN_00419ff0(param_2,param_1);
  return;
}


void __cdecl FUN_00429080(undefined4 param_1,int param_2)

{
  FUN_0041a0c0(param_2);
  return;
}


undefined4 * __thiscall FUN_004290c0(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 *puVar1;
  bool bVar2;
  bool local_29;
  undefined1 local_28 [5];
  undefined1 local_23;
  undefined4 local_20;
  undefined4 local_1c;
  int *local_18;
  int *local_14;
  int *local_c;
  bool local_5;
  
  local_14 = *(int **)((int)this + 0xc);
  local_c = (int *)((int)this + 4);
  local_5 = true;
  while (local_14 != (int *)0x0) {
    if (*param_2 == local_14[4]) {
      if (param_2[2] == local_14[6]) {
        local_29 = param_2[1] < (uint)local_14[5];
      }
      else {
        local_29 = param_2[2] < (uint)local_14[6];
      }
    }
    else {
      local_29 = *param_2 < (uint)local_14[4];
    }
    local_5 = local_29;
    local_c = local_14;
    if (local_29 == false) {
      local_14 = (int *)*local_14;
    }
    else {
      local_14 = (int *)local_14[1];
    }
  }
  local_18 = local_c;
  if (local_5 != false) {
    if (local_c == *(int **)((int)this + 8)) {
      FUN_0042c1c0(this,&local_1c,local_c,param_2,'\0');
      *param_1 = local_1c;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    local_c = FUN_009215c0(local_c);
  }
  if (local_c[4] == *param_2) {
    if (local_c[6] == param_2[2]) {
      bVar2 = (uint)local_c[5] < param_2[1];
    }
    else {
      bVar2 = (uint)local_c[6] < param_2[2];
    }
  }
  else {
    bVar2 = (uint)local_c[4] < *param_2;
  }
  if (bVar2) {
    FUN_0042c1c0(this,&local_20,local_18,param_2,'\0');
    *param_1 = local_20;
    *(undefined1 *)(param_1 + 1) = 1;
  }
  else {
    local_23 = 0;
    puVar1 = SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(local_28,local_c);
    *param_1 = *puVar1;
    *(undefined1 *)(param_1 + 1) = local_23;
  }
  return param_1;
}


void __fastcall FUN_004292a0(int *param_1)

{
  int iVar1;
  
  if (1 < param_1[2] - *param_1 >> 1) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar1 != param_1[4])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


void __fastcall FUN_00429300(int *param_1)

{
  int iVar1;
  
  if (1 < param_1[2] - *param_1) {
    iVar1 = *param_1;
    if ((iVar1 != 0) && (iVar1 != param_1[4])) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  return;
}


undefined4 __fastcall FUN_00429360(undefined4 param_1)

{
  return param_1;
}


void * __thiscall FUN_00429370(void *this,ushort *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  SP::cGamePlantManager::InitForGame(this,param_1);
  SP::cGamePlantManager::InitForGame((void *)((int)this + 0x38),param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x38);
  piVar3 = (int *)((int)this + 0x74);
  puVar1 = *(undefined4 **)(param_1 + 0x3a);
  if (puVar1 != (undefined4 *)*piVar3) {
    piVar2 = (int *)*piVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)();
    }
    *piVar3 = (int)puVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  SP::cFruitManager::BuildFruitGroup((void *)((int)this + 0x78),(int *)(param_1 + 0x3c));
  return this;
}


int * __thiscall FUN_00429410(void *this,uint param_1)

{
  if (1 < *(int *)((int)this + 8) - *(int *)this) {
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
  }
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_00429480(int *param_1)

{
  int iVar1;
  
  FUN_00421d70((uint *)(param_1 + 8));
  if (1 < param_1[6] - param_1[4]) {
    iVar1 = param_1[4];
    if (iVar1 != 0) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
  }
  if (1 < param_1[2] - *param_1) {
    if (*param_1 != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


