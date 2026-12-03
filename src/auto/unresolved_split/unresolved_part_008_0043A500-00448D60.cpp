void __fastcall FUN_0043a500(void *param_1)

{
  float local_10 [3];
  
  FUN_0043a530(param_1,local_10);
  FUN_0040ae50();
  return;
}


float * __thiscall FUN_0043a530(void *this,float *param_1)

{
  float *pfVar1;
  float local_14 [3];
  float local_8;
  
  local_8 = *(float *)((int)this + 0x1d8);
  pfVar1 = FUN_0041dca0(local_14,(float *)((int)this + 0x400),&local_8);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}


undefined1 __fastcall FUN_0043a5a0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x39);
}


undefined1 __fastcall FUN_0043a5c0(int param_1)

{
  return *(undefined1 *)(param_1 + 0x38);
}


byte __thiscall FUN_0043a5e0(void *this,undefined4 param_1,byte param_2,char param_3,char param_4)

{
  byte bVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  void *local_2c [2];
  int local_24;
  int local_20;
  int *local_1c;
  int *local_18;
  undefined4 local_14;
  undefined1 local_10 [11];
  byte local_5;
  
  uVar3 = FUN_0043ac40(this,param_1,(uint)param_2,param_3);
  local_5 = (byte)uVar3;
  if ((param_4 != '\0') && ((*(uint *)((int)this + 0xdc8) & 0x80) == 0)) {
    local_1c = (int *)0x0;
    local_18 = (int *)0x0;
    local_14 = 0;
    FUN_00429360(local_10);
    eastl::vector_EA::ArgScript::cOptionsSpec_eastl::sp_vector_allocator_::DoDestroyValues((int)this,(int *)&local_1c,'\0');
    piVar5 = local_18;
    local_2c[0] = this;
    piVar4 = SP::cInteractionAgent::PopInteraction(local_1c,local_18,(int *)local_2c);
    SP::DrawBehaviorInfo(&local_1c,piVar4,piVar5);
    local_20 = (int)local_18 - (int)local_1c >> 2;
    for (local_24 = 0; bVar1 = local_5, local_24 < local_20; local_24 = local_24 + 1) {
      switch(param_1) {
      case 0:
        cVar2 = FUN_0043a5a0((int)this);
        if ((cVar2 == '\0') && (cVar2 = FUN_0043a5c0((int)this), bVar1 = local_5, cVar2 == '\0')) {
          uVar3 = FUN_0043ac40((void *)local_1c[local_24],0,(uint)param_2,param_3);
          local_5 = bVar1 & (byte)uVar3;
        }
        else {
          bVar1 = local_5;
          uVar3 = FUN_0043ac40((void *)local_1c[local_24],2,(uint)param_2,param_3);
          local_5 = bVar1 & (byte)uVar3;
        }
        break;
      case 1:
      case 2:
      case 4:
      case 5:
        uVar3 = FUN_0043ac40((void *)local_1c[local_24],param_1,(uint)param_2,param_3);
        local_5 = bVar1 & (byte)uVar3;
      }
    }
    SP::DrawBehaviorInfo((int *)&local_1c);
  }
  return local_5;
}


void __thiscall FUN_0043a830(void *this,char param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0043ab90(this,param_1);
  if ((uVar1 & 0xff) != 0) {
    FUN_0043a5e0(this,*(undefined4 *)((int)this + 0x3c),1,'\0','\x01');
  }
  return;
}


undefined4 __fastcall FUN_0043a870(int param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  undefined4 local_18;
  undefined4 local_8;
  
  bVar2 = false;
  piVar4 = (int *)(param_1 + 0xa44);
  if (piVar4 == (int *)0x0) {
    bVar2 = true;
  }
  else {
    bVar3 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet(piVar4);
    if (bVar3) {
      bVar2 = true;
    }
    else {
      local_8 = 3;
      local_18 = 0;
      for (; local_18 < (*(int *)(param_1 + 0xa48) - *piVar4) / 0xc; local_18 = local_18 + 1) {
        iVar1 = *(int *)(*piVar4 + local_18 * 0xc);
        if (iVar1 == -0x1e9c8f2b) {
          local_8 = 1;
        }
        else if (iVar1 == 0x6189d2de) {
          local_8 = 0;
        }
      }
    }
  }
  if (bVar2) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
      local_8 = 1;
    }
    else {
      local_8 = 0;
    }
  }
  return local_8;
}


void __thiscall FUN_0043a9a0(void *this,char param_1,char param_2)

{
  uint uVar1;
  
  uVar1 = FUN_0043a9e0(this,param_1,param_2);
  if ((uVar1 & 0xff) != 0) {
    FUN_0043a5e0(this,*(undefined4 *)((int)this + 0x3c),1,'\0','\x01');
  }
  return;
}


undefined4 __thiscall FUN_0043a9e0(void *this,char param_1,char param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  
  if ((*(uint *)((int)this + 0xdc8) & 2) == 0) {
    if (*(char *)((int)this + 0x39) == param_1) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x3c);
      if (*(char *)((int)this + 0x39) == '\0') {
        if (*(int *)((int)this + 0x10) != 0) {
          puVar2 = (uint *)(*(int *)((int)this + 0x10) + 4);
          *puVar2 = *puVar2 | 8;
          *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 7;
          FUN_00448690(this,DAT_015d21d4,DAT_015d21d8,DAT_015d21dc);
        }
        uVar1 = FUN_0043cad0((int)this);
      }
      else {
        FUN_0043cfc0(this,0,param_2);
        uVar1 = FUN_00448a80((int)this);
      }
      *(char *)((int)this + 0x39) = param_1;
      uVar1 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


uint __thiscall FUN_0043ab90(void *this,char param_1)

{
  uint uVar1;
  
  if (*(char *)((int)this + 0x38) == param_1) {
    uVar1 = (uint)this & 0xffffff00;
  }
  else {
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x3c);
    *(char *)((int)this + 0x38) = param_1;
    if (*(int *)((int)this + 0x3c) == 3) {
      if (param_1 == '\0') {
        this = (void *)FUN_00448a80((int)this);
      }
      else {
        this = (void *)FUN_00448690(this,DAT_015d21b8,DAT_015d21bc,DAT_015d21c0);
      }
    }
    uVar1 = CONCAT31((int3)((uint)this >> 8),1);
  }
  return uVar1;
}


undefined4 __thiscall FUN_0043ac40(void *this,undefined4 param_1,undefined4 param_2,char param_3)

{
  bool bVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint *puVar4;
  
  *(undefined4 *)((int)this + 0x3c) = param_1;
  if (((*(char *)((int)this + 0x40) == *(char *)((int)this + 0x38)) &&
      (*(char *)((int)this + 0x41) == *(char *)((int)this + 0x39))) &&
     (*(int *)((int)this + 0x44) == *(int *)((int)this + 0x3c))) {
    bVar1 = true;
  }
  else {
    bVar1 = false;
  }
  if ((bVar1) && (param_3 == '\0')) {
    uVar2 = 0;
  }
  else {
    *(undefined4 *)((int)this + 0x40) = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x44) = *(undefined4 *)((int)this + 0x3c);
    pvVar3 = this;
    switch(*(undefined4 *)((int)this + 0x3c)) {
    case 0:
      if ((*(char *)((int)this + 0x39) == '\0') ||
         (pvVar3 = (void *)(uint)*(byte *)((int)this + 0x38), pvVar3 == (void *)0x0)) {
        if (*(char *)((int)this + 0x39) == '\0') {
          if (*(char *)((int)this + 0x38) == '\0') {
            if (*(int *)((int)this + 0x3ec) != 0) {
              (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))(0,10);
            }
            if (*(int *)((int)this + 0x3f0) != 0) {
              puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
              *puVar4 = *puVar4 & 0xfffffff7;
            }
            pvVar3 = this;
            if (*(int *)((int)this + 0x10) != 0) {
              puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
              *puVar4 = *puVar4 | 8;
              *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 10;
            }
          }
          else {
            if (*(int *)((int)this + 0x3ec) != 0) {
              (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))(1,5);
            }
            if (*(int *)((int)this + 0x3f0) != 0) {
              puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
              *puVar4 = *puVar4 | 8;
              *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 5;
            }
            pvVar3 = this;
            if (*(int *)((int)this + 0x10) != 0) {
              puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
              *puVar4 = *puVar4 | 8;
              *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 5;
            }
          }
        }
        else {
          if (*(int *)((int)this + 0x3ec) != 0) {
            (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))(1,7);
          }
          if (*(int *)((int)this + 0x3f0) != 0) {
            puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
            *puVar4 = *puVar4 | 8;
            *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 7;
          }
          pvVar3 = this;
          if (*(int *)((int)this + 0x10) != 0) {
            puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
            *puVar4 = *puVar4 | 8;
            *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 7;
          }
        }
      }
      else {
        if (*(int *)((int)this + 0x3ec) != 0) {
          pvVar3 = (void *)(**(code **)(**(int **)((int)this + 0x3ec) + 0x28))(1,8);
        }
        if (*(int *)((int)this + 0x10) != 0) {
          puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
          *puVar4 = *puVar4 | 8;
          *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 8;
          pvVar3 = this;
        }
      }
      break;
    case 1:
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))(1,6);
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 6;
      }
      if (*(int *)((int)this + 0x10) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 6;
      }
      break;
    case 2:
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))(1,9);
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 9;
      }
      if (*(int *)((int)this + 0x10) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 9;
      }
      break;
    case 4:
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))(1,0xb);
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 0xb;
      }
      if (*(int *)((int)this + 0x10) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 0xb;
      }
      break;
    case 5:
      if (*(int *)((int)this + 0x3ec) != 0) {
        (**(code **)(**(int **)((int)this + 0x3ec) + 0x28))(1,0xc);
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x3f0) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x3f0) + 0x5c) = 0xc;
      }
      if (*(int *)((int)this + 0x10) != 0) {
        puVar4 = (uint *)(*(int *)((int)this + 0x10) + 4);
        *puVar4 = *puVar4 | 8;
        *(undefined1 *)(*(int *)((int)this + 0x10) + 0x5c) = 0xc;
      }
    }
    uVar2 = CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  return uVar2;
}


undefined1 __fastcall FUN_0043bbc0(int param_1)

{
  undefined1 local_14;
  
  if ((*(char *)(param_1 + 0x3c9) == '\0') && ((*(uint *)(param_1 + 0xdc8) & 0x100) == 0)) {
    local_14 = 0;
  }
  else {
    local_14 = 1;
  }
  return local_14;
}


void __thiscall FUN_0043bc40(void *this,float param_1)

{
  FUN_0043bc70(this,*(float *)((int)this + 0x48),param_1);
  return;
}


bool __thiscall FUN_0043bc70(void *this,float param_1,float param_2)

{
  float fVar1;
  
  fVar1 = *(float *)((int)this + 0x220) * *(float *)((int)this + 0x1d8);
  if (fVar1 <= 0.01) {
    fVar1 = 0.01;
  }
  if (0.13 <= fVar1) {
    fVar1 = 0.13;
  }
  return ABS(param_1) < fVar1 * param_2;
}


bool __thiscall FUN_0043bcf0(void *this,float param_1,float param_2)

{
  return ABS(param_1) < *(float *)((int)this + 0x224) * *(float *)((int)this + 0x1d8) * param_2;
}


bool __thiscall FUN_0043bd80(void *this)

{
  float10 fVar1;
  float in_stack_00000028;
  undefined1 auStack_d4 [24];
  undefined4 uStack_bc;
  float local_88 [9];
  int local_64;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined1 local_4c [36];
  float local_28 [3];
  float fStack_1c;
  float fStack_10;
  
  FUN_0041cb40(local_4c,(undefined4 *)&stack0x00000004);
  local_58 = *(undefined4 *)((int)this + 0x48);
  local_54 = *(undefined4 *)((int)this + 0x4c);
  local_50 = *(undefined4 *)((int)this + 0x50);
  FUN_0041cb40(auStack_d4,(undefined4 *)&stack0x00000004);
  SP::cCinematicManager::LoadConfigFile(local_88,this);
  uStack_bc = 0x43be17;
  SP::cCinematicManager::cEffectData::cEffectData(local_28,this);
  local_64 = 0;
  if (ABS(local_28[0]) <= 0.0) {
    if (ABS(fStack_1c) <= 0.0) {
      if (0.0 < ABS(fStack_10)) {
        local_64 = 2;
      }
    }
    else {
      local_64 = 1;
    }
  }
  else {
    local_64 = 0;
  }
  uStack_bc = 0x43bee5;
  fVar1 = SP::cInteractionAgent::PushInteraction((float *)(&stack0x00000004 + local_64 * 0xc),local_88 + local_64 * 3);
  return (float)fVar1 < *(float *)((int)this + 0x22c) * in_stack_00000028;
}


