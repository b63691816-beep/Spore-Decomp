void __fastcall FUN_00448dd0(void *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_c;
  
  FUN_00435a10(param_1,0x39,'\x01');
  piVar4 = (int *)((int)param_1 + 0x3e0);
  if (*piVar4 != 0) {
    piVar1 = (int *)*piVar4;
    *piVar4 = 0;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  local_c = 0;
  iVar2 = *(int *)((int)param_1 + 0x344);
  iVar3 = *(int *)((int)param_1 + 0x340);
  for (; local_c < iVar2 - iVar3 >> 2; local_c = local_c + 1) {
    FUN_00448dd0(*(void **)(*(int *)((int)param_1 + 0x340) + local_c * 4));
  }
  return;
}


void __thiscall FUN_00448e90(void *this,float *param_1,char param_2)

{
  char cVar1;
  
  FUN_00448fa0(this,*param_1,param_1[1],param_1[2],param_2);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_00448fa0(*(void **)((int)this + 0x3e0),-*(float *)((int)this + 0x48),
                   *(undefined4 *)((int)this + 0x4c),*(undefined4 *)((int)this + 0x50),param_2);
    }
  }
  return;
}


void FUN_00449420(undefined4 *param_1,byte param_2)

{
  char cVar1;
  float afStack_70 [9];
  uint uStack_4c;
  int local_48;
  undefined4 local_44;
  int local_40;
  undefined1 *local_3c;
  
  uStack_4c = (uint)param_2;
  local_3c = (undefined1 *)afStack_70;
  FUN_0041cb40(afStack_70,param_1);
  SP::cInteraction::PreAction();
  if (*(int *)(local_48 + 0x28) != 0) {
    uStack_4c = 0x44945c;
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)(local_48 + 0x28));
    if ((cVar1 != '\0') && (local_40 = *(int *)(local_48 + 0x3e0), local_40 != 0)) {
      local_44 = *(undefined4 *)(local_48 + 0x3e0);
      uStack_4c = (uint)param_2;
      EA::AutoRefCount_SP::cCombatant_::operator_SP::cCombatant(afStack_70,(float *)(local_48 + 0xa8),'\0');
      SP::cInteraction::PreAction();
    }
  }
  return;
}


void * __thiscall FUN_004494b0(void *this,void *param_1)

{
  uint *puVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  char local_214;
  char local_210;
  char local_209;
  float local_168 [3];
  float local_15c [3];
  float local_150;
  float local_14c;
  float local_148;
  float local_144 [3];
  float local_138 [3];
  float local_12c;
  float local_128;
  float local_124;
  float local_120 [3];
  float local_114;
  float local_110;
  uint local_10c [3];
  undefined1 local_100 [36];
  float local_dc [3];
  uint local_d0 [3];
  float local_c4;
  float local_c0;
  uint local_bc [3];
  undefined1 local_b0 [36];
  float local_8c;
  float local_88;
  float local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float local_44;
  float local_40;
  float local_3c;
  float local_38 [4];
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  uint local_14;
  uint local_10;
  uint local_c;
  char local_6;
  char local_5;
  
  if ((*(uint *)((int)this + 0xdc8) & 0x800) == 0) {
    FUN_00402ab0(local_38);
    if (*(int *)((int)this + 0x28) == 0) {
      local_209 = '\x01';
    }
    else {
      local_209 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
    }
    if ((local_209 == '\0') || ((*(uint *)((int)this + 0xdc8) & 0x8000) == 0)) {
      local_210 = '\0';
    }
    else {
      local_210 = '\x01';
    }
    local_6 = local_210;
    if (((*(uint *)((int)this + 0xdcc) & 4) == 0) && (local_210 == '\0')) {
      local_214 = '\0';
    }
    else {
      local_214 = '\x01';
    }
    local_5 = local_214;
    puVar1 = FUN_00422020(local_bc,(uint *)&stack0x00000008);
    local_14 = *puVar1;
    local_10 = puVar1[1];
    local_c = puVar1[2];
    if (local_5 == '\0') {
      pfVar2 = (float *)FUN_00422020(local_d0,(uint *)&stack0x00000008);
      local_68 = *pfVar2;
      local_64 = pfVar2[1];
      local_60 = 0.0;
      pfVar2 = FUN_00436ce0(local_dc,&local_68);
      local_68 = *pfVar2;
      local_64 = pfVar2[1];
      local_60 = pfVar2[2];
      pfVar2 = SP::cCitySimulator::OnTick(local_100,(uint *)&local_68,(undefined4 *)&DAT_015d23a8);
      pfVar4 = local_38;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar4 = *pfVar2;
        pfVar2 = pfVar2 + 1;
        pfVar4 = pfVar4 + 1;
      }
      if ((*(uint *)((int)this + 0xdc8) & 0x80000) != 0) {
        pfVar2 = (float *)FUN_00422020(local_10c,(uint *)&DAT_015d23f0);
        local_8c = *pfVar2;
        local_88 = pfVar2[1];
        local_84 = pfVar2[2];
        local_80 = DAT_015d2478;
        local_7c = DAT_015d247c;
        local_78 = DAT_015d2480;
        if (*(float *)((int)this + 0x48) <= 0.0 && *(float *)((int)this + 0x48) != 0.0) {
          local_110 = -1.0;
          FUN_0041dba0(&local_80,&local_110);
          local_114 = -1.0;
          FUN_0041dba0(&local_8c,&local_114);
        }
        local_88 = 0.0;
        pfVar2 = FUN_00449c20(local_120,&local_8c);
        local_8c = *pfVar2;
        local_88 = pfVar2[1];
        local_84 = pfVar2[2];
        pfVar2 = SP::MainBehaviorWndProc(local_138,&local_80,&local_8c);
        local_12c = *pfVar2;
        local_128 = pfVar2[1];
        local_124 = pfVar2[2];
        FUN_00449c20(&local_74,&local_12c);
        if (local_74 * local_74 + local_70 * local_70 + local_6c * local_6c < 0.9) {
          FUN_0041cb40(local_b0,(undefined4 *)((int)this + 0x60));
          local_88 = 0.0;
          pfVar2 = FUN_00436ce0(local_144,&local_8c);
          local_8c = *pfVar2;
          local_88 = pfVar2[1];
          local_84 = pfVar2[2];
          pfVar2 = SP::MainBehaviorWndProc(local_15c,&local_80,&local_8c);
          local_150 = *pfVar2;
          local_14c = pfVar2[1];
          local_148 = pfVar2[2];
          pfVar2 = FUN_00436ce0(local_168,&local_150);
          local_74 = *pfVar2;
          local_70 = pfVar2[1];
          local_6c = pfVar2[2];
        }
        local_38[0] = local_80;
        local_38[1] = (float)local_7c;
        local_38[2] = (float)local_78;
        local_38[3] = local_8c;
        local_28 = local_88;
        local_24 = local_84;
        local_20 = local_74;
        local_1c = local_70;
        local_18 = local_6c;
      }
    }
    else {
      FUN_004098a0(&local_50,(undefined4 *)&DAT_015d23f0);
      FUN_004098a0(&local_5c,&DAT_015d2478);
      if (*(float *)((int)this + 0x48) <= 0.0 && *(float *)((int)this + 0x48) != 0.0) {
        local_c0 = -1.0;
        FUN_0041dba0(&local_50,&local_c0);
        local_c4 = -1.0;
        FUN_0041dba0(&local_5c,&local_c4);
      }
      FUN_004098a0(&local_44,(undefined4 *)&DAT_015d23a8);
      local_38[0] = local_50;
      local_38[1] = (float)local_4c;
      local_38[2] = (float)local_48;
      local_38[3] = local_5c;
      local_28 = local_58;
      local_24 = local_54;
      local_20 = local_44;
      local_1c = local_40;
      local_18 = local_3c;
    }
    FUN_00449cc0(param_1,local_38);
  }
  else {
    FUN_0041cb40(param_1,(undefined4 *)((int)this + 0x60));
  }
  return param_1;
}


float * __cdecl FUN_00449c20(float *param_1,float *param_2)

{
  float *pfVar1;
  float10 fVar2;
  float local_18 [3];
  float local_c;
  float local_8;
  
  local_8 = *param_2 * *param_2 + param_2[1] * param_2[1] + param_2[2] * param_2[2] + 1e-08;
  fVar2 = (float10)_CIsqrt();
  local_c = (float)fVar2;
  pfVar1 = SP::cInteractionAgent::GetTransitionDebugString(local_18,param_2,&local_c);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}


void * __thiscall FUN_00449cc0(void *this,undefined4 *param_1)

{
  FUN_0041cb40(this,param_1);
  return this;
}


void __fastcall FUN_00449ce0(void *param_1)

{
  char cVar1;
  
  EA::COM::IRefCount::_scalar_deleting_destructor(param_1);
  if (*(int *)((int)param_1 + 0x3e0) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)param_1 + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)param_1 + 0x28) != 0)) {
      EA::COM::IRefCount::_scalar_deleting_destructor(*(void **)((int)param_1 + 0x3e0));
    }
  }
  return;
}


void __thiscall FUN_00449d40(void *this,undefined4 *param_1)

{
  char cVar1;
  
  if (param_1 != (undefined4 *)0x0) {
    FUN_00409c00(param_1);
  }
  if (((((*(uint *)((int)this + 0xdc8) & 0x400) == 0) ||
       ((*(uint *)((int)this + 0xdc8) & 0x80) != 0)) &&
      ((**(code **)(**(int **)((int)this + 0x18) + 0x10c))
                 (*(undefined4 *)((int)this + 0x10),param_1), *(int *)((int)this + 0xc) != 0)) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(0xf9efc0), cVar1 != '\0')) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x110))(*(undefined4 *)((int)this + 0x10),param_1);
  }
  return;
}


void __fastcall FUN_00449ed0(int param_1)

{
  int iVar1;
  int iVar2;
  float10 fVar3;
  undefined4 local_40;
  undefined4 local_14;
  undefined4 local_c;
  
  if (*(int *)(param_1 + 0x28) != 0) {
    fVar3 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)(param_1 + 0x28));
    if (fVar3 == (float10)0) {
      local_40 = 1.0;
    }
    else {
      fVar3 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)(param_1 + 0x28));
      local_40 = (float)(fVar3 * (float10)0.5);
    }
    local_c = 0;
    iVar1 = *(int *)(param_1 + 0x6d0);
    iVar2 = *(int *)(param_1 + 0x6cc);
    for (; local_c < iVar1 - iVar2 >> 2; local_c = local_c + 1) {
      if (*(int *)(*(int *)(param_1 + 0x6cc) + local_c * 4) != 0) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x6cc) + local_c * 4) + 0x20))(local_40);
      }
    }
    if (*(int *)(param_1 + 0x160) != 0) {
      (**(code **)(**(int **)(param_1 + 0x160) + 0x20))(local_40 * 0.16666);
    }
    for (local_14 = 0; local_14 < 3; local_14 = local_14 + 1) {
      if (*(int *)(param_1 + 0x154 + local_14 * 4) != 0) {
        (**(code **)(**(int **)(param_1 + 0x154 + local_14 * 4) + 0x20))(local_40 * 0.5);
      }
    }
  }
  return;
}


uint __thiscall FUN_0044a9a0(void *this,int param_1)

{
  uint in_EAX;
  uint uVar1;
  uint3 uVar2;
  undefined4 local_8;
  
  for (local_8 = 0;
      ((param_1 != 0 && (in_EAX = param_1, (void *)param_1 != this)) && (local_8 < 100));
      local_8 = local_8 + 1) {
    in_EAX = *(uint *)(param_1 + 0x33c);
    param_1 = in_EAX;
  }
  if (local_8 < 0x65) {
    uVar2 = (uint3)(in_EAX >> 8);
    if ((void *)param_1 == this) {
      uVar1 = CONCAT31(uVar2,1);
    }
    else {
      uVar1 = (uint)uVar2 << 8;
    }
  }
  else {
    uVar1 = in_EAX & 0xffffff00;
  }
  return uVar1;
}


void __fastcall FUN_0044ad00(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_58 [3];
  float local_4c [3];
  float local_40 [3];
  float local_34 [3];
  float local_28 [3];
  float local_1c [3];
  float local_10 [3];
  
  FUN_00409b90(param_1,local_10);
  pfVar2 = (float *)&stack0x00000004;
  pfVar1 = FUN_0041db10(local_1c,param_1,local_10);
  pfVar2 = FUN_0041dca0(local_28,pfVar1,pfVar2);
  pfVar2 = FUN_0041dc10(local_34,local_10,pfVar2);
  *param_1 = *pfVar2;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar2[2];
  pfVar2 = (float *)&stack0x00000004;
  pfVar1 = FUN_0041db10(local_40,param_1 + 3,local_10);
  pfVar2 = FUN_0041dca0(local_4c,pfVar1,pfVar2);
  pfVar2 = FUN_0041dc10(local_58,local_10,pfVar2);
  param_1[3] = *pfVar2;
  param_1[4] = pfVar2[1];
  param_1[5] = pfVar2[2];
  return;
}


void __thiscall FUN_0044b7b0(void *this,uint param_1)

{
  char cVar1;
  float *pfVar2;
  float fVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  float in_stack_ffffffa4;
  undefined4 in_stack_ffffffa8;
  undefined4 uVar6;
  float local_1c [5];
  float local_8;
  
  cVar1 = FUN_00434100((int)this + 0xdd0);
  if (cVar1 != '\0') {
    local_8 = (float)param_1 * 0.001;
    in_stack_ffffffa8 = 0x44b7fc;
    FUN_00433b30((void *)((int)this + 0xdd0),local_8);
  }
  uVar6 = 0x44b804;
  cVar1 = FUN_0044c030((int)this);
  if ((cVar1 != '\0') || (*(char *)((int)this + 0x230) != '\0')) {
    *(undefined1 *)((int)this + 0x230) = 0;
    if ((*(char *)((int)this + 0x1a8) != '\0') && (*(int *)((int)this + 0x188) != 0)) {
      uVar6 = 0x44b849;
      eastl::deque_eastl::basic_string_char_eastl::allocator_eastl::allocator_16_::pop_front(this);
    }
    if (*(char *)((int)this + 0x1a9) != '\0') {
      if (*(int *)((int)this + 0x1ac) < 6) {
        if (*(int *)((int)this + 0x33c) != 0) {
          if ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 0x400) == 0) {
            puVar4 = &stack0xffffffa4;
            uVar5 = 1;
            fVar3 = 6.311174e-39;
            FUN_004381e0(this,(float *)&stack0xffffffa4,'\x01');
            FUN_00438120(this,(float *)&stack0xffffff98,'\x01');
            cVar1 = FUN_00437b00(this,fVar3,puVar4,uVar5,in_stack_ffffffa4,in_stack_ffffffa8,uVar6);
            if (cVar1 == '\0') {
              *(int *)((int)this + 0x1ac) = *(int *)((int)this + 0x1ac) + 1;
              if (*(int *)((int)this + 0x1ac) == 5) {
                pfVar2 = FUN_004364a0(this,local_1c);
                *(float *)((int)this + 0x3a0) = *pfVar2;
                *(float *)((int)this + 0x3a4) = pfVar2[1];
                *(float *)((int)this + 0x3a8) = pfVar2[2];
              }
            }
            else {
              *(undefined1 *)((int)this + 0x1a9) = 0;
            }
          }
          else {
            *(undefined1 *)((int)this + 0x1a9) = 0;
          }
        }
      }
      else {
        *(undefined1 *)((int)this + 0x1a9) = 0;
      }
    }
    if (((*(uint *)((int)this + 0xdcc) & 0x80) != 0) && (*(int *)((int)this + 0x10) != 0)) {
      (**(code **)(**(int **)((int)this + 0x18) + 0xd4))();
    }
  }
  return;
}


undefined1 __fastcall FUN_0044c030(int param_1)

{
  return *(undefined1 *)(param_1 + 0x34);
}


void __thiscall FUN_0044c0e0(void *this,undefined4 *param_1,int *param_2,int *param_3)

{
  bool bVar1;
  
  bVar1 = false;
  if (((*(uint *)((int)this + 0xdc8) & 0x80000) != 0) ||
     ((*(uint *)((int)this + 0xdcc) & 0x100) != 0)) {
    bVar1 = true;
  }
  if (((*(uint *)((int)this + 0xdc8) & 0x20000) == 0) || (!bVar1)) {
    *param_2 = 1;
    *param_3 = 0;
    if (!bVar1) {
      *param_3 = 2;
    }
    *param_1 = 0;
    if (*param_2 == 0) {
      *param_1 = 1;
    }
    else if (*param_3 == 0) {
      *param_1 = 2;
    }
  }
  else {
    *param_2 = 0;
    *param_3 = 2;
    *param_1 = 1;
  }
  return;
}


void __thiscall FUN_0044d4f0(void *this,float *param_1)

{
  float *pfVar1;
  float local_10 [3];
  
  if ((*(ushort *)this & 2) != 0) {
    pfVar1 = _Unchecked_idl0<>(local_10,param_1,(float *)((int)this + 0x14));
    *param_1 = *pfVar1;
    param_1[1] = pfVar1[1];
    param_1[2] = pfVar1[2];
  }
  FUN_0041dba0(param_1,(float *)((int)this + 0x10));
  FUN_0041ddb0(param_1,(float *)((int)this + 4));
  return;
}


void __fastcall SP::cInteraction::Release(void *param_1)

{
  int iVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float local_f0 [3];
  float local_e4 [3];
  undefined1 local_d8 [36];
  float local_b4 [3];
  undefined1 local_a8 [36];
  float local_84 [3];
  float local_78 [3];
  float local_6c;
  float local_68;
  float local_64;
  undefined4 local_60 [9];
  float local_3c;
  float local_38;
  float local_34;
  float local_30 [3];
  int local_24;
  int local_20;
  undefined1 local_1c [24];
  
  EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(param_1,local_1c,1,'\0','\0');
  local_20 = 0;
  local_24 = *(int *)((int)param_1 + 0x238) - *(int *)((int)param_1 + 0x234) >> 5;
  for (; local_20 < local_24; local_20 = local_20 + 1) {
    if (((*(int *)(*(int *)((int)param_1 + 0x234) + 0x18 + local_20 * 0x20) != 0) &&
        (**(int **)(*(int *)((int)param_1 + 0x234) + 0x18 + local_20 * 0x20) != 0)) &&
       (*(int *)(*(int *)(local_20 * 0x20 + *(int *)((int)param_1 + 0x234) + 0x18) + 4) != 0)) {
      spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteraction_::slot_vector_entry_EA::AutoRefCount_SP::cInteraction(*(void **)(*(int *)((int)param_1 + 0x234) + 0x18 + local_20 * 0x20),local_30,
                   local_60);
      pfVar3 = FUN_0041db10(local_84,local_30,(float *)(*(int *)((int)param_1 + 0x10) + 0xc));
      local_6c = *pfVar3;
      local_68 = pfVar3[1];
      local_64 = pfVar3[2];
      pfVar3 = FUN_0041ded0(local_a8,*(int *)((int)param_1 + 0x10) + 0x1c);
      pfVar3 = _Unchecked_idl0<>(local_b4,&local_6c,pfVar3);
      local_6c = *pfVar3;
      local_68 = pfVar3[1];
      local_64 = pfVar3[2];
      FUN_0043d240(param_1,local_78,'\x01');
      iVar1 = *(int *)((int)param_1 + 0x10);
      pfVar3 = FUN_0041ded0(local_d8,*(int *)((int)param_1 + 0x10) + 0x1c);
      pfVar4 = FUN_0041db10(local_e4,local_78,(float *)(iVar1 + 0xc));
      pfVar3 = _Unchecked_idl0<>(local_f0,pfVar4,pfVar3);
      local_3c = *pfVar3;
      local_38 = pfVar3[1];
      local_34 = pfVar3[2];
      local_64 = 0.0;
      fVar2 = local_68;
      if (((*(char *)(*(int *)((int)param_1 + 0x234) + 0x1c + local_20 * 0x20) != '\0') &&
          (fVar2 = local_38, ABS(local_6c) <= 0.5)) && (fVar2 = local_68, 0.5 < ABS(local_68))) {
        local_6c = local_3c;
      }
      local_68 = fVar2;
      pfVar3 = (float *)(*(int *)((int)param_1 + 0x234) + 0xc + local_20 * 0x20);
      *pfVar3 = local_6c;
      pfVar3[1] = local_68;
      pfVar3[2] = 0.0;
    }
  }
  return;
}


