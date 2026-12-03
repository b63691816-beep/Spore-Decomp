undefined4 __cdecl FUN_0088b870(short *param_1)

{
  undefined4 local_c;
  int local_8;
  undefined4 local_4;
  
  local_c = 0;
  FUN_00930070(param_1,&local_4,&local_c,&local_8);
  return local_c;
}


void * __thiscall FUN_0088bd00(void *this,uint param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *in_stack_0000001c;
  
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0x3f800000;
  *(undefined4 *)((int)this + 0x14) = 0x40000000;
  *(undefined4 *)((int)this + 0x18) = 0;
  iVar1 = *in_stack_0000001c;
  *(undefined4 *)((int)this + 0x1c) = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction((undefined4 *)((int)this + 0x1c),iVar1,0x2680,0x4d0,4);
  *(int *)((int)this + 0x24) = iVar1;
  *(int *)((int)this + 0x28) = iVar1 + 0x2680;
  *(undefined4 *)((int)this + 0x2c) = 0x4d0;
  *(int *)((int)this + 0x30) = in_stack_0000001c[5];
  if (param_1 < 2) {
    *(undefined4 *)((int)this + 0xc) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 8) = 1;
    *(undefined4 **)((int)this + 4) = &DAT_0154df28;
    return this;
  }
  iVar1 = FUN_00921360((undefined4 *)((int)this + 0x10),param_1);
  *(int *)((int)this + 8) = iVar1;
  puVar2 = SP::cSPMissionManager::InitForGame(this,iVar1);
  *(undefined4 **)((int)this + 4) = puVar2;
  return this;
}


void __thiscall FUN_0088c170(void *this,void *param_1,void *param_2,uint param_3)

{
  bool bVar1;
  size_t sVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  void *pvVar8;
  int iVar9;
  void *pvVar10;
  undefined2 *puVar11;
  int iVar12;
  uint local_4;
  
  iVar12 = (int)(param_3 - (int)param_2) >> 1;
  if (iVar12 != 0) {
    pvVar8 = *(void **)((int)this + 4);
    uVar4 = *(uint *)this;
    bVar1 = iVar12 + 1 <= *(int *)((int)this + 8) - (int)pvVar8 >> 1;
    if ((param_3 < uVar4) || (bVar3 = true, pvVar8 < param_2)) {
      bVar3 = false;
    }
    if ((bVar1) && (!bVar3)) {
      iVar5 = *(int *)((int)this + 4);
      uVar4 = (int)pvVar8 - (int)param_1 >> 1;
      if (iVar12 <= (int)uVar4) {
        param_3 = uVar4;
        memmove((void *)(iVar5 + 2),(void *)(iVar5 + iVar12 * -2 + 2),iVar12 * 2);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar12 * 2;
        memmove((void *)(iVar12 * 2 + (int)param_1),param_1,(uVar4 - iVar12) * 2 + 2);
        memcpy(param_1,param_2,iVar12 * 2);
        return;
      }
      local_4 = uVar4 * 2;
      pvVar8 = (void *)(local_4 + 2 + (int)param_2);
      iVar9 = param_3 - (int)pvVar8;
      param_3 = uVar4;
      memmove((void *)(iVar5 + 2),pvVar8,(iVar9 >> 1) * 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (iVar12 - param_3) * 2;
      memmove(*(void **)((int)this + 4),param_1,(iVar5 - (int)param_1 >> 1) * 2 + 2);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + local_4;
      memcpy(param_1,param_2,((int)pvVar8 - (int)param_2 >> 1) * 2);
      return;
    }
    iVar5 = (int)((int)pvVar8 - uVar4) >> 1;
    uVar4 = ((int)(*(int *)((int)this + 8) - uVar4) >> 1) - 1;
    if (bVar1) {
      iVar5 = iVar5 + 1 + iVar12;
    }
    else {
      local_4 = iVar5 + iVar12;
      uVar6 = uVar4 * 2;
      if (uVar4 < 9) {
        uVar6 = 8;
      }
      puVar7 = &local_4;
      if (local_4 <= uVar6) {
        puVar7 = &param_3;
      }
      iVar5 = *puVar7 + 1;
    }
    param_3 = iVar5 * 2;
    pvVar8 = (void *)SP::cMeshSimplifier::Simplify(param_3,"EASTL",0);
    sVar2 = ((int)param_1 - (int)*(void **)this >> 1) * 2;
    memcpy(pvVar8,*(void **)this,sVar2);
    pvVar10 = (void *)(sVar2 + (int)pvVar8);
    memcpy(pvVar10,param_2,iVar12 * 2);
    sVar2 = (*(int *)((int)this + 4) - (int)param_1 >> 1) * 2;
    pvVar10 = (void *)((int)pvVar10 + iVar12 * 2);
    memcpy(pvVar10,param_1,sVar2);
    puVar11 = (undefined2 *)((int)pvVar10 + sVar2);
    *puVar11 = 0;
    iVar12 = *(int *)this;
    if (((2 < (int)(*(int *)((int)this + 8) - iVar12 & 0xfffffffeU)) && (iVar12 != 0)) &&
       (iVar12 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar12);
    }
    *(void **)this = pvVar8;
    *(undefined2 **)((int)this + 4) = puVar11;
    *(uint *)((int)this + 8) = param_3 + (int)pvVar8;
  }
  return;
}


int * __thiscall FUN_0088c3d0(void *this,int *param_1,int *param_2)

{
  size_t _Size;
  int *piVar1;
  int **ppiVar2;
  void *_Dst;
  void *_Dst_00;
  undefined2 *puVar3;
  int iVar4;
  int *local_4;
  
  if (param_1 != param_2) {
    iVar4 = (int)param_2 - (int)param_1 >> 1;
    piVar1 = (int *)((*(int *)((int)this + 8) - *(int *)this >> 1) + -1);
    local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + iVar4);
    if (piVar1 < local_4) {
      if (piVar1 < (int *)0x9) {
        piVar1 = (int *)&DAT_00000008;
      }
      else {
        piVar1 = (int *)((int)piVar1 * 2);
      }
      ppiVar2 = &local_4;
      if (local_4 <= piVar1) {
        ppiVar2 = &param_2;
      }
      param_2 = (int *)(((int)*ppiVar2 + 1) * 2);
      _Dst = (void *)SP::cMeshSimplifier::Simplify((uint)param_2,"EASTL",0);
      _Size = (*(int *)((int)this + 4) - (int)*(void **)this >> 1) * 2;
      memcpy(_Dst,*(void **)this,_Size);
      _Dst_00 = (void *)(_Size + (int)_Dst);
      memcpy(_Dst_00,param_1,iVar4 * 2);
      puVar3 = (undefined2 *)((int)_Dst_00 + iVar4 * 2);
      *puVar3 = 0;
      iVar4 = *(int *)this;
      if (((2 < (int)(*(int *)((int)this + 8) - iVar4 & 0xfffffffeU)) && (iVar4 != 0)) &&
         (iVar4 != *(int *)((int)this + 0x10))) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(void **)this = _Dst;
      *(undefined2 **)((int)this + 4) = puVar3;
      *(int *)((int)this + 8) = (int)param_2 + (int)_Dst;
      return this;
    }
    local_4 = this;
    memcpy((void *)(*(int *)((int)this + 4) + 2),(void *)((int)param_1 + 2),
           ((int)param_2 - ((int)param_1 + 2) >> 1) * 2);
    *(undefined2 *)(iVar4 * 2 + *(int *)((int)this + 4)) = 0;
    **(undefined2 **)((int)this + 4) = (short)*param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar4 * 2;
  }
  return this;
}


void __thiscall FUN_0088c560(void *this,undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  ushort *puVar6;
  undefined4 *local_8;
  int local_4;
  
  puVar2 = (ushort *)*param_2;
  uVar4 = 0x811c9dc5;
  uVar1 = *puVar2;
  puVar6 = puVar2;
  while (uVar1 != 0) {
    puVar6 = puVar6 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar6;
  }
  uVar3 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar3;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_0088c5bf:
      local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
      uVar4 = uVar3;
LAB_0088c5cd:
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    uVar5 = FUN_006ab760(local_8,(int *)puVar2);
    if ((char)uVar5 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_0088c5cd;
      goto LAB_0088c5bf;
    }
    local_8 = (undefined4 *)local_8[8];
  } while( true );
}


undefined4 * __thiscall FUN_0088c690(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)((int)this + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(*(uint *)((int)this + 0x28),"EASTL",0);
  }
  else {
    *(undefined4 *)((int)this + 0x18) = *puVar2;
  }
  if (puVar2 + 4 != (int *)0x0) {
    piVar1 = (int *)*param_1;
    puVar2[4] = piVar1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))();
    }
  }
  return puVar2;
}


void __thiscall FUN_0088cf80(void *this,undefined4 *param_1,undefined4 *param_2)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  ushort *puVar5;
  undefined4 *local_8;
  int local_4;
  
  puVar5 = (ushort *)*param_2;
  uVar3 = 0x811c9dc5;
  uVar1 = *puVar5;
  while (uVar1 != 0) {
    puVar5 = puVar5 + 1;
    uVar3 = uVar3 * 0x1000193 ^ (uint)uVar1;
    uVar1 = *puVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar3 = uVar3 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(undefined4 **)(local_4 + uVar3 * 4);
  do {
    if (local_8 == (undefined4 *)0x0) {
LAB_0088cfdf:
      local_8 = *(undefined4 **)(local_4 + uVar2 * 4);
      uVar3 = uVar2;
LAB_0088cfed:
      local_4 = local_4 + uVar3 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    uVar4 = SP::cCivTransitionMiniGame::StartCityAcceptSound(param_2,local_8);
    if ((char)uVar4 != '\0') {
      if (local_8 != (undefined4 *)0x0) goto LAB_0088cfed;
      goto LAB_0088cfdf;
    }
    local_8 = (undefined4 *)local_8[8];
  } while( true );
}


undefined4 * __thiscall FUN_0088e980(void *this,undefined4 *param_1)

{
  int iVar1;
  int local_14 [2];
  int local_c;
  int local_8;
  undefined4 local_4;
  
  local_14[0] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_14,(int)this + 0x1c,0x380,0xe0,4);
  iVar1 = local_14[0];
  local_8 = (int)this + 0x39c;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  local_4 = 0xe0;
  *(undefined4 *)((int)this + 8) = 0;
  local_c = (int)this + 0x1c;
  SP::cSPDefaultProjectileWeapon::DoToolAction((undefined4 *)((int)this + 8),local_14[0],0x380,0xe0,4);
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 0x14) = iVar1 + 0x380;
  *(undefined4 *)((int)this + 0x18) = 0xe0;
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  sGetIndexFromModelType(this,(undefined4 *)*param_1,param_1);
  return this;
}


undefined4 __fastcall FUN_0088ea20(int param_1)

{
  undefined4 *puVar1;
  int *****pppppiVar2;
  undefined4 extraout_EAX;
  int iVar3;
  int iVar4;
  int *piVar5;
  int *piVar6;
  int *****pppppiVar7;
  int *piVar8;
  int *piVar9;
  int *local_ec;
  int local_d8 [29];
  undefined1 local_64;
  int ****local_60;
  int ****ppppiStack_5c;
  int ****local_58;
  int ****local_50;
  int ****local_4c;
  
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2fb0));
  local_ec = *(int **)(param_1 + 0x28c);
  iVar4 = *local_ec;
  if (iVar4 == 0) {
    local_ec = local_ec + 1;
    iVar4 = *local_ec;
    while (iVar4 == 0) {
      local_ec = local_ec + 1;
      iVar4 = *local_ec;
    }
    iVar4 = *local_ec;
  }
  piVar9 = local_ec;
  if (iVar4 != *(int *)(*(int *)(param_1 + 0x28c) + *(int *)(param_1 + 0x290) * 4)) {
    do {
      piVar5 = *(int **)(iVar4 + 0x50);
      if (piVar5 != (int *)(iVar4 + 0x50)) {
        do {
          piVar9 = (int *)piVar5[2];
          piVar6 = piVar5 + 4;
          piVar8 = local_d8;
          for (iVar3 = 0x1d; iVar3 != 0; iVar3 = iVar3 + -1) {
            *piVar8 = *piVar6;
            piVar6 = piVar6 + 1;
            piVar8 = piVar8 + 1;
          }
          local_64 = (undefined1)piVar5[0x21];
          SP::CreateInfectedAnimalsOnPlanet(&local_60,piVar5 + 0x22);
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              (*(code *)(*pppppiVar7[2])[3])();
              pppppiVar7 = (int *****)*pppppiVar7;
            } while (pppppiVar7 != &local_60);
          }
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              pppppiVar2 = (int *****)*pppppiVar7;
              if ((pppppiVar7 < local_50) || (local_4c <= pppppiVar7)) {
                SP::cMeshSimplifier::Simplify((int)pppppiVar7);
              }
              else {
                *pppppiVar7 = local_58;
                local_58 = (int ****)pppppiVar7;
              }
              pppppiVar7 = pppppiVar2;
            } while (pppppiVar2 != &local_60);
          }
          local_60 = (int ****)&local_60;
          ppppiStack_5c = (int ****)&local_60;
          if (piVar9 != (int *)0x0) {
            (**(code **)(*piVar9 + 8))();
          }
          pppppiVar7 = (int *****)local_60;
          if ((int *****)local_60 != &local_60) {
            do {
              pppppiVar2 = (int *****)*pppppiVar7;
              if ((pppppiVar7 < local_50) || (local_4c <= pppppiVar7)) {
                SP::cMeshSimplifier::Simplify((int)pppppiVar7);
              }
              else {
                *pppppiVar7 = local_58;
                local_58 = (int ****)pppppiVar7;
              }
              pppppiVar7 = pppppiVar2;
            } while (pppppiVar2 != &local_60);
          }
          piVar5 = (int *)*piVar5;
          piVar9 = local_ec;
        } while (piVar5 != (int *)(iVar4 + 0x50));
      }
      puVar1 = (undefined4 *)(iVar4 + 0x50);
      SP::cMissionRequisitesParser::FillList(puVar1);
      *puVar1 = puVar1;
      *(undefined4 **)(iVar4 + 0x54) = puVar1;
      iVar4 = *(int *)(iVar4 + 0x4cc);
      while (iVar4 == 0) {
        piVar5 = piVar9 + 1;
        piVar9 = piVar9 + 1;
        local_ec = piVar9;
        iVar4 = *piVar5;
      }
    } while (iVar4 != *(int *)(*(int *)(param_1 + 0x28c) + *(int *)(param_1 + 0x290) * 4));
  }
  SP::cVehicleData::SetPosition((void *)(param_1 + 0x288),*(int *)(param_1 + 0x28c),*(uint *)(param_1 + 0x290));
  *(undefined4 *)(param_1 + 0x294) = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2fb0));
  return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
}


undefined4 * __thiscall FUN_0088ed20(void *this,undefined4 *param_1)

{
  undefined2 *puVar1;
  void *_Src;
  void *_Dst;
  size_t _Size;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  _Src = (void *)*param_1;
  iVar2 = param_1[1] - (int)_Src >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  puVar3 = param_1 + 4;
  puVar4 = (undefined4 *)((int)this + 0x10);
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  FUN_0088e980((void *)((int)this + 0x50),param_1 + 0x14);
  return this;
}


undefined4 * __thiscall FUN_0088f0f0(void *this,int param_1)

{
  int iVar1;
  
  *(undefined ***)this = &PTR_EA::Swarm::cDistributeEffect::CreateSubdivSamples;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 1;
  *(undefined1 *)((int)this + 10) = 0;
  if (param_1 == 0) {
    param_1 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
  }
  *(int *)((int)this + 0xc) = param_1;
  SP::cPlanetEffectsMapBase::PointInMap((undefined2 *)((int)this + 0x10));
  SP::StreamableWriteFunc_short((void *)((int)this + 0x288));
  *(undefined4 *)((int)this + 0x2e5c) = 0;
  iVar1 = (int)this + 0x2e78;
  *(int *)((int)this + 0x2e70) = iVar1;
  *(int *)((int)this + 0x2e64) = iVar1;
  *(int *)((int)this + 0x2e60) = iVar1;
  *(int *)((int)this + 0x2e68) = (int)this + 0x2e98;
  SP::cCityData::SetOrientation((void *)((int)this + 0x2e98));
  InitializeCriticalSection((LPCRITICAL_SECTION)((int)this + 0x2fb0));
  return this;
}


void __cdecl FUN_0088f4e0(int *param_1,int param_2,int param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  undefined4 local_44 [5];
  float local_30;
  float local_28;
  
  piVar3 = (int *)0x0;
  piVar1 = param_1 + param_2 * 10;
  local_44[0] = 0;
  *(undefined4 *)(param_3 + 0x10) = 0;
  *(undefined4 *)(param_3 + 0x14) = 0;
  fVar5 = local_30;
  fVar4 = local_28;
  for (; param_1 < piVar1; param_1 = param_1 + 10) {
    piVar2 = (int *)*param_1;
    if (piVar3 != piVar2) {
      (**(code **)(*piVar2 + 0x30))(local_44);
      piVar3 = piVar2;
      fVar4 = local_28;
      fVar5 = local_30;
    }
    if (*(float *)(param_3 + 0x10) <= fVar4 && fVar4 != *(float *)(param_3 + 0x10)) {
      *(float *)(param_3 + 0x10) = fVar4;
    }
    if (fVar5 < *(float *)(param_3 + 0x14)) {
      *(float *)(param_3 + 0x14) = fVar5;
    }
  }
  return;
}


void __thiscall FUN_0088ffa0(void *this,int param_1,int param_2,int *param_3)

{
  int iVar1;
  
  if (param_2 == 0) {
    param_2 = (int)this;
  }
  if (param_1 == 0) {
    param_1 = param_2 + 0xf8;
  }
  if (param_3 == (int *)0x0) {
    param_3 = SP::GetPropertyAsArray_eastl::basic_string_char_eastl::allocator('\x01');
  }
  SP::cCivData::Write((void *)(param_2 + 0x14),*(undefined4 **)(param_2 + 0x20));
  iVar1 = param_2 + 0x18;
  *(int *)iVar1 = iVar1;
  *(int *)(param_2 + 0x1c) = iVar1;
  *(undefined4 *)(param_2 + 0x20) = 0;
  *(undefined1 *)(param_2 + 0x24) = 0;
  *(undefined4 *)(param_2 + 0x28) = 0;
  (**(code **)(*param_3 + 0x18))(param_1,(void *)(param_2 + 0x14),0x1e,1,0xffffffff,1);
  return;
}


undefined4 * __fastcall FUN_00890f50(undefined4 *param_1)

{
  SP::cSPSimPlanetHighLOD::AddCitiesAndTribesToMinimap(param_1);
  return param_1;
}


undefined4 * __thiscall FUN_00891af0(void *this,byte param_1)

{
  eastl::vector_SP::cCityData_eastl::sp_vector_allocator_::DoRealloc_SP::cCityData(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 __thiscall FUN_00891b10(void *this,int param_1)

{
  int iVar1;
  LPCWSTR pWVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  short *psVar6;
  ushort *puVar7;
  int *piVar8;
  undefined4 uVar9;
  wchar_t *_Source;
  uint local_230 [6];
  undefined1 local_218 [24];
  wchar_t local_200 [256];
  
  puVar7 = (ushort *)((int)this + 0x160);
  uVar3 = SP::HappinessDisasterEvent::TryCreateMission(*(int **)((int)this + 0x154),puVar7);
  puVar4 = (undefined4 *)(uVar3 & 0xffff);
  if ((short)uVar3 == -1) {
LAB_00891df5:
    return (uint)puVar4 & 0xffffff00;
  }
  puVar4 = eastl::rbtree_int_int_eastl::less_int_eastl::allocator_eastl::use_self_int_0_1_::DoCreateNode(*(undefined **)((int)this + 0x150),(short)uVar3,param_1,
                        *(int **)((int)this + 0x154),(int *)0x0,(undefined4 *)0x0,(int *)puVar7);
  *(undefined4 **)((int)this + 0x158) = puVar4;
  if ((puVar4 == (undefined4 *)0x0) || ((int)puVar4[0x3d] <= param_1)) goto LAB_00891df5;
  puVar5 = FUN_008bfac0(*(int *)((int)this + 0x150),(int)puVar4,(int *)puVar7);
  *(undefined4 **)((int)this + 0x15c) = puVar5;
  puVar4 = (undefined4 *)0x0;
  if (puVar5 == (undefined4 *)0x0) goto LAB_00891df5;
  *(undefined2 *)(puVar5[0x61] + 0x88) = 3;
  *(undefined2 *)(*(int *)(*(int *)((int)this + 0x15c) + 0x184) + 0x8a) = 1;
  FUN_008c1e20(*(int *)((int)this + 0x15c),0x409,4,(int *)puVar7);
  puVar4 = *(undefined4 **)((int)this + 0x15c);
  if ((puVar4[0x15] == 0) && (puVar4[0x14] == 0)) goto LAB_00891df5;
  local_230[0] = 0xff;
  if ((wchar_t *)puVar4[0x15] == (wchar_t *)0x0) {
    if ((LPCWSTR)puVar4[0x14] != (LPCWSTR)0x0) {
      SP::SpaceGlobalsInit((LPCWSTR)puVar4[0x14],0xffffffff,4,local_200,local_230,0x10);
    }
  }
  else {
    wcsncpy(local_200,(wchar_t *)puVar4[0x15],0xff);
  }
  iVar1 = *(int *)((int)this + 0x15c);
  local_200[local_230[0]] = L'\0';
  FUN_008c1e20(iVar1,0x409,1,(int *)puVar7);
  local_230[0] = 0x1f;
  _Source = *(wchar_t **)(*(int *)((int)this + 0x15c) + 0x54);
  if (_Source == (wchar_t *)0x0) {
    pWVar2 = *(LPCWSTR *)(*(int *)((int)this + 0x15c) + 0x50);
    if (pWVar2 != (LPCWSTR)0x0) {
      SP::SpaceGlobalsInit(pWVar2,0xffffffff,4,(LPWSTR)((int)this + 0x48),local_230,0x10);
      goto LAB_00891caa;
    }
    _Source = local_200;
  }
  wcsncpy((wchar_t *)((int)this + 0x48),_Source,0x1f);
LAB_00891caa:
  *(undefined2 *)((int)this + local_230[0] * 2 + 0x48) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  psVar6 = SP::cSPUIRares::UpdateSelectionCursor(local_200,(wint_t *)L"italic");
  if (psVar6 == (short *)0x0) {
    psVar6 = SP::cSPUIRares::UpdateSelectionCursor(local_200,(wint_t *)L"oblique");
    *(uint *)((int)this + 0x8c) = (uint)(psVar6 != (short *)0x0);
  }
  else {
    *(undefined4 *)((int)this + 0x8c) = 2;
  }
  psVar6 = SP::cSPUIRares::UpdateSelectionCursor(local_200,(wint_t *)L"bold");
  if (psVar6 == (short *)0x0) {
    uVar9 = 0x43c80000;
  }
  else {
    uVar9 = 0x442f0000;
  }
  *(undefined4 *)((int)this + 0x90) = uVar9;
  *(undefined4 *)((int)this + 0x94) = 0x3f800000;
  *(uint *)((int)this + 0x98) = (uint)(*(int *)(*(int *)((int)this + 0x15c) + 0x5c) != 0);
  psVar6 = SP::cSPUIRares::UpdateSelectionCursor(local_200,(wint_t *)L"smallcaps");
  *(uint *)((int)this + 0x9c) = (uint)(psVar6 != (short *)0x0);
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(uint *)(*(int *)((int)this + 0x15c) + 0x48) = (uint)(*(int *)((int)this + 0xa4) == 0);
  SP::cSPMissionManager::ConsiderTracking(this);
  uVar3 = SP::cSPSpacePlanetCameraController::UpdateZoom(*(int *)((int)this + 0x15c),0x20,(int *)puVar7);
  *(short *)((int)this + 0x14) = (short)uVar3;
  local_230[1] = 0;
  local_230[2] = 0;
  local_230[3] = 0;
  local_230[4] = 0;
  local_230[5] = 0;
  puVar7 = (ushort *)SP::BehaviorRule::Execute(local_218,(undefined2 *)&DAT_0142ea54,local_230 + 1);
  piVar8 = SP::cEmpireGrowthSim::TakeTurn((void *)((int)this + 0x100),(int *)(local_230 + 1),puVar7);
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}


void __thiscall FUN_008924b0(void *this,int param_1,int param_2)

{
  if (param_1 == 0x12d) {
    *(bool *)((int)this + 0x48) = param_2 != 0;
  }
  return;
}


void __thiscall FUN_008925c0(void *this,uint param_1)

{
  size_t _Size;
  ushort uVar1;
  ushort *puVar2;
  void *_Dst;
  uint unaff_EBP;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0x1c) + 8))
                           (_Size + 4,0,*(undefined4 *)((int)this + 0x20));
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar2 != (ushort *)0x0) {
        uVar1 = *puVar2;
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(puVar2 + 4);
        *(undefined4 *)(puVar2 + 4) = *(undefined4 *)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4);
        *(ushort **)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4) = puVar2;
        puVar2 = *(ushort **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
      param_1 = unaff_EBP;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
              (*(undefined4 *)((int)this + 4),*(uint *)((int)this + 8) * 4 + 4);
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


uint __thiscall FUN_00892bc0(void *this,undefined4 param_1,undefined4 *param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  undefined4 local_8 [2];
  
  puVar3 = (uint *)FUN_00886430((void *)((int)this + 300),local_8,(ushort *)&param_1);
  uVar1 = *puVar3;
  if (uVar1 != *(uint *)(*(int *)((int)this + 0x130) + *(int *)((int)this + 0x134) * 4)) {
    *param_2 = *(undefined4 *)(uVar1 + 4);
    param_2[1] = *(undefined4 *)(uVar1 + 8);
    param_2[2] = *(undefined4 *)(uVar1 + 0xc);
    param_2[3] = *(undefined4 *)(uVar1 + 0x10);
    uVar2 = *(undefined4 *)(uVar1 + 0x14);
    param_2[4] = uVar2;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}


void __thiscall FUN_00892c20(void *this,undefined4 param_1,undefined4 param_2)

{
  int local_8 [2];
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  SP::cCityData::cCityData_cCity((void *)((int)this + 0x150),local_8,(ushort *)&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x154) + *(int *)((int)this + 0x158) * 4)) {
    *(undefined4 *)(local_8[0] + 4) = param_2;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x28));
  return;
}


