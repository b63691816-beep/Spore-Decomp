uint * __thiscall FUN_00420120(void *this,uint *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_30 [16];
  uint local_20;
  undefined4 local_1c [4];
  uint local_c;
  uint local_8;
  
  puVar1 = SP::cSPEffectsWindow::UpdateList((void *)(param_2 * 0x2c + (int)this),local_30);
  FUN_004258b0(&local_20,(void *)(param_2 * 0x2c + (int)this),this,(int)this + 0x160,puVar1);
  FUN_004258f0(&local_20);
  *param_1 = local_20;
  FUN_00420050(param_1 + 1,local_1c);
  param_1[5] = local_c;
  param_1[6] = local_8;
  return param_1;
}


uint * __thiscall FUN_004201a0(void *this,uint *param_1)

{
  uint *puVar1;
  uint local_20 [7];
  
  puVar1 = FUN_00420200(this,local_20);
  *param_1 = *puVar1;
  FUN_00420050(param_1 + 1,puVar1 + 1);
  param_1[5] = puVar1[5];
  param_1[6] = puVar1[6];
  return param_1;
}


uint * __thiscall FUN_00420200(void *this,uint *param_1)

{
  undefined4 *puVar1;
  undefined1 local_30 [16];
  uint local_20;
  undefined4 local_1c [4];
  uint local_c;
  uint local_8;
  
  puVar1 = SP::cSPEffectsWindow::UpdateList(this,local_30);
  FUN_004258b0(&local_20,this,this,(int)this + 0x160,puVar1);
  FUN_004258f0(&local_20);
  *param_1 = local_20;
  FUN_00420050(param_1 + 1,local_1c);
  param_1[5] = local_c;
  param_1[6] = local_8;
  return param_1;
}


uint * __thiscall FUN_00420270(void *this,uint *param_1,int param_2)

{
  undefined4 *puVar1;
  undefined1 local_30 [16];
  uint local_20;
  undefined4 local_1c [4];
  uint local_c;
  uint local_8;
  
  puVar1 = SP::cSPEffectsWindow::UpdateList((void *)(param_2 * 0x2c + (int)this),local_30);
  FUN_004258b0(&local_20,(void *)(param_2 * 0x2c + (int)this),this,(int)this + 0x160,puVar1);
  FUN_004258f0(&local_20);
  *param_1 = local_20;
  FUN_00420050(param_1 + 1,local_1c);
  param_1[5] = local_c;
  param_1[6] = local_8;
  return param_1;
}


undefined4 * __thiscall FUN_004202f0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined1 local_20 [28];
  
  puVar1 = FUN_00420350(this,local_20);
  *param_1 = *puVar1;
  FUN_00420050(param_1 + 1,puVar1 + 1);
  param_1[5] = puVar1[5];
  param_1[6] = puVar1[6];
  return param_1;
}


void * __thiscall FUN_00420350(void *this,void *param_1)

{
  undefined4 *puVar1;
  undefined4 local_14 [4];
  
  puVar1 = eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::less_unsigned_int_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_1_1_::lower_bound(local_14);
  FUN_004258b0(param_1,(int)this + 0x160,this,(int)this + 0x160,puVar1);
  return param_1;
}


void __fastcall FUN_00420440(int param_1)

{
  undefined4 local_8;
  
  for (local_8 = 0; local_8 < 8; local_8 = local_8 + 1) {
    FUN_004256e0(local_8 * 0x2c + param_1);
  }
  return;
}


int __fastcall FUN_00420480(int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_8 = 0;
  for (local_c = 0; local_c < 8; local_c = local_c + 1) {
    iVar1 = FUN_00425450(local_c * 0x2c + param_1);
    local_8 = iVar1 + local_8;
  }
  return local_8;
}


void __thiscall FUN_004204d0(void *this,undefined4 *param_1,int param_2)

{
  FUN_00425530((void *)(param_2 * 0x2c + (int)this),param_1);
  return;
}


void __thiscall FUN_004204f0(void *this,undefined4 *param_1,int param_2)

{
  FUN_004254c0((void *)(param_2 * 0x2c + (int)this),param_1);
  return;
}


undefined4 __fastcall FUN_00420510(int param_1)

{
  bool bVar1;
  int in_EAX;
  uint3 extraout_var;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return CONCAT31((int3)((uint)in_EAX >> 8),1);
    }
    bVar1 = FUN_00425430(local_8 * 0x2c + param_1);
    if (!bVar1) break;
    in_EAX = local_8 + 1;
    local_8 = in_EAX;
  }
  return (uint)extraout_var << 8;
}


void __fastcall FUN_00420560(int param_1)

{
  bool bVar1;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return;
    }
    bVar1 = FUN_00425430(local_8 * 0x2c + param_1);
    if (!bVar1) break;
    local_8 = local_8 + 1;
  }
  FUN_004255a0(local_8 * 0x2c + param_1);
  return;
}


undefined4 __fastcall FUN_004205b0(int param_1)

{
  bool bVar1;
  undefined4 uVar2;
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (7 < local_8) {
      return 0;
    }
    bVar1 = FUN_00425430(local_8 * 0x2c + param_1);
    if (!bVar1) break;
    local_8 = local_8 + 1;
  }
  uVar2 = FUN_00501e20(local_8 * 0x2c + param_1);
  return uVar2;
}