uint __thiscall FUN_0043bf20(void *this,undefined4 param_1)

{
  char cVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  
  pvVar3 = this;
  if (*(int *)((int)this + 0xc) != 0) {
    piVar5 = *(int **)((int)this + 0xc);
    uVar4 = 0xf9efbb;
    cVar1 = (**(code **)(*piVar5 + 0x1c))();
    pvVar3 = (void *)0x0;
    if (cVar1 != '\0') {
      uVar2 = SP::ReadSTLSequenceT_eastl::vector_SP::cCity::tRouteInfo_eastl::sp_vector_allocator(*(int **)((int)this + 0xc),0xf9efbb,param_1,uVar4,piVar5);
      return uVar2;
    }
  }
  return (uint)pvVar3 & 0xffffff00;
}


void __thiscall FUN_0043bf90(void *this,uint param_1,char param_2)

{
  uint *puVar1;
  int iVar2;
  
  if (*(int *)((int)this + 0x10) != 0) {
    iVar2 = *(int *)((int)this + 0x10) + 0x44;
    if (param_1 < 0x40) {
      if (param_2 == '\0') {
        puVar1 = (uint *)(iVar2 + (param_1 >> 5) * 4);
        *puVar1 = ~(1 << (sbyte)((ulonglong)param_1 % 0x20)) & *puVar1;
      }
      else {
        puVar1 = (uint *)(iVar2 + (param_1 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)param_1 % 0x20) | *puVar1;
      }
    }
  }
  return;
}


int __fastcall FUN_0043c040(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    iVar1 = *(int *)(param_1 + 0x708) - *(int *)(param_1 + 0x704);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x6d0) - *(int *)(param_1 + 0x6cc);
  }
  return iVar1 >> 2;
}


int __fastcall FUN_0043c0a0(int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x6d0) - *(int *)(param_1 + 0x6cc) >> 2 <= local_8) {
      return 0;
    }
    if (*(int *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_8 * 4) + 0x8c) == -0x6cef2b40) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


int __thiscall FUN_0043c120(void *this,int param_1)

{
  int local_8;
  
  local_8 = 0;
  while( true ) {
    if (*(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2 <= local_8) {
      return -1;
    }
    if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_8 * 4) + 0x8c) == param_1) break;
    local_8 = local_8 + 1;
  }
  return local_8;
}


void __fastcall FUN_0043c1a0(void *param_1)

{
  if (*(int *)((int)param_1 + 0x1b0) == -1) {
    FUN_0043c270(param_1,0);
  }
  else {
    FUN_0043c270(param_1,*(int *)((int)param_1 + 0x1b0));
  }
  return;
}


undefined4 __fastcall FUN_0043c1e0(void *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x1b4) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0043c270(param_1,*(int *)((int)param_1 + 0x1b4));
  }
  return uVar1;
}


undefined4 __fastcall FUN_0043c210(void *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x1b8) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0043c270(param_1,*(int *)((int)param_1 + 0x1b8));
  }
  return uVar1;
}


undefined4 __fastcall FUN_0043c240(void *param_1)

{
  undefined4 uVar1;
  
  if (*(int *)((int)param_1 + 0x1bc) == -1) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_0043c270(param_1,*(int *)((int)param_1 + 0x1bc));
  }
  return uVar1;
}


undefined4 __thiscall FUN_0043c270(void *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2) && (-1 < param_1))
  {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x6cc) + param_1 * 4);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


float10 __thiscall FUN_0043c2d0(int param_1,uint param_2)

{
  uint uVar1;
  float10 fVar2;
  
  uVar1 = FUN_0043c040(param_1);
  if (param_2 < uVar1) {
    if (*(int *)(param_1 + 0x10) == 0) {
      fVar2 = (float10)*(float *)(*(int *)(param_1 + 0x704) + param_2 * 4);
    }
    else {
      fVar2 = (float10)*(float *)(*(int *)(*(int *)(param_1 + 0x6cc) + param_2 * 4) + 0x180);
    }
  }
  else {
    fVar2 = (float10)0;
  }
  return fVar2;
}


undefined4 __thiscall FUN_0043c340(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = FUN_0043c040((int)this);
  if (param_1 < uVar1) {
    if (*(int *)((int)this + 0x10) != 0) {
      return *(undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4) + 0x8c);
    }
    if (param_1 < (uint)(*(int *)((int)this + 0x740) - *(int *)((int)this + 0x73c) >> 2)) {
      return *(undefined4 *)(*(int *)((int)this + 0x73c) + param_1 * 4);
    }
  }
  return 0;
}


int __thiscall FUN_0043c3d0(void *this,int param_1)

{
  int local_10;
  
  if (param_1 != 0) {
    local_10 = 0;
    for (; local_10 < *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2;
        local_10 = local_10 + 1) {
      if (*(int *)(*(int *)((int)this + 0x6cc) + local_10 * 4) == param_1) {
        return local_10;
      }
    }
  }
  return -1;
}


uint __thiscall FUN_0043c450(void *this,int param_1,float param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  void *pvVar2;
  undefined3 extraout_var;
  void *pvVar3;
  
  pvVar2 = this;
  if (((*(int *)((int)this + 0x10) != 0) && (param_1 != 0)) &&
     (pvVar2 = (void *)FUN_0043c3d0(this,param_1), pvVar2 != (void *)0xffffffff)) {
    FUN_0043d690(this,(int)pvVar2,param_2,param_3,param_4,'\x01');
    pvVar3 = this;
    if (*(int *)((int)this + 0x28) != 0) {
      cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
      pvVar3 = (void *)CONCAT31(extraout_var,cVar1);
      if ((cVar1 != '\0') && (pvVar3 = this, *(int *)((int)this + 0x3e0) != 0)) {
        pvVar3 = (void *)FUN_0043d690(*(void **)((int)this + 0x3e0),(int)pvVar2,param_2,param_3,
                                      param_4,'\x01');
      }
    }
    return CONCAT31((int3)((uint)pvVar3 >> 8),1);
  }
  return (uint)pvVar2 & 0xffffff00;
}


uint __fastcall FUN_0043c510(int param_1)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int local_c;
  
  if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
    uVar3 = (uint)((*(uint *)(param_1 + 0xdc8) & 1) != 0);
  }
  else {
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(param_1 + 0x340));
    if (bVar1) {
      uVar3 = (uint)((*(uint *)(param_1 + 0xdc8) & 1) != 0);
    }
    else {
      local_c = 0;
      uVar2 = *(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2;
      uVar3 = uVar2;
      for (; local_c < (int)uVar2; local_c = local_c + 1) {
        if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4) + 0xdcc) & 0x1000) != 0) {
          return (uint)((*(uint *)(param_1 + 0xdc8) & 1) != 0);
        }
        uVar3 = 0;
      }
      uVar3 = uVar3 & 0xffffff00;
    }
  }
  return uVar3;
}


void __fastcall FUN_0043c710(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int local_78;
  int local_20;
  int local_10;
  char local_6;
  char local_5;
  
  local_6 = '\0';
  local_5 = '\0';
  bVar2 = false;
  if (*(int *)(param_1 + 0x28) != 0) {
    local_6 = eastl::vector_SP::cSPConversationAction_eastl::sp_vector_allocator_::operator(*(int *)(param_1 + 0x28));
    local_5 = FUN_004adbc0(*(int *)(param_1 + 0x28));
  }
  iVar3 = FUN_00401060();
  if (iVar3 != 0) {
    if ((*(uint *)(param_1 + 0xdc8) & 0x2000000) == 0) {
      for (local_10 = 0; local_10 < 3; local_10 = local_10 + 1) {
        if ((*(int *)(param_1 + 0x154 + local_10 * 4) != 0) &&
           ((*(char *)(*(int *)(param_1 + 0x154 + local_10 * 4) + 0x92) == '\0' || (local_6 != '\0')
            ))) {
          (**(code **)(**(int **)(param_1 + 0x154 + local_10 * 4) + 0x2c))();
          bVar2 = true;
        }
      }
      if (*(int *)(param_1 + 0x160) != 0) {
        (**(code **)(**(int **)(param_1 + 0x160) + 0x2c))();
        bVar2 = true;
      }
    }
    if ((*(uint *)(param_1 + 0xdc8) & 0x1000000) == 0) {
      if (((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) || (local_5 != '\0')) {
        local_78 = -1;
      }
      else {
        local_78 = *(int *)(param_1 + 0x1b0);
      }
      local_20 = 0;
      iVar3 = *(int *)(param_1 + 0x6d0);
      iVar1 = *(int *)(param_1 + 0x6cc);
      for (; local_20 < iVar3 - iVar1 >> 2; local_20 = local_20 + 1) {
        if ((local_20 != local_78) &&
           ((*(char *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_20 * 4) + 0x1d4) == '\0' ||
            (local_6 != '\0')))) {
          (**(code **)(**(int **)(*(int *)(param_1 + 0x6cc) + local_20 * 4) + 0x2c))();
          bVar2 = true;
        }
      }
    }
    if (bVar2) {
      SP::cCitySimulator::OnTick(0xa95d8242);
    }
  }
  return;
}


undefined1 __fastcall FUN_0043ca10(int param_1)

{
  undefined1 local_1c;
  
  if (((*(uint *)(param_1 + 0xdc8) & 0x80) == 0) && ((*(uint *)(param_1 + 0xdc8) & 0x100000) == 0))
  {
    local_1c = 1;
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}


void __fastcall FUN_0043cad0(int param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_78;
  int local_1c;
  int local_c;
  char local_6;
  char local_5;
  
  local_6 = '\0';
  local_5 = '\0';
  if (*(int *)(param_1 + 0x28) != 0) {
    local_6 = eastl::vector_SP::cSPConversationAction_eastl::sp_vector_allocator_::operator(*(int *)(param_1 + 0x28));
    local_5 = FUN_004adbc0(*(int *)(param_1 + 0x28));
  }
  bVar3 = false;
  if (local_6 == '\0') {
    FUN_0043ce40(param_1);
  }
  if ((*(uint *)(param_1 + 0xdc8) & 0x2000000) == 0) {
    for (local_c = 0; local_c < 3; local_c = local_c + 1) {
      if ((*(int *)(param_1 + 0x154 + local_c * 4) != 0) &&
         ((*(char *)(*(int *)(param_1 + 0x154 + local_c * 4) + 0x92) == '\0' || (local_6 != '\0'))))
      {
        (**(code **)(**(int **)(param_1 + 0x154 + local_c * 4) + 0x30))(3,1);
        bVar3 = true;
      }
    }
    if ((*(int *)(param_1 + 0x160) != 0) &&
       ((*(char *)(*(int *)(param_1 + 0x160) + 0x5d) == '\0' || (local_6 != '\0')))) {
      (**(code **)(**(int **)(param_1 + 0x160) + 0x30))(3,1);
      bVar3 = true;
    }
  }
  if ((*(uint *)(param_1 + 0xdc8) & 0x1000000) == 0) {
    if (((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) || (local_5 != '\0')) {
      local_78 = -1;
    }
    else {
      local_78 = *(int *)(param_1 + 0x1b0);
    }
    local_1c = 0;
    iVar1 = *(int *)(param_1 + 0x6d0);
    iVar2 = *(int *)(param_1 + 0x6cc);
    for (; local_1c < iVar1 - iVar2 >> 2; local_1c = local_1c + 1) {
      if ((local_1c != local_78) &&
         ((*(char *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_1c * 4) + 0x1d4) == '\0' ||
          (local_6 != '\0')))) {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x6cc) + local_1c * 4) + 0x30))(3,1);
        bVar3 = true;
      }
    }
  }
  if (bVar3) {
    SP::cCitySimulator::OnTick(0xd0a55625);
  }
  return;
}


undefined4 __thiscall FUN_0043ce00(void *this,int param_1)

{
  undefined4 uVar1;
  
  if ((param_1 < 0) || (2 < param_1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + param_1 * 4 + 0x154);
  }
  return uVar1;
}