void __fastcall FUN_008930c0(undefined4 *param_1)

{
  *param_1 = &PTR_EA::Swarm::cDistributeEffect::CreateSubdivSamples;
  SP::cCityData::cCityData_cCity((int)param_1);
  SP::cEmpireGrowthSim::FillOutBehaviorRules(param_1 + 0x5d,(undefined4 *)param_1[0x60]);
  FUN_008de7f0(param_1 + 0x54,param_1[0x55],param_1[0x56]);
  param_1[0x57] = 0;
  if (1 < (uint)param_1[0x56]) {
    (**(code **)(*(int *)param_1[0x5b] + 0xc))(param_1[0x55],param_1[0x56] * 4 + 4);
  }
  FUN_00885e20(param_1 + 0x4b,param_1[0x4c],param_1[0x4d]);
  param_1[0x4e] = 0;
  if (1 < (uint)param_1[0x4d]) {
    (**(code **)(*(int *)param_1[0x52] + 0xc))(param_1[0x4c],param_1[0x4d] * 4 + 4);
  }
  SP::cSPMissionManager::UpdateRecentMissionsList(param_1);
  return;
}


int __thiscall FUN_00893170(void *this,ushort *param_1)

{
  int local_14 [5];
  
  SP::cCityData::cCityData_cCity(this,local_14,param_1);
  if (local_14[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[1] = 0;
    local_14[0] = CONCAT22(local_14[0]._2_2_,*param_1);
    SP::cCityData::cCityData_cCity(this,local_14 + 2,(ushort *)local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}


void __fastcall FUN_00894030(undefined2 *param_1)

{
  int iVar1;
  
  *(undefined4 *)(param_1 + 0x100) = 0x41400000;
  *(undefined4 *)(param_1 + 0x104) = 0x43c80000;
  *(undefined4 *)(param_1 + 0x102) = 0;
  *(undefined4 *)(param_1 + 0x106) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  *(undefined4 *)(param_1 + 0x10a) = 0;
  *(undefined4 *)(param_1 + 0x10c) = 0;
  *(undefined4 *)(param_1 + 0x10e) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x110) = 0x3f800000;
  iVar1 = 8;
  do {
    *param_1 = 0;
    param_1 = param_1 + 0x20;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}


undefined4 * __thiscall FUN_00894970(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  ushort *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  ushort *puVar8;
  undefined4 *local_1c;
  undefined4 *local_14;
  ushort *puStack_10;
  int local_c [3];
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  puVar6 = *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
  local_1c = puVar6;
  local_14 = puVar6;
  if (param_1 != (undefined4 *)0xfffffffe) {
    piVar2 = (int *)eastl::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator_::map_eastl::basic_string_wchar_t_eastl::allocator_int_eastl::less_eastl::basic_string_wchar_t_eastl::allocator_eastl::allocator((void *)((int)this + 0xc),local_c,(uint *)&param_1);
    local_1c = (undefined4 *)*piVar2;
    if ((local_1c != puVar6) &&
       (uVar3 = SP::cPlanetEffectsMap8Lerp::Height((ushort *)local_1c[1],(int)param_2), (char)uVar3 != '\0'))
    goto LAB_00894a45;
  }
  piVar2 = *(int **)((int)this + 0x10);
  puVar7 = (undefined4 *)*piVar2;
  if (puVar7 == (undefined4 *)0x0) {
    piVar2 = piVar2 + 1;
    iVar5 = *piVar2;
    while (iVar5 == 0) {
      piVar2 = piVar2 + 1;
      iVar5 = *piVar2;
    }
    puVar7 = (undefined4 *)*piVar2;
  }
  if (puVar7 != puVar6) {
    do {
      puVar4 = (ushort *)puVar7[1];
      uVar3 = SP::cPlanetEffectsMap8Lerp::Height(puVar4,(int)param_2);
      if ((char)uVar3 != '\0') {
        if (param_1 == (undefined4 *)0xfffffffe) {
          param_1 = (undefined4 *)*puVar7;
        }
        if (puVar4 != (ushort *)0x0) goto LAB_00894a87;
        break;
      }
      puVar7 = (undefined4 *)puVar7[2];
      while (puVar7 == (undefined4 *)0x0) {
        piVar1 = piVar2 + 1;
        piVar2 = piVar2 + 1;
        puVar7 = (undefined4 *)*piVar1;
      }
    } while (puVar7 != local_14);
  }
LAB_00894a45:
  puVar4 = (ushort *)(**(code **)(**(int **)((int)this + 8) + 4))(0x27c,"EAText/TextStyle",0,4,0);
  if (puVar4 == (ushort *)0x0) {
    puVar4 = (ushort *)0x0;
  }
  else {
    SP::cPlanetEffectsMapBase::PointInMap(puVar4);
    puVar4[0x13c] = 0;
    puVar4[0x13d] = 0;
    puVar6 = param_2;
    puVar8 = puVar4;
    for (iVar5 = 0x9e; iVar5 != 0; iVar5 = iVar5 + -1) {
      *(undefined4 *)puVar8 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar8 = puVar8 + 2;
    }
  }
LAB_00894a87:
  if (local_1c == local_14) {
    if (param_1 == (undefined4 *)0xfffffffe) {
      param_1 = (undefined4 *)SP::cPlanetEffectsMap8::Height((int)this);
    }
    *(int *)(puVar4 + 0x13c) = *(int *)(puVar4 + 0x13c) + 1;
    param_2 = (undefined4 *)((uint)param_2 & 0xffffff00);
    local_14 = param_1;
    puStack_10 = puVar4;
    FUN_00a26ce0((void *)((int)this + 0xc),local_c,(uint *)&local_14);
  }
  else {
    iVar5 = local_1c[1];
    *(int *)(puVar4 + 0x13c) = *(int *)(puVar4 + 0x13c) + 1;
    local_1c[1] = puVar4;
    piVar2 = (int *)(iVar5 + 0x278);
    *piVar2 = *piVar2 + -1;
    if (*piVar2 == 0) {
      (**(code **)(**(int **)((int)this + 8) + 0xc))(iVar5,0);
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
  return param_1;
}


int __fastcall FUN_00894d80(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[1]) {
    cVar1 = *pcVar2;
    *param_1 = pcVar2 + 1;
    return (int)cVar1;
  }
  return 0;
}


uint __thiscall FUN_00894da0(void *this,int param_1)

{
  char *pcVar1;
  
  pcVar1 = *(char **)this;
  if ((pcVar1 < *(char **)((int)this + 4)) && (param_1 == *pcVar1)) {
    *(char **)this = pcVar1 + 1;
    return CONCAT31((int3)((uint)(pcVar1 + 1) >> 8),1);
  }
  return (uint)pcVar1 & 0xffffff00;
}


undefined4 __fastcall FUN_00895040(undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  
  while( true ) {
    pcVar2 = (char *)*param_1;
    cVar1 = *pcVar2;
    if (cVar1 == ';') {
      return 1;
    }
    if (cVar1 == '}') break;
    pcVar3 = (char *)param_1[1];
    if (pcVar3 <= pcVar2) {
      return 0;
    }
    if (cVar1 == '\r') {
      pcVar4 = pcVar2 + 1;
      *param_1 = pcVar4;
      if ((pcVar4 < pcVar3) && (*pcVar4 == '\n')) {
        *param_1 = pcVar2 + 2;
      }
      param_1[3] = param_1[3] + 1;
      param_1[2] = *param_1;
    }
    else {
      if (pcVar3 <= pcVar2) {
        return 0;
      }
      if (cVar1 == '\n') {
        param_1[3] = param_1[3] + 1;
        *param_1 = pcVar2 + 1;
        param_1[2] = pcVar2 + 1;
      }
      else {
        if (pcVar3 <= pcVar2) {
          return 0;
        }
        *param_1 = pcVar2 + 1;
      }
    }
  }


SP::cSPPlayerInventory::Write(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  bool bVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = (int)param_3 - (int)param_2 >> 3;
  do {
    while( true ) {
      puVar3 = param_3;
      if (iVar1 < 1) {
        *param_1 = param_2;
        param_1[1] = param_2;
        return param_1;
      }
      iVar5 = iVar1 >> 1;
      param_3 = param_2 + iVar5 * 2;
      bVar2 = SP::cSPPlayerInventory::GetToolFromToolID(param_3,(byte *)*param_4);
      if (!bVar2) break;
      param_2 = param_3 + 2;
      iVar1 = iVar1 + (-1 - iVar5);
      param_3 = puVar3;
    }
    bVar2 = SP::cSPPlayerInventory::GetToolFromToolID((byte *)*param_4,param_3);
    iVar1 = iVar5;
  } while (bVar2);
  puVar3 = SP::cSPPlayerInventory::UnlockTransitionRewards(param_3 + 2,(int)puVar3,param_4);
  puVar4 = SP::cSPPlayerInventory::UnlockTransitionRewards(param_2,(int)param_3,param_4);
  param_1[1] = puVar3;
  *param_1 = puVar4;
  return param_1;
}


undefined4 __thiscall FUN_008955c0(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  
  pcVar3 = *(char **)this;
  if ((pcVar3 < *(char **)((int)this + 4)) &&
     (cVar1 = *pcVar3, pcVar3 = (char *)0x0, param_1 == cVar1)) {
    uVar2 = eastl::hash_code_base_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare((void *)((int)this + 0x10),cVar1);
    *(int *)this = *(int *)this + 1;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  return (uint)pcVar3 & 0xffffff00;
}


undefined4 __fastcall FUN_008955f0(int *param_1)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  
  pcVar2 = (char *)*param_1;
  if (pcVar2 < (char *)param_1[1]) {
    cVar1 = *pcVar2;
    pcVar2 = (char *)(int)cVar1;
    if (((pcVar2 + -0x61 < (char *)0x1a) || (pcVar2 + -0x41 < (char *)0x1a)) ||
       (pcVar2 == (char *)0x5f)) {
      uVar3 = eastl::hash_code_base_unsigned_int64_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::use_first_eastl::pair_unsigned_int64_const_EA::AutoRefCount_SP::Obstacle_eastl::equal_to_unsigned_int64_eastl::hash_unsigned_int64_eastl::mod_range_hashing_eastl::default_ranged_hash_0_::compare(param_1 + 4,cVar1);
      *param_1 = *param_1 + 1;
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  return (uint)pcVar2 & 0xffffff00;
}


void __fastcall FUN_00895cc0(uint *param_1)

{
  char *pcVar1;
  
  if ((_DAT_01667a38 & 1) == 0) {
    _DAT_01667a38 = _DAT_01667a38 | 1;
  }
  if (param_1[9] != 0xb) {
    FUN_00895040(param_1);
    pcVar1 = (char *)*param_1;
    if ((pcVar1 < (char *)param_1[1]) && (*pcVar1 == ';')) {
      *param_1 = (uint)(pcVar1 + 1);
    }
  }
  SP::cSPPlayerInventory::EnableStartingTools(param_1);
  return;
}


undefined4 __thiscall FUN_008962d0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  uint in_EAX;
  undefined4 uVar1;
  undefined4 local_c;
  uint local_8;
  int local_4;
  
  if (*(int *)((int)this + 0x24) == 3) {
    local_c = *(undefined4 *)((int)this + 0x10);
    SP::cSPPlayerInventory::Write(&local_8,param_1,param_1 + 0xc,&local_c);
    in_EAX = local_8;
    if (local_8 + 8 == local_4) {
      *param_2 = *(undefined4 *)(local_8 + 4);
      uVar1 = SP::cSPPlayerInventory::EnableStartingTools(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}


uint __thiscall FUN_00896d60(void *this,char *param_1,uint param_2,ulong *param_3,LPWSTR param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char *pcVar8;
  ulong *puVar9;
  undefined1 *puVar10;
  int iVar11;
  WCHAR *pWVar12;
  char *apcStack_2c8 [2];
  int iStack_2c0;
  undefined1 *local_2b8 [5];
  undefined1 auStack_2a4 [12];
  undefined1 auStack_298 [32];
  WCHAR local_278 [256];
  WCHAR local_78 [60];
  
  while (*(int *)((int)this + 0x24) == 9) {
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    SP::cSPPlayerInventory::EnableStartingTools(this);
    iVar11 = 0;
    pWVar12 = local_278;
    while (iVar2 = *(int *)((int)this + 0x24), iVar2 != 0xb) {
      if (iVar2 == 3) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      }
      else {
        if (iVar2 != 7) {
          uVar4 = 0;
          if (*(code **)((int)this + 0x388) != (code *)0x0) {
            uVar4 = (**(code **)((int)this + 0x388))
                              (0x2600007,*(undefined4 *)((int)this + 0x28),
                               *(undefined4 *)((int)this + 0x38c));
          }
          *(undefined4 *)((int)this + 0x390) = 0x2600007;
          return uVar4 & 0xffffff00;
        }
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      }
      *(undefined4 *)((int)this + 0x18) = uVar5;
      SP::cSPPlayerInventory::EnableStartingTools(this);
      iVar2 = *(int *)((int)this + 0x38);
      iVar3 = *(int *)((int)this + 0x34);
      if ((pWVar12 + (iVar2 - iVar3) + 1 < local_78) && (iVar11 < 0x10)) {
        SP::cSPUISpace::CreateToolButtons(pWVar12,(int)local_78 - (int)pWVar12 >> 1,*(LPCWSTR *)((int)this + 0x34),
                     0xffffffff);
        local_2b8[iVar11] = (undefined1 *)pWVar12;
        iVar11 = iVar11 + 1;
        pWVar12 = pWVar12 + (iVar2 - iVar3) + 1;
      }
    }
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    SP::cSPPlayerInventory::EnableStartingTools(this);
    if (*(code **)((int)this + 0x380) != (code *)0x0) {
      (**(code **)((int)this + 0x380))(iVar11,local_2b8,*(undefined4 *)((int)this + 900));
    }
  }
  *param_1 = '\0';
  if (*(int *)((int)this + 0x24) == 3) {
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
LAB_00896f3f:
    *(undefined4 *)((int)this + 0x18) = uVar5;
    SP::cSPPlayerInventory::EnableStartingTools(this);
    SP::cSPUIRares::Deactivate(param_1,*(char **)((int)this + 0x34),param_2);
    if (*(int *)((int)this + 0x24) != 0xc) goto LAB_00896fd2;
    uVar5 = *(undefined4 *)((int)this + 0x34);
    *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
    *(undefined4 *)((int)this + 0x10) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x38);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
    *(undefined4 *)((int)this + 0x14) = uVar5;
    uVar5 = *(undefined4 *)((int)this + 0x3c);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
    *(undefined4 *)((int)this + 0x18) = uVar5;
    SP::cSPPlayerInventory::EnableStartingTools(this);
    uVar5 = SP::cSPPlayerInventory::LoadToolData(this,param_3);
    if ((char)uVar5 == '\0') {
      uVar4 = EA::AutoRefCount_SP::cSPToolManager_::AutoRefCount_SP::cSPToolManager(this,0x2600005);
      return uVar4 & 0xffffff00;
    }
    uVar5 = SP::cSPPlayerInventory::LoadToolData(this,0xd);
    if ((char)uVar5 != '\0') goto LAB_00896fd2;
    uVar5 = 0x2600005;
  }
  else {
    if (*(int *)((int)this + 0x24) == 7) {
      uVar5 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      goto LAB_00896f3f;
    }
LAB_00896fd2:
    if (*(int *)((int)this + 0x24) == 10) {
      uVar5 = *(undefined4 *)((int)this + 0x34);
      *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x38);
      *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
      *(undefined4 *)((int)this + 0x14) = uVar5;
      uVar5 = *(undefined4 *)((int)this + 0x3c);
      *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
      *(undefined4 *)((int)this + 0x18) = uVar5;
      SP::cSPPlayerInventory::EnableStartingTools(this);
      apcStack_2c8[0] = (char *)0x0;
      if (*(int *)((int)this + 0x24) == 3) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        SP::cSPPlayerInventory::EnableStartingTools(this);
LAB_00897044:
        local_2b8[0] = auStack_2a4;
        local_2b8[2] = auStack_298;
        auStack_2a4[0] = 0;
        local_2b8[1] = local_2b8[0];
        local_2b8[4] = local_2b8[0];
        SP::cSPUISpace::UpdateTerraformingSlots(local_2b8,*(undefined1 **)((int)this + 0x34),
                     *(undefined1 **)((int)this + 0x34) +
                     (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)));
        piVar6 = (int *)SP::cSPPlayerInventory::AddToInventory((void *)((int)this + 0x44),apcStack_2c8,local_2b8);
        iVar11 = *piVar6;
        if (((1 < (int)local_2b8[2] - (int)local_2b8[0]) && (local_2b8[0] != (undefined1 *)0x0)) &&
           (local_2b8[0] != local_2b8[4])) {
          SP::cMeshSimplifier::Simplify((int)local_2b8[0]);
        }
        if (iVar11 != *(int *)(*(int *)((int)this + 0x48) + *(int *)((int)this + 0x4c) * 4)) {
          pcVar8 = *(char **)(iVar11 + 0x20);
          goto LAB_008970e4;
        }
      }
      else {
        uVar5 = SP::cSPPlayerInventory::LoadToolData(this,7);
        if ((char)uVar5 != '\0') goto LAB_00897044;
        uVar5 = SP::cSPPlayerInventory::LoadToolData(this,(ulong *)apcStack_2c8);
        pcVar8 = apcStack_2c8[0];
        if ((char)uVar5 == '\0') goto LAB_00897103;
LAB_008970e4:
        puVar7 = SP::cPlanetEffectsMapBase::cPlanetEffectsMapBase(*(void **)((int)this + 0x20),pcVar8,(undefined4 *)param_4);
        if (puVar7 != (undefined4 *)0x0) goto LAB_0089711b;
      }
      uVar5 = 0x2600006;
    }
    else {
LAB_00897103:
      puVar7 = (undefined4 *)SP::cPlanetEffectsMapBase::PointInMap(local_278);
      SP::cPlanetEffectsMap8Lerp::Height(param_4,puVar7);
LAB_0089711b:
      if (*(int *)((int)this + 0x24) == 0xe) {
        uVar5 = *(undefined4 *)((int)this + 0x34);
        *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
        *(undefined4 *)((int)this + 0x10) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x38);
        *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
        *(undefined4 *)((int)this + 0x14) = uVar5;
        uVar5 = *(undefined4 *)((int)this + 0x3c);
        *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
        *(undefined4 *)((int)this + 0x18) = uVar5;
        SP::cSPPlayerInventory::EnableStartingTools(this);
        if (*(uint *)this < *(uint *)((int)this + 4)) {
          do {
            if (*(int *)((int)this + 0x24) == 0xf) {
              uVar5 = *(undefined4 *)((int)this + 0x34);
              *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
              *(undefined4 *)((int)this + 0x10) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
              *(undefined4 *)((int)this + 0x14) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x3c);
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
              *(undefined4 *)((int)this + 0x18) = uVar5;
              SP::cSPPlayerInventory::EnableStartingTools(this);
              pcVar8 = param_1;
              do {
                cVar1 = *pcVar8;
                pcVar8 = pcVar8 + 1;
              } while (cVar1 != '\0');
              puVar10 = (undefined1 *)0x0;
              if ((int)pcVar8 - (int)(param_1 + 1) != 0) {
                eastl::VectorBase_SP::cSPEditorVerbIconData_eastl::sp_vector_allocator_::_VectorBase_SP::cSPEditorVerbIconData_eastl::sp_vector_allocator(apcStack_2c8,param_1,(int)pcVar8 - (int)(param_1 + 1));
                pcVar8 = apcStack_2c8[0];
                SP::cSPPlayerInventory::AddToInventory(local_2b8,apcStack_2c8[0]);
                puVar9 = (ulong *)SP::cSPPlayerInventory::cSPPlayerInventory((void *)((int)this + 0x44),local_2b8);
                *puVar9 = *param_3;
                puVar10 = local_2b8[0];
                if (((1 < (int)local_2b8[2] - (int)local_2b8[0]) &&
                    (local_2b8[0] != (undefined1 *)0x0)) && (local_2b8[0] != local_2b8[4])) {
                  puVar10 = (undefined1 *)SP::cMeshSimplifier::Simplify((int)local_2b8[0]);
                }
                if ((1 < iStack_2c0 - (int)pcVar8) && (pcVar8 != (char *)0x0)) {
                  puVar10 = (undefined1 *)SP::cMeshSimplifier::Simplify((int)pcVar8);
                }
              }
              return CONCAT31((int3)((uint)puVar10 >> 8),1);
            }
            uVar4 = SP::cColonySimulator::DoGrowthSim(this,param_4);
            if ((char)uVar4 == '\0') {
              *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + 1;
              if (*(code **)((int)this + 0x388) != (code *)0x0) {
                (**(code **)((int)this + 0x388))
                          (0x2600009,*(undefined4 *)((int)this + 0x28),
                           *(undefined4 *)((int)this + 0x38c));
              }
              *(undefined4 *)((int)this + 0x390) = 0x2600009;
              if ((_DAT_01667a38 & 1) == 0) {
                _DAT_01667a38 = _DAT_01667a38 | 1;
              }
              if (*(int *)((int)this + 0x24) != 0xb) {
                FUN_00895040(this);
                pcVar8 = *(char **)this;
                if ((pcVar8 < *(char **)((int)this + 4)) && (*pcVar8 == ';')) {
                  *(char **)this = pcVar8 + 1;
                }
              }
              SP::cSPPlayerInventory::EnableStartingTools(this);
              *(int *)((int)this + 0x394) = *(int *)((int)this + 0x394) + 1;
              if (*(code **)((int)this + 0x388) != (code *)0x0) {
                (**(code **)((int)this + 0x388))
                          (0x2600009,*(undefined4 *)((int)this + 0x28),
                           *(undefined4 *)((int)this + 0x38c));
              }
              *(undefined4 *)((int)this + 0x390) = 0x2600009;
            }
            else if (*(int *)((int)this + 0x24) == 0xb) {
              uVar5 = *(undefined4 *)((int)this + 0x34);
              *(undefined4 *)((int)this + 0x34) = *(undefined4 *)((int)this + 0x10);
              *(undefined4 *)((int)this + 0x10) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x38);
              *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 0x14);
              *(undefined4 *)((int)this + 0x14) = uVar5;
              uVar5 = *(undefined4 *)((int)this + 0x3c);
              *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 0x18);
              *(undefined4 *)((int)this + 0x18) = uVar5;
              SP::cSPPlayerInventory::EnableStartingTools(this);
            }
            else if (*(int *)((int)this + 0x24) != 0xf) {
              SP::cSPPlayerInventory::HasAnyInterstellarDrives(this,0x2600009);
              FUN_00895cc0(this);
            }
          } while (*(uint *)this < *(uint *)((int)this + 4));
        }
        uVar5 = 0x2600009;
      }
      else {
        uVar4 = 0;
        if (*(int *)((int)this + 0x24) == 0) goto LAB_00897332;
        uVar5 = 0x2600002;
      }
    }
  }
  uVar4 = EA::AutoRefCount_SP::cSPToolManager_::AutoRefCount_SP::cSPToolManager(this,uVar5);