void __fastcall FUN_00420600(int *param_1)

{
  int *piVar1;
  int *local_8;
  
  piVar1 = (int *)param_1[1];
  for (local_8 = (int *)*param_1; local_8 < piVar1; local_8 = local_8 + 1) {
    if (*local_8 != 0) {
      FUN_00402420(*local_8);
    }
  }
  FUN_00425990(param_1);
  return;
}


void __thiscall FUN_00420660(void *this,int *param_1)

{
  int *piVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    piVar1 = *(int **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if ((piVar1 != (int *)0x0) && (*piVar1 = *param_1, *piVar1 != 0)) {
      LOCK();
      *(int *)(*piVar1 + 8) = *(int *)(*piVar1 + 8) + 1;
      UNLOCK();
    }
  }
  else {
    FUN_00425a80(this,*(int **)((int)this + 4),param_1);
  }
  return;
}


void __thiscall FUN_004206f0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
    }
  }
  else {
    FUN_00425d30(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


void __thiscall FUN_00420770(void *this,ushort *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    if (this_00 != (void *)0x0) {
      FUN_0040ce80(this_00,param_1);
    }
  }
  else {
    FUN_00425f90(this,*(ushort **)((int)this + 4),param_1);
  }
  return;
}


void __thiscall FUN_004207e0(void *this,uint param_1)

{
  int iVar1;
  undefined4 local_30;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      local_30 = (void *)0x0;
    }
    else {
      local_30 = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
    }
    memcpy(local_30,*(void **)this,*(int *)((int)this + 4) - (int)*(void **)this);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_30;
    *(void **)((int)this + 4) = (void *)((int)local_30 + (*(int *)((int)this + 4) - iVar1 >> 2) * 4)
    ;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 4;
  }
  return;
}


void __fastcall FUN_004208f0(undefined4 *param_1)

{
  FUN_004769b0(param_1,(void *)*param_1,(void *)param_1[1]);
  return;
}


void __fastcall FUN_00420920(int *param_1)

{
  int *piVar1;
  int *local_14;
  
  piVar1 = (int *)param_1[1];
  for (local_14 = (int *)*param_1; local_14 < piVar1; local_14 = local_14 + 1) {
    if (*local_14 != 0) {
      FUN_00404f90((undefined4 *)*local_14);
    }
  }
  SP::cDisplayStrategy::DrawCenteredText(param_1);
  return;
}


void __fastcall FUN_00420980(undefined4 *param_1)

{
  FUN_00426280(param_1,(int *)*param_1,(int *)param_1[1]);
  return;
}


void __fastcall FUN_004209b0(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText((int *)param_1);
  return;
}


int __thiscall FUN_004209f0(void *this,uint param_1)

{
  int iVar1;
  void *pvVar2;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
  }
  else {
    iVar1 = FUN_00921360((void *)((int)this + 0x10),param_1);
    *(int *)((int)this + 8) = iVar1;
    pvVar2 = SP::cSPArchetypesDebugWindow::AddArchetypeColumns(*(int *)((int)this + 8));
    *(void **)((int)this + 4) = pvVar2;
  }
  return (int)this;
}


void __fastcall FUN_00420ab0(int param_1)

{
  FUN_0042ac80(*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 4));
  }
  return;
}


undefined4 * __thiscall FUN_00420b10(void *this,undefined4 *param_1)

{
  undefined4 local_24 [8];
  
  if (this != param_1) {
    FUN_00426320(local_24,param_1);
    FUN_00426430(this,local_24);
    FUN_00420ab0((int)local_24);
  }
  return this;
}


undefined4 * __thiscall FUN_00420b50(void *this,undefined4 *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 *local_50;
  int *local_34;
  undefined4 local_24 [2];
  undefined4 local_1c [3];
  uint local_10;
  int *local_c;
  uint local_8;
  
  local_10 = FUN_00401bf0(*param_2);
  local_8 = local_10 % *(uint *)((int)this + 8);
  local_34 = *(int **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_34 == (int *)0x0) {
      local_c = (int *)0x0;
LAB_00420bdc:
      if (local_c == (int *)0x0) {
        local_50 = local_24;
      }
      else {
        local_50 = local_1c;
      }
      uVar1 = local_50[1];
      *param_1 = *local_50;
      param_1[1] = uVar1;
      return param_1;
    }
    uVar2 = FUN_00401ca0(*param_2,*local_34);
    if ((uVar2 & 0xff) != 0) {
      local_c = local_34;
      goto LAB_00420bdc;
    }
    local_34 = (int *)local_34[2];
  } while( true );
}