void __fastcall FUN_0043ce40(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_14;
  undefined4 local_c;
  
  iVar2 = FUN_00401060();
  if (iVar2 != 0) {
    for (local_c = 0; local_c < 3; local_c = local_c + 1) {
      if (*(int *)(param_1 + 0x154 + local_c * 4) != 0) {
        if (*(char *)(*(int *)(param_1 + 0x154 + local_c * 4) + 0x92) != '\0') {
          (**(code **)(**(int **)(param_1 + 0x154 + local_c * 4) + 0x30))(1,1);
        }
      }
    }
    if ((*(int *)(param_1 + 0x160) != 0) && (*(char *)(*(int *)(param_1 + 0x160) + 0x5d) != '\0')) {
      (**(code **)(**(int **)(param_1 + 0x160) + 0x30))(1,1);
    }
    local_14 = 0;
    iVar2 = *(int *)(param_1 + 0x6d0);
    iVar1 = *(int *)(param_1 + 0x6cc);
    for (; local_14 < iVar2 - iVar1 >> 2; local_14 = local_14 + 1) {
      if (*(char *)(*(int *)(*(int *)(param_1 + 0x6cc) + local_14 * 4) + 0x1d4) != '\0') {
        (**(code **)(**(int **)(*(int *)(param_1 + 0x6cc) + local_14 * 4) + 0x30))(1,1);
      }
    }
  }
  return;
}


void __thiscall FUN_0043cfc0(void *this,int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int local_18;
  char local_d;
  int local_c;
  
  iVar2 = FUN_00401060();
  if (iVar2 != 0) {
    if ((*(uint *)((int)this + 0xdc8) & 0x2000000) == 0) {
      for (local_c = 0; local_c < 3; local_c = local_c + 1) {
        if ((*(int *)((int)this + local_c * 4 + 0x154) != 0) &&
           (*(int *)((int)this + local_c * 4 + 0x154) != param_1)) {
          (**(code **)(**(int **)((int)this + local_c * 4 + 0x154) + 0x30))(1,1);
        }
      }
      if ((*(int *)((int)this + 0x160) != 0) && (*(int *)((int)this + 0x160) != param_1)) {
        (**(code **)(**(int **)((int)this + 0x160) + 0x30))(1,1);
      }
    }
    if ((param_2 != '\0') && (uVar3 = SP::tCityAppearanceInfo::tCityAppearanceInfo((int)this), (uVar3 & 0xff) != 0)) {
      local_d = '\0';
      if ((param_1 != 0) && (param_1 == *(int *)((int)this + 0x3ec))) {
        local_d = '\x01';
      }
      eastl::VectorBase_SP::tCityAppearanceInfo_eastl::sp_vector_allocator_::DoAllocate((uint)this,local_d);
    }
    if ((*(uint *)((int)this + 0xdc8) & 0x1000000) == 0) {
      local_18 = 0;
      iVar2 = *(int *)((int)this + 0x6d0);
      iVar1 = *(int *)((int)this + 0x6cc);
      for (; local_18 < iVar2 - iVar1 >> 2; local_18 = local_18 + 1) {
        if (param_1 != *(int *)(*(int *)((int)this + 0x6cc) + local_18 * 4)) {
          (**(code **)(**(int **)(*(int *)((int)this + 0x6cc) + local_18 * 4) + 0x30))(1,1);
        }
      }
    }
  }
  return;
}


int __fastcall FUN_0043d220(int param_1)

{
  return param_1 + 0x284;
}


float * __thiscall FUN_0043d240(void *this,float *param_1,char param_2)

{
  float *pfVar1;
  void *pvVar2;
  undefined2 local_c0 [28];
  int local_88;
  undefined1 local_81;
  uint local_80;
  undefined1 local_7c [24];
  undefined1 local_64 [24];
  float local_4c [3];
  float local_40;
  undefined1 local_3c [4];
  float local_38;
  float local_34;
  float local_30;
  
  local_80 = *(uint *)((int)this + 0xdcc);
  local_81 = (local_80 & 0x400000) != 0;
  if ((bool)local_81) {
    if (param_2 == '\0') {
      local_40 = *(float *)(*(int *)((int)this + 0x10) + 0x18);
      pfVar1 = FUN_0041dca0(local_4c,(float *)((int)this + 0x2fc),&local_40);
      *param_1 = *pfVar1;
      param_1[1] = pfVar1[1];
      param_1[2] = pfVar1[2];
    }
    else {
      local_88 = *(int *)((int)this + 0x10);
      FUN_0040ce80(local_c0,(undefined2 *)(local_88 + 8));
      FUN_0040ccb0(local_c0,(ushort *)((int)this + 0x2f8));
      FUN_0040ce80(local_3c,local_c0);
      *param_1 = local_38;
      param_1[1] = local_34;
      param_1[2] = local_30;
    }
  }
  else if (param_2 == '\0') {
    pfVar1 = param_1;
    pvVar2 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(this,local_7c,1,'\0','\0');
    FUN_00409b90(pvVar2,pfVar1);
  }
  else {
    pfVar1 = param_1;
    pvVar2 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(this,local_64,0,'\0','\0');
    FUN_00409b90(pvVar2,pfVar1);
  }
  return param_1;
}


void __fastcall FUN_0043d420(int param_1)

{
  uint uVar1;
  ushort *puVar2;
  uint local_d10;
  ushort local_c54;
  short local_c52;
  undefined4 local_c44;
  uint local_c1c;
  uint local_c18;
  
  if (((*(int *)(param_1 + 0x10) != 0) && ((*(uint *)(param_1 + 0xdcc) & 0x80) != 0)) &&
     (*(int *)(param_1 + 700) != -1)) {
    uVar1 = (**(code **)(**(int **)(param_1 + 0x18) + 0x84))(*(undefined4 *)(param_1 + 0x10));
    FUN_00409930(&local_c54);
    FUN_0041d510(&local_c1c,uVar1);
    (**(code **)(**(int **)(param_1 + 0x18) + 0x8c))(*(undefined4 *)(param_1 + 0x10),local_c1c);
    eastl::uninitialized_move_SP::cSPMissionMultiDelivery::tBuyerInfo_SP::cSPMissionMultiDelivery::tBuyerInfo((float *)(*(int *)(param_1 + 700) * 0x30 + local_c1c),&local_c54);
    FUN_0040ccb0(&local_c54,(ushort *)(param_1 + 0x24c));
    puVar2 = (ushort *)
             (**(code **)(**(int **)(param_1 + 0x18) + 0x108))(*(undefined4 *)(param_1 + 0x10));
    FUN_0040cd80(&local_c54,puVar2);
    local_c44 = 0x3f800000;
    local_c52 = local_c52 + 1;
    SP::cGamePlantManager::InitForGame((void *)(param_1 + 0x284),&local_c54);
    for (local_d10 = local_c1c; local_d10 < local_c18; local_d10 = local_d10 + 0x30) {
    }
    FUN_00428130((int *)&local_c1c);
  }
  return;
}


float * __thiscall FUN_0043e080(void *this,float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float local_1c [3];
  float local_10 [3];
  
  pfVar1 = (float *)((int)this + 0x60);
  pfVar2 = FUN_0041dca0(local_10,(float *)((int)this + 0x40c),(float *)((int)this + 0x1d8));
  pfVar1 = _Unchecked_idl0<>(local_1c,pfVar2,pfVar1);
  *param_1 = *pfVar1;
  param_1[1] = pfVar1[1];
  param_1[2] = pfVar1[2];
  return param_1;
}


uint __thiscall FUN_0043e0f0(void *this,int *param_1)

{
  bool bVar1;
  uint uVar2;
  int local_9c;
  uint local_94;
  int local_8c [33];
  uint local_8;
  
  uVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x68))(*(undefined4 *)((int)this + 0x10),0);
  if ((param_1 != (int *)0x0) && (0 < (int)uVar2)) {
    local_8 = uVar2;
    uVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x6c))
                      (*(undefined4 *)((int)this + 0x10),local_8c,0);
    local_94 = 0;
    while ((int)local_94 < (int)local_8) {
      bVar1 = false;
      local_9c = 0;
      for (; local_9c < *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2;
          local_9c = local_9c + 1) {
        if (local_8c[local_94] ==
            *(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_9c * 4) + 0x8c)) {
          bVar1 = true;
          break;
        }
      }
      if (!bVar1) {
        *param_1 = local_94;
        return CONCAT31((int3)((uint)param_1 >> 8),1);
      }
      uVar2 = local_94 + 1;
      local_94 = uVar2;
    }
  }
  return uVar2 & 0xffffff00;
}


void __fastcall FUN_0043e2b0(void *param_1)

{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar2;
  undefined4 local_c;
  
  uVar1 = *(int *)((int)param_1 + 0x6d0) - *(int *)((int)param_1 + 0x6cc) >> 2;
  *(undefined4 *)((int)param_1 + 0x440) = 0x3ecccccd;
  *(undefined4 *)((int)param_1 + 0x444) = 0xbeb33333;
  if (0 < (int)uVar1) {
    eastl::vector_wchar_t_eastl::fixed_vector_allocator_2_512_2_0_1_::resize(2.0,uVar1);
    uVar2 = FUN_011e0810(extraout_ECX,extraout_EDX);
    *(int *)((int)param_1 + 0x43c) = (int)uVar2 + -1;
    for (local_c = 0; local_c < (int)uVar1; local_c = local_c + 1) {
      if (((*(uint *)((int)param_1 + 0xdc8) & 0x800) == 0) || (local_c != 0)) {
        FUN_0043d690(param_1,local_c,
                     *(float *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_c * 4) + 0xa8),0,
                     '\0','\x01');
      }
    }
  }
  return;
}


void __thiscall FUN_0043e3f0(void *this,float param_1,uint param_2)

{
  float10 fVar1;
  float fVar2;
  float local_60;
  float local_58;
  float local_44 [3];
  int local_38;
  int *local_34;
  int *local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  int local_1c;
  int local_18;
  void *local_14;
  
  local_18 = *(int *)((int)this + 0x28);
  if (local_18 != 0) {
    local_1c = *(int *)((int)this + 0x28);
    local_14 = this;
    fVar1 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(local_1c);
    local_20 = (float)fVar1;
    local_24 = local_20 * 0.01;
    local_28 = local_20 * 0.2;
    local_2c = DAT_015d257c * 3.0;
    local_30 = (int *)((int)local_14 + 0x6cc);
    if (param_2 < (uint)(*(int *)((int)local_14 + 0x6d0) - *local_30 >> 2)) {
      *(float *)((int)local_14 + 0x448) = *(float *)((int)local_14 + 0x448) + param_1;
      local_34 = (int *)(*(int *)((int)local_14 + 0x6cc) + param_2 * 4);
      local_38 = *local_34;
      FUN_0041db10(local_44,(float *)(local_38 + 0x9c),(float *)(local_38 + 0x90));
      fVar1 = FUN_0040ae50();
      local_58 = (float)fVar1;
      if (local_58 < local_28) {
        local_58 = local_28;
      }
      local_58 = local_24 / local_58;
      local_60 = 0.0;
      if (local_58 < *(float *)((int)local_14 + 0x44c) ||
          local_58 == *(float *)((int)local_14 + 0x44c)) {
        if (1.0 - *(float *)((int)local_14 + 0x44c) < local_58) {
          local_60 = -(local_58 - (1.0 - *(float *)((int)local_14 + 0x44c)));
        }
      }
      else {
        local_60 = local_58 - *(float *)((int)local_14 + 0x44c);
      }
      if (local_60 != 0.0) {
        _CIasin();
      }
      fVar1 = (float10)_CIsin();
      _CIsin();
      fVar2 = *(float *)((int)local_14 + 0x44c) + (float)fVar1 * local_58 + local_60;
      if (fVar2 <= 0.0) {
        fVar2 = 0.0;
      }
      if (1.0 <= fVar2) {
        fVar2 = 1.0;
      }
      FUN_0043c450(local_14,local_38,fVar2,(int)local_14 + 0x44c,'\x01');
      FUN_00449ce0(local_14);
    }
  }
  return;
}


void __thiscall FUN_0043e760(void *this,uint param_1)

{
  int iVar1;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4);
    *(undefined4 *)((int)this + 0x44c) = *(undefined4 *)(iVar1 + 0x180);
    *(undefined1 *)(iVar1 + 0x1d5) = 1;
    *(undefined4 *)((int)this + 0x448) = 0;
  }
  return;
}


void __thiscall FUN_0043e7e0(void *this,uint param_1,char param_2)