LAB_00897332:
  return uVar4 & 0xffffff00;
}


undefined4 __fastcall FUN_00897350(uint *param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *pcVar5;
  undefined4 *puVar6;
  undefined1 *puVar7;
  undefined4 *local_2c0;
  undefined1 *local_2bc;
  undefined1 *local_2b8;
  undefined1 *local_2b4;
  undefined1 *local_2ac;
  undefined1 local_2a8 [12];
  undefined1 local_29c [4];
  char local_298 [32];
  WCHAR local_278 [316];
  
  SP::cPlanetEffectsMapBase::PointInMap(local_278);
  puVar7 = (undefined1 *)*param_1;
  local_2c0 = (undefined4 *)0xfffffffe;
  if (puVar7 < (undefined1 *)param_1[1]) {
    do {
      uVar2 = FUN_00896d60(param_1,local_298,0x20,(ulong *)&local_2c0,local_278);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      puVar3 = FUN_00894970((void *)param_1[8],local_2c0,(undefined4 *)local_278);
      pcVar4 = local_298;
      do {
        cVar1 = *pcVar4;
        pcVar4 = pcVar4 + 1;
      } while (cVar1 != '\0');
      puVar7 = (undefined1 *)0x0;
      local_2c0 = puVar3;
      if (pcVar4 != local_298 + 1) {
        local_2bc = local_2a8;
        local_2b4 = local_29c;
        local_2a8[0] = 0;
        pcVar4 = local_298;
        do {
          pcVar5 = pcVar4;
          pcVar4 = pcVar5 + 1;
        } while (*pcVar5 != '\0');
        local_2b8 = local_2bc;
        local_2ac = local_2bc;
        SP::cSPUISpace::UpdateTerraformingSlots(&local_2bc,local_298,pcVar5);
        puVar6 = (undefined4 *)SP::cSPPlayerInventory::cSPPlayerInventory(param_1 + 0x11,&local_2bc);
        *puVar6 = puVar3;
        puVar7 = local_2bc;
        if (((1 < (int)local_2b4 - (int)local_2bc) && (local_2bc != (undefined1 *)0x0)) &&
           (local_2bc != local_2ac)) {
          puVar7 = (undefined1 *)SP::cMeshSimplifier::Simplify((int)local_2bc);
        }
      }
    } while (*param_1 < param_1[1]);
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}


float10 __fastcall FUN_008975c0(int param_1)

{
  double dVar1;
  double dVar2;
  
  dVar1 = floor((double)*(float *)(param_1 + 0xa0));
  dVar2 = ceil((double)*(float *)(param_1 + 0xa4));
  return (float10)(float)dVar1 - (float10)dVar2;
}


void __thiscall FUN_00897620(void *this,int param_1)

{
  *(undefined4 *)((int)this + 4) = 0;
  if (param_1 != 0) {
    *(int *)this = param_1;
  }
  return;
}


void __thiscall FUN_008976b0(void *this,undefined4 param_1,uint param_2,uint param_3)

{
  switch(param_1) {
  case 2:
    eastl::vector_EA::AutoRefCount_SP::cMWModel_eastl::sp_vector_allocator_::reserve(this,param_2,param_3);
    return;
  default:
    SP::cSPSimulatorPlayerUFO::FlyToStar(this,param_2,param_3);
    return;
  case 4:
  case 0xe:
  case 0x13:
  case 0x14:
  case 0x1a:
  case 0x1f:
  case 0x21:
  case 0x26:
  case 0x2a:
  case 0x2f:
  case 0x30:
  case 0x33:
    thunk_SP::cSPSimulatorPlayerUFO::FlyToStar(this,param_2,param_3);
    return;
  case 0x16:
    SP::cSPSimulatorPlayerUFO::FlyToStar(this,param_2,param_3);
    return;
  case 0x18:
    SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO(this,param_2,param_3);
    return;
  case 0x32:
    SP::cSPSimulatorSpaceGame::Read(this,param_2,param_3);
    return;
  }
}


void __thiscall FUN_00897830(void *this,int param_1,float param_2,float *param_3)

{
  *(undefined4 *)(param_1 + 8) = 0;
  *(float *)(param_1 + 4) = param_2;
  *(float *)(param_1 + 0x10) = param_2 + param_3[2];
  *(float *)(param_1 + 0x14) = -(*(float *)((int)this + 0x378) * param_3[3]);
  *(float *)(param_1 + 0x18) = *param_3 + param_3[2] + param_2;
  *(float *)(param_1 + 0x1c) = -((param_3[3] - param_3[1]) * *(float *)((int)this + 0x378));
  *(float *)(param_1 + 0xc) = param_3[4];
  return;
}


int __fastcall FUN_00897d60(int param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  short *psVar6;
  float fVar7;
  
  uVar4 = *(uint *)(param_1 + 0x90);
  if (uVar4 != 0) {
    psVar6 = (short *)(*(int *)(param_1 + 4) + -2 + uVar4 * 2);
    do {
      sVar2 = *psVar6;
      if (((sVar2 != 0x20) && (sVar2 != 0xa0)) && (sVar2 != 0x3000)) break;
      uVar4 = uVar4 - 1;
      psVar6 = psVar6 + -1;
    } while (uVar4 != 0);
  }
  *(uint *)(param_1 + 0x94) = uVar4;
  if (uVar4 < (uint)(*(int *)(param_1 + 0x6c) - *(int *)(param_1 + 0x68) >> 2)) {
    iVar5 = *(int *)(*(int *)(param_1 + 0x68) + uVar4 * 4);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1;
  }
  if (iVar5 == 0) {
    fVar7 = 0.0;
    iVar5 = 0;
  }
  else {
    iVar3 = *(int *)(param_1 + 0x54);
    iVar5 = iVar5 * 0x20;
    fVar1 = *(float *)(iVar3 + -0x14 + iVar5);
    fVar7 = *(float *)(iVar3 + -0x1c + iVar5);
    iVar5 = iVar3 + -0x20 + iVar5;
    if (0.0 < fVar1) {
      *(float *)(param_1 + 0x9c) = fVar7 + fVar1;
      return iVar5;
    }
  }
  *(float *)(param_1 + 0x9c) = fVar7;
  return iVar5;
}


int __thiscall FUN_008982c0(void *this,uint param_1,char param_2)

{
  uint local_c [3];
  
  local_c[0] = 0;
  SP::cSPSimPlanetHighLOD::AbortUFOCelebration(this,param_1,local_c,param_2);
  return local_c[0] * 0x2c + *(int *)((int)this + 0x3d0);
}


void __cdecl FUN_00898550(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      puVar2 = param_3;
      puVar3 = param_1;
      for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar3 = *puVar2;
        puVar2 = puVar2 + 1;
        puVar3 = puVar3 + 1;
      }
    }
    param_1 = param_1 + 8;
  }
  return;
}


void __thiscall FUN_00898a90(void *this,undefined2 param_1)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  uint local_8;
  uint local_4;
  
  if (*(int *)((int)this + 4) + 2 == *(int *)((int)this + 8)) {
    uVar3 = *(int *)((int)this + 8) - *(int *)this >> 1;
    uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
    local_8 = uVar3 - 1;
    local_4 = uVar1 + 1;
    if (local_8 < 9) {
      local_8 = 8;
    }
    else {
      local_8 = local_8 * 2;
    }
    puVar4 = &local_4;
    if (uVar1 + 1 <= local_8) {
      puVar4 = &local_8;
    }
    local_4 = uVar1;
    local_8 = *puVar4;
    puVar2 = &local_4;
    if (uVar1 <= *puVar4) {
      puVar2 = &local_8;
    }
    if (uVar3 < *puVar2 + 1) {
      SP::cSPSimPlanetHighLOD::CreateCivNouns(this,*puVar2 + 1);
    }
  }
  **(undefined2 **)((int)this + 4) = param_1;
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
  **(undefined2 **)((int)this + 4) = 0;
  return;
}


void __thiscall FUN_00898b20(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
  SP::CreateColonyCallback(param_2,(int *)((int)this + 4));
  if ((*(int **)((int)this + 0x20) <= param_2) && (param_2 < *(int **)((int)this + 0x24))) {
    *param_2 = *(int *)((int)this + 0x18);
    *(int **)((int)this + 0x18) = param_2;
    *param_1 = piVar1;
    return;
  }
  SP::cMeshSimplifier::Simplify((int)param_2);
  *param_1 = piVar1;
  return;
}


eastl::ListNode_SP::cCropCircleData_::_scalar_deleting_destructor(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
      }
      param_2 = param_2 + 3;
      param_4 = param_4 + 3;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


int * __thiscall FUN_00898bd0(void *this,int param_1)

{
  undefined4 uVar1;
  
  *(undefined4 *)this = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined **)((int)this + 4) = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xc) = &DAT_01667bae;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 100) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  if (param_1 == 0) {
    param_1 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
  }
  *(int *)this = param_1;
  *(int *)((int)this + 0x10) = param_1;
  *(int *)((int)this + 0x24) = param_1;
  *(int *)((int)this + 0x38) = param_1;
  *(int *)((int)this + 0x4c) = param_1;
  *(int *)((int)this + 0x60) = param_1;
  *(int *)((int)this + 0x74) = param_1;
  *(int *)((int)this + 0x88) = param_1;
  return this;
}


undefined4 * __fastcall FUN_00898ce0(undefined4 *param_1)

{
  int iVar1;
  int local_14 [2];
  undefined4 *local_c;
  undefined4 *local_8;
  undefined4 local_4;
  
  local_14[0] = 0;
  SP::cSPDefaultProjectileWeapon::DoToolAction(local_14,(int)(param_1 + 7),0x100,0x10,4);
  iVar1 = local_14[0];
  local_8 = param_1 + 0x47;
  *param_1 = 0;
  param_1[1] = 0;
  local_4 = 0x10;
  param_1[2] = 0;
  local_c = param_1 + 7;
  SP::cSPDefaultProjectileWeapon::DoToolAction(param_1 + 2,local_14[0],0x100,0x10,4);
  param_1[4] = iVar1;
  param_1[5] = iVar1 + 0x100;
  param_1[6] = 0x10;
  *param_1 = param_1;
  param_1[1] = param_1;
  return param_1;
}