eastl::less_EA::AutoRefCount_SP::cInteractionAgent_::operator(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)((int)this + 0xc) = param_4;
  return this;
}


float * __cdecl FUN_0044e510(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_2;
  fVar2 = *param_3;
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar5 = param_2[2];
  fVar6 = param_3[2];
  fVar7 = param_3[1];
  fVar8 = param_3[2];
  *param_1 = *param_3;
  param_1[1] = fVar7;
  param_1[2] = fVar8;
  param_1[3] = -(fVar1 * fVar2 + fVar3 * fVar4 + fVar5 * fVar6);
  return param_1;
}


void __thiscall FUN_0044f130(void *this,undefined4 param_1)

{
  if ((*(uint *)((int)this + 0xdc8) & 0x800) == 0) {
    *(undefined4 *)((int)this + 0x1cc) = 3;
  }
  else if ((*(uint *)((int)this + 0xdc8) & 0x400) == 0) {
    *(undefined4 *)((int)this + 0x1cc) = 2;
  }
  else {
    *(undefined4 *)((int)this + 0x1cc) = param_1;
    FUN_00435a10(this,9,'\x01');
  }
  return;
}


int __fastcall FUN_0044f240(void *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 *local_40;
  int *local_3c;
  undefined1 local_35;
  uint local_34;
  int local_30;
  undefined1 local_29;
  uint local_28;
  int local_24;
  int local_20;
  undefined1 local_19;
  uint local_18;
  char local_13;
  undefined1 local_12;
  char local_11;
  int local_10;
  int local_c;
  int local_8;
  
  local_11 = FUN_004a7e60((uint)param_1);
  local_18 = *(uint *)((int)param_1 + 0xdc8);
  local_19 = (local_18 & 0x80) != 0;
  if ((bool)local_19) {
    local_8 = 0;
  }
  else {
    local_12 = 0;
    local_20 = *(int *)((int)param_1 + 0x33c);
    if (local_20 != 0) {
      local_24 = *(int *)((int)param_1 + 0x33c);
      local_28 = *(uint *)(local_24 + 0xdc8);
      local_29 = (local_28 & 0x80) != 0;
      if ((bool)local_29) {
        local_12 = 1;
      }
      else {
        local_30 = *(int *)((int)param_1 + 0x33c);
        local_34 = *(uint *)(local_30 + 0xdc8);
        local_35 = (local_34 & 1) != 0;
        if (!(bool)local_35) {
          local_12 = 1;
        }
      }
    }
    local_c = eastl::distance_impl_spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::const_iterator((int)param_1);
    local_10 = spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionAgent_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_128_::erase(param_1);
    local_8 = local_c;
    if ((local_c == 0) && (local_8 = local_10, local_10 == 0)) {
      local_13 = '\0';
      local_3c = *(int **)((int)param_1 + 0xc);
      if ((local_3c != (int *)0x0) &&
         ((cVar1 = (**(code **)(*local_3c + 0x24))(0x7bd0ca3e,&local_40), cVar1 != '\0' &&
          (*(short *)((int)local_40 + 0x12) == 1)))) {
        pcVar2 = (char *)FUN_0041e920(local_40);
        local_13 = *pcVar2;
      }
      if (local_13 != '\0') {
        local_8 = -1;
      }
    }
  }
  return local_8;
}


undefined4 __fastcall FUN_004511d0(int param_1)

{
  return *(undefined4 *)(param_1 + 0x188);
}


void __thiscall FUN_00451240(void *this,int param_1,undefined1 param_2)

{
  EA::COM::interface_cast_SP::cGameData_SP::cInteractionAgent(*(void **)((int)this + 0x378),*(int *)((int)this + 0x33c),param_1,param_2);
  return;
}


void __thiscall FUN_00451ef0(void *this,undefined4 param_1)

{
  undefined1 auStack_74 [20];
  undefined4 uStack_60;
  
  eastl::deque_eastl::basic_string_char_eastl::allocator_eastl::allocator_16_::push_back((int)this);
  if (*(int *)((int)this + 0x18c) != 0) {
    eastl::deque_eastl::basic_string_char_eastl::allocator_eastl::allocator_16_::push_back((int)this);
  }
  *(undefined4 *)((int)this + 0x18c) = param_1;
  if (*(int *)((int)this + 0x18c) != 0) {
    EA::Text::StyleManager::_StyleManager(*(void **)((int)this + 0x188),*(int **)((int)this + 0x18c),1);
    EA::ResourceMan::DDFRecord::Release(*(void **)((int)this + 0x188),*(int *)((int)this + 0x18c),0,1);
    uStack_60 = 0x451fa9;
    FUN_00448fa0(this,*(float *)((int)this + 0x48),*(undefined4 *)((int)this + 0x4c),
                 *(undefined4 *)((int)this + 0x50),'\x01');
    FUN_0041cb40(auStack_74,(undefined4 *)((int)this + 0xa8));
    SP::cInteraction::PreAction();
    *(undefined1 *)((int)this + 0x1a8) = 0;
  }
  return;
}


void __fastcall FUN_00453460(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  if ((param_1[5] & 0x80000000) == 0) {
    uVar1 = param_1[5];
    pvVar3 = TlsGetValue(DAT_016e4174);
    EA::UTFWin::Renderable2DBuilder::_Renderable2DBuilder(pvVar3,(undefined4 *)param_1[3],(uVar1 & 0x3fffffff) * 0xc,0x14);
  }
  if ((param_1[2] & 0x80000000) == 0) {
    iVar2 = param_1[2];
    pvVar3 = TlsGetValue(DAT_016e4174);
    EA::UTFWin::Renderable2DBuilder::_Renderable2DBuilder(pvVar3,(undefined4 *)*param_1,iVar2 << 4,0x14);
  }
  return;
}


undefined1 __fastcall FUN_00453520(int param_1)

{
  return *(undefined1 *)(param_1 + 1000);
}


int * __thiscall FUN_00453690(void *this,char *param_1)

{
  char *pcVar1;
  char *local_c;
  
  if (*(char **)this != param_1) {
    if (*(int *)this != *(int *)((int)this + 4)) {
      **(undefined1 **)this = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    local_c = param_1;
    pcVar1 = local_c;
    do {
      local_c = pcVar1;
      pcVar1 = local_c + 1;
    } while (*local_c != '\0');
    anonymous_namespace_::CostOverLand_PointNode(this,param_1,local_c);
  }
  return this;
}


void __thiscall FUN_00454640(void *this,uint param_1)

{
  int iVar1;
  undefined4 *local_40;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < param_1) {
    if (param_1 == 0) {
      local_40 = (undefined4 *)0x0;
    }
    else {
      local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
    }
    eastl::allocate_memory_eastl::sp_vector_allocator(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = local_40;
    *(undefined4 **)((int)this + 4) = local_40 + (*(int *)((int)this + 4) - iVar1 >> 3) * 2;
    *(uint *)((int)this + 8) = *(int *)this + param_1 * 8;
  }
  return;
}


int * __fastcall FUN_00454730(int *param_1)

{
  SP::GameCameraUtilities::DebugDrawCity(param_1);
  return param_1;
}


uint * __thiscall FUN_00454750(void *this,uint *param_1)

{
  uint local_14 [3];
  uint *local_8;
  
  local_8 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)this,*(int *)((int)this + 4),param_1);
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_1 < *local_8)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    local_8 = FUN_00455590(this,local_8,local_14);
  }
  return local_8 + 1;
}


void __thiscall FUN_004547f0(void *this,undefined4 *param_1)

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
    SP::cInteractionTarget::GetNumberOfRunningInteractions(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


void __thiscall FUN_00454860(void *this,undefined4 *param_1)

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
    SP::cInteractionTarget::RemoveInteraction(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


int * __thiscall FUN_00455180(void *this,int param_1,int *param_2,int *param_3)

{
  undefined4 local_40;
  
  if (param_1 == 0) {
    local_40 = (int *)0x0;
  }
  else {
    local_40 = (int *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  FUN_004551e0(param_2,param_3,local_40);
  return local_40;
}


int * __cdecl FUN_004551e0(int *param_1,int *param_2,int *param_3)

{
  int *local_2c;
  int *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 1) {
    if ((local_1c != (int *)0x0) && (*local_1c = *local_2c, *local_1c != 0)) {
      (**(code **)(*(int *)*local_1c + 4))();
    }
    local_1c = local_1c + 1;
  }
  return local_1c;
}


void __fastcall FUN_00455290(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


void FUN_004554a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_004554a0((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    eastl::generic_iterator_eastl::vector_unsigned_int_eastl::sp_vector_allocator_void_::generic_iterator_eastl::vector_unsigned_int_eastl::sp_vector_allocator_void(param_1,0);
    SP::cMeshSimplifier::Simplify((int)param_1);
    param_1 = puVar1;
  }
  return;
}


uint * __thiscall FUN_00455590(void *this,uint *param_1,uint *param_2)

{
  undefined4 local_8;
  
  if ((param_1 == *(uint **)((int)this + 4)) || (*param_1 <= *param_2)) {
    local_8 = ATL::CImage::CreateFromGdiplusBitmap(param_1,*(int *)((int)this + 4),param_2);
  }
  else {
    local_8 = ATL::CImage::CreateFromGdiplusBitmap(*(uint **)this,(int)param_1,param_2);
  }
  if ((local_8 == *(uint **)((int)this + 4)) || (*param_2 < *local_8)) {
    local_8 = (uint *)eastl::uninitialized_copy_ptr_EA::AutoRefCount_SP::cRock_EA::AutoRefCount_SP::cRock_EA::AutoRefCount_SP::cRock(this,local_8,param_2);
  }
  return local_8;
}


short * __cdecl SP::cLocation::AsInterface(short *param_1,short *param_2,short *param_3,short *param_4)

{
  short *local_8;
  
  do {
    if (param_1 == param_2) {
      return param_2;
    }
    for (local_8 = param_3; local_8 != param_4; local_8 = local_8 + 1) {
      if (*param_1 == *local_8) {
        return param_1;
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}


void __thiscall FUN_00455fa0(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *local_120;
  uint local_11c;
  uint local_118;
  undefined4 *local_b4;
  undefined4 *local_74;
  undefined4 *local_70;
  undefined4 *local_6c;
  undefined4 local_48 [2];
  uint local_40;
  void *local_3c;
  int local_38;
  void *local_34;
  uint local_30;
  uint local_2c;
  undefined4 local_28 [8];
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 5) < param_2) {
    local_38 = *(int *)((int)this + 4) - *(int *)this >> 5;
    if (local_38 == 0) {
      local_118 = 1;
    }
    else {
      local_118 = local_38 << 1;
    }
    local_40 = local_118;
    if (local_38 + param_2 < local_118) {
      local_11c = local_118;
    }
    else {
      local_11c = local_38 + param_2;
    }
    local_30 = local_11c;
    if (local_11c == 0) {
      local_120 = (void *)0x0;
    }
    else {
      local_120 = (void *)FUN_0042dee0((int)this + 0xc,local_11c << 5,4,0);
    }
    local_3c = local_120;
    local_34 = eastl::operator_eastl::vector_unsigned_int_eastl::sp_vector_allocator_void(*(undefined4 **)this,param_1,local_120);
    SP::cAdjectiveThumbnailManager::Init(local_34,param_2,param_3);
    local_34 = eastl::operator_eastl::vector_unsigned_int_eastl::sp_vector_allocator_void(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x20 + (int)local_34));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_3c;
    *(void **)((int)this + 4) = local_34;
    *(void **)((int)this + 8) = (void *)(local_30 * 0x20 + (int)local_3c);
  }
  else if (param_2 != 0) {
    spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionTarget_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionTarget_eastl::allocator_128_::create(local_28,param_3);
    local_2c = *(int *)((int)this + 4) - (int)param_1 >> 5;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_2c) {
      SP::cAdjectiveThumbnailManager::_cAdjectiveThumbnailManager(local_48,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x20),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x20 + *(int *)((int)this + 4);
      local_70 = local_8;
      local_6c = local_8 + param_2 * -8;
      while (local_6c != param_1) {
        local_6c = local_6c + -8;
        local_70 = local_70 + -8;
        puVar2 = local_6c;
        puVar3 = local_70;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_74 = param_1; local_74 != param_1 + param_2 * 8; local_74 = local_74 + 8) {
        puVar2 = local_28;
        puVar3 = local_74;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      SP::cAdjectiveThumbnailManager::Init(*(void **)((int)this + 4),param_2 - local_2c,local_28);
      *(uint *)((int)this + 4) = (param_2 - local_2c) * 0x20 + *(int *)((int)this + 4);
      EA::Thread::AtomicInt_int_::AtomicInt_int(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_2c * 0x20 + *(int *)((int)this + 4);
      for (local_b4 = param_1; local_b4 != local_8; local_b4 = local_b4 + 8) {
        puVar2 = local_28;
        puVar3 = local_b4;
        for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_commit_EA::AutoRefCount_SP::cSPCommEvent();
  }
  return;
}


SP::cAdjectiveThumbnailManager::_cAdjectiveThumbnailManager(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    if (local_8 != (void *)0x0) {
      spstl::slot_vector_base_EA::AutoRefCount_SP::cInteractionTarget_spstl::simple_deque_spstl::slot_vector_entry_EA::AutoRefCount_SP::cInteractionTarget_eastl::allocator_128_::create(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x20);
  }
  *param_1 = local_8;
  return param_1;
}


uint __thiscall FUN_004579a0(void *this,int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  
  if (param_1 == 0x3150c27) {
    iVar4 = *(int *)((int)this + 0x38);
    if (param_2[4] == iVar4) {
      uVar1 = (**(code **)(**(int **)((int)this + 0x38) + 4))(0);
      *(undefined4 *)((int)this + 0x18) = uVar1;
      iVar4 = **(int **)((int)this + 0x58) - *(int *)((int)this + 0x18);
      *(float *)((int)this + 0x10) = ABS((float)iVar4) / 1.0;
    }
    uVar2 = CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  else if (param_1 == 0x522f9cd) {
    iVar3 = eastl::vector_eastl::vector_unsigned_int_eastl::sp_vector_allocator_eastl::sp_vector_allocator_::DoInsertValue(param_2,(int *)*param_2);
    iVar4 = 0;
    if (iVar3 != 0) {
      iVar4 = (**(code **)(**(int **)((int)this + 0x38) + 0x10))(iVar3 + 0x40,0);
      if (iVar4 == 2) {
        *(undefined1 *)((int)this + 0x70) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x70) = 0;
      }
    }
    uVar2 = CONCAT31((int3)((uint)iVar4 >> 8),1);
  }
  else if (param_1 == 0x522f9ce) {
    *(undefined1 *)((int)this + 0x70) = 0;
    uVar2 = CONCAT31((int3)((uint)this >> 8),1);
  }
  else {
    uVar2 = param_1 & 0xffffff00;
  }
  return uVar2;
}


SP::cAdjectives::GetAdjectiveOpinion(void *this,int *param_1,int param_2,undefined2 param_3,int *param_4,ushort *param_5)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  undefined4 *local_118;
  int *local_9c;
  int *local_84;
  float local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 *local_70;
  int *local_6c;
  undefined2 local_68;
  undefined2 local_66;
  wchar_t local_64 [42];
  undefined4 local_10;
  int *local_c;
  int local_8;
  
  piVar3 = (int *)((int)this + 0x38);
  if (param_2 != *piVar3) {
    puVar1 = (undefined4 *)*piVar3;
    if (param_2 != 0) {
      *(int *)(param_2 + 4) = *(int *)(param_2 + 4) + 1;
    }
    *piVar3 = param_2;
    if (puVar1 != (undefined4 *)0x0) {
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
    }
  }
  *(undefined2 *)((int)this + 0x14) = param_3;
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x20))(this,0x3150c27);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x20))(this,0x522f9cd);
  piVar3 = (int *)SP::cBuildingCityHall::UpdateMoney();
  (**(code **)(*piVar3 + 0x20))(this,0x522f9ce);
  local_70 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Editor",0);
  if (local_70 == (undefined4 *)0x0) {
    local_9c = (int *)0x0;
  }
  else {
    local_9c = (int *)SP::cCommunityEditor::GetIndexOfClosestSnapPoint(local_70);
  }
  piVar3 = (int *)((int)this + 0x34);
  if (local_9c != (int *)*piVar3) {
    piVar4 = (int *)*piVar3;
    if (local_9c != (int *)0x0) {
      (**(code **)(*local_9c + 4))();
    }
    *piVar3 = (int)local_9c;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 8))();
    }
  }
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x34),param_1,'\x01',0x5b598fa);
  eastl::vector_EA::AutoRefCount_EA::Swarm::cIVisualEffect_eastl::sp_vector_allocator_::DoInsertValue(*(void **)((int)this + 0x34),param_4,'\x01',0x5b598fa);
  piVar3 = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x34),0x41e98c3,'\x01');
  piVar4 = (int *)((int)this + 0x3c);
  if (piVar3 != (int *)*piVar4) {
    piVar2 = (int *)*piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)();
    }
    *piVar4 = (int)piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
  }
  uVar5 = (**(code **)(**(int **)((int)this + 0x38) + 4))(0);
  *(undefined4 *)((int)this + 0x18) = uVar5;
  SP::cSPCommParser::IsResponseAvailable((void *)((int)this + 0x44),(int *)((int)this + 0x3c));
  FUN_00454860((void *)((int)this + 0x58),(undefined4 *)((int)this + 0x18));
  for (local_8 = 1; local_8 < 5; local_8 = local_8 + 1) {
    local_c = eastl::map_eastl::pair_unsigned_int_unsigned_int_SP::cRelationshipManager::cRelationshipTuning_eastl::less_eastl::pair_unsigned_int_unsigned_int_eastl::allocator_::operator();
    if (local_c != (int *)0x0) {
      local_10 = 0x323b4096;
      (**(code **)(*local_c + 0x84))(0x323b4096);
      local_80 = DAT_015d2998;
      local_7c = DAT_015d299c;
      local_78 = DAT_015d29a0;
      local_74 = (float)(5 - local_8) / 5.0;
      uVar6 = SP::cAdjectives::UpdateThumbnail(&local_80);
      (**(code **)(*local_c + 0x5c))(uVar6);
      (**(code **)(*local_c + 0x7c))(2,0);
      (**(code **)(*local_c + 0x7c))(0x10,1);
      local_84 = local_c;
      if (local_c != (int *)0x0) {
        (**(code **)*local_c)();
      }
      SP::cSPCommParser::IsResponseAvailable((void *)((int)this + 0x44),(int *)&local_84);
      if (local_84 != (int *)0x0) {
        (**(code **)(*local_84 + 4))();
      }
      FUN_00454860((void *)((int)this + 0x58),(undefined4 *)((int)this + 0x18));
      local_68 = *(undefined2 *)((int)this + 0x14);
      local_66 = 0;
      SP::cEmpireGrowthSim::AsInterface((double)*(int *)((int)this + 0x18),local_64,0x28,0x13ec5a0,(int *)&local_68);
      (**(code **)(*local_c + 0x80))(local_64);
    }
  }
  if (param_5 != (ushort *)0x0) {
    local_6c = SP::cCommunityEditor::OnAssetBrowserSelection(*(void **)((int)this + 0x34),0x6526734,'\x01');
    if (local_6c != (int *)0x0) {
      piVar3 = (int *)SP::SetUpCitizenBodyScaleRanges();
      puVar7 = SP::SetUpCitizenBodyScaleRanges(0x68,4,"UI/Tooltip",piVar3);
      if (puVar7 == (uint *)0x0) {
        local_118 = (undefined4 *)0x0;
      }
      else {
        local_118 = SP::cCreatureCamera::ApplyPlayerDeltas(puVar7);
      }
      piVar3 = (int *)((int)this + 0x40);
      if (local_118 != (undefined4 *)*piVar3) {
        piVar4 = (int *)*piVar3;
        if (local_118 != (undefined4 *)0x0) {
          (**(code **)*local_118)();
        }
        *piVar3 = (int)local_118;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      SP::cCreatureCamera::ApplyPlayerDeltas(*(void **)((int)this + 0x40),param_5,0xffffffff,'\x01');
      (**(code **)(*local_6c + 0x104))(*(undefined4 *)((int)this + 0x40));
    }
  }
  return;
}