undefined4 * __thiscall FUN_00420c70(void *this,undefined4 *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int *local_48;
  char local_20 [4];
  uint local_1c;
  int *local_18;
  uint local_14;
  int *local_10;
  int *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = FUN_00401bf0(*param_2);
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_48 = *(int **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_48 == (int *)0x0) {
      local_c = (int *)0x0;
LAB_00420d02:
      if (local_c == (int *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = FUN_004265b0(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00426640(this,local_1c);
        }
        local_18[2] = *(int *)(*(int *)((int)this + 4) + local_8 * 4);
        *(int **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    uVar2 = FUN_00401ca0(*local_10,*local_48);
    if ((uVar2 & 0xff) != 0) {
      local_c = local_48;
      goto LAB_00420d02;
    }
    local_48 = (int *)local_48[2];
  } while( true );
}


uint * __thiscall FUN_00420e30(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *pvVar5;
  uint local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = param_1[1] - *param_1;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this) < uVar3) {
      pvVar4 = FUN_00426950(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 1) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             ((*(int *)((int)this + 4) - *(int *)this) + *param_1) - (int)*param_1);
      SP::cToolObjectData::cToolObjectData((void *)((*(int *)((int)this + 4) - *(int *)this) + *param_1),param_1[1],
                   *(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      pvVar5 = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (int)pvVar5 + (uVar2 - (int)pvVar4); local_bc < *(uint *)((int)this + 4);
          local_bc = local_bc + 1) {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3;
  }
  return this;
}


void __thiscall FUN_00421080(void *this,undefined1 *param_1)

{
  undefined1 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined1 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 1;
    if (puVar1 != (undefined1 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_00426730(this,*(undefined1 **)((int)this + 4),param_1);
  }
  return;
}


int * __thiscall FUN_004210f0(void *this,int *param_1)

{
  int local_14 [3];
  int *local_8;
  
  local_8 = FUN_0042dd00(*(int **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(int **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    local_8 = FUN_00426cc0(this,local_8,local_14);
  }
  return local_8 + 1;
}


void __fastcall FUN_00421190(uint *param_1)

{
  uint uVar1;
  uint local_18;
  
  uVar1 = param_1[1];
  for (local_18 = *param_1; local_18 < uVar1; local_18 = local_18 + 8) {
    if (*(int *)(local_18 + 4) != 0) {
      FUN_00404f90(*(undefined4 **)(local_18 + 4));
    }
  }
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}


void __fastcall FUN_00421230(int *param_1)

{
  uint *puVar1;
  uint *local_2c;
  
  puVar1 = (uint *)param_1[1];
  for (local_2c = (uint *)*param_1; local_2c < puVar1; local_2c = local_2c + 6) {
    FUN_00421190(local_2c);
  }
  SP::GameCameraUtilities::ResolveCityWallCollision(param_1);
  return;
}


int * __thiscall FUN_00421290(void *this,int *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  uint *local_e4;
  uint *local_b0;
  uint *local_ac;
  void *local_68;
  uint *local_64;
  uint *local_4c;
  
  if (param_1 != this) {
    uVar5 = (param_1[1] - *param_1) / 0x18;
    if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x18) < uVar5) {
      pvVar6 = FUN_00427100(this,uVar5,(int *)*param_1,(int *)param_1[1]);
      puVar1 = *(uint **)((int)this + 4);
      for (local_4c = *(uint **)this; local_4c < puVar1; local_4c = local_4c + 6) {
        FUN_00421190(local_4c);
      }
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(void **)this = pvVar6;
      *(uint *)((int)this + 8) = uVar5 * 0x18 + *(int *)this;
    }
    else if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x18) < uVar5) {
      local_68 = *(void **)this;
      iVar2 = *(int *)((int)this + 4);
      iVar3 = *(int *)this;
      iVar4 = *param_1;
      for (local_64 = (uint *)*param_1;
          local_64 != (uint *)(((iVar2 - iVar3) / 0x18) * 0x18 + iVar4); local_64 = local_64 + 6) {
        FUN_0042d990(local_68,local_64);
        *(char *)((int)local_68 + 0x14) = (char)local_64[5];
        local_68 = (void *)((int)local_68 + 0x18);
      }
      FUN_00427160((int *)(((*(int *)((int)this + 4) - *(int *)this) / 0x18) * 0x18 + *param_1),
                   (int *)param_1[1],*(void **)((int)this + 4));
    }
    else {
      local_b0 = *(uint **)this;
      puVar1 = (uint *)param_1[1];
      for (local_ac = (uint *)*param_1; local_ac != puVar1; local_ac = local_ac + 6) {
        FUN_0042d990(local_b0,local_ac);
        *(char *)(local_b0 + 5) = (char)local_ac[5];
        local_b0 = local_b0 + 6;
      }
      puVar1 = *(uint **)((int)this + 4);
      for (local_e4 = local_b0; local_e4 < puVar1; local_e4 = local_e4 + 6) {
        FUN_00421190(local_e4);
      }
    }
    *(uint *)((int)this + 4) = uVar5 * 0x18 + *(int *)this;
  }
  return this;
}


void __thiscall FUN_004215f0(void *this,uint *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (this_00 != (void *)0x0) {
      FUN_0042ad20(this_00,(int *)param_1);
      *(char *)((int)this_00 + 0x14) = (char)param_1[5];
    }
  }
  else {
    FUN_00426e30(this,*(uint **)((int)this + 4),param_1);
  }
  return;
}