{
  int iVar1;
  char cVar2;
  
  if (param_1 < (uint)(*(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 0x6cc) + param_1 * 4);
    *(undefined4 *)((int)this + 0x448) = 0;
    *(undefined1 *)(iVar1 + 0x1d5) = 0;
    FUN_0043d690(this,param_1,*(float *)((int)this + 0x44c),0,param_2,'\x01');
    if (((*(int *)((int)this + 0x28) != 0) &&
        (cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28)), cVar2 != '\0')) &&
       (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_0043d690(*(void **)((int)this + 0x3e0),param_1,*(float *)(iVar1 + 0x180),0,param_2,'\x01')
      ;
    }
  }
  return;
}


undefined1 __thiscall FUN_0043e8d0(void *this,int param_1)

{
  char cVar1;
  
  if ((*(int *)((int)this + 0xdf4) == param_1) &&
     (cVar1 = FUN_004340c0((int)this + 0xdd0), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}


void __fastcall FUN_0043e920(int param_1)

{
  FUN_004340c0(param_1 + 0xdd0);
  return;
}


void __thiscall FUN_0043e940(void *this,undefined4 param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  
  *(int *)((int)this + 0xdf4) = param_3;
  *(undefined4 *)((int)this + 0xde4) = param_2;
  cVar1 = FUN_004340c0((int)this + 0xdd0);
  if (cVar1 == '\0') {
    FUN_004342f0((void *)((int)this + 0xdd0),param_1,0x3dcccccd);
  }
  else if (param_3 != 1) {
    FUN_004342f0((void *)((int)this + 0xdd0),param_1,0x3dcccccd);
  }
  return;
}


void __fastcall FUN_0043e9c0(int param_1)

{
  char cVar1;
  
  FUN_0043ea20(param_1);
  if (*(int *)(param_1 + 0x28) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)(param_1 + 0x28));
    if ((cVar1 != '\0') && (*(int *)(param_1 + 0x3e0) != 0)) {
      FUN_0043ea20(*(int *)(param_1 + 0x3e0));
    }
  }
  return;
}


void __fastcall FUN_0043ea20(int param_1)

{
  FUN_00434120(param_1 + 0xdd0);
  return;
}


void __thiscall FUN_0043ea40(void *this,int param_1)

{
  char cVar1;
  
  FUN_0043eaa0(this,param_1);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_0043eaa0(*(void **)((int)this + 0x3e0),param_1);
    }
  }
  return;
}


void __thiscall FUN_0043eaa0(void *this,int param_1)

{
  if (*(int *)((int)this + 0x604) != 0) {
    FUN_0043e940(this,*(undefined4 *)((int)this + 0x604),*(undefined4 *)((int)this + 0x608),param_1)
    ;
  }
  return;
}


void __thiscall FUN_0043eae0(void *this,float param_1)

{
  char cVar1;
  
  FUN_00440390(this,param_1);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
    if (cVar1 != '\0') {
      if (*(int *)((int)this + 0x3e0) != 0) {
        FUN_00440390(*(void **)((int)this + 0x3e0),param_1);
      }
    }
  }
  return;
}


void __thiscall FUN_0043eb50(void *this,float param_1)

{
  char cVar1;
  
  FUN_00440110(this,param_1);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
    if (cVar1 != '\0') {
      if (*(int *)((int)this + 0x3e0) != 0) {
        FUN_00440110(*(void **)((int)this + 0x3e0),param_1);
      }
    }
  }
  return;
}


undefined1 __fastcall FUN_0043ebc0(void *param_1)

{
  int iVar1;
  float fVar2;
  undefined4 uVar3;
  char cVar4;
  undefined1 local_5;
  
  local_5 = 0;
  iVar1 = FUN_0043c210(param_1);
  if (iVar1 != 0) {
    if (*(float *)((int)param_1 + 0x218) < *(float *)((int)param_1 + 0x21c)) {
      fVar2 = (*(float *)((int)param_1 + 0x1d4) - *(float *)((int)param_1 + 0x218)) /
              (*(float *)((int)param_1 + 0x21c) - *(float *)((int)param_1 + 0x218));
      iVar1 = FUN_0043c210(param_1);
      if (fVar2 != *(float *)(iVar1 + 0x180)) {
        cVar4 = '\x01';
        uVar3 = 0;
        iVar1 = FUN_0043c210(param_1);
        FUN_0043c450(param_1,iVar1,fVar2,uVar3,cVar4);
        local_5 = 1;
      }
    }
  }
  return local_5;
}


undefined1 __fastcall FUN_0043ecb0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  undefined4 uVar7;
  char cVar8;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_c;
  undefined1 local_5;
  
  local_5 = 0;
  iVar3 = FUN_0043c1e0(param_1);
  if (iVar3 != 0) {
    local_c = 0;
    local_14 = 0;
    iVar3 = *(int *)((int)param_1 + 0x344);
    iVar1 = *(int *)((int)param_1 + 0x340);
    for (; local_14 < iVar3 - iVar1 >> 2; local_14 = local_14 + 1) {
      if (*(int *)(*(int *)(*(int *)((int)param_1 + 0x340) + local_14 * 4) + 0x3ec) != 0) {
        if (local_c != 0) {
          iVar2 = *(int *)(*(int *)((int)param_1 + 0x340) + local_14 * 4);
          fVar4 = FUN_0043eed0(local_c);
          fVar5 = FUN_0043eed0(iVar2);
          if (fVar5 <= (float10)(float)fVar4) goto LAB_0043ecf9;
        }
        local_c = *(int *)(*(int *)((int)param_1 + 0x340) + local_14 * 4);
      }
LAB_0043ecf9:
    }
    if (local_c != 0) {
      fVar4 = FUN_0043eed0(local_c);
      local_18 = (float)fVar4;
      if (*(float *)((int)param_1 + 0x218) <= local_18) {
        if (*(float *)((int)param_1 + 0x21c) < local_18) {
          local_18 = *(float *)((int)param_1 + 0x21c);
        }
      }
      else {
        local_18 = *(float *)((int)param_1 + 0x218);
      }
      if (*(float *)((int)param_1 + 0x218) < *(float *)((int)param_1 + 0x21c)) {
        fVar6 = (local_18 - *(float *)((int)param_1 + 0x218)) /
                (*(float *)((int)param_1 + 0x21c) - *(float *)((int)param_1 + 0x218));
        iVar3 = FUN_0043c1e0(param_1);
        if (fVar6 != *(float *)(iVar3 + 0x180)) {
          cVar8 = '\x01';
          uVar7 = 0;
          iVar3 = FUN_0043c1e0(param_1);
          FUN_0043c450(param_1,iVar3,fVar6,uVar7,cVar8);
          local_5 = 1;
        }
      }
    }
  }
  return local_5;
}


float10 __fastcall FUN_0043eed0(int param_1)

{
  return (float10)*(float *)(param_1 + 0x1d4);
}


void * __thiscall FUN_0043eef0(void *this,void *param_1)

{
  float *pfVar1;
  float10 fVar2;
  undefined1 local_50 [24];
  float local_38 [4];
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20 [6];
  float local_8;
  
  FUN_00409c00(local_20);
  fVar2 = FUN_0043f3a0((int)this);
  local_38[3] = (float)fVar2;
  local_28 = 0;
  local_24 = 0;
  local_8 = local_38[3];
  FUN_0041bd50(local_20,local_38 + 3);
  local_38[0] = -local_8;
  local_38[1] = 0.0;
  local_38[2] = 0.0;
  FUN_0041bd50(local_20,local_38);
  if (((*(uint *)((int)this + 0xdc8) & 0x800) == 0) &&
     ((*(uint *)((int)this + 0xdc8) & 0x100000) == 0)) {
    pfVar1 = EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(this,local_50,1,'\0','\0');
    FUN_0043f050(local_20,pfVar1);
  }
  eastl::rbtree_node_EA::AutoRefCount_SP::cVehicle_::_rbtree_node_EA::AutoRefCount_SP::cVehicle(param_1,local_20);
  return param_1;
}


void __thiscall FUN_0043f050(void *this,float *param_1)

{
  if (*(float *)this < *(float *)((int)this + 0xc) || *(float *)this == *(float *)((int)this + 0xc))
  {
    if (*param_1 <= *(float *)this && *(float *)this != *param_1) {
      *(float *)this = *param_1;
    }
    if (*(float *)((int)this + 0xc) <= param_1[3] && param_1[3] != *(float *)((int)this + 0xc)) {
      *(float *)((int)this + 0xc) = param_1[3];
    }
    if (param_1[1] <= *(float *)((int)this + 4) && *(float *)((int)this + 4) != param_1[1]) {
      *(float *)((int)this + 4) = param_1[1];
    }
    if (*(float *)((int)this + 0x10) <= param_1[4] && param_1[4] != *(float *)((int)this + 0x10)) {
      *(float *)((int)this + 0x10) = param_1[4];
    }
    if (param_1[2] <= *(float *)((int)this + 8) && *(float *)((int)this + 8) != param_1[2]) {
      *(float *)((int)this + 8) = param_1[2];
    }
    if (*(float *)((int)this + 0x14) <= param_1[5] && param_1[5] != *(float *)((int)this + 0x14)) {
      *(float *)((int)this + 0x14) = param_1[5];
    }
  }
  else {
    *(float *)this = *param_1;
    *(float *)((int)this + 4) = param_1[1];
    *(float *)((int)this + 8) = param_1[2];
    *(float *)((int)this + 0xc) = param_1[3];
    *(float *)((int)this + 0x10) = param_1[4];
    *(float *)((int)this + 0x14) = param_1[5];
  }
  return;
}


void __thiscall FUN_0043f230(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 400) = param_1;
  return;
}


float10 __fastcall FUN_0043f250(void *param_1)

{
  float10 fVar1;
  undefined4 local_28 [3];
  undefined1 local_1c [24];
  
  FUN_0043eef0(param_1,local_1c);
  FUN_0043f290(local_1c,local_28,0);
  fVar1 = FUN_0040ae50();
  return fVar1 / (float10)2.0;
}


undefined4 * __thiscall FUN_0043f290(void *this,undefined4 *param_1,uint param_2)

{
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  if ((param_2 & 1) == 0) {
    local_18 = *(undefined4 *)this;
  }
  else {
    local_18 = *(undefined4 *)((int)this + 0xc);
  }
  if ((param_2 & 2) == 0) {
    local_1c = *(undefined4 *)((int)this + 4);
  }
  else {
    local_1c = *(undefined4 *)((int)this + 0x10);
  }
  if ((param_2 & 4) == 0) {
    local_20 = *(undefined4 *)((int)this + 8);
  }
  else {
    local_20 = *(undefined4 *)((int)this + 0x14);
  }
  *param_1 = local_18;
  param_1[1] = local_1c;
  param_1[2] = local_20;
  return param_1;
}


float10 __fastcall FUN_0043f3a0(int param_1)

{
  float10 fVar1;
  
  if (*(int *)(param_1 + 0x3ec) == 0) {
    fVar1 = (float10)0;
  }
  else {
    fVar1 = FUN_0043eed0(param_1);
    fVar1 = fVar1 * (float10)0.3 * (float10)0.5 * (float10)*(float *)(param_1 + 0x454);
  }
  return fVar1;
}


float10 __fastcall FUN_0043f3f0(int param_1)

{
  float10 fVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2 <= local_c) {
      return (float10)1;
    }
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4) + 0xdc8) & 0x80000000) != 0)
    break;
    local_c = local_c + 1;
  }
  fVar1 = FUN_0043eed0(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4));
  return fVar1;
}


float10 __fastcall FUN_0043f4d0(int param_1)

{
  float10 fVar1;
  int local_c;
  
  local_c = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2 <= local_c) {
      return (float10)1;
    }
    if ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + local_c * 4) + 0xdc8) & 0x80000000) != 0)
    break;
    local_c = local_c + 1;
  }
  fVar1 = FUN_0043f250(*(void **)(*(int *)(param_1 + 0x340) + local_c * 4));
  return fVar1;
}