uint __cdecl FUN_00458a40(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = 0.0;
  if (0.0 <= *param_1) {
    fVar1 = *param_1;
  }
  fVar1 = fVar1 * 255.0;
  if (255.0 <= fVar1) {
    fVar1 = 255.0;
  }
  fVar2 = 0.0;
  if (0.0 <= param_1[1]) {
    fVar2 = param_1[1];
  }
  fVar2 = fVar2 * 255.0;
  if (255.0 <= fVar2) {
    fVar2 = 255.0;
  }
  fVar3 = 0.0;
  if (0.0 <= param_1[2]) {
    fVar3 = param_1[2];
  }
  fVar3 = fVar3 * 255.0;
  if (255.0 <= fVar3) {
    fVar3 = 255.0;
  }
  return ((int)ROUND(fVar1) & 0xffU) << 0x10 | ((int)ROUND(fVar2) & 0xffU) << 8 |
         (int)ROUND(fVar3) & 0xffU | 0xff000000;
}


undefined4 __cdecl FUN_00458e00(int param_1)

{
  if (param_1 < 0x1f2a25b7) {
    if (param_1 != 0x1f2a25b6) {
      if (param_1 < -0x98f55bc) {
        if (param_1 != -0x98f55bd) {
          if (param_1 == -0x7069c235) {
            return 0xfd503a02;
          }
          if (param_1 == -0x65282b56) {
            return 0x10c8a72e;
          }
          return 0x157aa4e5;
        }
      }
      else if (param_1 != 0x1a4e0708) {
        return 0x157aa4e5;
      }
      return 0xf615124;
    }
  }
  else {
    if (0x449c040f < param_1) {
      if (param_1 != 0x7d433fad) {
        return 0x157aa4e5;
      }
      return 0xfd503a02;
    }
    if (param_1 != 0x449c040f) {
      if (param_1 == 0x2a5147a9) {
        return 0xf615124;
      }
      if (param_1 != 0x441cd3e6) {
        return 0x157aa4e5;
      }
      return 0xfd503a02;
    }
  }
  return 0x10c8a72e;
}


undefined4 * __fastcall FUN_0045aa70(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  param_1[1] = 0;
  *param_1 = &PTR_eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::less_unsigned_int_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_1_1_::find;
  SP::cSPDebugFlagsWindow::UpdateList(param_1 + 2);
  return param_1;
}


void __fastcall FUN_0045ab00(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::rbtree_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_eastl::less_unsigned_int_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_1_1_::find;
  anonymous_namespace_::GetCubemapNeighbors(param_1 + 2);
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


int * __thiscall FUN_0045ac20(void *this,uint param_1,int param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int local_10 [2];
  int *local_8;
  
  local_8 = (int *)0x0;
  piVar4 = (int *)FUN_0067ddd0();
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    local_8 = (int *)0x0;
    (**(code **)(*piVar2 + 4))();
  }
  cVar3 = (**(code **)(*piVar4 + 0x2c))(param_1,0,&local_8);
  if (cVar3 != '\0') {
    (**(code **)(*local_8 + 0x18))(param_3);
    (**(code **)(*local_8 + 8))(0);
    if (param_2 == 1) {
      if (param_4 != 0) {
        param_1 = param_4;
      }
      FUN_00421950((void *)((int)this + 8),local_10,&param_1);
      if ((local_10[0] == *(int *)(*(int *)((int)this + 0xc) + *(int *)((int)this + 0x10) * 4)) &&
         (piVar4 = (int *)anonymous_namespace_::GetCubemapNeighbors((void *)((int)this + 8),&param_1), piVar2 = local_8,
         local_8 != (int *)*piVar4)) {
        piVar1 = (int *)*piVar4;
        if (local_8 != (int *)0x0) {
          (**(code **)*local_8)();
        }
        *piVar4 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
    }
  }
  piVar2 = local_8;
  if (local_8 != (int *)0x0) {
    (**(code **)(*local_8 + 4))();
  }
  return piVar2;
}


EA::Stopwatch::Start(void *this,uint param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  ushort local_3c;
  short local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28 [9];
  
  FUN_00434040(&local_3c);
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  puVar2 = local_28;
  for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = *param_4;
    param_4 = param_4 + 1;
    puVar2 = puVar2 + 1;
  }
  local_3c = local_3c | 6;
  local_3a = local_3a + 2;
  FUN_0045ac20(this,param_1,param_2,&local_3c,0);
  return;
}


void __thiscall FUN_0045af60(void *this,uint param_1,int param_2,undefined4 *param_3)

{
  ushort local_3c;
  short local_3a;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  
  FUN_00434040(&local_3c);
  local_38 = *param_3;
  local_34 = param_3[1];
  local_30 = param_3[2];
  local_3c = local_3c | 4;
  local_3a = local_3a + 1;
  FUN_0045ac20(this,param_1,param_2,&local_3c,0);
  return;
}


int * __thiscall FUN_0045b3e0(void *this,int *param_1,int param_2,int *param_3)

{
  int local_18;
  int local_10;
  int *local_c;
  int local_8;
  
  local_c = param_3;
  local_10 = *(int *)(param_2 + 8);
  while (local_10 == 0) {
    local_c = local_c + 1;
    local_10 = *local_c;
  }
  local_8 = *param_3;
  if (local_8 == param_2) {
    *param_3 = *(int *)(local_8 + 8);
  }
  else {
    for (local_18 = *(int *)(local_8 + 8); local_18 != param_2; local_18 = *(int *)(local_18 + 8)) {
      local_8 = local_18;
    }
    *(undefined4 *)(local_8 + 8) = *(undefined4 *)(local_18 + 8);
  }
  FUN_0045b6f0(this,param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  *param_1 = local_10;
  param_1[1] = (int)local_c;
  return param_1;
}


void __thiscall FUN_0045b6f0(void *this,int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (**(code **)(**(int **)(param_1 + 4) + 4))(this);
  }
  SP::cMeshSimplifier::Simplify(param_1);
  return;
}


void __thiscall FUN_0045bc20(void *this,int param_1)

{
  int iVar1;
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = -1;
  local_8 = param_1;
  while (local_8 != -1) {
    iVar1 = *(int *)(*(int *)((int)this + 0xec) + local_8 * 4);
    *(int *)(*(int *)((int)this + 0xec) + local_8 * 4) = local_c;
    local_c = local_8;
    local_8 = iVar1;
  }
  return;
}


undefined4 __thiscall FUN_0045c350(void *this,int *param_1)

{
  undefined4 uVar1;
  undefined1 local_5c [12];
  uint local_50;
  uint local_4c;
  int local_48;
  undefined1 local_44 [64];
  
  SP::cSPUISpace::HideBakeTimeSplash(local_5c,1);
  anonymous_namespace_::ContinentMapReject((int)local_44,local_5c);
  anonymous_namespace_::ContinentMapReject(param_1,
               "<?xml version=\"1.0\" encoding=\"utf-8\"?>\n<COLLADA xmlns=\"http://www.collada.org/2005/11/COLLADASchema\" version=\"1.4.1\">\n\n<asset>\n  <created>%s</created>\n  <modified>%s</modified>\n  <up_axis>Z_UP</up_axis>\n</asset>\n\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,
               "<library_images>\n  <image id=\"diffuse-image\" name=\"diffuse\">\n    <init_from>./%ls__diffuse.tga</init_from>\n  </image>\n  <image id=\"normal-image\" name=\"normal\">\n    <init_from>./%ls__normal.tga</init_from>\n  </image>\n  <image id=\"specular-image\" name=\"specular\">\n    <init_from>./%ls__specular.tga</init_from>\n  </image>\n</library_images>\n\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,
               "<library_materials>\n  <material id=\"Asset_Material\">\n    <instance_effect url=\"#Asset-fx\"/>\n  </material>\n</library_materials>\n\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,
               "<library_effects>\n  <effect id=\"Asset-fx\">\n    <profile_COMMON>\n      <newparam sid=\"diffuse-surface\">\n        <surface type=\"2D\">\n          <init_from>diffuse-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"diffuse-sampler\">\n        <sampler2D>\n          <source>diffuse-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <newparam sid=\"normal-surface\">\n        <surface type=\"2D\">\n          <init_from>normal-image</init_from>\n          <format>A8R8G8B8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"normal-sampler\">\n        <sampler2D>\n          <source>normal-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <newparam sid=\"specular-surface\">\n        <surface type=\"2D\">\n          <init_from>specular-image</init_from>\n          <format>A8</format>\n        </surface>\n      </newparam>\n      <newparam sid=\"specular-sampler\">\n        <sampler2D>\n          <source>specular-surface</source>\n          <minfilter>LINEAR_MIPMAP_LINEAR</minfilter>\n          <magfilter>LINEAR</magfilter>\n        </sampler2D>\n      </newparam>\n      <technique sid=\"common\">\n        <phong>\n          <emission><color>0 0 0 1</color></emission>\n          <ambient><color>0 0 0 1</color></ambient>\n          <diffuse><texture texture=\"diffuse-sampler\" texcoord=\"TEX0\"/></diffuse>\n          <specular><texture texture=\"specular-sampler\" texcoord=\"TEX0\"/></specular>\n          <shininess><float>80</float></shininess>\n          <reflective><color>0 0 0 1</color></reflective>\n          <reflectivity><float>0</float></reflectivity>\n          <transparent><color>0 0 0 1</color></transparent>\n          <transparency><float>1</float></transparency>\n          <index_of_refraction><float>0</float></index_of_refraction>\n        </phong>\n        <extra>\n          <technique..." /* TRUNCATED STRING LITERAL */
              );
  anonymous_namespace_::ContinentMapReject(param_1,"<library_geometries>\n  <geometry id=\"mesh\" name=\"mesh\">\n    <mesh>\n")
  ;
  anonymous_namespace_::ContinentMapReject(param_1,"position",*(undefined4 *)((int)this + 0x10),
               (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10)) / 0xc);
  anonymous_namespace_::ContinentMapReject(param_1,"normal",*(undefined4 *)((int)this + 0x24),
               (*(int *)((int)this + 0x28) - *(int *)((int)this + 0x24)) / 0xc);
  anonymous_namespace_::ContinentMapReject(param_1,"texcoord",*(undefined4 *)((int)this + 0x38),
               *(int *)((int)this + 0x3c) - *(int *)((int)this + 0x38) >> 3);
  anonymous_namespace_::ContinentMapReject(param_1,"tangent",*(undefined4 *)((int)this + 0x4c),
               (*(int *)((int)this + 0x50) - *(int *)((int)this + 0x4c)) / 0xc);
  anonymous_namespace_::ContinentMapReject(param_1,"bitangent",*(undefined4 *)((int)this + 0x60),
               (*(int *)((int)this + 100) - *(int *)((int)this + 0x60)) / 0xc);
  anonymous_namespace_::ContinentMapReject(param_1,
               "      <vertices id=\"verts\">\n        <input semantic=\"POSITION\" source=\"#position\"/>\n      </vertices>\n      <triangles material=\"Asset_Body\" count=\"%d\">\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,
               "        <input semantic=\"VERTEX\" source=\"#verts\" offset=\"0\"/>\n        <input semantic=\"NORMAL\" source=\"#normal\" offset=\"1\"/>\n        <input semantic=\"TEXCOORD\" source=\"#texcoord\" offset=\"2\"/>\n        <input semantic=\"TEXTANGENT\" source=\"#tangent\" offset=\"2\"/>\n        <input semantic=\"TEXBINORMAL\" source=\"#bitangent\" offset=\"2\"/>\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,"        <p>\n          ");
  for (local_48 = 0;
      local_48 + 2U < (uint)(*(int *)((int)this + 0xa0) - *(int *)((int)this + 0x9c) >> 2);
      local_48 = local_48 + 3) {
    anonymous_namespace_::ContinentMapReject(param_1,"%d %d %d %d %d %d %d %d %d ");
  }
  anonymous_namespace_::ContinentMapReject(param_1,
               "\n        </p>\n      </triangles>\n    </mesh>\n  </geometry>\n</library_geometries>\n\n<library_controllers>\n  <controller id=\"skin\" name=\"skin\">\n    <skin source=\"#mesh\">\n"
              );
  FUN_0045cfe0(param_1,"jointnames",*(undefined4 *)((int)this + 0xd8),
               *(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 6);
  anonymous_namespace_::costOverLand(param_1,"invbindpose",*(int *)((int)this + 0x114),
               *(int *)((int)this + 0x118) - *(int *)((int)this + 0x114) >> 6);
  FUN_0045d2c0(param_1,"weights",*(undefined4 *)((int)this + 0x88),
               (*(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 4) << 2);
  anonymous_namespace_::ContinentMapReject(param_1,
               "      <joints>\n        <input semantic=\"JOINT\" source=\"#jointnames\"/>\n        <input semantic=\"INV_BIND_MATRIX\" source=\"#invbindpose\"/>\n      </joints>\n"
              );
  anonymous_namespace_::ContinentMapReject(param_1,"      <vertex_weights count=\"%d\">\n");
  anonymous_namespace_::ContinentMapReject(param_1,
               "        <input semantic=\"JOINT\" source=\"#jointnames\" offset=\"0\"/>\n        <input semantic=\"WEIGHT\" source=\"#weights\" offset=\"1\"/>\n        <vcount>\n          "
              );
  for (local_4c = 0; local_4c < (uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3)
      ; local_4c = local_4c + 1) {
    if (*(short *)(*(int *)((int)this + 0x74) + local_4c * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"0 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 2 + local_4c * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"1 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 4 + local_4c * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"2 ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 6 + local_4c * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"3 ");
    }
    else {
      anonymous_namespace_::ContinentMapReject(param_1,"4 ");
    }
  }
  anonymous_namespace_::ContinentMapReject(param_1,"\n        </vcount>\n        <v>\n          ");
  for (local_50 = 0; local_50 < (uint)(*(int *)((int)this + 0x78) - *(int *)((int)this + 0x74) >> 3)
      ; local_50 = local_50 + 1) {
    if (*(short *)(*(int *)((int)this + 0x74) + local_50 * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1," ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 2 + local_50 * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"%d %d ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 4 + local_50 * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"%d %d %d %d ");
    }
    else if (*(short *)(*(int *)((int)this + 0x74) + 6 + local_50 * 8) == -1) {
      anonymous_namespace_::ContinentMapReject(param_1,"%d %d %d %d %d %d ");
    }
    else {
      anonymous_namespace_::ContinentMapReject(param_1,"%d %d %d %d %d %d %d %d ");
    }
  }
  anonymous_namespace_::ContinentMapReject(param_1,
               "\n        </v>\n      </vertex_weights>\n    </skin>\n  </controller>\n</library_controllers>\n\n<library_visual_scenes>\n  <visual_scene id=\"scene\">\n    <node id=\"sroot\" type=\"JOINT\">\n"
              );
  __aligned_offset_recalloc
            (param_1,*(size_t *)((int)this + 0xd8),*(size_t *)((int)this + 0xec),
             *(size_t *)((int)this + 0x128),
             *(int *)((int)this + 0xf0) - *(int *)((int)this + 0xec) >> 2);
  uVar1 = anonymous_namespace_::ContinentMapReject(param_1,
                       "    </node>\n    <node>\n      <instance_controller url=\"#skin\">\n        <skeleton>#sroot</skeleton>\n        <bind_material>\n          <technique_common>\n            <instance_material symbol=\"Asset_Body\" target=\"#Asset_Material\">\n              <bind_vertex_input semantic=\"TEX0\" input_semantic=\"TEXCOORD\" input_set=\"0\"/>\n            </instance_material>\n          </technique_common>\n        </bind_material>\n      </instance_controller>\n    </node>\n  </visual_scene>\n</library_visual_scenes>\n\n<scene>\n  <instance_visual_scene url=\"#scene\"/>\n</scene>\n\n</COLLADA>\n"
                      );
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}


void __cdecl FUN_0045cfe0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint local_8;
  
  anonymous_namespace_::ContinentMapReject(param_1,
               "    <source id=\"%s\">\n      <Name_array id=\"%s-array\" count=\"%d\">\n        ");
  for (local_8 = 0; local_8 < param_4; local_8 = local_8 + 1) {
    anonymous_namespace_::ContinentMapReject(param_1,"%s%d ");
  }
  anonymous_namespace_::ContinentMapReject(param_1,
               "\n      </Name_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"1\">\n          <param name=\"JOINT\" type=\"Name\"/>\n        </accessor>\n      </technique_common>\n    </source>\n"
              );
  return;
}


void __cdecl FUN_0045d2c0(int *param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint local_8;
  
  anonymous_namespace_::ContinentMapReject(param_1,
               "    <source id=\"%s\">\n      <float_array id=\"%s-array\" count=\"%d\">\n        ")
  ;
  for (local_8 = 0; local_8 + 3 < param_4; local_8 = local_8 + 4) {
    anonymous_namespace_::ContinentMapReject(param_1,"%f %f %f %f ");
  }
  for (; local_8 < param_4; local_8 = local_8 + 1) {
    anonymous_namespace_::ContinentMapReject(param_1,&DAT_013eeb98);
  }
  anonymous_namespace_::ContinentMapReject(param_1,
               "\n      </float_array>\n      <technique_common>\n        <accessor source=\"#%s-array\" count=\"%d\" stride=\"1\">\n          <param name=\"WEIGHT\" type=\"float\"/>\n        </accessor>\n      </technique_common>\n    </source>\n"
              );
  return;
}


int * __thiscall FUN_0045de10(void *this,undefined4 param_1,uint *param_2)

{
  uint *local_38;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  if (*(undefined **)this == &_Src_01667bac) {
    local_c = SP::cSPUISpace::cSPUISpace(*(int *)((int)this + 4),0,param_1,param_2);
  }
  else {
    local_c = SP::cSPUISpace::cSPUISpace(*(int *)((int)this + 4),*(int *)((int)this + 8) - *(int *)((int)this + 4)
                           ,param_1,param_2);
  }
  if (local_c < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (local_c < 0) {
      local_14 = (*(int *)((int)this + 4) - *(int *)this) * 2;
      local_18 = 7;
      if (local_14 < 8) {
        local_38 = &local_18;
      }
      else {
        local_38 = &local_14;
      }
      for (local_10 = *local_38; (local_c < 0 && (local_10 < 1000000)); local_10 = local_10 << 1) {
        eastl::allocate_memory_eastl::fixed_vector_allocator_4_256_4_0_1(this,local_10);
        local_c = SP::cSPUISpace::cSPUISpace(*(int *)this + local_8,(local_10 + 1) - local_8,param_1,param_2);
      }
    }
  }
  else {
    eastl::allocate_memory_eastl::fixed_vector_allocator_4_256_4_0_1(this,local_8 + local_c);
    local_c = SP::cSPUISpace::cSPUISpace(*(int *)this + local_8,local_c + 1,param_1,param_2);
  }
  if (-1 < local_c) {
    *(int *)((int)this + 4) = *(int *)this + local_8 + local_c;
  }
  return this;
}


float10 __cdecl FUN_0045ec30(float *param_1)

{
  return (((float10)param_1[0xc] * (float10)param_1[9] - (float10)param_1[8] * (float10)param_1[0xd]
          ) * (float10)param_1[6] +
         ((float10)param_1[8] * (float10)param_1[0xe] - (float10)param_1[0xc] * (float10)param_1[10]
         ) * (float10)param_1[5] +
         ((float10)param_1[0xd] * (float10)param_1[10] - (float10)param_1[9] * (float10)param_1[0xe]
         ) * (float10)param_1[4]) * (float10)param_1[3] +
         (((float10)param_1[8] * (float10)param_1[0xd] - (float10)param_1[0xc] * (float10)param_1[9]
          ) * (float10)param_1[7] +
         ((float10)param_1[0xc] * (float10)param_1[0xb] -
         (float10)param_1[8] * (float10)param_1[0xf]) * (float10)param_1[5] +
         ((float10)param_1[9] * (float10)param_1[0xf] -
         (float10)param_1[0xd] * (float10)param_1[0xb]) * (float10)param_1[4]) * (float10)param_1[2]
         + (((float10)param_1[0xc] * (float10)param_1[10] -
            (float10)param_1[8] * (float10)param_1[0xe]) * (float10)param_1[7] +
           ((float10)param_1[8] * (float10)param_1[0xf] -
           (float10)param_1[0xc] * (float10)param_1[0xb]) * (float10)param_1[6] +
           ((float10)param_1[0xb] * (float10)param_1[0xe] -
           (float10)param_1[10] * (float10)param_1[0xf]) * (float10)param_1[4]) *
           (float10)param_1[1] +
           (((float10)param_1[9] * (float10)param_1[0xe] -
            (float10)param_1[0xd] * (float10)param_1[10]) * (float10)param_1[7] +
           ((float10)param_1[0xd] * (float10)param_1[0xb] -
           (float10)param_1[9] * (float10)param_1[0xf]) * (float10)param_1[6] +
           ((float10)param_1[10] * (float10)param_1[0xf] -
           (float10)param_1[0xb] * (float10)param_1[0xe]) * (float10)param_1[5]) * (float10)*param_1
  ;
}


void __thiscall FUN_0045f0e0(void *this,uint param_1)

{
  uint *local_58;
  uint local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  if (param_1 < local_8) {
    local_58 = &local_8;
  }
  else {
    local_58 = &param_1;
  }
  param_1 = *local_58 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this) < param_1) {
    anonymous_namespace_::CostOverLand_NodeNode(this,param_1);
  }
  return;
}