int * __thiscall FUN_00898fc0(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  int *unaff_EBX;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar1 = (undefined4 *)*param_1;
    uVar4 = (param_1[1] - (int)puVar1) / 0xc;
    puVar2 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar2) / 0xc) < uVar4) {
      param_1 = SP::cSPIdentity::IsAnyIDNameCached(this,uVar4,puVar1,(undefined4 *)param_1[1]);
      iVar3 = *(int *)this;
      if (iVar3 != 0) {
        (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                  (iVar3,((*(int *)((int)this + 8) - iVar3) / 0xc) * 0xc);
        param_1 = unaff_EBX;
      }
      *(int **)this = param_1;
      *(int **)((int)this + 8) = param_1 + uVar4 * 3;
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
      return this;
    }
    uVar5 = (*(int *)((int)this + 4) - (int)puVar2) / 0xc;
    if (uVar5 < uVar4) {
      FUN_00b84c80(puVar1,puVar1 + uVar5 * 3,puVar2);
      param_1 = (int *)piVar6[1];
      eastl::ListNode_SP::cCropCircleData_::_scalar_deleting_destructor(&param_1,(undefined4 *)
                            (*piVar6 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar1,(undefined4 *)param_1[1],puVar2);
    *(uint *)((int)this + 4) = *(int *)this + uVar4 * 0xc;
  }
  return this;
}


void __thiscall FUN_00899ae0(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         (param_2 * 8,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if (iVar7 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                (iVar7,(*(int *)((int)this + 8) - iVar7 >> 3) * 8);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_3 <= param_2) {
      iVar7 = param_2 - (int)param_3;
      eastl::rbtree_EA::ResourceMan::Key_EA::ResourceMan::Key_eastl::less_EA::ResourceMan::Key_eastl::allocator_eastl::use_self_EA::ResourceMan::Key_0_1_::DoInsertValueImpl(puVar6,iVar7,&local_8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
      SP::cSolarSystem::InitTuning(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
      FUN_00a52da0(puVar2,puVar6,&local_8);
      return;
    }
    iVar7 = param_2 * 8;
    param_3 = puVar6 + param_2 * -2;
    SP::cSolarSystem::InitTuning(&param_1,param_3,puVar6,puVar6);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
    SP::cEgg::Update((int)puVar2,(int)param_3,puVar6);
    FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
    return;
  }
  return;
}


void __thiscall FUN_00899c90(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_20 [8];
  
  uVar1 = param_2;
  iVar6 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar6 >> 5) < param_2) {
    iVar6 = iVar6 - *(int *)this >> 5;
    uVar2 = iVar6 * 2;
    if (iVar6 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar6 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         (param_2 << 5,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar4 = (undefined4 *)SP::cSPEditorModelValidity::TestIsComplete(*(undefined4 **)this,param_1,puVar3);
    FUN_00898550(puVar4,uVar1,param_3);
    uVar5 = SP::cSPEditorModelValidity::TestIsComplete(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 8);
    iVar6 = *(int *)this;
    if (iVar6 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                (iVar6,(*(int *)((int)this + 8) - iVar6 >> 5) << 5);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 8;
  }
  else if (param_2 != 0) {
    uVar2 = iVar6 - (int)param_1 >> 5;
    puVar3 = param_3;
    puVar4 = local_20;
    for (iVar6 = 8; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    if (param_2 < uVar2) {
      iVar7 = param_2 * 0x20;
      iVar6 = param_2 * -8;
      SP::cSPEditorModelValidity::TestBounds(&param_3,puVar3 + iVar6,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      eastl::get_partition_int_int(param_1,puVar3 + iVar6,puVar3);
      eastl::ListBase_SP::cCropCircleData_eastl::fixed_node_pool_24_10_4_0_1_::ListBase_SP::cCropCircleData_eastl::fixed_node_pool_24_10_4_0_1(puVar4,puVar4 + uVar1 * 8,local_20);
      return;
    }
    iVar6 = param_2 - uVar2;
    FUN_00898550(puVar3,iVar6,local_20);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6 * 0x20;
    SP::cSPEditorModelValidity::TestBounds(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x20;
    eastl::ListBase_SP::cCropCircleData_eastl::fixed_node_pool_24_10_4_0_1_::ListBase_SP::cCropCircleData_eastl::fixed_node_pool_24_10_4_0_1(puVar4,puVar3,local_20);
    return;
  }
  return;
}


void __thiscall FUN_00899fb0(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *local_4;
  
  if (param_2 != param_3) {
    iVar1 = *(int *)((int)this + 4);
    uVar6 = ((int)param_3 - (int)param_2) / 0xc;
    if (uVar6 <= (uint)((*(int *)((int)this + 8) - iVar1) / 0xc)) {
      puVar3 = *(undefined4 **)((int)this + 4);
      uVar5 = (iVar1 - (int)param_1) / 0xc;
      if (uVar5 <= uVar6) {
        local_4 = param_2 + uVar5 * 3;
        eastl::ListNode_SP::cCropCircleData_::_scalar_deleting_destructor(&param_3,local_4,param_3,puVar3);
        puVar2 = param_1;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar6 - uVar5) * 0xc;
        eastl::ListNode_SP::cCropCircleData_::_scalar_deleting_destructor(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0xc;
        eastl::VectorBase_cSPVector3_SP::SP_STL_Sound_::VectorBase_cSPVector3_SP::SP_STL_Sound((int)param_2,(int)local_4,puVar2 + uVar5 * 3);
        return;
      }
      eastl::ListNode_SP::cCropCircleData_::_scalar_deleting_destructor(&local_4,puVar3 + uVar6 * -3,puVar3,puVar3);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
      eastl::VectorBase_cSPVector3_SP::SP_STL_Sound_::VectorBase_cSPVector3_SP::SP_STL_Sound((int)param_1,(int)(puVar3 + uVar6 * -3),puVar3);
      FUN_00b84c80(param_2,param_3,puVar2);
      return;
    }
    iVar1 = (iVar1 - *(int *)this) / 0xc;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    uVar6 = uVar6 + iVar1;
    if (uVar6 < uVar5) {
      uVar6 = uVar5;
    }
    if (uVar6 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 0xc) + 8))
                         (uVar6 * 0xc,0,*(undefined4 *)((int)this + 0x10));
    }
    puVar2 = param_1;
    puVar4 = (undefined4 *)cSPUIGlobalUIRootWinProc::DoMessage(*(undefined4 **)this,param_1,puVar3);
    eastl::ListNode_SP::cCropCircleData_::_scalar_deleting_destructor(&param_2,param_2,param_3,puVar4);
    param_2 = (undefined4 *)cSPUIGlobalUIRootWinProc::DoMessage(puVar2,*(undefined4 **)((int)this + 4),param_2);
    iVar1 = *(int *)this;
    if (iVar1 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                (iVar1,((*(int *)((int)this + 8) - iVar1) / 0xc) * 0xc);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = param_2;
    *(undefined4 **)((int)this + 8) = puVar3 + uVar6 * 3;
  }
  return;
}


void __thiscall FUN_0089a8e0(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)SP::cMeshSimplifier::Simplify(uVar5 * 4,"EASTL",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (iVar4 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}


SP::_anonymous_namespace_::sAssignCivilizationNeutrality(void *this,undefined4 param_1,undefined4 *param_2,char param_3,char param_4)

{
  int iVar1;
  undefined4 uVar2;
  
  SP::cSPSimPlanetHighLOD::cSPSimPlanetHighLOD((void *)((int)this + 0x3d0));
  iVar1 = *(int *)((int)this + 0x3d4);
  *(undefined4 *)(iVar1 + -0x2c) = 1;
  *(undefined4 *)(iVar1 + -0x28) = *(undefined4 *)((int)this + 0x40c);
  *(uint *)(iVar1 + -0x24) = (param_3 != '\0') + 1 + (uint)(param_4 != '\0');
  *(undefined4 *)(iVar1 + -0x20) = *(undefined4 *)((int)this + 0x3bc);
  *(undefined4 *)(iVar1 + -0x1c) = param_1;
  *(undefined4 *)(iVar1 + -0x18) = *param_2;
  *(undefined4 *)(iVar1 + -0x14) = param_2[1];
  *(undefined4 *)(iVar1 + -0x10) = param_2[2];
  *(undefined4 *)(iVar1 + -0xc) = param_2[3];
  uVar2 = param_2[4];
  *(char *)(iVar1 + -4) = param_3;
  *(undefined4 *)(iVar1 + -8) = uVar2;
  *(char *)(iVar1 + -3) = param_4;
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  *(int *)((int)this + 0x40c) = *(int *)((int)this + 0x40c) + *(int *)(iVar1 + -0x24);
  if (*(int *)((int)this + 0x414) == 2) {
    *(undefined4 *)((int)this + 0x414) = 0;
  }
  return;
}


undefined4 * __thiscall FUN_0089bf70(void *this,int param_1)

{
  undefined4 *this_00;
  undefined4 uVar1;
  
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  this_00 = (undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *this_00 = &_Src_01667bac;
  *(undefined **)((int)this + 8) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0xc) = &DAT_01667bae;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x28) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x3c) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x50) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 100) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x78) = 0;
  uVar1 = SP::cUFOLocomotion::UpdateIdleHover();
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  *(undefined4 *)((int)this + 0x8c) = 0;
  uVar1 = eastl::vector_eastl::basic_string_char_eastl::allocator_eastl::sp_vector_allocator_::resize();
  *(undefined4 *)this = uVar1;
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(undefined4 *)((int)this + 0x24) = uVar1;
  *(undefined4 *)((int)this + 0x38) = uVar1;
  *(undefined4 *)((int)this + 0x4c) = uVar1;
  *(undefined4 *)((int)this + 0x60) = uVar1;
  *(undefined4 *)((int)this + 0x74) = uVar1;
  *(undefined4 *)((int)this + 0x88) = uVar1;
  if ((undefined4 *)(param_1 + 4) != this_00) {
    FUN_008888b0(this_00,*(void **)(param_1 + 4),*(int **)(param_1 + 8));
  }
  FUN_00898fc0((undefined4 *)((int)this + 0x18),(int *)(param_1 + 0x18));
  SP::cSPSimPlanetHighLOD::InitForPlanet((void *)((int)this + 0x2c),(int *)(param_1 + 0x2c));
  SP::cSPSimPlanetHighLOD::CreateCivNouns((void *)((int)this + 0x40),(int *)(param_1 + 0x40));
  SP::cSPSimPlanetHighLOD::CreateCivNouns((void *)((int)this + 0x54),(int *)(param_1 + 0x54));
  SP::cSPSimPlanetHighLOD::InitForPlanet((void *)((int)this + 0x68),(int *)(param_1 + 0x68));
  SP::cSPSimPlanetHighLOD::InitForPlanet((void *)((int)this + 0x7c),(int *)(param_1 + 0x7c));
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  return this;
}


undefined4 __thiscall FUN_0089c110(void *this,uint param_1,uint param_2,void *param_3)

{
  float fVar1;
  undefined4 uVar2;
  uint uVar3;
  float *pfVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint *puVar8;
  float *pfVar9;
  int ***pppiVar10;
  float local_160;
  int local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  int *local_148;
  undefined4 local_144;
  int *local_140;
  undefined4 local_13c;
  int **local_138 [2];
  int **local_130;
  int **local_128;
  int **local_124;
  
  FUN_00898ce0(local_138);
  if (param_1 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar7 = *(int *)(*(int *)((int)this + 0x68) + param_1 * 4);
  }
  else {
    iVar7 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  if (param_2 < (uint)(*(int *)((int)this + 0x6c) - *(int *)((int)this + 0x68) >> 2)) {
    iVar5 = *(int *)(*(int *)((int)this + 0x68) + param_2 * 4);
  }
  else {
    iVar5 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 1;
  }
  uVar3 = iVar7 * 0x20 + *(int *)((int)this + 0x54);
  uVar6 = iVar5 * 0x20 + *(int *)((int)this + 0x54);
  puVar8 = (uint *)(*(int *)((int)this + 0x40) + iVar7 * 8);
  if (uVar3 < uVar6) {
    pfVar9 = (float *)(uVar3 + 4);
    local_15c = ((uVar6 - uVar3) - 1 >> 5) + 1;
    do {
      local_158 = pfVar9[2] / (float)(*puVar8 >> 0xc & 3);
      fVar1 = *pfVar9;
      local_14c = fVar1 + local_158;
      pfVar4 = &local_14c;
      if (fVar1 <= local_14c) {
        pfVar4 = pfVar9;
      }
      local_154 = *pfVar4;
      local_160 = local_14c;
      pfVar4 = &local_160;
      if (local_14c <= fVar1) {
        pfVar4 = pfVar9;
      }
      local_150 = *pfVar4;
      SP::cSPSimPlanetHighLOD::AddColony(&local_154,(int *)local_138);
      pfVar9 = pfVar9 + 8;
      puVar8 = puVar8 + 2;
      local_15c = local_15c + -1;
    } while (local_15c != 0);
  }
  pppiVar10 = (int ***)local_138[0];
  if ((int ***)local_138[0] != local_138) {
    do {
      local_148 = (int *)pppiVar10[2];
      local_144 = *(undefined4 *)((int)this + 0xa0);
      local_160 = (float)((uint)local_160 & 0xffffff00);
      local_140 = (int *)pppiVar10[3];
      local_13c = *(undefined4 *)((int)this + 0xa4);
      SP::cSPSimPlanetHighLOD::CreateReinforcements(param_3,&local_154,(float *)&local_148);
      pppiVar10 = (int ***)*pppiVar10;
    } while (pppiVar10 != local_138);
  }
  uVar2 = *(undefined4 *)((int)param_3 + 0x14);
  if ((int ***)local_138[0] != local_138) {
    do {
      pppiVar10 = (int ***)*local_138[0];
      if ((local_138[0] < local_128) || (local_124 <= local_138[0])) {
        SP::cMeshSimplifier::Simplify((int)local_138[0]);
      }
      else {
        *local_138[0] = (int *)local_130;
        local_130 = local_138[0];
      }
      local_138[0] = (int **)pppiVar10;
    } while (pppiVar10 != local_138);
  }
  return uVar2;
}


SP::cSPSimPlanetHighLOD::ShutdownForPlanet(void *this,int param_1,float param_2,float *param_3,void *param_4)

{
  undefined4 *puVar1;
  float *pfVar2;
  uint *puVar3;
  uint *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  float local_60;
  float local_5c;
  undefined4 *local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44 [11];
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_1 == 0) {
    return *(undefined4 *)((int)param_4 + 0x14);
  }
  SP::cSPSimPlanetHighLOD::SpawnArtifact(this,(uint)param_2,(uint)param_3,(int *)&param_3,(int *)&param_2);
  puVar1 = *(undefined4 **)((int)this + 0x54);
  puVar5 = puVar1 + (int)param_3 * 8;
  local_58 = puVar1 + (int)param_2 * 8;
  puVar4 = (uint *)(*(int *)((int)this + 0x40) + (int)param_3 * 8);
  local_44[0] = 0;
  local_54 = 0.0;
  local_50 = 0.0;
  local_4c = 0.0;
  local_48 = 0.0;
  if (puVar1 + (int)param_2 * 8 <= puVar5) {
    return *(undefined4 *)((int)param_4 + 0x14);
  }
  param_3 = (float *)(puVar5 + 1);
  do {
    param_2 = param_3[2] / (float)(*puVar4 >> 0xc & 3);
    fVar7 = *param_3;
    local_60 = fVar7 + param_2;
    pfVar2 = &local_60;
    if (fVar7 <= local_60) {
      pfVar2 = param_3;
    }
    local_54 = *pfVar2;
    local_5c = local_60;
    pfVar2 = &local_5c;
    if (local_60 <= fVar7) {
      pfVar2 = param_3;
    }
    local_4c = *pfVar2;
    puVar6 = puVar5;
    if ((*puVar4 & 0x10) == 0) {
LAB_0089c422:
      if (puVar6 == (undefined4 *)0x0) goto LAB_0089c4c9;
      (**(code **)(*(int *)*puVar6 + 0x30))(local_44);
      switch(param_1) {
      case 0:
      case 1:
        fVar7 = fStack_14;
        local_48 = fStack_18;
        break;
      case 2:
        fVar7 = fStack_c;
        local_48 = fStack_10;
        break;
      default:
        goto LAB_0089c498;
      case 4:
        fVar7 = fStack_4;
        local_48 = fStack_8;
      }
      local_50 = -local_48 - fVar7 * 0.5;
      local_48 = fVar7 * 0.5 - local_48;
LAB_0089c498:
      local_50 = (float)puVar6[2] + local_50;
      local_48 = (float)puVar6[2] + local_48;
      SP::cSPSimPlanetHighLOD::InitForPlanet(&local_54,param_4);
    }
    else {
      puVar3 = puVar4;
      for (; puVar1 <= puVar6; puVar6 = puVar6 + -8) {
        if ((*puVar3 & 0x10) == 0) goto LAB_0089c422;
        puVar3 = puVar3 + -2;
      }
      puVar3 = puVar4;
      for (puVar6 = puVar5;
          puVar6 < (undefined4 *)
                   ((*(int *)((int)this + 0x58) - *(int *)((int)this + 0x54) >> 5) * 0x20 +
                   *(int *)((int)this + 0x54)); puVar6 = puVar6 + 8) {
        if ((*puVar3 & 0x10) == 0) goto LAB_0089c422;
        puVar3 = puVar3 + 2;
      }
    }
LAB_0089c4c9:
    puVar5 = puVar5 + 8;
    param_3 = param_3 + 8;
    puVar4 = puVar4 + 2;
    if (local_58 <= puVar5) {
      return *(undefined4 *)((int)param_4 + 0x14);
    }
  } while( true );
}


void __fastcall FUN_0089c950(int param_1)

{
  short sVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  float fVar7;
  float local_4c;
  float local_48;
  undefined4 local_44 [5];
  float fStack_30;
  float fStack_28;
  
  uVar4 = *(int *)(param_1 + 0x45c) - *(int *)(param_1 + 0x458) >> 3;
  uVar5 = 0;
  if (uVar4 != 0) {
    iVar3 = 0;
    do {
      puVar2 = (undefined4 *)(*(int *)(param_1 + 0x46c) + iVar3);
      local_44[0] = 0;
      if ((*(byte *)(*(int *)(param_1 + 0x458) + uVar5 * 8) & 0x10) == 0) {
        (**(code **)(*(int *)*puVar2 + 0x30))(local_44);
        fVar7 = fStack_30;
      }
      else {
        fStack_28 = -(float)puVar2[5];
        fVar7 = -(float)puVar2[7];
      }
      if (*(float *)(param_1 + 0x4b8) <= fStack_28 && fStack_28 != *(float *)(param_1 + 0x4b8)) {
        *(float *)(param_1 + 0x4b8) = fStack_28;
      }
      if (fVar7 < *(float *)(param_1 + 0x4bc)) {
        *(float *)(param_1 + 0x4bc) = fVar7;
      }
      uVar5 = uVar5 + 1;
      iVar3 = iVar3 + 0x20;
    } while (uVar5 < uVar4);
  }
  local_4c = *(float *)(param_1 + 0x3c4);
  local_48 = *(float *)(param_1 + 0x3c8);
  if (((*(int *)(param_1 + 0x340) == 3) && (*(int *)(param_1 + 0x41c) != *(int *)(param_1 + 0x420)))
     && ((sVar1 = *(short *)(*(int *)(param_1 + 0x420) + -2), sVar1 == 10 ||
         (((sVar1 == 0x2029 || (sVar1 == 0x85)) || (sVar1 == 0x2028)))))) {
    *(undefined4 *)(param_1 + 0x340) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x340)) {
  case 0:
  case 4:
    bVar6 = *(int *)(param_1 + 0x14) == 1;
    goto LAB_0089ca8c;
  case 1:
    if (*(float *)(param_1 + 0x4b0) < *(float *)(param_1 + 0x3c0)) {
      local_4c = (*(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b0)) * 0.5 + local_4c;
    }
    break;
  case 2:
    bVar6 = *(int *)(param_1 + 0x14) == 0;
LAB_0089ca8c:
    if (bVar6) {
      if (*(float *)(param_1 + 0x4b0) < *(float *)(param_1 + 0x3c0)) {
        local_4c = (*(float *)(param_1 + 0x3c0) - *(float *)(param_1 + 0x4b0)) + local_4c;
      }
    }
    break;
  case 3:
    SP::cSPSimPlanetHighLOD::InitForPlanet(param_1);
  }
  if (*(char *)(param_1 + 0x375) != '\0') {
    local_48 = *(float *)(param_1 + 0x4b8) * *(float *)(param_1 + 0x378) + local_48;
  }
  SP::cSPSimPlanetHighLOD::SpawnArtifact((void *)(param_1 + 0x418),local_4c,local_48,0,
               *(int *)(param_1 + 0x470) - *(int *)(param_1 + 0x46c) >> 5);
  return;
}


void __fastcall FUN_0089d9a0(void *param_1)

{
  uint uVar1;
  uint uVar2;
  int extraout_ECX;
  uint uVar3;
  int iVar4;
  
  if ((*(int *)((int)param_1 + 0x414) == 0) &&
     (*(int *)((int)param_1 + 0x3fc) != *(int *)((int)param_1 + 0x408))) {
    SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCreatureToTribe(param_1);
  }
  FUN_00897d60((int)param_1 + 0x418);
  uVar1 = *(uint *)((int)param_1 + 0x4a8);
  if (*(int *)((int)param_1 + 0x420) - *(int *)((int)param_1 + 0x41c) >> 1 != uVar1) {
    if (uVar1 < (uint)(*(int *)(extraout_ECX + 0x6c) - *(int *)(extraout_ECX + 0x68) >> 2)) {
      uVar2 = *(uint *)(*(int *)(extraout_ECX + 0x68) + uVar1 * 4);
    }
    else {
      uVar2 = *(int *)(extraout_ECX + 0x30) - *(int *)(extraout_ECX + 0x2c) >> 1;
    }
    SP::cCivData::Read((void *)((int)param_1 + 0x444),uVar2);
    SP::cSPSimPlanetHighLOD::InitForPlanet((void *)((int)param_1 + 0x458),uVar2);
    SP::cSPSimPlanetHighLOD::InitForPlanet((void *)((int)param_1 + 0x46c),uVar2);
    SP::cEmpireGrowthSim::TakeTurn((void *)((int)param_1 + 0x494),uVar2);
    SP::cSPSimPlanetHighLOD::StartUFOCelebration((void *)((int)param_1 + 0x41c),uVar1);
    SP::cSPSimPlanetHighLOD::InitForPlanet((void *)((int)param_1 + 0x430),uVar1);
    SP::cEmpireGrowthSim::TakeTurn((void *)((int)param_1 + 0x480),uVar1);
    uVar2 = *(int *)((int)param_1 + 0x4d0) - *(int *)((int)param_1 + 0x4cc) >> 4;
    uVar3 = 0;
    if (uVar2 != 0) {
      iVar4 = *(int *)((int)param_1 + 0x4cc);
      do {
        uVar3 = uVar3 + 1;
        if (uVar1 <= *(uint *)(iVar4 + 0xc)) {
          *(uint *)(iVar4 + 0xc) = uVar1;
          SP::cSPSimPlanetHighLOD::InitForPlanet((int *)((int)param_1 + 0x4cc),uVar3);
          break;
        }
        iVar4 = iVar4 + 0x10;
      } while (uVar3 < uVar2);
    }
  }
  SP::cSPSimPlanetHighLOD::AbortUFOCelebration(param_1,*(int *)((int)param_1 + 0x3ec) + *(int *)((int)param_1 + 1000) +
                       *(int *)((int)param_1 + 0x4a8),(uint *)((int)param_1 + 0x3f0),'\0');
  *(uint *)((int)param_1 + 0x3fc) = *(uint *)((int)param_1 + 0x3f0);
  *(int *)((int)param_1 + 0x4c8) = *(int *)((int)param_1 + 0x4c8) + *(int *)((int)param_1 + 0x4a8);
  *(undefined4 *)((int)param_1 + 0x400) = *(undefined4 *)((int)param_1 + 0x3f4);
  *(undefined4 *)((int)param_1 + 0x404) = *(undefined4 *)((int)param_1 + 0x3f8);
  *(undefined4 *)((int)param_1 + 0x414) = 1;
  if (*(char *)((int)param_1 + 0x3cc) != '\0') {
    SP::cSPSimPlanetHighLOD::UpdateGenesisDevice((int)param_1);
  }
  SP::cSPSimPlanetHighLOD::InitForPlanet((int)param_1);
  FUN_0089c950((int)param_1);
  SP::cSPSimPlanetHighLOD::UpdateGenesisDevice(param_1);
  return;
}


int __cdecl FUN_0089e350(ushort param_1)

{
  if (0x10ff < param_1) {
    if (param_1 < 0x1200) {
      if (param_1 < 0x1160) {
        return 1;
      }
      return 3 - (uint)(param_1 < 0x11a8);
    }
    if (param_1 - 0xac00 < 0x2ba4) {
      return ((int)(param_1 - 0xac00) % 0x1c != 0) + 4;
    }
  }
  return 0;
}


int __cdecl FUN_0089e3c0(ushort param_1)

{
  uint uVar1;
  
  uVar1 = (uint)param_1;
  if (param_1 < 0x100) {
    return (int)(char)(&DAT_0142f228)[uVar1];
  }
  if (uVar1 - 0x3000 < 0x100) {
    return (int)(char)(&DAT_0142c328)[uVar1];
  }
  if (uVar1 - 0xff00 < 0x100) {
    return (int)(char)(&DAT_0141f528)[uVar1];
  }
  if (uVar1 - 0x4e00 < 0x5900) {
    return 0xc;
  }
  if (uVar1 - 0x300 < 0x74) {
    return 0x13;
  }
  if (uVar1 - 0x2000 < 0x62) {
    return (int)(char)(&DAT_0142d528)[uVar1];
  }
  if (uVar1 - 0xac00 < 0x2ba4) {
    return ((uVar1 - 0xac00) % 0x1c != 0) + 0x15;
  }
  if (0xff < uVar1 - 0x1100) {
    if (uVar1 - 0x302e < 2) {
      return 0x13;
    }
    if (uVar1 - 0x3131 < 0x5e) {
      return 0xc;
    }
    if (uVar1 - 0x374 < 0x21c) {
      if (uVar1 - 0x374 < 0x10f) {
        return (uint)(param_1 != 0x37e) * 4 + 7;
      }
      if (uVar1 - 0x483 < 7) {
        return 0x13;
      }
      if (uVar1 - 0x48a < 0x106) {
        return 0xb;
      }
    }
    if (uVar1 - 0x590 < 0x70) {
      if (uVar1 - 0x591 < 0x3f) {
        return 0x13;
      }
      if (uVar1 - 0x5d0 < 0x7b) {
        return 0xb;
      }
    }
    if (uVar1 - 0x600 < 0x130) {
      if (uVar1 - 0x64b < 0x15) {
        return 0x13;
      }
      if (uVar1 - 0x660 < 0xd) {
        return 10;
      }
      if (uVar1 - 0x66d < 0x67) {
        return 0xb;
      }
      if (uVar1 == 0x6d4) {
        return 5;
      }
      if (uVar1 - 0x6d5 < 0x25) {
        return 0x13;
      }
      if (uVar1 - 0x6fa < 0x36) {
        return 0xb;
      }
    }
    if (uVar1 - 0xe00 < 0x5c) {
      return (int)(char)(&DAT_0142e790)[uVar1];
    }
    if (0x7d < uVar1 - 0x900) {
      return 0xb;
    }
    return (int)"text-justify"[uVar1 + 8];
  }
  if (0x5f < uVar1 - 0x1100) {
    return 0x19 - (uint)(uVar1 - 0x1160 < 0x48);
  }
  return 0x17;
}


void __cdecl FUN_0089e8e0(uint param_1,int param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int local_c;
  uint local_8;
  
  uVar6 = 0;
  iVar5 = 2 - (uint)((param_1 & 1) != 0);
  local_c = 0;
  local_8 = 0;
  uVar3 = param_1;
  iVar2 = 0;
  if (param_3 != 0) {
    puVar8 = (uint *)(param_2 + 8);
    do {
      uVar6 = *puVar8;
      uVar7 = uVar3;
      if ((uVar6 & 0xf80) == 0x500) {
        uVar6 = (uVar3 << 0xc ^ uVar6) & 0xf000 ^ uVar6;
        *puVar8 = uVar6;
        if ((local_8 + 1 == param_3) && (uVar3 != param_1)) {
          uVar3 = uVar3 & 0x80000001;
          if ((int)uVar3 < 0) {
            uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
          }
          *puVar8 = ((uVar3 + 1) * 0x80 ^ uVar6) & 0xf80 ^ uVar6;
          goto LAB_0089e96c;
        }
        if (local_8 + 1 < param_3) {
          uVar7 = (int)(puVar8[3] << 0x10) >> 0x1c;
          if ((uVar3 != uVar7) && ((puVar8[3] & 0xf80) != 0x500)) {
            uVar4 = uVar7;
            if ((int)uVar7 < (int)uVar3) {
              uVar4 = uVar3;
            }
            uVar3 = uVar4 & 0x80000001;
            if ((int)uVar3 < 0) {
              uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
            }
            *puVar8 = (uVar3 + 1 & 0x1f) << 7 | (uVar4 & 0xf) << 0xc | uVar6 & 0xffff007f;
            goto LAB_0089e96c;
          }
        }
        if (local_c != 0) {
          local_c = local_c + 1;
        }
      }
      else {
LAB_0089e96c:
        iVar5 = ((int)(*puVar8 << 0x14) >> 0x1b) + iVar5 * 10;
        uVar3 = *(uint *)(&DAT_0142f990 + iVar5 * 4);
        uVar6 = (int)uVar3 >> 4 & 0xf;
        if (uVar6 != 0xf) {
          iVar2 = param_2 + (local_8 - local_c) * 0xc;
          iVar1 = iVar2 + local_c * 0xc;
          if (iVar2 != iVar1) {
            do {
              *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) & 0xfffff07f | uVar6 << 7;
              iVar2 = iVar2 + 0xc;
            } while (iVar2 != iVar1);
          }
          local_c = 0;
        }
        if ((uVar3 & 0xf) != 0xf) {
          *puVar8 = *puVar8 ^ ((uVar3 & 0xf) << 7 ^ *puVar8) & 0xf80;
        }
        if ((uVar3 & 0x100) != 0) {
          local_c = local_c + 1;
        }
        iVar5 = *(int *)(&DAT_0142f670 + iVar5 * 4);
        uVar3 = uVar7;
      }
      uVar6 = local_8 + 1;
      puVar8 = puVar8 + 3;
      iVar2 = local_c;
      local_8 = uVar6;
    } while (uVar6 < param_3);
  }
  uVar3 = uVar3 & 0x80000001;
  if ((int)uVar3 < 0) {
    uVar3 = (uVar3 - 1 | 0xfffffffe) + 1;
  }
  uVar3 = *(int *)(&DAT_0142f994 + (uVar3 + iVar5 * 10) * 4) >> 4 & 0xf;
  if (uVar3 != 0xf) {
    iVar5 = param_2 + (uVar6 - iVar2) * 0xc;
    iVar2 = iVar5 + iVar2 * 0xc;
    if (iVar5 != iVar2) {
      do {
        *(uint *)(iVar5 + 8) = *(uint *)(iVar5 + 8) & 0xfffff07f | uVar3 << 7;
        iVar5 = iVar5 + 0xc;
      } while (iVar5 != iVar2);
    }
  }
  return;
}


void __cdecl FUN_0089ec70(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  
  if (param_2 != 0) {
    puVar3 = (uint *)(param_1 + 8);
    do {
      uVar1 = *puVar3;
      iVar2 = (int)(uVar1 << 0x14) >> 0x1b;
      if (iVar2 != 10) {
        *puVar3 = (*(int *)(&DAT_0142fd9c +
                           (iVar2 + ((int)((uVar1 & 0x1000) << 0x10) >> 0x1c) * 4) * 4) * 0x1000 +
                   ((int)(short)uVar1 & 0xfffff000U) ^ uVar1) & 0xf000 ^ uVar1;
      }
      puVar3 = puVar3 + 3;
      param_2 = param_2 + -1;
    } while (param_2 != 0);
  }
  return;
}


void __cdecl FUN_0089ecd0(uint *param_1,ushort *param_2,int param_3,uint param_4)

{
  char cVar1;
  
  cVar1 = SP::cSPSimPlanetHighLOD::CheckForCityDestruction(param_2,param_3,param_4);
  if (cVar1 != '\0') {
    SP::cSPSimPlanetHighLOD::CheckForCityDestruction((int)param_1,param_3,param_4,0,0);
    FUN_0089e8e0((uint)param_1,param_3,param_4);
    SP::cSPSimPlanetHighLOD::OnTick(param_1,param_3,param_4);
    FUN_0089ec70(param_3,param_4);
  }
  return;
}