uint * __thiscall FUN_00421670(void *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *local_a4;
  undefined4 *local_94;
  undefined4 *local_90;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar4 = (int)(param_1[1] - *param_1) >> 4;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < uVar4) {
      puVar5 = FUN_00427210(this,uVar4,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 0x10
          ) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(undefined4 **)this = puVar5;
      *(uint *)((int)this + 8) = uVar4 * 0x10 + *(int *)this;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 4) < uVar4) {
      local_50 = *(undefined4 **)this;
      iVar1 = *(int *)((int)this + 4);
      iVar2 = *(int *)this;
      uVar3 = *param_1;
      for (local_4c = (undefined4 *)*param_1;
          local_4c != (undefined4 *)((iVar1 - iVar2 >> 4) * 0x10 + uVar3); local_4c = local_4c + 4)
      {
        *local_50 = *local_4c;
        local_50[1] = local_4c[1];
        local_50[2] = local_4c[2];
        local_50[3] = local_4c[3];
        local_50 = local_50 + 4;
      }
      FUN_00427270((undefined4 *)((*(int *)((int)this + 4) - *(int *)this >> 4) * 0x10 + *param_1),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_94 = *(undefined4 **)this;
      puVar5 = (undefined4 *)param_1[1];
      for (local_90 = (undefined4 *)*param_1; local_90 != puVar5; local_90 = local_90 + 4) {
        *local_94 = *local_90;
        local_94[1] = local_90[1];
        local_94[2] = local_90[2];
        local_94[3] = local_90[3];
        local_94 = local_94 + 4;
      }
      for (local_a4 = local_94; local_a4 < *(undefined4 **)((int)this + 4); local_a4 = local_a4 + 4)
      {
      }
    }
    *(uint *)((int)this + 4) = uVar4 * 0x10 + *(int *)this;
  }
  return this;
}


undefined4 * __thiscall FUN_00421950(void *this,undefined4 *param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined4 *local_48;
  uint *local_2c;
  undefined4 local_24 [2];
  undefined4 local_1c [4];
  uint *local_c;
  
  local_2c = *(uint **)(*(int *)((int)this + 4) + (*param_2 % *(uint *)((int)this + 8)) * 4);
  do {
    if (local_2c == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_004219bc:
      if (local_c == (uint *)0x0) {
        local_48 = local_24;
      }
      else {
        local_48 = local_1c;
      }
      uVar1 = local_48[1];
      *param_1 = *local_48;
      param_1[1] = uVar1;
      return param_1;
    }
    if (*param_2 == *local_2c) {
      local_c = local_2c;
      goto LAB_004219bc;
    }
    local_2c = (uint *)local_2c[2];
  } while( true );
}


undefined4 * __thiscall FUN_00421a50(void *this,undefined4 *param_1,uint *param_2)

{
  int iVar1;
  uint *local_40;
  char local_20 [4];
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  uint *local_10;
  uint *local_c;
  uint local_8;
  
  local_10 = param_2;
  local_14 = *param_2;
  local_8 = local_14 % *(uint *)((int)this + 8);
  local_40 = *(uint **)(*(int *)((int)this + 4) + local_8 * 4);
  do {
    if (local_40 == (uint *)0x0) {
      local_c = (uint *)0x0;
LAB_00421ac2:
      if (local_c == (uint *)0x0) {
        FUN_00921440((void *)((int)this + 0x10),local_20,*(int *)((int)this + 8),
                     *(float *)((int)this + 0xc),1.4013e-45);
        local_18 = SP::cSPArchetypesDebugWindow::AddArchetypeColumns(this,param_2);
        if (local_20[0] != '\0') {
          local_8 = local_14 % local_1c;
          FUN_00427320(this,local_1c);
        }
        local_18[2] = *(undefined4 *)(*(int *)((int)this + 4) + local_8 * 4);
        *(undefined4 **)(*(int *)((int)this + 4) + local_8 * 4) = local_18;
        *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_18;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 1;
      }
      else {
        iVar1 = *(int *)((int)this + 4);
        *param_1 = local_c;
        param_1[1] = iVar1 + local_8 * 4;
        *(undefined1 *)(param_1 + 2) = 0;
      }
      return param_1;
    }
    if (*param_2 == *local_40) {
      local_c = local_40;
      goto LAB_00421ac2;
    }
    local_40 = (uint *)local_40[2];
  } while( true );
}


void __thiscall FUN_00421bf0(void *this,uint param_1)