eastl::vector_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx_eastl::sp_vector_allocator_::DoRealloc_eastl::pair_unsigned_int_SP::AStarInternal::cNodeIdx(int *param_1,int *param_2,int *param_3,int *param_4,int *param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *local_a8;
  uint local_54;
  uint local_4c;
  int local_44 [3];
  undefined1 local_38 [8];
  int *local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  undefined4 local_10;
  undefined1 local_c [8];
  
  local_2c = DAT_015d3e8c;
  local_28 = DAT_015d3e90;
  local_24 = DAT_015d3e94;
  local_20 = 0x40200000;
  FUN_0040cf10(param_2,0x67ef6b0,&local_20);
  local_1c = (undefined4 *)anonymous_namespace_::cPathAndTurnLocomotion::OrientHovercraft(1,0,&local_2c,4);
  if (local_1c != (undefined4 *)0x0) {
    local_1c[1] = local_1c[1] + 1;
  }
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  FUN_00429360(local_c);
  SP::cDefaultToolProjectile::Init(local_1c,param_3,&local_18);
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  FUN_00429360(local_38);
  iVar4 = local_14 - local_18;
  for (local_4c = 0; local_4c < (uint)(iVar4 / 0x14); local_4c = local_4c + 1) {
    local_54 = 0;
    piVar6 = (int *)(local_4c * 0x14 + local_18);
    iVar1 = piVar6[1];
    iVar2 = *piVar6;
    for (; local_54 < (uint)(iVar1 - iVar2 >> 3); local_54 = local_54 + 1) {
      FUN_0041ef20(local_44,(int *)(*(int *)(local_4c * 0x14 + local_18) + local_54 * 8));
    }
  }
  puVar5 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x38,"Graphics",0);
  if (puVar5 == (undefined4 *)0x0) {
    local_a8 = (int *)0x0;
  }
  else {
    local_a8 = (int *)SP::cCity::DoRemoveBuilding(puVar5);
  }
  local_30 = local_a8;
  eastl::vector_SP::cCity::tCultureTargetInfo_eastl::sp_vector_allocator_::DoInsertValues(local_a8,param_2);
  piVar6 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar6 + 0x34))(local_30,param_4,param_5);
  bVar3 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(local_44);
  if (!bVar3) {
    eastl::hash_code_base_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::use_self_EA::ResourceMan::Key_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(param_1,local_44,param_4,param_5,param_6,(int *)0x0,local_30,(uint *)0x0,(int *)0x0
                 ,(int *)0x0,(int *)0x0);
  }
  FUN_0041eb80(local_44);
  FUN_00432de0(&local_18);
  if (local_1c != (undefined4 *)0x0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_1c);
  }
  return;
}


void __thiscall FUN_00464bb0(void *this,void *param_1,void *param_2,float *param_3,int param_4)

{
  float *pfVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  bool bVar8;
  undefined4 *puVar9;
  int local_f4;
  uint local_ec;
  uint local_e4;
  uint local_d4;
  undefined4 *local_cc;
  uint local_bc;
  uint local_a8;
  undefined4 *local_9c;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint *local_8c;
  int local_88;
  int *local_84;
  undefined4 *local_80;
  char local_79;
  uint local_78;
  undefined4 *local_74;
  uint local_70;
  uint local_6c;
  uint local_68;
  uint *local_64;
  undefined4 *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_50;
  int local_4c;
  int local_48;
  ushort *local_44;
  uint local_40;
  uint local_3c;
  undefined4 *local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  undefined4 local_c;
  int *local_8;
  
  FUN_004769b0(this,*(void **)this,*(void **)((int)this + 4));
  FUN_0050f740((undefined4 *)((int)this + 0x14),*(undefined4 **)((int)this + 0x14),
               *(undefined4 **)((int)this + 0x18));
  FUN_0050f740((undefined4 *)((int)this + 0x28),*(undefined4 **)((int)this + 0x28),
               *(undefined4 **)((int)this + 0x2c));
  eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate((undefined4 *)((int)this + 0x3c),*(undefined4 **)((int)this + 0x3c),
               *(undefined4 **)((int)this + 0x40));
  spstl::sp_fixed_vector_SP::cSpatialObject_128_::sp_fixed_vector_SP::cSpatialObject_128((undefined4 *)((int)this + 0x50),*(undefined4 **)((int)this + 0x50),
               *(undefined4 **)((int)this + 0x54));
  eastl::copy_eastl::generic_iterator_int_void_eastl::generic_iterator_int_void((undefined4 *)((int)this + 100),*(undefined4 **)((int)this + 100),
               *(undefined4 **)((int)this + 0x68));
  SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_20);
  local_c = *(undefined4 *)((int)param_2 + 0x10);
  local_8 = *(int **)((int)param_2 + 0x18);
  cVar7 = (**(code **)(*local_8 + 0xf4))(local_c,&local_20);
  if (cVar7 == '\0') {
    rw::math::fpu::Vector2Template_float_0_::operator(this,param_2);
  }
  else {
    local_24 = 0;
    local_28 = 0;
    local_30 = local_1c - local_20 >> 2;
    for (local_2c = 0; local_2c < local_30; local_2c = local_2c + 1) {
      local_88 = *(int *)(local_20 + local_2c * 4);
      local_60 = (undefined4 *)0x0;
      local_80 = (undefined4 *)0x0;
      local_40 = 0xffffffff;
      local_3c = 0xffffffff;
      local_78 = 0xffffffff;
      local_70 = 0xffffffff;
      local_6c = 0xffffffff;
      local_68 = 0xffffffff;
      local_98 = 1;
      local_94 = 2;
      local_90 = 8;
      local_5c = 3;
      local_58 = 3;
      local_54 = 2;
      local_79 = '\x01';
      bVar8 = FUN_0071ded0(local_88,3,(int)&local_50,(int)&local_98,0,(int)&local_5c,0);
      if (bVar8) {
LAB_00464e48:
        local_64 = (uint *)(*(int *)(local_88 + 8) + 0x10 + local_50 * 0x20);
        local_8c = (uint *)(*(int *)(local_88 + 8) + 0x10 + local_4c * 0x20);
        local_9c = (undefined4 *)local_64[1];
        local_3c = (uint)*(ushort *)((int)local_64 + 10);
        local_40 = *local_64;
        local_60 = (undefined4 *)local_8c[1];
        local_70 = (uint)*(ushort *)((int)local_8c + 10);
        local_78 = *local_8c;
        if (local_79 != '\0') {
          puVar2 = (uint *)(*(int *)(local_88 + 8) + 0x10 + local_48 * 0x20);
          local_80 = (undefined4 *)puVar2[1];
          local_68 = (uint)*(ushort *)((int)puVar2 + 10);
          local_6c = *puVar2;
        }
        SP::WriteSTLMapT_eastl::vector_map_enum_EA::COM::ClassId_SP::cCastInfo_eastl::less_enum_EA::COM::ClassId_eastl::allocator_eastl::vector_eastl::pair_enum_EA::COM::ClassId_SP::cCastInfo_eastl::allocator_enum_EA::COM::ClassId((void *)((int)this + 0x14),
                     (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0xc + local_40);
        local_74 = (undefined4 *)(local_24 * 0xc + *(int *)((int)this + 0x14));
        for (local_a8 = 0; local_a8 < local_40; local_a8 = local_a8 + 1) {
          uVar3 = local_9c[1];
          uVar4 = local_9c[2];
          *local_74 = *local_9c;
          local_74[1] = uVar3;
          local_74[2] = uVar4;
          local_74 = local_74 + 3;
          local_9c = (undefined4 *)((int)local_9c + local_3c);
        }
        SP::WriteSTLMapT_eastl::vector_map_enum_EA::COM::ClassId_SP::cCastInfo_eastl::less_enum_EA::COM::ClassId_eastl::allocator_eastl::vector_eastl::pair_enum_EA::COM::ClassId_SP::cCastInfo_eastl::allocator_enum_EA::COM::ClassId((void *)((int)this + 0x28),
                     (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28)) / 0xc + local_78);
        local_38 = (undefined4 *)(local_24 * 0xc + *(int *)((int)this + 0x28));
        for (local_bc = 0; local_bc < local_78; local_bc = local_bc + 1) {
          uVar3 = local_60[1];
          uVar4 = local_60[2];
          *local_38 = *local_60;
          local_38[1] = uVar3;
          local_38[2] = uVar4;
          local_38 = local_38 + 3;
          local_60 = (undefined4 *)((int)local_60 + local_70);
        }
        if (local_79 == '\0') {
          eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1_eastl::use_self_unsigned_int_0_1_::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1_eastl::use_self_unsigned_int_0_1((void *)((int)this + 0x3c),
                       (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 3) + local_40);
          for (local_e4 = 0; local_e4 < local_40; local_e4 = local_e4 + 1) {
            puVar9 = (undefined4 *)((local_24 + local_e4) * 0xc + *(int *)((int)this + 0x14));
            uVar3 = puVar9[1];
            iVar5 = *(int *)((int)this + 0x3c);
            *(undefined4 *)(iVar5 + (local_24 + local_e4) * 8) = *puVar9;
            *(undefined4 *)(iVar5 + 4 + (local_24 + local_e4) * 8) = uVar3;
          }
        }
        else {
          eastl::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1_eastl::use_self_unsigned_int_0_1_::rbtree_unsigned_int_unsigned_int_eastl::less_unsigned_int_eastl::fixed_node_pool_20_16_4_0_1_eastl::use_self_unsigned_int_0_1((void *)((int)this + 0x3c),
                       (*(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 3) + local_6c);
          local_cc = (undefined4 *)(*(int *)((int)this + 0x3c) + local_24 * 8);
          for (local_d4 = 0; local_d4 < local_6c; local_d4 = local_d4 + 1) {
            uVar3 = local_80[1];
            *local_cc = *local_80;
            local_cc[1] = uVar3;
            local_cc = local_cc + 2;
            local_80 = (undefined4 *)((int)local_80 + local_68);
          }
        }
        local_44 = *(ushort **)(*(int *)(local_88 + 0x1c) + 4);
        local_34 = **(uint **)(local_88 + 0x1c);
        FUN_004cd3c0(this,(*(int *)((int)this + 4) - *(int *)this >> 2) + local_34);
        local_84 = (int *)(*(int *)this + local_28 * 4);
        for (local_ec = 0; local_ec < local_34; local_ec = local_ec + 1) {
          *local_84 = (uint)*local_44 + local_24;
          local_84 = local_84 + 1;
          local_44 = local_44 + 1;
        }
        local_24 = local_24 + local_40;
        local_28 = local_28 + local_34;
      }
      else {
        local_79 = '\0';
        bVar8 = FUN_0071ded0(local_88,2,(int)&local_50,(int)&local_98,0,(int)&local_5c,0);
        if (bVar8) goto LAB_00464e48;
      }
    }
    local_f4 = 0;
    iVar5 = *(int *)((int)this + 0x40);
    iVar6 = *(int *)((int)this + 0x3c);
    for (; local_f4 < iVar5 - iVar6 >> 3; local_f4 = local_f4 + 1) {
      pfVar1 = (float *)(*(int *)((int)this + 0x3c) + local_f4 * 8);
      if (pfVar1[1] <= 0.0 && pfVar1[1] != 0.0) {
        pfVar1[1] = pfVar1[1] + 1.0;
      }
      *pfVar1 = (param_3[2] - *param_3) * *pfVar1;
      pfVar1[1] = (param_3[3] - param_3[1]) * pfVar1[1];
      *pfVar1 = *pfVar1 + *param_3;
      pfVar1[1] = pfVar1[1] + param_3[1];
    }
  }
  eastl::rbtree_iterator_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_::operator(param_1,param_4,-1,*(int *)((int)this + 0x14),*(int *)((int)this + 0x28),
               *(int *)((int)this + 0x3c),*(int *)this,
               (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14)) / 0xc,
               (uint)(*(int *)((int)this + 4) - *(int *)this >> 2) / 3,0xc,0xc,8);
  FUN_0041eb80(&local_20);
  return;
}