uint __thiscall FUN_0089ef80(void *this,ushort param_1)

{
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = 0;
  if (*(short *)this == 2) {
    if (*(ushort *)((int)this + 2) != 0) {
      puVar2 = *(ushort **)((int)this + 4);
      while ((param_1 < *puVar2 || (puVar2[1] < param_1))) {
        uVar1 = uVar1 + 1;
        puVar2 = puVar2 + 3;
        if (*(ushort *)((int)this + 2) <= uVar1) {
          return 0xffffffff;
        }
      }
      return ((uint)*(ushort *)(*(int *)((int)this + 4) + uVar1 * 6 + 4) -
             (uint)*(ushort *)(*(int *)((int)this + 4) + uVar1 * 6)) + (uint)param_1;
    }
  }
  else if (*(ushort *)((int)this + 2) != 0) {
    puVar2 = *(ushort **)((int)this + 4);
    do {
      if (*puVar2 == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 1;
    } while (uVar1 < *(ushort *)((int)this + 2));
  }
  return 0xffffffff;
}


int * __cdecl FUN_0089f220(void *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  
  uVar3 = param_2 * 0x10 + 8;
  if ((int)((*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 0xc)) - uVar3) < 0) {
    uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1,uVar3);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = param_2;
      return (int *)&DAT_00000004;
    }
  }
  piVar1 = *(int **)((int)param_1 + 0xc);
  *(int **)((int)param_1 + 0xc) = piVar1 + param_2 * 4 + 2;
  *(int **)((int)param_1 + 0x10) = piVar1 + param_2 * 4 + 2;
  *piVar1 = param_2;
  return piVar1 + 1;
}


undefined4 __thiscall FUN_0089f600(void *this,undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  ushort uVar2;
  uint uVar3;
  int *piVar4;
  undefined3 extraout_var;
  ushort *unaff_EBX;
  int iVar5;
  uint uVar6;
  
  iVar5 = 0;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))(param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),unaff_EBX,1,0);
  puVar1 = unaff_EBX + 1;
  FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
  uVar2 = *unaff_EBX;
  uVar3 = (uint)uVar2;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      piVar4 = eastl::ListIterator_unsigned_int_unsigned_int_unsigned_int_::operator((void *)((int)this + 0x138),(uint)*puVar1);
      *(int **)(unaff_EBX + 2) = piVar4;
      uVar3 = 0;
      uVar6 = 0;
      if (*puVar1 != 0) {
        do {
          FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(unaff_EBX + 2) + iVar5),
                       1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 2) + 2 + iVar5),1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(unaff_EBX + 2) + 4 + iVar5),1,0);
          uVar3 = uVar6 + 1;
          iVar5 = iVar5 + 6;
          uVar6 = uVar3;
        } while (uVar3 < *puVar1);
      }
    }
    return CONCAT31((int3)(uVar3 >> 8),1);
  }
  piVar4 = EA::COM::interface_cast_SP::cDefaultCameraController_SP::cICameraController((void *)((int)this + 0x138),(uint)*puVar1);
  *(int **)(unaff_EBX + 2) = piVar4;
  FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)piVar4,(uint)*puVar1,0);
  return CONCAT31(extraout_var,1);
}


undefined4 __fastcall FUN_008a1350(void *param_1)

{
  ushort *puVar1;
  short sVar2;
  ushort uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint *puVar7;
  undefined2 *unaff_ESI;
  uint uVar8;
  uint uStack_830;
  uint uStack_82c;
  undefined2 *puStack_818;
  
  uStack_830 = *(uint *)((int)param_1 + 0x34);
  if (uStack_830 != 0) {
    uStack_82c = 0;
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))();
    (**(code **)(**(int **)((int)param_1 + 0x134) + 0x30))((int)param_1 + 0xa0,0x48);
    sVar2 = *(short *)((int)param_1 + 0xa4);
    if (sVar2 != 0) {
      uVar3 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
      *(ushort *)((int)param_1 + 0xa4) = uVar3;
      SP::cSPSimulatorPlayerUFO::CalcTravelDistance(param_1,(int)param_1 + 0xac,(uint)uVar3 + *(int *)((int)param_1 + 0x34));
    }
    sVar2 = *(short *)((int)param_1 + 0xa6);
    if (sVar2 != 0) {
      uVar3 = CONCAT11((char)sVar2,(char)((ushort)sVar2 >> 8));
      *(ushort *)((int)param_1 + 0xa6) = uVar3;
      (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))
                ((uint)uVar3 + *(int *)((int)param_1 + 0x34),0);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),(undefined2 *)((int)param_1 + 0xb8),1,0);
      puVar1 = (ushort *)((int)param_1 + 0xc4);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),puVar1,1,0);
      uStack_830 = 0;
      SP::cSPSimulatorPlayerUFO::OnContextChange(&stack0xfffff7d8,(uint)*puVar1,(undefined2 *)&uStack_830);
      FUN_0093a700(*(int **)((int)param_1 + 0x134),unaff_ESI,(uint)*puVar1,0);
      piVar5 = eastl::ListBase_unsigned_int_eastl::allocator_::DoFreeNode((void *)((int)param_1 + 0x138),(uint)*puVar1);
      *(int **)((int)param_1 + 200) = piVar5;
      uStack_830 = 0;
      if (*puVar1 != 0) {
        do {
          uVar8 = uStack_830;
          (**(code **)(**(int **)((int)param_1 + 0x134) + 0x28))
                    ((uint)(ushort)unaff_ESI[uStack_830] + (uint)*(ushort *)((int)param_1 + 0xa6) +
                     *(int *)((int)param_1 + 0x34),0);
          iVar4 = uVar8 * 8;
          FUN_0093a700(*(int **)((int)param_1 + 0x134),
                       (undefined2 *)(*(int *)((int)param_1 + 200) + iVar4),1,0);
          uStack_82c = (uint)*(ushort *)(*(int *)((int)param_1 + 200) + iVar4);
          uVar8 = uStack_82c * 2 + 0xb & 0xfffffff8;
          if (((int)((*(int *)((int)param_1 + 0x140) - *(int *)((int)param_1 + 0x144)) - uVar8) < 0)
             && (uVar6 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)param_1 + 0x138),uVar8), (char)uVar6 == '\0')) {
            puVar7 = (uint *)0x0;
          }
          else {
            puVar7 = *(uint **)((int)param_1 + 0x144);
            *(uint *)((int)param_1 + 0x144) = uVar8 + (int)puVar7;
            *(uint *)((int)param_1 + 0x148) = uVar8 + (int)puVar7;
          }
          *puVar7 = uStack_82c;
          *(uint **)(*(int *)((int)param_1 + 200) + 4 + iVar4) = puVar7 + 1;
          FUN_0093a700(*(int **)((int)param_1 + 0x134),
                       *(undefined2 **)(iVar4 + 4 + *(int *)((int)param_1 + 200)),
                       (uint)*(ushort *)(iVar4 + *(int *)((int)param_1 + 200)),0);
          uStack_830 = uStack_830 + 1;
        } while (uStack_830 < *(ushort *)((int)param_1 + 0xc4));
      }
      FUN_0089f600(param_1,(int)param_1 + 0xbc,
                   (uint)*(ushort *)((int)param_1 + 0xb8) + (uint)*(ushort *)((int)param_1 + 0xa6) +
                   *(int *)((int)param_1 + 0x34));
      if ((unaff_ESI != (undefined2 *)0x0) && (unaff_ESI != puStack_818)) {
        SP::cMeshSimplifier::Simplify((int)unaff_ESI);
      }
    }
    if (*(short *)((int)param_1 + 0xa8) != 0) {
      *(undefined4 *)((int)param_1 + 0xcc) = 0;
      *(undefined4 *)((int)param_1 + 0xd0) = 0;
      *(undefined4 *)((int)param_1 + 0xd4) = 0;
      *(undefined4 *)((int)param_1 + 0xd8) = 0;
    }
    uVar3 = *(ushort *)((int)param_1 + 0xaa);
    uVar8 = (uint)uVar3;
    if (uVar3 != 0) {
      uVar3 = CONCAT11((char)uVar3,(char)(uVar3 >> 8));
      *(ushort *)((int)param_1 + 0xaa) = uVar3;
      uVar8 = SP::cSPSimulatorPlayerUFO::CalcTravelDistance(param_1,(int)param_1 + 0xdc,(uint)uVar3 + *(int *)((int)param_1 + 0x34));
    }
    return CONCAT31((int3)(uVar8 >> 8),1);
  }
  return 0;
}


void __thiscall FUN_008a1900(void *this,undefined2 *param_1,undefined2 *param_2)

{
  undefined2 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined2 **)((int)this + 4);
  if (puVar1 != *(undefined2 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined2 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -2) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 1) * -2),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 1;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_008a1991;
    }
  }
  _Dst = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                           (local_4 * 2,0,*(undefined4 *)((int)this + 0x10));
LAB_008a1991:
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined2 *)((int)pvVar4 + ((int)sVar3 >> 1) * 2);
  if (puVar1 != (undefined2 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if (iVar2 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              (iVar2,(*(int *)((int)this + 8) - iVar2 >> 1) * 2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 1) * 2);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 2);
  return;
}


void __cdecl FUN_008a2380(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  void *_Src;
  void *_Dst;
  int *piVar1;
  int *piVar2;
  
  if (param_1 != param_2) {
    piVar1 = param_1 + 2;
    piVar2 = param_3 + 3;
    do {
      *param_3 = *param_1;
      piVar2[-2] = piVar1[-1];
      if (piVar2 + -1 != piVar1) {
        _Src = (void *)*piVar2;
        _Dst = (void *)piVar2[-1];
        memcpy(_Dst,_Src,0);
        *piVar2 = *piVar2 + ((int)_Src - (int)_Dst >> 2) * -4;
        SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(piVar2 + -1,(void *)*piVar1,piVar1[1]);
      }
      param_1 = param_1 + 0x18;
      param_3 = param_3 + 0x18;
      piVar2 = piVar2 + 0x18;
      piVar1 = piVar1 + 0x18;
    } while (param_1 != param_2);
  }
  return;
}


void __cdecl FUN_008a2420(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_2 != param_1) {
    piVar2 = (int *)(param_2 + 8);
    piVar4 = param_3 + 3;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x60);
      param_2 = param_2 + -0x60;
      param_3 = param_3 + -0x18;
      piVar3 = piVar2 + -0x18;
      piVar5 = piVar4 + -0x18;
      *param_3 = *puVar1;
      piVar4[-0x1a] = piVar2[-0x19];
      if (piVar4 + -0x19 != piVar3) {
        _Src = (void *)*piVar5;
        _Dst = (void *)piVar4[-0x19];
        memcpy(_Dst,_Src,0);
        *piVar5 = *piVar5 + ((int)_Src - (int)_Dst >> 2) * -4;
        SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(piVar4 + -0x19,(void *)*piVar3,piVar2[-0x17]);
      }
      piVar2 = piVar3;
      piVar4 = piVar5;
    } while (param_2 != param_1);
  }
  return;
}


void __cdecl FUN_008a2a00(int *param_1,int param_2)

{
  int *piVar1;
  int local_4;
  
  piVar1 = param_1;
  SP::cSPSimulatorPlayerUFO::AutoAddSpiceToCargo(param_1,10);
  *(undefined4 *)*piVar1 = 0x63636d70;
  *(undefined4 *)(*piVar1 + 4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x60) = 0x69736f6c;
  *(undefined4 *)(*piVar1 + 100) = 1;
  *(undefined4 *)(*piVar1 + 0xc0) = 0x66696e61;
  *(undefined4 *)(*piVar1 + 0xc4) = 2;
  *(undefined4 *)(*piVar1 + 0x120) = 0x6d656469;
  *(undefined4 *)(*piVar1 + 0x124) = 4;
  *(undefined4 *)(*piVar1 + 0x180) = 0x696e6974;
  *(undefined4 *)(*piVar1 + 0x184) = 8;
  *(undefined4 *)(*piVar1 + 0x1e0) = 0x726c6967;
  *(undefined4 *)(*piVar1 + 0x1e4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x240) = 0x63616c74;
  *(undefined4 *)(*piVar1 + 0x244) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x2a0) = 0x6c696761;
  *(undefined4 *)(*piVar1 + 0x2a4) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x300) = 0x63737768;
  *(undefined4 *)(*piVar1 + 0x304) = 0xffffffff;
  *(undefined4 *)(*piVar1 + 0x360) = 0x6d736574;
  *(undefined4 *)(*piVar1 + 0x364) = 0xffffffff;
  param_1 = (int *)0x0;
  local_4 = 0x61726162;
  SP::cSPSimulatorPlayerUFO::OnContextChange((void *)(param_2 + 0xe8),&local_4,(int *)&param_1,piVar1);
  return;
}


SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse(void *this,int param_1,undefined4 param_2,ushort *param_3,undefined4 *param_4)