void __thiscall FUN_0043f6b0(void *this,char param_1,void *param_2)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  void *pvVar4;
  void *this_00;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float10 fVar7;
  uint uVar8;
  ushort *puVar9;
  void *pvVar10;
  float local_100 [3];
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8 [3];
  float local_dc [3];
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4 [3];
  float local_b8 [3];
  ushort local_ac;
  short local_aa;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  float local_9c;
  float local_74;
  float local_70;
  undefined4 local_6c;
  undefined4 local_68;
  float local_64;
  float local_60 [3];
  float local_54 [3];
  ushort local_48;
  short local_46;
  float local_44;
  float local_40;
  float local_3c;
  float local_38;
  undefined4 local_34 [9];
  float local_10;
  float local_c;
  char local_5;
  
  local_5 = (*(uint *)((int)this + 0xdc8) & 2) != 0;
  FUN_00435a10(this,1,param_1 == '\0');
  if (param_1 != '\0') {
    FUN_0043a5e0(this,0,1,'\0','\0');
    if ((param_2 != (void *)0x0) && ((*(uint *)((int)this + 0xdc8) & 0x400) != 0)) {
      SP::nRouter::FindBestPositionAroundObstacle(param_2,0xca9bb36f,(int)this);
    }
    FUN_00435a10(this,0x25,'\x01');
    if (local_5 == '\0') {
      return;
    }
    iVar2 = FUN_00401050();
    iVar2 = anonymous_namespace_::GetCubemapNeighbors(iVar2);
    if (iVar2 != 0) {
      iVar2 = FUN_00401050();
      EA::Allocator::FixedAllocatorBase::Malloc(iVar2);
    }
    cVar1 = FUN_0044c030((int)this);
    if (cVar1 == '\0') {
      return;
    }
    EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(this,local_60,0,'\0','\0');
    pfVar3 = FUN_0041db10(local_dc,local_54,local_60);
    local_d0 = *pfVar3;
    local_cc = pfVar3[1];
    local_c8 = pfVar3[2];
    fVar7 = FUN_0040ae50();
    local_10 = (float)fVar7;
    local_c = local_10;
    FUN_00434040(&local_48);
    puVar5 = (undefined4 *)((int)this + 0x60);
    puVar6 = local_34;
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar5;
      puVar5 = puVar5 + 1;
      puVar6 = puVar6 + 1;
    }
    local_48 = local_48 | 2;
    local_46 = local_46 + 1;
    pfVar3 = FUN_00409b90(local_60,local_e8);
    local_44 = *pfVar3;
    local_40 = pfVar3[1];
    local_3c = pfVar3[2];
    local_48 = local_48 | 4;
    local_38 = local_c;
    local_46 = local_46 + 2;
    puVar9 = &local_48;
    iVar2 = 1;
    uVar8 = 0xabf6fbdd;
    pvVar4 = (void *)FUN_00401050();
    FUN_0045ac20(pvVar4,uVar8,iVar2,puVar9,(uint)this);
    return;
  }
  FUN_0043a5e0(this,1,1,'\0','\x01');
  if ((param_2 != (void *)0x0) && ((*(uint *)((int)this + 0xdc8) & 0x400) != 0)) {
    SP::nRouter::FindBestPositionAroundObstacle(param_2,0xf691ee89,(int)this);
  }
  cVar1 = FUN_0044c030((int)this);
  if (cVar1 == '\0') {
    return;
  }
  if (local_5 != '\0') {
    iVar2 = FUN_00401050();
    iVar2 = anonymous_namespace_::GetCubemapNeighbors(iVar2);
    if (iVar2 != 0) goto LAB_0043fa76;
  }
  iVar2 = FUN_00401050();
  iVar2 = anonymous_namespace_::GetCubemapNeighbors(iVar2);
  if (iVar2 != 0) {
    iVar2 = FUN_00401050();
    EA::Allocator::FixedAllocatorBase::Malloc(iVar2);
  }
  iVar2 = 1;
  uVar8 = 0x406ed5d0;
  pvVar4 = this;
  pvVar10 = this;
  this_00 = (void *)FUN_00401050();
  eastl::intrusive_list_base::size(this_00,uVar8,iVar2,(int)pvVar4,(uint)pvVar10);
LAB_0043fa76:
  EA_MALLOC_ALIGNEDHelper::EA_MALLOC_ALIGNEDHelper(this,local_c4,0,'\0','\0');
  pfVar3 = FUN_0041db10(local_100,local_b8,local_c4);
  local_f4 = *pfVar3;
  local_f0 = pfVar3[1];
  local_ec = pfVar3[2];
  fVar7 = FUN_0040ae50();
  local_74 = (float)fVar7;
  local_64 = local_74;
  FUN_00434040(&local_ac);
  FUN_00409b90(local_c4,&local_70);
  if ((*(uint *)((int)this + 0xdcc) & 0x400) != 0) {
    FUN_0041ddb0(&local_70,(float *)((int)this + 0x144));
  }
  local_a8 = local_70;
  local_a4 = local_6c;
  local_a0 = local_68;
  local_ac = local_ac | 4;
  local_9c = local_64;
  local_aa = local_aa + 2;
  puVar9 = &local_ac;
  pvVar4 = (void *)FUN_00401050();
  rw::math::fpu::operator_float_0(pvVar4,this,puVar9);
  return;
}


bool __thiscall FUN_0043fc20(void *this,float *param_1)

{
  void *pvVar1;
  uint uVar2;
  bool bVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float *pfVar7;
  float *local_b0;
  float local_44 [9];
  int local_20;
  float local_1c;
  float local_18;
  float local_14;
  undefined1 local_f;
  char local_e;
  char local_d;
  void *local_c;
  undefined1 local_5;
  
  local_c = *(void **)((int)this + 0x28);
  if (local_c != (void *)0x0) {
    *(int *)((int)local_c + 8) = *(int *)((int)local_c + 8) + 1;
  }
  local_e = '\0';
  local_5 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization((int)local_c);
  eastl::find_EA::AutoRefCount_SP::cSPCommEvent_SP::cSPCommEvent(local_c,0);
  pvVar1 = local_c;
  local_d = (*(uint *)((int)this + 0xdcc) & 0x80000) != 0;
  if ((*(uint *)((int)this + 0xdc8) & 0x80) == 0) {
    if (param_1 == (float *)0x0) {
      local_b0 = (float *)((int)this + 0x48);
    }
    else {
      local_b0 = param_1;
    }
    local_1c = *local_b0;
    local_18 = local_b0[1];
    local_14 = local_b0[2];
    pfVar7 = local_44;
    fVar4 = eastl::vector_SP::cSPCommEvent::tDynamicResponse_eastl::sp_vector_allocator_::operator((int)local_c);
    fVar6 = (float)fVar4;
    fVar4 = FUN_004adb00((int)pvVar1);
    fVar5 = (float)fVar4;
    fVar4 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin((int)pvVar1);
    local_20 = eastl::generic_iterator_EA::AutoRefCount_SP::cEgg_void_::operator(&local_1c,(float)fVar4,fVar5,fVar6,pfVar7);
    local_f = local_20 != 3;
    if (((bool)local_f) && (local_d == '\0')) {
      local_e = '\x01';
    }
    if ((*(int *)((int)this + 0x33c) == 0) && (uVar2 = eastl::vector_eastl::basic_string_wchar_t_eastl::allocator_eastl::sp_vector_allocator_::_vector_eastl::basic_string_wchar_t_eastl::allocator_eastl::sp_vector_allocator((int)this), (uVar2 & 0xff) == 0)
       ) {
      local_e = '\x01';
    }
    if ((*(uint *)((int)this + 0xdc8) & 0x100000) != 0) {
      local_e = '\0';
    }
    if ((*(uint *)((int)this + 0xdcc) & 0x400) != 0) {
      local_e = '\x01';
    }
    if ((*(int *)((int)this + 0x33c) != 0) &&
       ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 2) != 0)) {
      local_e = '\x01';
    }
  }
  eastl::find_EA::AutoRefCount_SP::cSPCommEvent_SP::cSPCommEvent(local_c,local_5);
  bVar3 = local_e != '\0';
  if (local_c != (void *)0x0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)((int)local_c + 4));
  }
  return (bool)('\x01' - bVar3);
}


void FUN_0043ffa0(void)

{
  char cVar1;
  float afStack_6c [8];
  undefined4 uStack_4c;
  int local_48;
  int local_44;
  int local_40;
  undefined1 *local_3c;
  
  local_3c = (undefined1 *)afStack_6c;
  FUN_0041cb40(afStack_6c,(undefined4 *)&stack0x00000004);
  FUN_004404f0(local_48);
  if (*(int *)(local_48 + 0x28) != 0) {
    uStack_4c = 0x43ffd7;
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)(local_48 + 0x28));
    if ((cVar1 != '\0') && (local_40 = *(int *)(local_48 + 0x3e0), local_40 != 0)) {
      local_44 = *(int *)(local_48 + 0x3e0);
      EA::AutoRefCount_SP::cCombatant_::operator_SP::cCombatant(afStack_6c,(float *)&stack0x00000004,'\0');
      FUN_004404f0(local_44);
    }
  }
  return;
}


void __thiscall FUN_00440020(void *this,undefined4 param_1,char param_2)

{
  char cVar1;
  
  FUN_00440420(this,param_1,param_2);
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_00440420(*(void **)((int)this + 0x3e0),param_1,param_2);
    }
  }
  return;
}


void __thiscall FUN_00440090(void *this,float param_1,char param_2)

{
  char cVar1;
  
  FUN_00440520(this,param_1,param_2,'\0');
  if (*(int *)((int)this + 0x28) != 0) {
    cVar1 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)this + 0x28));
    if ((cVar1 != '\0') && (*(int *)((int)this + 0x3e0) != 0)) {
      FUN_00440520(*(void **)((int)this + 0x3e0),param_1,param_2,'\0');
    }
  }
  return;
}


void __thiscall FUN_00440110(void *this,float param_1)

{
  char cVar1;
  
  if (*(float *)((int)this + 0x218) <= param_1) {
    if (*(float *)((int)this + 0x21c) <= param_1 && param_1 != *(float *)((int)this + 0x21c)) {
      param_1 = *(float *)((int)this + 0x21c);
    }
  }
  else {
    param_1 = *(float *)((int)this + 0x218);
  }
  if (param_1 != *(float *)((int)this + 0x1d4)) {
    *(float *)((int)this + 0x1d4) = param_1;
    if ((*(uint *)((int)this + 0xdc8) & 0x400) != 0) {
      FUN_00435a10(this,9,'\x01');
    }
    if (((*(int *)((int)this + 0x33c) != 0) &&
        ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 0x800) != 0)) &&
       ((*(uint *)(*(int *)((int)this + 0x33c) + 0xdc8) & 0x400) != 0)) {
      FUN_00435a10(*(void **)((int)this + 0x33c),9,'\x01');
    }
    if (*(int *)((int)this + 0x3ec) != 0) {
      (**(code **)(**(int **)((int)this + 0x3ec) + 0x20))(*(undefined4 *)((int)this + 0x1d4));
    }
    cVar1 = FUN_0043ebc0(this);
    if (cVar1 != '\0') {
      EA::COM::IRefCount::_scalar_deleting_destructor(this);
    }
    if (((*(int *)((int)this + 0x33c) != 0) && (*(int *)(*(int *)((int)this + 0x33c) + 0x3ec) != 0))
       && (cVar1 = FUN_0043ecb0(*(void **)((int)this + 0x33c)), cVar1 != '\0')) {
      EA::COM::IRefCount::_scalar_deleting_destructor(*(void **)((int)this + 0x33c));
    }
  }
  return;
}


void __thiscall FUN_00440390(void *this,float param_1)

{
  if (param_1 <= 0.0) {
    param_1 = 0.0;
  }
  if (1.0 <= param_1) {
    param_1 = 1.0;
  }
  if (param_1 != *(float *)((int)this + 0x1d0)) {
    *(float *)((int)this + 0x1d0) = param_1;
    FUN_00435a10(this,9,'\x01');
  }
  return;
}


void __thiscall FUN_00440420(void *this,undefined4 param_1,char param_2)

{
  float fVar1;
  
  fVar1 = *(float *)((int)this + 0x1dc);
  *(undefined4 *)((int)this + 0x1dc) = param_1;
  if (*(float *)((int)this + 0x1dc) < *(float *)((int)this + 0x1e4) ||
      *(float *)((int)this + 0x1dc) == *(float *)((int)this + 0x1e4)) {
    if (*(float *)((int)this + 0x1dc) <= *(float *)((int)this + 0x1e0) &&
        *(float *)((int)this + 0x1e0) != *(float *)((int)this + 0x1dc)) {
      *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)((int)this + 0x1e0);
    }
  }
  else {
    *(undefined4 *)((int)this + 0x1dc) = *(undefined4 *)((int)this + 0x1e4);
  }
  if ((param_2 != '\0') && (*(int *)((int)this + 0x3ec) != 0)) {
    FUN_00440110(this,(*(float *)((int)this + 0x1dc) / fVar1) * *(float *)((int)this + 0x1d4));
  }
  return;
}