void __thiscall FUN_00466e20(void *this,void *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_118;
  int local_114;
  int local_110;
  int local_10c;
  int local_108;
  int local_104 [2];
  int local_fc;
  int local_f8;
  int local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e8;
  uint local_e4;
  uint local_e0;
  uint local_dc;
  uint local_d8;
  uint local_d4;
  uint local_d0;
  uint local_cc;
  uint local_c8;
  uint local_c4;
  int local_c0;
  void *local_bc;
  void *local_b8;
  void *local_b4;
  uint local_b0;
  uint local_ac;
  uint local_a8;
  int local_a4;
  int local_a0;
  int *local_9c;
  int local_98;
  int local_94;
  int local_90;
  void *local_8c;
  int local_88;
  int local_84;
  int local_80;
  uint local_7c;
  int local_78;
  int local_68;
  int *local_64;
  int local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  void *local_4c;
  int local_48;
  int local_44;
  void *local_40;
  void *local_3c;
  int local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  FUN_004769b0(this,*(void **)this,*(void **)((int)this + 4));
  FUN_0050f740((undefined4 *)((int)this + 0x14),*(undefined4 **)((int)this + 0x14),
               *(undefined4 **)((int)this + 0x18));
  FUN_0050f740((undefined4 *)((int)this + 0x28),*(undefined4 **)((int)this + 0x28),
               *(undefined4 **)((int)this + 0x2c));
  eastl::VectorBase_SP::cCreatureTreeData_eastl::sp_vector_allocator_::DoAllocate((undefined4 *)((int)this + 0x3c),*(undefined4 **)((int)this + 0x3c),
               *(undefined4 **)((int)this + 0x40));
  local_c = 0;
  local_8 = 0;
  local_14 = 0;
  local_10 = param_2[1] - *param_2 >> 2;
  for (; local_14 < local_10; local_14 = local_14 + 1) {
    local_44 = 0;
    local_48 = *(int *)(*param_2 + local_14 * 4);
    local_5c = 1;
    local_58 = 2;
    local_54 = 8;
    local_50 = 8;
    local_34 = 3;
    local_30 = 3;
    local_2c = 2;
    local_28 = 2;
    FUN_0071ded0(local_48,4,(int)&local_24,(int)&local_5c,0,(int)&local_34,0);
    local_3c = (void *)(*(int *)(local_48 + 8) + 0x10 + local_24 * 0x20);
    local_4c = (void *)(*(int *)(local_48 + 8) + 0x10 + local_20 * 0x20);
    local_38 = *(int *)(local_48 + 8) + 0x10 + local_1c * 0x20;
    local_40 = (void *)(*(int *)(local_48 + 8) + 0x10 + local_18 * 0x20);
    local_64 = (int *)0x0;
    local_60 = FUN_00475410((int *)(local_48 + 0x1c));
    for (; (int)local_64 < local_60; local_64 = (int *)((int)local_64 + 1)) {
      local_8c = (void *)((int)local_64 * 0x8c + *(int *)(local_48 + 0x1c));
      local_80 = FUN_0071e040(local_48,(int)local_64,local_24);
      local_84 = FUN_0071e040(local_48,(int)local_64,local_20);
      local_68 = FUN_0071e040(local_48,(int)local_64,local_1c);
      local_88 = FUN_0071e040(local_48,(int)local_64,local_18);
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_7c);
      FUN_0071ee10(local_48,&local_7c,local_64,(int *)&DAT_00000004,(int *)0xffffffff);
      local_94 = (int)(local_78 - local_7c) >> 2;
      for (local_90 = 0; local_90 < local_94; local_90 = local_90 + 1) {
        local_9c = (int *)(*(int *)(local_7c + local_90 * 4) * 0x14 + *(int *)(local_48 + 0x30));
        local_98 = FUN_004679b0(local_9c);
        local_a0 = local_9c[2];
        bVar5 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)local_8c + 0x44));
        if (bVar5) {
          for (local_a4 = 0; local_a4 < local_98; local_a4 = local_a4 + 1) {
            local_b0 = *(uint *)(*(int *)((int)local_8c + 4) +
                                (uint)*(ushort *)((int)local_8c + 10) * local_a0) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)((int)local_8c + 8) * 4);
            local_ac = *(uint *)(*(int *)((int)local_8c + 4) +
                                (uint)*(ushort *)((int)local_8c + 10) * (local_a0 + 1)) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)((int)local_8c + 8) * 4);
            local_a8 = *(uint *)(*(int *)((int)local_8c + 4) +
                                (uint)*(ushort *)((int)local_8c + 10) * (local_a0 + 2)) &
                       *(uint *)(&DAT_013eec84 + (uint)*(ushort *)((int)local_8c + 8) * 4);
            local_a0 = local_a0 + 3;
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),
                         (undefined4 *)
                         (*(ushort *)((int)local_3c + 10) * local_b0 + *(int *)((int)local_3c + 4)))
            ;
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),
                         (undefined4 *)
                         (*(ushort *)((int)local_3c + 10) * local_ac + *(int *)((int)local_3c + 4)))
            ;
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),
                         (undefined4 *)
                         (*(ushort *)((int)local_3c + 10) * local_a8 + *(int *)((int)local_3c + 4)))
            ;
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),
                         (undefined4 *)
                         (*(ushort *)((int)local_4c + 10) * local_b0 + *(int *)((int)local_4c + 4)))
            ;
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),
                         (undefined4 *)
                         (*(ushort *)((int)local_4c + 10) * local_ac + *(int *)((int)local_4c + 4)))
            ;
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),
                         (undefined4 *)
                         (*(ushort *)((int)local_4c + 10) * local_a8 + *(int *)((int)local_4c + 4)))
            ;
            FUN_00473f30((void *)((int)this + 0x3c),
                         (undefined4 *)
                         (*(ushort *)((int)local_40 + 10) * local_b0 + *(int *)((int)local_40 + 4)))
            ;
            FUN_00473f30((void *)((int)this + 0x3c),
                         (undefined4 *)
                         (*(ushort *)((int)local_40 + 10) * local_ac + *(int *)((int)local_40 + 4)))
            ;
            FUN_00473f30((void *)((int)this + 0x3c),
                         (undefined4 *)
                         (*(ushort *)((int)local_40 + 10) * local_a8 + *(int *)((int)local_40 + 4)))
            ;
            local_104[0] = local_8;
            local_8 = local_8 + 1;
            FUN_00454860(this,local_104);
            local_108 = local_8;
            local_8 = local_8 + 1;
            FUN_00454860(this,&local_108);
            local_10c = local_8;
            local_8 = local_8 + 1;
            FUN_00454860(this,&local_10c);
            local_44 = local_44 + 3;
          }
        }
        else {
          local_b8 = (void *)(*(short *)(*(int *)((int)local_8c + 0x14) + local_80 * 4 + 2) * 0x10 +
                             *(int *)((int)local_8c + 0x44));
          local_b4 = (void *)(*(short *)(*(int *)((int)local_8c + 0x14) + local_84 * 4 + 2) * 0x10 +
                             *(int *)((int)local_8c + 0x44));
          local_bc = (void *)(*(short *)(*(int *)((int)local_8c + 0x14) + local_88 * 4 + 2) * 0x10 +
                             *(int *)((int)local_8c + 0x44));
          for (local_c0 = 0; local_c0 < local_98; local_c0 = local_c0 + 1) {
            local_e8 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_8c,local_a0);
            local_a0 = local_a0 + 1;
            local_e0 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_8c,local_a0);
            local_a0 = local_a0 + 1;
            local_f0 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_8c,local_a0);
            local_a0 = local_a0 + 1;
            local_cc = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_b8,local_e8);
            local_d0 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_b8,local_e0);
            local_ec = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_b8,local_f0);
            local_c8 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_b4,local_e8);
            local_d8 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_b4,local_e0);
            local_e4 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_b4,local_f0);
            local_c4 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_bc,local_e8);
            local_dc = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_bc,local_e0);
            local_d4 = eastl::hashtable_void_eastl::pair_void_const_unsigned_int64_eastl::allocator_eastl::use_first_eastl::pair_void_const_unsigned_int64_eastl::equal_to_void_eastl::hash_void_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(local_bc,local_f0);
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),
                         (undefined4 *)
                         (*(ushort *)((int)local_3c + 10) * local_cc + *(int *)((int)local_3c + 4)))
            ;
            puVar6 = (undefined4 *)EA::ResourceMan::Resource::_scalar_deleting_destructor(local_3c,local_d0);
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),puVar6);
            puVar6 = (undefined4 *)EA::ResourceMan::Resource::_scalar_deleting_destructor(local_3c,local_ec);
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x14),puVar6);
            puVar6 = (undefined4 *)EA::ResourceMan::Resource::_scalar_deleting_destructor(local_4c,local_c8);
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),puVar6);
            puVar6 = (undefined4 *)EA::ResourceMan::Resource::_scalar_deleting_destructor(local_4c,local_d8);
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),puVar6);
            puVar6 = (undefined4 *)EA::ResourceMan::Resource::_scalar_deleting_destructor(local_4c,local_e4);
            eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x28),puVar6);
            puVar6 = (undefined4 *)EA::ResourceMan::Resource::_scalar_deleting_destructor(local_40,local_c4);
            FUN_00473f30((void *)((int)this + 0x3c),puVar6);
            puVar6 = (undefined4 *)EA::ResourceMan::Resource::_scalar_deleting_destructor(local_40,local_dc);
            FUN_00473f30((void *)((int)this + 0x3c),puVar6);
            puVar6 = (undefined4 *)EA::ResourceMan::Resource::_scalar_deleting_destructor(local_40,local_d4);
            FUN_00473f30((void *)((int)this + 0x3c),puVar6);
            local_110 = local_8;
            local_8 = local_8 + 1;
            FUN_00454860(this,&local_110);
            local_114 = local_8;
            local_8 = local_8 + 1;
            FUN_00454860(this,&local_114);
            local_118 = local_8;
            local_8 = local_8 + 1;
            FUN_00454860(this,&local_118);
            local_44 = local_44 + 3;
          }
        }
      }
      SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(&local_7c);
    }
    local_c = local_c + local_44;
  }
  local_f8 = 0;
  local_f4 = eastl::remove_copy_EA::AutoRefCount_SP::cSPCreatureAnimal_EA::AutoRefCount_SP::cSPCreatureAnimal_SP::cSPCreatureAnimal((int *)((int)this + 0x3c));
  for (; local_f8 < local_f4; local_f8 = local_f8 + 1) {
    local_fc = *(int *)((int)this + 0x3c) + local_f8 * 8;
    if (*(float *)(local_fc + 4) <= 0.0) {
      *(float *)(local_fc + 4) = *(float *)(local_fc + 4) + 1.0;
    }
  }
  iVar1 = *(int *)this;
  iVar2 = *(int *)((int)this + 0x3c);
  iVar3 = *(int *)((int)this + 0x28);
  iVar4 = *(int *)((int)this + 0x14);
  iVar11 = 8;
  iVar10 = 0xc;
  iVar9 = 0xc;
  uVar7 = size(this);
  uVar7 = uVar7 / 3;
  uVar8 = SP::WriteSTLMapT_eastl::vector_map_enum_EA::COM::ClassId_SP::cCastInfo_eastl::less_enum_EA::COM::ClassId_eastl::allocator_eastl::vector_eastl::pair_enum_EA::COM::ClassId_SP::cCastInfo_eastl::allocator_enum_EA::COM::ClassId((int *)((int)this + 0x14));
  eastl::rbtree_iterator_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_::operator(param_1,0,-1,iVar4,iVar3,iVar2,iVar1,uVar8,uVar7,iVar9,iVar10,iVar11);
  return;
}


int __fastcall FUN_004679b0(int *param_1)

{
  int iVar1;
  
  if ((*param_1 < 1) || (9 < *param_1)) {
    iVar1 = 0;
  }
  else if (*param_1 == 9) {
    iVar1 = 1;
  }
  else {
    iVar1 = ((param_1[3] - param_1[2]) + (int)(char)(&DAT_0140cf84)[*param_1]) /
            (int)(char)(&DAT_0140cf90)[*param_1];
  }
  return iVar1;
}


undefined4 __thiscall FUN_00467ef0(void *this,void *param_1)

{
  undefined4 uVar1;
  undefined4 local_94;
  undefined4 local_90;
  ushort local_8c [28];
  undefined2 local_54 [28];
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
  local_c = *(int *)(*(int *)((int)this + 0x10) + 0x98);
  local_8 = (*(int *)(*(int *)((int)this + 0x10) + 0x9c) -
            *(int *)(*(int *)((int)this + 0x10) + 0x98)) / 0x8c;
  *(int *)((int)this + 0xe4) = local_8;
  local_10 = local_8;
  while ((local_10 = local_10 + -1, -1 < local_10 &&
         (*(char *)(local_c + 0xb + local_10 * 0x8c) == '\x01'))) {
    *(int *)((int)this + 0xe4) = *(int *)((int)this + 0xe4) + -1;
  }
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)((int)this + 0xe4);
  uVar1 = *(undefined4 *)((int)this + 0xe4);
  FUN_00409930(local_8c);
  FUN_00409930(local_54);
  local_18 = 0;
  local_14 = 0;
  local_1c = uVar1;
  FUN_0041f650((void *)((int)this + 0x1b4),local_8c);
  FUN_0041f2d0((int)local_8c);
  local_90 = 0;
  FUN_00454860((void *)((int)this + 0x124),&local_90);
  local_94 = 0;
  uVar1 = FUN_00454860((void *)((int)this + 0xec),&local_94);
  if (param_1 == (void *)0x0) {
    uVar1 = CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  else {
    *(undefined4 *)((int)param_1 + 0x1c) = 0;
    uVar1 = eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cTribe_EA::AutoRefCount_SP::cTribe(param_1,this);
  }
  return uVar1;
}


undefined4 * __thiscall FUN_00469760(void *this,uint param_1)

{
  eastl::hashtable_SP::_anonymous_namespace_::cBreakpointWindowKey_eastl::pair_SP::_anonymous_namespace_::cBreakpointWindowKey_const_cSPBreakpointsDebugWindow::cSPBreakpointsDebugWindow_allocator::allocator_allocator::use_first_eastl::pair_SP::_anonymous_namespace_::cBreakpointWindowKey_const_cSPBreakpointsDebugWindow::cSPBreakpointsDebugWindow_pair_SP::_anonymous_namespace_::cBreakpointWindowKey_const_cSPBreakpointsDebugWindow::cSPBreakpointsDebugWindow_::SP::cBreakpointWindowKey_pair_SP::_anonymous_namespace_::cBreakpointWindowKey_const_cSPBreakpointsDebugWindow::cSPBreakpointsDebugWindow_::SP::cBreakpointWindowKey_allocator::mod_range_hashing_allocator::default_ranged_hash_allocator::prime_rehash_policy_0_1_1_::DoInsertValue(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


eastl::hash_map_SP::_anonymous_namespace_::cBreakpointWindowKey_cSPBreakpointsDebugWindow::cSPBreakpointsDebugWindow_cSPBreakpointsDebugWindow::SP::cBreakpointWindowKey_cSPBreakpointsDebugWindow::SP::cBreakpointWindowKey_eastl::allocator_0_::_hash_map_SP::_anonymous_namespace_::cBreakpointWindowKey_cSPBreakpointsDebugWindow::cSPBreakpointsDebugWindow_cSPBreakpointsDebugWindow::SP::cBreakpointWindowKey_cSPBreakpointsDebugWindow::SP::cBreakpointWindowKey_eastl::allocator_0(int param_1,int *param_2,int *param_3,int param_4,uint param_5,void *param_6)

{
  float *pfVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  void *pvVar5;
  int *piVar6;
  undefined3 extraout_var;
  int iVar7;
  undefined4 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  int *local_f14;
  int *local_f04;
  undefined4 *local_ee4;
  int *local_edc;
  int *local_ec4;
  ushort local_e90;
  short local_e8e;
  float local_e8c;
  float local_e88;
  float local_e84;
  undefined4 local_e80;
  undefined4 local_e7c [9];
  int local_e58;
  int *local_e54;
  int *local_e50;
  ushort *local_e4c [902];
  uint local_34;
  int *local_30;
  int local_2c;
  int local_28;
  int local_24;
  void *local_20;
  char local_19;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  void *local_c;
  uint local_8;
  
  local_19 = '\0';
  if (((param_4 != 0) && (param_5 != 0)) && ((param_5 >> 0x10 & 0xff) == 0x62)) {
    local_19 = '\x01';
  }
  local_28 = *(int *)(*(int *)(param_1 + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(param_1 + 8) + 0x9c) - *(int *)(*(int *)(param_1 + 8) + 0x98)) / 0x8c
  ;
  puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xb0,"Editor",0);
  if (puVar3 == (undefined4 *)0x0) {
    local_ec4 = (int *)0x0;
  }
  else {
    local_ec4 = eastl::fixed_vector_SP::AStarInternal::cNodeIdx_256_1_::_fixed_vector_SP::AStarInternal::cNodeIdx_256_1(puVar3);
  }
  local_30 = local_ec4;
  if (local_ec4 != (int *)0x0) {
    (**(code **)*local_ec4)();
  }
  uVar4 = eastl::vector_EA::AutoRefCount_SP::cGameBundle_eastl::sp_vector_allocator_::DoInsertValue(param_1,(int)local_30);
  if ((uVar4 & 0xff) == 0) {
    if (local_30 != (int *)0x0) {
      uVar4 = (**(code **)(*local_30 + 4))();
    }
  }
  else {
    local_30[0x2b] = -0x2841ca07;
    local_10 = (int *)0x0;
    if (param_4 != 0) {
      pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0xb0,"Editor",0);
      if (pvVar5 == (void *)0x0) {
        local_edc = (int *)0x0;
      }
      else {
        local_edc = FUN_0046a510(pvVar5,(int)local_30);
      }
      piVar6 = local_10;
      if (local_edc != local_10) {
        if (local_edc != (int *)0x0) {
          (**(code **)*local_edc)();
        }
        local_10 = local_edc;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))();
        }
      }
    }
    puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x1c,"Editor",0);
    if (puVar3 == (undefined4 *)0x0) {
      local_ee4 = (undefined4 *)0x0;
    }
    else {
      local_ee4 = (undefined4 *)FUN_0077d1d0(puVar3);
    }
    local_18 = local_ee4;
    if (local_ee4 != (undefined4 *)0x0) {
      LOCK();
      local_ee4[1] = local_ee4[1] + 1;
      UNLOCK();
    }
    local_2c = 0;
    local_24 = 0;
    iVar7 = *(int *)(param_1 + 8);
    uVar9 = cStackMachine::_cStackMachine(&local_24,param_1);
    uVar10 = cStackMachine::_cStackMachine(&local_2c,(int)((ulonglong)uVar9 >> 0x20));
    eastl::deque_SP::tPathPerformance_eastl::allocator_8_::push_back(*param_2,param_2[2],(int *)uVar10,(int *)uVar9,(float *)(iVar7 + 0x38));
    FUN_004604f0(local_18,param_2[1],local_2c,local_24,0x41000000,'\0');
    FUN_0041d8b0((void *)(param_1 + 0xb8),(int)local_18);
    local_14 = 0;
    local_c = (void *)0x0;
    local_20 = (void *)0x0;
    if (local_19 != '\0') {
      local_34 = param_5 & 0xe0ffffff | 0x1000000;
      pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0x128,"Editor",0);
      if (pvVar5 == (void *)0x0) {
        local_f04 = (int *)0x0;
      }
      else {
        local_f04 = FUN_0046a630(pvVar5,*(int *)(param_1 + 8));
      }
      local_e50 = local_f04;
      if (local_f04 != (int *)0x0) {
        (**(code **)*local_f04)();
      }
      pvVar5 = (void *)SP::cMeshSimplifier::Simplify(0xb0,"Editor",0);
      if (pvVar5 == (void *)0x0) {
        local_f14 = (int *)0x0;
      }
      else {
        local_f14 = FUN_0046a510(pvVar5,(int)local_30);
      }
      local_e54 = local_f14;
      if (local_f14 != (int *)0x0) {
        (**(code **)*local_f14)();
      }
      local_e50[2] = *param_2;
      local_e50[3] = 0x2b978c46;
      local_e50[4] = local_34;
      FUN_0046a8a0((int)local_e50);
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_e4c);
      cStackMachine::cStackMachine((int *)local_e4c);
      FUN_0041e3b0(local_e4c,local_8);
      for (local_e58 = 0; local_e58 < (int)local_8; local_e58 = local_e58 + 1) {
        FUN_00409930(&local_e90);
        local_e80 = *(undefined4 *)(local_28 + 0x2c + local_e58 * 0x8c);
        puVar3 = (undefined4 *)(local_28 + 0x30 + local_e58 * 0x8c);
        puVar8 = local_e7c;
        for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
          *puVar8 = *puVar3;
          puVar3 = puVar3 + 1;
          puVar8 = puVar8 + 1;
        }
        pfVar1 = (float *)(local_28 + 0x54 + local_e58 * 0x8c);
        local_e8c = *pfVar1;
        local_e88 = pfVar1[1];
        local_e84 = pfVar1[2];
        local_e90 = local_e90 | 6;
        local_e8e = local_e8e + 3;
        FUN_0040efa0((int)&local_e90);
        FUN_00409b30(&local_e90,*(float *)(local_e50[0x26] + 0x2c + local_e58 * 0x8c));
        SP::cCivilization::UpdateNonTradeVehicles(&local_e90,(float *)(local_e50[0x26] + 0x30 + local_e58 * 0x8c));
        FUN_0041ddb0(&local_e8c,(float *)(local_e50[0x26] + 0x54 + local_e58 * 0x8c));
        local_e90 = local_e90 | 4;
        local_e8e = local_e8e + 1;
        SP::cGamePlantManager::InitForGame(local_e4c[0] + local_e58 * 0x1c,&local_e90);
      }
      piVar6 = FUN_0041d940((int *)&local_20);
      FUN_00467a20(*param_2,local_34,local_e50,local_e54,param_3,(int)local_18,&DAT_015d4034,'\x01',
                   local_e4c[0],piVar6,param_6);
      param_6 = local_20;
      FUN_0041e090((uint *)local_e4c);
      if (local_e54 != (int *)0x0) {
        (**(code **)(*local_e54 + 4))();
      }
      if (local_e50 != (int *)0x0) {
        (**(code **)(*local_e50 + 4))();
      }
    }
    if (param_4 != 0) {
      piVar6 = FUN_0041d940((int *)&local_c);
      FUN_00467a20(*param_2,param_4,*(undefined4 **)(param_1 + 8),local_10,param_3,(int)local_18,
                   &DAT_015d4034,'\0',(ushort *)0x0,piVar6,param_6);
    }
    pvVar5 = local_c;
    piVar6 = FUN_0041d940(&local_14);
    uVar2 = FUN_00467a20(*param_2,param_5,*(undefined4 **)(param_1 + 8),local_30,param_3,
                         (int)local_18,&DAT_015d4034,'\x01',(ushort *)0x0,piVar6,pvVar5);
    uVar4 = CONCAT31(extraout_var,uVar2);
    if (local_20 != (void *)0x0) {
      uVar4 = SP::cCity::GetSuperweaponTargetPoint((int)local_20);
    }
    if (local_c != (void *)0x0) {
      uVar4 = SP::cCity::GetSuperweaponTargetPoint((int)local_c);
    }
    if (local_14 != 0) {
      uVar4 = SP::cCity::GetSuperweaponTargetPoint(local_14);
    }
    if (local_20 != (void *)0x0) {
      uVar4 = SP::CreateCity((int)local_20);
    }
    if (local_c != (void *)0x0) {
      uVar4 = SP::CreateCity((int)local_c);
    }
    if (local_14 != 0) {
      uVar4 = SP::CreateCity(local_14);
    }
    if (local_24 != 0) {
      uVar9 = FUN_00402420(local_24);
      uVar4 = (uint)uVar9;
    }
    if (local_2c != 0) {
      uVar9 = FUN_00402420(local_2c);
      uVar4 = (uint)uVar9;
    }
    if (local_18 != (undefined4 *)0x0) {
      uVar4 = FUN_00404f90(local_18);
    }
    if (local_10 != (int *)0x0) {
      uVar4 = (**(code **)(*local_10 + 4))();
    }
    if (local_30 != (int *)0x0) {
      uVar4 = (**(code **)(*local_30 + 4))();
    }
  }
  return uVar4;
}


undefined4 * __thiscall FUN_0046a510(void *this,int param_1)

{
  *(undefined ***)this = &PTR_purecall_013eb938;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013eecdc;
  SP::_anonymous_namespace_::StateIDFromGameMode((void *)((int)this + 0xc),(int *)(param_1 + 0xc));
  FUN_00473460((void *)((int)this + 0x20),(int *)(param_1 + 0x20));
  FUN_00473460((void *)((int)this + 0x34),(int *)(param_1 + 0x34));
  FUN_00473460((void *)((int)this + 0x48),(int *)(param_1 + 0x48));
  eastl::vector_EA::AutoRefCount_SP::cSPCreatureAnimal_eastl::sp_vector_allocator_::DoDestroyValues((void *)((int)this + 0x5c),(int *)(param_1 + 0x5c));
  FUN_00473fb0((void *)((int)this + 0x70),(int *)(param_1 + 0x70));
  eastl::VectorBase_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::DoAllocate((void *)((int)this + 0x84),(int *)(param_1 + 0x84));
  SP::_anonymous_namespace_::StateIDFromGameMode((void *)((int)this + 0x98),(int *)(param_1 + 0x98));
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  return this;
}