{
  bool bVar1;
  ushort uVar2;
  undefined4 uVar3;
  uint uVar4;
  
  uVar2 = *(ushort *)(*(int *)((int)this + 0x41c) + param_1 * 2);
  uVar3 = SP::BehaviorRule::BehaviorRule(uVar2);
  if (*(int *)((int)this + 0x360) == 1) {
    uVar2 = *(ushort *)((int)this + 0x3ce);
  }
  else if (uVar2 == 0xa0) {
    uVar2 = 0x20;
  }
  else if (((char)uVar3 == '\0') || (*(char *)((int)this + 0x37e) == '\0')) {
    if (((uVar2 == 10) || (((uVar2 == 0xd || (uVar2 == 0x2029)) || (uVar2 == 0x85)))) ||
       (uVar2 == 0x2028)) {
      uVar2 = 0x200b;
    }
    else {
      if (*(char *)((int)this + 0x37d) != '\0') {
        bVar1 = SP::DrawEmpireLine(uVar2,2);
        if (bVar1) {
          uVar2 = 0xfeff;
          goto LAB_008a2fb5;
        }
      }
      uVar4 = (*(int *)(*(int *)((int)this + 0x430) + 8 + param_1 * 0xc) << 0x10) >> 0x1c &
              0x80000001;
      bVar1 = uVar4 == 0;
      if ((int)uVar4 < 0) {
        bVar1 = (uVar4 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (!bVar1) {
        uVar2 = SP::cSPSimPlanetHighLOD::UpdateUFOs(uVar2);
      }
    }
  }
  else {
    uVar2 = 0x5f;
  }
LAB_008a2fb5:
  *param_4 = 1;
  *param_3 = uVar2;
  return 1;
}


SP::cSPSimulatorPlayerUFO::FlyToStar(void *this,uint param_1,uint param_2,ushort *param_3,uint param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  undefined *puVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint local_4c;
  uint local_48;
  uint local_44;
  undefined2 local_40 [32];
  
  uVar4 = 0;
  uVar5 = 0;
  iVar1 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  local_4c = 0;
  if (*(int *)((int)this + 0x360) == 1) {
    anonymous_namespace_::sGetDesiredNumDefenders((short *)((int)this + 0x3ce),1,iVar1,local_40,(int *)&local_4c,0,0);
    uVar5 = param_4;
    goto LAB_008a3794;
  }
  if (param_5 != 1) {
    if (param_5 == 2) {
      param_5 = 0x25cc;
      if (param_4 != 0) {
        do {
          puVar3 = &DAT_01430258;
          if (param_3[uVar4] != 0x302e) {
            puVar3 = &DAT_01430254;
          }
          iVar2 = anonymous_namespace_::sGetDesiredNumDefenders((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                               (int *)&local_4c,puVar3,1);
          uVar5 = uVar5 + iVar2;
          anonymous_namespace_::sGetDesiredNumDefenders((short *)&param_5,1,iVar1,local_40 + local_4c,(int *)&local_4c,&DAT_01430248,
                       4);
          uVar4 = uVar4 + uVar5;
        } while (uVar4 < param_4);
      }
    }
    else if ((param_5 == 3) && (param_4 != 0)) {
      do {
        iVar2 = anonymous_namespace_::sGetDesiredNumDefenders((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                             (int *)&local_4c,0,0);
        uVar5 = uVar5 + iVar2;
        uVar4 = uVar4 + uVar5;
      } while (uVar4 < param_4);
    }
    goto LAB_008a3794;
  }
  local_44 = (uint)param_3[param_4 - 1];
  bVar6 = local_44 - 0x302e < 2;
  param_5 = (uint)bVar6;
  if (bVar6) {
    param_4 = param_4 - 1;
  }
  if ((((param_4 < 3) || (0x12 < *param_3 - 0x1100)) || (0x14 < param_3[1] - 0x1161)) ||
     (local_48 = (uint)param_3[2], 0x1a < local_48 - 0x11a8)) {
    uVar4 = uVar5;
    if (((1 < param_4) && (*param_3 - 0x1100 < 0x13)) && (param_3[1] - 0x1161 < 0x15)) {
      uVar4 = 2;
      local_48 = ((*param_3 - 0x1100) * 0x15 + -0x1161 + (uint)param_3[1]) * 0x1c - 0x5400;
      goto LAB_008a369c;
    }
  }
  else {
    uVar4 = 3;
    local_48 = (local_48 - 0x65a7) +
               ((*param_3 - 0x1100) * 0x15 + -0x1161 + (uint)param_3[1]) * 0x1c;
LAB_008a369c:
    local_48 = local_48 & 0xffff;
    anonymous_namespace_::sGetDesiredNumDefenders((short *)&local_48,1,iVar1,local_40,(int *)&local_4c,0,0);
  }
  uVar5 = uVar4;
  if (uVar4 < param_4) {
    do {
      if ((param_3[uVar4] == 0x115f) || (param_3[uVar4] == 0x1160)) {
        uVar5 = uVar5 + 1;
      }
      else {
        iVar2 = anonymous_namespace_::sGetDesiredNumDefenders((short *)(param_3 + uVar4),param_4 - uVar4,iVar1,local_40 + local_4c,
                             (int *)&local_4c,0,0);
        uVar5 = uVar5 + iVar2;
      }
      uVar4 = uVar4 + uVar5;
    } while (uVar4 < param_4);
  }
  if (local_4c == 0) {
    param_4 = 0x3164;
    iVar2 = anonymous_namespace_::sGetDesiredNumDefenders((short *)&param_4,1,iVar1,local_40,(int *)&local_4c,&DAT_01430248,4);
    uVar5 = uVar5 + iVar2;
  }
  if ((char)param_5 != '\0') {
    puVar3 = &DAT_01430258;
    if ((short)local_44 != 0x302e) {
      puVar3 = &DAT_01430254;
    }
    iVar2 = anonymous_namespace_::sGetDesiredNumDefenders((short *)&local_44,1,iVar1,local_40 + local_4c,(int *)&local_4c,puVar3,1);
    uVar5 = uVar5 + iVar2;
  }
LAB_008a3794:
  SP::cSPSimulatorPlayerUFO::UpdateStarHitSpheres(this,param_1,param_2,(short *)param_3,uVar5,(int)local_40,local_4c,
               (*(int *)(iVar1 + 8) << 0x10) >> 0x1c);
  SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse(this,param_1,uVar5);
  return local_4c;
}


int FUN_008a3830(int param_1,uint param_2,int param_3,int param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  ushort local_40 [32];
  
  uVar1 = 0;
  uVar4 = 0;
  *param_5 = 0;
  if (param_2 != 0) {
    do {
      uVar3 = *(ushort *)(param_1 + uVar1 * 2);
      if ((uVar1 == 0) && ((&DAT_0142fcd0)[uVar3] == '\x02')) {
        local_40[uVar4] = uVar3;
        uVar4 = uVar4 + 1;
        uVar3 = 0x25cc;
      }
      local_40[uVar4] = uVar3;
      uVar1 = uVar1 + 1;
      uVar4 = uVar4 + 1;
    } while (uVar1 < param_2);
  }
  uVar1 = 0;
  if (uVar4 != 0) {
    do {
      iVar2 = anonymous_namespace_::sGetDesiredNumDefenders((short *)(local_40 + uVar1),uVar4 - uVar1,param_3,
                           (undefined2 *)(param_4 + *param_5 * 2),param_5,&DAT_01430248,4);
      uVar1 = uVar1 + iVar2;
    } while (uVar1 < uVar4);
  }
  return *param_5;
}


void __thiscall FUN_008a38d0(void *this,uint param_1,uint param_2,ushort *param_3,uint param_4)

{
  ushort *puVar1;
  uint uVar2;
  uint uVar3;
  int local_4c;
  int local_48;
  int local_44;
  undefined2 local_40 [32];
  
  local_48 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  uVar3 = 0;
  local_44 = 0;
  if (param_4 != 0) {
    do {
      puVar1 = param_3 + uVar3;
      local_4c = local_44;
      if (*param_3 - 0x590 < 0x70) {
        uVar2 = FUN_008a3830((int)puVar1,param_4 - uVar3,local_48,(int)(local_40 + local_44),
                             &local_4c);
      }
      else {
        uVar2 = anonymous_namespace_::sGetDesiredNumDefenders((short *)puVar1,param_4 - uVar3,local_48,local_40 + local_44,&local_4c,
                             0,0);
      }
      SP::cSPSimulatorPlayerUFO::UpdateStarHitSpheres(this,param_1,param_2,(short *)puVar1,uVar2,(int)(local_40 + local_44),
                   local_4c - local_44,(*(int *)(local_48 + 8) << 0x10) >> 0x1c);
      SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse(this,uVar3 + param_1,uVar2);
      local_44 = local_4c;
      uVar3 = uVar3 + uVar2;
    } while (uVar3 < param_4);
  }
  return;
}


void __thiscall thunk_SP::cSPSimulatorPlayerUFO::FlyToStar(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort auStack_40 [32];
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse(this,uVar3,uVar1,auStack_40,&param_1);
    SP::cSPSimulatorPlayerUFO::FlyToStar(this,uVar3,uVar2,(int)auStack_40,param_1);
  }
  return;
}


uint __thiscall FUN_008a4710(void *this,uint param_1,uint param_2,ushort *param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint local_48;
  int local_44;
  undefined2 local_40 [32];
  
  local_44 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  local_48 = 0;
  if (*param_3 - 0xe00 < 0x100) {
    local_48 = SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO(this,param_1,param_3,param_4,local_40);
  }
  else {
    uVar2 = 0;
    if (param_4 != 0) {
      do {
        iVar1 = anonymous_namespace_::sGetDesiredNumDefenders((short *)(param_3 + uVar2),param_4 - uVar2,
                             *(int *)((int)this + 0x430) + uVar2 * 0xc,local_40 + local_48,
                             (int *)&local_48,0,0);
        uVar2 = uVar2 + iVar1;
      } while (uVar2 < param_4);
    }
  }
  SP::cSPSimulatorPlayerUFO::UpdateStarHitSpheres(this,param_1,param_2,(short *)param_3,param_2,(int)local_40,local_48,
               (*(int *)(local_44 + 8) << 0x10) >> 0x1c);
  SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse(this,param_1,param_2);
  return local_48;
}


uint __fastcall FUN_008a4900(float *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  iVar1 = (int)(*param_1 * 31.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x1f < iVar1) {
    iVar1 = 0x1f;
  }
  uVar3 = (uint)(param_1[1] * 63.0 + 0.5);
  if ((int)uVar3 < 0) {
    uVar3 = 0;
  }
  else if (0x3f < (int)uVar3) {
    uVar3 = 0x3f;
  }
  uVar2 = (uint)(param_1[2] * 31.0 + 0.5);
  if ((int)uVar2 < 0) {
    return (iVar1 << 6 | uVar3) << 5;
  }
  if (0x1f < (int)uVar2) {
    uVar2 = 0x1f;
  }
  return (iVar1 << 6 | uVar3) << 5 | uVar2;
}


undefined4 * __thiscall FUN_008a5ba0(void *this,int *param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  int iVar9;
  int *piVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_64 [6];
  float local_4c;
  float local_48;
  float local_44;
  float afStack_40 [16];
  
  *(undefined4 *)((int)this + 0x270) = 0x7f7fffff;
  local_4c = 0.2126;
  local_48 = 0.7152;
  *(undefined4 *)((int)this + 0x1d8) = 0x3e59b3d0;
  local_44 = 0.0722;
  *(undefined4 *)((int)this + 0x1dc) = 0x3f371759;
  *(int **)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_LAB_01432220;
  *(undefined4 *)((int)this + 0x1e0) = 0x3d93dd98;
  iVar4 = *param_1;
  EA::AutoRefCount_SP::cSPUIRares_::operator(local_64,iVar4,(float *)(param_1 + 1),(int)(param_1 + 0x31));
  eastl::VectorBase_EA::AutoRefCount_SP::cHitSphere_eastl::sp_vector_allocator_::DoAllocate(&local_4c,local_64);
  iVar7 = 0;
  fVar12 = 3.4028235e+38;
  if (3 < iVar4) {
    pfVar8 = (float *)(param_1 + 6);
    do {
      fVar13 = pfVar8[-4] * local_48 + pfVar8[-3] * local_44 + pfVar8[-5] * local_4c;
      afStack_40[iVar7] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[-1] * local_48 + pfVar8[-2] * local_4c + *pfVar8 * local_44;
      afStack_40[iVar7 + 1] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[2] * local_48 + pfVar8[3] * local_44 + pfVar8[1] * local_4c;
      afStack_40[iVar7 + 2] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      fVar13 = pfVar8[5] * local_48 + pfVar8[6] * local_44 + pfVar8[4] * local_4c;
      afStack_40[iVar7 + 3] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      iVar7 = iVar7 + 4;
      pfVar8 = pfVar8 + 0xc;
    } while (iVar7 < iVar4 + -3);
  }
  if (iVar7 < iVar4) {
    pfVar8 = (float *)(param_1 + iVar7 * 3 + 3);
    do {
      fVar13 = pfVar8[-1] * local_48 + pfVar8[-2] * local_4c + *pfVar8 * local_44;
      afStack_40[iVar7] = fVar13;
      if (fVar13 < fVar12) {
        fVar12 = fVar13;
      }
      iVar7 = iVar7 + 1;
      pfVar8 = pfVar8 + 3;
    } while (iVar7 < iVar4);
  }
  iVar7 = 0;
  if (0 < iVar4) {
    do {
      iVar9 = 0;
      fVar13 = 3.4028235e+38;
      if (3 < iVar4) {
        piVar10 = (int *)((int)this + iVar7 * 4 + 0x274);
        iVar9 = 0;
        do {
          fVar3 = afStack_40[iVar9];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 1];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 1;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 2];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 2;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          fVar3 = afStack_40[iVar9 + 3];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9 + 3;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          iVar9 = iVar9 + 4;
        } while (iVar9 < iVar4 + -3);
      }
      if (iVar9 < iVar4) {
        piVar10 = (int *)((int)this + iVar7 * 4 + 0x274);
        do {
          fVar3 = afStack_40[iVar9];
          if (fVar3 == fVar12) {
            *piVar10 = iVar9;
            iVar7 = iVar7 + 1;
            piVar10 = piVar10 + 1;
          }
          else if ((fVar12 < fVar3) && (fVar3 < fVar13)) {
            fVar13 = fVar3;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < iVar4);
      }
      fVar12 = fVar13;
    } while (iVar7 < iVar4);
  }
  iVar7 = *(int *)((int)this + 4);
  *(undefined4 *)((int)this + 0x264) = 0;
  *(undefined4 *)((int)this + 0x268) = 0;
  *(undefined4 *)((int)this + 0x26c) = 0;
  iVar9 = 0;
  if (3 < iVar4) {
    param_1 = (int *)((iVar4 - 4U >> 2) + 1);
    iVar9 = (int)param_1 * 4;
    puVar11 = (undefined4 *)((int)this + 0x198);
    pfVar8 = (float *)((int)this + 0x20);
    do {
      iVar5 = puVar11[0x37];
      pfVar8[0x2e] = *(float *)(iVar7 + 4 + iVar5 * 0xc);
      pfVar8[0x2f] = *(float *)(iVar7 + 8 + iVar5 * 0xc);
      pfVar8[0x30] = *(float *)(iVar7 + 0xc + iVar5 * 0xc);
      *puVar11 = *(undefined4 *)(iVar7 + 0xc4 + iVar5 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar5 * 4);
      iVar1 = iVar7 + 4 + iVar5 * 0xc;
      fVar14 = *(float *)(iVar7 + 4 + iVar5 * 0xc) * fVar12;
      fVar15 = *(float *)(iVar1 + 4) * fVar12;
      fVar12 = *(float *)(iVar1 + 8) * fVar12;
      pfVar8[-2] = fVar14;
      pfVar8[-1] = fVar15;
      *pfVar8 = fVar12;
      fVar13 = *pfVar8;
      fVar3 = pfVar8[-1];
      *(float *)((int)this + 0x264) = pfVar8[-2] * fVar14 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar12;
      iVar1 = puVar11[0x38];
      pfVar2 = (float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x31] = *(float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x32] = pfVar2[1];
      pfVar8[0x33] = pfVar2[2];
      puVar11[1] = *(undefined4 *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[1] = fVar14 * fVar12;
      pfVar8[2] = fVar15 * fVar12;
      pfVar8[3] = fVar6 * fVar12;
      fVar13 = pfVar8[3];
      fVar3 = pfVar8[2];
      *(float *)((int)this + 0x264) = pfVar8[1] * fVar14 * fVar12 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15 * fVar12;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar6 * fVar12;
      iVar5 = puVar11[0x39];
      pfVar8[0x34] = *(float *)(iVar7 + 4 + iVar5 * 0xc);
      pfVar8[0x35] = *(float *)(iVar7 + 8 + iVar5 * 0xc);
      pfVar8[0x36] = *(float *)(iVar7 + 0xc + iVar5 * 0xc);
      puVar11[2] = *(undefined4 *)(iVar7 + 0xc4 + iVar5 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar5 * 4);
      iVar1 = iVar7 + 4 + iVar5 * 0xc;
      fVar14 = *(float *)(iVar7 + 4 + iVar5 * 0xc) * fVar12;
      fVar15 = *(float *)(iVar1 + 4) * fVar12;
      fVar12 = *(float *)(iVar1 + 8) * fVar12;
      pfVar8[4] = fVar14;
      pfVar8[5] = fVar15;
      pfVar8[6] = fVar12;
      fVar13 = pfVar8[6];
      fVar3 = pfVar8[5];
      *(float *)((int)this + 0x264) = pfVar8[4] * fVar14 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar3 * fVar15;
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar13 * fVar12;
      iVar1 = puVar11[0x3a];
      pfVar2 = (float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x37] = *(float *)(iVar7 + 4 + iVar1 * 0xc);
      pfVar8[0x38] = pfVar2[1];
      pfVar8[0x39] = pfVar2[2];
      puVar11[3] = *(undefined4 *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar1 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[7] = fVar14 * fVar12;
      pfVar8[8] = fVar15 * fVar12;
      pfVar8[9] = fVar6 * fVar12;
      fVar13 = pfVar8[8];
      fVar3 = pfVar8[9];
      *(float *)((int)this + 0x264) = fVar14 * fVar12 * pfVar8[7] + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar13 * fVar15 * fVar12;
      puVar11 = puVar11 + 4;
      pfVar8 = pfVar8 + 0xc;
      param_1 = (int *)((int)param_1 + -1);
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar3 * fVar6 * fVar12;
    } while (param_1 != (int *)0x0);
  }
  if (iVar9 < iVar4) {
    param_1 = (int *)(iVar4 - iVar9);
    puVar11 = (undefined4 *)((int)this + iVar9 * 4 + 0x198);
    pfVar8 = (float *)((int)this + iVar9 * 0xc + 0x20);
    do {
      iVar4 = puVar11[0x37];
      pfVar8[0x2e] = *(float *)(iVar7 + 4 + iVar4 * 0xc);
      pfVar8[0x2f] = *(float *)(iVar7 + 8 + iVar4 * 0xc);
      pfVar2 = (float *)(iVar7 + 4 + iVar4 * 0xc);
      pfVar8[0x30] = *(float *)(iVar7 + 0xc + iVar4 * 0xc);
      *puVar11 = *(undefined4 *)(iVar7 + 0xc4 + iVar4 * 4);
      fVar12 = *(float *)(iVar7 + 0xc4 + iVar4 * 4);
      fVar14 = *pfVar2;
      fVar15 = pfVar2[1];
      fVar6 = pfVar2[2];
      pfVar8[-2] = fVar14 * fVar12;
      pfVar8[-1] = fVar15 * fVar12;
      *pfVar8 = fVar6 * fVar12;
      fVar13 = pfVar8[-1];
      fVar3 = *pfVar8;
      *(float *)((int)this + 0x264) = pfVar8[-2] * fVar14 * fVar12 + *(float *)((int)this + 0x264);
      *(float *)((int)this + 0x268) = *(float *)((int)this + 0x268) + fVar13 * fVar15 * fVar12;
      puVar11 = puVar11 + 1;
      pfVar8 = pfVar8 + 3;
      param_1 = (int *)((int)param_1 + -1);
      *(float *)((int)this + 0x26c) = *(float *)((int)this + 0x26c) + fVar6 * fVar12 * fVar3;
    } while (param_1 != (int *)0x0);
  }
  return this;
}


SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined1 local_a4 [8];
  int local_9c;
  int local_98;
  int local_94;
  undefined2 local_90;
  undefined2 local_8e;
  undefined2 local_8c;
  undefined2 local_8a;
  undefined2 local_88;
  undefined2 local_86;
  undefined4 local_84;
  int local_80;
  undefined4 *local_7c;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined2 local_66;
  undefined2 local_64;
  undefined1 *local_60;
  code *local_5c;
  code *local_58;
  undefined1 *local_50;
  code *local_4c;
  undefined1 local_48 [64];
  undefined1 *local_8;
  
  local_8 = local_a4;
  local_7c = param_4;
  local_80 = param_1;
  local_6c = 0;
  local_70 = 0;
  local_74 = 0;
  if (*(char *)(param_4 + 0x32) == '\0') {
    param_1 = param_1 + 0x2c;
  }
  local_8c = 0x4000;
  local_8a = 0;
  local_88 = 0x4000;
  local_5c = SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs;
  local_58 = SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs;
  local_90 = 0x4000;
  local_86 = 0;
  local_8e = 0;
  local_64 = 0x4000;
  local_60 = &LAB_008ac2a0;
  local_66 = 0;
  local_50 = &LAB_008ac3e0;
  local_4c = (code *)&LAB_008ac430;
  local_9c = param_1;
  local_98 = param_1;
  local_94 = param_1;
  if (*(char *)((int)param_4 + 0xc9) != '\x01') {
    if (*(ushort *)(param_4 + 3) < 2) {
      return 0;
    }
    if (*(char *)((int)param_4 + 0xb6) == '\0') {
      local_50 = &LAB_008ac400;
      local_4c = SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs;
      iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(param_4[4],param_4[0x2e]);
      if (iVar2 < 0x10001) {
        return 0;
      }
      iVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(param_4[4],param_4[0x2f]);
      if (iVar2 < 0x10001) {
        return 0;
      }
    }
    if ((*(char *)(param_4 + 0x32) == '\0') && (*(short *)(param_4 + 0x22) != 0)) {
      uVar3 = (*(code *)param_4[0x26])(param_4,(int)*(short *)(param_4 + 0x22));
      param_4[0x18] = uVar3;
    }
  }
  local_84 = *param_4;
  iVar2 = setjmp3(local_48,0);
  puVar1 = local_8;
  if (iVar2 == 0) {
    *(undefined2 *)((int)param_4 + 0xca) = 0;
    param_4[0x30] = &DAT_01432238;
    param_4[0x31] = &DAT_014322d8;
    *(int *)(local_8 + 0x2c) = param_5;
    pcVar4 = SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs;
    if (param_5 == 0) {
      pcVar4 = SP::cSPSimulatorSpaceGame::SolarSystemUpdateNPC_UFOs;
    }
    *(code **)(puVar1 + 0x50) = pcVar4;
    (*pcVar4)(puVar1,param_2,param_3);
    return 0;
  }
  return iVar2;
}


void FUN_008ac7a0(void)

{
  int in_EAX;
  short sVar1;
  
  sVar1 = (short)((int)*(short *)(in_EAX + 0x1a) * (int)*(short *)(in_EAX + 0x16) + 0x2000 >> 0xe) +
          (short)((int)*(short *)(in_EAX + 0x18) * (int)*(short *)(in_EAX + 0x14) + 0x2000 >> 0xe);
  if ((ushort)(sVar1 + 0x3ffU) < 0x7ff) {
    sVar1 = ((-1 < sVar1) - 1 & 0x8000) + 0x4000;
  }
  *(short *)(in_EAX + 0x40) = sVar1;
  return;
}


void __cdecl FUN_008ad3c0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar1 = *(int *)(param_1 + 0x20);
  iVar5 = *(int *)(iVar1 + -4);
  puVar4 = (undefined4 *)(iVar1 + -4);
  puVar3 = puVar4 + -iVar5;
  uVar2 = *puVar3;
  if (iVar5 != 0) {
    do {
      *puVar3 = puVar3[1];
      puVar3 = puVar3 + 1;
      iVar5 = iVar5 + -1;
    } while (iVar5 != 0);
    puVar4 = (undefined4 *)(iVar1 + -8);
  }
  *puVar4 = uVar2;
  *(undefined4 **)(param_1 + 0x20) = puVar4 + 1;
  return;
}


void __cdecl FUN_008adac0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  short sVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int local_8;
  int local_4;
  
  iVar2 = param_1;
  piVar3 = (int *)SP::cSPSimulatorSpaceGame::DestroyNPC_UFOs(&local_8,&local_4,&param_1);
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + -4;
  iVar1 = *(int *)(iVar2 + 0x24);
  iVar9 = **(int **)(iVar2 + 0x20) * 0x2c;
  iVar10 = (int)*(short *)(*(int *)(iVar1 + 0x24 + iVar9) + -2 +
                          *(short *)(iVar1 + 0x1c + iVar9) * 2);
  iVar11 = (int)**(short **)(iVar1 + 0x20 + iVar9);
  if (piVar3 != (int *)(iVar1 + iVar9)) {
    param_1 = -1;
  }
  bVar8 = 0;
  if (*(short *)(iVar2 + 0x18) != 0) {
    uVar6 = (param_1 - iVar11) - 1;
    uVar7 = uVar6 & 0xffff;
    piVar3 = (int *)(*(int *)(iVar1 + iVar9) + iVar11 * 4);
    sVar5 = (short)uVar6;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_8;
      uVar7 = uVar7 - 1;
      piVar3 = piVar3 + 1;
      sVar5 = (short)uVar7;
    }
    if (param_1 == -1) {
      uVar7 = iVar10 - iVar11;
    }
    else {
      uVar7 = (iVar10 - param_1) - 1;
      piVar3 = piVar3 + 1;
    }
    uVar6 = uVar7 & 0xffff;
    sVar5 = (short)uVar7;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_8;
      uVar6 = uVar6 - 1;
      piVar3 = piVar3 + 1;
      sVar5 = (short)uVar6;
    }
    bVar8 = 1;
  }
  if (*(short *)(iVar2 + 0x1a) != 0) {
    uVar6 = (param_1 - iVar11) - 1;
    uVar7 = uVar6 & 0xffff;
    pbVar4 = (byte *)(*(int *)(*(int *)(iVar2 + 0x24) + iVar9 + 0x28) + iVar11);
    piVar3 = (int *)(*(int *)(*(int *)(iVar2 + 0x24) + 4 + iVar9) + iVar11 * 4);
    sVar5 = (short)uVar6;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_4;
      *pbVar4 = *pbVar4 | bVar8;
      uVar7 = uVar7 - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
      sVar5 = (short)uVar7;
    }
    if (param_1 == -1) {
      uVar7 = iVar10 - iVar11;
    }
    else {
      uVar7 = (iVar10 - param_1) - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
    }
    uVar6 = uVar7 & 0xffff;
    sVar5 = (short)uVar7;
    while (-1 < sVar5) {
      *piVar3 = *piVar3 + local_4;
      *pbVar4 = *pbVar4 | bVar8 | 2;
      uVar6 = uVar6 - 1;
      piVar3 = piVar3 + 1;
      pbVar4 = pbVar4 + 1;
      sVar5 = (short)uVar6;
    }
  }
  return;
}


void __cdecl FUN_008ae100(uint param_1)

{
  undefined2 uVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  short sVar4;
  ushort uVar5;
  undefined2 uVar6;
  undefined2 uVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  uint uVar11;
  short sVar12;
  short *psVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  undefined2 *puVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  bool bVar22;
  int local_3c;
  int local_30;
  
  uVar11 = param_1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar15 = *(int *)(param_1 + 0x28);
  uVar1 = *(undefined2 *)(param_1 + 0x16);
  uVar2 = *(undefined2 *)(param_1 + 0x14);
  iVar8 = **(int **)(param_1 + 0x20);
  uVar3 = *(undefined2 *)(param_1 + 0x40);
  iVar14 = *(int *)(param_1 + 0x30) * 4;
  uVar19 = *(int *)(**(int **)(param_1 + 0xc) + iVar8 * 4) -
           *(int *)(**(int **)(param_1 + 8) + iVar14);
  param_1 = *(int *)((*(int **)(param_1 + 0xc))[1] + iVar8 * 4) -
            *(int *)((*(int **)(param_1 + 8))[1] + iVar14);
  bVar22 = (int)param_1 < 0;
  if (bVar22) {
    param_1 = -param_1;
  }
  bVar9 = (int)uVar19 < 0;
  if (bVar9) {
    uVar19 = -uVar19;
  }
  bVar10 = (int)uVar19 < (int)param_1;
  uVar20 = uVar19;
  if (bVar10) {
    uVar20 = param_1;
    param_1 = uVar19;
  }
  uVar17 = uVar20 << 10;
  uVar21 = param_1 * -0x400;
  uVar19 = eastl::rbtree_int_int_eastl::less_int_eastl::allocator_eastl::use_self_int_0_1_::rbtree_int_int_eastl::less_int_eastl::allocator_eastl::use_self_int_0_1(uVar21,uVar17);
  if (uVar19 != 0) {
    uVar21 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::set_int_eastl::less_int_eastl::allocator_eastl::set_int_eastl::less_int_eastl::allocator(uVar21,uVar19);
    uVar17 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::set_int_eastl::less_int_eastl::allocator_eastl::set_int_eastl::less_int_eastl::allocator(uVar17,uVar19);
  }
  puVar18 = *(undefined2 **)(iVar15 + 0xc0);
  psVar13 = *(short **)(iVar15 + 0xc4);
  local_3c = 0x280;
  local_30 = -1;
  sVar12 = 0;
  do {
    sVar4 = *psVar13;
    psVar13 = psVar13 + 1;
    if (local_3c <= sVar4) break;
    *(undefined2 *)(uVar11 + 0x14) = *puVar18;
    uVar5 = puVar18[2];
    *(ushort *)(uVar11 + 0x16) = uVar5;
    iVar14 = (int)(short)uVar5 - (int)(short)((int)(uVar17 + 1) >> 2);
    puVar18 = puVar18 + 4;
    iVar16 = (int)*(short *)(uVar11 + 0x14) - (int)(short)((int)(uVar21 + 1) >> 2);
    if (iVar16 < 0) {
      iVar16 = -iVar16;
    }
    if (iVar14 < 0) {
      iVar14 = -iVar14;
    }
    if (iVar14 < iVar16) {
      iVar16 = (iVar14 >> 1) + iVar16;
    }
    else {
      iVar16 = (iVar16 >> 1) + iVar14;
    }
    if (iVar16 < 0xc9107b8) {
      iVar14 = FUN_008d1670(param_1,uVar5);
      iVar16 = FUN_008d1670(uVar20,*(ushort *)(uVar11 + 0x14));
      iVar14 = iVar14 + iVar16;
      if (iVar14 < 0) {
        iVar14 = -iVar14;
      }
      iVar14 = (*(short *)(iVar15 + 0x86) * iVar14 >> 6) + (int)sVar4;
      if (iVar14 < local_3c) {
        local_30 = (int)sVar12;
        local_3c = iVar14;
      }
    }
    sVar12 = sVar12 + 1;
  } while (sVar12 < 0x14);
  uVar19 = 0;
  if (-1 < local_30) {
    uVar6 = *(undefined2 *)(*(int *)(iVar15 + 0xc0) + local_30 * 8);
    *(undefined2 *)(uVar11 + 0x14) = uVar6;
    uVar7 = *(undefined2 *)(*(int *)(iVar15 + 0xc0) + 4 + local_30 * 8);
    *(undefined2 *)(uVar11 + 0x16) = uVar7;
    if (bVar10) {
      *(undefined2 *)(uVar11 + 0x16) = uVar6;
      *(undefined2 *)(uVar11 + 0x14) = uVar7;
    }
    if (bVar9) {
      *(short *)(uVar11 + 0x14) = -*(short *)(uVar11 + 0x14);
    }
    if (bVar22) {
      *(short *)(uVar11 + 0x16) = -*(short *)(uVar11 + 0x16);
    }
    sVar12 = (short)((int)*(short *)(uVar11 + 0x1a) * (int)*(short *)(uVar11 + 0x16) + 0x2000 >> 0xe
                    ) +
             (short)((int)*(short *)(uVar11 + 0x18) * (int)*(short *)(uVar11 + 0x14) + 0x2000 >> 0xe
                    );
    if ((ushort)(sVar12 + 0x3ffU) < 0x7ff) {
      sVar12 = ((-1 < sVar12) - 1 & 0x8000) + 0x4000;
    }
    *(short *)(uVar11 + 0x40) = sVar12;
    iVar16 = *(int *)(uVar11 + 0x30) * 4;
    iVar15 = *(int *)((*(int **)(uVar11 + 0xc))[1] + iVar16);
    iVar14 = *(int *)((*(int **)(uVar11 + 8))[1] + iVar8 * 4);
    iVar16 = FUN_008d1670(*(int *)(iVar16 + **(int **)(uVar11 + 0xc)) -
                          *(int *)(**(int **)(uVar11 + 8) + iVar8 * 4),*(ushort *)(uVar11 + 0x14));
    iVar15 = FUN_008d1670(iVar15 - iVar14,*(ushort *)(uVar11 + 0x16));
    uVar19 = iVar16 + iVar15;
  }
  SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs(uVar11,*(int **)(uVar11 + 0xc),iVar8,uVar19);
  *(undefined2 *)(uVar11 + 0x14) = uVar2;
  *(undefined2 *)(uVar11 + 0x16) = uVar1;
  *(undefined2 *)(uVar11 + 0x40) = uVar3;
  return;
}