void __fastcall FUN_004404f0(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cCity::tCultureTargetInfo_SP::cCity::tCultureTargetInfo((float *)&stack0x00000004);
  puVar2 = (undefined4 *)(param_1 + 0xf0);
  for (iVar1 = 9; register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4), iVar1 != 0;
      iVar1 = iVar1 + -1) {
    *puVar2 = *(undefined4 *)register0x00000010;
    puVar2 = puVar2 + 1;
  }
  return;
}


void __thiscall FUN_00440520(void *this,float param_1,char param_2,char param_3)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  uint uVar4;
  float local_3c [3];
  float local_30 [3];
  float local_24;
  float local_20;
  float local_1c;
  int local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  
  if ((*(float *)((int)this + 0x1d8) != param_1) || (param_3 != '\0')) {
    local_8 = *(float *)((int)this + 0x1d8);
    if (param_1 <= *(float *)((int)this + 0x1e0)) {
      param_1 = *(float *)((int)this + 0x1e0);
    }
    if (*(float *)((int)this + 0x1e4) <= param_1) {
      param_1 = *(float *)((int)this + 0x1e4);
    }
    *(float *)((int)this + 0x1d8) = param_1;
    if (*(int *)((int)this + 0x10) != 0) {
      if (((*(uint *)((int)this + 0xdc8) & 0x80) == 0) || (*(int *)((int)this + 0x168) == 0)) {
        iVar1 = *(int *)((int)this + 0x10);
        *(float *)(iVar1 + 0x18) = param_1;
        *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      }
      else {
        (**(code **)(**(int **)((int)this + 0x18) + 0x80))
                  (*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x168),&local_c,
                   &local_10,0);
        local_14 = (param_1 - *(float *)((int)this + 0x1e0)) /
                   (*(float *)((int)this + 0x1e4) - *(float *)((int)this + 0x1e0));
        (**(code **)(**(int **)((int)this + 0x18) + 0x74))
                  (*(undefined4 *)((int)this + 0x10),*(undefined4 *)((int)this + 0x168),
                   (local_10 - local_c) * local_14 + local_c,0);
        if (((*(char *)((int)this + 0x2c) != '\0') &&
            ((**(code **)(**(int **)((int)this + 0x18) + 0x10c))
                       (*(undefined4 *)((int)this + 0x10),0), *(int *)((int)this + 0xc) != 0)) &&
           (cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))(0xf9efc0), cVar2 != '\0')) {
          (**(code **)(**(int **)((int)this + 0x18) + 0x110))(*(undefined4 *)((int)this + 0x10),0);
        }
      }
    }
    if (param_2 != '\0') {
      if ((*(uint *)((int)this + 0xdc8) & 0x80000000) != 0) {
        FUN_00440110(this,(*(float *)((int)this + 0x1d8) / local_8) * *(float *)((int)this + 0x1d4))
        ;
      }
      if (*(int *)((int)this + 0x3f0) != 0) {
        iVar1 = *(int *)((int)this + 0x3f0);
        *(float *)(iVar1 + 0x18) = param_1;
        *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
      }
    }
    if (*(int *)((int)this + 0x3f0) != 0) {
      pfVar3 = FUN_0043e080(this,local_30);
      pfVar3 = FUN_0041dc10(local_3c,(float *)((int)this + 0x48),pfVar3);
      local_24 = *pfVar3;
      local_20 = pfVar3[1];
      local_1c = pfVar3[2];
      iVar1 = *(int *)((int)this + 0x3f0);
      *(float *)(iVar1 + 0xc) = local_24;
      *(float *)(iVar1 + 0x10) = local_20;
      *(float *)(iVar1 + 0x14) = local_1c;
      *(ushort *)(iVar1 + 8) = *(ushort *)(iVar1 + 8) | 4;
      *(short *)(iVar1 + 10) = *(short *)(iVar1 + 10) + 1;
    }
    for (local_18 = 0; local_18 < 3; local_18 = local_18 + 1) {
      if (*(int *)((int)this + local_18 * 4 + 0x154) != 0) {
        SP::cCastingManager::UpdateTribes(*(int *)((int)this + local_18 * 4 + 0x154));
        (**(code **)(**(int **)((int)this + local_18 * 4 + 0x154) + 0x14))();
        uVar4 = SP::cCastingManager::HandleMessage(*(uint *)((int)this + local_18 * 4 + 0x154));
        if ((uVar4 & 0xff) != 0) {
          SP::cCastingManager::UpdateTribes(*(uint *)((int)this + local_18 * 4 + 0x154));
        }
      }
    }
    if (*(int *)((int)this + 0x160) != 0) {
      (**(code **)(**(int **)((int)this + 0x160) + 0x14))();
    }
    *(undefined1 *)((int)this + 0x1a8) = 1;
    FUN_00435a10(this,9,'\x01');
  }
  return;
}


undefined4 * __thiscall FUN_00440b90(void *this,undefined4 *param_1)

{
  *param_1 = *(undefined4 *)((int)this + 0x5f8);
  param_1[1] = *(undefined4 *)((int)this + 0x5fc);
  param_1[2] = *(undefined4 *)((int)this + 0x600);
  return param_1;
}


void __thiscall FUN_00440bc0(void *this,undefined4 *param_1)

{
  int iVar1;
  
  if (*(int *)((int)this + 0x10) != 0) {
    iVar1 = *(int *)((int)this + 0x10);
    *(undefined4 *)(iVar1 + 0x4c) = *param_1;
    *(undefined4 *)(iVar1 + 0x50) = param_1[1];
    *(undefined4 *)(iVar1 + 0x54) = param_1[2];
  }
  return;
}


void __thiscall FUN_00440c00(void *this,undefined4 param_1)

{
  if (*(int *)((int)this + 0x10) != 0) {
    *(undefined4 *)(*(int *)((int)this + 0x10) + 0x58) = param_1;
  }
  return;
}


void __thiscall FUN_00440c40(void *this,int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint local_94;
  int local_1c;
  uint local_18;
  uint local_14;
  undefined4 local_10;
  
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  SP::cSPCommParser::GetConditions_cCivilization_cCity_cCity(*(int *)((int)this + 0x10),*(int **)((int)this + 0x18),(int *)&local_18,param_2);
  iVar2 = local_14 - local_18;
  for (local_1c = 0; local_1c < iVar2 >> 2; local_1c = local_1c + 1) {
    piVar1 = SP::DrawBehaviorInfo((void *)((int)this + 0x4c8),(int *)(local_18 + local_1c * 4));
    *piVar1 = *param_1;
    piVar1[1] = param_1[1];
    piVar1[2] = param_1[2];
    piVar1[3] = param_1[3];
    piVar1[4] = param_1[4];
    piVar1[5] = param_1[5];
    piVar1[6] = param_1[6];
    FUN_00440e60(this,*(int *)(local_18 + local_1c * 4));
  }
  for (local_94 = local_18; local_94 < local_14; local_94 = local_94 + 4) {
  }
  FUN_00425990((int *)&local_18);
  return;
}


int __thiscall FUN_00440d80(void *this,undefined4 *param_1)

{
  uint3 uVar1;
  int iVar2;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  
  SP::cInteractionAgent::SetDebugDisplayStatus((void *)((int)this + 0x4c8),&local_10,(int *)&stack0x00000008);
  if (local_10 == local_c) {
    local_8 = *(undefined4 **)((int)this + 0x4cc);
  }
  else {
    local_8 = local_10;
  }
  uVar1 = (uint3)((uint)*(undefined4 **)((int)this + 0x4cc) >> 8);
  if (local_8 == *(undefined4 **)((int)this + 0x4cc)) {
    iVar2 = (uint)uVar1 << 8;
  }
  else {
    if (param_1 != (undefined4 *)0x0) {
      for (iVar2 = 7; local_8 = local_8 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
        *param_1 = *local_8;
        param_1 = param_1 + 1;
      }
    }
    iVar2 = CONCAT31(uVar1,1);
  }
  return iVar2;
}


void __thiscall FUN_00440e00(void *this,int param_1)

{
  int *piVar1;
  int *local_8;
  
  piVar1 = *(int **)(param_1 + 0x4cc);
  for (local_8 = *(int **)(param_1 + 0x4c8); local_8 != piVar1; local_8 = local_8 + 8) {
    FUN_00440c40(this,local_8 + 1,*local_8);
  }
  return;
}


void __thiscall FUN_00440e60(void *this,int param_1)

{
  undefined4 in_stack_ffffff74;
  undefined4 in_stack_ffffff78;
  undefined4 in_stack_ffffff7c;
  undefined4 in_stack_ffffff80;
  undefined4 in_stack_ffffff84;
  undefined4 in_stack_ffffff88;
  undefined4 in_stack_ffffff8c;
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *local_64;
  int local_24;
  int local_20;
  undefined4 *local_10;
  undefined4 *local_c;
  int local_8;
  
  if ((DAT_015d2170 & 1) == 0) {
    DAT_015d2170 = DAT_015d2170 | 1;
    FUN_00440f60((undefined4 *)&DAT_015d2154);
  }
  SP::cInteractionAgent::SetDebugDisplayStatus((void *)((int)this + 0x4c8),&local_24,&param_1);
  if (local_24 == local_20) {
    local_8 = *(int *)((int)this + 0x4cc);
  }
  else {
    local_8 = local_24;
  }
  if (local_8 == *(int *)((int)this + 0x4cc)) {
    local_64 = (undefined4 *)&DAT_015d2154;
  }
  else {
    local_64 = (undefined4 *)(local_8 + 4);
  }
  local_10 = local_64;
  local_c = local_64;
  if ((*(int *)((int)this + 0x10) != 0) && (*(int *)((int)this + 0x18) != 0)) {
    iVar2 = *(int *)((int)this + 0x10);
    piVar1 = *(int **)((int)this + 0x18);
    iVar3 = param_1;
    FUN_00440ff0(&stack0xffffff74,local_64);
    eastl::map_int_SP::cSPConversationArchetypeGroup_eastl::less_int_eastl::allocator_::operator(in_stack_ffffff74,in_stack_ffffff78,in_stack_ffffff7c,in_stack_ffffff80,
                 in_stack_ffffff84,in_stack_ffffff88,in_stack_ffffff8c,piVar1,iVar2,iVar3);
  }
  return;
}


undefined4 * __fastcall FUN_00440f60(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = DAT_015d241c;
  param_1[2] = DAT_015d2420;
  param_1[3] = DAT_015d2424;
  param_1[4] = DAT_015d241c;
  param_1[5] = DAT_015d2420;
  param_1[6] = DAT_015d2424;
  return param_1;
}


undefined4 * __thiscall FUN_00440ff0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  return this;
}


void __fastcall FUN_00441080(void *param_1)

{
  int *piVar1;
  int *local_8;
  
  piVar1 = *(int **)((int)param_1 + 0x4cc);
  for (local_8 = *(int **)((int)param_1 + 0x4c8); local_8 != piVar1; local_8 = local_8 + 8) {
    FUN_00440e60(param_1,*local_8);
  }
  return;
}


undefined4 * __fastcall FUN_00446ff0(undefined4 *param_1)

{
  if ((*(ushort *)(param_1 + 4) & 0x30) == 0) {
    if (*(short *)((int)param_1 + 0x12) == 0) {
      param_1 = (undefined4 *)0x0;
    }
  }
  else {
    param_1 = (undefined4 *)*param_1;
  }
  return param_1;
}


void __thiscall FUN_00447030(void *this,char param_1)

{
  int local_b98;
  undefined4 *local_b94;
  int local_b90;
  undefined4 local_b8c [737];
  int local_8;
  
  local_b98 = 0x20;
  local_b94 = local_b8c;
  while (local_b98 = local_b98 + -1, -1 < local_b98) {
    FUN_00409930((undefined2 *)(local_b94 + 1));
    local_b94 = local_b94 + 0x17;
  }
  local_8 = (**(code **)(**(int **)((int)this + 0x18) + 0xe8))
                      (*(undefined4 *)((int)this + 0x10),local_b8c,0x20);
  for (local_b90 = 0; local_b90 < local_8; local_b90 = local_b90 + 1) {
    SP::ReadSTLMapT_eastl::hash_map_unsigned_int_SP::tAnimalStage_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_eastl::allocator_0_unsigned_int(*(void **)(*(int *)((int)this + 0x6cc) + local_b90 * 4),
                 local_b8c + local_b90 * 0x17,param_1);
  }
  return;
}