undefined4 * __thiscall FUN_0046a630(void *this,int param_1)

{
  eastl::hashtable_int_eastl::pair_int_const_SP::cBreakpointInfo_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cBreakpointInfo_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode(this,param_1);
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoFreeNodes;
  eastl::hashtable_int_eastl::pair_int_const_SP::cBreakpointInfo_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cBreakpointInfo_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoInsertValue((void *)((int)this + 0x18),(undefined4 *)(param_1 + 0x18));
  EA::AutoRefCount_SP::cTribe_::operator((void *)((int)this + 0x98),(int *)(param_1 + 0x98));
  SP::_anonymous_namespace_::StateIDFromGameMode((void *)((int)this + 0xac),(int *)(param_1 + 0xac));
  spstl::sp_fixed_vector_float_32_::sp_fixed_vector_float_32((void *)((int)this + 0xc0),(int *)(param_1 + 0xc0));
  SP::_anonymous_namespace_::StateIDFromGameMode((void *)((int)this + 0xd4),(int *)(param_1 + 0xd4));
  SP::_anonymous_namespace_::StateIDFromGameMode((void *)((int)this + 0xe8),(int *)(param_1 + 0xe8));
  SP::_anonymous_namespace_::StateIDFromGameMode((void *)((int)this + 0xfc),(int *)(param_1 + 0xfc));
  *(undefined4 *)((int)this + 0x110) = *(undefined4 *)(param_1 + 0x110);
  eastl::hashtable_iterator_eastl::pair_unsigned_int_const_SP::tAnimalStage_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_SP::tAnimalStage_0_0((void *)((int)this + 0x114),(int *)(param_1 + 0x114));
  return this;
}


void __cdecl FUN_0046a8a0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *local_88;
  int *local_50;
  int local_44;
  int local_3c [3];
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
  local_3c[0] = eastl::deque_SP::tPathPerformance_eastl::allocator_8_::deque_SP::tPathPerformance_eastl::allocator_8((undefined *)0xb00f0fe9);
  local_3c[1] = 0x40000000;
  local_3c[2] = eastl::deque_SP::tPathPerformance_eastl::allocator_8_::deque_SP::tPathPerformance_eastl::allocator_8((undefined *)0xb00f0fe5);
  local_30 = 0x3f99999a;
  local_2c = eastl::deque_SP::tPathPerformance_eastl::allocator_8_::deque_SP::tPathPerformance_eastl::allocator_8((undefined *)0xb00f0fec);
  local_28 = 0x3fb33333;
  local_24 = eastl::deque_SP::tPathPerformance_eastl::allocator_8_::deque_SP::tPathPerformance_eastl::allocator_8((undefined *)0xb00f0fe2);
  local_20 = 0x3fcccccd;
  local_1c = eastl::deque_SP::tPathPerformance_eastl::allocator_8_::deque_SP::tPathPerformance_eastl::allocator_8((undefined *)0xb00f0fef);
  local_18 = 0x3fc00000;
  local_14 = 0;
  local_10 = 0;
  local_c = *(int *)(param_1 + 0x98);
  local_8 = (*(int *)(param_1 + 0x9c) - *(int *)(param_1 + 0x98)) / 0x8c;
  iVar3 = *(int *)(param_1 + 0xac);
  local_44 = 0;
  do {
    if (local_8 <= local_44) {
      return;
    }
    piVar1 = (int *)(iVar3 + (uint)*(ushort *)(local_c + 0xc + local_44 * 0x8c) * 4);
    piVar2 = piVar1 + *(byte *)(local_c + 0x10 + local_44 * 0x8c);
    for (local_50 = local_3c; local_88 = piVar1, *local_50 != 0; local_50 = local_50 + 2) {
      for (; (local_88 != piVar2 && (*local_88 != *local_50)); local_88 = local_88 + 1) {
      }
      if (local_88 != piVar2) {
        eastl::deque_SP::tPathPerformance_eastl::allocator_8_::DoPushBack(local_c,local_8,local_44,(float)local_50[1]);
        break;
      }
    }
    local_44 = local_44 + 1;
  } while( true );
}


undefined1 __cdecl FUN_0046d840(void *param_1,undefined4 *param_2)

{
  undefined1 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  char cVar7;
  char cVar8;
  int *piVar9;
  undefined4 *local_50;
  int *local_38;
  undefined4 *local_1c;
  int *local_18;
  float local_14 [3];
  undefined1 local_5;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xe0,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    local_38 = (int *)0x0;
  }
  else {
    local_38 = SP::cCombatSimulator::OnTick(puVar2);
  }
  local_18 = local_38;
  if (local_38 != (int *)0x0) {
    local_38[2] = local_38[2] + 1;
  }
  uVar3 = FUN_004ae3b0(local_38,param_1);
  if ((uVar3 & 0xff) != 0) {
    piVar4 = (int *)FUN_00401010();
    piVar9 = local_18;
    cVar8 = '\0';
    cVar7 = '\0';
    iVar6 = 0;
    puVar2 = (undefined4 *)(**(code **)(*piVar4 + 0x60))();
    uVar3 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cSPCommEvent_EA::AutoRefCount_SP::cSPCommEvent(piVar9,puVar2,iVar6,cVar7,cVar8);
    if ((uVar3 & 0xff) != 0) {
      eastl::hashtable_int_eastl::pair_int_const_SP::cBreakpointInfo_eastl::allocator_eastl::use_first_eastl::pair_int_const_SP::cBreakpointInfo_eastl::equal_to_int_eastl::hash_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::swap(local_14,local_18);
      eastl::VectorBase_EA::AutoRefCount_SP::cCinematicManager::cActionData_eastl::sp_vector_allocator_::GetNewCapacity(local_18);
      puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xbc,"Editor",0);
      if (puVar2 == (undefined4 *)0x0) {
        local_50 = (undefined4 *)0x0;
      }
      else {
        local_50 = SP::nRouter::FindBestPositionAroundObstacle(puVar2);
      }
      local_1c = local_50;
      if (local_50 != (undefined4 *)0x0) {
        LOCK();
        local_50[1] = local_50[1] + 1;
        UNLOCK();
      }
      piVar9 = local_50 + 2;
      if (param_2 != (undefined4 *)*piVar9) {
        piVar4 = (int *)*piVar9;
        if (param_2 != (undefined4 *)0x0) {
          (**(code **)*param_2)();
        }
        *piVar9 = (int)param_2;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 4))();
        }
      }
      iVar6 = local_18[6];
      piVar9 = (int *)0x0;
      uVar3 = SP::CommWindowDebugDraw((int)local_18);
      local_5 = FUN_004c73f0(iVar6,uVar3,piVar9);
      if ((local_50 != (undefined4 *)0x0) &&
         (local_1c = (undefined4 *)0x0, local_50 != (undefined4 *)0x0)) {
        FUN_00404f90(local_50);
      }
      SP::cSPCommManager::GetOpeningConversation(local_18);
      FUN_0041d980(&local_18,0);
      uVar1 = local_5;
      puVar2 = (undefined4 *)((int)param_1 + 0x18);
      puVar5 = param_2 + 6;
      for (iVar6 = 0x20; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar5 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar5 = puVar5 + 1;
      }
      if (local_1c != (undefined4 *)0x0) {
        FUN_00404f90(local_1c);
      }
      if (local_18 == (int *)0x0) {
        return uVar1;
      }
      eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_18 + 1);
      return uVar1;
    }
  }
  if (local_18 != (int *)0x0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_18 + 1);
  }
  return 0;
}


SP::WriteTypedValueT_enum_EA::COM::ClassId(float *param_1,int param_2,int param_3,int param_4,int param_5,float param_6)

{
  float10 fVar1;
  float local_58;
  undefined4 local_54;
  uint local_50;
  uint local_4c;
  float local_48;
  int local_44;
  int local_40;
  int local_3c;
  float local_38;
  float local_34;
  undefined4 local_30;
  uint local_2c;
  uint local_28;
  float local_24;
  int local_20;
  int local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((param_2 == 0) || (param_4 == 0)) {
    *param_1 = DAT_015d4104;
    param_1[1] = DAT_015d4108;
  }
  else {
    local_10 = DAT_015d4104;
    local_c = DAT_015d4108;
    local_8 = 0.05;
    local_1c = param_2;
    local_18 = param_3;
    local_14 = 0.0;
    for (local_20 = 0; local_20 < local_18; local_20 = local_20 + 1) {
      if (0.0 < *(float *)(local_20 * 0x18 + local_1c + 0x14)) {
        local_34 = *(float *)(local_20 * 0x18 + local_1c + 0xc);
        local_30 = *(undefined4 *)(local_20 * 0x18 + local_1c + 0x10);
        local_2c = *(uint *)(local_20 * 0x18 + local_1c) ^ 0x80000000;
        local_28 = *(uint *)(local_20 * 0x18 + local_1c + 4) ^ 0x80000000;
        fVar1 = eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(&local_34);
        local_24 = (float)fVar1;
        if (((*(float *)(local_20 * 0x18 + local_1c + 8) <= param_6 - local_8) &&
            (param_6 + local_8 <= *(float *)(local_20 * 0x18 + local_1c + 0x14))) &&
           (local_14 < local_24)) {
          local_14 = local_24;
        }
      }
    }
    local_10 = local_14;
    local_40 = param_4;
    local_3c = param_5;
    local_38 = 0.0;
    for (local_44 = 0; local_44 < local_3c; local_44 = local_44 + 1) {
      if (0.0 < *(float *)(local_44 * 0x18 + local_40 + 0x14)) {
        local_58 = *(float *)(local_44 * 0x18 + local_40 + 0xc);
        local_54 = *(undefined4 *)(local_44 * 0x18 + local_40 + 0x10);
        local_50 = *(uint *)(local_44 * 0x18 + local_40) ^ 0x80000000;
        local_4c = *(uint *)(local_44 * 0x18 + local_40 + 4) ^ 0x80000000;
        fVar1 = eastl::hash_code_base_unsigned_int_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::use_first_eastl::pair_unsigned_int_const_SP::tAnimalStage_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::bucket_index(&local_58);
        local_48 = (float)fVar1;
        if ((param_6 <= *(float *)(local_44 * 0x18 + param_4 + 0x14)) && (local_38 < local_48)) {
          local_38 = local_48;
        }
      }
    }
    *param_1 = local_10;
    param_1[1] = local_38;
  }
  return param_1;
}


void __cdecl FUN_00471830(int param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  uint local_8c0;
  uint local_8b8;
  undefined4 local_8b4;
  uint local_8ac;
  float local_8a8 [3];
  float local_89c [3];
  undefined4 local_890;
  ushort local_88c;
  short local_88a;
  undefined4 local_888;
  undefined4 local_884;
  undefined4 local_880;
  undefined4 local_87c;
  undefined4 local_878 [9];
  int local_854;
  uint local_850 [136];
  uint local_630;
  uint local_62c;
  uint local_14;
  int *local_10;
  int local_c;
  
  if (param_1 != 0) {
    local_c = *(int *)(param_1 + 0x98);
    local_10 = (int *)(param_1 + 0x98);
    local_14 = (*(int *)(param_1 + 0x9c) - *local_10) / 0x8c;
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(&local_630);
    FUN_0041da70((int *)&local_630);
    SP::_anonymous_namespace_::cPauseGateCheat::Execute(local_850);
    SP::nRouter::FindBestPositionAroundObstacle((int *)local_850);
    FUN_0041e770(&local_630,local_14);
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cCity_EA::AutoRefCount_SP::cCity(local_850,local_14);
    for (local_854 = 0; local_854 < (int)local_14; local_854 = local_854 + 1) {
      FUN_00409930(&local_88c);
      local_890 = *(undefined4 *)(local_c + 0x2c + local_854 * 0x8c);
      puVar2 = (undefined4 *)(local_c + 0x30 + local_854 * 0x8c);
      puVar3 = local_878;
      for (iVar1 = 9; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
      puVar2 = (undefined4 *)(local_c + 0x54 + local_854 * 0x8c);
      local_888 = *puVar2;
      local_884 = puVar2[1];
      local_880 = puVar2[2];
      local_88c = local_88c | 6;
      local_88a = local_88a + 3;
      local_87c = local_890;
      FUN_004098a0(local_8a8,(undefined4 *)(local_c + 0x14 + local_854 * 0x8c));
      FUN_004098a0(local_89c,(undefined4 *)(local_c + 0x20 + local_854 * 0x8c));
      local_8ac = (uint)(local_89c[0] < local_8a8[0]);
      if (local_8ac != 0) {
        FUN_00409ce0(local_8a8,(float *)&DAT_015d4034,0.1);
      }
      FUN_00409dd0(local_8a8,&local_88c);
      FUN_0041e8b0(&local_630,local_8a8);
      lVar4 = __allshl(0x20,0);
      local_8b4 = (undefined4)((ulonglong)lVar4 >> 0x20);
      local_8b8 = (uint)lVar4 | *(uint *)(local_c + 0x88 + local_854 * 0x8c);
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cGameplayMarker_EA::AutoRefCount_SP::cGameplayMarker(local_850,&local_8b8);
    }
    eastl::fixed_node_pool_20_16_4_0_1_::fixed_node_pool_20_16_4_0_1(local_850[0],local_630,local_14,*(undefined4 *)(param_1 + 0x18),param_2);
    eastl::get_partition_int_int_CompareSlotDistance(local_850);
    for (local_8c0 = local_630; local_8c0 < local_62c; local_8c0 = local_8c0 + 0x18) {
    }
    SP::GameCameraUtilities::ResolveCityWallCollision((int *)&local_630);
  }
  return;
}


void * __cdecl FUN_00471ec0(void *param_1,int param_2,float *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 local_2ac [36];
  undefined4 local_288 [9];
  float local_264;
  float local_260;
  float local_25c;
  ushort local_258;
  short local_256;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244 [9];
  float local_220;
  float fStack_21c;
  float fStack_218;
  float local_214;
  float fStack_210;
  float fStack_20c;
  char local_205;
  undefined4 local_204;
  undefined4 local_200;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  float local_1cc [9];
  undefined1 local_1a8 [52];
  undefined4 local_174;
  undefined1 local_170 [328];
  int local_28;
  int local_24;
  int *local_20;
  undefined4 local_1c [6];
  
  local_20 = (int *)(param_2 + 0x98);
  FUN_00409c00(local_1c);
  if (param_3 != (float *)0x0) {
    *param_3 = 0.0;
  }
  local_28 = 0;
  local_24 = (local_20[1] - *local_20) / 0x1d8;
  for (; local_28 < local_24; local_28 = local_28 + 1) {
    eastl::uninitialized_move_impl_1_std::random_access_iterator_tag_::do_move_start_EA::AutoRefCount_SP::cCity(&local_204,(undefined4 *)(local_28 * 0x1d8 + *local_20));
    FUN_00409c00(&local_220);
    piVar1 = (int *)FUN_00401010();
    local_205 = (**(code **)(*piVar1 + 0x54))
                          (local_200,local_204,local_170,local_174,&local_220,&local_214);
    if (local_205 != '\0') {
      FUN_00409930(&local_258);
      local_254 = local_1f0;
      local_250 = local_1ec;
      local_24c = local_1e8;
      local_258 = local_258 | 4;
      local_256 = local_256 + 1;
      puVar2 = _Unchecked_idl0<>(local_2ac,(int)local_1a8,local_1cc);
      FUN_00402ab0(local_288);
      puVar4 = local_288;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      puVar2 = local_288;
      puVar4 = local_244;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar4 = puVar4 + 1;
      }
      local_258 = local_258 | 2;
      local_248 = local_1f4;
      local_256 = local_256 + 2;
      FUN_00409dd0(&local_220,&local_258);
      FUN_0043f050(local_1c,&local_220);
      if (param_3 != (float *)0x0) {
        local_260 = ABS(local_214 - local_220);
        local_264 = ABS(fStack_210 - fStack_21c);
        local_25c = ABS(fStack_20c - fStack_218);
        *param_3 = local_260 * local_264 * local_25c + *param_3;
      }
    }
  }
  eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(param_1,local_1c);
  return param_1;
}


int * __fastcall FUN_004725d0(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[4] = (int)(param_1 + 6);
  param_1[1] = (int)(param_1 + 6);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x30;
  return param_1;
}


int * __fastcall FUN_00472800(int *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x1f00;
  return param_1;
}


undefined4 * __fastcall FUN_00472a00(undefined4 *param_1)

{
  undefined4 *local_c;
  
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined2 *)(param_1 + 1) = 0x21e;
  *(undefined2 *)((int)param_1 + 6) = 0x10;
  param_1[2] = 0;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if (param_1 == (undefined4 *)0x0) {
    local_c = (undefined4 *)0x0;
  }
  else {
    local_c = param_1 + 3;
  }
  param_1[2] = local_c;
  return param_1;
}


void __thiscall FUN_00473270(void *this,uint param_1)

{
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < param_1) {
    local_8 = (undefined4 *)0x0;
    SP::cGameNounManager::tGameDataVectorT_SP::cTribe_::_scalar_deleting_destructor(this,*(int **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 2),(int *)&local_8);
    if (local_8 != (undefined4 *)0x0) {
      FUN_0040f360(local_8);
    }
  }
  else {
    SP::Matrix3FromQuaternion(this,(int *)(*(int *)this + param_1 * 4),*(int **)((int)this + 4));
  }
  return;
}