{
  int *local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (int *)0x0;
    FUN_0042aeb0(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  else {
    eastl::rbtree_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_eastl::less_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::cInteractiveOrnament_1_0_::DoInsertValueImpl(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}


undefined4 * __thiscall FUN_00421c80(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x30) = param_1;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined4 *)((int)this + 0x38) = 0;
  return this;
}


void __fastcall FUN_00421cf0(undefined4 *param_1)

{
  int local_8;
  
  *param_1 = &PTR_SP::Audio::cListener::Update;
  for (local_8 = 0; local_8 < 0x20; local_8 = local_8 + 1) {
    if (((1 << ((byte)local_8 & 0x1f) & param_1[0xe]) != 0) && (param_1[local_8 * 2 + 2] != 0)) {
      (**(code **)(*(int *)param_1[local_8 * 2 + 2] + 4))();
    }
  }
  *param_1 = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  return;
}


void __fastcall FUN_00421d70(uint *param_1)

{
  uint uVar1;
  uint local_18;
  
  uVar1 = param_1[1];
  for (local_18 = *param_1; local_18 < uVar1; local_18 = local_18 + 0x20) {
    eastl::rbtree_SP::cGameDataView_eastl::pair_SP::cGameDataView_const_bool_eastl::less_SP::cGameDataView_eastl::allocator_eastl::use_first_eastl::pair_SP::cGameDataView_const_bool_1_1_::DoInsertValue(local_18);
  }
  FUN_004273f0((int *)param_1);
  return;
}


void __fastcall FUN_00421dd0(int *param_1)

{
  int *piVar1;
  int *local_2c;
  
  piVar1 = (int *)param_1[1];
  for (local_2c = (int *)*param_1; local_2c < piVar1; local_2c = local_2c + 0xe) {
    FUN_00429480(local_2c);
  }
  FUN_00427440(param_1);
  return;
}


void __fastcall FUN_00421e30(int *param_1)

{
  void *pvVar1;
  void *local_14;
  
  pvVar1 = (void *)param_1[1];
  for (local_14 = (void *)*param_1; local_14 < pvVar1; local_14 = (void *)((int)local_14 + 0x18)) {
    FUN_00429410(local_14,0);
  }
  SP::GameCameraUtilities::ResolveCityWallCollision(param_1);
  return;
}


void __thiscall FUN_00421e80(void *this,undefined4 param_1,undefined4 param_2)

{
  *(undefined4 *)((int)this + 0xc) = param_2;
  SP::cCreatureTimerBar::Init(this,param_1);
  return;
}


undefined4 __cdecl FUN_00421eb0(int *param_1)

{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))(0x3c609f8);
  }
  return local_14;
}


uint * __fastcall FUN_00421f00(uint *param_1)

{
  undefined1 local_14 [16];
  
  if (*param_1 != param_1[6]) {
    FUN_00425380(param_1 + 1,local_14);
    FUN_004258f0(param_1);
  }
  return param_1;
}


void __thiscall FUN_00421f40(void *this,undefined4 param_1)

{
  *(code **)this = FUN_00427600;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


undefined4 __cdecl FUN_00421f60(int *param_1)

{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))(0x30bdee3);
  }
  return local_14;
}