void __thiscall FUN_00447150(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  uint *puVar3;
  void *this_00;
  undefined4 *this_01;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint local_334;
  int local_228;
  uint local_204;
  int local_1e8;
  int local_1cc;
  int local_1b0;
  int local_194;
  int local_184;
  uint local_164;
  int local_13c;
  undefined4 local_138;
  undefined4 local_134;
  int local_130;
  undefined4 local_12c;
  undefined4 local_128;
  uint local_124;
  int local_120;
  undefined4 *local_11c;
  int local_118;
  undefined4 *local_114;
  uint local_110;
  uint local_10c;
  int local_108;
  undefined4 *local_104;
  uint local_100;
  undefined4 *local_fc;
  int local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  undefined4 *local_e8;
  int local_e4;
  undefined4 *local_e0;
  int local_dc;
  int local_d8;
  int local_d4;
  int local_d0;
  undefined4 *local_cc;
  int local_c8;
  undefined4 *local_c4;
  int local_c0;
  int local_bc;
  undefined1 local_b5;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  undefined4 *local_a4;
  int local_a0;
  undefined4 *local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  undefined4 *local_80;
  int local_7c;
  undefined4 *local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  undefined4 *local_64;
  int local_60;
  undefined4 *local_5c;
  int local_58;
  int local_54;
  int local_50;
  undefined4 *local_4c;
  uint local_48;
  undefined4 *local_44;
  int local_40;
  uint local_3c;
  uint local_38;
  
  eastl::ListBase_EA::AutoRefCount_SP::cGamePlant_eastl::allocator_::DoClear((int *)&local_3c);
  iVar2 = FUN_0043c0a0((int)this);
  *(int *)((int)this + 0x1b0) = iVar2;
  iVar2 = FUN_0043c120(this,DAT_015d25b0);
  *(int *)((int)this + 0x1b4) = iVar2;
  if (*(int *)((int)this + 0x1b4) != -1) {
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x6cc) + *(int *)((int)this + 0x1b4) * 4) + 0x1d5)
         = 1;
  }
  iVar2 = FUN_0043c120(this,DAT_015d2180);
  *(int *)((int)this + 0x1b8) = iVar2;
  if (*(int *)((int)this + 0x1b8) != -1) {
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x6cc) + *(int *)((int)this + 0x1b8) * 4) + 0x1d5)
         = 1;
  }
  iVar2 = FUN_0043c120(this,DAT_015d22a4);
  *(int *)((int)this + 0x1bc) = iVar2;
  if (*(int *)((int)this + 0x1bc) != -1) {
    *(undefined1 *)(*(int *)(*(int *)((int)this + 0x6cc) + *(int *)((int)this + 0x1bc) * 4) + 0x1d5)
         = 1;
  }
  local_40 = *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2;
  cVar1 = (**(code **)(*param_1 + 0x1c))(0x8ecb344a);
  if (cVar1 != '\0') {
    local_4c = (undefined4 *)(**(code **)(*param_1 + 0x28))(0x8ecb344a);
    if ((*(ushort *)(local_4c + 4) & 0x30) == 0) {
      if (*(short *)((int)local_4c + 0x12) == 0) {
        local_164 = 0;
      }
      else {
        local_164 = 1;
      }
    }
    else {
      local_164 = local_4c[2];
    }
    local_48 = local_164;
    if ((*(ushort *)(local_4c + 4) & 0x30) == 0) {
      local_44 = local_4c;
      if (*(short *)((int)local_4c + 0x12) == 0) {
        local_44 = (undefined4 *)0x0;
      }
    }
    else {
      local_44 = (undefined4 *)*local_4c;
    }
    SP::cInteractionAgent::PushInteraction(&local_3c,local_164);
    for (local_50 = 0; local_50 < (int)local_48; local_50 = local_50 + 1) {
      local_54 = local_44[local_50 * 3];
      *(undefined4 *)(local_3c + local_50 * 4) = 0;
      for (local_58 = 0; local_58 < local_40; local_58 = local_58 + 1) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_58 * 4) + 0x8c) == local_54) {
          *(undefined4 *)(local_3c + local_50 * 4) =
               *(undefined4 *)(*(int *)((int)this + 0x6cc) + local_58 * 4);
        }
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(0x3644a2c5);
  if ((cVar1 != '\0') &&
     (local_5c = (undefined4 *)(**(code **)(*param_1 + 0x28))(0x3644a2c5),
     *(short *)((int)local_5c + 0x12) == 0x12)) {
    if ((*(ushort *)(local_5c + 4) & 0x30) == 0) {
      if (*(short *)((int)local_5c + 0x12) == 0) {
        local_184 = 0;
      }
      else {
        local_184 = 1;
      }
    }
    else {
      local_184 = local_5c[2];
    }
    local_60 = local_184;
    if ((*(ushort *)(local_5c + 4) & 0x30) == 0) {
      local_64 = local_5c;
      if (*(short *)((int)local_5c + 0x12) == 0) {
        local_64 = (undefined4 *)0x0;
      }
    }
    else {
      local_64 = (undefined4 *)*local_5c;
    }
    for (local_68 = 0; local_68 < local_60; local_68 = local_68 + 1) {
      if ((local_68 < (int)(local_38 - local_3c) >> 2) && (*(int *)(local_3c + local_68 * 4) != 0))
      {
        puVar4 = local_64 + local_68 * 4;
        this_01 = (undefined4 *)(*(int *)(local_3c + local_68 * 4) + 0x11c);
        if (puVar4 != this_01) {
          SP::MainBehaviorWndProc(this_01,(void *)*puVar4,(undefined1 *)puVar4[1]);
        }
      }
    }
  }
  uVar5 = 0x4604b04;
  cVar1 = (**(code **)(*param_1 + 0x1c))();
  if (cVar1 != '\0') {
    local_70 = 0;
    SP::cCity::RunCitizenSimulation(*(int **)((int)this + 0xc),(int *)0x4604b04,(int)&local_70,&local_6c,uVar5);
    for (local_74 = 0; local_74 < local_70; local_74 = local_74 + 1) {
      if ((local_74 < (int)(local_38 - local_3c) >> 2) && (*(int *)(local_3c + local_74 * 4) != 0))
      {
        *(undefined1 *)(*(int *)(local_3c + local_74 * 4) + 0x1d4) =
             *(undefined1 *)(local_6c + local_74);
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(0x87fe8a14);
  if (cVar1 != '\0') {
    local_80 = (undefined4 *)(**(code **)(*param_1 + 0x28))(0x87fe8a14);
    if ((*(ushort *)(local_80 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_80 + 0x12) == 0) {
        local_194 = 0;
      }
      else {
        local_194 = 1;
      }
    }
    else {
      local_194 = local_80[2];
    }
    local_7c = local_194;
    if ((*(ushort *)(local_80 + 4) & 0x30) == 0) {
      local_78 = local_80;
      if (*(short *)((int)local_80 + 0x12) == 0) {
        local_78 = (undefined4 *)0x0;
      }
    }
    else {
      local_78 = (undefined4 *)*local_80;
    }
    for (local_84 = 0; local_84 < local_194; local_84 = local_84 + 1) {
      local_94 = local_78[local_84 * 3 + 2];
      local_8c = local_78[local_84 * 3];
      local_90 = 0;
      local_88 = 0;
      for (local_98 = 0; local_98 < local_40; local_98 = local_98 + 1) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_98 * 4) + 0x8c) == local_94) {
          local_90 = *(int *)(*(int *)((int)this + 0x6cc) + local_98 * 4);
        }
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_98 * 4) + 0x8c) == local_8c) {
          local_88 = *(int *)(*(int *)((int)this + 0x6cc) + local_98 * 4);
        }
      }
      if ((local_88 != 0) && (local_90 != 0)) {
        *(int *)(local_90 + 0xb4) = local_88;
        *(int *)(local_88 + 0xb4) = local_90;
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(0x45101f3e);
  if (cVar1 != '\0') {
    local_a4 = (undefined4 *)(**(code **)(*param_1 + 0x28))(0x45101f3e);
    if ((*(ushort *)(local_a4 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_a4 + 0x12) == 0) {
        local_1b0 = 0;
      }
      else {
        local_1b0 = 1;
      }
    }
    else {
      local_1b0 = local_a4[2];
    }
    local_a0 = local_1b0;
    if ((*(ushort *)(local_a4 + 4) & 0x30) == 0) {
      local_9c = local_a4;
      if (*(short *)((int)local_a4 + 0x12) == 0) {
        local_9c = (undefined4 *)0x0;
      }
    }
    else {
      local_9c = (undefined4 *)*local_a4;
    }
    for (local_a8 = 0; local_a8 < local_1b0; local_a8 = local_a8 + 1) {
      local_bc = local_9c[local_a8 * 3 + 2];
      local_b0 = local_9c[local_a8 * 3];
      local_b4 = 0;
      local_ac = 0;
      local_b5 = local_b0 == 0x2ca33bdb;
      for (local_c0 = 0; local_c0 < local_40; local_c0 = local_c0 + 1) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_c0 * 4) + 0x8c) == local_bc) {
          local_b4 = *(int *)(*(int *)((int)this + 0x6cc) + local_c0 * 4);
        }
        if ((!(bool)local_b5) &&
           (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_c0 * 4) + 0x8c) == local_b0)) {
          local_ac = *(int *)(*(int *)((int)this + 0x6cc) + local_c0 * 4);
        }
      }
      if ((local_ac == 0) || (local_b4 == 0)) {
        if (((bool)local_b5) && (local_b4 != 0)) {
          if (*(int *)(local_b4 + 0xb4) != 0) {
            *(undefined4 *)(*(int *)(local_b4 + 0xb4) + 0xb4) = 0;
          }
          *(undefined4 *)(local_b4 + 0xb4) = 0;
        }
      }
      else {
        *(int *)(local_b4 + 0xb4) = local_ac;
        *(int *)(local_ac + 0xb4) = local_b4;
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(0x3b58c554);
  if (cVar1 != '\0') {
    local_cc = (undefined4 *)(**(code **)(*param_1 + 0x28))(0x3b58c554);
    if ((*(ushort *)(local_cc + 4) & 0x30) == 0) {
      if (*(short *)((int)local_cc + 0x12) == 0) {
        local_1cc = 0;
      }
      else {
        local_1cc = 1;
      }
    }
    else {
      local_1cc = local_cc[2];
    }
    local_c8 = local_1cc;
    if ((*(ushort *)(local_cc + 4) & 0x30) == 0) {
      local_c4 = local_cc;
      if (*(short *)((int)local_cc + 0x12) == 0) {
        local_c4 = (undefined4 *)0x0;
      }
    }
    else {
      local_c4 = (undefined4 *)*local_cc;
    }
    for (local_d0 = 0; local_d0 < local_1cc; local_d0 = local_d0 + 1) {
      local_d8 = local_c4[local_d0 * 3];
      local_d4 = local_c4[local_d0 * 3 + 2];
      for (local_dc = 0; local_dc < local_40; local_dc = local_dc + 1) {
        if ((*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_dc * 4) + 0x8c) == local_d4) &&
           (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_dc * 4) + 0xac) = local_d8,
           local_d8 == -0x6191a9e4)) {
          *(undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + local_dc * 4) + 0xb0) =
               local_c4[local_d0 * 3 + 1];
        }
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(0x23fc767e);
  if (cVar1 != '\0') {
    local_e8 = (undefined4 *)(**(code **)(*param_1 + 0x28))(0x23fc767e);
    if ((*(ushort *)(local_e8 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_e8 + 0x12) == 0) {
        local_1e8 = 0;
      }
      else {
        local_1e8 = 1;
      }
    }
    else {
      local_1e8 = local_e8[2];
    }
    local_e4 = local_1e8;
    if ((*(ushort *)(local_e8 + 4) & 0x30) == 0) {
      local_e0 = local_e8;
      if (*(short *)((int)local_e8 + 0x12) == 0) {
        local_e0 = (undefined4 *)0x0;
      }
    }
    else {
      local_e0 = (undefined4 *)*local_e8;
    }
    for (local_ec = 0; local_ec < local_1e8; local_ec = local_ec + 1) {
      local_f4 = local_e0[local_ec * 3];
      local_f0 = local_e0[local_ec * 3 + 2];
      for (local_f8 = 0; local_f8 < local_40; local_f8 = local_f8 + 1) {
        if ((*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_f8 * 4) + 0x8c) == local_f0) &&
           (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_f8 * 4) + 0xac) = local_f4,
           local_f4 == -0x6191a9e4)) {
          *(undefined4 *)(*(int *)(*(int *)((int)this + 0x6cc) + local_f8 * 4) + 0xb0) =
               local_e0[local_ec * 3 + 1];
        }
      }
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(0xb75fd502);
  if (cVar1 != '\0') {
    local_104 = (undefined4 *)(**(code **)(*param_1 + 0x28))(0xb75fd502);
    if ((*(ushort *)(local_104 + 4) & 0x30) == 0) {
      if (*(short *)((int)local_104 + 0x12) == 0) {
        local_204 = 0;
      }
      else {
        local_204 = 1;
      }
    }
    else {
      local_204 = local_104[2];
    }
    local_100 = local_204;
    if ((*(ushort *)(local_104 + 4) & 0x30) == 0) {
      local_fc = local_104;
      if (*(short *)((int)local_104 + 0x12) == 0) {
        local_fc = (undefined4 *)0x0;
      }
    }
    else {
      local_fc = (undefined4 *)*local_104;
    }
    FUN_00454640((void *)((int)this + 0x630),local_204);
    for (local_108 = 0; local_108 < (int)local_100; local_108 = local_108 + 1) {
      local_110 = local_fc[local_108 * 3];
      local_10c = local_fc[local_108 * 3 + 2];
      puVar3 = FUN_00454750((void *)((int)this + 0x630),&local_10c);
      *puVar3 = local_110;
    }
  }
  cVar1 = (**(code **)(*param_1 + 0x1c))(0x41f72519);
  if (cVar1 != '\0') {
    local_11c = (undefined4 *)(**(code **)(*param_1 + 0x28))(0x41f72519);
    if ((*(ushort *)(local_11c + 4) & 0x30) == 0) {
      if (*(short *)((int)local_11c + 0x12) == 0) {
        local_228 = 0;
      }
      else {
        local_228 = 1;
      }
    }
    else {
      local_228 = local_11c[2];
    }
    local_118 = local_228;
    if ((*(ushort *)(local_11c + 4) & 0x30) == 0) {
      local_114 = local_11c;
      if (*(short *)((int)local_11c + 0x12) == 0) {
        local_114 = (undefined4 *)0x0;
      }
    }
    else {
      local_114 = (undefined4 *)*local_11c;
    }
    for (local_120 = 0; local_120 < local_118; local_120 = local_120 + 1) {
      local_124 = local_114[local_120 * 3 + 2];
      local_130 = local_114[local_120 * 3 + 1];
      local_138 = local_114[local_120 * 3];
      local_12c = 0;
      for (local_13c = 0; local_13c < local_40; local_13c = local_13c + 1) {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x6cc) + local_13c * 4) + 0x8c) == local_130) {
          local_12c = *(undefined4 *)(*(int *)((int)this + 0x6cc) + local_13c * 4);
        }
      }
      local_134 = local_12c;
      puVar4 = &local_138;
      local_128 = local_138;
      this_00 = (void *)SP::DrawBehaviorInfo((void *)((int)this + 0x614),&local_124);
      SP::_anonymous_namespace_::cPauseGateCheat::Execute(this_00,puVar4);
    }
  }
  for (local_334 = local_3c; local_334 < local_38; local_334 = local_334 + 4) {
  }
  SP::cDisplayStrategy::DrawCenteredText((int *)&local_3c);
  return;
}


