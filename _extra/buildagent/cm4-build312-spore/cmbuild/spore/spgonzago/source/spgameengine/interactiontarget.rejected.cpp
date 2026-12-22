// [PDB] SP::cInteractionTarget::GetNumberOfRunningInteractions - see headers/SP/cInteractionTarget.h
// [PDB] authentic signature: thiscall int (this: SP::cInteractionTarget *; void)
// [PDB] SP::cInteractionTarget::GetNumberOfRunningInteractions - see headers/SP/cInteractionTarget.h
// [PDB] authentic signature: thiscall int (this: SP::cInteractionTarget *; void)
void __thiscall __thiscall SP::cInteractionTarget::GetNumberOfRunningInteractions(void *this,undefined4 *param_1,undefined4 *param_2)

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
    pvVar4 = *(void **)this;
    pvVar3 = memcpy(local_60,pvVar4,(int)param_1 - (int)pvVar4);
    puVar1 = (undefined4 *)((int)pvVar3 + ((int)param_1 - (int)pvVar4 >> 2) * 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
    }
    iVar5 = *(int *)((int)this + 4);
    pvVar4 = memcpy(puVar1 + 1,param_1,iVar5 - (int)param_1);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_60;
    *(void **)((int)this + 4) = (void *)((int)pvVar4 + (iVar5 - (int)param_1 >> 2) * 4);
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
    iVar5 = *(int *)((int)this + 4) + -4;
    memmove((void *)(*(int *)((int)this + 4) + (iVar5 - (int)param_1 >> 2) * -4),param_1,
            iVar5 - (int)param_1);
    *param_1 = *local_8;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
  }
  return;
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cInteractionTarget (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
int * __thiscall __thiscall SP::cInteractionTarget::_scalar_deleting_destructor(void *this,undefined1 *param_1,undefined1 *param_2)

{
  int iVar1;
  void *_Src;
  uint *local_54;
  uint local_50;
  uint local_28;
  uint local_24;
  undefined1 *local_20;
  void *local_1c;
  uint local_18;
  undefined1 *local_14;
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = *(int *)((int)this + 4) - *(int *)this;
    local_c = (int)param_2 - (int)param_1;
    local_10 = (*(int *)((int)this + 8) - *(int *)this) - 1;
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
      local_1c = (void *)SP::cMeshSimplifier::Simplify(local_18,"Editor",0);
      iVar1 = *(int *)((int)this + 4);
      _Src = *(void **)this;
      local_14 = local_1c;
      memcpy(local_1c,_Src,iVar1 - (int)_Src);
      local_14 = (undefined1 *)((iVar1 - (int)_Src) + (int)local_1c);
      memcpy(local_14,param_1,(int)param_2 - (int)param_1);
      local_14 = (undefined1 *)(((int)param_2 - (int)param_1) + (int)local_14);
      *local_14 = 0;
      if (1 < *(int *)((int)this + 8) - *(int *)this) {
        if (*(int *)this != 0) {
          SP::cMeshSimplifier::Simplify(*(int *)this);
        }
      }
      *(void **)this = local_1c;
      *(undefined1 **)((int)this + 4) = local_14;
      *(uint *)((int)this + 8) = (int)local_1c + local_18;
    }
    else {
      local_20 = param_1 + 1;
      memcpy((void *)(*(int *)((int)this + 4) + 1),local_20,(int)param_2 - (int)local_20);
      *(undefined1 *)(*(int *)((int)this + 4) + local_c) = 0;
      **(undefined1 **)((int)this + 4) = *param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_c;
    }
  }
  return this;
}