int * __thiscall FUN_00473460(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 local_40;
  
  iVar1 = (param_1[1] - *param_1) / 0xc;
  if (iVar1 == 0) {
    local_40 = 0;
  }
  else {
    local_40 = FUN_0042dee0((int)this + 0xc,iVar1 * 0xc,4,0);
  }
  *(undefined4 *)this = local_40;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = iVar1 * 0xc + *(int *)this;
  puVar2 = SP::cCastingManager::LoadAnimalStageTuning((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}


uint * __thiscall FUN_00473b00(void *this,uint *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *local_a8;
  undefined4 *local_98;
  undefined4 *local_94;
  undefined4 *local_50;
  undefined4 *local_4c;
  uint local_38;
  
  if (param_1 != this) {
    uVar5 = (int)(param_1[1] - *param_1) >> 3;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 3) < uVar5) {
      puVar6 = FUN_00476340(this,uVar5,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
      for (local_38 = *(uint *)this; local_38 < *(uint *)((int)this + 4); local_38 = local_38 + 8) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar1);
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
      FUN_00476290((undefined4 *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)param_1[1],*(undefined4 **)((int)this + 4));
    }
    else {
      local_98 = *(undefined4 **)this;
      puVar6 = (undefined4 *)param_1[1];
      for (local_94 = (undefined4 *)*param_1; local_94 != puVar6; local_94 = local_94 + 2) {
        uVar4 = local_94[1];
        *local_98 = *local_94;
        local_98[1] = uVar4;
        local_98 = local_98 + 2;
      }
      for (local_a8 = local_98; local_a8 < *(undefined4 **)((int)this + 4); local_a8 = local_a8 + 2)
      {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 8;
  }
  return this;
}


void __thiscall FUN_00473f30(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
    }
  }
  else {
    SP::cCastingManager::LoadAnimalStageTuning(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


int * __thiscall FUN_00473fb0(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_3c;
  
  iVar2 = param_1[1] - *param_1 >> 3;
  if (iVar2 == 0) {
    local_3c = 0;
  }
  else {
    local_3c = FUN_0042dee0((int)this + 0xc,iVar2 << 3,2,0);
  }
  *(undefined4 *)this = local_3c;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
  *(int *)((int)this + 8) = *(int *)this + iVar2 * 8;
  puVar1 = SP::cActionCircle::PackHexes((undefined4 *)*param_1,(undefined4 *)param_1[1],*(undefined4 **)this);
  *(undefined4 **)((int)this + 4) = puVar1;
  return this;
}


int __fastcall size(int *param_1)

{
  return param_1[1] - *param_1 >> 2;
}


void __thiscall FUN_00475260(void *this,uint param_1)

{
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14 [3];
  int *local_8;
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 5) < param_1) {
    local_24 = 0;
    local_20 = 0;
    local_1c = 0;
    local_18 = 0xe;
    SP::cCastingManager::GetMaxEjectedCitizens(local_14);
    cArithmeticaProgram::cArithmeticaProgram(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this >> 5),&local_24);
    if (local_8 != (int *)0x0) {
      (**(code **)(*local_8 + 4))();
    }
  }
  else {
    eastl::VectorBase_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_::VectorBase_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator(this,(void *)(param_1 * 0x20 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}


void __thiscall FUN_00475320(void *this,uint param_1)

{
  int iVar1;
  undefined4 local_3c;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 5) < param_1) {
    if (param_1 == 0) {
      local_3c = (void *)0x0;
    }
    else {
      local_3c = (void *)FUN_0042dee0((int)this + 0xc,param_1 << 5,4,0);
    }
    FUN_0042a730(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_3c);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_3c;
    *(void **)((int)this + 4) =
         (void *)((*(int *)((int)this + 4) - iVar1 >> 5) * 0x20 + (int)local_3c);
    *(uint *)((int)this + 8) = param_1 * 0x20 + *(int *)this;
  }
  return;
}


int __fastcall FUN_00475410(int *param_1)

{
  return (param_1[1] - *param_1) / 0x8c;
}


void __thiscall FUN_004754e0(void *this,undefined4 *param_1)

{
  void *this_00;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    this_00 = *(void **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x8c;
    if (this_00 != (void *)0x0) {
      FUN_0042cba0(this_00,param_1);
    }
  }
  else {
    FUN_00477460(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


int * __thiscall FUN_004755a0(void *this,int *param_1,int param_2)

{
  int *piVar1;
  
  *(int *)this = param_1[1] - *param_1 >> 2;
  *(int *)((int)this + 4) = *param_1;
  *(undefined2 *)((int)this + 8) = 4;
  *(undefined2 *)((int)this + 10) = 4;
  piVar1 = (int *)((int)this + 0xc);
  *piVar1 = param_2;
  if (*piVar1 != 0) {
    (*(code *)**(undefined4 **)*piVar1)();
  }
  return this;
}


void __thiscall FUN_00475620(void *this,void *param_1,int param_2)

{
  FUN_004d04f0(this,param_1,param_2);
  return;
}


int * __thiscall FUN_00475930(void *this,undefined4 param_1,uint *param_2)

{
  uint *local_38;
  uint local_18;
  uint local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  if (*(undefined **)this == &_Src_01667bac) {
    local_c = SP::cSPUISpace::cSPUISpace(*(int *)((int)this + 4),0,param_1,param_2);
  }
  else {
    local_c = SP::cSPUISpace::cSPUISpace(*(int *)((int)this + 4),*(int *)((int)this + 8) - *(int *)((int)this + 4)
                           ,param_1,param_2);
  }
  if (local_c < *(int *)((int)this + 8) - *(int *)((int)this + 4)) {
    if (local_c < 0) {
      local_14 = (*(int *)((int)this + 4) - *(int *)this) * 2;
      local_18 = 7;
      if (local_14 < 8) {
        local_38 = &local_18;
      }
      else {
        local_38 = &local_14;
      }
      for (local_10 = *local_38; (local_c < 0 && (local_10 < 1000000)); local_10 = local_10 << 1) {
        SP::cGameNounManager::tGameDataVectorT_SP::cSPCreatureCitizen_::_scalar_deleting_destructor(this,local_10);
        local_c = SP::cSPUISpace::cSPUISpace(*(int *)this + local_8,(local_10 + 1) - local_8,param_1,param_2);
      }
    }
  }
  else {
    SP::cGameNounManager::tGameDataVectorT_SP::cSPCreatureCitizen_::_scalar_deleting_destructor(this,local_8 + local_c);
    local_c = SP::cSPUISpace::cSPUISpace(*(int *)this + local_8,local_c + 1,param_1,param_2);
  }
  if (-1 < local_c) {
    *(int *)((int)this + 4) = *(int *)this + local_8 + local_c;
  }
  return this;
}


void * __cdecl FUN_00475c60(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  undefined4 *local_64;
  void *local_1c;
  
  local_1c = param_3;
  for (local_64 = param_1; local_64 != param_2; local_64 = local_64 + 0xe) {
    if (local_1c != (void *)0x0) {
      eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoInsertValue(local_1c,local_64);
    }
    local_1c = (void *)((int)local_1c + 0x38);
  }
  return local_1c;
}


void __fastcall FUN_00475e90(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


undefined4 * __cdecl FUN_00476290(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_2c;
  undefined4 *local_1c;
  
  local_1c = param_3;
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 2) {
    if (local_1c != (undefined4 *)0x0) {
      *local_1c = *local_2c;
      local_1c[1] = local_2c[1];
    }
    local_1c = local_1c + 2;
  }
  return local_1c;
}


undefined4 * __thiscall FUN_00476340(void *this,int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 local_40;
  
  if (param_1 == 0) {
    local_40 = (undefined4 *)0x0;
  }
  else {
    local_40 = (undefined4 *)FUN_0042dee0((int)this + 0xc,param_1 << 3,4,0);
  }
  FUN_00476290(param_2,param_3,local_40);
  return local_40;
}


void * __thiscall FUN_004769b0(void *this,void *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = *(int *)((int)this + 4);
  local_14 = memcpy(param_1,param_2,iVar1 - (int)param_2);
  for (local_14 = (void *)((int)local_14 + (iVar1 - (int)param_2 >> 2) * 4);
      local_14 < *(void **)((int)this + 4); local_14 = (void *)((int)local_14 + 4)) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)param_2 - (int)param_1 >> 2) * -4;
  return param_1;
}


int * __thiscall FUN_00476dd0(void *this,int param_1,int *param_2,int *param_3)

{
  int *local_44;
  undefined4 local_c;
  int *local_8;
  
  if (param_1 == 0) {
    local_44 = (int *)0x0;
  }
  else {
    local_44 = (int *)FUN_0042dee0((int)this + 0xc,param_1 << 2,4,0);
  }
  local_8 = local_44;
  FUN_0042e860(&local_c,param_2,param_3,local_44);
  return local_8;
}


void __fastcall FUN_00476f20(int *param_1)

{
  if (*param_1 != 0) {
    if (*(int *)(*param_1 + -4) != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


undefined4 * __cdecl FUN_00477200(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *local_20;
  undefined4 *local_18;
  undefined4 *local_14;
  
  local_18 = param_3;
  for (local_14 = param_1; local_14 != param_2; local_14 = local_14 + 1) {
    if (local_18 != (undefined4 *)0x0) {
      *local_18 = *local_14;
    }
    local_18 = local_18 + 1;
  }
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 1) {
  }
  return local_18;
}


void __thiscall FUN_00477460(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  void *pvVar2;
  void *local_a4;
  int local_a0;
  void *local_2c;
  undefined4 *local_28;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = (*(int *)((int)this + 4) - *(int *)this) / 0x8c;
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
      local_a4 = (void *)FUN_0042dee0((int)this + 0xc,local_a0 * 0x8c,4,0);
    }
    pvVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSPCreatureAnimal_::AddGameData(*(undefined4 **)this,param_1,local_a4);
    if (pvVar2 != (void *)0x0) {
      FUN_0042cba0(pvVar2,param_2);
    }
    pvVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSPCreatureAnimal_::AddGameData(param_1,*(undefined4 **)((int)this + 4),(void *)((int)pvVar2 + 0x8c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_a4;
    *(void **)((int)this + 4) = pvVar2;
    *(void **)((int)this + 8) = (void *)(local_a0 * 0x8c + (int)local_a4);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 0x23;
    }
    if (*(void **)((int)this + 4) != (void *)0x0) {
      FUN_0042cba0(*(void **)((int)this + 4),(undefined4 *)(*(int *)((int)this + 4) + -0x8c));
    }
    local_2c = *(void **)((int)this + 4);
    local_28 = (undefined4 *)(*(int *)((int)this + 4) + -0x8c);
    while (local_28 != param_1) {
      local_28 = local_28 + -0x23;
      local_2c = (void *)((int)local_2c + -0x8c);
      eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoRealloc_EA::AutoRefCount_SP::cHerd(local_2c,local_28);
    }
    eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoRealloc_EA::AutoRefCount_SP::cHerd(param_1,local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x8c;
  }
  return;
}


void FUN_004777e0(uint param_1,uint param_2)

{
  for (; param_1 < param_2; param_1 = param_1 + 0x7c) {
    FUN_0041f2d0(param_1);
  }
  return;
}


void __thiscall FUN_00477930(void *this,void *param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  bool bVar6;
  int iVar7;
  undefined4 **local_29c;
  undefined4 *local_298;
  undefined4 local_180;
  undefined4 local_17c;
  undefined4 local_178;
  undefined4 local_174;
  undefined4 *local_170;
  undefined4 **local_16c;
  ushort local_168 [28];
  undefined2 local_130 [28];
  undefined4 local_f8;
  int local_f4;
  undefined4 *local_f0;
  ushort local_ec [28];
  undefined1 local_b4 [56];
  undefined4 local_7c;
  int local_78;
  undefined4 *local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 local_64;
  float *local_60;
  uint local_5c;
  uint local_58;
  uint local_54;
  uint local_50;
  int local_4c;
  uint local_48;
  undefined4 local_44;
  short local_40 [4];
  float *local_38;
  int local_34;
  uint local_30;
  short *local_2c;
  char local_25;
  int local_24;
  undefined4 *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int *local_c;
  int local_8;
  
  bVar5 = false;
  local_14 = *(int *)((int)this + 0xc);
  local_c = (int *)((int)this + 0x14);
  local_10 = *(int *)(*(int *)((int)this + 0x10) + 0x98);
  local_8 = (*(int *)(*(int *)((int)this + 0x10) + 0x9c) -
            *(int *)(*(int *)((int)this + 0x10) + 0x98)) / 0x8c;
  local_18 = 0;
  local_1c = *(int *)((int)param_1 + 0x1c);
  while ((local_18 < 4 && (local_1c < local_8 * 2))) {
    local_24 = local_1c;
    if (local_8 <= local_1c) {
      local_24 = local_1c - local_8;
    }
    local_30 = (uint)(local_8 <= local_1c);
    if (*(int *)(*local_c + local_24 * 4) != 0) {
      local_2c = (short *)(local_24 * 0x8c + local_10);
      local_25 = *(int *)(local_c[0x14] + local_24 * 4) != 0;
      if (local_30 == 1) {
        if ((bool)local_25) {
          local_34 = SP::cSPMission::GetUITitle(*(int *)(local_c[0x14] + local_24 * 4),5);
          if (0x40 < local_34 + *(int *)((int)this + 0xe4)) {
            local_64 = *(undefined4 *)((int)this + 0xe4);
            local_68 = *(int *)((int)this + 0xe8) - *(int *)((int)this + 0xe4);
            SP::_anonymous_namespace_::cPauseGateCheat::Execute((void *)((int)this + 0x15c),&local_68);
            *(undefined4 *)((int)this + 0xe4) = 0;
            local_6c = *(int *)(local_14 + 0x10) - *(int *)(local_14 + 0xc) >> 2;
            FUN_00454860((void *)((int)this + 0xec),&local_6c);
            local_70 = (*(int *)(local_14 + 0x24) - *(int *)(local_14 + 0x20)) / 0xc;
            FUN_00454860((void *)((int)this + 0x124),&local_70);
          }
          anonymous_namespace_::CostOverLandAvoidCities_PointNode(*(int *)(local_c[0x14] + local_24 * 4),(int *)(local_14 + 0x70),
                       (int *)(local_14 + 0x84),(short)*(undefined4 *)((int)this + 0xe4));
          iVar2 = *(int *)(local_c[0x1e] + local_24 * 4);
          iVar3 = *(int *)(local_c[0x19] + local_24 * 4);
          iVar7 = local_24 * 0x38;
          iVar4 = local_c[10];
          FUN_00409930(local_ec);
          FUN_0040ce80(local_b4,(undefined2 *)(iVar7 + iVar4));
          local_7c = 0xffffffff;
          FUN_0041cc20(&local_78,iVar3);
          FUN_0041ccc0(&local_74,iVar2);
          FUN_0041f650((void *)((int)this + 0x1b4),local_ec);
          if (local_74 != (undefined4 *)0x0) {
            eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_74);
          }
          FUN_004a9b10(&local_78);
          SP::cGamePlantManager::InitForGame((void *)(*(int *)((int)this + 0x1b8) + -0x7c),
                       (ushort *)(local_24 * 0x38 + local_c[0xf]));
          FUN_0040efa0(*(int *)((int)this + 0x1b8) + -0x7c);
          *(int *)((int)this + 0xe4) = *(int *)((int)this + 0xe4) + local_34;
          *(int *)((int)this + 0xe8) = *(int *)((int)this + 0xe8) + local_34;
        }
        else if ((char)local_2c[5] != '\0') {
          FUN_00409930(local_168);
          FUN_00409930(local_130);
          local_f8 = 0;
          local_f4 = 0;
          local_f0 = (undefined4 *)0x0;
          FUN_0041f650((void *)((int)this + 0x1b4),local_168);
          if (local_f0 != (undefined4 *)0x0) {
            eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(local_f0);
          }
          FUN_004a9b10(&local_f4);
        }
      }
      if (local_30 == 0) {
        if (local_25 == '\0') {
          local_298 = *(undefined4 **)(*local_c + local_24 * 4);
        }
        else {
          local_298 = (undefined4 *)0x0;
        }
        local_20 = local_298;
      }
      else {
        if (local_25 == '\0') {
          bVar5 = true;
          local_170 = (undefined4 *)0x0;
          local_29c = &local_170;
        }
        else {
          local_29c = (undefined4 **)(local_c[0x14] + local_24 * 4);
        }
        local_16c = local_29c;
        local_20 = *local_29c;
        if (bVar5) {
          bVar5 = false;
          if (local_170 != (undefined4 *)0x0) {
            FUN_00404f90(local_170);
            bVar5 = false;
          }
        }
      }
      if (local_20 != (undefined4 *)0x0) {
        local_4c = (*(int *)(local_14 + 0x24) - *(int *)(local_14 + 0x20)) / 0xc;
        local_54 = *(int *)(local_14 + 0x60) - *(int *)(local_14 + 0x5c) >> 3;
        if ((local_30 == 0) && (bVar6 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)this + 0xa0)), bVar6)) {
          anonymous_namespace_::CostOverLand_PointNode((int)local_20,local_14,0);
        }
        else if (local_30 == 0) {
          anonymous_namespace_::CostOverLand_PointNode((int)local_20,local_14,local_24 * 0x38 + *(int *)((int)this + 0xa0));
        }
        else {
          anonymous_namespace_::CostOverLand_PointNode((int)local_20,local_14,local_24 * 0x38 + local_c[0xf]);
        }
        local_48 = (*(int *)(local_14 + 0x24) - *(int *)(local_14 + 0x20)) / 0xc;
        local_50 = *(int *)(local_14 + 0x60) - *(int *)(local_14 + 0x5c) >> 3;
        local_38 = (float *)(*local_2c * 0x10 + local_c[5]);
        for (local_5c = local_54; local_5c < local_50; local_5c = local_5c + 1) {
          local_60 = (float *)(*(int *)(local_14 + 0x5c) + local_5c * 8);
          *local_60 = (local_38[2] - *local_38) * *local_60;
          local_60[1] = (local_38[3] - local_38[1]) * local_60[1];
          *local_60 = *local_60 + *local_38;
          local_60[1] = local_60[1] + local_38[1];
        }
        sVar1 = *local_2c;
        while (local_58 = (uint)sVar1, *(char *)(local_10 + 0xb + local_58 * 0x8c) == '\x01') {
          sVar1 = *(short *)(local_10 + 4 + local_58 * 0x8c);
        }
        local_44 = 0x40;
        for (; (0x3f < local_58 && (*(short *)(local_10 + 4 + local_58 * 0x8c) != -1));
            local_58 = (uint)*(short *)(local_10 + 4 + local_58 * 0x8c)) {
        }
        local_40[0] = (short)local_58 * 3;
        local_40[1] = 0;
        local_40[2] = 0;
        local_40[3] = 0;
        operator_SP::cTribe((void *)(local_14 + 0x70),local_48,(undefined4 *)local_40);
        local_180 = 0x3f800000;
        local_17c = 0;
        local_178 = 0;
        local_174 = 0;
        eastl::VectorBase_SP::cTribeVisualInfo_eastl::sp_vector_allocator_::DoAllocate((void *)(local_14 + 0x84),local_48,&local_180);
        local_18 = local_18 + 1;
      }
    }
    local_1c = local_1c + 1;
    *(int *)((int)param_1 + 0x1c) = local_1c;
  }
  if (*(int *)((int)param_1 + 0x1c) < local_8 * 2) {
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_EA::AutoRefCount_SP::cTribe_EA::AutoRefCount_SP::cTribe(param_1,this);
  }
  else {
    *(undefined4 *)((int)param_1 + 0x18) = 1;
    eastl::pair_unsigned_int_const_SP::tAnimalStage_::_pair_unsigned_int_const_SP::tAnimalStage(param_1,this);
  }
  return;
}


void __thiscall FUN_004786e0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  void *local_60;
  int local_5c;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_5c = *(int *)((int)this + 4) - *(int *)this >> 3;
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
      local_60 = (void *)FUN_0042dee0((int)this + 0xc,local_5c << 3,8,0);
    }
    pvVar4 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar4,(int)param_1 - (int)pvVar4);
    puVar1 = (undefined4 *)((int)pvVar3 + ((int)param_1 - (int)pvVar4 >> 3) * 8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
    }
    iVar5 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar1 + 2,param_1,iVar5 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + (iVar5 - (int)param_1 >> 3) * 8);
    *(void **)((int)this + 8) = (void *)((int)local_60 + local_5c * 8);
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    if (puVar1 != (undefined4 *)0x0) {
      iVar5 = *(int *)((int)this + 4);
      *puVar1 = *(undefined4 *)(iVar5 + -8);
      puVar1[1] = *(undefined4 *)(iVar5 + -4);
    }
    iVar5 = *(int *)((int)this + 4) + -8;
    memmove((void *)(*(int *)((int)this + 4) + (iVar5 - (int)param_1 >> 3) * -8),param_1,
            iVar5 - (int)param_1);
    *param_1 = *local_8;
    param_1[1] = local_8[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}