void __thiscall FUN_00421fb0(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    if (this_00 != (void *)0x0) {
      eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(this_00,param_1);
    }
  }
  else {
    FUN_00427640(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


uint * __cdecl FUN_00422020(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  *param_1 = *param_2 ^ 0x80000000;
  param_1[1] = uVar1 ^ 0x80000000;
  param_1[2] = uVar2 ^ 0x80000000;
  return param_1;
}


void __thiscall FUN_004220b0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
    }
  }
  else {
    FUN_00427c70(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


uint * __cdecl FUN_00422140(uint *param_1,uint param_2,int param_3)

{
  bool bVar1;
  int *piVar2;
  uint uVar3;
  uint in_stack_0000001c;
  uint in_stack_00000020;
  uint in_stack_00000024;
  int in_stack_00000028;
  
  while( true ) {
    if ((param_2 == in_stack_00000024) &&
       ((param_2 == in_stack_00000020 || (param_3 == in_stack_00000028)))) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    if (bVar1) break;
    piVar2 = (int *)SP::cSPEffectsWindow::UpdateList(&param_3);
    uVar3 = FUN_004221f0(&stack0x00000040,piVar2);
    if ((uVar3 & 0xff) != 0) break;
    FUN_00421f00(&param_2);
  }
  *param_1 = param_2;
  FUN_00420050(param_1 + 1,&param_3);
  param_1[5] = in_stack_0000001c;
  param_1[6] = in_stack_00000020;
  return param_1;
}


undefined4 __thiscall FUN_004221f0(void *this,int *param_1)

{
  int *piVar1;
  undefined1 local_14;
  uint local_10;
  
  local_10 = param_1[3];
  if ((local_10 == **(uint **)this) &&
     (local_10 = (uint)*(ushort *)(*(int *)this + 6), *(ushort *)((int)param_1 + 0x12) == local_10))
  {
    piVar1 = *(int **)((int)this + 4);
    if ((*param_1 == *piVar1) && ((param_1[1] == piVar1[1] && (param_1[2] == piVar1[2])))) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
    if (local_10 != 0) {
      local_14 = 1;
      goto LAB_00422275;
    }
  }
  local_14 = 0;
LAB_00422275:
  return CONCAT31((int3)(local_10 >> 8),local_14);
}


void __thiscall FUN_00422280(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,FUN_004280f0,param_1);
  return;
}


void __fastcall FUN_004222a0(uint *param_1)

{
  uint local_8;
  
  for (local_8 = *param_1; local_8 < param_1[1]; local_8 = local_8 + 0x30) {
  }
  FUN_00428130((int *)param_1);
  return;
}


void __thiscall FUN_004222e0(void *this,uint param_1)

{
  undefined4 local_34 [12];
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x30) < param_1) {
    FUN_0042b600(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x30,local_34);
  }
  else {
    SP::_anonymous_namespace_::getObjectFlags(this,(undefined4 *)(param_1 * 0x30 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}


void __thiscall FUN_00422360(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,FUN_00428190,param_1);
  return;
}


void __thiscall FUN_00422380(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
    }
  }
  else {
    FUN_004281d0(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


void __thiscall FUN_004223f0(void *this,undefined4 param_1)

{
  *(code **)this = FUN_00428410;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


void __thiscall FUN_00422410(void *this,undefined4 param_1)

{
  *(code **)this = FUN_00428490;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


uint * __cdecl FUN_00422430(uint *param_1,int param_2,uint *param_3)

{
  int iVar1;
  int local_8;
  
  iVar1 = (param_2 - (int)param_1) / 0xc;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 3] < *param_3) {
      param_1 = param_1 + iVar1 * 3 + 3;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}


int * __thiscall FUN_00422740(void *this,uint param_1,undefined4 param_2)

{
  undefined4 local_18;
  int local_14;
  int local_8;
  
  local_8 = (int)this + 0x18;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_14 = (int)this + 0xc;
  *(int *)((int)this + 0x10) = local_8;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x100;
  local_18 = param_2;
  FUN_0042bfa0(this,param_1,&local_18);
  return this;
}


void __thiscall FUN_004227d0(void *this,undefined4 param_1)

{
  *(code **)this = FUN_004288c0;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


void __thiscall FUN_004227f0(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x14;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
      puVar1[4] = param_1[4];
    }
  }
  else {
    FUN_00428900(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


int * __thiscall FUN_00422880(void *this,int param_1,short *param_2)

{
  short *local_c;
  
  for (local_c = param_2; *local_c != 0; local_c = local_c + 1) {
  }
  FUN_00428b90(this,(void *)(*(int *)this + param_1 * 2),param_2,
               (uint)(param_2 + ((int)local_c - (int)param_2 >> 1)));
  return this;
}


int * __thiscall FUN_004228e0(void *this,int param_1,uint param_2)

{
  uint *local_14;
  uint local_8;
  
  local_8 = (*(int *)((int)this + 4) - *(int *)this >> 1) - param_1;
  if (local_8 < param_2) {
    local_14 = &local_8;
  }
  else {
    local_14 = &param_2;
  }
  FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),
               (void *)(*(int *)this + param_1 * 2 + *local_14 * 2));
  return this;
}


undefined4 __thiscall FUN_00422950(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(0x226a1de,this);
  }
  return uVar1;
}


void __thiscall FUN_00422990(void *this,undefined4 param_1)

{
  *(code **)this = FUN_00428ec0;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


void __thiscall FUN_004229b0(void *this,undefined4 param_1)

{
  *(code **)this = FUN_00428f00;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


void __thiscall FUN_004229d0(void *this,undefined4 param_1)

{
  *(code **)this = FUN_00428f40;
  *(undefined4 *)((int)this + 4) = param_1;
  return;
}


void __thiscall FUN_004229f0(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,FUN_00428f80,param_1);
  return;
}


void __thiscall FUN_00422a10(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,FUN_00428fc0,param_1);
  return;
}


void __thiscall FUN_00422a30(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,FUN_00428f40,param_1);
  return;
}


void __thiscall FUN_00422a50(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,FUN_00429000,param_1);
  return;
}


void __thiscall FUN_00422a70(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,FUN_00429040,param_1);
  return;
}


void __thiscall FUN_00422a90(void *this,undefined4 param_1)

{
  SP::cCity::ExpandWalls(this,FUN_00429080,param_1);
  return;
}


undefined4 __cdecl FUN_00422ab0(int *param_1)

{
  undefined4 local_14;
  
  if (*param_1 == 0) {
    local_14 = 0;
  }
  else {
    local_14 = (**(code **)(*(int *)*param_1 + 0xc))(0xe6bce5);
  }
  return local_14;
}


void * __thiscall FUN_00422b00(void *this,void *param_1,uint *param_2)

{
  bool bVar1;
  undefined4 *local_10;
  undefined4 *local_8;
  
  local_10 = *(undefined4 **)((int)this + 0xc);
  local_8 = (undefined4 *)((int)this + 4);
  while (local_10 != (undefined4 *)0x0) {
    if (local_10[4] == *param_2) {
      if (local_10[6] == param_2[2]) {
        bVar1 = (uint)local_10[5] < param_2[1];
      }
      else {
        bVar1 = (uint)local_10[6] < param_2[2];
      }
    }
    else {
      bVar1 = (uint)local_10[4] < *param_2;
    }
    if (bVar1) {
      local_10 = (undefined4 *)*local_10;
    }
    else {
      local_8 = local_10;
      local_10 = (undefined4 *)local_10[1];
    }
  }
  if (local_8 != (undefined4 *)((int)this + 4)) {
    if (*param_2 == local_8[4]) {
      if (param_2[2] == local_8[6]) {
        bVar1 = param_2[1] < (uint)local_8[5];
      }
      else {
        bVar1 = param_2[2] < (uint)local_8[6];
      }
    }
    else {
      bVar1 = *param_2 < (uint)local_8[4];
    }
    if (!bVar1) {
      SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,local_8);
      return param_1;
    }
  }
  SP::cSPArchetypesDebugWindow::cSPArchetypesDebugWindow(param_1,(int)this + 4);
  return param_1;
}


undefined4 * __fastcall FUN_00422c50(undefined4 *param_1)