void __cdecl FUN_008aecf0(int param_1)

{
  undefined4 uVar1;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar1 = (**(code **)(*(int *)(param_1 + 0x28) + 0x70))
                    (param_1,**(undefined4 **)(param_1 + 0x20),0);
  **(undefined4 **)(param_1 + 0x20) = uVar1;
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 4;
  return;
}


void __cdecl FUN_008aed30(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  iVar9 = *(int *)(param_1 + 0x28);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar1 = *(int *)(param_1 + 0x30);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = **(int **)(param_1 + 0x20);
  piVar4 = *(int **)(param_1 + 8);
  if ((piVar4 == *(int **)(param_1 + 0x24)) || (piVar2 == *(int **)(param_1 + 0x24))) {
    iVar6 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(int *)(piVar2[2] + iVar3 * 4) - *(int *)(piVar4[2] + iVar1 * 4),
                       *(int *)(piVar2[3] + iVar3 * 4) - *(int *)(piVar4[3] + iVar1 * 4));
  }
  else {
    uVar5 = (**(code **)(param_1 + 0x4c))
                      (param_1,(int)*(short *)(piVar2[4] + iVar3 * 2) -
                               (int)*(short *)(piVar4[4] + iVar1 * 2),
                       (int)*(short *)(piVar2[5] + iVar3 * 2) -
                       (int)*(short *)(piVar4[5] + iVar1 * 2));
    iVar6 = (**(code **)(iVar9 + 0x98))(iVar9,uVar5);
  }
  if (*(int *)(iVar9 + 0x5c) != 0) {
    iVar8 = *(int *)(param_1 + 0x28);
    iVar7 = (**(code **)(param_1 + 0x58))(param_1);
    if (iVar6 < 0) {
      iVar10 = -iVar6 - iVar7;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      iVar6 = -iVar6;
      if (iVar10 < *(int *)(iVar8 + 0x5c)) {
        iVar6 = iVar7;
      }
      iVar6 = -iVar6;
    }
    else {
      iVar10 = iVar6 - iVar7;
      if (iVar10 < 0) {
        iVar10 = -iVar10;
      }
      if (iVar10 < *(int *)(iVar8 + 0x5c)) {
        iVar6 = iVar7;
      }
    }
  }
  iVar8 = iVar6;
  if ((*(byte *)(param_1 + 4) & 4) != 0) {
    iVar8 = (**(code **)(iVar9 + 0x70))(param_1,iVar6,0);
  }
  if ((*(byte *)(param_1 + 4) & 8) != 0) {
    iVar9 = *(int *)(iVar9 + 0x6c);
    if (iVar6 < 0) {
      iVar9 = -iVar9;
      if (iVar8 <= iVar9) goto LAB_008aee59;
    }
    else if (iVar9 <= iVar8) goto LAB_008aee59;
    iVar8 = iVar9;
  }
LAB_008aee59:
  iVar9 = (**(code **)(param_1 + 0x48))
                    (param_1,*(int *)(*piVar2 + iVar3 * 4) -
                             *(int *)(**(int **)(param_1 + 8) + iVar1 * 4),
                     *(int *)(piVar2[1] + iVar3 * 4) -
                     *(int *)(*(int *)(*(int *)(param_1 + 8) + 4) + iVar1 * 4));
  (**(code **)(param_1 + 0x44))(param_1,piVar2,iVar3,iVar8 - iVar9);
  *(int *)(param_1 + 0x34) = iVar1;
  *(int *)(param_1 + 0x38) = iVar3;
  if ((*(byte *)(param_1 + 4) & 0x10) != 0) {
    *(int *)(param_1 + 0x30) = iVar3;
  }
  return;
}


void __cdecl FUN_008aeeb0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  
  piVar1 = *(int **)(param_1 + 8);
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  uVar8 = *(uint *)(param_1 + 4);
  piVar2 = *(int **)(param_1 + 0xc);
  iVar3 = *(int *)(param_1 + 0x28);
  uVar4 = (**(code **)(param_1 + 0x54))(param_1,**(undefined4 **)(param_1 + 0x20));
  if (*(int *)(iVar3 + 0x5c) != 0) {
    iVar7 = *(int *)(param_1 + 0x28);
    uVar5 = (**(code **)(param_1 + 0x58))(param_1);
    if ((int)uVar4 < 0) {
      iVar9 = -uVar4 - uVar5;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      uVar4 = -uVar4;
      if (iVar9 < *(int *)(iVar7 + 0x5c)) {
        uVar4 = uVar5;
      }
      uVar4 = -uVar4;
    }
    else {
      iVar9 = uVar4 - uVar5;
      if (iVar9 < 0) {
        iVar9 = -iVar9;
      }
      if (iVar9 < *(int *)(iVar7 + 0x5c)) {
        uVar4 = uVar5;
      }
    }
  }
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar9 = **(int **)(param_1 + 0x20);
  iVar7 = *(int *)(param_1 + 0x30);
  *(int *)(param_1 + 0x34) = iVar7;
  *(int *)(param_1 + 0x38) = iVar9;
  if ((uVar8 & 0x10) != 0) {
    *(int *)(param_1 + 0x30) = iVar9;
  }
  if (piVar2 == *(int **)(param_1 + 0x24)) {
    iVar6 = FUN_008d1670(uVar4,*(ushort *)(param_1 + 0x14));
    *(int *)(piVar2[2] + iVar9 * 4) = iVar6 + *(int *)(piVar1[2] + iVar7 * 4);
    *(undefined4 *)(*piVar2 + iVar9 * 4) = *(undefined4 *)(piVar2[2] + iVar9 * 4);
    iVar6 = FUN_008d1670(uVar4,*(ushort *)(param_1 + 0x16));
    *(int *)(piVar2[3] + iVar9 * 4) = iVar6 + *(int *)(piVar1[3] + iVar7 * 4);
    *(undefined4 *)(piVar2[1] + iVar9 * 4) = *(undefined4 *)(piVar2[3] + iVar9 * 4);
  }
  iVar7 = iVar7 * 4;
  if (*(code **)(param_1 + 0x4c) == SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs) {
    uVar5 = *(int *)(piVar2[2] + iVar9 * 4) - *(int *)(piVar1[2] + iVar7);
  }
  else if (*(code **)(param_1 + 0x4c) == (code *)&LAB_010cca50) {
    uVar5 = *(int *)(piVar2[3] + iVar9 * 4) - *(int *)(piVar1[3] + iVar7);
  }
  else {
    uVar5 = (**(code **)(param_1 + 0x4c))
                      (param_1,*(int *)(piVar2[2] + iVar9 * 4) - *(int *)(piVar1[2] + iVar7),
                       *(int *)(piVar2[3] + iVar9 * 4) - *(int *)(piVar1[3] + iVar7));
  }
  if (*(code **)(param_1 + 0x48) == SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs) {
    iVar7 = *(int *)(*piVar2 + iVar9 * 4) - *(int *)(iVar7 + *piVar1);
  }
  else if (*(code **)(param_1 + 0x48) == (code *)&LAB_010cca50) {
    iVar7 = *(int *)(piVar2[1] + iVar9 * 4) - *(int *)(piVar1[1] + iVar7);
  }
  else {
    iVar7 = (**(code **)(param_1 + 0x48))
                      (param_1,*(int *)(*piVar2 + iVar9 * 4) - *(int *)(iVar7 + *piVar1),
                       *(int *)(piVar2[1] + iVar9 * 4) - *(int *)(piVar1[1] + iVar7));
  }
  if ((*(char *)(iVar3 + 0x8a) != '\0') && ((int)(uVar5 ^ uVar4) < 0)) {
    uVar4 = -uVar4;
  }
  if ((uVar8 & 4) != 0) {
    iVar6 = uVar4 - uVar5;
    if (iVar6 < 0) {
      iVar6 = -iVar6;
    }
    if (*(int *)(iVar3 + 0x58) < iVar6) {
      uVar4 = uVar5;
    }
    uVar4 = (**(code **)(iVar3 + 0x70))(param_1,uVar4,0);
  }
  if ((uVar8 & 8) != 0) {
    uVar8 = *(uint *)(iVar3 + 0x6c);
    if ((int)uVar5 < 0) {
      uVar8 = -uVar8;
      if ((int)uVar4 <= (int)uVar8) goto LAB_008af0fc;
    }
    else if ((int)uVar8 <= (int)uVar4) goto LAB_008af0fc;
    uVar4 = uVar8;
  }
LAB_008af0fc:
  (**(code **)(param_1 + 0x44))(param_1,piVar2,iVar9,uVar4 - iVar7);
  return;
}


void __cdecl FUN_008af1d0(int param_1)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  short sVar7;
  
  *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + -4;
  iVar3 = **(int **)(param_1 + 0x20);
  iVar4 = *(int *)(*(int *)(param_1 + 0x28) + 0x90);
  iVar5 = *(int *)(iVar4 + iVar3 * 8);
  iVar4 = iVar4 + iVar3 * 8;
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 0x9c + (uint)*(ushort *)(iVar4 + 6) * 4);
  uVar2 = *(ushort *)(iVar4 + 4);
  piVar1 = *(int **)(param_1 + 0x20) + -1;
  *(int **)(param_1 + 0x20) = piVar1;
  sVar7 = (short)*piVar1;
  pcVar6 = *(code **)(param_1 + 0x50);
  while (sVar7 = sVar7 + -1, -1 < sVar7) {
    (*pcVar6)(param_1,iVar5 + iVar3,(uint)uVar2 + iVar5 + iVar3);
  }
  return;
}


void __cdecl FUN_008b0440(int *param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = (short)param_1[0xe] + -1;
  if (((iVar1 < 0) || (*(short *)(param_1[0x11] + iVar1 * 2) != param_2)) ||
     (*(short *)(param_1[0x12] + iVar1 * 2) != param_3)) {
    SP::cSPSimulatorSpaceGame::HandleMessage(param_1,(short)param_2,(short)param_3,1);
  }
  return;
}


int * __cdecl FUN_008b0480(int param_1,undefined4 param_2,short param_3,short param_4,short param_5)

{
  int *piVar1;
  undefined4 *puVar2;
  short *psVar3;
  
  piVar1 = eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator(param_1,0x78,0);
  *(undefined2 *)(piVar1 + 0xd) = 2;
  *piVar1 = param_1;
  piVar1[0x10] = 0;
  piVar1[0xf] = 0;
  piVar1[0x16] = 0;
  piVar1[0x15] = 0;
  piVar1[0x14] = 0;
  piVar1[3] = 0;
  piVar1[4] = 0;
  *(undefined2 *)(piVar1 + 1) = 0;
  piVar1[2] = 0;
  piVar1[0x18] = 0;
  *(undefined2 *)((int)piVar1 + 0x36) = 0;
  *(undefined2 *)(piVar1 + 0x1b) = 0;
  *(undefined2 *)((int)piVar1 + 0x6e) = 0;
  *(undefined2 *)(piVar1 + 0x1c) = 0;
  *(undefined2 *)((int)piVar1 + 0x72) = 0;
  piVar1[0x17] = 0;
  piVar1[0x1a] = 0;
  piVar1[0x19] = 0;
  puVar2 = eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator(param_1,0x34,1);
  piVar1[0x14] = (int)puVar2;
  piVar1[0x15] = (int)(puVar2 + 4);
  psVar3 = (short *)(puVar2 + 8);
  piVar1[0x11] = (int)psVar3;
  piVar1[0x12] = (int)(puVar2 + 10);
  piVar1[2] = 0;
  piVar1[0x13] = (int)(puVar2 + 0xc);
  *(undefined2 *)(puVar2 + 10) = 0;
  *psVar3 = 0;
  *(undefined2 *)((int)puVar2 + 0x2a) = 0;
  *(short *)((int)puVar2 + 0x22) = *psVar3 + param_3;
  *(short *)(puVar2 + 0xb) = *(short *)((int)piVar1 + 0x72) + param_4;
  *(undefined2 *)(puVar2 + 9) = 0;
  *(short *)((int)puVar2 + 0x2e) = *(short *)(puVar2 + 0xb) - param_5;
  *(undefined2 *)((int)puVar2 + 0x26) = 0;
  *(undefined2 *)(piVar1 + 0xe) = 0;
  return piVar1;
}


SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(undefined4 *param_1,byte param_2,int param_3,short *param_4,short *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  short sVar3;
  
  pbVar1 = (byte *)*param_1;
  pbVar2 = pbVar1;
  switch(param_2 & 3) {
  case 0:
    sVar3 = *(short *)(param_3 + 2 + (uint)*pbVar1 * 2);
    pbVar2 = pbVar1 + 1;
    break;
  case 1:
    pbVar2 = pbVar1 + 2;
    sVar3 = (ushort)*pbVar1 * 0x100 + (ushort)pbVar1[1];
    break;
  case 2:
    sVar3 = (short)(char)*pbVar1 + *(short *)(param_3 + 0x104);
    pbVar2 = pbVar1 + 1;
    break;
  case 3:
    sVar3 = *(short *)(param_3 + 0x104);
    break;
  default:
    goto switchD_008b0f30_default;
  }
  *param_4 = sVar3;
switchD_008b0f30_default:
  *(short *)(param_3 + 0x104) = *param_4;
  switch(param_2 >> 2 & 3) {
  case 0:
    sVar3 = *(short *)(param_3 + 0x84 + (uint)*pbVar2 * 2);
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 1;
    return;
  case 1:
    sVar3 = (ushort)*pbVar2 * 0x100 + (ushort)pbVar2[1];
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 2;
    return;
  case 2:
    sVar3 = (short)(char)*pbVar2 + *(short *)(param_3 + 0x106);
    *param_5 = sVar3;
    *(short *)(param_3 + 0x106) = sVar3;
    *param_1 = pbVar2 + 1;
    return;
  case 3:
    *param_5 = *(short *)(param_3 + 0x106);
  }
  *(short *)(param_3 + 0x106) = *param_5;
  *param_1 = pbVar2;
  return;
}


SP::BiosphereCollapse::_scalar_deleting_destructor(void *this,int param_1,short param_2,char param_3,short param_4,short param_5)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar4 = 0;
  bVar1 = false;
  if (param_3 != '\0') {
    return 0;
  }
  _param_3 = 0;
  iVar3 = 0;
  do {
    if ((int)(uint)*(ushort *)(param_1 + 0x38) <= _param_3) {
      if (!bVar1) {
        return 0;
      }
      break;
    }
    iVar2 = *(int *)(param_1 + 0x3c) + iVar3;
    bVar1 = false;
    if ((*(short *)(*(int *)(param_1 + 0x3c) + iVar3) == param_4) &&
       (*(short *)(iVar2 + 2) == param_5)) {
      bVar1 = true;
      iVar4 = iVar2;
    }
    _param_3 = _param_3 + 1;
    iVar3 = iVar3 + 0xc;
  } while (!bVar1);
  _param_3 = 0;
  iVar3 = 0;
  do {
    iVar2 = iVar3;
    if (*(int *)(iVar4 + 4) <= _param_3) {
      return 0;
    }
    _param_3 = _param_3 + 1;
    iVar3 = iVar2 + 0xc;
  } while (*(short *)(iVar2 + *(int *)(iVar4 + 8)) != param_2);
  *(short *)((int)this + 4) = param_4;
  *(short *)this = param_2;
  *(undefined1 *)((int)this + 2) = 0;
  *(short *)((int)this + 6) = param_5;
  *(undefined2 *)((int)this + 0x34) = *(undefined2 *)(iVar2 + 4 + *(int *)(iVar4 + 8));
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(iVar2 + 8 + *(int *)(iVar4 + 8));
  *(undefined4 *)((int)this + 0x30) = 0;
  return 1;
}


int * __cdecl FUN_008b5190(int param_1,int *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  byte bVar3;
  ushort uVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  int *piVar10;
  byte *pbVar11;
  undefined4 *puVar12;
  undefined1 uVar13;
  ushort uVar14;
  uint uVar15;
  uint uVar16;
  byte *pbVar17;
  uint uVar18;
  uint uVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined1 local_9c;
  undefined1 local_9b;
  undefined1 local_9a;
  int local_94;
  byte local_8e;
  byte local_8d;
  uint local_8c;
  byte *local_88;
  int local_84;
  byte *local_80;
  uint local_7c;
  uint local_78;
  uint local_74;
  byte local_6e;
  byte local_6d;
  byte local_6c;
  byte local_6b;
  byte local_6a;
  byte local_69;
  uint local_68;
  uint local_64;
  byte *local_60;
  int local_5c;
  byte *local_58;
  uint local_54;
  char local_50;
  char local_4f;
  char local_4e;
  char local_4d;
  byte local_4c;
  byte local_4b;
  byte local_48;
  byte local_47;
  byte *local_44;
  int local_40;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  undefined1 local_2c [12];
  byte local_20;
  byte local_1f;
  byte local_16;
  byte local_15;
  undefined1 local_c;
  undefined1 local_b;
  undefined1 local_a;
  undefined1 local_9;
  undefined1 local_8;
  undefined1 local_7;
  undefined1 local_3;
  undefined1 local_2;
  
  local_88 = (byte *)0x0;
  local_78 = 0;
  piVar5 = eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_1_::DoInsertValue(param_1,0x1f0);
  *piVar5 = param_1;
  *(short *)(piVar5 + 5) = (short)param_3;
  *(undefined1 *)((int)piVar5 + 0xad) = 0;
  *(undefined1 *)(piVar5 + 0x2b) = 0;
  piVar5[0x3e] = 0;
  piVar5[1] = (int)param_2;
  piVar5[0xc] = 0;
  piVar5[0x48] = 0;
  SP::cSPBackgroundSimManager::Write((int)param_2,0);
  FUN_008cc220(param_2,&local_50,10);
  if (((local_50 != 'P') || (local_4f != 'F')) || (local_4e != 'R')) goto LAB_008b63e8;
  *(ushort *)((int)piVar5 + 0xa2) = (ushort)local_48 * 0x100 + (ushort)local_47;
  *(ushort *)(piVar5 + 0x29) = (ushort)local_4c * 0x100 + (ushort)local_4b;
  *(char *)(piVar5 + 2) = local_4d + -0x30;
  SP::cSPBackgroundSimManager::Write((int)param_2,0);
  FUN_008cc220(param_2,local_2c,0x2b);
  *(undefined1 *)((int)piVar5 + 0x36) = local_2;
  local_58 = (byte *)(uint)CONCAT12(local_3,(ushort)local_16 * 0x100 + (ushort)local_15);
  piVar5[0xb] = (uint)CONCAT21(CONCAT11(local_9,local_8),local_7);
  piVar5[0xc] = (uint)CONCAT21(CONCAT11(local_c,local_b),local_a);
  SP::cSPBackgroundSimManager::Write((int)param_2,(uint)(ushort)((ushort)local_20 * 0x100 + (ushort)local_1f));
  uVar4 = FUN_008cc190(param_2);
  iVar6 = SP::BackgroundSimManagerWrite((int)param_2);
  SP::cSPBackgroundSimManager::Write((int)param_2,iVar6 + param_3 * 5);
  iVar6 = SP::BackgroundSimManagerWrite((int)param_2);
  SP::cSPBackgroundSimManager::Write((int)param_2,iVar6 + 2);
  FUN_008cc220(param_2,&local_9c,3);
  uVar7 = (uint)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
  piVar5[4] = (uint)uVar4;
  SP::cSPBackgroundSimManager::Write((int)param_2,uVar7);
  FUN_008cc220(param_2,&local_9c,3);
  piVar5[0x2c] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
  FUN_008cc220(param_2,&local_9c,3);
  piVar5[0x2d] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
  FUN_008cc220(param_2,&local_9c,3);
  piVar5[0x2e] = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a) << 8;
  FUN_008cc220(param_2,&local_9c,3);
  iVar6 = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
  iVar8 = iVar6 * 0x100;
  piVar5[0x2f] = iVar8;
  if (iVar8 < 0) {
    piVar5[0x2f] = iVar6 * -0x100;
  }
  local_7c = piVar5[0x2c];
  piVar5[0x30] = 0;
  piVar5[0x31] = 0;
  uVar18 = local_7c;
  if ((int)local_7c < 0) {
    uVar18 = -local_7c;
  }
  uVar19 = piVar5[0x2d];
  uVar15 = uVar19;
  if ((int)uVar19 < 0) {
    uVar15 = -uVar19;
  }
  if ((int)uVar15 < (int)uVar18) {
    if ((int)local_7c < 0) {
      local_7c = -local_7c;
    }
  }
  else {
    local_7c = uVar19;
    if ((int)uVar19 < 0) {
      local_7c = -uVar19;
    }
  }
  uVar18 = piVar5[0x2e];
  uVar19 = uVar18;
  if ((int)uVar18 < 0) {
    uVar19 = -uVar18;
  }
  uVar15 = piVar5[0x2f];
  uVar16 = uVar15;
  if ((int)uVar15 < 0) {
    uVar16 = -uVar15;
  }
  if ((int)uVar16 < (int)uVar19) {
    if ((int)uVar18 < 0) {
      uVar18 = -uVar18;
    }
  }
  else {
    uVar18 = uVar15;
    if ((int)uVar15 < 0) {
      uVar18 = -uVar15;
    }
  }
  uVar19 = local_7c;
  if ((int)uVar18 <= (int)local_7c) {
    uVar19 = uVar18;
  }
  iVar6 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::set_int_eastl::less_int_eastl::allocator_eastl::set_int_eastl::less_int_eastl::allocator(piVar5[0x2c],uVar19);
  piVar5[0x2c] = iVar6;
  iVar6 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::set_int_eastl::less_int_eastl::allocator_eastl::set_int_eastl::less_int_eastl::allocator(piVar5[0x2d],uVar19);
  piVar5[0x2d] = iVar6;
  iVar6 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::set_int_eastl::less_int_eastl::allocator_eastl::set_int_eastl::less_int_eastl::allocator(piVar5[0x2e],uVar19);
  piVar5[0x2e] = iVar6;
  iVar6 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::set_int_eastl::less_int_eastl::allocator_eastl::set_int_eastl::less_int_eastl::allocator(piVar5[0x2f],uVar19);
  piVar5[0x2f] = iVar6;
  SP::cSPBackgroundSimManager::Write((int)param_2,uVar7 + 0xc);
  if (*param_2 == 0) {
    iVar6 = param_2[0x87];
    param_2[0x87] = iVar6 + 1;
    iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
    if (-1 < iVar6) {
      uVar13 = (undefined1)param_2[3];
      goto LAB_008b55cc;
    }
    eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_2[0x8b],0x2728);
    local_8c = local_8c & 0xffffff00;
  }
  else if (param_2[1] == 0) {
    local_8c = CONCAT31(local_8c._1_3_,*(undefined1 *)(param_2[0x87] + *param_2));
    param_2[0x87] = param_2[0x87] + 1;
  }
  else {
    if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
      FUN_008cc0b0(param_2);
    }
    uVar13 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
    param_2[0x87] = param_2[0x87] + 1;