float10 __fastcall FUN_00448380(int param_1)

{
  float10 fVar1;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_8;
  
  if (*(int *)(param_1 + 0x33c) == 0) {
    local_24 = 0.6;
  }
  else {
    local_24 = 1.0;
  }
  if (*(int *)(param_1 + 0x28) == 0) {
    local_28 = 1.0;
  }
  else {
    fVar1 = eastl::vector_EA::AutoRefCount_SP::cSPCommEvent_eastl::sp_vector_allocator_::begin(*(int *)(param_1 + 0x28));
    local_28 = (float)fVar1;
  }
  if ((*(uint *)(param_1 + 0xdcc) & 4) == 0) {
    local_8 = local_24 * 0.04 * local_28;
  }
  else {
    local_8 = local_24 * 0.04 * local_28 * 2.0;
  }
  return (float10)local_8;
}


undefined1 __thiscall FUN_00448480(void *this,int param_1,char param_2)

{
  undefined4 uVar1;
  undefined1 local_5;
  
  local_5 = 0;
  if ((-1 < param_1) && (param_1 < *(int *)((int)this + 0x6d0) - *(int *)((int)this + 0x6cc) >> 2))
  {
    uVar1 = SP::cCastingManager::UpdateMarkers(*(void **)(*(int *)((int)this + 0x6cc) + param_1 * 4),param_2);
    local_5 = (undefined1)uVar1;
  }
  return local_5;
}


undefined4 __fastcall FUN_004484f0(void *param_1)

{
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  undefined1 local_28;
  undefined4 local_10;
  undefined1 local_5;
  
  local_5 = '\x01';
  piVar4 = (int *)0x0;
  if ((*(uint *)((int)param_1 + 0xdc8) & 0x800) == 0) {
    local_10 = (int *)0x0;
    piVar4 = (int *)((int)param_1 + 0x6cc);
    iVar1 = *(int *)((int)param_1 + 0x6d0);
    iVar2 = *piVar4;
    while ((int)local_10 < iVar1 - iVar2 >> 2) {
      cVar3 = FUN_00448480(param_1,(int)local_10,'\x01');
      if ((local_5 == '\0') || (cVar3 == '\0')) {
        local_28 = '\0';
      }
      else {
        local_28 = '\x01';
      }
      local_5 = local_28;
      piVar4 = (int *)((int)local_10 + 1);
      local_10 = piVar4;
    }
  }
  return CONCAT31((int3)((uint)piVar4 >> 8),local_5);
}


void __fastcall FUN_004485d0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_10;
  
  if ((*(uint *)(param_1 + 0xdc8) & 0x800) == 0) {
    local_10 = 0;
    iVar1 = *(int *)(param_1 + 0x6d0);
    iVar2 = *(int *)(param_1 + 0x6cc);
    for (; local_10 < iVar1 - iVar2 >> 2; local_10 = local_10 + 1) {
      SP::cCastingManager::UpdateAnimalStages(*(int **)(*(int *)(param_1 + 0x6cc) + local_10 * 4));
    }
  }
  return;
}


void __thiscall FUN_00448690(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uint *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 local_50;
  
  if (*(char *)((int)this + 0x438) == '\0') {
    FUN_00448a80((int)this);
    iVar4 = (**(code **)(**(int **)((int)this + 0x18) + 0xc))
                      (*(undefined4 *)((int)this + 0x1c),*(undefined4 *)((int)this + 0x20),6);
    piVar6 = (int *)((int)this + 0x14);
    if (iVar4 != *piVar6) {
      puVar2 = (undefined4 *)*piVar6;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + 1;
      }
      *piVar6 = iVar4;
      if (puVar2 != (undefined4 *)0x0) {
        FUN_0040f360(puVar2);
      }
    }
    if (*(int *)((int)this + 0x14) != 0) {
      iVar4 = *(int *)((int)this + 0x14);
      *(undefined4 *)(iVar4 + 0x4c) = param_1;
      *(undefined4 *)(iVar4 + 0x50) = param_2;
      *(undefined4 *)(iVar4 + 0x54) = param_3;
      piVar6 = (int *)SP::cBuildingCityHall::Write();
      iVar4 = *(int *)((int)this + 0x14);
      uVar5 = (**(code **)(*piVar6 + 0x28))(0x23008d4,0);
      if (uVar5 < 0x40) {
        puVar1 = (uint *)(iVar4 + 0x44 + (uVar5 >> 5) * 4);
        *puVar1 = 1 << (sbyte)((ulonglong)uVar5 % 0x20) | *puVar1;
      }
      if (this == (void *)0x0) {
        local_50 = (undefined4 *)0x0;
      }
      else {
        local_50 = (undefined4 *)((int)this + 8);
      }
      piVar6 = (int *)(*(int *)((int)this + 0x14) + 100);
      if (local_50 != (undefined4 *)*piVar6) {
        piVar3 = (int *)*piVar6;
        if (local_50 != (undefined4 *)0x0) {
          (**(code **)*local_50)();
        }
        *piVar6 = (int)local_50;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))();
        }
      }
      FUN_004488c0(this);
    }
  }
  return;
}


void __fastcall FUN_004488c0(void *param_1)

{
  float local_18;
  float local_14;
  float local_10;
  int local_c;
  int local_8;
  
  if (*(int *)((int)param_1 + 0x14) != 0) {
    SP::cGamePlantManager::InitForGame((void *)(*(int *)((int)param_1 + 0x14) + 8),
                 (ushort *)(*(int *)((int)param_1 + 0x10) + 8));
    (**(code **)(**(int **)((int)param_1 + 0x18) + 0x58))(*(undefined4 *)((int)param_1 + 0x14));
    FUN_00448b80(param_1,'\x01');
    local_c = 0;
    local_8 = *(int *)((int)param_1 + 0x6d0) - *(int *)((int)param_1 + 0x6cc) >> 2;
    for (; local_c < local_8; local_c = local_c + 1) {
      local_14 = 0.0;
      local_18 = 0.0;
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x80))
                (*(undefined4 *)((int)param_1 + 0x14),
                 *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_c * 4) + 0x8c),
                 &local_14,&local_18,0);
      local_10 = (local_18 - local_14) *
                 *(float *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_c * 4) + 0x180) +
                 local_14;
      (**(code **)(**(int **)((int)param_1 + 0x18) + 0x74))
                (*(undefined4 *)((int)param_1 + 0x14),
                 *(undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x6cc) + local_c * 4) + 0x8c),
                 local_10,0);
    }
  }
  return;
}


void __fastcall FUN_00448a80(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x14) != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x14) + 0x16c))
              (*(undefined4 **)(param_1 + 0x14),0);
    piVar2 = (int *)(param_1 + 0x14);
    if (*piVar2 != 0) {
      puVar1 = (undefined4 *)*piVar2;
      *piVar2 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_0040f360(puVar1);
      }
    }
    *(undefined1 *)(param_1 + 0xde0) = 0;
  }
  return;
}


void __fastcall FUN_00448b10(int param_1)

{
  FUN_00458f60(*(int *)(param_1 + 0x10),*(int **)(param_1 + 0x18),*(undefined4 *)(param_1 + 0x1c),0,
               *(undefined4 *)(param_1 + 0x20),'\x01');
  return;
}


void __thiscall FUN_00448b80(void *this,char param_1)

{
  undefined4 local_14;
  
  local_14 = *(int *)((int)this + 0x10);
  if (param_1 != '\0') {
    local_14 = *(int *)((int)this + 0x14);
  }
  FUN_00458f60(local_14,*(int **)((int)this + 0x18),*(undefined4 *)((int)this + 0x1c),0,
               *(undefined4 *)((int)this + 0x20),'\0');
  return;
}


uint __fastcall FUN_00448c10(int param_1)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  int *piVar4;
  int *local_c;
  
  bVar2 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)(param_1 + 0x340));
  if (bVar2) {
    uVar3 = 0;
  }
  else {
    local_c = (int *)0x0;
    piVar4 = (int *)(param_1 + 0x340);
    iVar1 = *piVar4;
    while ((int)local_c < *(int *)(param_1 + 0x344) - iVar1 >> 2) {
      if (((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + (int)local_c * 4) + 0xdc8) & 0x1000) != 0
          ) && ((*(uint *)(*(int *)(*(int *)(param_1 + 0x340) + (int)local_c * 4) + 0xdc8) &
                0x100000) == 0)) {
        return 1;
      }
      piVar4 = (int *)((int)local_c + 1);
      local_c = piVar4;
    }
    uVar3 = (uint)piVar4 & 0xffffff00;
  }
  return uVar3;
}


void __fastcall FUN_00448d60(void *param_1)

{
  int *piVar1;
  char cVar2;
  
  piVar1 = *(int **)((int)param_1 + 0x3e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))();
  }
  FUN_00448dd0(param_1);
  if (*(int *)((int)param_1 + 0x28) != 0) {
    cVar2 = EA::COM::interface_cast_SP::cSPIdentity_SP::cCivilization(*(int *)((int)param_1 + 0x28));
    if ((cVar2 != '\0') && (piVar1 != (int *)0x0)) {
      FUN_00448dd0(piVar1);
    }
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 8))();
  }
  return;
}