void __thiscall FUN_00478e00(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  void *local_3a0;
  uint local_39c;
  uint local_398;
  undefined4 *local_328;
  undefined4 local_308;
  void *local_304;
  void *local_300;
  undefined4 *local_2f8;
  undefined4 *local_2f4;
  undefined4 *local_2f0;
  undefined1 local_2eb;
  undefined1 local_2ea;
  undefined1 local_2e9;
  void *local_2e8;
  undefined4 *local_2e4;
  undefined4 *local_2e0;
  undefined4 *local_2dc;
  undefined4 *local_2d8;
  void *local_2d4;
  undefined4 local_2cc [2];
  uint local_2c4;
  void *local_2c0;
  int local_2bc;
  void *local_2b8;
  uint local_2b4;
  uint local_2b0;
  undefined4 local_2ac [166];
  undefined4 *local_14;
  undefined4 *local_8;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x29c) < param_2) {
    local_2bc = (*(int *)((int)this + 4) - *(int *)this) / 0x29c;
    if (local_2bc == 0) {
      local_398 = 1;
    }
    else {
      local_398 = local_2bc << 1;
    }
    local_2c4 = local_398;
    if (local_2bc + param_2 < local_398) {
      local_39c = local_398;
    }
    else {
      local_39c = local_2bc + param_2;
    }
    local_2b4 = local_39c;
    if (local_39c == 0) {
      local_3a0 = (void *)0x0;
    }
    else {
      local_3a0 = (void *)FUN_0042dee0((int)this + 0xc,local_39c * 0x29c,4,0);
    }
    local_2c0 = local_3a0;
    local_2b8 = eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::DoInsertValues(*(undefined4 **)this,param_1,local_3a0);
    eastl::vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator_::DoInsertValue(local_2b8,param_2,param_3);
    local_2b8 = eastl::vector_SP::cMemberInfo_eastl::sp_vector_allocator_::DoInsertValues(param_1,*(undefined4 **)((int)this + 4),
                             (void *)(param_2 * 0x29c + (int)local_2b8));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(void **)this = local_2c0;
    *(void **)((int)this + 4) = local_2b8;
    *(void **)((int)this + 8) = (void *)(local_2b4 * 0x29c + (int)local_2c0);
  }
  else if (param_2 != 0) {
    FUN_0047bbf0(local_2ac,param_3);
    local_2b0 = (*(int *)((int)this + 4) - (int)param_1) / 0x29c;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_2b0) {
      local_2e8 = *(void **)((int)this + 4);
      local_2e4 = *(undefined4 **)((int)this + 4);
      local_2e0 = (undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x29c);
      local_2dc = local_2e0;
      local_2d8 = local_2e4;
      local_2d4 = local_2e8;
      eastl::vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator_::DoInsertValue(local_2cc,local_2e0,local_2e4,local_2e8);
      *(uint *)((int)this + 4) = param_2 * 0x29c + *(int *)((int)this + 4);
      local_2ea = 0;
      local_2e9 = 0;
      local_2eb = 0;
      local_2f4 = local_8;
      local_2f0 = local_8 + param_2 * -0xa7;
      while (local_2f0 != param_1) {
        local_2f0 = local_2f0 + -0xa7;
        local_2f4 = local_2f4 + -0xa7;
        SP::cCastingManager::ReleaseCastMember(local_2f4,local_2f0);
      }
      for (local_2f8 = param_1; local_2f8 != param_1 + param_2 * 0xa7; local_2f8 = local_2f8 + 0xa7)
      {
        SP::cCastingManager::ReleaseCastMember(local_2f8,local_2ac);
      }
    }
    else {
      local_304 = *(void **)((int)this + 4);
      local_300 = local_304;
      eastl::vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator_::DoInsertValue(local_304,param_2 - local_2b0,local_2ac);
      *(uint *)((int)this + 4) = (param_2 - local_2b0) * 0x29c + *(int *)((int)this + 4);
      eastl::vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator_::DoInsertValue(&local_308,param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_2b0 * 0x29c + *(int *)((int)this + 4);
      for (local_328 = param_1; local_328 != local_8; local_328 = local_328 + 0xa7) {
        SP::cCastingManager::ReleaseCastMember(local_328,local_2ac);
      }
    }
    if (local_14 != (undefined4 *)0x0) {
      FUN_0040f360(local_14);
    }
  }
  return;
}


eastl::fixed_string_wchar_t_256_1_::_fixed_string_wchar_t_256_1(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 3) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
      local_8[2] = param_2[2];
    }
    local_8 = local_8 + 3;
  }
  *param_1 = local_8;
  return param_1;
}


eastl::partial_sort_EA::AutoRefCount_SP::cTribe_SP::CompareDistance(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 2) {
    if (local_8 != (undefined4 *)0x0) {
      *local_8 = *param_2;
      local_8[1] = param_2[1];
    }
    local_8 = local_8 + 2;
  }
  *param_1 = local_8;
  return param_1;
}


void __thiscall FUN_00479c80(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *local_fc;
  uint local_f8;
  uint local_f4;
  undefined4 *local_94;
  undefined4 *local_58;
  undefined4 *local_54;
  undefined4 *local_50;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 *local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 *local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3) < param_2) {
    local_20 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_20 == 0) {
      local_f4 = 1;
    }
    else {
      local_f4 = local_20 << 1;
    }
    local_28 = local_f4;
    if (local_20 + param_2 < local_f4) {
      local_f8 = local_f4;
    }
    else {
      local_f8 = local_20 + param_2;
    }
    local_18 = local_f8;
    if (local_f8 == 0) {
      local_fc = (undefined4 *)0x0;
    }
    else {
      local_fc = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_f8 << 3,2,0);
    }
    local_24 = local_fc;
    local_1c = eastl::allocate_memory_eastl::sp_vector_allocator(*(undefined4 **)this,param_1,local_fc);
    eastl::DequeIterator_float_float_float_64_::copy_backward(local_1c,param_2,param_3);
    local_1c = eastl::allocate_memory_eastl::sp_vector_allocator(param_1,*(undefined4 **)((int)this + 4),local_1c + param_2 * 2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(undefined4 **)this = local_24;
    *(undefined4 **)((int)this + 4) = local_1c;
    *(undefined4 **)((int)this + 8) = local_24 + local_18 * 2;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    local_c = param_3[1];
    local_14 = *(int *)((int)this + 4) - (int)param_1 >> 3;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_14) {
      anonymous_namespace_::PreAdvanceLevel(&local_2c,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -8),
                   *(undefined4 **)((int)this + 4),*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 8;
      local_54 = local_8;
      local_50 = local_8 + param_2 * -2;
      while (local_50 != param_1) {
        uVar1 = local_50[-1];
        local_54[-2] = local_50[-2];
        local_54[-1] = uVar1;
        local_54 = local_54 + -2;
        local_50 = local_50 + -2;
      }
      for (local_58 = param_1; local_58 != param_1 + param_2 * 2; local_58 = local_58 + 2) {
        *local_58 = local_10;
        local_58[1] = local_c;
      }
    }
    else {
      eastl::DequeIterator_float_float_float_64_::copy_backward(*(undefined4 **)((int)this + 4),param_2 - local_14,&local_10);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - local_14) * 8;
      SP::cActionCircle::PackHexes(param_1,local_8,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_14 * 8;
      for (local_94 = param_1; local_94 != local_8; local_94 = local_94 + 2) {
        *local_94 = local_10;
        local_94[1] = local_c;
      }
    }
  }
  return;
}


SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cSPCreatureAnimal_eastl::sp_vector_allocator(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 8) {
    if (local_8 != (void *)0x0) {
      FUN_00423080(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x20);
  }
  *param_1 = local_8;
  return param_1;
}


undefined4 * __thiscall FUN_0047bbf0(void *this,undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)this = *param_1;
  iVar1 = 0x28;
  puVar3 = param_1;
  puVar4 = this;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar4 = *puVar3;
  }
  puVar3 = param_1 + 0x29;
  puVar4 = (undefined4 *)((int)this + 0xa4);
  for (iVar1 = 10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  *(undefined4 *)((int)this + 0x10c) = param_1[0x43];
  *(undefined4 *)((int)this + 0x110) = param_1[0x44];
  *(undefined4 *)((int)this + 0x114) = param_1[0x45];
  *(undefined4 *)((int)this + 0x118) = param_1[0x46];
  *(undefined4 *)((int)this + 0x11c) = param_1[0x47];
  *(undefined4 *)((int)this + 0x120) = param_1[0x48];
  *(undefined4 *)((int)this + 0x124) = param_1[0x49];
  *(undefined4 *)((int)this + 0x128) = param_1[0x4a];
  *(undefined4 *)((int)this + 300) = param_1[0x4b];
  *(undefined4 *)((int)this + 0x130) = param_1[0x4c];
  *(undefined4 *)((int)this + 0x134) = param_1[0x4d];
  *(undefined4 *)((int)this + 0x138) = param_1[0x4e];
  *(undefined4 *)((int)this + 0x13c) = param_1[0x4f];
  *(undefined4 *)((int)this + 0x140) = param_1[0x50];
  *(undefined4 *)((int)this + 0x144) = param_1[0x51];
  *(undefined4 *)((int)this + 0x148) = param_1[0x52];
  *(undefined4 *)((int)this + 0x14c) = param_1[0x53];
  *(undefined4 *)((int)this + 0x150) = param_1[0x54];
  *(undefined4 *)((int)this + 0x154) = param_1[0x55];
  puVar3 = param_1 + 0x56;
  puVar4 = (undefined4 *)((int)this + 0x158);
  for (iVar1 = 0x40; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  puVar3 = param_1 + 0x96;
  puVar4 = (undefined4 *)((int)this + 600);
  for (iVar1 = 0x10; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  piVar2 = (int *)((int)this + 0x298);
  *piVar2 = param_1[0xa6];
  if (*piVar2 != 0) {
    *(int *)(*piVar2 + 0x40) = *(int *)(*piVar2 + 0x40) + 1;
  }
  return this;
}


int * __thiscall FUN_0047bf30(void *this,int param_1,byte param_2)

{
  uint *local_2c;
  uint local_28;
  uint local_14;
  uint local_10;
  uint local_c;
  int local_8;
  
  local_8 = *(int *)((int)this + 4) - *(int *)this;
  local_c = (*(int *)((int)this + 8) - *(int *)this) - 1;
  if (local_c < (uint)(local_8 + param_1)) {
    local_10 = local_8 + param_1;
    if (local_c < 9) {
      local_28 = 8;
    }
    else {
      local_28 = local_c * 2;
    }
    local_14 = local_28;
    if (local_28 < local_10) {
      local_2c = &local_10;
    }
    else {
      local_2c = &local_14;
    }
    eastl::vector_EA::AutoRefCount_SP::cHerd_eastl::sp_vector_allocator_::DoInsertValues(this,*local_2c);
  }
  if (param_1 != 0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,param_1 - 1);
    **(byte **)((int)this + 4) = param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}


undefined4 * __cdecl FUN_0047c1c0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return param_3;
}


float * __cdecl FUN_0047c400(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  
  while( true ) {
    for (; *param_1 <= param_3 && param_3 != *param_1; param_1 = param_1 + 2) {
    }
    do {
      pfVar4 = param_2;
      param_2 = pfVar4 + -2;
    } while (param_3 < *param_2);
    if (param_2 <= param_1) break;
    fVar1 = *param_1;
    fVar2 = param_1[1];
    fVar3 = pfVar4[-1];
    *param_1 = *param_2;
    param_1[1] = fVar3;
    *param_2 = fVar1;
    pfVar4[-1] = fVar2;
    param_1 = param_1 + 2;
  }
  return param_1;
}


undefined4 * __cdecl FUN_0047c660(undefined4 *param_1,int *param_2,int *param_3,int *param_4)

{
  int *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_2, *local_8 != 0)) {
      *(int *)(*local_8 + 0x40) = *(int *)(*local_8 + 0x40) + 1;
    }
    local_8 = local_8 + 1;
  }
  *param_1 = local_8;
  return param_1;
}


void __cdecl FUN_0047c700(int *param_1,int param_2,int *param_3)

{
  int *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if ((local_8 != (int *)0x0) && (*local_8 = *param_3, *local_8 != 0)) {
      *(int *)(*local_8 + 0x40) = *(int *)(*local_8 + 0x40) + 1;
    }
    local_8 = local_8 + 1;
  }
  return;
}


eastl::vector_EA::AutoRefCount_SP::cCity_eastl::sp_vector_allocator_::DoInsertValue(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xa7) {
    if (local_8 != (void *)0x0) {
      FUN_0047bbf0(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x29c);
  }
  *param_1 = local_8;
  return param_1;
}


int __cdecl FUN_0047c980(int param_1,int param_2,int param_3)

{
  undefined4 local_1c;
  undefined4 local_18;
  
  local_1c = param_3;
  for (local_18 = param_1; local_18 != param_2; local_18 = local_18 + 0x29c) {
    if (*(int *)(local_18 + 0x298) != 0) {
      FUN_0040f360(*(undefined4 **)(local_18 + 0x298));
    }
    local_1c = local_1c + 0x29c;
  }
  return local_1c;
}


eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeVisualInfo_SP::cTribeVisualInfo(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,void *param_4)

{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 4) {
    if (local_8 != (void *)0x0) {
      FUN_00401b80(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x10);
  }
  *param_1 = local_8;
  return param_1;
}


SP::_anonymous_namespace_::GetCastingManagerStats(int param_1,int param_2,int param_3,int param_4,float param_5,undefined4 param_6)

{
  float *pfVar1;
  float fVar2;
  undefined4 uVar3;
  int iVar4;
  int local_8;
  
  while( true ) {
    iVar4 = param_4 * 2;
    local_8 = iVar4 + 2;
    if (param_3 <= local_8) break;
    pfVar1 = (float *)(param_1 + local_8 * 8);
    fVar2 = *(float *)(param_1 + -8 + local_8 * 8);
    if (*pfVar1 <= fVar2 && fVar2 != *pfVar1) {
      local_8 = iVar4 + 1;
    }
    uVar3 = *(undefined4 *)(param_1 + 4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = local_8;
  }
  if (local_8 == param_3) {
    uVar3 = *(undefined4 *)(param_1 + -4 + local_8 * 8);
    *(undefined4 *)(param_1 + param_4 * 8) = *(undefined4 *)(param_1 + -8 + local_8 * 8);
    *(undefined4 *)(param_1 + 4 + param_4 * 8) = uVar3;
    param_4 = iVar4 + 1;
  }
  SP::cCastingManager::RecordPersistance(param_1,param_2,param_4,param_5,param_6);
  return;
}


void __thiscall FUN_0047d240(void *this,uint param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  undefined1 *puVar2;
  void *local_14;
  undefined4 local_10;
  undefined4 local_c;
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this)) {
      SP::cGameNounManager::tGameDataVectorT_SP::cSPCreatureCitizen_::_scalar_deleting_destructor(this,param_1);
    }
    local_14 = (void *)0x0;
    local_10 = 0;
    local_c = 0;
    SP::cCastingManager::RecordPersistance(&local_14,*(void **)this,*(int *)((int)this + 4));
    SP::cCastingManager::RecordPersistance(this,&local_14);
    anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_14);
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1,"Editor",0);
    iVar1 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    memcpy(_Dst,_Src,iVar1 - (int)_Src);
    puVar2 = (undefined1 *)((iVar1 - (int)_Src) + (int)_Dst);
    *puVar2 = 0;
    if (1 < *(int *)((int)this + 8) - *(int *)this) {
      if (*(int *)this != 0) {
        SP::cMeshSimplifier::Simplify(*(int *)this);
      }
    }
    *(void **)this = _Dst;
    *(undefined1 **)((int)this + 4) = puVar2;
    *(uint *)((int)this + 8) = (int)_Dst + param_1;
  }
  return;
}


void __thiscall FUN_0047db30(void *this,int param_1,char param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  float10 fVar6;
  undefined1 local_20 [12];
  undefined1 local_14 [12];
  int *local_8;
  
  *(undefined4 *)((int)this + 0x1c) = 1;
  *(int *)((int)this + 0x10) = param_1;
  if (*(int *)((int)this + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 0x14) + 0x16c))
              (*(undefined4 **)((int)this + 0x14),0);
    piVar2 = (int *)(*(int *)((int)this + 0x14) + 100);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  if (*(int *)((int)this + 0x18) != 0) {
    (**(code **)(*(int *)**(undefined4 **)((int)this + 0x18) + 0x16c))
              (*(undefined4 **)((int)this + 0x18),0);
    piVar2 = (int *)(*(int *)((int)this + 0x18) + 100);
    if (*piVar2 != 0) {
      piVar1 = (int *)*piVar2;
      *piVar2 = 0;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))();
      }
    }
  }
  piVar2 = (int *)((int)this + 0x14);
  if (*piVar2 != 0) {
    puVar4 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0040f360(puVar4);
    }
  }
  piVar2 = (int *)((int)this + 0x18);
  if (*piVar2 != 0) {
    puVar4 = (undefined4 *)*piVar2;
    *piVar2 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_0040f360(puVar4);
    }
  }
  if (param_2 != '\0') {
    SP::cCastingManager::ReleaseControlOfCastMember(this);
    local_8 = *(int **)(*(int *)((int)this + 0x10) + 0x18);
    if (param_3 == 0) {
      param_3 = *(int *)((int)this + 0x30);
    }
    if (param_3 != 0) {
      iVar3 = (**(code **)(*local_8 + 0xc))(param_3,DAT_015d4308,0);
      piVar2 = (int *)((int)this + 0x14);
      if (iVar3 != *piVar2) {
        puVar4 = (undefined4 *)*piVar2;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
        }
        *piVar2 = iVar3;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0040f360(puVar4);
        }
      }
      (**(code **)(*local_8 + 0x58))(*(undefined4 *)((int)this + 0x14));
      piVar2 = (int *)(*(int *)((int)this + 0x14) + 100);
      if (this != (void *)*piVar2) {
        piVar1 = (int *)*piVar2;
        if (this != (void *)0x0) {
          (*(code *)**(undefined4 **)this)();
        }
        *piVar2 = (int)this;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      FUN_00437f70(*(void **)((int)this + 0x14),'\0');
      puVar5 = (uint *)(*(int *)((int)this + 0x14) + 4);
      *puVar5 = *puVar5 | 2;
      iVar3 = *(int *)((int)this + 0x14);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x48))();
      *(float *)(iVar3 + 0x18) = (float)fVar6;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)((int)this + 0x14);
      puVar4 = (undefined4 *)
               (**(code **)(*(int *)this + 0x40))(local_14,*(undefined4 *)((int)this + 0x1c));
      *(undefined4 *)(iVar3 + 0x4c) = *puVar4;
      *(undefined4 *)(iVar3 + 0x50) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x54) = puVar4[2];
      iVar3 = *(int *)((int)this + 0x14);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x38))(*(undefined4 *)((int)this + 0x1c));
      *(float *)(iVar3 + 0x58) = (float)fVar6;
    }
    if ((param_4 == 0) && (*(char *)((int)this + 0x48) != '\0')) {
      param_4 = *(int *)((int)this + 0x3c);
    }
    if ((param_4 != 0) && (*(char *)((int)this + 0x48) != '\0')) {
      iVar3 = (**(code **)(*local_8 + 0xc))(param_4,DAT_015d4308,0);
      piVar2 = (int *)((int)this + 0x18);
      if (iVar3 != *piVar2) {
        puVar4 = (undefined4 *)*piVar2;
        if (iVar3 != 0) {
          *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
        }
        *piVar2 = iVar3;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_0040f360(puVar4);
        }
      }
      (**(code **)(*local_8 + 0x58))(*(undefined4 *)((int)this + 0x18));
      piVar2 = (int *)(*(int *)((int)this + 0x18) + 100);
      if (this != (void *)*piVar2) {
        piVar1 = (int *)*piVar2;
        if (this != (void *)0x0) {
          (*(code *)**(undefined4 **)this)();
        }
        *piVar2 = (int)this;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))();
        }
      }
      FUN_00437f70(*(void **)((int)this + 0x18),'\0');
      puVar5 = (uint *)(*(int *)((int)this + 0x18) + 4);
      *puVar5 = *puVar5 | 2;
      iVar3 = *(int *)((int)this + 0x18);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x48))();
      *(float *)(iVar3 + 0x18) = (float)fVar6;
      *(short *)(iVar3 + 10) = *(short *)(iVar3 + 10) + 1;
      iVar3 = *(int *)((int)this + 0x18);
      puVar4 = (undefined4 *)
               (**(code **)(*(int *)this + 0x44))(local_20,*(undefined4 *)((int)this + 0x1c));
      *(undefined4 *)(iVar3 + 0x4c) = *puVar4;
      *(undefined4 *)(iVar3 + 0x50) = puVar4[1];
      *(undefined4 *)(iVar3 + 0x54) = puVar4[2];
      iVar3 = *(int *)((int)this + 0x18);
      fVar6 = (float10)(**(code **)(*(int *)this + 0x3c))(*(undefined4 *)((int)this + 0x1c));
      *(float *)(iVar3 + 0x58) = (float)fVar6;
    }
  }
  return;
}