{
  int *piVar1;
  
  piVar1 = SP::cSPPlaceColonyToolStrategy::CanUseTool((int *)*param_1);
  *param_1 = piVar1;
  return param_1;
}


int * __thiscall FUN_00422c80(void *this,int param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &_Src_01667bac;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + 2;
  return this;
}


int * __thiscall FUN_00422cf0(void *this,int param_1)

{
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 4);
  *(undefined **)this = &_Src_01667bac;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + 1;
  return this;
}


void __thiscall FUN_00422d60(void *this,undefined4 *param_1,undefined4 *param_2)

{
  FUN_0042c2a0(this,param_1,param_2);
  return;
}


void __thiscall FUN_00422d90(void *this,ushort *param_1,ushort *param_2)

{
  FUN_0042c500(this,param_1,param_2);
  return;
}


void __thiscall FUN_00422dc0(void *this,void *param_1,int param_2)

{
  FUN_0042c750(this,param_1,param_2);
  return;
}


void __thiscall FUN_00422df0(void *this,int *param_1,int *param_2)

{
  FUN_0042c950(this,param_1,param_2);
  return;
}


undefined1 * __thiscall FUN_00422e20(void *this,undefined1 *param_1)

{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 1)) {
    *(undefined1 *)this = *param_1;
    *(undefined2 *)((int)this + 0x12) = 1;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    SP::cSPUISpace::HandleMessage(this,1,0,param_1,1,1);
  }
  return this;
}


undefined4 * __thiscall FUN_00422eb0(void *this,undefined4 *param_1)

{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 9)) {
    *(undefined4 *)this = *param_1;
    *(undefined2 *)((int)this + 0x12) = 9;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    SP::cSPUISpace::HandleMessage(this,9,0,param_1,4,1);
  }
  return this;
}


undefined4 * __thiscall FUN_00422f40(void *this,undefined4 *param_1)

{
  if ((*(ushort *)((int)this + 0x10) & 4) != 0) {
    SP::cSPUISpace::HandleMessage(this,'\x01');
  }
  if (((*(ushort *)((int)this + 0x10) & 2) == 0) || (*(short *)((int)this + 0x12) == 0x20)) {
    *(undefined4 *)this = *param_1;
    *(undefined4 *)((int)this + 4) = param_1[1];
    *(undefined4 *)((int)this + 8) = param_1[2];
    *(undefined2 *)((int)this + 0x12) = 0x20;
    *(ushort *)((int)this + 0x10) = *(ushort *)((int)this + 0x10) & 2;
  }
  else {
    SP::cSPUISpace::HandleMessage(this,0x20,0,param_1,0xc,1);
  }
  return this;
}


void * __thiscall FUN_00422fd0(void *this,undefined2 *param_1)

{
  int *piVar1;
  
  FUN_0040ce80(this,param_1);
  FUN_0040ce80((void *)((int)this + 0x38),param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x38);
  piVar1 = (int *)((int)this + 0x74);
  *piVar1 = *(int *)(param_1 + 0x3a);
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)();
  }
  piVar1 = (int *)((int)this + 0x78);
  *piVar1 = *(int *)(param_1 + 0x3c);
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 4) = *(int *)(*piVar1 + 4) + 1;
  }
  return this;
}


undefined4 * __thiscall FUN_00423080(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_00401b80((void *)((int)this + 0x10),param_1 + 4);
  return this;
}


undefined4 * __thiscall FUN_004230e0(void *this,uint param_1)