LAB_008b55cc:
    local_8c = CONCAT31(local_8c._1_3_,uVar13);
  }
  if ((local_8c & 4) == 0) {
    if ((local_8c & 0x10) == 0) goto LAB_008b5693;
    if ((local_8c & 0x20) == 0) {
      if (*param_2 == 0) {
        iVar6 = param_2[0x87];
        param_2[0x87] = iVar6 + 1;
        iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
        if (iVar6 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_2[0x8b],0x2728);
          uVar4 = 0;
        }
        else {
          uVar4 = (ushort)*(byte *)(param_2 + 3);
        }
      }
      else if (param_2[1] == 0) {
        bVar3 = *(byte *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
        uVar4 = (ushort)bVar3;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        bVar3 = *(byte *)((*param_2 - param_2[0x86]) + param_2[0x87]);
        param_2[0x87] = param_2[0x87] + 1;
        uVar4 = (ushort)bVar3;
      }
    }
    else {
      uVar4 = FUN_008cc190(param_2);
    }
  }
  else {
    if ((local_8c & 8) == 0) {
      if (*param_2 == 0) {
        iVar6 = param_2[0x87];
        param_2[0x87] = iVar6 + 1;
        iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
        if (iVar6 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_2[0x8b],0x2728);
          bVar3 = 0;
        }
        else {
          bVar3 = *(byte *)(param_2 + 3);
        }
      }
      else if (param_2[1] == 0) {
        bVar3 = *(byte *)(param_2[0x87] + *param_2);
        param_2[0x87] = param_2[0x87] + 1;
      }
      else {
        if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
          FUN_008cc0b0(param_2);
        }
        bVar3 = *(byte *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
        param_2[0x87] = param_2[0x87] + 1;
      }
      uVar4 = (ushort)bVar3;
    }
    else {
      uVar4 = FUN_008cc190(param_2);
    }
    *(ushort *)(piVar5 + 0x28) = uVar4;
LAB_008b5693:
    uVar4 = (ushort)local_88;
  }
  *(ushort *)((int)piVar5 + 0xa6) = uVar4;
  *(undefined1 *)(piVar5 + 0x2b) = 0;
  *(undefined1 *)((int)piVar5 + 0xad) = 0;
  if ((local_8c & 0x40) != 0) {
    SP::cSPSimulatorSpaceGame::PlanetContextDeactivate();
  }
  uVar4 = FUN_008cc190(param_2);
  uVar7 = (uint)uVar4;
  local_54 = uVar7;
  FUN_008cc220(param_2,&local_9c,3);
  local_40 = (int)CONCAT21(CONCAT11(local_9c,local_9b),local_9a);
  if (0xffff < (int)local_58) {
    if (*param_2 == 0) {
      iVar6 = param_2[0x87];
      param_2[0x87] = iVar6 + 1;
      iVar6 = (*(code *)param_2[1])(param_2[2],param_2 + 3,iVar6,1);
      if (iVar6 < 0) {
        eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_2[0x8b],0x2728);
        uVar13 = 0;
      }
      else {
        uVar13 = (undefined1)param_2[3];
      }
    }
    else if (param_2[1] == 0) {
      uVar13 = *(undefined1 *)(param_2[0x87] + *param_2);
      param_2[0x87] = param_2[0x87] + 1;
    }
    else {
      if ((uint)param_2[0x85] < (param_2[0x87] - param_2[0x86]) + 1U) {
        FUN_008cc0b0(param_2);
      }
      uVar13 = *(undefined1 *)((*param_2 - param_2[0x86]) + -1 + param_2[0x87] + 1);
      param_2[0x87] = param_2[0x87] + 1;
    }
    uVar7 = (uint)CONCAT12(uVar13,uVar4);
    local_54 = uVar7;
  }
  local_58 = (byte *)eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_1_::DoInsertValue(*piVar5,uVar7);
  if (local_58 == (byte *)0x0) {
    return (int *)0x0;
  }
  SP::cSPBackgroundSimManager::Write((int)param_2,local_40);
  pbVar21 = local_58;
  FUN_008cc220(param_2,local_58,local_54);
  *(ushort *)((int)piVar5 + 0x16) = (ushort)*pbVar21 * 0x100 + (ushort)pbVar21[1];
  *(ushort *)(piVar5 + 6) = (ushort)pbVar21[2] * 0x100 + (ushort)pbVar21[3];
  *(ushort *)((int)piVar5 + 0x1a) = (ushort)pbVar21[4] * 0x100 + (ushort)pbVar21[5];
  if ((*(byte *)(piVar5 + 2) < 2) || (0xff < *(ushort *)(piVar5 + 6))) {
    uVar13 = 0;
  }
  else {
    uVar13 = 1;
  }
  *(undefined1 *)((int)piVar5 + 0x35) = uVar13;
  iVar6 = eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_eastl::set_int_eastl::less_int_eastl::allocator_eastl::set_int_eastl::less_int_eastl::allocator((uint)*(ushort *)((int)piVar5 + 0x1a) << 0x10,
                       (uint)*(ushort *)(piVar5 + 6) << 0x10);
  piVar5[10] = iVar6;
  piVar5[0x32] = iVar6;
  piVar5[0x33] = 0;
  piVar5[0x34] = 0;
  piVar5[0x35] = iVar6;
  piVar5[0x36] = 0;
  piVar5[0x37] = 0;
  SP::BiosphereCollapseEvent::_BiosphereCollapseEvent();
  piVar5[0x43] = (uint)*(ushort *)((int)piVar5 + 0x1a);
  *(ushort *)(piVar5 + 0x26) = (ushort)pbVar21[6] * 0x100 + (ushort)pbVar21[7];
  *(ushort *)((int)piVar5 + 0x9a) = (ushort)pbVar21[8] * 0x100 + (ushort)pbVar21[9];
  *(ushort *)(piVar5 + 0x27) = (ushort)pbVar21[10] * 0x100 + (ushort)pbVar21[0xb];
  *(ushort *)((int)piVar5 + 0x9e) = (ushort)pbVar21[0xc] * 0x100 + (ushort)pbVar21[0xd];
  bVar3 = pbVar21[0xe];
  pbVar20 = pbVar21 + 0xf;
  local_8c = CONCAT31(local_8c._1_3_,bVar3);
  *(byte *)(piVar5 + 7) = bVar3 & 1;
  if ((bVar3 & 4) == 0) {
    bVar1 = *pbVar20;
    pbVar20 = pbVar21 + 0x11;
    local_78 = (uint)(ushort)((ushort)bVar1 * 0x100 + (ushort)pbVar21[0x10]);
  }
  piVar5[0x4a] = 0;
  *(undefined2 *)(piVar5 + 0xe) = 0;
  if ((char)bVar3 < '\0') {
    local_60 = (byte *)(uint)*pbVar20;
    pbVar20 = pbVar20 + 1;
    local_5c = 0;
    local_7c = 0;
    if (local_60 != (byte *)0x0) {
      do {
        local_74 = (uint)*pbVar20;
        bVar3 = pbVar20[1];
        pbVar21 = pbVar20 + 2;
        if (bVar3 == 2) {
          pbVar9 = pbVar21;
          do {
            bVar3 = *pbVar9;
            pbVar9 = pbVar9 + 1;
          } while (bVar3 != 0);
          pbVar9 = (byte *)eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_1_::DoInsertValue(*piVar5,(int)(pbVar9 + (1 - (int)(pbVar20 + 3))));
          piVar5[0x3e] = (int)pbVar9;
          pbVar20 = pbVar21;
          if (pbVar9 != (byte *)0x0) {
            do {
              bVar3 = *pbVar20;
              *pbVar9 = bVar3;
              pbVar9 = pbVar9 + 1;
              pbVar20 = pbVar20 + 1;
            } while (bVar3 != 0);
          }
        }
        else if (bVar3 == 3) {
          bVar3 = *pbVar21;
          local_80 = pbVar20 + 3;
          uVar7 = (uint)(bVar3 >> 4);
          piVar5[0x5f] = uVar7;
          piVar5[0x60] = bVar3 & 0xf;
          if (uVar7 != 0) {
            local_84 = 0;
            local_94 = 0;
            do {
              piVar5[local_94 + 0x6d] = (uint)CONCAT11(*local_80,local_80[1]);
              local_80 = local_80 + 2;
              SP::GrobWarRaid::GrobWarRaid(1,&local_34,&local_38);
              piVar5[local_94 + 0x6d] = local_34 >> 0x10;
              local_84 = local_84 + 1;
              local_94 = (int)(short)local_84;
            } while (local_94 < piVar5[0x5f]);
          }
          if (0 < piVar5[0x60]) {
            local_88 = local_80 + -1;
            local_84 = 0;
            local_94 = 0;
            do {
              bVar3 = local_88[1];
              local_88 = local_88 + 2;
              bVar1 = *local_88;
              piVar5[local_94 + 0x61] = (uint)CONCAT11(bVar3,bVar1);
              SP::GrobWarRaid::GrobWarRaid((uint)CONCAT11(bVar3,bVar1) << 0x10,&local_34,&local_38);
              piVar5[local_94 + 0x61] = local_38 >> 0x10;
              local_84 = local_84 + 1;
              local_94 = (int)(short)local_84;
            } while (local_94 < piVar5[0x60]);
          }
        }
        else if (bVar3 == 4) {
          if (piVar5[0x4a] == 0) {
            piVar10 = SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(pbVar21,(ushort)*pbVar20);
            piVar5[0x4a] = (int)piVar10;
          }
        }
        else if (bVar3 == 1) {
          local_8e = pbVar20[5];
          local_30 = local_40 + local_54;
          local_3c = (int)(short)(ushort)pbVar20[6];
          pbVar20 = pbVar20 + 7;
          puVar12 = eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_1_::DoInsertValue(*piVar5,local_3c * 0xc);
          piVar5[0xf] = (int)puVar12;
          if ((puVar12 != (undefined4 *)0x0) && (local_84 = 0, 0 < local_3c)) {
            local_6e = local_8e & 2;
            local_6c = local_8e & 4;
            local_6b = local_8e & 8;
            local_6a = local_8e & 0x10;
            local_94 = local_5c * 0xc;
            local_8e = local_8e & 1;
            do {
              if (local_8e == 0) {
                uVar4 = (ushort)*pbVar20;
                pbVar9 = pbVar20 + 1;
              }
              else {
                pbVar9 = pbVar20 + 2;
                uVar4 = (ushort)*pbVar20 * 0x100 + (ushort)pbVar20[1];
              }
              if (local_6e == 0) {
                local_88 = (byte *)(uint)*pbVar9;
                pbVar20 = pbVar9 + 1;
              }
              else {
                pbVar20 = pbVar9 + 2;
                local_88 = (byte *)(uint)(ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]);
              }
              local_8d = *pbVar20;
              if (local_6c == 0) {
                pbVar9 = pbVar20 + 3;
                local_68 = (uint)(ushort)((ushort)pbVar20[1] * 0x100 + (ushort)pbVar20[2]);
              }
              else {
                pbVar9 = pbVar20 + 4;
                local_68 = (uint)CONCAT21(CONCAT11(pbVar20[1],pbVar20[2]),pbVar20[3]);
              }
              if (local_6b == 0) {
                pbVar17 = pbVar9 + 2;
                local_64 = (uint)(ushort)((ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1]);
              }
              else {
                pbVar17 = pbVar9 + 3;
                local_64 = (uint)CONCAT21(CONCAT11(*pbVar9,pbVar9[1]),pbVar9[2]);
              }
              if (local_6a == 0) {
                local_80 = (byte *)(uint)*pbVar17;
                pbVar20 = pbVar17 + 1;
              }
              else {
                pbVar20 = pbVar17 + 2;
                local_80 = (byte *)(uint)(ushort)((ushort)*pbVar17 * 0x100 + (ushort)pbVar17[1]);
              }
              *(ushort *)(local_94 + piVar5[0xf]) = uVar4;
              *(undefined2 *)(local_94 + 2 + piVar5[0xf]) = local_88._0_2_;
              *(byte **)(local_94 + 4 + piVar5[0xf]) = local_80;
              puVar12 = eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_1_::DoInsertValue(*piVar5,(int)local_80 * 0xc);
              *(undefined4 **)(local_94 + 8 + piVar5[0xf]) = puVar12;
              local_88 = (byte *)eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_1_::DoInsertValue(*piVar5,local_68);
              if (local_88 == (byte *)0x0) {
                return (int *)0x0;
              }
              SP::cSPBackgroundSimManager::Write((int)param_2,local_64 + local_30);
              FUN_008cc220(param_2,local_88,local_68);
              if (0 < (int)local_80) {
                local_6d = local_8d & 2;
                local_69 = local_8d & 4;
                local_8d = local_8d & 1;
                iVar6 = 0;
                local_44 = local_80;
                pbVar9 = local_88;
                do {
                  if (local_8d == 0) {
                    uVar4 = (ushort)*pbVar9;
                    pbVar17 = pbVar9 + 1;
                  }
                  else {
                    pbVar17 = pbVar9 + 2;
                    uVar4 = (ushort)*pbVar9 * 0x100 + (ushort)pbVar9[1];
                  }
                  local_64 = (uint)uVar4;
                  if (local_6d == 0) {
                    uVar14 = (ushort)*pbVar17;
                    pbVar11 = pbVar17 + 1;
                  }
                  else {
                    pbVar11 = pbVar17 + 2;
                    uVar14 = (ushort)*pbVar17 * 0x100 + (ushort)pbVar17[1];
                  }
                  local_68 = (uint)uVar14;
                  if (local_69 == 0) {
                    uVar7 = (uint)*pbVar11;
                    pbVar9 = pbVar11 + 2;
                  }
                  else {
                    pbVar9 = pbVar11 + 3;
                    uVar7 = (uint)CONCAT11(*pbVar11,pbVar11[1]);
                  }
                  local_80 = (byte *)(uVar7 * 0x100 + (uint)pbVar9[-1]);
                  *(undefined2 *)(iVar6 + *(int *)(local_94 + 8 + piVar5[0xf])) = 0;
                  *(ushort *)(*(int *)(local_94 + 8 + piVar5[0xf]) + 2 + iVar6) = uVar4;
                  *(ushort *)(*(int *)(local_94 + 8 + piVar5[0xf]) + 4 + iVar6) = uVar14;
                  *(byte **)(*(int *)(local_94 + 8 + piVar5[0xf]) + 8 + iVar6) = local_80;
                  iVar6 = iVar6 + 0xc;
                  local_44 = local_44 + -1;
                } while (local_44 != (byte *)0x0);
                local_44 = (byte *)0x0;
              }
              FUN_008d1440(*piVar5,(int)local_88);
              local_5c = local_5c + 1;
              local_94 = local_94 + 0xc;
              local_84 = local_84 + 1;
            } while (local_84 < local_3c);
          }
          *(undefined2 *)(piVar5 + 0xe) = (undefined2)local_5c;
        }
        pbVar20 = pbVar21 + (short)local_74;
        local_7c = local_7c + 1;
      } while ((int)local_7c < (int)local_60);
    }
  }
  pbVar21 = pbVar20 + 3;
  uVar7 = (uint)CONCAT21(CONCAT11(*pbVar20,pbVar20[1]),pbVar20[2]);
  piVar5[9] = uVar7;
  if (uVar7 == 0) {
    piVar5[8] = 0;
  }
  else {
    puVar12 = eastl::rbtree_int_eastl::pair_int_const_int_eastl::less_int_eastl::allocator_eastl::use_first_eastl::pair_int_const_int_1_1_::DoInsertValue(*piVar5,uVar7);
    piVar5[8] = (int)puVar12;
    memcpy(puVar12,pbVar21,piVar5[9]);
  }
  uVar7 = (uint)(short)(ushort)pbVar21[piVar5[9]];
  pbVar21 = pbVar21 + piVar5[9] + 1;
  piVar5[0x59] = uVar7;
  if (uVar7 != 0) {
    piVar10 = piVar5 + 0x4b;
    local_74 = uVar7;
    do {
      bVar3 = *pbVar21;
      pbVar20 = pbVar21 + 1;
      pbVar21 = pbVar21 + 2;
      iVar6 = (uint)bVar3 * 0x100 + (uint)*pbVar20;
      *piVar10 = iVar6;
      uVar7 = iVar6 * 0x10000;
      SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x3a]);
      SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x38]);
      iVar6 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x3b]);
      iVar8 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x39]);
      *piVar10 = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
      piVar10 = piVar10 + 1;
      local_74 = local_74 - 1;
    } while (local_74 != 0);
  }
  uVar7 = (uint)*pbVar21 << 0x10;
  piVar5[0x5a] = (uint)*pbVar21;
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x3a]);
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x38]);
  iVar6 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x3b]);
  iVar8 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x39]);
  piVar5[0x5a] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
  bVar3 = pbVar21[1];
  piVar5[0x5b] = (uint)bVar3;
  uVar7 = (uint)bVar3 << 0x10;
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x3a]);
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x38]);
  iVar6 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x3b]);
  iVar8 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x39]);
  piVar5[0x5c] = (int)((uint)*(ushort *)(piVar5 + 6) * 0x1cb + 0x8000) >> 0x10;
  piVar5[0x5b] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
  iVar6 = (uint)pbVar21[2] * 0x100 + (uint)pbVar21[3];
  piVar5[0x5d] = iVar6;
  uVar7 = iVar6 * 0x10000;
  iVar6 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x38]);
  iVar8 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x3a]);
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x39]);
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x3b]);
  piVar5[0x5d] = piVar5[0x3c] + iVar6 + iVar8 >> 0x10;
  iVar6 = (uint)pbVar21[4] * 0x100 + (uint)pbVar21[5];
  piVar5[0x5e] = iVar6;
  uVar7 = iVar6 * 0x10000;
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x3a]);
  SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x38]);
  iVar6 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(uVar7,piVar5[0x3b]);
  iVar8 = SP::cGameNounManager::tGameDataVectorT_SP::cTurret_::tGameDataVectorT_SP::cTurret(1,piVar5[0x39]);
  local_60 = pbVar21 + 8;
  piVar5[0x5e] = piVar5[0x3d] + iVar6 + iVar8 >> 0x10;
  *(ushort *)(piVar5 + 0x42) = (ushort)pbVar21[6] * 0x100 + (ushort)pbVar21[7];
  SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(&local_60,(byte)local_8c,(short)local_78);
  local_7c = 0;
  if ((short)piVar5[0xe] != 0) {
    local_8c = 0;
    do {
      local_84 = 0;
      if (0 < *(int *)(local_8c + 4 + piVar5[0xf])) {
        iVar6 = 0;
        do {
          iVar2 = piVar5[0xf];
          iVar8 = local_8c + 8;
          local_78 = 0;
          uVar7 = SP::PirateRaidAllyEvent::_PirateRaidAllyEvent((undefined2 *)&local_78);
          piVar5[0x7b] = uVar7 & 0xff;
          *(undefined2 *)(iVar6 + *(int *)(iVar8 + iVar2)) = (undefined2)local_78;
          local_84 = local_84 + 1;
          iVar6 = iVar6 + 0xc;
        } while (local_84 < *(int *)(local_8c + 4 + piVar5[0xf]));
      }
      local_8c = local_8c + 0xc;
      local_7c = local_7c + 1;
    } while ((int)local_7c < (int)(uint)*(ushort *)(piVar5 + 0xe));
  }
  if (piVar5[0x4a] != 0) {
    iVar6 = *(int *)(**(int **)(piVar5[0x4a] + 0xc) + 0x10);
    iVar8 = 0;
    if (*(short *)(iVar6 + 4) != 0) {
      do {
        local_60 = (byte *)(uint)*(ushort *)(*(int *)(iVar6 + 0xc) + iVar8 * 8);
        local_78 = 0;
        uVar7 = SP::PirateRaidAllyEvent::_PirateRaidAllyEvent((undefined2 *)&local_78);
        piVar5[0x7b] = uVar7 & 0xff;
        local_74 = 0;
        uVar7 = SP::PirateRaidAllyEvent::_PirateRaidAllyEvent((undefined2 *)&local_74);
        piVar5[0x7b] = uVar7 & 0xff;
        *(uint *)(*(int *)(iVar6 + 0xc) + iVar8 * 8) =
             CONCAT22((undefined2)local_78,(short)local_74);
        iVar8 = iVar8 + 1;
      } while (iVar8 < (int)(uint)*(ushort *)(iVar6 + 4));
    }
    eastl::use_self_SP::cEmpire_::operator(*(int *)(iVar6 + 0xc),(uint)*(ushort *)(iVar6 + 4));
  }
  SP::BiosphereCollapseEvent::TryCreateMission();
  FUN_008d1440(*piVar5,piVar5[8]);
  FUN_008d1440(*piVar5,(int)local_58);
LAB_008b63e8:
  *(undefined1 *)((int)piVar5 + 0xad) = 1;
  return piVar5;
}


undefined4 FUN_008b6780(void)

{
  byte bVar1;
  uint uVar2;
  int *unaff_ESI;
  undefined4 uVar3;
  char local_98 [2];
  byte local_96;
  byte abStack_94 [148];
  
  uVar3 = 1;
  SP::cSPBackgroundSimManager::Write((int)unaff_ESI,0);
  FUN_008cc220(unaff_ESI,local_98,0x96);
  if ((((local_98[0] != '\x01') || (uVar2 = (uint)local_96, 0x95 < uVar2 + 4)) ||
      (bVar1 = abStack_94[uVar2], bVar1 == 0)) ||
     (((int)(0x92 - uVar2) <= (int)(uint)bVar1 || (abStack_94[bVar1 + uVar2] != 0)))) {
    uVar3 = 0;
  }
  SP::cSPBackgroundSimManager::Write((int)unaff_ESI,0);
  return uVar3;
}


eastl::adjust_heap_EA::AutoRefCount_SP::cPlanetRecord_int_EA::AutoRefCount_SP::cPlanetRecord_anonymous_namespace_::DistanceToTarget(byte *param_1,undefined2 *param_2,undefined2 *param_3,undefined2 *param_4)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  uint uVar5;
  undefined **ppuVar6;
  bool bVar7;
  
  *param_2 = 0xffff;
  uVar5 = 0;
  ppuVar6 = &PTR_s__notdef_014338d4;
  do {
    pbVar2 = *ppuVar6;
    pbVar4 = param_1;
    do {
      bVar1 = *pbVar2;
      bVar7 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_008b6fd4:
        iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_008b6fd9;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar7 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_008b6fd4;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_008b6fd9:
    if (iVar3 == 0) {
      *param_2 = (&DAT_014338ca)[uVar5 * 8];
      *param_3 = (&DAT_014338cc)[uVar5 * 8];
      *param_4 = (short)uVar5;
      return CONCAT22((short)((uint)(&DAT_014338c8 + uVar5 * 8) >> 0x10),(&DAT_014338c8)[uVar5 * 8])
      ;
    }
    uVar5 = uVar5 + 1;
    ppuVar6 = ppuVar6 + 4;
    if (0x11f < uVar5) {
      return 0xffff;
    }
  } while( true );
}