{
  FUN_00421cf0(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __thiscall FUN_00423110(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x30) = param_1;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_SP::Audio::cListener::Update;
  return this;
}


float * __cdecl FUN_00423160(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  fVar1 = param_3[7];
  fVar2 = param_2[2];
  fVar3 = param_3[4];
  fVar4 = param_2[1];
  fVar5 = param_3[1];
  fVar6 = *param_2;
  fVar7 = param_3[8];
  fVar8 = param_2[2];
  fVar9 = param_3[5];
  fVar10 = param_2[1];
  fVar11 = param_3[2];
  fVar12 = *param_2;
  *param_1 = *param_3 * *param_2 + param_3[3] * param_2[1] + param_3[6] * param_2[2];
  param_1[1] = fVar5 * fVar6 + fVar3 * fVar4 + fVar1 * fVar2;
  param_1[2] = fVar11 * fVar12 + fVar9 * fVar10 + fVar7 * fVar8;
  return param_1;
}


undefined1 __cdecl FUN_00423250(float *param_1,float *param_2)

{
  uint uVar1;
  
  uVar1 = FUN_004232c0(param_1,param_2);
  if ((((uVar1 & 0xff) != 0) && (uVar1 = FUN_004232c0(param_1 + 3,param_2 + 3), (uVar1 & 0xff) != 0)
      ) && (uVar1 = FUN_004232c0(param_1 + 6,param_2 + 6), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}


undefined4 __cdecl FUN_004232c0(float *param_1,float *param_2)

{
  float *pfVar1;
  float fVar2;
  undefined2 uVar4;
  undefined3 uVar3;
  undefined1 local_8;
  
  fVar2 = *param_1;
  uVar3 = CONCAT21((short)((uint)param_1 >> 0x10),
                   (fVar2 == *param_2) << 6 | (NAN(fVar2) || NAN(*param_2)) << 2 | 2U |
                   fVar2 < *param_2);
  if (fVar2 == *param_2) {
    fVar2 = param_1[1];
    pfVar1 = param_2 + 1;
    uVar4 = (undefined2)((uint)param_2 >> 0x10);
    uVar3 = CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                           fVar2 < *pfVar1);
    if (fVar2 == *pfVar1) {
      fVar2 = param_1[2];
      pfVar1 = param_2 + 2;
      uVar3 = CONCAT21(uVar4,(fVar2 == *pfVar1) << 6 | (NAN(fVar2) || NAN(*pfVar1)) << 2 | 2U |
                             fVar2 < *pfVar1);
      if (fVar2 == *pfVar1) {
        local_8 = 1;
        goto LAB_00423311;
      }
    }
  }
  local_8 = 0;
LAB_00423311:
  return CONCAT31(uVar3,local_8);
}


void * __cdecl FUN_00423320(void *param_1,int param_2,float *param_3)

{
  int local_2c;
  float local_28 [9];
  
  for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
    local_28[local_2c * 3] =
         *(float *)(param_2 + local_2c * 0xc) * *param_3 +
         *(float *)(param_2 + 4 + local_2c * 0xc) * param_3[3] +
         *(float *)(param_2 + 8 + local_2c * 0xc) * param_3[6];
    local_28[local_2c * 3 + 1] =
         *(float *)(param_2 + local_2c * 0xc) * param_3[1] +
         *(float *)(param_2 + 4 + local_2c * 0xc) * param_3[4] +
         *(float *)(param_2 + 8 + local_2c * 0xc) * param_3[7];
    local_28[local_2c * 3 + 2] =
         *(float *)(param_2 + local_2c * 0xc) * param_3[2] +
         *(float *)(param_2 + 4 + local_2c * 0xc) * param_3[5] +
         *(float *)(param_2 + 8 + local_2c * 0xc) * param_3[8];
  }
  FUN_0041cb40(param_1,local_28);
  return param_1;
}


int * __thiscall FUN_004234b0(void *this,undefined4 param_1,WCHAR *param_2)

{
  uint *local_38;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    local_c = FUN_00939950(*(int *)((int)this + 4),0,param_1,param_2);
  }
  else {
    local_c = FUN_00939950(*(int *)((int)this + 4),
                           *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1,param_1,param_2);
  }
  if (local_c < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (local_c < 0) {
      local_14 = (*(int *)((int)this + 4) - *(int *)this >> 1) << 1;
      local_18 = 7;
      if (local_14 < 8) {
        local_38 = &local_18;
      }
      else {
        local_38 = &local_14;
      }
      for (local_10 = *local_38; (local_c < 0 && (local_10 < 1000000)); local_10 = local_10 << 1) {
        FUN_00429520(this,local_10);
        local_c = FUN_00939950(*(int *)this + local_8 * 2,(local_10 + 1) - local_8,param_1,param_2);
      }
    }
  }
  else {
    FUN_00429520(this,local_8 + local_c);
    local_c = FUN_00939950(*(int *)this + local_8 * 2,local_c + 1,param_1,param_2);
  }
  if (-1 < local_c) {
    *(int *)((int)this + 4) = *(int *)this + local_8 * 2 + local_c * 2;
  }
  return this;
}


int * __thiscall FUN_00423650(void *this,void *param_1,undefined2 *param_2)

{
  uint uVar1;
  
  uVar1 = (int)param_2 - (int)param_1 >> 1;
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 1) < uVar1) {
    memcpy(*(void **)this,param_1,(*(int *)((int)this + 4) - *(int *)this >> 1) << 1);
    FUN_00429580(this,(undefined2 *)
                      ((int)param_1 + (*(int *)((int)this + 4) - *(int *)this >> 1) * 2),param_2);
  }
  else {
    memcpy(*(void **)this,param_1,uVar1 << 1);
    FUN_0042e2f0(this,(void *)(*(int *)this + uVar1 * 2),*(void **)((int)this + 4));
  }
  return this;
}


uint __thiscall FUN_00423700(void *this,short *param_1,uint param_2,uint param_3)

{
  short *psVar1;
  uint *local_28;
  uint *local_24;
  uint local_14 [2];
  short *local_c;
  uint local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_3 <= local_8) {
    if (param_3 == 0) {
      if (param_2 < local_8) {
        local_28 = &param_2;
      }
      else {
        local_28 = &local_8;
      }
      return *local_28;
    }
    local_14[0] = local_8 - param_3;
    if (param_2 < local_14[0]) {
      local_24 = &param_2;
    }
    else {
      local_24 = local_14;
    }
    local_c = (short *)(*(int *)this + *local_24 * 2 + param_3 * 2);
    psVar1 = FUN_004297f0(*(short **)this,local_c,param_1,param_1 + param_3);
    if (psVar1 != local_c) {
      return (int)psVar1 - *(int *)this >> 1;
    }
  }
  return 0xffffffff;
}


void __fastcall FUN_004237d0(int *param_1)

{
  if (1 < param_1[2] - *param_1 >> 1) {
    if (*param_1 != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


