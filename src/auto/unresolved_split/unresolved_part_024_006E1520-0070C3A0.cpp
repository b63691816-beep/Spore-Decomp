int __cdecl FUN_006e1520(int *param_1,char param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == '\0') {
    iVar1 = param_1[4];
    return ((*(int *)(param_3 + ((param_1[2] + param_1[1] * 0x41) * 0x41 + iVar1) * 4) -
            *(int *)(param_3 + ((param_1[1] * 0x41 + param_1[3]) * 0x41 + iVar1) * 4)) -
           *(int *)(param_3 + ((param_1[2] + *param_1 * 0x41) * 0x41 + iVar1) * 4)) +
           *(int *)(param_3 + ((*param_1 * 0x41 + param_1[3]) * 0x41 + iVar1) * 4);
  }
  if (param_2 != '\x01') {
    if (param_2 != '\x02') {
      return 0;
    }
    iVar1 = (param_1[3] + *param_1 * 0x41) * 0x41;
    iVar2 = (param_1[2] + *param_1 * 0x41) * 0x41;
    return ((*(int *)(param_3 + (iVar2 + param_1[5]) * 4) -
            *(int *)(param_3 + (iVar2 + param_1[4]) * 4)) -
           *(int *)(param_3 + (param_1[5] + iVar1) * 4)) +
           *(int *)(param_3 + (param_1[4] + iVar1) * 4);
  }
  iVar1 = (param_1[1] * 0x41 + param_1[2]) * 0x41;
  iVar2 = (*param_1 * 0x41 + param_1[2]) * 0x41;
  return ((*(int *)(param_3 + (iVar2 + param_1[5]) * 4) -
          *(int *)(param_3 + (iVar2 + param_1[4]) * 4)) -
         *(int *)(param_3 + (param_1[5] + iVar1) * 4)) +
         *(int *)(param_3 + (param_1[4] + iVar1) * 4);
}


void __thiscall FUN_006e5870(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0xc,"Graphics",0);
    }
    puVar4 = (undefined4 *)cSPUIGlobalUIRootWinProc::DoMessage(*(undefined4 **)this,param_1,puVar3);
    SP::cSPCreatureBase::StartRangedAttack(puVar4,uVar2,param_3);
    uVar5 = cSPUIGlobalUIRootWinProc::DoMessage(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      eastl::ListNode_SP::cCropCircleData_::_scalar_deleting_destructor(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      eastl::VectorBase_cSPVector3_SP::SP_STL_Sound_::VectorBase_cSPVector3_SP::SP_STL_Sound((int)param_1,(int)(puVar3 + iVar1),puVar3);
      GonzagoHintConditions(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    SP::cSPCreatureBase::StartRangedAttack(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    eastl::ListNode_SP::cCropCircleData_::_scalar_deleting_destructor(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    GonzagoHintConditions(puVar4,puVar3,&local_c);
    return;
  }
  return;
}


void __fastcall FUN_006e6c80(int *param_1)

{
  if (*param_1 != 0) {
                    // WARNING: Could not recover jumptable at 0x006e6c8e. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(*param_1 + 8) + 0xc))();
    return;
  }
  return;
}


void __cdecl FUN_006e6ca0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  uint *puVar4;
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 2, puVar3 != param_2) {
      uVar1 = *puVar3;
      uVar2 = puVar3[1];
      for (puVar4 = puVar3; (puVar4 != param_1 && (puVar4[-2] < uVar1)); puVar4 = puVar4 + -2) {
        *puVar4 = puVar4[-2];
        puVar4[1] = puVar4[-1];
      }
      *puVar4 = uVar1;
      puVar4[1] = uVar2;
    }
  }
  return;
}


void __cdecl FUN_006e6cf0(uint *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    uVar2 = *param_1;
    uVar3 = param_1[1];
    puVar4 = param_1 + -2;
    uVar1 = *puVar4;
    puVar5 = param_1;
    while (uVar1 < uVar2) {
      *puVar5 = *puVar4;
      puVar5[1] = puVar4[1];
      puVar4 = puVar4 + -2;
      puVar5 = puVar5 + -2;
      uVar1 = *puVar4;
    }
    *puVar5 = uVar2;
    puVar5[1] = uVar3;
  }
  return;
}


void __cdecl FUN_006e6d40(int param_1,int param_2,int param_3,uint param_4,undefined4 param_5)

{
  int iVar1;
  
  while ((param_2 < param_3 && (iVar1 = param_3 + -1 >> 1, param_4 < *(uint *)(param_1 + iVar1 * 8))
         )) {
    *(undefined4 *)(param_1 + param_3 * 8) = *(undefined4 *)(param_1 + iVar1 * 8);
    *(undefined4 *)(param_1 + 4 + param_3 * 8) = *(undefined4 *)(param_1 + 4 + iVar1 * 8);
    param_3 = iVar1;
  }
  *(uint *)(param_1 + param_3 * 8) = param_4;
  *(undefined4 *)(param_1 + 4 + param_3 * 8) = param_5;
  return;
}


void __cdecl FUN_006e6e90(float *param_1,float *param_2)

{
  *param_2 = ABS(*param_1);
  param_2[1] = ABS(param_1[1]);
  param_2[2] = ABS(param_1[2]);
  param_2[3] = ABS(param_1[3]);
  param_2[4] = ABS(param_1[4]);
  param_2[5] = ABS(param_1[5]);
  param_2[6] = ABS(param_1[6]);
  param_2[7] = ABS(param_1[7]);
  param_2[8] = ABS(param_1[8]);
  return;
}


void __thiscall FUN_006e7aa0(void *this,int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 * 0xc0 + *(int *)((int)this + 0x224)) = param_2;
  return;
}


void __thiscall FUN_006e7b50(void *this,undefined4 *param_1)

{
  float local_10;
  float local_c;
  float local_8;
  undefined4 local_4;
  
  *(undefined4 *)((int)this + 0x1b0) = param_1[10];
  *(undefined4 *)((int)this + 0x1b4) = param_1[0x17];
  local_10 = 0.0;
  local_c = 0.0;
  local_8 = 0.0;
  local_4 = 0x3f800000;
  *(uint *)((int)this + 0x168) = (uint)*(byte *)(param_1 + 4);
  SP::cTribe::GetPlayerRelationship();
  if (param_1[0x18] != 0) {
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::cTribeChatArea_SP::cTribeChatArea(param_1[0x18]);
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    SP::cTribe::GetLastInteraction(0x219,*(int *)param_1[0x19],'\0');
  }
  if ((*(char *)((int)this + 0x158) != '\0') && (param_1[0x1a] != 0)) {
    *(undefined4 *)((int)this + 0x154) = param_1[0x1a];
    local_10 = ((float)param_1[0xe] + (float)param_1[0xb]) * 0.5;
    local_c = ((float)param_1[0xf] + (float)param_1[0xc]) * 0.5;
    local_8 = ((float)param_1[0x10] + (float)param_1[0xd]) * 0.5;
    SP::cTribe::GetLastInteraction(0x226,(int)&local_10,'\x01');
  }
  (*(code *)**(undefined4 **)*param_1)((int)this + 8);
  SP::cTribe::GetMaxPopulation();
  *(int *)((int)this + 0x37c) = *(int *)((int)this + 0x37c) + 1;
  *(undefined4 *)((int)this + 0x154) = 0;
  return;
}


void __thiscall FUN_006e7ed0(void *this,int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  
  if (-1 < param_1) {
    if (param_1 < (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70) {
      iVar1 = param_1 * 0x70 + *(int *)((int)this + 0x174);
      *(undefined4 *)(iVar1 + 0x4c) = *param_2;
      *(undefined4 *)(iVar1 + 0x50) = param_2[1];
      *(undefined4 *)(iVar1 + 0x54) = param_2[2];
      *(undefined4 *)(iVar1 + 0x58) = param_3;
    }
  }
  return;
}


undefined4 __thiscall FUN_006e8200(void *this,byte *param_1,int *param_2)

{
  byte bVar1;
  undefined4 in_EAX;
  int *piVar2;
  uint3 uVar5;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(char *)((int)this + 0x368) != '\0') {
    piVar2 = (int *)FUN_0067dd50();
    in_EAX = (**(code **)(*piVar2 + 0x60))(0x16,2);
    *(undefined1 *)((int)this + 0x368) = 0;
  }
  bVar1 = *param_1;
  uVar5 = (uint3)((uint)in_EAX >> 8);
  uVar4 = CONCAT31(uVar5,bVar1);
  if (bVar1 == 10) {
    if (*(int **)((int)this + 0x35c) != (int *)0x0) {
      uVar3 = (**(code **)(**(int **)((int)this + 0x35c) + 0x18))
                        (*(undefined4 *)(param_1 + 0x10),param_2,*(undefined2 *)(param_1 + 2));
      return uVar3;
    }
    return (uint)uVar5 << 8;
  }
  if (*(void **)((int)this + 0x360) != (void *)0x0) {
    uVar4 = SP::cTribe::AsInterface(*(void **)((int)this + 0x360),(uint)bVar1,*(byte **)(param_1 + 8),
                         *(uint *)(param_1 + 0xc),param_2);
    if ((char)uVar4 != '\0') goto LAB_006e82a0;
  }
  if (*(void **)((int)this + 0x364) != (void *)0x0) {
    uVar4 = SP::cTribe::CreateCreature(*(void **)((int)this + 0x364),(uint)*param_1,*(byte **)(param_1 + 8),
                         *(uint *)(param_1 + 0xc),param_2);
    if ((char)uVar4 != '\0') {
LAB_006e82a0:
      return CONCAT31((int3)(uVar4 >> 8),1);
    }
  }
  return uVar4 & 0xffffff00;
}


void __thiscall FUN_006e9910(void *this,float param_1)

{
  float fVar1;
  
  fVar1 = *(float *)this;
  if ((fVar1 != DAT_01533c74) && (fVar1 != -DAT_01533c74)) {
    *(float *)this = fVar1 - param_1;
    *(float *)((int)this + 4) = *(float *)((int)this + 4) - param_1;
    *(float *)((int)this + 8) = *(float *)((int)this + 8) - param_1;
    *(float *)((int)this + 0xc) = *(float *)((int)this + 0xc) + param_1;
    *(float *)((int)this + 0x10) = *(float *)((int)this + 0x10) + param_1;
    *(float *)((int)this + 0x14) = *(float *)((int)this + 0x14) + param_1;
  }
  return;
}


void __fastcall FUN_006e9bf0(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = 0;
  param_1[6] = 0;
  uVar1 = DAT_01533c74;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)((int)param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x13) = 0;
  param_1[2] = 0xffffffff;
  param_1[3] = 0xffffffff;
  param_1[8] = 0xffffffff;
  param_1[9] = 0xffffffff;
  *(undefined2 *)(param_1 + 5) = 0;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar1;
  param_1[0xd] = uVar1;
  uVar1 = uVar1 ^ 0x80000000;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar1;
  param_1[0x11] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x12) = 0;
  *(undefined1 *)((int)param_1 + 0x49) = 0;
  param_1[0x13] = 0x3f800000;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return;
}


void __thiscall FUN_006ea030(void *this,undefined4 param_1,undefined4 *param_2,undefined4 param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fStack_2c;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  
  piVar1 = (int *)SP::cBuildingCityHall::Write();
  uVar2 = SP::cSPUISpace::UpdateCargoSlots((byte *)"GenericStatic",0x811c9dc5,1);
  iVar3 = (**(code **)(*piVar1 + 0x28))(uVar2);
  uVar4 = SP::cTribeInputStrategy::HandleMenuItem((void *)*param_2);
  if ((char)uVar4 != '\0') {
    SP::cTribe::GetPlayerRelationship();
    DAT_016f9528 = DAT_016f9528 | 1;
    DAT_016f96a0 = 4;
    DAT_016fa380 = &DAT_016fa4f0;
    iVar6 = 0;
    _DAT_016fa4f0 = 0x3f800000;
    uRam016fa4f4 = 0;
    uRam016fa4f8 = 0;
    uRam016fa4fc = 0;
    _DAT_016fa520 = 0;
    uRam016fa524 = 0;
    uRam016fa528 = 0;
    uRam016fa52c = 0;
    _DAT_016fa500 = 0;
    uRam016fa504 = 0x3f800000;
    uRam016fa508 = 0;
    uRam016fa50c = 0;
    _DAT_016fa510 = 0;
    uRam016fa514 = 0;
    uRam016fa518 = 0x3f800000;
    uRam016fa51c = 0;
    iVar7 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 1;
    if (0 < iVar7) {
      do {
        iVar5 = (uint)*(ushort *)(*(int *)((int)this + 0x5c) + iVar6 * 2) * 0x70 +
                *(int *)((int)this + 0x48);
        if ((*(byte *)(iVar5 + 0x12) & 4) == 0) {
          SP::QueryCreatureBodyParts((undefined4 *)(iVar5 + 0x30),iVar3,DAT_01533c98,param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    iVar7 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 1;
    if (0 < iVar7) {
      do {
        iVar5 = (uint)*(ushort *)(*(int *)((int)this + 0x5c) + iVar6 * 2) * 0x70 +
                *(int *)((int)this + 0x48);
        if ((*(byte *)(iVar5 + 0x12) & 4) != 0) {
          SP::QueryCreatureBodyParts((undefined4 *)(iVar5 + 0x30),iVar3,DAT_01533c9c,param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    iVar7 = *(int *)((int)this + 0x18c) - *(int *)((int)this + 0x188) >> 1;
    if (0 < iVar7) {
      do {
        iVar5 = (uint)*(ushort *)(*(int *)((int)this + 0x188) + iVar6 * 2) * 0x70 +
                *(int *)((int)this + 0x174);
        if ((*(byte *)(iVar5 + 0x12) & 4) == 0) {
          fStack_18 = *(float *)(iVar5 + 0x40);
          fStack_2c = *(float *)(iVar5 + 0x2c);
          fStack_28 = *(float *)(iVar5 + 0x30);
          fStack_24 = *(float *)(iVar5 + 0x34);
          fStack_20 = *(float *)(iVar5 + 0x38);
          fStack_1c = *(float *)(iVar5 + 0x3c);
          fVar8 = *(float *)(*(int *)(iVar5 + 0x28) + 0x68) * *(float *)(iVar5 + 0x44);
          if ((fStack_2c != DAT_01533c74) && (fStack_2c != -DAT_01533c74)) {
            fStack_2c = fStack_2c - fVar8;
            fStack_28 = fStack_28 - fVar8;
            fStack_24 = fStack_24 - fVar8;
            fStack_20 = fStack_20 + fVar8;
            fStack_1c = fStack_1c + fVar8;
            fStack_18 = fStack_18 + fVar8;
          }
          SP::QueryCreatureBodyParts(&fStack_2c,iVar3,DAT_01533c98,param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = 0;
    iVar7 = *(int *)((int)this + 0x18c) - *(int *)((int)this + 0x188) >> 1;
    if (0 < iVar7) {
      do {
        iVar5 = (uint)*(ushort *)(*(int *)((int)this + 0x188) + iVar6 * 2) * 0x70 +
                *(int *)((int)this + 0x174);
        if ((*(byte *)(iVar5 + 0x12) & 4) != 0) {
          fStack_18 = *(float *)(iVar5 + 0x40);
          fStack_2c = *(float *)(iVar5 + 0x2c);
          fStack_28 = *(float *)(iVar5 + 0x30);
          fStack_24 = *(float *)(iVar5 + 0x34);
          fStack_20 = *(float *)(iVar5 + 0x38);
          fStack_1c = *(float *)(iVar5 + 0x3c);
          fVar8 = *(float *)(*(int *)(iVar5 + 0x28) + 0x68) * *(float *)(iVar5 + 0x44);
          if ((fStack_2c != DAT_01533c74) && (fStack_2c != -DAT_01533c74)) {
            fStack_2c = fStack_2c - fVar8;
            fStack_28 = fStack_28 - fVar8;
            fStack_24 = fStack_24 - fVar8;
            fStack_20 = fStack_20 + fVar8;
            fStack_1c = fStack_1c + fVar8;
            fStack_18 = fStack_18 + fVar8;
          }
          SP::QueryCreatureBodyParts(&fStack_2c,iVar3,DAT_01533ca0,param_3);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
    iVar6 = (*(int *)((int)this + 0x1bc) - *(int *)((int)this + 0x1b8)) / 0x68;
    if (0 < iVar6) {
      iVar7 = 0;
      do {
        piVar1 = (int *)(*(int *)((int)this + 0x1b8) + iVar7);
        if (((char)piVar1[0x14] != '\0') && (*piVar1 != 0)) {
          iVar5 = *(int *)(*(int *)((int)this + 0x1b8) + iVar7);
          fStack_2c = *(float *)(iVar5 + 0x50);
          fStack_28 = *(float *)(iVar5 + 0x54);
          fStack_24 = *(float *)(iVar5 + 0x58);
          fStack_20 = *(float *)(iVar5 + 0x5c);
          fStack_1c = *(float *)(iVar5 + 0x60);
          fStack_18 = *(float *)(iVar5 + 100);
          anonymous_namespace_::smoothHeadLook(&fStack_2c,(byte *)(*(int *)((int)this + 0x1b8) + iVar7 + 0x18));
          SP::QueryCreatureBodyParts(&fStack_2c,iVar3,DAT_01533ca4,param_3);
        }
        iVar7 = iVar7 + 0x68;
        iVar6 = iVar6 + -1;
      } while (iVar6 != 0);
    }
    SP::cTribe::GetMaxPopulation();
    SP::cTribeInputStrategy::ToggleBanningContent();
  }
  return;
}


int * __thiscall FUN_006eb8c0(void *this,int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f168;
  local_c = ExceptionList;
  iVar1 = *param_1;
  ExceptionList = &local_c;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  }
  *(int *)((int)this + 4) = param_1[1];
  *(int *)((int)this + 8) = param_1[2];
  local_4 = 0;
  *(int *)((int)this + 0xc) = param_1[3];
  *(int *)((int)this + 0x10) = param_1[4];
  *(int *)((int)this + 0x14) = param_1[5];
  *(short *)((int)this + 0x18) = (short)param_1[6];
  *(undefined2 *)((int)this + 0x1a) = *(undefined2 *)((int)param_1 + 0x1a);
  *(int *)((int)this + 0x1c) = param_1[7];
  *(int *)((int)this + 0x20) = param_1[8];
  *(int *)((int)this + 0x24) = param_1[9];
  *(int *)((int)this + 0x28) = param_1[10];
  FUN_0041cb40((void *)((int)this + 0x2c),param_1 + 0xb);
  *(char *)((int)this + 0x50) = (char)param_1[0x14];
  *(undefined1 *)((int)this + 0x51) = *(undefined1 *)((int)param_1 + 0x51);
  *(int *)((int)this + 0x54) = param_1[0x15];
  *(int *)((int)this + 0x58) = param_1[0x16];
  *(int *)((int)this + 0x5c) = param_1[0x17];
  puVar2 = (undefined4 *)param_1[0x18];
  *(undefined4 **)((int)this + 0x60) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)();
  }
  *(int *)((int)this + 100) = param_1[0x19];
  ExceptionList = local_c;
  return this;
}


void FUN_006eb990(uint param_1,uint param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x70) {
    puVar1 = *(undefined4 **)(param_1 + 0x28);
    if ((puVar1 != (undefined4 *)0x0) &&
       (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0)) {
      puVar1[1] = 1;
      (**(code **)*puVar1)(1);
    }
  }
  return;
}


void __cdecl SP::cSPCreatureBase::Release(uint *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  
  iVar3 = param_2 - (int)param_1 >> 3;
  if (1 < iVar3) {
    puVar4 = (uint *)(param_2 + -8);
    do {
      uVar1 = *puVar4;
      uVar2 = puVar4[1];
      *puVar4 = *param_1;
      puVar4[1] = param_1[1];
      SP::Audio::cPlayerCityMusicConfig::_cPlayerCityMusicConfig((int)param_1,0,iVar3 + -1,0,uVar1,uVar2);
      puVar4 = puVar4 + -2;
      iVar3 = (8 - (int)param_1) + (int)puVar4 >> 3;
    } while (1 < iVar3);
  }
  return;
}


int __cdecl SP::cSPCreatureBase::Release_1(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SP::cSPCreatureBase::LookAtUpdate(param_1);
    param_1 = param_1 + 0x70;
    param_3 = param_3 + 0x70;
  } while (param_1 != param_2);
  return param_3;
}


void * __cdecl SP::cSPCreatureBase::Release_2(int *param_1,int *param_2,void *param_3)

{
  void **ppvVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210991;
  local_c = ExceptionList;
  ppvVar1 = &local_c;
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    ExceptionList = ppvVar1;
    local_4 = 0;
    if (param_3 != (void *)0x0) {
      FUN_006eb8c0(param_3,param_1);
    }
    param_1 = param_1 + 0x1a;
    param_3 = (void *)((int)param_3 + 0x68);
    ppvVar1 = ExceptionList;
  } while (param_1 != param_2);
  ExceptionList = local_c;
  return param_3;
}


undefined4 * __thiscall FUN_006ebb80(void *this,undefined4 *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  *(undefined4 *)this = *param_1;
  puVar4 = param_1 + 2;
  puVar5 = (undefined4 *)((int)this + 8);
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  SP::cCollidable::IsLowLOD((void *)((int)this + 0x28),param_1[10]);
  SP::cCollidable::IsLowLOD((void *)((int)this + 0x2c),param_1[0xb]);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  *(undefined4 *)((int)this + 0x44) = param_1[0x11];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined1 *)((int)this + 0x48) = *(undefined1 *)(param_1 + 0x12);
  *(undefined1 *)((int)this + 0x49) = *(undefined1 *)((int)param_1 + 0x49);
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  *(undefined4 *)((int)this + 100) = param_1[0x19];
  *(undefined4 *)((int)this + 0x68) = param_1[0x1a];
  piVar1 = (int *)param_1[0x1b];
  piVar2 = *(int **)((int)this + 0x6c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
    *(int **)((int)this + 0x6c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))();
    }
  }
  return this;
}


void __cdecl FUN_006ebea0(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  SP::Audio::cCityMusicLargeAssetView::UnloadLayout((int)param_1,(int)param_2);
  for (puVar3 = param_2; puVar3 < param_3; puVar3 = puVar3 + 2) {
    uVar1 = *puVar3;
    if (*param_1 < uVar1) {
      uVar2 = puVar3[1];
      *puVar3 = *param_1;
      puVar3[1] = param_1[1];
      SP::Audio::cPlayerCityMusicConfig::_cPlayerCityMusicConfig((int)param_1,0,(int)param_2 - (int)param_1 >> 3,0,uVar1,uVar2);
    }
  }
  SP::cSPCreatureBase::Release(param_1,(int)param_2);
  return;
}


void * __cdecl FUN_006ebf10(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x1c;
    param_3 = (void *)((int)param_3 + -0x70);
    FUN_006ebb80(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


void __fastcall FUN_006ebf50(undefined4 *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = DAT_01533c74;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_updatewindowlist;
  param_1[1] = 0;
  puVar1 = param_1 + 8;
  param_1[6] = puVar1;
  param_1[3] = puVar1;
  param_1[2] = puVar1;
  param_1[4] = param_1 + 0x14;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar2;
  uVar2 = uVar2 ^ 0x80000000;
  param_1[0x17] = uVar2;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar2;
  param_1[0x1a] = 0;
  puVar1 = param_1 + 0x22;
  param_1[0x1b] = 0;
  param_1[0x20] = puVar1;
  param_1[0x1d] = puVar1;
  param_1[0x1c] = puVar1;
  param_1[0x1e] = param_1 + 0x26;
  return;
}


int __cdecl FUN_006ec6d0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 4);
    if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
       (iVar1 != *(int *)(param_1 + 0x14))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0xc0;
    param_3 = param_3 + 0xc0;
  } while (param_1 != param_2);
  return param_3;
}


undefined1 * __thiscall FUN_006ecaa0(void *this,undefined1 *param_1)

{
  *(undefined1 *)this = *param_1;
  SP::cSPCreatureBase::CreateEffect((void *)((int)this + 4),(undefined4 *)(param_1 + 4));
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  return this;
}


void __thiscall FUN_006ed500(void *this,int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 < *(int **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(int **)((int)this + 4) = piVar1 + 1;
    local_4 = 0;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)*param_1;
      *piVar1 = (int)puVar2;
      if (puVar2 != (undefined4 *)0x0) {
        (**(code **)*puVar2)(piVar1,piVar1);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    ExceptionList = &local_c;
    SP::cSPCreatureBase::CreateAndStartEffect(this,piVar1,param_1);
  }
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_006ed580(uint *param_1)

{
  uint uVar1;
  
  SP::cSPCreatureBase::CreateAndStartOverheadEffect(*param_1,param_1[1]);
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  return;
}


void __thiscall FUN_006ed5b0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x1c;
    }
    if (puVar1 != (undefined4 *)0x0) {
      anonymous_namespace_::smoothHeadLook(puVar1,puVar1 + -0x1c);
    }
    SP::cSPCreatureBase::MoveToPointAtSpeed(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x70),
                 *(void **)((int)this + 4));
    SP::cSPCreatureBase::LookAtUpdate(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x70;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x70;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_006ed664;
    }
  }
  local_8 = (void *)SP::cMeshSimplifier::Simplify(local_4 * 0x70,"Graphics",0);
LAB_006ed664:
  puVar1 = *(undefined4 **)this;
  this_00 = anonymous_namespace_::smoothHeadLook(puVar1,param_1,local_8);
  anonymous_namespace_::smoothHeadLook((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    anonymous_namespace_::smoothHeadLook(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = anonymous_namespace_::smoothHeadLook(param_1,puVar1,(void *)((int)this_00 + 0x70));
  anonymous_namespace_::smoothHeadLook((int)param_1,(int)puVar1,(int)this_00 + 0x70);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x70 + (int)local_8);
  return;
}


SP::cSPCreatureBase::cSPCreatureBase(void *this,int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float local_30;
  float local_2c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18 [3];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f1f9;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 0x20;
  *(undefined ***)this = &PTR_EA::Audio::Eapd::canvas_updatewindowlist;
  *(int *)((int)this + 0x18) = iVar1;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 8) = iVar1;
  *(int *)((int)this + 0x10) = (int)this + 0x50;
  local_30 = DAT_01533c74;
  *(float *)((int)this + 0x50) = DAT_01533c74;
  *(float *)((int)this + 0x54) = local_30;
  *(float *)((int)this + 0x58) = local_30;
  local_30 = -local_30;
  *(float *)((int)this + 0x5c) = local_30;
  *(float *)((int)this + 0x60) = local_30;
  *(float *)((int)this + 100) = local_30;
  *(undefined4 *)((int)this + 0x6c) = 0;
  iVar1 = (int)this + 0x88;
  *(int *)((int)this + 0x80) = iVar1;
  *(int *)((int)this + 0x74) = iVar1;
  *(int *)((int)this + 0x70) = iVar1;
  *(int *)((int)this + 0x78) = (int)this + 0x98;
  local_4 = 3;
  local_2c = local_30;
  local_28 = local_30;
  SP::cSPCreatureBase::ApplyAttackEffect(this,param_1,param_2,param_3);
  *(undefined4 *)((int)this + 0x5c) = param_4[3];
  *(undefined4 *)((int)this + 0x60) = param_4[4];
  *(undefined4 *)((int)this + 100) = param_4[5];
  *(undefined4 *)((int)this + 0x50) = *param_4;
  *(undefined4 *)((int)this + 0x54) = param_4[1];
  *(undefined4 *)((int)this + 0x58) = param_4[2];
  local_30 = *(float *)((int)this + 0x5c);
  local_2c = *(float *)((int)this + 0x60);
  local_28 = *(float *)((int)this + 100);
  local_24 = -*(float *)((int)this + 0x50);
  local_20 = -*(float *)((int)this + 0x54);
  local_1c = -*(float *)((int)this + 0x58);
  pfVar3 = &local_28;
  if (*(float *)((int)this + 100) <= -*(float *)((int)this + 0x58)) {
    pfVar3 = &local_1c;
  }
  pfVar4 = &local_2c;
  if (*(float *)((int)this + 0x60) <= -*(float *)((int)this + 0x54)) {
    pfVar4 = &local_20;
  }
  pfVar2 = &local_30;
  if (*(float *)((int)this + 0x5c) <= -*(float *)((int)this + 0x50)) {
    pfVar2 = &local_24;
  }
  local_18[2] = *pfVar3;
  local_18[0] = *pfVar2;
  local_18[1] = *pfVar4;
  pfVar3 = local_18 + 1;
  if (*pfVar4 <= *pfVar2) {
    pfVar3 = local_18;
  }
  if (*pfVar3 <= local_18[2] && local_18[2] != *pfVar3) {
    pfVar3 = local_18 + 2;
  }
  *(float *)((int)this + 0x68) = *pfVar3;
  ExceptionList = local_c;
  return this;
}


undefined4 __fastcall FUN_006efa90(int *param_1)

{
  void *pvVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  int *extraout_ECX;
  int *this;
  
  if (param_1[0xc35f] != 0) {
    SP::cMeshSimplifier::Simplify(param_1[0xc35f]);
  }
  if (param_1[0xc360] != 0) {
    eastl::hashtable_EA::ResourceMan::Key_eastl::pair_EA::ResourceMan::Key_const_int_eastl::allocator_eastl::use_first_eastl::pair_EA::ResourceMan::Key_const_int_eastl::equal_to_EA::ResourceMan::Key_EA::ResourceMan::KeyHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateBuckets(param_1[0xc360]);
  }
  pvVar1 = (void *)param_1[0xc355];
  pvVar2 = (void *)param_1[0xc356];
  memcpy(pvVar1,pvVar2,0);
  param_1[0xc356] = param_1[0xc356] + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  pvVar1 = (void *)param_1[0xc35b];
  pvVar2 = (void *)param_1[0xc35a];
  memcpy(pvVar2,pvVar1,0);
  param_1[0xc35b] = param_1[0xc35b] + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  this = extraout_ECX;
  if (*param_1 != 0) {
    piVar4 = (int *)(*param_1 + 8);
    *param_1 = 0;
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4;
    UNLOCK();
    if (iVar5 < 1) {
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
      this = piVar4;
    }
    else {
      LOCK();
      this = (int *)*piVar4;
      *piVar4 = *piVar4;
      UNLOCK();
    }
  }
  iVar5 = 0;
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    iVar5 = checkerlib::matrix_3x3::ConcatenateXRotation(this,(undefined4 *)param_1[1]);
    puVar3 = (undefined4 *)param_1[1];
    if (puVar3 != (undefined4 *)0x0) {
      param_1[1] = 0;
      iVar5 = puVar3[1] + -1;
      puVar3[1] = iVar5;
      if (iVar5 == 0) {
        puVar3[1] = 1;
        iVar5 = (**(code **)*puVar3)(1);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}


void FUN_006efb90(void)

{
  DAT_01618d10 = (int *)SP::cMeshSimplifier::Simplify(0x30d90,0x10,0,"Graphics/EffectsRendererSystem",0);
  if (DAT_01618d10 != (int *)0x0) {
    *DAT_01618d10 = 0;
    DAT_01618d10[1] = 0;
    DAT_01618d10[0xc354] = 0;
    DAT_01618d10[0xc355] = 0;
    DAT_01618d10[0xc356] = 0;
    DAT_01618d10[0xc357] = 0;
    DAT_01618d10[0xc35a] = 0;
    DAT_01618d10[0xc35b] = 0;
    DAT_01618d10[0xc35c] = 0;
    DAT_01618d10[0xc35f] = 0;
    DAT_01618d10[0xc360] = 0;
    DAT_01618d10[0xc361] = 0;
    checkerlib::matrix_3x3::ConcatenateYRotation(DAT_01618d10);
    return;
  }
  DAT_01618d10 = (int *)0x0;
  checkerlib::matrix_3x3::ConcatenateYRotation((int *)0x0);
  return;
}


undefined4 * __thiscall FUN_006efc50(void *this,byte param_1)

{
  SP::LookupEventName(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_006efc70(void *this,uint param_1,undefined4 *param_2)

{
  int *this_00;
  void *_Dst;
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  uVar5 = 0;
  *(undefined4 *)((int)this + 0x1b0) = 0;
  *(undefined4 *)((int)this + 0x1b4) = 0;
  *(undefined4 *)((int)this + 0x37c) = 0;
  *(undefined4 *)((int)this + 0x380) = 0;
  *(undefined4 *)((int)this + 900) = 0;
  bVar1 = 0;
  if ((param_1 & 0x20000) != 0) {
    bVar1 = 8;
  }
  if ((param_1 & 0x40000) != 0) {
    bVar1 = bVar1 | 0x40;
  }
  uVar2 = SP::cTribeInputStrategy::HandleMenuItem((void *)*param_2);
  if ((char)uVar2 != '\0') {
    this_00 = (int *)((int)this + 0x188);
    iVar3 = *(int *)((int)this + 0x18c) - *(int *)((int)this + 0x188) >> 1;
    param_1 = 0;
    if (0 < iVar3) {
      do {
        puVar6 = (undefined4 *)
                 ((uint)*(ushort *)(*this_00 + param_1 * 2) * 0x70 + *(int *)((int)this + 0x174));
        if (*(char *)(puVar6 + 0x12) == '\0') {
          *(undefined1 *)((int)puVar6 + 0x49) = 0;
        }
        else {
          uVar2 = SP::cSPCreatureBase::ConditionalEffect((void *)puVar6[10]);
          if ((char)uVar2 != '\0') {
            SP::cSPCreatureBase::ConditionalBodyEffect(this,(int)puVar6);
          }
          bVar7 = (*(byte *)((int)puVar6 + 0x12) & bVar1) == bVar1;
          if ((*(byte *)((int)puVar6 + 0x12) & 0x10) == 0) {
            fVar9 = (float)puVar6[0xb];
            fVar8 = (float)puVar6[0x11] * *(float *)(puVar6[10] + 0x68);
            fVar10 = (float)puVar6[0xc];
            fVar11 = (float)puVar6[0xd];
            fVar12 = (float)puVar6[0xe];
            fVar13 = (float)puVar6[0xf];
            fVar14 = (float)puVar6[0x10];
            if ((fVar9 != DAT_01533c74) && (fVar9 != -DAT_01533c74)) {
              fVar9 = fVar9 - fVar8;
              fVar10 = fVar10 - fVar8;
              fVar11 = fVar11 - fVar8;
              fVar12 = fVar12 + fVar8;
              fVar13 = fVar13 + fVar8;
              fVar14 = fVar14 + fVar8;
            }
            if ((bVar7) &&
               (local_18 = fVar12, local_14 = fVar13, local_10 = fVar14, local_c = fVar9,
               local_8 = fVar10, local_4 = fVar11,
               uVar4 = eastl::VectorBase_int_eastl::fixed_vector_allocator_4_9_4_0_0_::DoFree((void *)((int)this + 0x260),&local_c,&local_18,0x200),
               (uVar4 & 0x40) == 0)) {
LAB_006efdeb:
              FUN_006e7b50(this,puVar6);
            }
          }
          else if (bVar7) goto LAB_006efdeb;
          *(undefined2 *)(*this_00 + uVar5 * 2) = *(undefined2 *)(*this_00 + param_1 * 2);
          uVar5 = uVar5 + 1;
        }
        param_1 = param_1 + 1;
      } while ((int)param_1 < iVar3);
    }
    puVar6 = *(undefined4 **)((int)this + 0x18c);
    uVar4 = (int)puVar6 - *this_00 >> 1;
    if (uVar4 < uVar5) {
      param_1 = 0;
      SP::cSPCreatureBase::ApplyAttackEffect(this_00,puVar6,uVar5 - uVar4,(undefined2 *)&param_1);
      SP::cTribeInputStrategy::ToggleBanningContent();
      return;
    }
    _Dst = (void *)(*this_00 + uVar5 * 2);
    memcpy(_Dst,puVar6,0);
    *(int *)((int)this + 0x18c) = *(int *)((int)this + 0x18c) + ((int)puVar6 - (int)_Dst >> 1) * -2;
    SP::cTribeInputStrategy::ToggleBanningContent();
  }
  return;
}


undefined4 __thiscall FUN_006f0320(void *this,undefined4 param_1,uint *param_2,int *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  undefined4 *local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec [10];
  undefined4 *local_c4;
  undefined4 local_7c [10];
  undefined4 *puStack_54;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f353;
  local_c = ExceptionList;
  uVar2 = *param_2;
  puVar3 = (undefined4 *)param_2[1];
  local_f8 = (undefined4 *)0x0;
  local_f4 = 0;
  local_f0 = 0;
  ExceptionList = &local_c;
  if ((uVar2 & (uint)puVar3) != 0xffffffff) {
    if ((uVar2 == 0x7f000000) && (puVar3 == (undefined4 *)0x0)) {
      puVar3 = *(undefined4 **)(DAT_01618d10 + 4);
      ExceptionList = &local_c;
      local_f8 = puVar3;
    }
    else {
      ExceptionList = &local_c;
      puVar3 = (undefined4 *)SP::cSPCreatureCitizen::CheckDesiredScale(*(void **)((int)this + 0x40),uVar2,puVar3);
    }
    if (local_f8 != (undefined4 *)0x0) goto LAB_006f03aa;
  }
  if (*(char *)((int)this + 0x1e4) == '\0') {
    ExceptionList = local_c;
    return (uint)puVar3 & 0xffffff00;
  }
  local_f8 = *(undefined4 **)(DAT_01618d10 + 4);
LAB_006f03aa:
  if (*(char *)((int)param_2 + 9) == '\x0f') {
    puVar3 = (undefined4 *)SP::cSPCreatureCitizen::IsIdle(*(void **)((int)this + 0x40),param_2[6]);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)SP::cBuildingCityHall::Write();
      local_f4 = (**(code **)(*piVar4 + 0x28))(param_2[6]);
    }
    else {
      local_f4 = *puVar3;
      local_f0 = puVar3[1];
    }
  }
  if (*(int *)((int)this + 0x19c) == *(int *)((int)this + 0x1a0)) {
    *param_3 = (*(int *)((int)this + 0x178) - *(int *)((int)this + 0x174)) / 0x70;
    puVar5 = (undefined4 *)FUN_006e9bf0(local_ec);
    puVar3 = *(undefined4 **)((int)this + 0x178);
    local_4 = 0;
    if (puVar3 < *(undefined4 **)((int)this + 0x17c)) {
      *(undefined4 **)((int)this + 0x178) = puVar3 + 0x1c;
      if (puVar3 != (undefined4 *)0x0) {
        anonymous_namespace_::smoothHeadLook(puVar3,puVar5);
      }
    }
    else {
      FUN_006ed5b0((void *)((int)this + 0x174),puVar3,puVar5);
    }
    local_4 = 0xffffffff;
    if (local_c4 != (undefined4 *)0x0) {
      iVar7 = local_c4[1];
      local_c4[1] = iVar7 + -1;
      if (iVar7 + -1 == 0) {
        local_c4[1] = 1;
        (**(code **)*local_c4)(1);
      }
    }
  }
  else {
    *param_3 = *(int *)(*(int *)((int)this + 0x1a0) + -4);
    *(int *)((int)this + 0x1a0) = *(int *)((int)this + 0x1a0) + -4;
  }
  puVar5 = (undefined4 *)(*param_3 * 0x70 + *(int *)((int)this + 0x174));
  uVar1 = *(undefined1 *)((int)puVar5 + 0x49);
  puVar3 = (undefined4 *)FUN_006e9bf0(local_7c);
  local_4 = 1;
  SP::cSPCreatureBase::LookAtUpdate(puVar5,puVar3);
  local_4 = 0xffffffff;
  if (puStack_54 != (undefined4 *)0x0) {
    iVar7 = puStack_54[1];
    puStack_54[1] = iVar7 + -1;
    if (iVar7 + -1 == 0) {
      puStack_54[1] = 1;
      (**(code **)*puStack_54)(1);
    }
  }
  *puVar5 = param_1;
  puVar8 = puVar5 + 2;
  for (iVar7 = 8; iVar7 != 0; iVar7 = iVar7 + -1) {
    *puVar8 = *param_2;
    param_2 = param_2 + 1;
    puVar8 = puVar8 + 1;
  }
  puVar3 = (undefined4 *)puVar5[10];
  if (local_f8 != puVar3) {
    if (local_f8 != (undefined4 *)0x0) {
      local_f8[1] = local_f8[1] + 1;
    }
    puVar5[10] = local_f8;
    if ((puVar3 != (undefined4 *)0x0) &&
       (iVar7 = puVar3[1], puVar3[1] = iVar7 + -1, iVar7 + -1 == 0)) {
      puVar3[1] = 1;
      (**(code **)*puVar3)(1);
    }
  }
  puVar5[0x17] = local_f4;
  puVar5[0x18] = local_f0;
  *(undefined1 *)((int)puVar5 + 0x49) = uVar1;
  uVar6 = SP::cSPCreatureBase::ConditionalBodyEffect(this,(int)puVar5);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


uint __thiscall FUN_006f0fb0(void *this,undefined4 param_1,uint *param_2,int *param_3)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *this_00;
  uint *puVar10;
  ulonglong uVar11;
  int local_8c;
  int *local_88;
  int *local_84;
  int local_80;
  undefined4 local_7c [28];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f3a6;
  local_c = ExceptionList;
  local_80 = 0;
  local_8c = 0;
  local_84 = (int *)0x0;
  bVar1 = *(byte *)((int)param_2 + 9);
  local_4 = 1;
  if (bVar1 == 0xf) {
    ExceptionList = &local_c;
    piVar5 = (int *)SP::cSPCreatureCitizen::IsIdle(*(void **)((int)this + 0x40),*param_2);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)SP::cBuildingCityHall::Write();
      piVar5 = (int *)(**(code **)(*piVar5 + 0x28))(*param_2);
      local_88 = piVar5;
    }
    else {
      local_80 = piVar5[1];
      local_88 = (int *)*piVar5;
    }
    if (local_88 != (int *)0x0) {
      uVar7 = param_2[6];
      uVar3 = param_2[7];
      if ((uVar7 & uVar3) != 0xffffffff) {
        if ((uVar7 == 0x7f000000) && (uVar3 == 0)) {
          SP::cCollidable::IsLowLOD(&local_8c,*DAT_01618d10);
        }
        else {
          iVar6 = SP::cSPCreatureBase::ClearEffects(uVar7,uVar3);
          SP::cCollidable::IsLowLOD(&local_8c,iVar6);
          if (local_8c != 0) {
            uVar11 = __aullshr(0x20,param_2[7]);
            uVar7 = (uint)uVar11;
            if (((uVar7 & 0xc0000000) == 0x40000000) && ((uVar7 & 0xff00) == 0x2800)) {
              piVar5 = (int *)FUN_0067dd60();
              iVar6 = (**(code **)(*piVar5 + 0x20))(param_2[6],uVar7 & 0xffff2cff | 0x2c00,0);
              SP::cCollidable::IsLowLOD(&local_84,iVar6);
            }
          }
        }
      }
LAB_006f11db:
      if (*(int *)((int)this + 0x70) == *(int *)((int)this + 0x74)) {
        *param_3 = (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x70;
        puVar8 = (undefined4 *)SP::Update_AnimationTarget(local_7c);
        local_4._0_1_ = 2;
        checkerlib::matrix_3x3::matrix_3x3_float_mode((void *)((int)this + 0x48),puVar8);
        local_4 = CONCAT31(local_4._1_3_,1);
        SP::cSPCreatureBase::LookAtUpdate((int)local_7c);
      }
      else {
        *param_3 = *(int *)(*(int *)((int)this + 0x74) + -4);
        *(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + -4;
      }
      this_00 = (undefined4 *)(*param_3 * 0x70 + *(int *)((int)this + 0x48));
      uVar2 = *(undefined1 *)((int)this_00 + 0x49);
      puVar8 = (undefined4 *)SP::Update_AnimationTarget(local_7c);
      local_4._0_1_ = 3;
      FUN_006ebb80(this_00,puVar8);
      local_4 = CONCAT31(local_4._1_3_,1);
      SP::cSPCreatureBase::LookAtUpdate((int)local_7c);
      iVar6 = local_8c;
      *this_00 = param_1;
      puVar10 = this_00 + 2;
      for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar10 = *param_2;
        param_2 = param_2 + 1;
        puVar10 = puVar10 + 1;
      }
      SP::cCollidable::IsLowLOD(this_00 + 10,local_8c);
      piVar4 = local_84;
      piVar5 = (int *)SP::cCollidable::IsLowLOD(this_00 + 0xb,(int)local_84);
      this_00[0x17] = local_88;
      this_00[0x18] = local_80;
      *(undefined1 *)((int)this_00 + 0x49) = uVar2;
      if (piVar4 != (int *)0x0) {
        piVar5 = piVar4 + 2;
        LOCK();
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        LOCK();
        iVar9 = *piVar5;
        *piVar5 = *piVar5;
        UNLOCK();
        if (iVar9 < 1) {
          LOCK();
          *piVar5 = *piVar5 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar5 = *piVar5;
          UNLOCK();
        }
      }
      if (iVar6 != 0) {
        piVar5 = (int *)(iVar6 + 8);
        LOCK();
        *piVar5 = *piVar5 + -1;
        UNLOCK();
        LOCK();
        iVar6 = *piVar5;
        *piVar5 = *piVar5;
        UNLOCK();
        if (iVar6 < 1) {
          LOCK();
          *piVar5 = *piVar5 + 1;
          UNLOCK();
          ExceptionList = local_c;
          return CONCAT31((int3)((uint)piVar5 >> 8),1);
        }
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)piVar5 >> 8),1);
    }
  }
  else {
    if ((*(byte *)((int)param_2 + 10) & 3) == 0) {
      local_88 = *(int **)((int)this + (uint)bVar1 * 4 + 0xc4);
    }
    else {
      local_88 = *(int **)((int)this + (uint)bVar1 * 4 + 0x84);
    }
    uVar7 = *param_2;
    uVar3 = param_2[1];
    ExceptionList = &local_c;
    if ((uVar7 & uVar3) != 0xffffffff) {
      if ((uVar7 == 0x7f000000) && (uVar3 == 0)) {
        ExceptionList = &local_c;
        SP::cCollidable::IsLowLOD(&local_8c,*DAT_01618d10);
      }
      else {
        ExceptionList = &local_c;
        piVar5 = (int *)FUN_0067dd60();
        iVar6 = (**(code **)(*piVar5 + 0x20))(uVar7,uVar3,0);
        SP::cCollidable::IsLowLOD(&local_8c,iVar6);
      }
    }
    uVar7 = param_2[6];
    uVar3 = param_2[7];
    if ((uVar7 & uVar3) != 0xffffffff) {
      if ((uVar7 == 0x7f000000) && (uVar3 == 0)) {
        SP::cCollidable::IsLowLOD(&local_84,*DAT_01618d10);
      }
      else {
        piVar5 = (int *)FUN_0067dd60();
        iVar6 = (**(code **)(*piVar5 + 0x20))(uVar7,uVar3,0);
        SP::cCollidable::IsLowLOD(&local_84,iVar6);
      }
    }
    if ((local_88 != (int *)0x0) && ((*(char *)((int)this + 0x1e4) != '\0' || (local_8c != 0))))
    goto LAB_006f11db;
    piVar5 = local_84;
    if (local_84 != (int *)0x0) {
      piVar5 = local_84 + 2;
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar6 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar6 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
    if (local_8c != 0) {
      piVar5 = (int *)(local_8c + 8);
      LOCK();
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      LOCK();
      iVar6 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if (iVar6 < 1) {
        LOCK();
        *piVar5 = *piVar5 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar5 = *piVar5;
        UNLOCK();
      }
    }
  }
  ExceptionList = local_c;
  return (uint)piVar5 & 0xffffff00;
}


void __thiscall FUN_006f1ab0(void *this,uint param_1)

{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Graphics",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}


SP::cSPCreatureCitizen::CheckDesiredScale(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int *piStack_c;
  int *piStack_8;
  undefined4 local_4;
  
  piStack_8 = (int *)&LAB_0120f408;
  piStack_c = ExceptionList;
  local_14 = *(undefined4 *)(&DAT_0140b568 + param_4 * 4);
  local_18 = param_1;
  local_10 = param_2;
  param_4 = 0;
  pvVar4 = (void *)0x0;
  local_4 = 0;
  ExceptionList = &piStack_c;
  uVar1 = (**(code **)(**(int **)((int)this + 0x50) + 0xc))(&local_18,&param_4,0,0,0,0);
  if ((char)uVar1 != '\0') {
    if (piStack_8 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piStack_8 + 6;
    }
    *piStack_c = (int)piVar3;
    uVar2 = (**(code **)(*piVar3 + 8))();
    if (piStack_8 != (int *)0x0) {
      uVar2 = (**(code **)(*piStack_8 + 4))();
    }
    ExceptionList = pvVar4;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
  if (piStack_8 != (int *)0x0) {
    uVar1 = (**(code **)(*piStack_8 + 4))();
  }
  ExceptionList = pvVar4;
  return uVar1 & 0xffffff00;
}


void __fastcall FUN_006f1df0(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 4);
  if (puVar3 != (undefined4 *)0x0) {
    piVar1 = puVar3 + 1;
    LOCK();
    iVar2 = *piVar1;
    *piVar1 = *piVar1 + -1;
    UNLOCK();
    if (iVar2 == 1) {
      LOCK();
      *piVar1 = 1;
      UNLOCK();
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)(1,param_1);
      }
    }
  }
  return;
}


undefined4 __thiscall FUN_006f2000(void *this,uint param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 local_8 [2];
  
  iVar1 = *(int *)(*(int *)((int)this + 0x40) + *(int *)((int)this + 0x44) * 4);
  piVar3 = (int *)SP::cBuildingCityHall::AddDebugInfo((void *)((int)this + 0x3c),local_8,&param_1);
  if (*piVar3 == iVar1) {
    cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))(param_1);
    if (cVar2 == '\0') {
      return 0;
    }
  }
  return 1;
}


int __thiscall FUN_006f20f0(void *this,uint *param_1)

{
  int local_30 [2];
  int local_28 [3];
  uint local_1c;
  uint local_18;
  int *local_14;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f470;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::sPlayAnimInternal(this,local_30,param_1);
  if (local_30[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    ExceptionList = local_c;
    return local_30[0] + 8;
  }
  local_30[0] = 0;
  local_1c = *param_1;
  local_18 = param_1[1];
  local_14 = (int *)0x0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  SP::cSPCreatureCitizen::OnAddItem(this,local_28,&local_1c);
  local_4 = (uint)local_4._1_3_ << 8;
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))();
  }
  ExceptionList = local_c;
  return local_28[0] + 8;
}


undefined4 * __thiscall FUN_006f3190(void *this,byte param_1)

{
  SP::cSPCreatureCitizen::ForceOrdersUpdate(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 * __fastcall FUN_006f31b0(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120f547;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cSPCreatureCitizen::ForceOrdersUpdate(param_1);
  param_1[0x11] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[0x12] = 0;
  param_1[0x13] = &PTR_purecall_0140b5a0;
  *param_1 = &PTR_LAB_0140b638;
  param_1[0x11] = &PTR_LAB_0140b630;
  param_1[0x13] = &PTR_FUN_0140b62c;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x26] = 0x3f800000;
  param_1[0x27] = 0x40000000;
  param_1[0x24] = 1;
  param_1[0x23] = &DAT_0154df28;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x2e] = 0x3f800000;
  param_1[0x2f] = 0x40000000;
  param_1[0x2b] = &DAT_0154df28;
  param_1[0x2d] = 0;
  param_1[0x30] = 0;
  param_1[0x2c] = 1;
  ExceptionList = local_c;
  return param_1;
}


void __cdecl FUN_006f32e0(int *param_1,float param_2)

{
  float *pfVar1;
  undefined4 uVar2;
  int *piVar3;
  uint3 uVar6;
  int iVar4;
  int iVar5;
  int unaff_EDI;
  float unaff_retaddr;
  int in_stack_fffffff8;
  float *local_4;
  
  uVar2 = SP::cCity::RunCitizenSimulation(param_1,(int *)&DAT_01524f2e,(int)&stack0xfffffff8,&local_4,in_stack_fffffff8
                      );
  if (((char)uVar2 != '\0') && (0 < in_stack_fffffff8)) {
    piVar3 = (int *)FUN_0067ddd0();
    uVar6 = (uint3)((uint)local_4 >> 8);
    if (*local_4 < param_2) {
      iVar4 = (uint)uVar6 << 8;
    }
    else {
      iVar4 = CONCAT31(uVar6,1);
    }
    (**(code **)(*piVar3 + 0x98))(0);
    iVar5 = 0;
    if (iVar4 != 1 && -1 < iVar4 + -1) {
      do {
        pfVar1 = (float *)(unaff_EDI + iVar5 * 4);
        if ((unaff_retaddr < *pfVar1 || unaff_retaddr == *pfVar1) ||
           (*(float *)(unaff_EDI + 4 + iVar5 * 4) < unaff_retaddr)) {
          uVar2 = 0;
        }
        else {
          uVar2 = 1;
        }
        iVar5 = iVar5 + 1;
        (**(code **)(*piVar3 + 0x98))(iVar5,uVar2);
      } while (iVar5 < iVar4 + -1);
    }
    pfVar1 = (float *)(unaff_EDI + -4 + iVar4 * 4);
    (**(code **)(*piVar3 + 0x98))(3,*pfVar1 <= unaff_retaddr && unaff_retaddr != *pfVar1);
    return;
  }
  SP::cAgentOrder::operator_1();
  return;
}


void __fastcall FUN_006f3b70(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float local_3c;
  float local_28;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  if (-1 < *(int *)(param_1 + 0x58)) {
    local_28 = DAT_0153415c;
    local_1c = -DAT_0153415c;
    local_24 = DAT_0153415c;
    local_20 = DAT_0153415c;
    iVar3 = (*(int *)(param_1 + 0x10) - *(int *)(param_1 + 0xc)) / 0x38;
    local_3c = 0.0;
    local_18 = local_1c;
    local_14 = local_1c;
    if (0 < iVar3) {
      iVar2 = 0;
      do {
        fVar4 = *(float *)(*(int *)(param_1 + 0xc) + 4 + iVar2);
        iVar1 = *(int *)(param_1 + 0xc) + iVar2;
        if (fVar4 < local_28) {
          local_28 = fVar4;
        }
        if (local_1c < *(float *)(iVar1 + 4)) {
          local_1c = *(float *)(iVar1 + 4);
        }
        if (*(float *)(iVar1 + 8) < local_24) {
          local_24 = *(float *)(iVar1 + 8);
        }
        if (local_18 < *(float *)(iVar1 + 8)) {
          local_18 = *(float *)(iVar1 + 8);
        }
        if (*(float *)(iVar1 + 0xc) < local_20) {
          local_20 = *(float *)(iVar1 + 0xc);
        }
        if (local_14 < *(float *)(iVar1 + 0xc)) {
          local_14 = *(float *)(iVar1 + 0xc);
        }
        fVar4 = *(float *)(iVar1 + 0x10);
        if (*(float *)(iVar1 + 0x10) <= local_3c) {
          fVar4 = local_3c;
        }
        iVar2 = iVar2 + 0x38;
        iVar3 = iVar3 + -1;
        local_3c = fVar4;
      } while (iVar3 != 0);
    }
    (**(code **)(**(int **)(param_1 + 0x34) + 0x34))
              (*(undefined4 *)(param_1 + 0x58),&local_28,local_3c);
  }
  return;
}


undefined4 * __thiscall FUN_006f3dd0(void *this,byte param_1)

{
  SP::cSPCreatureCitizen::SetupAI(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __thiscall FUN_006f3df0(void *this,int *param_1)

{
  int *piVar1;
  char cVar2;
  
  if (-1 < *(int *)((int)this + 0x58)) {
    if (*(int **)((int)this + 0x34) == param_1) {
      return;
    }
    (**(code **)(**(int **)((int)this + 0x34) + 0x30))(*(int *)((int)this + 0x58));
    piVar1 = *(int **)((int)this + 0x34);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x34) = 0;
      (**(code **)(*piVar1 + 4))();
    }
    *(undefined4 *)((int)this + 0x58) = 0xffffffff;
  }
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)((int)this + 4);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)((int)this + 8);
  *(undefined1 *)((int)this + 0x40) = 9;
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *(int **)((int)this + 0x34) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))();
    }
  }
  if (*(int **)((int)this + 0x34) != (int *)0x0) {
    cVar2 = (**(code **)(**(int **)((int)this + 0x34) + 0x2c))
                      (this,(undefined4 *)((int)this + 0x38),(undefined4 *)((int)this + 0x58));
    if (cVar2 != '\0') {
      (**(code **)(**(int **)((int)this + 0x34) + 0x10))(9,(int)this + 0x5c);
      (**(code **)(**(int **)((int)this + 0x34) + 0x38))(*(undefined4 *)((int)this + 0x58),1);
      FUN_006f3b70((int)this);
    }
  }
  return;
}


undefined4 __thiscall FUN_006f3fb0(void *this,float *param_1)

{
  SP::cTribeInputStrategy::HandleMenuItem(*(void **)((int)this + 0x180),param_1,'\0','\0');
  return *(undefined4 *)((int)this + 0x180);
}


undefined1 __fastcall SP::cSPCreatureCitizen::GetClassId(int param_1)

{
  return *(undefined1 *)(param_1 + 0x184);
}


float10 __fastcall SP::cSPCreatureCitizen::Write(int param_1)

{
  return (float10)*(float *)(param_1 + 0x150);
}


float10 __fastcall SP::cSPCreatureCitizen::Read(int param_1)

{
  return (float10)*(float *)(param_1 + 0x154);
}


float10 __fastcall FUN_006f4010(int param_1)

{
  return (float10)*(float *)(param_1 + 0x158);
}


void __thiscall FUN_006f4020(void *this,int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)((int)this + 0x154);
  fVar2 = *(float *)((int)this + 0x1a8);
  if (fVar1 != fVar2) {
    fVar3 = (float)param_1;
    *(float *)((int)this + 0x154) = (fVar2 - fVar1) * *(float *)((int)this + 0x1ac) + fVar1;
    if (param_1 < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar1 = ABS(fVar3 * *(float *)((int)this + 0x1b0) * 0.001) + *(float *)((int)this + 0x1ac);
    *(float *)((int)this + 0x1ac) = fVar1;
    if (fVar1 < 1.0) {
      return;
    }
    *(float *)((int)this + 0x154) = fVar2;
  }
  *(undefined4 *)((int)this + 0x1ac) = 0;
  return;
}


void __thiscall SP::cSPCreatureCitizen::AddRef(void *this,int param_1,undefined4 param_2)

{
  *(undefined1 *)(param_1 + 0x1bc + (int)this) = 1;
  *(undefined4 *)((int)this + param_1 * 4 + 0x1c8) = param_2;
  return;
}


void __thiscall SP::cSPCreatureCitizen::Release(void *this,undefined4 param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *(float *)((int)this + 0x110) = *param_2 * 255.0;
  *(float *)((int)this + 0x114) = fVar1 * 255.0;
  *(float *)((int)this + 0x118) = fVar2 * 255.0;
  *(float *)((int)this + 0x11c) = param_3 * 255.0;
  return;
}


undefined4 __fastcall SP::cSPCreatureCitizen::AsInterface(int param_1)

{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x120) >> 8),
                  *(int *)(param_1 + 0x120) == *(int *)(param_1 + 0x124));
}


void __thiscall SP::cSPCreatureCitizen::AsInterface_1(void *this,undefined4 *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 0;
  piVar3 = (int *)((int)this + 0x1b4);
  do {
    if (-1 < *piVar3) {
      if (-1 < (int)uVar2) {
        iVar1 = *(int *)(*(int *)((int)this + 0x138) + uVar2 * 4);
        uVar2 = (uint)*(ushort *)(iVar1 + 8);
        iVar1 = *(int *)(iVar1 + 0x4c);
        *param_1 = *(undefined4 *)(iVar1 + uVar2 * 8);
        param_1[1] = *(undefined4 *)(iVar1 + 4 + uVar2 * 8);
        return;
      }
      break;
    }
    uVar2 = uVar2 + 1;
    piVar3 = piVar3 + 1;
  } while (uVar2 < 2);
  *param_1 = 0xffffffff;
  param_1[1] = 0xffffffff;
  return;
}


float10 __fastcall FUN_006f46f0(int param_1)

{
  int *piVar1;
  void *this;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  ushort *puVar8;
  float fStack_50;
  ushort local_38 [2];
  float local_34;
  float local_30;
  float local_2c;
  undefined4 local_28;
  undefined4 local_24 [9];
  
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_38[1] = 0;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_28 = 0x3f800000;
  FUN_0041cb40(local_24,&DAT_01619638);
  puVar3 = &DAT_01619638;
  puVar4 = local_24;
  for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  local_34 = DAT_016194f8;
  local_30 = DAT_016194fc;
  local_28 = 0x3f800000;
  local_2c = DAT_01619500;
  local_38[0] = 0;
  local_38[1] = 0;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x50))();
  puVar8 = local_38;
  this = (void *)(**(code **)(*piVar1 + 0x1c))();
  FUN_007c40f0(this,puVar8);
  fVar5 = local_34 - *(float *)(param_1 + 0x194);
  fVar6 = local_30 - *(float *)(param_1 + 0x198);
  fVar7 = local_2c - *(float *)(param_1 + 0x19c);
  fVar6 = ABS(SQRT(fVar5 * fVar5 + fVar6 * fVar6 + fVar7 * fVar7));
  fVar5 = *(float *)(param_1 + 0x1a0);
  if (fVar6 <= fVar5) {
    fVar7 = 1.0;
  }
  else {
    fVar7 = 0.8;
  }
  fVar5 = ((ABS(SQRT(local_34 * local_34 + local_30 * local_30 + local_2c * local_2c) -
                SQRT(*(float *)(param_1 + 0x194) * *(float *)(param_1 + 0x194) +
                     *(float *)(param_1 + 0x198) * *(float *)(param_1 + 0x198) +
                     *(float *)(param_1 + 0x19c) * *(float *)(param_1 + 0x19c))) + fVar6) - fVar5) *
          fVar7 + fVar5;
  if (20.0 <= fVar5) {
    fStack_50 = 1.15 - fVar5 * 0.02;
  }
  else {
    fStack_50 = 1.0;
  }
  if (fStack_50 <= 0.15) {
    fStack_50 = 0.15;
  }
  if (1.0 <= fStack_50) {
    fStack_50 = 1.0;
  }
  *(float *)(param_1 + 0x194) = local_34;
  *(float *)(param_1 + 0x198) = local_30;
  *(float *)(param_1 + 0x19c) = local_2c;
  *(float *)(param_1 + 0x1a0) = fVar6;
  return (float10)fStack_50;
}


undefined4 * SP::cSPCreatureCitizen::Shutdown_1(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 8,"Graphics",0);
  }
  FUN_00714bc0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}


int * __thiscall FUN_006f5cd0(void *this,int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  
  piVar5 = param_1;
  if (param_1 != this) {
    puVar6 = (undefined4 *)*param_1;
    uVar3 = (param_1[1] - (int)puVar6) / 0xc;
    puVar1 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0xc) < uVar3) {
      puVar6 = SP::cSPCreatureCitizen::Shutdown(uVar3,puVar6,(undefined4 *)param_1[1]);
      iVar2 = *(int *)this;
      if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar2);
      }
      *(undefined4 **)((int)this + 8) = puVar6 + uVar3 * 3;
      *(undefined4 **)this = puVar6;
      *(undefined4 **)((int)this + 4) = puVar6 + uVar3 * 3;
      return this;
    }
    uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0xc;
    if (uVar4 < uVar3) {
      FUN_00b84c80(puVar6,puVar6 + uVar4 * 3,puVar1);
      param_1 = (int *)piVar5[1];
      SP::cCityVisualizer::UpdateBackgroundNoise(&param_1,(undefined4 *)
                            (*piVar5 +
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0xc) * 0xc),
                   param_1,*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
      return this;
    }
    FUN_00b84c80(puVar6,(undefined4 *)param_1[1],puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 0xc;
  }
  return this;
}


int __thiscall FUN_006f6630(void *this,uint *param_1)

{
  int local_1c [3];
  uint local_10;
  uint local_c;
  undefined4 local_8;
  
  SP::sPlayAnimInternal(this,local_1c,param_1);
  if (local_1c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_10 = *param_1;
    local_c = param_1[1];
    local_8 = 0;
    checkerlib::matrix_to_quaternion(this,local_1c,&local_10);
  }
  return local_1c[0] + 8;
}


undefined1 * __cdecl FUN_006f8140(undefined1 *param_1,undefined1 *param_2,undefined1 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    *(undefined4 *)(param_3 + 8) = *(undefined4 *)(param_1 + 8);
    *(undefined4 *)(param_3 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    anonymous_namespace_::Creature_RouterRayCast(param_3 + 0x10,(int *)(param_1 + 0x10));
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}


void __fastcall FUN_006f8190(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  
  anonymous_namespace_::Creature_RouterRayCast(param_1);
  piVar1 = (int *)(param_1 + 0x78);
  uVar5 = 0;
  if (*(int *)(param_1 + 0x7c) - *(int *)(param_1 + 0x78) >> 2 != 0) {
    do {
      piVar2 = (int *)(*piVar1 + uVar5 * 4);
      if ((*(int *)(*piVar1 + uVar5 * 4) != 0) && (iVar3 = *piVar2, iVar3 != 0)) {
        *piVar2 = 0;
        piVar2 = (int *)(iVar3 + 8);
        LOCK();
        *piVar2 = *piVar2 + -1;
        UNLOCK();
        LOCK();
        iVar3 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if (iVar3 < 1) {
          LOCK();
          *piVar2 = *piVar2 + 1;
          UNLOCK();
        }
        else {
          LOCK();
          *piVar2 = *piVar2;
          UNLOCK();
        }
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < (uint)(*(int *)(param_1 + 0x7c) - *piVar1 >> 2));
  }
  piVar1 = (int *)*piVar1;
  piVar2 = *(int **)(param_1 + 0x7c);
  piVar4 = (int *)SP::cSPCreatureCitizen::Init(piVar2,piVar2,piVar1);
  SP::cGameplayMarker::InitFromDefinition(piVar4,*(int **)(param_1 + 0x7c));
  *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + ((int)piVar2 - (int)piVar1 >> 2) * -4;
  SP::GetPlayerRelationshipValueForUI(*(int *)(param_1 + 0x10),*(uint *)(param_1 + 0x14));
  *(undefined4 *)(param_1 + 0x18) = 0;
  eastl::vector_map_unsigned_int_SP::PlayerPlanetData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_SP::PlayerPlanetData_eastl::allocator_::insert(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x38) = 0;
  return;
}


SP::cCreatureLocomotion::Execute(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 0x4c; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 0x4c;
      param_4 = param_4 + 0x4c;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


bool __cdecl FUN_006fb860(undefined4 param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  
  pbVar2 = DAT_01619760;
  pbVar4 = param_2;
  if (DAT_01619760 != (byte *)0x0) {
    do {
      bVar1 = *pbVar2;
      bVar5 = bVar1 < *pbVar4;
      if (bVar1 != *pbVar4) {
LAB_006fb895:
        iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
        goto LAB_006fb89a;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar2[1];
      bVar5 = bVar1 < pbVar4[1];
      if (bVar1 != pbVar4[1]) goto LAB_006fb895;
      pbVar2 = pbVar2 + 2;
      pbVar4 = pbVar4 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_006fb89a:
    if (iVar3 == 0) {
      *(undefined4 *)(DAT_01619760 + 0x24) = DAT_016f8cf8;
      iVar3 = *(int *)(DAT_01619760 + 0x20);
      goto LAB_006fb8c1;
    }
  }
  iVar3 = SP::cCreatureLocomotion::Execute(param_1,param_2);
LAB_006fb8c1:
  bVar5 = DAT_016f89cc != iVar3;
  if (DAT_016f89cc != iVar3) {
    (**(code **)(*DAT_016f89d0 + 0x1ac))(DAT_016f89d0,iVar3);
    DAT_016f89cc = iVar3;
  }
  return bVar5;
}


void __cdecl FUN_006fb8f0(int param_1)

{
  byte local_20 [32];
  
  SP::cCreatureLocomotion::Execute(param_1,local_20);
  FUN_006fb860(param_1,local_20);
  return;
}


void FUN_006fb920(void)

{
  uint uVar1;
  
  SP::cCreatureLocomotion::Execute(&DAT_016198a0,DAT_016198a0,DAT_016198a4);
  uVar1 = DAT_015345b0;
  if (DAT_015345b0 == 0) {
    uVar1 = 0x200;
  }
  SP::cCreatureLocomotion::Execute(&DAT_016198a0,uVar1);
  DAT_01619760 = 0;
  return;
}


void FUN_006fb960(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = ((int)DAT_016198a4 - (int)DAT_016198a0) / 0x130;
  puVar2 = DAT_016198a0;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(iVar4 + 0x20 + (int)puVar2);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(iVar4 + 0x20 + (int)puVar2) = 0;
        puVar2 = DAT_016198a0;
      }
      iVar4 = iVar4 + 0x130;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  SP::cCreatureLocomotion::Execute(&DAT_016198a0,puVar2,DAT_016198a4);
  SP::cUFOLocomotion::UpdatePlanetLocomotion(&DAT_0161fda4);
  return;
}


int * __thiscall FUN_006fb9e0(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  
  if (param_1 != this) {
    puVar1 = (undefined4 *)param_1[1];
    puVar2 = (undefined4 *)*param_1;
    uVar5 = ((int)puVar1 - (int)puVar2) / 0x1c;
    puVar3 = *(undefined4 **)this;
    if ((uint)((*(int *)((int)this + 8) - (int)puVar3) / 0x1c) < uVar5) {
      iVar7 = SP::cCreatureLocomotion::Execute(uVar5,puVar2,puVar1);
      SP::cCreatureLocomotion::Execute(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
      *(int *)this = iVar7;
      *(uint *)((int)this + 8) = iVar7 + uVar5 * 0x1c;
    }
    else {
      uVar6 = (*(int *)((int)this + 4) - (int)puVar3) / 0x1c;
      if (uVar6 < uVar5) {
        SP::cCreatureLocomotion::Execute(puVar2,puVar2 + uVar6 * 7,puVar3);
        SP::cCreatureLocomotion::Execute((int *)&param_1,
                     (undefined4 *)
                     (*param_1 + ((*(int *)((int)this + 4) - *(int *)this) / 0x1c) * 0x1c),
                     (undefined4 *)param_1[1],*(int *)((int)this + 4));
      }
      else {
        piVar8 = SP::cCreatureLocomotion::Execute(puVar2,puVar1,puVar3);
        SP::cCreatureLocomotion::Execute(piVar8,*(int **)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar5 * 0x1c;
  }
  return this;
}


void __thiscall FUN_006fbb30(void *this,int *param_1)

{
  int iVar1;
  int iVar2;
  int *local_20;
  int *local_1c;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f758;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  if (((iVar1 == 0) || (*(int *)(iVar1 + -4) != 0)) &&
     ((iVar2 = *param_1, iVar2 == 0 || (*(int *)(iVar2 + -4) != 0)))) {
    *(int *)this = iVar2;
    *param_1 = iVar1;
    iVar1 = *(int *)((int)this + 4);
    *(int *)((int)this + 4) = param_1[1];
    param_1[1] = iVar1;
    iVar1 = *(int *)((int)this + 8);
    *(int *)((int)this + 8) = param_1[2];
    param_1[2] = iVar1;
  }
  else {
    ExceptionList = &local_c;
    SP::cCreatureLocomotion::Execute(&local_20,this);
    local_4 = 0;
    FUN_006fb9e0(this,param_1);
    FUN_006fb9e0(param_1,(int *)&local_20);
    SP::cCreatureLocomotion::Execute(local_20,local_1c);
    if ((local_20 != (int *)0x0) && (local_20[-1] != 0)) {
      SP::cMeshSimplifier::Simplify((int)local_20);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}


undefined4 * __thiscall FUN_006fbc00(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = SP::cCreatureLocomotion::Execute(param_2,*(undefined4 **)((int)this + 4),param_1);
  SP::cCreatureLocomotion::Execute(piVar1,*(int **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x1c;
  return param_1;
}


void __thiscall FUN_006fbc60(void *this,int *param_1,uint param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *pvVar6;
  uint uVar7;
  int local_28 [2];
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  uVar5 = param_2;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f738;
  local_c = ExceptionList;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1c) < param_2) {
    iVar3 = (*(int *)((int)this + 4) - *(int *)this) / 0x1c;
    uVar7 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar3 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      pvVar6 = (void *)0x0;
      ExceptionList = &local_c;
    }
    else {
      ExceptionList = &local_c;
      pvVar6 = (void *)SP::cMeshSimplifier::Simplify(param_2 * 0x1c,"Graphics",0);
    }
    piVar4 = param_1;
    piVar2 = *(int **)this;
    param_1 = SP::cCreatureLocomotion::Execute(piVar2,param_1,pvVar6);
    SP::cCreatureLocomotion::Execute(piVar2,piVar4,(int)pvVar6);
    SP::cCreatureLocomotion::Execute(param_1,uVar5,param_3);
    piVar2 = param_1 + uVar5 * 7;
    param_1 = *(int **)((int)this + 4);
    param_3 = SP::cCreatureLocomotion::Execute(piVar4,*(int **)((int)this + 4),piVar2);
    SP::cCreatureLocomotion::Execute(piVar4,param_1,(int)piVar2);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar3);
    }
    *(void **)this = pvVar6;
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)((int)pvVar6 + param_2 * 0x1c);
  }
  else if (param_2 != 0) {
    ExceptionList = &local_c;
    SP::cCreatureLocomotion::Execute(local_28,param_3);
    puVar1 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x1c;
    local_4 = 0;
    if (uVar5 < uVar7) {
      SP::cCreatureLocomotion::Execute((int *)&param_3,puVar1 + uVar5 * -7,puVar1,(int)puVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x1c;
      SP::cCreatureLocomotion::Execute(param_1,puVar1 + uVar5 * -7,puVar1);
      SP::cCreatureLocomotion::Execute(piVar2,piVar2 + uVar5 * 7,local_28);
    }
    else {
      SP::cCreatureLocomotion::Execute(puVar1,uVar5 - uVar7,local_28);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar5 - uVar7) * 0x1c;
      SP::cCreatureLocomotion::Execute((int *)&param_1,param_1,puVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x1c;
      SP::cCreatureLocomotion::Execute(piVar2,puVar1,local_28);
    }
    if ((1 < local_20 - local_28[0]) && (local_28[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_28[0]);
      ExceptionList = local_c;
      return;
    }
  }
  ExceptionList = local_c;
  return;
}


undefined4 * __thiscall FUN_006fbed0(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  if (param_1 + 1 != (undefined4 *)((int)this + 4)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 4),(void *)param_1[1],(undefined1 *)param_1[2]);
  }
  if (param_1 + 5 != (undefined4 *)((int)this + 0x14)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x14),(void *)param_1[5],(undefined1 *)param_1[6]);
  }
  FUN_006fb9e0((void *)((int)this + 0x24),param_1 + 9);
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x41) = *(undefined1 *)((int)param_1 + 0x41);
  SP::cCollidable::IsLowLOD((void *)((int)this + 0x44),param_1[0x11]);
  *(undefined4 *)((int)this + 0x48) = param_1[0x12];
  *(undefined4 *)((int)this + 0x4c) = param_1[0x13];
  *(undefined4 *)((int)this + 0x50) = param_1[0x14];
  *(undefined4 *)((int)this + 0x54) = param_1[0x15];
  *(undefined4 *)((int)this + 0x58) = param_1[0x16];
  *(undefined4 *)((int)this + 0x5c) = param_1[0x17];
  *(undefined4 *)((int)this + 0x60) = param_1[0x18];
  return this;
}


void __cdecl FUN_006fbf70(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  byte local_41;
  int local_40;
  uint local_3c;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eaf8;
  local_c = ExceptionList;
  local_3c = 0;
  ExceptionList = &local_c;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_3c,1,0);
  local_3c = (DAT_016198a4 - DAT_016198a0) / 0x130;
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_3c,1,0);
  local_20 = 0;
  local_1c = (void *)0x0;
  local_18 = 0;
  uVar2 = (DAT_016198a4 - DAT_016198a0) / 0x130;
  local_4 = 0;
  if (0 < (int)uVar2) {
    local_40 = 0;
    local_3c = uVar2;
    do {
      iVar3 = local_20;
      iVar1 = local_40 + DAT_016198a0;
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,iVar1,0x20);
      if (*(int **)(iVar1 + 0x20) == (int *)0x0) {
        local_38 = 0;
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_38,1,0);
      }
      else {
        uVar2 = FUN_00777740(*(int **)(iVar1 + 0x20));
        if ((uint)((int)local_1c - iVar3) < uVar2) {
          local_41 = 0;
          SP::cDisplayStrategy::DrawLayer(&local_20,local_1c,(iVar3 - (int)local_1c) + uVar2,&local_41);
          iVar3 = local_20;
        }
        else {
          memcpy((void *)(iVar3 + uVar2),local_1c,0);
          local_1c = (void *)(iVar3 + uVar2);
        }
        SP::cTribe::CheckFoodTutorialComplete(*(int **)(iVar1 + 0x20),uVar2,iVar3);
        local_38 = uVar2;
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_38,1,0);
        eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,iVar3,uVar2);
      }
      local_38 = *(uint *)(iVar1 + 0x28);
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_38,1,0);
      iVar3 = 0;
      if (0 < *(int *)(iVar1 + 0x28)) {
        piVar4 = (int *)(iVar1 + 0x2c);
        do {
          local_34 = (uint)*(ushort *)(*piVar4 + 0x10);
          eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_34,1,0);
          local_30 = (uint)*(ushort *)(*piVar4 + 0x12);
          eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_30,1,0);
          local_2c = (uint)*(ushort *)(*piVar4 + 0x14);
          eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_2c,1,0);
          local_28 = (uint)*(ushort *)(*piVar4 + 0x16);
          eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(undefined2 *)&local_28,1,0);
          local_24 = *(uint *)(*piVar4 + 0x18);
          eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_24,1,0);
          iVar3 = iVar3 + 1;
          piVar4 = piVar4 + 1;
        } while (iVar3 < *(int *)(iVar1 + 0x28));
      }
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,(uint *)(iVar1 + 0xac),*(int *)(iVar1 + 0x28),0);
      local_38 = *(uint *)(iVar1 + 300);
      eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::DoInsertValue(param_1,&local_38,1,0);
      local_40 = local_40 + 0x130;
      local_3c = local_3c - 1;
    } while (local_3c != 0);
    local_3c = 0;
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_20);
  }
  ExceptionList = local_c;
  return;
}


void __cdecl FUN_006fc1f0(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  byte local_3d;
  int local_3c;
  uint local_38;
  uint local_34;
  void *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eaf8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0093a780(param_1,&local_24,1,0);
  FUN_0093a780(param_1,&local_38,1,0);
  FUN_006ff060(&DAT_016198a0,local_38);
  if (DAT_015345b0 < (int)(local_38 + 0x10)) {
    DAT_015345b0 = local_38 + 0x10;
  }
  local_20 = 0;
  local_1c = (void *)0x0;
  local_18 = 0;
  iVar4 = (DAT_016198a4 - DAT_016198a0) / 0x130;
  local_4 = 0;
  if (0 < iVar4) {
    local_3c = 0;
    local_2c = iVar4;
    do {
      iVar6 = local_20;
      iVar4 = local_3c + DAT_016198a0;
      local_28 = iVar4;
      FUN_0093a6c0(param_1,iVar4,0x20);
      FUN_0093a780(param_1,&local_34,1,0);
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (local_34 != 0) {
        if ((uint)((int)local_1c - iVar6) < local_34) {
          local_3d = 0;
          SP::cDisplayStrategy::DrawLayer(&local_20,local_1c,(iVar6 - (int)local_1c) + local_34,&local_3d);
          iVar6 = local_20;
        }
        else {
          local_30 = (void *)(local_34 + iVar6);
          memcpy(local_30,local_1c,0);
          local_1c = local_30;
        }
        FUN_0093a6c0(param_1,iVar6,local_34);
        (**(code **)(*DAT_016f89d0 + 0x1a8))(DAT_016f89d0,iVar6,(undefined4 *)(iVar4 + 0x20));
      }
      puVar1 = (uint *)(iVar4 + 0x28);
      FUN_0093a780(param_1,puVar1,1,0);
      uVar5 = *puVar1 * 0x1c + 7 & 0xfffffff8;
      if (((int)((DAT_0161fdac - DAT_0161fdb0) - uVar5) < 0) &&
         (uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion(&DAT_0161fda4,uVar5), (char)uVar2 == '\0')) {
        iVar6 = 0;
      }
      else {
        _DAT_0161fdb4 = DAT_0161fdb0 + uVar5;
        iVar6 = DAT_0161fdb0;
        DAT_0161fdb0 = _DAT_0161fdb4;
      }
      local_30 = (void *)0x0;
      if (0 < (int)*puVar1) {
        piVar3 = (int *)(iVar4 + 0x2c);
        puVar7 = (undefined2 *)(iVar6 + 0x12);
        do {
          FUN_0093a700(param_1,puVar7 + -1,1,0);
          FUN_0093a700(param_1,puVar7,1,0);
          FUN_0093a700(param_1,puVar7 + 1,1,0);
          FUN_0093a700(param_1,puVar7 + 2,1,0);
          FUN_0093a780(param_1,(uint *)(puVar7 + 3),1,0);
          *piVar3 = (int)(puVar7 + -9);
          local_30 = (void *)((int)local_30 + 1);
          piVar3 = piVar3 + 1;
          puVar7 = puVar7 + 0xe;
          iVar4 = local_28;
        } while ((int)local_30 < (int)*puVar1);
      }
      FUN_0093a780(param_1,(uint *)(iVar4 + 0xac),*puVar1,0);
      FUN_0093a780(param_1,(uint *)(iVar4 + 300),1,0);
      local_3c = local_3c + 0x130;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_2c = 0;
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_20);
  }
  ExceptionList = pvStack_c;
  return;
}


void __thiscall FUN_006fc480(void *this,uint param_1)

{
  int iVar1;
  int *piVar2;
  undefined *local_28;
  undefined *local_24;
  undefined *local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f738;
  local_c = ExceptionList;
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)(((int)piVar2 - iVar1) / 0x1c) < param_1) {
    local_28 = &_Src_01667bac;
    local_24 = &_Src_01667bac;
    local_20 = &DAT_01667bad;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_006fbc60(this,piVar2,param_1 - ((int)piVar2 - iVar1) / 0x1c,&local_28);
    ExceptionList = local_c;
    return;
  }
  ExceptionList = &local_c;
  FUN_006fbc00(this,(undefined4 *)(iVar1 + param_1 * 0x1c),piVar2);
  ExceptionList = local_c;
  return;
}


SP::cSPTribeToTribeMission::Write(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        puVar2 = param_2;
        puVar3 = param_4;
        for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      param_2 = param_2 + 7;
      param_4 = param_4 + 7;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


int __fastcall FUN_006fd300(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x3c) + -1;
  FUN_011f4200(param_1);
  if (iVar1 == 0) {
    SP::cSPTribeToTribeMission::Write(param_1);
    SP::cMeshSimplifier::Simplify(param_1);
  }
  return iVar1;
}


void __cdecl FUN_006fd990(int param_1)

{
  *(undefined1 **)(param_1 + 0x14) = &LAB_006fd7d0;
  return;
}


void __cdecl FUN_006fd9a0(char *param_1,char *param_2)

{
  char cVar1;
  
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    param_2 = param_2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
    cVar1 = *param_2;
  }
  return;
}


SP::cSPCreatureSpeciesMission::RefreshTribeMissionProps(char *param_1,char *param_2,int param_3,int param_4,int param_5,int param_6)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *param_2;
  if (cVar1 != '\0') {
    do {
      if ((((cVar1 == '<') && (param_2[3] == '>')) && (iVar2 = isalpha((int)param_2[1]), iVar2 != 0)
          ) && (iVar2 = isdigit((int)param_2[2]), iVar2 != 0)) {
        iVar2 = param_2[2] + -0x30;
        switch(param_2[1]) {
        case 's':
          iVar2 = iVar2 + param_5;
          break;
        case 't':
          iVar2 = iVar2 + param_4;
          break;
        case 'u':
          if (-1 < param_6) {
            iVar2 = iVar2 + param_6;
          }
          break;
        case 'v':
          iVar2 = iVar2 + param_3;
        }
        if (10 < iVar2) {
          *param_1 = (char)(iVar2 / 10) + '0';
          param_1 = param_1 + 1;
          iVar2 = iVar2 % 10;
        }
        *param_1 = (char)iVar2 + '0';
        param_2 = param_2 + 4;
      }
      else {
        *param_1 = *param_2;
        param_2 = param_2 + 1;
      }
      param_1 = param_1 + 1;
      cVar1 = *param_2;
    } while (cVar1 != '\0');
    return param_1;
  }
  return param_1;
}


void __cdecl FUN_006fdef0(char *param_1,uint param_2,uint param_3,int param_4)

{
  char *pcVar1;
  int iVar2;
  uint uVar3;
  
  pcVar1 = (char *)FUN_006fd9a0(param_1,"struct cVertOut\n{\n");
  pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 position : POSITION;\n");
  if ((param_2 & 0x18) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 diffuse : COLOR0;\n");
  }
  uVar3 = 0;
  if (param_3 != 0) {
    do {
      iVar2 = sprintf(pcVar1,"float%d texcoord%d : TEXCOORD%d;\n",(uint)*(byte *)(uVar3 + param_4),
                      uVar3,uVar3);
      uVar3 = uVar3 + 1;
      pcVar1 = pcVar1 + iVar2;
    } while (uVar3 < param_3);
  }
  if ((param_2 & 0x20) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float4 color1 : COLOR1;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float fog : FOG;\n");
  }
  if ((param_2 & 0x10000) != 0) {
    pcVar1 = (char *)FUN_006fd9a0(pcVar1,"float pointSize : PSIZE;\n");
  }
  FUN_006fd9a0(pcVar1,"};\n\n");
  return;
}


char * __cdecl FUN_006fdfc0(char *param_1,uint param_2,int param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  
  if ((param_2 & 3) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.position = In.position;\n");
  }
  if ((param_2 & 4) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.normal = In.normal;\n");
  }
  if ((param_2 & 0x18) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.color = In.color;\n");
  }
  iVar4 = 0;
  uVar3 = 1;
  if (0 < param_3) {
    do {
      if ((param_2 & (uVar3 << 6 | uVar3 >> 0x1a)) == 0) break;
      iVar1 = sprintf(param_1,"Current.texcoord%d = In.texcoord%d;\n",iVar4,iVar4);
      param_1 = param_1 + iVar1;
      iVar4 = iVar4 + 1;
      uVar3 = uVar3 << 1 | (uint)((int)uVar3 < 0);
    } while (iVar4 < param_3);
  }
  if ((param_2 & 0x4000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.indices = In.indices;\n");
  }
  if ((param_2 & 0x8000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.weights = In.weights;\n");
  }
  if ((param_2 & 0x20000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.position2 = In.position2;\n");
  }
  if ((param_2 & 0x40000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.normal2 = In.normal2;\n");
  }
  if ((param_2 & 0x400000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.indices2 = In.indices2;\n");
  }
  if ((param_2 & 0x800000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.weights2 = In.weights2;\n");
  }
  if ((param_2 & 0x80000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.tangent = In.tangent;\n");
  }
  if ((param_2 & 0x100000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.binormal = In.binormal;\n");
  }
  if ((param_2 & 0x20) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.color1 = In.color1;\n");
  }
  if ((param_2 & 0x200000) != 0) {
    param_1 = (char *)FUN_006fd9a0(param_1,"Current.fog = In.fog;\n");
  }
  if ((param_2 & 0x10000) == 0) {
    return param_1;
  }
  pcVar2 = (char *)FUN_006fd9a0(param_1,"Current.pointSize = In.pointSize;\n");
  return pcVar2;
}


void __cdecl FUN_006fe230(uint param_1,char param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int iVar5;
  
  iVar2 = DAT_01624568;
  if (param_2 != '\0') {
    param_1 = param_1 | *(uint *)(DAT_01624568 + 300);
  }
  if (((*(uint *)(DAT_01624568 + 300) & param_1) != 0) &&
     (iVar5 = 0, 0 < *(int *)(DAT_01624568 + 0x28))) {
    puVar4 = (undefined4 *)(DAT_01624568 + 0xac);
    do {
      iVar1 = puVar4[-0x20];
      uVar3 = *(uint *)(iVar1 + 0x18) & param_1;
      if ((uVar3 != 0) &&
         (((uVar3 != 8 || (param_2 != '\0')) ||
          (((&DAT_016f89f8)[*(ushort *)(iVar1 + 0x12) >> 5] &
           1 << ((byte)*(ushort *)(iVar1 + 0x12) & 0x1f)) != 0)))) {
        (*(code *)(&DAT_016fa604)[(uint)*(ushort *)(iVar1 + 0x10) * 8])
                  (*puVar4,*(undefined2 *)(iVar1 + 0x14),1);
      }
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar5 < *(int *)(iVar2 + 0x28));
  }
  return;
}


void FUN_006fefe0(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = ((int)DAT_01628c24 - (int)DAT_01628c20) / 0x130;
  puVar2 = DAT_01628c20;
  if (0 < iVar3) {
    iVar4 = 0;
    do {
      piVar1 = *(int **)(iVar4 + 0x20 + (int)puVar2);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
        *(undefined4 *)(iVar4 + 0x20 + (int)puVar2) = 0;
        puVar2 = DAT_01628c20;
      }
      iVar4 = iVar4 + 0x130;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  SP::cCreatureLocomotion::Execute(&DAT_01628c20,puVar2,DAT_01628c24);
  SP::cUFOLocomotion::UpdatePlanetLocomotion(&DAT_01628b98);
  return;
}


void __thiscall FUN_006ff060(void *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_130 [76];
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0x130) < param_1) {
    memset(local_130,0,0x130);
    SP::cSPCreatureSpeciesMission::GetPropListToUse(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0x130,local_130);
    return;
  }
  SP::cCreatureLocomotion::Execute(this,(undefined4 *)(param_1 * 0x130 + iVar2),puVar1);
  return;
}


undefined4 * __thiscall FUN_006ff100(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  if (param_1 + 1 != (undefined4 *)((int)this + 4)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 4),(void *)param_1[1],(undefined1 *)param_1[2]);
  }
  if (param_1 + 5 != (undefined4 *)((int)this + 0x14)) {
    SP::MainBehaviorWndProc((undefined4 *)((int)this + 0x14),(void *)param_1[5],(undefined1 *)param_1[6]);
  }
  FUN_006fb9e0((void *)((int)this + 0x24),param_1 + 9);
  *(undefined4 *)((int)this + 0x38) = param_1[0xe];
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined1 *)((int)this + 0x40) = *(undefined1 *)(param_1 + 0x10);
  *(undefined1 *)((int)this + 0x41) = *(undefined1 *)((int)param_1 + 0x41);
  *(undefined1 *)((int)this + 0x42) = *(undefined1 *)((int)param_1 + 0x42);
  return this;
}


void __cdecl FUN_006ff3f0(int *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined2 *puVar7;
  byte local_3d;
  int local_3c;
  uint local_38;
  uint local_34;
  void *local_30;
  int local_2c;
  int local_28;
  uint local_24;
  int local_20;
  void *local_1c;
  undefined4 local_18;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120eaf8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0093a780(param_1,&local_24,1,0);
  FUN_0093a780(param_1,&local_38,1,0);
  FUN_006ff060(&DAT_01628c20,local_38);
  if (DAT_015345b0 < (int)(local_38 + 0x10)) {
    DAT_015345b0 = local_38 + 0x10;
  }
  local_20 = 0;
  local_1c = (void *)0x0;
  local_18 = 0;
  iVar4 = (DAT_01628c24 - DAT_01628c20) / 0x130;
  local_4 = 0;
  if (0 < iVar4) {
    local_3c = 0;
    local_2c = iVar4;
    do {
      iVar6 = local_20;
      iVar4 = local_3c + DAT_01628c20;
      local_28 = iVar4;
      FUN_0093a6c0(param_1,iVar4,0x20);
      FUN_0093a780(param_1,&local_34,1,0);
      *(undefined4 *)(iVar4 + 0x20) = 0;
      if (local_34 != 0) {
        if ((uint)((int)local_1c - iVar6) < local_34) {
          local_3d = 0;
          SP::cDisplayStrategy::DrawLayer(&local_20,local_1c,(iVar6 - (int)local_1c) + local_34,&local_3d);
          iVar6 = local_20;
        }
        else {
          local_30 = (void *)(local_34 + iVar6);
          memcpy(local_30,local_1c,0);
          local_1c = local_30;
        }
        FUN_0093a6c0(param_1,iVar6,local_34);
        (**(code **)(*DAT_016f89d0 + 0x16c))(DAT_016f89d0,iVar6,(undefined4 *)(iVar4 + 0x20));
      }
      puVar1 = (uint *)(iVar4 + 0x28);
      FUN_0093a780(param_1,puVar1,1,0);
      uVar5 = *puVar1 * 0x1c + 7 & 0xfffffff8;
      if (((int)((DAT_01628ba0 - DAT_01628ba4) - uVar5) < 0) &&
         (uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion(&DAT_01628b98,uVar5), (char)uVar2 == '\0')) {
        iVar6 = 0;
      }
      else {
        _DAT_01628ba8 = DAT_01628ba4 + uVar5;
        iVar6 = DAT_01628ba4;
        DAT_01628ba4 = _DAT_01628ba8;
      }
      local_30 = (void *)0x0;
      if (0 < (int)*puVar1) {
        piVar3 = (int *)(iVar4 + 0x2c);
        puVar7 = (undefined2 *)(iVar6 + 0x12);
        do {
          FUN_0093a700(param_1,puVar7 + -1,1,0);
          FUN_0093a700(param_1,puVar7,1,0);
          FUN_0093a700(param_1,puVar7 + 1,1,0);
          FUN_0093a700(param_1,puVar7 + 2,1,0);
          FUN_0093a780(param_1,(uint *)(puVar7 + 3),1,0);
          *piVar3 = (int)(puVar7 + -9);
          local_30 = (void *)((int)local_30 + 1);
          piVar3 = piVar3 + 1;
          puVar7 = puVar7 + 0xe;
          iVar4 = local_28;
        } while ((int)local_30 < (int)*puVar1);
      }
      FUN_0093a780(param_1,(uint *)(iVar4 + 0xac),*puVar1,0);
      FUN_0093a780(param_1,(uint *)(iVar4 + 300),1,0);
      local_3c = local_3c + 0x130;
      local_2c = local_2c + -1;
    } while (local_2c != 0);
    local_2c = 0;
  }
  if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(local_20);
  }
  ExceptionList = pvStack_c;
  return;
}


void __cdecl FUN_00700b70(uint param_1,uint *param_2,uint *param_3)

{
  *param_3 = (param_1 >> 9 & 0x800 | param_1 & 0x400) >> 9 | param_1 & 1;
  *param_2 = param_1 >> 1 & 0x7ff7fdff;
  return;
}


SP::cEmpire::SetEmpireMoney(float *param_1,float *param_2,float *param_3,float param_4,float *param_5)

{
  undefined3 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar4 = *param_2 - *param_1;
  fVar5 = param_2[1] - param_1[1];
  fVar6 = *param_1 - *param_3;
  fVar2 = param_2[2] - param_1[2];
  fVar7 = param_1[1] - param_3[1];
  fVar8 = param_1[2] - param_3[2];
  fVar3 = fVar2 * fVar8 + fVar5 * fVar7 + fVar4 * fVar6;
  fVar4 = fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4;
  fVar2 = fVar3 * fVar3 -
          ((fVar6 * fVar6 + fVar8 * fVar8 + fVar7 * fVar7) - param_4 * param_4) * fVar4;
  if (((0.0 <= fVar2) && (fVar2 = SQRT(fVar2), fVar5 = -fVar3 - fVar2, 0.0 <= fVar2 - fVar3)) &&
     (fVar5 <= fVar4)) {
    uVar1 = (undefined3)((uint)param_5 >> 8);
    if (param_5 != (float *)0x0) {
      if (fVar5 <= 0.0) {
        *param_5 = 0.0;
        return CONCAT31(uVar1,1);
      }
      *param_5 = fVar5 / fVar4;
    }
    return CONCAT31(uVar1,1);
  }
  return (uint)param_2 & 0xffffff00;
}


uint __thiscall FUN_00700da0(void *this,float param_1,float param_2,float param_3,byte param_4)

{
  float fVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *(float *)((int)this + 0x10);
  iVar5 = 1 << (param_4 & 0x1f);
  fVar7 = (float)iVar5;
  fVar6 = fVar7 * fVar1 * (param_1 - *(float *)this);
  uVar2 = (uint)ROUND(fVar6);
  if (fVar6 < (float)(int)uVar2) {
    uVar2 = uVar2 - 1;
  }
  if (((int)uVar2 < 0) || (iVar5 <= (int)uVar2)) {
    return 0xffffffff;
  }
  fVar6 = fVar7 * fVar1 * (param_2 - *(float *)((int)this + 4));
  uVar3 = (uint)ROUND(fVar6);
  if (fVar6 < (float)(int)uVar3) {
    uVar3 = uVar3 - 1;
  }
  if ((-1 < (int)uVar3) && ((int)uVar3 < iVar5)) {
    fVar7 = fVar7 * fVar1 * (param_3 - *(float *)((int)this + 8));
    uVar4 = (uint)ROUND(fVar7);
    if (fVar7 < (float)(int)uVar4) {
      uVar4 = uVar4 - 1;
    }
    if ((-1 < (int)uVar4) && ((int)uVar4 < iVar5)) {
      return ((uVar4 & 0x3ff) << 10 | uVar3 & 0x3ff) << 10 | uVar2 & 0x3ff;
    }
  }
  return 0xffffffff;
}


void __fastcall FUN_00700ed0(int *param_1)

{
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  return;
}


void __thiscall FUN_007014c0(void *this,float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  int *piVar15;
  uint **ppuVar16;
  float *pfVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint uVar21;
  uint uVar22;
  int iVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  uint local_f4;
  uint local_f0;
  uint local_ec;
  uint local_e4;
  uint local_dc;
  uint local_d4;
  int local_9c;
  int *local_98;
  uint *local_94;
  int local_90;
  uint *local_8c;
  int *local_88;
  int local_84;
  int local_80;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = *param_2;
  iVar20 = *(int *)((int)this + 0x18);
  fVar4 = *(float *)((int)this + 4);
  fVar5 = *(float *)((int)this + 8);
  fVar6 = *(float *)this;
  if (iVar20 <= *(int *)((int)this + 0x1c)) {
    iVar23 = iVar20 * 0x44;
    do {
      iVar12 = *(int *)((int)this + 0x24) + iVar23;
      if ((*(int *)(iVar12 + 0x28) != 0) && (*(int *)(iVar12 + 0x3c) != 0)) {
        fVar26 = *(float *)(iVar12 + 8);
        uVar24 = 1 << ((byte)iVar20 & 0x1f);
        fVar27 = (fVar3 - fVar6) * fVar26;
        fVar28 = (fVar1 - fVar4) * fVar26;
        fVar29 = (fVar2 - fVar5) * fVar26;
        fVar26 = (*(float *)(iVar12 + 0xc) + param_1) * fVar26;
        fVar25 = fVar27 - fVar26;
        uVar21 = ~(uVar24 - 1);
        local_f4 = (uint)ROUND(fVar25);
        if (fVar25 < (float)(int)local_f4) {
          local_f4 = local_f4 - 1;
        }
        fVar27 = fVar27 + fVar26;
        local_f0 = (uint)ROUND(fVar27);
        if ((float)(int)local_f0 < fVar27) {
          local_f0 = local_f0 + 1;
        }
        fVar25 = fVar28 - fVar26;
        local_e4 = (uint)ROUND(fVar25);
        if (fVar25 < (float)(int)local_e4) {
          local_e4 = local_e4 - 1;
        }
        fVar28 = fVar28 + fVar26;
        local_dc = (uint)ROUND(fVar28);
        if ((float)(int)local_dc < fVar28) {
          local_dc = local_dc + 1;
        }
        fVar25 = fVar29 - fVar26;
        uVar13 = (uint)ROUND(fVar25);
        if (fVar25 < (float)(int)uVar13) {
          uVar13 = uVar13 - 1;
        }
        fVar29 = fVar29 + fVar26;
        local_ec = (uint)ROUND(fVar29);
        if ((float)(int)local_ec < fVar29) {
          local_ec = local_ec + 1;
        }
        if ((uVar21 & (local_ec | uVar13 | local_dc | local_e4 | local_f0 | local_f4)) != 0) {
          if ((local_f4 & uVar21) != 0) {
            local_f4 = 0;
          }
          if ((uVar21 & local_f0) != 0) {
            local_f0 = uVar24;
          }
          if ((local_e4 & uVar21) != 0) {
            local_e4 = 0;
          }
          if ((uVar21 & local_dc) != 0) {
            local_dc = uVar24;
          }
          if ((uVar21 & uVar13) != 0) {
            uVar13 = 0;
          }
          if ((local_ec & uVar21) != 0) {
            local_ec = uVar24;
          }
        }
        iVar12 = *(int *)((int)this + 0x24) + iVar23;
        iVar7 = *(int *)(iVar12 + 0x3c);
        iVar8 = *(int *)(iVar12 + 0x40);
        local_d4 = 0;
        uVar21 = local_e4;
        if ((int)local_ec <= (int)uVar13) {
          return;
        }
        do {
          for (; (int)uVar21 < (int)local_dc; uVar21 = uVar21 + 1) {
            if ((int)local_f4 < (int)local_f0) {
              uVar24 = local_f4;
              do {
                uVar18 = ((((uint)(ushort)(&DAT_015352a8)[uVar24 >> 5] |
                           ((uint)(ushort)(&DAT_015352a8)[uVar13 >> 5] * 2 |
                           (uint)(ushort)(&DAT_015352a8)[uVar21 >> 5]) * 2) << 0xd |
                          (uint)(ushort)(&DAT_015352a8)[uVar13 & 0x1f]) * 2 |
                         (uint)(ushort)(&DAT_015352a8)[uVar21 & 0x1f]) * 2 |
                         (uint)(ushort)(&DAT_015352a8)[uVar24 & 0x1f];
                uVar14 = 1 << ((byte)uVar18 & 7);
                uVar18 = uVar18 >> 3;
                if ((*(byte *)(uVar18 + iVar7) & (byte)uVar14) != 0) {
                  iVar9 = *(int *)(iVar12 + 0x20);
                  uVar22 = *(uint *)(iVar12 + 0x24);
                  puVar10 = *(uint **)(iVar9 + uVar22 * 4);
                  local_98 = (int *)(iVar9 + uVar22 * 4);
                  uVar19 = (uVar13 << 10 | uVar21) << 10 | uVar24;
                  uVar22 = uVar19 % uVar22;
                  local_84 = *(int *)(iVar9 + uVar22 * 4);
                  if (local_84 == 0) {
                    local_9c = *local_98;
                    piVar15 = &local_9c;
                  }
                  else {
                    local_80 = iVar9 + uVar22 * 4;
                    piVar15 = &local_84;
                  }
                  if ((uint *)*piVar15 != puVar10) {
                    for (local_94 = *(uint **)(iVar9 + uVar22 * 4); local_94 != (uint *)0x0;
                        local_94 = (uint *)local_94[5]) {
                      if (uVar19 == *local_94) {
                        local_90 = iVar9 + uVar22 * 4;
                        ppuVar16 = &local_94;
                        goto LAB_00701883;
                      }
                    }
                    local_88 = local_98;
                    local_8c = (uint *)*local_98;
                    ppuVar16 = &local_8c;
LAB_00701883:
                    puVar11 = *ppuVar16;
                    if (puVar11 != puVar10) {
                      pfVar17 = (float *)(*(int *)((int)this + 0x24) + iVar23);
                      fVar26 = *pfVar17;
                      fVar25 = *param_2 - ((float)(uVar24 & 0x3ff) * fVar26 + pfVar17[4]);
                      fVar27 = param_2[1] - ((float)(uVar19 >> 10 & 0x3ff) * fVar26 + pfVar17[5]);
                      fVar26 = param_2[2] - ((float)(uVar19 >> 0x14 & 0x3ff) * fVar26 + pfVar17[6]);
                      if (fVar26 * fVar26 + fVar27 * fVar27 + fVar25 * fVar25 <
                          (pfVar17[3] + param_1) * (pfVar17[3] + param_1)) {
                        for (puVar10 = (uint *)puVar11[1]; puVar10 != puVar11 + 1;
                            puVar10 = (uint *)*puVar10) {
                          if (*(uint **)((int)this + 0x44) == *(uint **)((int)this + 0x48)) {
                            return;
                          }
                          **(uint **)((int)this + 0x44) = puVar10[2];
                          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
                        }
                      }
                    }
                  }
                }
                local_d4 = local_d4 | *(byte *)(uVar18 + iVar8) & uVar14;
                uVar24 = uVar24 + 1;
              } while ((int)uVar24 < (int)local_f0);
            }
          }
          uVar13 = uVar13 + 1;
          uVar21 = local_e4;
        } while ((int)uVar13 < (int)local_ec);
        if (local_d4 == 0) {
          return;
        }
      }
      iVar20 = iVar20 + 1;
      iVar23 = iVar23 + 0x44;
    } while (iVar20 <= *(int *)((int)this + 0x1c));
  }
  return;
}


void __thiscall FUN_00701a00(void *this,float *param_1,float *param_2)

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
  int iVar12;
  int iVar13;
  int iVar14;
  uint *puVar15;
  uint *puVar16;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int *piVar21;
  uint **ppuVar22;
  uint uVar23;
  uint uVar24;
  uint uVar25;
  uint uVar26;
  int iVar27;
  int iVar28;
  uint local_ac;
  uint local_a8;
  uint local_a4;
  uint local_a0;
  uint local_94;
  uint local_88;
  int local_3c;
  int local_38;
  uint *local_34;
  int local_30;
  int local_2c;
  int *local_28;
  uint *local_24;
  int *local_20;
  uint *local_1c;
  int local_18;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = *(float *)this;
  fVar5 = *param_2;
  iVar27 = *(int *)((int)this + 0x18);
  fVar6 = *(float *)((int)this + 8);
  fVar7 = *(float *)((int)this + 4);
  fVar8 = param_2[1];
  fVar9 = param_2[2];
  if (iVar27 <= *(int *)((int)this + 0x1c)) {
    iVar28 = iVar27 * 0x44;
    do {
      iVar17 = *(int *)((int)this + 0x24) + iVar28;
      if ((*(int *)(iVar17 + 0x28) != 0) && (*(int *)(iVar17 + 0x3c) != 0)) {
        fVar10 = *(float *)(iVar17 + 0xc);
        fVar11 = *(float *)(iVar17 + 8);
        local_ac = (uint)ROUND(((fVar1 - fVar4) - fVar10) * fVar11);
        local_a4 = (uint)ROUND(((fVar5 - fVar4) + fVar10) * fVar11);
        local_a8 = (uint)ROUND(((fVar2 - fVar7) - fVar10) * fVar11);
        local_94 = (uint)ROUND(((fVar8 - fVar7) + fVar10) * fVar11);
        uVar18 = (uint)ROUND(((fVar3 - fVar6) - fVar10) * fVar11);
        local_a0 = (uint)ROUND(((fVar9 - fVar6) + fVar10) * fVar11);
        uVar25 = 1 << ((byte)iVar27 & 0x1f);
        uVar19 = ~(uVar25 - 1);
        if ((uVar19 & (local_a0 | uVar18 | local_94 | local_a8 | local_a4 | local_ac)) != 0) {
          if ((local_ac & uVar19) != 0) {
            local_ac = 0;
          }
          if ((local_a4 & uVar19) != 0) {
            local_a4 = uVar25;
          }
          if ((local_a8 & uVar19) != 0) {
            local_a8 = 0;
          }
          if ((local_94 & uVar19) != 0) {
            local_94 = uVar25;
          }
          if ((uVar18 & uVar19) != 0) {
            uVar18 = 0;
          }
          if ((local_a0 & uVar19) != 0) {
            local_a0 = uVar25;
          }
        }
        iVar17 = *(int *)((int)this + 0x24);
        iVar12 = *(int *)(iVar17 + 0x3c + iVar28);
        iVar13 = *(int *)(iVar17 + 0x40 + iVar28);
        local_88 = 0;
        uVar19 = local_a8;
        if ((int)local_a0 <= (int)uVar18) {
          return;
        }
        do {
          for (; (int)uVar19 < (int)local_94; uVar19 = uVar19 + 1) {
            if ((int)local_ac < (int)local_a4) {
              uVar25 = local_ac;
              do {
                uVar23 = (((((uint)(ushort)(&DAT_015352a8)[uVar18 >> 5] * 2 |
                            (uint)(ushort)(&DAT_015352a8)[uVar19 >> 5]) * 2 |
                           (uint)(ushort)(&DAT_015352a8)[uVar25 >> 5]) << 0xd |
                          (uint)(ushort)(&DAT_015352a8)[uVar18 & 0x1f]) * 2 |
                         (uint)(ushort)(&DAT_015352a8)[uVar19 & 0x1f]) * 2 |
                         (uint)(ushort)(&DAT_015352a8)[uVar25 & 0x1f];
                uVar20 = 1 << ((byte)uVar23 & 7);
                uVar23 = uVar23 >> 3;
                if ((*(byte *)(uVar23 + iVar12) & (byte)uVar20) != 0) {
                  iVar14 = *(int *)(iVar17 + iVar28 + 0x20);
                  uVar26 = *(uint *)(iVar17 + iVar28 + 0x24);
                  puVar15 = *(uint **)(iVar14 + uVar26 * 4);
                  local_28 = (int *)(iVar14 + uVar26 * 4);
                  uVar24 = (uVar18 << 10 | uVar19) << 10 | uVar25;
                  uVar26 = uVar24 % uVar26;
                  local_3c = *(int *)(iVar14 + uVar26 * 4);
                  if (local_3c == 0) {
                    local_2c = *local_28;
                    piVar21 = &local_2c;
                  }
                  else {
                    local_38 = iVar14 + uVar26 * 4;
                    piVar21 = &local_3c;
                  }
                  local_1c = (uint *)*piVar21;
                  local_18 = piVar21[1];
                  if ((uint *)*piVar21 != puVar15) {
                    for (local_34 = *(uint **)(iVar14 + uVar26 * 4); local_34 != (uint *)0x0;
                        local_34 = (uint *)local_34[5]) {
                      if (uVar24 == *local_34) {
                        local_30 = iVar14 + uVar26 * 4;
                        ppuVar22 = &local_34;
                        goto LAB_00701d6f;
                      }
                    }
                    local_20 = local_28;
                    local_24 = (uint *)*local_28;
                    ppuVar22 = &local_24;
LAB_00701d6f:
                    if (*ppuVar22 != puVar15) {
                      puVar15 = *ppuVar22 + 1;
                      for (puVar16 = (uint *)*puVar15; puVar16 != puVar15;
                          puVar16 = (uint *)*puVar16) {
                        if (*(uint **)((int)this + 0x44) == *(uint **)((int)this + 0x48)) {
                          return;
                        }
                        **(uint **)((int)this + 0x44) = puVar16[2];
                        *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 4;
                      }
                    }
                  }
                }
                local_88 = local_88 | *(byte *)(uVar23 + iVar13) & uVar20;
                uVar25 = uVar25 + 1;
              } while ((int)uVar25 < (int)local_a4);
            }
          }
          uVar18 = uVar18 + 1;
          uVar19 = local_a8;
        } while ((int)uVar18 < (int)local_a0);
        if (local_88 == 0) {
          return;
        }
      }
      iVar27 = iVar27 + 1;
      iVar28 = iVar28 + 0x44;
    } while (iVar27 <= *(int *)((int)this + 0x1c));
  }
  return;
}


int * __thiscall FUN_007028e0(void *this,int *param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar1 = *(int *)(param_2 + 0x14);
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  iVar1 = *param_3;
  if (iVar1 == param_2) {
    *param_3 = *(int *)(iVar1 + 0x14);
  }
  else {
    for (iVar3 = *(int *)(iVar1 + 0x14); iVar3 != param_2; iVar3 = *(int *)(iVar3 + 0x14)) {
      iVar1 = iVar3;
    }
    *(undefined4 *)(iVar1 + 0x14) = *(undefined4 *)(iVar3 + 0x14);
  }
  puVar4 = *(undefined4 **)(param_2 + 4);
  while (puVar4 != (undefined4 *)(param_2 + 4)) {
    puVar2 = (undefined4 *)*puVar4;
    SP::cMeshSimplifier::Simplify((int)puVar4);
    puVar4 = puVar2;
  }
  SP::cMeshSimplifier::Simplify(param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}


undefined4 * __thiscall FUN_00702a10(void *this,undefined4 *param_1)

{
  size_t _Size;
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *_Dst;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = param_1;
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  if (*(int *)((int)this + 0xc) != 0) {
    _Size = *(int *)((int)this + 8) * 4;
    _Dst = (void *)SP::cMeshSimplifier::Simplify(_Size + 4,"Graphics",0);
    memset(_Dst,0,_Size);
    *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
    *(void **)((int)this + 4) = _Dst;
    param_1 = (undefined4 *)0x0;
    if (puVar2[2] != 0) {
      do {
        puVar4 = (undefined4 *)(*(int *)((int)this + 4) + (int)param_1 * 4);
        for (puVar1 = *(undefined4 **)((int)param_1 * 4 + puVar2[1]); puVar1 != (undefined4 *)0x0;
            puVar1 = (undefined4 *)puVar1[5]) {
          puVar3 = eastl::copy_backward_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cEmpire_EA::AutoRefCount_SP::cEmpire(puVar1);
          *puVar4 = puVar3;
          puVar4 = puVar3 + 5;
        }
        param_1 = (undefined4 *)((int)param_1 + 1);
      } while (param_1 < (undefined4 *)puVar2[2]);
    }
    return this;
  }
  *(undefined4 *)((int)this + 8) = 1;
  *(undefined4 **)((int)this + 4) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  return this;
}


undefined4 * __thiscall FUN_00703050(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  FUN_00702a10((void *)((int)this + 0x1c),param_1 + 7);
  *(undefined4 *)((int)this + 0x3c) = param_1[0xf];
  *(undefined4 *)((int)this + 0x40) = param_1[0x10];
  return this;
}


int * __cdecl FUN_007030a0(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_c = ExceptionList;
  puStack_8 = &LAB_0120f991;
  ExceptionList = &local_c;
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x11) {
    puVar1 = (undefined4 *)*param_1;
    local_4 = 0;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      puVar1[4] = param_2[4];
      puVar1[5] = param_2[5];
      puVar1[6] = param_2[6];
      FUN_00702a10(puVar1 + 7,param_2 + 7);
      puVar1[0xf] = param_2[0xf];
      puVar1[0x10] = param_2[0x10];
    }
    *param_1 = *param_1 + 0x44;
  }
  ExceptionList = local_c;
  return param_1;
}


uint __thiscall FUN_00703470(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  
  uVar8 = *(uint *)((int)this + 0x1c);
  if (uVar8 == 0x3fffffff) {
    uVar1 = param_1[2];
    uVar2 = *param_1;
    uVar3 = param_1[1];
    uVar8 = (*(int *)((int)this + 4) - *(int *)this >> 2) * 0x80 + -0x7f +
            *(int *)((int)this + 0x14);
    eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_1(this);
    puVar6 = (undefined4 *)
             (*(int *)((int)this + 0x14) * 0x10 + *(int *)(*(int *)((int)this + 4) + -4));
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = 0x80000000;
    }
    if (uVar8 != 0) {
      puVar7 = (uint *)((uVar8 - 1 & 0x7f) * 0x10 + *(int *)(*(int *)this + (uVar8 - 1 >> 7) * 4));
      *puVar7 = *puVar7 & 0xbfffffff;
    }
    iVar4 = (uVar8 >> 7) * 4;
    iVar5 = (uVar8 & 0x7f) * 0x10;
    puVar7 = (uint *)(*(int *)(iVar4 + *(int *)this) + iVar5);
    *puVar7 = *puVar7 | 0x40000000;
    puVar7 = (uint *)(*(int *)(iVar4 + *(int *)this) + iVar5);
    *puVar7 = *puVar7 & 0x7fffffff;
    puVar6 = (undefined4 *)(*(int *)(iVar4 + *(int *)this) + 4 + iVar5);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = uVar2;
      puVar6[1] = uVar3;
      puVar6[2] = uVar1;
    }
  }
  else {
    iVar4 = (uVar8 >> 7) * 4;
    iVar5 = (uVar8 & 0x7f) * 0x10;
    *(uint *)((int)this + 0x1c) = *(uint *)(iVar5 + *(int *)(iVar4 + *(int *)this)) & 0x3fffffff;
    puVar7 = (uint *)(*(int *)(iVar4 + *(int *)this) + iVar5);
    *puVar7 = *puVar7 & 0x7fffffff;
    puVar6 = (undefined4 *)(*(int *)(iVar4 + *(int *)this) + 4 + iVar5);
    if (puVar6 != (undefined4 *)0x0) {
      *puVar6 = *param_1;
      puVar6[1] = param_1[1];
      puVar6[2] = param_1[2];
    }
  }
  if (uVar8 < *(uint *)((int)this + 0x18)) {
    *(uint *)((int)this + 0x18) = uVar8;
  }
  return uVar8;
}


int __cdecl FUN_00703690(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x44;
    *(undefined4 *)(param_3 + -0x44) = *(undefined4 *)(param_2 + -0x44);
    iVar2 = param_3 + -0x44;
    *(undefined4 *)(param_3 + -0x40) = *(undefined4 *)(param_2 + -0x40);
    *(undefined4 *)(param_3 + -0x3c) = *(undefined4 *)(param_2 + -0x3c);
    *(undefined4 *)(param_3 + -0x38) = *(undefined4 *)(param_2 + -0x38);
    *(undefined4 *)(param_3 + -0x34) = *(undefined4 *)(param_2 + -0x34);
    *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
    *(undefined4 *)(param_3 + -0x2c) = *(undefined4 *)(param_2 + -0x2c);
    eastl::get_partition_EA::AutoRefCount_SP::cStarRecord_EA::AutoRefCount_SP::cStarRecord_SP::DistanceToHome((void *)(param_3 + -0x28),(undefined4 *)(param_2 + -0x28));
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}


void __thiscall FUN_00703700(void *this,int *param_1,float param_2,float *param_3,int *param_4)

{
  byte *pbVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  int iVar5;
  int *piVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 uVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  uint uVar13;
  float fVar14;
  float *pfVar15;
  float fVar16;
  int local_28;
  int *local_24;
  int *local_20;
  float *local_1c;
  int local_18;
  int local_14;
  int local_10 [3];
  int local_4;
  
  fVar16 = DAT_01535500 * param_2 * 2.0;
  fVar14 = 0.0;
  param_2 = 0.0;
  if (fVar16 < *(float *)(*(int *)((int)this + 0x24) + 4)) {
    iVar5 = 0;
    do {
      param_2 = fVar14;
      if (*(int *)((int)this + 0x14) <= (int)fVar14) break;
      pfVar15 = (float *)(*(int *)((int)this + 0x24) + 0x48 + iVar5);
      iVar5 = iVar5 + 0x44;
      fVar14 = (float)((int)fVar14 + 1);
      param_2 = fVar14;
    } while (fVar16 < *pfVar15);
  }
  fVar14 = param_2;
  piVar6 = (int *)FUN_00700da0(this,*param_3,param_3[1],param_3[2],SUB41(param_2,0));
  local_20 = piVar6;
  if (piVar6 == (int *)0xffffffff) {
    puVar3 = (undefined4 *)
             (*(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4) + 4 +
             ((uint)param_1 & 0x7f) * 0x10);
    *puVar3 = 0xffffffff;
    puVar3[1] = 0xffffffff;
    piVar6 = eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::pop_back((int *)&param_1,(int)this + 0x38,(int *)&param_4);
    puVar3[2] = *piVar6;
    return;
  }
  local_1c = (float *)(*(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4) + 4 +
                      ((uint)param_1 & 0x7f) * 0x10);
  *local_1c = fVar14;
  local_1c[1] = (float)piVar6;
  iVar5 = (int)fVar14 * 0x44;
  pfVar15 = (float *)(*(int *)((int)this + 0x24) + iVar5);
  param_3 = pfVar15;
  local_28 = iVar5;
  local_20 = (int *)SP::cEmpire::cEmpire(pfVar15 + 7,(uint *)&local_20);
  param_1 = (int *)CONCAT31(param_1._1_3_,(int *)*local_20 == local_20);
  pfVar7 = (float *)eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::pop_back(&local_18,(int)local_20,(int *)&param_4);
  local_1c[2] = *pfVar7;
  if ((char)param_1 != '\0') {
    if (*(int *)((int)this + 0x1c) < (int)param_2) {
      *(float *)((int)this + 0x1c) = param_2;
    }
    if ((int)param_2 < *(int *)((int)this + 0x18)) {
      *(float *)((int)this + 0x18) = param_2;
    }
    if ((int)param_2 < 7) {
      if (pfVar15[0xf] == 0.0) {
        if (param_2 == 0.0) {
          uVar13 = 4;
        }
        else {
          uVar13 = (1 << (SUB41(param_2,0) * '\x03' - 3U & 0x1f)) + 3U & 0xfffffffc;
        }
        pvVar8 = (void *)SP::cMeshSimplifier::Simplify(uVar13,"Graphics",0);
        pfVar15[0xf] = (float)pvVar8;
        memset(pvVar8,0,uVar13);
        pvVar8 = (void *)SP::cMeshSimplifier::Simplify(uVar13,"Graphics",0);
        pfVar15[0x10] = (float)pvVar8;
        memset(pvVar8,0,uVar13);
        iVar5 = local_28;
        param_1 = (int *)param_2;
        while ((param_1 = (int *)((int)param_1 + -1), local_28 = iVar5, -1 < (int)param_1 &&
               (iVar2 = (int)param_1 * 0x44,
               *(int *)(iVar2 + 0x3c + *(int *)((int)this + 0x24)) == 0))) {
          if (param_1 == (int *)0x0) {
            uVar13 = 4;
          }
          else {
            uVar13 = (1 << ((char)param_1 * '\x03' - 3U & 0x1f)) + 3U & 0xfffffffc;
          }
          uVar9 = SP::cMeshSimplifier::Simplify(uVar13,"Graphics",0);
          *(undefined4 *)(iVar2 + 0x3c + *(int *)((int)this + 0x24)) = uVar9;
          uVar9 = SP::cMeshSimplifier::Simplify(uVar13,"Graphics",0);
          *(undefined4 *)(iVar2 + 0x40 + *(int *)((int)this + 0x24)) = uVar9;
          memset(*(void **)(iVar2 + 0x3c + *(int *)((int)this + 0x24)),0,uVar13);
          memset(*(void **)(iVar2 + 0x40 + *(int *)((int)this + 0x24)),0,uVar13);
          pfVar15 = param_3;
          iVar5 = local_28;
        }
      }
      uVar13 = SP::cEmpire::SetEmpireMoney((uint)piVar6);
      uVar12 = uVar13 >> 3;
      if ((*(char *)(uVar12 + (int)pfVar15[0xf]) == '\0') &&
         (*(char *)(uVar12 + (int)pfVar15[0x10]) == '\0')) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      pbVar1 = (byte *)(*(int *)(iVar5 + 0x3c + *(int *)((int)this + 0x24)) + uVar12);
      *pbVar1 = *pbVar1 | (byte)(1 << ((byte)uVar13 & 7));
      if ((bVar4) && (param_4 = (int *)((int)param_2 + -1), -1 < (int)param_4)) {
        iVar5 = (int)param_4 * 0x44;
        bVar4 = true;
        do {
          if (!bVar4) break;
          iVar2 = *(int *)((int)this + 0x24) + iVar5;
          if (*(int *)(iVar2 + 0x3c) == 0) break;
          bVar11 = (byte)uVar12;
          uVar12 = (int)uVar12 >> 3;
          if ((*(char *)(*(int *)(iVar2 + 0x3c) + uVar12) == '\0') &&
             (*(char *)(uVar12 + *(int *)(iVar2 + 0x40)) == '\0')) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          pbVar1 = (byte *)(*(int *)(iVar2 + 0x40) + uVar12);
          *pbVar1 = *pbVar1 | (byte)(1 << (bVar11 & 7));
          iVar5 = iVar5 + -0x44;
          param_4 = (int *)((int)param_4 + -1);
        } while (-1 < (int)param_4);
      }
    }
    param_3 = (float *)((int)param_2 + -1);
    if (-1 < (int)param_3) {
      param_1 = (int *)(*(int *)((int)this + 0x24) + 0x20 + (int)param_3 * 0x44);
      param_4 = piVar6;
      while( true ) {
        iVar5 = *param_1;
        uVar12 = (uint)param_4 >> 9;
        uVar13 = (uint)param_4 & 0x400;
        bVar11 = (byte)param_4;
        param_4 = (int *)((uint)param_4 >> 1 & 0x7ff7fdff);
        bVar11 = (byte)((uVar12 & 0x800 | uVar13) >> 9) | bVar11 & 1;
        piVar6 = (int *)(iVar5 + param_1[1] * 4);
        uVar13 = (uint)param_4 % (uint)param_1[1];
        iVar2 = *(int *)(iVar5 + uVar13 * 4);
        if (iVar2 == 0) {
          local_28 = *piVar6;
          local_24 = piVar6;
          piVar10 = &local_28;
        }
        else {
          local_18 = iVar2;
          local_14 = iVar5 + uVar13 * 4;
          piVar10 = &local_18;
        }
        iVar5 = *piVar6;
        local_4 = piVar10[1];
        if ((*piVar10 != iVar5) &&
           (cSPUIRolloverCivCityHall::SetSpecialtyIcon(param_1 + -1,local_10,(uint *)&param_4), local_10[0] != iVar5)) break;
        param_1 = param_1 + -0x11;
        param_3 = (float *)((int)param_3 + -1);
        if ((int)param_3 < 0) {
          return;
        }
      }
      if (((int)param_2 < *(int *)((int)this + 0x1c)) &&
         ((*(byte *)(local_10[0] + 0x10) & (byte)(1 << bVar11)) != 0)) {
        *(undefined1 *)(local_20 + 3) = 0xff;
        *(byte *)(local_10[0] + 0x10) = *(byte *)(local_10[0] + 0x10) | '\x01' << bVar11;
        return;
      }
      *(undefined1 *)(local_20 + 3) = 0;
      *(byte *)(local_10[0] + 0x10) = *(byte *)(local_10[0] + 0x10) | '\x01' << bVar11;
    }
  }
  return;
}


void __cdecl FUN_00703c80(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 != param_2) {
    do {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
      param_1[2] = param_3[2];
      param_1[3] = param_3[3];
      param_1[4] = param_3[4];
      param_1[5] = param_3[5];
      param_1[6] = param_3[6];
      eastl::get_partition_EA::AutoRefCount_SP::cStarRecord_EA::AutoRefCount_SP::cStarRecord_SP::DistanceToHome(param_1 + 7,param_3 + 7);
      param_1[0xf] = param_3[0xf];
      param_1[0x10] = param_3[0x10];
      param_1 = param_1 + 0x11;
    } while (param_1 != param_2);
  }
  return;
}


undefined4 __fastcall FUN_00704060(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0xffffffff;
  param_1[6] = 0xffffffff;
  puVar1 = (undefined4 *)param_1[9];
  puVar2 = (undefined4 *)param_1[10];
  puVar3 = eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::DoInsertValue(puVar2,puVar2,puVar1);
  eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::DoInsertValue((uint)puVar3,param_1[10]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x78787879) >> 0x20);
  param_1[10] = param_1[10] + ((iVar4 >> 5) - (iVar4 >> 0x1f)) * 0x44;
  puVar1 = param_1 + 0xe;
  puVar2 = (undefined4 *)param_1[0xe];
  while (puVar2 != puVar1) {
    puVar3 = (undefined4 *)*puVar2;
    SP::cMeshSimplifier::Simplify((int)puVar2);
    puVar2 = puVar3;
  }
  *puVar1 = puVar1;
  param_1[0xf] = puVar1;
  FUN_009e0480(param_1 + 0x13,(undefined4 *)param_1[0x13],(undefined4 *)param_1[0x14]);
  EA::COM::interface_cast_SP::cISerializableObject_SP::cPlanet(param_1 + 0x18);
  param_1[0x1e] = 0x3fffffff;
  param_1[0x1f] = 0x3fffffff;
  param_1[8] = 0;
  return 0x3fffff01;
}


SP::cEmpire::GetColonizedPlanets(void *this,float *param_1,float param_2,undefined4 param_3,float param_4)

{
  int *this_00;
  float fVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  *(float *)this = *param_1;
  *(float *)((int)this + 4) = param_1[1];
  *(float *)((int)this + 8) = param_1[2];
  *(float *)((int)this + 0xc) = param_2;
  *(float *)((int)this + 0x10) = 1.0 / param_2;
  *(float *)((int)this + 0x14) = param_4;
  if (((int)param_4 < 1) || (6 < (int)param_4)) {
    *(undefined4 *)((int)this + 0x14) = 6;
  }
  this_00 = (int *)((int)this + 0x24);
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x18) = 1000;
  *(undefined4 *)((int)this + 0x1c) = 0;
  SP::cEmpire::Destroy(this_00,*(int *)((int)this + 0x14) + 1);
  iVar4 = 0;
  if (-1 < *(int *)((int)this + 0x14)) {
    iVar2 = 0;
    do {
      bVar3 = (byte)iVar4;
      iVar4 = iVar4 + 1;
      fVar7 = (float)(1 << (bVar3 & 0x1f));
      fVar6 = *(float *)((int)this + 0xc) / fVar7;
      *(float *)(iVar2 + *this_00) = fVar6;
      *(float *)(*this_00 + 4 + iVar2) = fVar6 * 0.5;
      *(float *)(*this_00 + 8 + iVar2) = fVar7 / *(float *)((int)this + 0xc);
      *(float *)(*this_00 + 0xc + iVar2) =
           ((float)(SQRT((float10)3.0) * (float10)0.5) + 1.0) * fVar6;
      fVar6 = *(float *)(*this_00 + 4 + iVar2);
      iVar5 = *this_00 + iVar2;
      fVar7 = *(float *)((int)this + 4);
      fVar1 = *(float *)((int)this + 8);
      *(float *)(iVar5 + 0x10) = *(float *)this + fVar6;
      *(float *)(iVar5 + 0x14) = fVar7 + fVar6;
      *(float *)(iVar5 + 0x18) = fVar1 + fVar6;
      iVar2 = iVar2 + 0x44;
    } while (iVar4 <= *(int *)((int)this + 0x14));
  }
  param_1 = (float *)0x0;
  iVar4 = SP::cEmpire::cEmpire((void *)(*this_00 + 0x1c),(uint *)&param_1);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}


bool __cdecl thunk_SP::cEmpire::CacheAddEnemy(int *param_1,int param_2)

{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  uint uStack_c;
  uint uStack_8;
  uint uStack_4;
  
  cVar1 = FUN_0093a780(param_1,&uStack_8,1,0);
  if ((cVar1 != '\0') && (uStack_8 == 0)) {
    cVar1 = FUN_0093a780(param_1,(uint *)(param_2 + 0x1c),1,0);
    if (cVar1 != '\0') {
      cVar1 = FUN_0093a780(param_1,(uint *)(param_2 + 0x20),1,0);
      if (cVar1 != '\0') {
        cVar1 = FUN_0093a780(param_1,&uStack_4,1,0);
        if (cVar1 != '\0') {
          *(uint *)(param_2 + 0x24) = uStack_4;
          cVar1 = FUN_0093a780(param_1,&uStack_c,1,0);
          if (cVar1 != '\0') {
            bVar2 = SP::cGameNounManager::tGameDataVectorT_SP::cSimPlanetLowLOD_::CreateNew(param_1,uStack_c,1);
            if (bVar2) {
              if (*(int *)(param_2 + 0x28) != 0) {
                SP::cMeshSimplifier::Simplify(*(int *)(param_2 + 0x28));
              }
              uVar3 = SP::cMeshSimplifier::Simplify(uStack_c,"Graphics/cImageData",0);
              *(undefined4 *)(param_2 + 0x28) = uVar3;
              bVar2 = FUN_0093a6c0(param_1,uVar3,uStack_c);
              return bVar2;
            }
          }
        }
      }
    }
    return false;
  }
  return false;
}


void __fastcall FUN_00704c20(undefined4 *param_1)

{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[6] = &PTR_SP::Audio::cListener::Update;
  param_1[9] = 2;
  return;
}


void __fastcall FUN_00704c70(undefined4 *param_1)

{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[10] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  param_1[6] = &PTR_SP::Audio::cListener::Update;
  param_1[9] = 3;
  return;
}


void __fastcall FUN_00704cc0(undefined4 *param_1)

{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = &PTR_purecall_01453e9c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::canvas_resortinlets;
  param_1[6] = &PTR_SP::Audio::cListener::Update;
  param_1[0xb] = 0;
  return;
}


int __cdecl FUN_00705050(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int local_4;
  
  iVar5 = 0;
  iVar3 = 0;
  iVar4 = 0;
  local_4 = 0;
  if (1 < param_1) {
    iVar2 = (param_1 - 2U >> 1) + 1;
    iVar4 = iVar2 * 2;
    piVar1 = (int *)(param_2 + 8);
    do {
      iVar5 = iVar5 + (piVar1[1] - piVar1[-1]) * (piVar1[2] - *piVar1);
      local_4 = local_4 + (piVar1[7] - piVar1[5]) * (piVar1[6] - piVar1[4]);
      iVar2 = iVar2 + -1;
      piVar1 = piVar1 + 10;
    } while (iVar2 != 0);
  }
  if (iVar4 < param_1) {
    iVar3 = param_2 + iVar4 * 0x14;
    iVar3 = (*(int *)(param_2 + 0x10 + iVar4 * 0x14) - *(int *)(param_2 + 8 + iVar4 * 0x14)) *
            (*(int *)(iVar3 + 0xc) - *(int *)(iVar3 + 4));
  }
  return local_4 + iVar5 + iVar3;
}


void __fastcall FUN_007051d0(int *param_1)

{
  if ((int *)*param_1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x007051db. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)*param_1 + 0xc))();
    return;
  }
  return;
}


int __cdecl FUN_00705660(float *param_1,float *param_2,float param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  if (param_3 == 0.0) {
    return -1;
  }
  uVar1 = (uint)ROUND(((*param_1 - *param_2) / (param_2[3] - *param_2)) * 16.0);
  uVar2 = (uint)ROUND(((param_1[1] - param_2[1]) / (param_2[4] - param_2[1])) * 16.0);
  uVar3 = (uint)ROUND(((param_1[2] - param_2[2]) / (param_2[5] - param_2[2])) * 4.0);
  if ((((uVar2 | uVar1) & 0xfffffff3 | uVar3) & 0xfffffffc) != 0) {
    return -1;
  }
  return (uVar3 * 0x10 + uVar2) * 0x10 + uVar1;
}


SP::cGameBundle::Write(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        uVar1 = param_2[1];
        uVar2 = param_2[2];
        uVar3 = param_2[3];
        *param_4 = *param_2;
        param_4[1] = uVar1;
        param_4[2] = uVar2;
        param_4[3] = uVar3;
        uVar1 = param_2[5];
        uVar2 = param_2[6];
        uVar3 = param_2[7];
        param_4[4] = param_2[4];
        param_4[5] = uVar1;
        param_4[6] = uVar2;
        param_4[7] = uVar3;
      }
      param_2 = param_2 + 8;
      param_4 = param_4 + 8;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


void __thiscall FUN_00705c80(void *this,uint param_1,int param_2)

{
  int iVar1;
  int *_Src;
  uint uVar2;
  void *_Src_00;
  undefined1 *puVar3;
  int iVar4;
  int iVar5;
  int *_Dst;
  
  _Src = *(int **)((int)this + 0x14);
  iVar4 = *(int *)((int)this + 0x24) - (int)_Src;
  iVar5 = (iVar4 >> 2) + 1;
  iVar1 = iVar5 + param_1;
  uVar2 = *(uint *)((int)this + 4);
  if ((uint)(iVar1 * 2) < uVar2) {
    _Dst = (int *)(*(int *)this + ((uVar2 - iVar1 >> 1) + (~-(uint)(param_2 != 0) & param_1)) * 4);
    if (_Dst < _Src) {
      memcpy(_Dst,_Src,iVar4 + 4);
    }
    else {
      memmove(_Dst + (iVar5 - ((int)(iVar4 + 4U) >> 2)),_Src,iVar4 + 4U);
    }
  }
  else {
    puVar3 = this;
    if (*(uint *)((int)this + 4) < param_1) {
      puVar3 = (undefined1 *)register0x00000010;
    }
    iVar1 = *(int *)(puVar3 + 4) + 2 + uVar2;
    iVar5 = SP::cMeshSimplifier::Simplify(iVar1 * 4,"Graphics",0);
    _Src_00 = *(void **)((int)this + 0x14);
    _Dst = (int *)(iVar5 + (((int)_Src_00 - *(int *)this >> 2) + (~-(uint)(param_2 != 0) & param_1))
                           * 4);
    if (*(int *)this != 0) {
      memcpy(_Dst,_Src_00,(*(int *)((int)this + 0x24) - (int)_Src_00) + 4);
    }
    if (*(int *)this != 0) {
      SP::cMeshSimplifier::Simplify(*(int *)this);
    }
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar1;
  }
  *(int **)((int)this + 0x14) = _Dst;
  iVar1 = *_Dst;
  *(int *)((int)this + 0xc) = iVar1;
  *(int *)((int)this + 0x10) = iVar1 + 0xb0;
  *(int **)((int)this + 0x24) = _Dst + (iVar4 >> 2);
  iVar1 = _Dst[iVar4 >> 2];
  *(int *)((int)this + 0x1c) = iVar1;
  *(int *)((int)this + 0x20) = iVar1 + 0xb0;
  return;
}


void __thiscall FUN_00705f40(void *this,float *param_1)

{
  float fVar1;
  float fVar2;
  int iVar3;
  float *pfVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  uint local_7c [2];
  undefined1 local_74;
  undefined1 local_73;
  byte local_72;
  undefined1 local_71;
  undefined2 local_70;
  undefined4 local_6c;
  undefined4 local_64;
  undefined4 local_60;
  float local_5c [9];
  ushort local_38;
  short local_36;
  float local_34;
  float local_30;
  float local_2c;
  float local_28;
  float local_24 [9];
  
  fVar7 = param_1[7];
  fVar6 = 1.0 / *(float *)(*(int *)((int)this + 0x10) + 0x13c);
  fVar6 = fVar6 * fVar7 * 2.0 - fVar6 * fVar6;
  fVar7 = (fVar7 * fVar7 - fVar6) * ((param_1[3] * param_1[3]) / fVar6);
  if ((4.0 < fVar7) && (fVar7 = SQRT(fVar7 - 4.0), 0.05 < fVar7)) {
    local_34 = (float)DAT_0162992c;
    local_38 = 0;
    local_30 = (float)DAT_01629930;
    local_36 = 0;
    local_2c = (float)DAT_01629934;
    local_28 = 1.0;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_01629a74);
    local_34 = param_1[4];
    local_38 = local_38 | 4;
    local_30 = param_1[5];
    local_2c = param_1[6];
    local_36 = local_36 + 2;
    local_28 = fVar7;
    if (*(int *)((int)this + 0x18) == 2) {
      eastl::copy_backward_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cSPSpaceToolData_EA::AutoRefCount_SP::cSPSpaceToolData(param_1 + 4,local_5c);
      pfVar4 = local_5c;
      pfVar5 = local_24;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *pfVar5 = *pfVar4;
        pfVar4 = pfVar4 + 1;
        pfVar5 = pfVar5 + 1;
      }
      local_38 = local_38 | 2;
      local_36 = local_36 + 1;
    }
    local_7c[0] = 0xffffffff;
    local_7c[1] = 0xffffffff;
    local_74 = 0;
    local_73 = 0;
    local_72 = 0;
    local_71 = 0;
    local_70 = 0;
    local_6c = 0;
    local_64 = 0xffffffff;
    local_60 = 0xffffffff;
    local_7c[0] = SP::cSPUISpace::UpdateCargoSlots((byte *)0x140c6ec,0x811c9dc5,1);
    local_72 = local_72 | 1;
    local_7c[1] = 0;
    local_73 = 4;
    fVar2 = (float)(**(code **)(**(int **)((int)this + 0x448) + 0x10))(4,local_7c,&local_38,0);
    fVar7 = param_1[1];
    fVar6 = param_1[2];
    param_1[8] = fVar2;
    fVar1 = *(float *)(*(int *)((int)this + 0x10) + 0x138);
    *(float *)((int)fVar2 + 0x38) = fVar1 * *param_1;
    *(float *)((int)fVar2 + 0x3c) = fVar7 * fVar1;
    *(float *)((int)fVar2 + 0x40) = fVar6 * fVar1;
    (**(code **)(**(int **)((int)this + 0x448) + 0x14))(param_1[8]);
  }
  return;
}


uint __thiscall FUN_007069e0(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((param_1 & 0x7f) * 0x1e0 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((param_1 & 0x7f) * 0x1e0 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  } while ((int)uVar1 < 0);
  return param_1;
}


SP::cSPGameDataUFO::Write(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  if (param_2 != param_3) {
    puVar1 = param_4 + 4;
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        puVar1[-3] = param_2[1];
        puVar1[-2] = param_2[2];
        puVar1[-1] = param_2[3];
        *puVar1 = param_2[4];
        puVar1[1] = param_2[5];
        puVar1[2] = param_2[6];
        puVar1[3] = param_2[7];
        puVar1[4] = param_2[8];
      }
      param_2 = param_2 + 9;
      param_4 = param_4 + 9;
      puVar1 = puVar1 + 9;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}


void __cdecl FUN_00707660(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    uVar1 = param_1[1];
    uVar2 = param_1[2];
    uVar3 = param_1[3];
    *param_3 = *param_1;
    param_3[1] = uVar1;
    param_3[2] = uVar2;
    param_3[3] = uVar3;
    param_3 = param_3 + 4;
  }
  return;
}


undefined4 * FUN_007079a0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 0x24,"Graphics",0);
  }
  SP::cSPGameDataUFO::Write(&param_1,param_2,param_3,puVar1);
  return puVar1;
}


void __fastcall FUN_007094c0(void *param_1)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  float fVar10;
  int iVar11;
  undefined4 *puVar12;
  uint uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint local_2c;
  undefined4 *local_28;
  float local_24;
  float local_20 [2];
  float local_18;
  float local_14;
  
  SP::cUFOKinestheticsTuning::ReadProps((int)param_1);
  fVar16 = DAT_01535a00;
  fVar10 = DAT_015359fc;
  iVar11 = *(int *)((int)param_1 + 0x10);
  if (iVar11 == 0) {
    *(float *)((int)param_1 + 0x40) = DAT_015359f8 * 0.1;
    *(float *)((int)param_1 + 0x44) = fVar10 * 0.1;
    *(float *)((int)param_1 + 0x48) = fVar16 * 0.1;
    local_28 = SP::cSimPlanetLowLOD::SafeFilter(0x3f800000,0x3f800000,0x3f800000,0x3f800000,0x3f333333,0x3f800000);
    puVar4 = *(undefined4 **)((int)param_1 + 0x50);
    if (puVar4 < *(undefined4 **)((int)param_1 + 0x54)) {
      *(undefined4 **)((int)param_1 + 0x50) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_28;
      }
    }
    else {
      SP::cSPCreatureBase::UpdateFromProfile((void *)((int)param_1 + 0x4c),puVar4,&local_28);
    }
    local_28 = SP::cSimPlanetLowLOD::SafeFilter(0xbf800000,0xbf800000,0xbf800000,0x3f333333,0x3f800000,0x3f800000);
    puVar4 = *(undefined4 **)((int)param_1 + 0x50);
    if (puVar4 < *(undefined4 **)((int)param_1 + 0x54)) {
      *(undefined4 **)((int)param_1 + 0x50) = puVar4 + 1;
      if (puVar4 != (undefined4 *)0x0) {
        *puVar4 = local_28;
      }
    }
    else {
      SP::cSPCreatureBase::UpdateFromProfile((void *)((int)param_1 + 0x4c),puVar4,&local_28);
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x40) = DAT_01629884;
    *(undefined4 *)((int)param_1 + 0x44) = DAT_01629888;
    *(undefined4 *)((int)param_1 + 0x48) = DAT_0162988c;
    if ((*(uint *)(iVar11 + 4) >> 4 & 1) != 0) {
      *(undefined4 *)((int)param_1 + 0x40) = *(undefined4 *)(iVar11 + 0x98);
      *(undefined4 *)((int)param_1 + 0x44) = *(undefined4 *)(iVar11 + 0x9c);
      *(undefined4 *)((int)param_1 + 0x48) = *(undefined4 *)(iVar11 + 0xa0);
    }
    if ((*(uint *)(iVar11 + 4) >> 5 & 1) != 0) {
      fVar10 = *(float *)(iVar11 + 0x84);
      fVar16 = *(float *)(iVar11 + 0x8c);
      fVar17 = *(float *)(iVar11 + 0x90);
      fVar18 = *(float *)(iVar11 + 0x94);
      local_28 = *(undefined4 **)(iVar11 + 0x88);
      fVar15 = fVar17;
      fVar14 = fVar16;
      if ((*(byte *)((int)param_1 + 100) & 2) != 0) {
        fVar14 = *(float *)((int)param_1 + 0x84) * fVar17 + *(float *)((int)param_1 + 0x90) * fVar18
                 + *(float *)((int)param_1 + 0x78) * fVar16;
        fVar15 = *(float *)((int)param_1 + 0x7c) * fVar16 + *(float *)((int)param_1 + 0x88) * fVar17
                 + *(float *)((int)param_1 + 0x94) * fVar18;
        fVar18 = *(float *)((int)param_1 + 0x80) * fVar16 + *(float *)((int)param_1 + 0x8c) * fVar17
                 + *(float *)((int)param_1 + 0x98) * fVar18;
      }
      fVar16 = *(float *)((int)param_1 + 0x74);
      puVar4 = SP::cSimPlanetLowLOD::Filter(fVar16 * fVar14 + *(float *)((int)param_1 + 0x68),
                            *(float *)((int)param_1 + 0x6c) + fVar15 * fVar16,
                            *(float *)((int)param_1 + 0x70) + fVar16 * fVar18,
                            fVar10 * *(float *)(iVar11 + 0x78),*(float *)(iVar11 + 0x7c) * fVar10,
                            fVar10 * *(float *)(iVar11 + 0x80),(float)local_28);
      *(undefined4 **)((int)param_1 + 0x60) = puVar4;
    }
    local_2c = 0;
    uVar13 = 1;
    iVar11 = 0;
    do {
      if ((local_2c < 7) &&
         (iVar9 = *(int *)((int)param_1 + 0x10), (*(uint *)(iVar9 + 4) & uVar13) != 0)) {
        local_24 = *(float *)(iVar9 + 0xc + iVar11) - *(float *)((int)param_1 + 0x44);
        local_18 = -*(float *)(iVar9 + 0x1c + iVar11);
        local_14 = -*(float *)(iVar9 + 0x20 + iVar11);
        fVar16 = -*(float *)(iVar9 + 0x18 + iVar11);
        fVar10 = *(float *)(iVar9 + 0x14 + iVar11);
        local_20[0] = fVar10 * local_24;
        fVar17 = local_18;
        fVar18 = local_14;
        if ((*(byte *)((int)param_1 + 100) & 2) != 0) {
          fVar17 = *(float *)((int)param_1 + 0x7c) * fVar16;
          fVar18 = *(float *)((int)param_1 + 0x80) * fVar16;
          fVar16 = *(float *)((int)param_1 + 0x84) * local_18 +
                   *(float *)((int)param_1 + 0x90) * local_14 +
                   fVar16 * *(float *)((int)param_1 + 0x78);
          fVar17 = fVar17 + *(float *)((int)param_1 + 0x88) * local_18 +
                   *(float *)((int)param_1 + 0x94) * local_14;
          fVar18 = fVar18 + *(float *)((int)param_1 + 0x8c) * local_18 +
                   *(float *)((int)param_1 + 0x98) * local_14;
        }
        local_28 = SP::cSimPlanetLowLOD::SafeFilter(fVar16,fVar17,fVar18,
                                fVar10 * (*(float *)(iVar9 + 8 + iVar11) -
                                         *(float *)((int)param_1 + 0x40)),local_20[0],
                                fVar10 * (*(float *)(iVar9 + 0x10 + iVar11) -
                                         *(float *)((int)param_1 + 0x48)));
        puVar4 = *(undefined4 **)((int)param_1 + 0x50);
        if (puVar4 < *(undefined4 **)((int)param_1 + 0x54)) {
          *(undefined4 **)((int)param_1 + 0x50) = puVar4 + 1;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = local_28;
          }
        }
        else {
          SP::cSPCreatureBase::UpdateFromProfile((void *)((int)param_1 + 0x4c),puVar4,&local_28);
        }
      }
      local_2c = local_2c + 1;
      iVar11 = iVar11 + 0x1c;
      uVar13 = uVar13 << 1 | (uint)((int)uVar13 < 0);
    } while (iVar11 < 0x70);
    *(undefined1 *)((int)param_1 + 0xe0) = *(undefined1 *)((int)param_1 + 0x424);
    iVar11 = *(int *)((int)param_1 + 0x10);
    *(bool *)((int)param_1 + 0x424) = 0.0 < *(float *)(iVar11 + 0xd0);
    if (*(int *)(iVar11 + 0xbc) == *(int *)(iVar11 + 0xc0)) {
      *(undefined1 *)((int)param_1 + 0x261) = 0;
    }
    else {
      local_20[0] = (float)(*(int *)(iVar11 + 0xc0) - *(int *)(iVar11 + 0xbc) >> 4);
      local_24 = 3.50325e-44;
      pfVar5 = local_20;
      if (0x18 < (int)local_20[0]) {
        pfVar5 = &local_24;
      }
      cVar1 = *(char *)pfVar5;
      iVar11 = 0;
      *(char *)((int)param_1 + 0x261) = cVar1;
      if (cVar1 != '\0') {
        iVar9 = 0;
        puVar4 = (undefined4 *)((int)param_1 + 0x290);
        do {
          puVar12 = (undefined4 *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0xbc) + iVar9);
          uVar8 = puVar12[1];
          uVar2 = puVar12[2];
          uVar3 = puVar12[3];
          *puVar4 = *puVar12;
          puVar4[1] = uVar8;
          puVar4[2] = uVar2;
          puVar4[3] = uVar3;
          iVar11 = iVar11 + 1;
          iVar9 = iVar9 + 0x10;
          puVar4 = puVar4 + 4;
        } while (iVar11 < (int)(uint)*(byte *)((int)param_1 + 0x261));
      }
    }
    uVar13 = (uint)*(byte *)((int)param_1 + 0x261);
    if (uVar13 < 0x19) {
      puVar4 = (undefined4 *)((uVar13 + 0x29) * 0x10 + (int)param_1);
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      puVar12 = puVar4 + 4;
      for (uVar13 = (0x18 - uVar13) * 0x10 >> 2; uVar13 != 0; uVar13 = uVar13 - 1) {
        *puVar12 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar12 = puVar12 + 1;
      }
    }
    *(undefined4 *)((int)param_1 + 0x270) = *(undefined4 *)(*(int *)((int)param_1 + 0x10) + 0x124);
  }
  iVar11 = *(int *)((int)param_1 + 0x10);
  if (((iVar11 == 0) || (*(char *)((int)param_1 + 0x424) == '\0')) ||
     ((*(float *)(iVar11 + 0xdc) <= 0.0 && (*(float *)(iVar11 + 0xe0) <= 0.0)))) {
    piVar6 = *(int **)((int)param_1 + 0x24c);
    if (piVar6 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x24c) = 0;
      (**(code **)(*piVar6 + 4))();
    }
  }
  else {
    piVar6 = (int *)FUN_0067ddd0();
    piVar7 = (int *)(**(code **)(*piVar6 + 0x8c))(&DAT_016f280b,0);
    piVar6 = *(int **)((int)param_1 + 0x24c);
    if (piVar7 != piVar6) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)();
      }
      *(int **)((int)param_1 + 0x24c) = piVar7;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))();
      }
    }
    if (*(int **)((int)param_1 + 0x24c) != (int *)0x0) {
      uVar8 = (**(code **)(**(int **)((int)param_1 + 0x24c) + 0x10))();
      *(undefined4 *)((int)param_1 + 0x250) = uVar8;
    }
  }
  if (*(char *)((int)param_1 + 0x424) != '\0') {
    *(undefined1 *)((int)param_1 + 0x590) = 1;
    *(undefined4 *)((int)param_1 + 0x18) = 2;
  }
  fVar10 = (float)((*(int *)((int)param_1 + 0x598) - *(int *)((int)param_1 + 0x594) >> 2) * 0x80 +
                   -0x7f + *(int *)((int)param_1 + 0x5a8));
  uVar13 = 0;
  local_20[0] = fVar10;
  if (0 < (int)fVar10) {
    do {
      if (uVar13 < (uint)((*(int *)((int)param_1 + 0x598) - *(int *)((int)param_1 + 0x594) >> 2) *
                          0x80 + -0x7f + *(int *)((int)param_1 + 0x5a8))) {
        iVar9 = (uVar13 & 0x7f) * 0x1f0;
        iVar11 = (uVar13 >> 7) * 4;
        if (-1 < *(int *)(iVar9 + *(int *)(iVar11 + *(int *)((int)param_1 + 0x594)))) {
          SP::cGameBundle::SetContainer(param_1,*(int *)(iVar11 + *(int *)((int)param_1 + 0x594)) + 0x10 + iVar9);
          fVar10 = local_20[0];
        }
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)fVar10);
  }
  fVar10 = (float)((*(int *)((int)param_1 + 0x60c) - *(int *)((int)param_1 + 0x608) >> 2) * 0x80 +
                   -0x7f + *(int *)((int)param_1 + 0x61c));
  uVar13 = 0;
  local_20[0] = fVar10;
  if (0 < (int)fVar10) {
    do {
      if (uVar13 < (uint)((*(int *)((int)param_1 + 0x60c) - *(int *)((int)param_1 + 0x608) >> 2) *
                          0x80 + -0x7f + *(int *)((int)param_1 + 0x61c))) {
        iVar9 = (uVar13 & 0x7f) * 0x1e0;
        iVar11 = (uVar13 >> 7) * 4;
        if (-1 < *(int *)(iVar9 + *(int *)(iVar11 + *(int *)((int)param_1 + 0x608)))) {
          SP::cUFOKinestheticsTuning::GetMaxVerticalTilt(param_1,*(int **)(*(int *)(iVar11 + *(int *)((int)param_1 + 0x608)) + 0x1d0 +
                                        iVar9));
          fVar10 = local_20[0];
        }
      }
      uVar13 = uVar13 + 1;
    } while ((int)uVar13 < (int)fVar10);
  }
  if (*(char *)((int)param_1 + 0x590) != '\0') {
    piVar6 = (int *)SP::cBuildingCityHall::UpdateMoney();
    (**(code **)(*piVar6 + 0x14))(0x2495f34,0,0);
  }
  return;
}


undefined4 SP::cSPGameDataUFO::AsInterface_1(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(400,"Graphics",0);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = SP::GetMaxUFOAltitude(puVar1);
    return uVar2;
  }
  return 0;
}


int * __thiscall SP::cSPGameDataUFO::Release(void *this,uint param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x98;
  local_4 = 0;
  SP::cUFOKinestheticsTuning::ReadProps(this,param_1);
  ExceptionList = local_c;
  return this;
}


undefined4 __fastcall FUN_0070a3f0(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *pvVar6;
  
  SP::cUFOKinestheticsTuning::ReadProps(param_1);
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined1 *)(param_1 + 0x590) = 0;
  EA::COM::interface_cast_SP::cISerializableObject_SP::cPlanet((int *)(param_1 + 0x594));
  *(undefined4 *)(param_1 + 0x5ac) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x5b0) = 0x3fffffff;
  pvVar2 = *(void **)(param_1 + 0x5b8);
  pvVar3 = *(void **)(param_1 + 0x5b4);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x5b8) = *(int *)(param_1 + 0x5b8) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  *(undefined1 *)(param_1 + 0x5cc) = 0;
  *(undefined4 *)(param_1 + 0x5c8) = 0xffffffff;
  EA::COM::interface_cast_SP::cISerializableObject_SP::cPlanet((int *)(param_1 + 0x608));
  *(undefined4 *)(param_1 + 0x620) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x624) = 0x3fffffff;
  pvVar2 = *(void **)(param_1 + 0x62c);
  pvVar3 = *(void **)(param_1 + 0x628);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x62c) = *(int *)(param_1 + 0x62c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  if (*(int *)(param_1 + 0x63c) != *(int *)(param_1 + 0x640)) {
    do {
      SP::cSPGameDataUFO::UpdatePlayerDeathSequence(param_1 + 0x63c);
    } while (*(int *)(param_1 + 0x63c) != *(int *)(param_1 + 0x640));
  }
  *(undefined4 *)(param_1 + 0x654) = 0x3fffffff;
  *(undefined4 *)(param_1 + 0x658) = 0x3fffffff;
  puVar1 = (undefined4 *)(param_1 + 0x600);
  *(undefined1 *)(param_1 + 0x660) = 0;
  *(undefined4 *)(param_1 + 0x65c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5d0) = 0;
  puVar5 = (undefined4 *)*puVar1;
  while (puVar5 != puVar1) {
    puVar4 = (undefined4 *)*puVar5;
    puVar5[1] = 0;
    *puVar5 = 0;
    puVar5 = puVar4;
  }
  *(undefined4 **)(param_1 + 0x604) = puVar1;
  *puVar1 = puVar1;
  SP::EVOLVE_Activate(param_1 + 0x44c);
  pvVar2 = *(void **)(param_1 + 0x47c);
  pvVar3 = *(void **)(param_1 + 0x478);
  pvVar6 = memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x47c) = *(int *)(param_1 + 0x47c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  return CONCAT31((int3)((uint)pvVar6 >> 8),1);
}


void FUN_0070aed0(int *param_1,int *param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  float fVar4;
  short sVar5;
  float fVar6;
  char cVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  float *pfVar11;
  undefined4 **ppuVar12;
  float *pfVar13;
  undefined4 **ppuVar14;
  int *piVar15;
  int iVar16;
  undefined4 *puVar17;
  uint uVar18;
  undefined4 *unaff_ESI;
  int unaff_EDI;
  int iVar19;
  float10 fVar20;
  float fVar21;
  undefined1 *puVar22;
  undefined4 uVar23;
  undefined4 ****ppppuVar24;
  float fVar25;
  undefined4 uVar26;
  undefined4 ***pppuStack_5c4;
  int *piStack_5c0;
  undefined4 *puStack_5bc;
  int *piStack_5b8;
  undefined4 *puStack_5b4;
  float fStack_5b0;
  undefined4 **ppuStack_5ac;
  int iStack_5a8;
  undefined4 *apuStack_594 [2];
  int iStack_58c;
  undefined4 *puStack_588;
  float fStack_57c;
  float fStack_578;
  float local_574;
  float fStack_570;
  float fStack_56c;
  float fStack_568;
  float fStack_564;
  float fStack_560;
  float fStack_55c;
  float fStack_558;
  float fStack_554;
  float afStack_54c [7];
  float afStack_530 [196];
  undefined4 auStack_220 [47];
  int *local_164 [38];
  void *pvStack_cc;
  int local_bc;
  int local_a8;
  undefined4 uStack_4c;
  undefined4 uStack_44;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  local_14 = 0xffffffff;
  puStack_18 = &LAB_0120fa41;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  piVar8 = (int *)SP::cSPGameDataUFO::ToggleVisibility(local_164);
  local_14 = 0;
  iStack_5a8 = 0x70af1a;
  SP::cUFOKinestheticsTuning::ReadProps(param_2,piVar8);
  local_14 = 0xffffffff;
  if ((local_a8 != 0) && (*(int *)(local_a8 + -4) != 0)) {
    iStack_5a8 = 0x70af3c;
    SP::cMeshSimplifier::Simplify(local_a8);
  }
  if ((local_bc != 0) && (*(int *)(local_bc + -4) != 0)) {
    iStack_5a8 = 0x70af56;
    SP::cMeshSimplifier::Simplify(local_bc);
  }
  if (local_164[0] != (int *)0x0) {
    (**(code **)(*local_164[0] + 4))();
  }
  piVar8 = (int *)*param_2;
  if (param_1 != piVar8) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)();
    }
    *param_2 = (int)param_1;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))();
    }
  }
  if (param_1 != (int *)0x0) {
    iStack_5a8 = 0x100eac6;
    ppuStack_5ac = (undefined4 **)0x70afa6;
    cVar7 = (**(code **)(*param_1 + 0x24))();
    if ((cVar7 != '\0') && (*(short *)((int)puStack_588 + 0x12) == 1)) {
      puVar9 = FUN_0041e920(puStack_588);
      *(undefined1 *)(param_2 + 0x29) = *(undefined1 *)puVar9;
    }
  }
  piVar8 = &iStack_58c;
  iStack_5a8 = 0x100eab6;
  ppuStack_5ac = (undefined4 **)0x70afd5;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)apuStack_594[0] + 0x12);
    if ((sVar5 == 0x32) || (sVar5 == 0x10)) {
      if ((*(byte *)(apuStack_594[0] + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar5 != 0) & (uint)apuStack_594[0]);
      }
      else {
        piVar10 = (int *)*apuStack_594[0];
      }
    }
    else {
      ppuStack_5ac = (undefined4 **)0x70aff6;
      piVar10 = (int *)SP::cCivilization::AddCity();
    }
    param_2[0x26] = *piVar10;
    param_2[0x27] = piVar10[1];
    param_2[0x28] = piVar10[2];
    ppuStack_5ac = apuStack_594;
    fStack_5b0 = 2.3678287e-38;
    puStack_5b4 = (undefined4 *)0x70b038;
    cVar7 = (**(code **)(*param_1 + 0x24))();
    if (cVar7 != '\0') {
      sVar5 = *(short *)((int)apuStack_594[0] + 0x12);
      if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
        if ((*(byte *)(apuStack_594[0] + 4) & 0x30) == 0) {
          pfVar11 = (float *)(-(uint)(sVar5 != 0) & (uint)apuStack_594[0]);
        }
        else {
          pfVar11 = (float *)*apuStack_594[0];
        }
      }
      else {
        pfVar11 = (float *)&DAT_015d1168;
      }
      fVar25 = *pfVar11;
      param_2[0x26] = (int)((float)param_2[0x26] * fVar25);
      param_2[0x27] = (int)((float)param_2[0x27] * fVar25);
      param_2[0x28] = (int)((float)param_2[0x28] * fVar25);
    }
    param_2[1] = param_2[1] | 0x10;
  }
  ppuStack_5ac = apuStack_594;
  fStack_5b0 = 2.3678331e-38;
  puStack_5b4 = (undefined4 *)0x70b0c1;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if (cVar7 != '\0') {
    param_2[1] = param_2[1] | 0x20;
    sVar5 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar5 == 0x31) || (sVar5 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        piVar10 = (int *)(-(uint)(sVar5 != 0) & (uint)unaff_ESI);
      }
      else {
        piVar10 = (int *)*unaff_ESI;
      }
    }
    else {
      puStack_5b4 = (undefined4 *)0x70b0e2;
      piVar10 = (int *)SP::cCivilization::AddCity();
    }
    param_2[0x23] = *piVar10;
    param_2[0x24] = piVar10[1];
    param_2[0x25] = piVar10[2];
  }
  puStack_5b4 = (undefined4 *)&stack0xfffffa64;
  piStack_5b8 = (int *)0x100eac8;
  puStack_5bc = (undefined4 *)0x70b124;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)piVar8 + 0x12);
    if ((sVar5 == 0x31) || (sVar5 == 0x10)) {
      if ((*(byte *)(piVar8 + 4) & 0x30) == 0) {
        piVar8 = (int *)(-(uint)(sVar5 != 0) & (uint)piVar8);
      }
      else {
        piVar8 = (int *)*piVar8;
      }
    }
    else {
      puStack_5bc = (undefined4 *)0x70b141;
      piVar8 = (int *)SP::cCivilization::AddCity();
    }
    iVar19 = piVar8[1];
    iVar16 = piVar8[2];
    param_2[0x1e] = *piVar8;
    param_2[0x1f] = iVar19;
    param_2[0x20] = iVar16;
  }
  puStack_5bc = (undefined4 *)&stack0xfffffa5c;
  piStack_5c0 = (int *)0x100eac9;
  pppuStack_5c4 = (undefined4 ***)0x70b189;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)ppuStack_5ac + 0x12);
    if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
      if (((uint)ppuStack_5ac[4] & 0x30) == 0) {
        piVar8 = (int *)(-(uint)(sVar5 != 0) & (uint)ppuStack_5ac);
      }
      else {
        piVar8 = *ppuStack_5ac;
      }
    }
    else {
      piVar8 = &DAT_015d1168;
    }
    param_2[0x21] = *piVar8;
  }
  pppuStack_5c4 = &ppuStack_5ac;
  uVar26 = 0x100eaca;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)puStack_5b4 + 0x12);
    if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
      if ((*(byte *)(puStack_5b4 + 4) & 0x30) == 0) {
        piVar8 = (int *)(-(uint)(sVar5 != 0) & (uint)puStack_5b4);
      }
      else {
        piVar8 = (int *)*puStack_5b4;
      }
    }
    else {
      piVar8 = &DAT_015d1168;
    }
    param_2[0x22] = *piVar8;
  }
  uVar18 = 0;
  iVar19 = 0x100eab9;
  piVar8 = param_2 + 2;
  do {
    cVar7 = (**(code **)(*param_1 + 0x24))();
    if (cVar7 != '\0') {
      if (uVar18 < 7) {
        param_2[1] = param_2[1] | 1 << ((byte)uVar18 & 0x1f);
      }
      sVar5 = *(short *)((int)puStack_5bc + 0x12);
      if ((sVar5 == 0x31) || (sVar5 == 0x10)) {
        if ((*(byte *)(puStack_5bc + 4) & 0x30) == 0) {
          pfVar11 = (float *)(-(uint)(sVar5 != 0) & (uint)puStack_5bc);
        }
        else {
          pfVar11 = (float *)*puStack_5bc;
        }
      }
      else {
        pfVar11 = (float *)SP::cCivilization::AddCity();
      }
      fVar25 = *pfVar11;
      piStack_5b8 = (int *)(fVar25 * fVar25 + pfVar11[1] * pfVar11[1] + pfVar11[2] * pfVar11[2] +
                           1e-08);
      piStack_5c0 = (int *)SQRT((float)piStack_5b8);
      fVar21 = 1.0 / (float)piStack_5c0;
      puStack_5b4 = (undefined4 *)(fVar25 * fVar21);
      fStack_5b0 = fVar21 * pfVar11[1];
      ppuStack_5ac = (undefined4 **)(fVar21 * pfVar11[2]);
      piVar8[4] = (int)puStack_5b4;
      piVar8[5] = (int)fStack_5b0;
      piVar8[6] = (int)ppuStack_5ac;
    }
    cVar7 = (**(code **)(*param_1 + 0x24))();
    if (cVar7 != '\0') {
      sVar5 = *(short *)((int)pppuStack_5c4 + 0x12);
      if ((sVar5 == 0x32) || (sVar5 == 0x10)) {
        if (((uint)pppuStack_5c4[4] & 0x30) == 0) {
          ppuVar12 = (undefined4 **)(-(uint)(sVar5 != 0) & (uint)pppuStack_5c4);
        }
        else {
          ppuVar12 = *pppuStack_5c4;
        }
      }
      else {
        ppuVar12 = (undefined4 **)SP::cCivilization::AddCity();
      }
      *piVar8 = (int)*ppuVar12;
      piVar8[1] = (int)ppuVar12[1];
      piVar8[2] = (int)ppuVar12[2];
    }
    cVar7 = (**(code **)(*param_1 + 0x24))();
    if (cVar7 != '\0') {
      sVar5 = *(short *)((int)puStack_5b4 + 0x12);
      if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
        if ((*(byte *)(puStack_5b4 + 4) & 0x30) == 0) {
          piVar10 = (int *)(-(uint)(sVar5 != 0) & (uint)puStack_5b4);
        }
        else {
          piVar10 = (int *)*puStack_5b4;
        }
      }
      else {
        piVar10 = &DAT_015d1168;
      }
      piVar8[3] = *piVar10;
    }
    iVar19 = iVar19 + 3;
    uVar18 = uVar18 + 1;
    piVar8 = piVar8 + 7;
  } while (iVar19 < 0x100eac5);
  uVar26 = SP::cCity::RunCitizenSimulation(param_1,(int *)0x100eac5,(int)&stack0xfffffa60,&iStack_58c,uVar26);
  if ((char)uVar26 != '\0') {
    memset(afStack_530 + 6,0,0x310);
    piVar8 = unaff_ESI + 5;
    if (unaff_EDI <= (int)unaff_ESI[5]) {
      piVar8 = (int *)&stack0xfffffa60;
    }
    iVar19 = *piVar8;
    if (0 < iVar19) {
      pfVar13 = (float *)(iStack_58c + 8);
      pfVar11 = afStack_530 + 6;
      do {
        pfVar1 = pfVar13 + -2;
        fVar21 = pfVar13[-1];
        fVar25 = *pfVar13;
        pfVar13 = pfVar13 + 3;
        iVar19 = iVar19 + -1;
        *pfVar11 = *pfVar1;
        pfVar11[1] = fVar21;
        pfVar11[2] = fVar25;
        pfVar11[3] = 1.0;
        pfVar11 = pfVar11 + 4;
      } while (iVar19 != 0);
    }
    SP::cTribe::RemoveTool(unaff_ESI[4],afStack_530 + 6);
    SP::cSPGameDataUFO::_cSPGameDataUFO((int)param_2,(int)(afStack_530 + 6),unaff_ESI[4],param_1,0x56784b9);
  }
  ppuVar12 = &puStack_5b4;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)puStack_5bc + 0x12);
    if ((sVar5 == 0x20) || (sVar5 == 0x10)) {
      if ((*(byte *)(puStack_5bc + 4) & 0x30) == 0) {
        puVar9 = (undefined4 *)(-(uint)(sVar5 != 0) & (uint)puStack_5bc);
      }
      else {
        puVar9 = (undefined4 *)*puStack_5bc;
      }
    }
    else {
      puVar9 = (undefined4 *)SP::cCivilization::AddCity();
    }
    puStack_5b4 = (undefined4 *)*puVar9;
    ppuStack_5ac = (undefined4 **)puVar9[2];
    fStack_5b0 = 1.3408425e-36;
    piStack_5b8 = (int *)0x0;
    uStack_44 = 1;
    piVar10 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar8 = piStack_5b8;
    if (piStack_5b8 != (int *)0x0) {
      piStack_5b8 = (int *)0x0;
      (**(code **)(*piVar8 + 4))();
    }
    cVar7 = (**(code **)(*piVar10 + 0xc))();
    if (cVar7 == '\0') {
      piVar10 = (int *)SP::cBuildingCityHall::UpdateMoney();
      piVar8 = piStack_5b8;
      if (piStack_5b8 != (int *)0x0) {
        piStack_5b8 = (int *)0x0;
        (**(code **)(*piVar8 + 4))();
      }
      cVar7 = (**(code **)(*piVar10 + 0xc))();
      if (cVar7 != '\0') goto LAB_0070b583;
    }
    else {
LAB_0070b583:
      eastl::vector_eastl::pair_unsigned_int_SP::cFishingHotSpot_eastl::fixed_vector_allocator_88_10_8_0_1_::erase((int)piStack_5b8,unaff_ESI[5],afStack_530 + 4);
      SP::cSPGameDataUFO::_cSPGameDataUFO((int)param_2,(int)(afStack_530 + 4),unaff_ESI[4],param_1,0x56784c9);
    }
    uStack_44 = 0xffffffff;
    if (piStack_5b8 != (int *)0x0) {
      (**(code **)(*piStack_5b8 + 4))();
    }
  }
  piVar8 = (int *)0x477d61d;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if (cVar7 == '\0') goto LAB_0070b74b;
  sVar5 = *(short *)((int)pppuStack_5c4 + 0x12);
  if ((sVar5 == 0x20) || (sVar5 == 0x10)) {
    if (((uint)pppuStack_5c4[4] & 0x30) == 0) {
      ppuVar14 = (undefined4 **)(-(uint)(sVar5 != 0) & (uint)pppuStack_5c4);
    }
    else {
      ppuVar14 = *pppuStack_5c4;
    }
  }
  else {
    ppuVar14 = (undefined4 **)SP::cCivilization::AddCity();
  }
  piStack_5c0 = (int *)0x0;
  puStack_5bc = *ppuVar14;
  puStack_5b4 = ppuVar14[2];
  uStack_4c = 2;
  piStack_5b8 = (int *)0x3e421ef;
  piVar15 = (int *)SP::cBuildingCityHall::UpdateMoney();
  piVar10 = piStack_5c0;
  if (piStack_5c0 != (int *)0x0) {
    piStack_5c0 = (int *)0x0;
    (**(code **)(*piVar10 + 4))();
  }
  cVar7 = (**(code **)(*piVar15 + 0xc))();
  if (cVar7 == '\0') {
    piVar15 = (int *)SP::cBuildingCityHall::UpdateMoney();
    piVar10 = piStack_5c0;
    if (piStack_5c0 != (int *)0x0) {
      piStack_5c0 = (int *)0x0;
      (**(code **)(*piVar10 + 4))();
    }
    cVar7 = (**(code **)(*piVar15 + 0xc))();
    if (cVar7 != '\0') goto LAB_0070b6ca;
  }
  else {
LAB_0070b6ca:
    FUN_00795ec0((int)piStack_5c0,unaff_ESI[4],afStack_530 + 2);
    iVar19 = unaff_ESI[5];
    if (0 < iVar19) {
      pfVar11 = afStack_530 + 2;
      do {
        *pfVar11 = *pfVar11 * 256.0;
        pfVar11[1] = pfVar11[1] * 256.0;
        pfVar11[2] = pfVar11[2] * 256.0;
        pfVar11[3] = pfVar11[3] * 256.0;
        pfVar11 = pfVar11 + 4;
        iVar19 = iVar19 + -1;
      } while (iVar19 != 0);
    }
    SP::cSPGameDataUFO::_cSPGameDataUFO((int)param_2,(int)(afStack_530 + 2),unaff_ESI[4],param_1,0x56784d9);
  }
  uStack_4c = 0xffffffff;
  if (piStack_5c0 != (int *)0x0) {
    (**(code **)(*piStack_5c0 + 4))();
  }
LAB_0070b74b:
  ppppuVar24 = &pppuStack_5c4;
  puVar9 = (undefined4 *)0x100eacd;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if (((cVar7 != '\0') && (*(short *)((int)ppuVar12 + 0x12) == 0x33)) &&
     (((uint)ppuVar12[4] & 0x10) != 0)) {
    if (((uint)ppuVar12[4] & 0x30) == 0) {
      puVar17 = (undefined4 *)(uint)(*(short *)((int)ppuVar12 + 0x12) != 0);
      pfVar11 = (float *)(-(uint)(*(short *)((int)ppuVar12 + 0x12) != 0) & (uint)ppuVar12);
    }
    else {
      puVar17 = ppuVar12[2];
      pfVar11 = (float *)*ppuVar12;
    }
    FUN_00796420((int)puVar17,pfVar11,unaff_ESI[4],auStack_220);
    pppuStack_5c4 = (undefined4 ***)0x3f13cd3a;
    piStack_5c0 = (int *)0x3f13cd3a;
    puStack_5bc = (undefined4 *)0x3f13cd3a;
    thunk_SP::cTribe::cTribe((float *)&pppuStack_5c4,unaff_ESI[4],auStack_220,afStack_530);
    SP::cSPGameDataUFO::_cSPGameDataUFO((int)param_2,(int)afStack_530,unaff_ESI[4],param_1,0x56784e9);
  }
  uVar26 = SP::cCity::RunCitizenSimulation(param_1,(int *)0x566caea,(int)&piStack_5b8,&ppuStack_5ac,puVar9);
  if (((char)uVar26 != '\0') && (0 < (int)piStack_5b8)) {
    SP::cTribe::CanPlaceToolAt((undefined4 *)&stack0xfffffa60);
    memset(afStack_530,0,0x310);
    iVar19 = unaff_ESI[4];
    iVar16 = 0;
    if (0 < iVar19) {
      do {
        fVar25 = *(float *)(&stack0xfffffa60 + iVar16 * 4);
        puVar17 = ppuStack_5ac[1];
        puVar3 = ppuStack_5ac[2];
        iVar2 = iVar16 + 1;
        iVar16 = iVar2 * iVar16;
        fVar21 = afStack_530[iVar16 * 4 + 1];
        fVar4 = afStack_530[iVar16 * 4 + 2];
        afStack_530[iVar16 * 4] = afStack_530[iVar16 * 4] + fVar25 * (float)*ppuStack_5ac;
        afStack_530[iVar16 * 4 + 1] = (float)puVar17 * fVar25 + fVar21;
        afStack_530[iVar16 * 4 + 2] = (float)puVar3 * fVar25 + fVar4;
        iVar16 = iVar2;
      } while (iVar2 < iVar19);
    }
    uVar18 = 0;
    if (0 < iVar19) {
      do {
        if ((uVar18 & 1) != 0) {
          *(uint *)(&stack0xfffffa60 + uVar18 * 4) =
               *(uint *)(&stack0xfffffa60 + uVar18 * 4) ^ 0x80000000;
        }
        uVar18 = uVar18 + 1;
      } while ((int)uVar18 < iVar19);
    }
    iVar16 = 0;
    if (piStack_5b8 == (int *)&DAT_00000001) {
      if (0 < iVar19) {
        do {
          fVar25 = *(float *)(&stack0xfffffa60 + iVar16 * 4);
          iVar2 = iVar16 + 1;
          iVar16 = iVar2 * iVar16;
          fVar21 = afStack_530[iVar16 * 4 + 1];
          fVar4 = afStack_530[iVar16 * 4 + 2];
          afStack_530[iVar16 * 4] = afStack_530[iVar16 * 4] + fVar25;
          afStack_530[iVar16 * 4 + 1] = fVar25 + fVar21;
          afStack_530[iVar16 * 4 + 2] = fVar25 + fVar4;
          iVar16 = iVar2;
        } while (iVar2 < iVar19);
      }
    }
    else if (0 < iVar19) {
      do {
        fVar25 = *(float *)(&stack0xfffffa60 + iVar16 * 4);
        puVar17 = ppuStack_5ac[4];
        puVar3 = ppuStack_5ac[5];
        iVar2 = iVar16 + 1;
        iVar16 = iVar2 * iVar16;
        afStack_530[iVar16 * 4] = fVar25 * (float)ppuStack_5ac[3] + afStack_530[iVar16 * 4];
        afStack_530[iVar16 * 4 + 1] = afStack_530[iVar16 * 4 + 1] + (float)puVar17 * fVar25;
        afStack_530[iVar16 * 4 + 2] = afStack_530[iVar16 * 4 + 2] + (float)puVar3 * fVar25;
        iVar16 = iVar2;
      } while (iVar2 < iVar19);
    }
    SP::cSPGameDataUFO::_cSPGameDataUFO((int)param_2,(int)afStack_530,iVar19,param_1,0x56784f9);
  }
  uVar26 = SP::cCity::RunCitizenSimulation(param_1,(int *)0x566cae9,(int)&piStack_5b8,&iStack_5a8,puVar9);
  if ((char)uVar26 != '\0') {
    piVar10 = (int *)((uint)piStack_5b8 & 0xfffffffe);
    piStack_5b8 = piVar10;
    memset(afStack_530,0,0x310);
    puVar17 = puStack_5b4;
    iVar19 = 0;
    if (0 < (int)piVar10) {
      iVar16 = 0;
      apuStack_594[0] = (undefined4 *)0x0;
      do {
        fStack_568 = *(float *)(iVar16 + 8 + iStack_5a8);
        fStack_56c = *(float *)(iVar16 + 4 + iStack_5a8);
        fStack_570 = *(float *)(iVar16 + iStack_5a8);
        pppuStack_5c4 = *(undefined4 ****)(iVar16 + 0x10 + iStack_5a8);
        piStack_5c0 = *(int **)(iVar16 + 0x14 + iStack_5a8);
        puStack_5bc = *(undefined4 **)(iVar16 + 0x18 + iStack_5a8);
        fVar25 = *(float *)(iVar16 + 0xc + iStack_5a8);
        fStack_564 = 0.0;
        fStack_560 = fStack_570;
        fStack_55c = fStack_56c;
        fStack_558 = fStack_568;
        fStack_554 = 0.0;
        SP::cTribe::CanPlaceToolAt(*(float *)(iVar16 + 0x1c + iStack_5a8),afStack_54c);
        fStack_560 = fVar25 * fStack_560;
        fStack_55c = fVar25 * fStack_55c;
        fStack_558 = fVar25 * fStack_558;
        fStack_554 = fVar25 * fStack_554;
        FUN_00794e80((float *)&pppuStack_5c4,puVar17[4],&fStack_560,afStack_54c,afStack_530);
        iVar19 = iVar19 + 2;
        iVar16 = iVar16 + 0x20;
      } while (iVar19 < (int)piStack_5b8);
    }
    SP::cSPGameDataUFO::_cSPGameDataUFO((int)param_2,(int)afStack_530,puStack_5b4[4],param_1,0x5678419);
    unaff_ESI = puStack_5b4;
  }
  if ((param_2[0x2f] != param_2[0x30]) &&
     (uVar18 = SP::cCity::GetBuildingsOfType(param_1,0x100eace,&fStack_57c,puVar9,ppppuVar24), (char)uVar18 != '\0'))
  {
    pppuStack_5c4 = DAT_01629884;
    piStack_5c0 = DAT_01629888;
    puStack_5bc = DAT_0162988c;
    SP::cCity::GetBuildingsOfType(param_1,0x100eacf,&pppuStack_5c4,puVar9,ppppuVar24);
    fStack_570 = fStack_57c;
    fStack_56c = fStack_578;
    fStack_568 = local_574;
    fStack_564 = 1.0;
    apuStack_594[0] = (undefined4 *)0x3f800000;
    SP::cTribe::cTribe(unaff_ESI[4],(float *)param_2[0x2f],&fStack_570,(float *)&stack0xfffffa60);
  }
  if ((float *)param_2[0x2f] != (float *)param_2[0x30]) {
    SP::cTribe::CanPlaceToolAt(unaff_ESI[4],(float *)param_2[0x2f]);
  }
  piVar10 = (int *)0x2478ed7;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)piVar8 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar8 + 4) & 0x30) != 0) {
      piVar8 = (int *)*piVar8;
    }
    param_2[0x34] = *piVar8;
  }
  piVar8 = (int *)0x64dab03;
  puStack_5bc = (undefined4 *)0x3f800000;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)puVar9 + 0x12) == 0xd)) {
    if ((*(byte *)(puVar9 + 4) & 0x30) != 0) {
      puVar9 = (undefined4 *)*puVar9;
    }
    pppuStack_5c4 = (undefined4 ***)*puVar9;
  }
  piVar15 = (int *)0x696cb45;
  fVar20 = (float10)fcos((float10)(float)pppuStack_5c4 * (float10)0.017453292);
  param_2[0x35] = (int)(float)fVar20;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)piVar10 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar10 = (int *)*piVar10;
    }
    param_2[0x36] = *piVar10;
  }
  piVar10 = (int *)0x2478eda;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)piVar8 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar8 + 4) & 0x30) != 0) {
      piVar8 = (int *)*piVar8;
    }
    param_2[0x37] = *piVar8;
  }
  puVar22 = &stack0xfffffa10;
  pfVar11 = (float *)0x2478edb;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)piVar15 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar15 + 4) & 0x30) != 0) {
      piVar15 = (int *)*piVar15;
    }
    param_2[0x38] = *piVar15;
  }
  uVar23 = 0x2478edc;
  piVar15 = param_1;
  SP::cCity::GetBuildingsOfType(param_1,0x2478edc,param_2 + 0x39,pfVar11,puVar22);
  uVar26 = 0x2478edd;
  piVar8 = param_1;
  SP::cCity::GetBuildingsOfType(param_1,0x2478edd,param_2 + 0x3d,piVar15,uVar23);
  SP::cCity::GetBuildingsOfType(param_1,0x2478ede,param_2 + 0x41,piVar8,uVar26);
  piVar8 = (int *)0x2478edf;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)piVar10 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar10 = (int *)*piVar10;
    }
    param_2[0x45] = *piVar10;
  }
  pfVar13 = (float *)0x2478ee0;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)pfVar11 + 0x12) == 0xd)) {
    if (((uint)pfVar11[4] & 0x30) != 0) {
      pfVar11 = (float *)*pfVar11;
    }
    param_2[0x46] = (int)(1.0 / (*pfVar11 + 1e-06));
  }
  puVar9 = (undefined4 *)0x2478ee1;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)piVar8 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar8 + 4) & 0x30) != 0) {
      piVar8 = (int *)*piVar8;
    }
    param_2[0x47] = *piVar8;
  }
  puVar22 = &stack0xfffff9f0;
  piVar8 = (int *)0x2478ee2;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)pfVar13 + 0x12) == 0xd)) {
    pfVar11 = pfVar13;
    if (((uint)pfVar13[4] & 0x30) != 0) {
      pfVar11 = (float *)*pfVar13;
    }
    param_2[0x48] = (int)(1.0 / (*pfVar11 + 1e-06));
  }
  uVar26 = 0x49b94d5;
  piVar10 = param_1;
  FUN_006a10c0(param_1,0x49b94d5,param_2 + 0x49,piVar8,puVar22);
  FUN_006a10c0(param_1,0x49b94d6,param_2 + 0x4b,piVar10,uVar26);
  piVar10 = (int *)0x4adacd8;
  cVar7 = (**(code **)(*param_1 + 0x24))();
  if ((cVar7 != '\0') && (*(short *)((int)puVar9 + 0x12) == 1)) {
    if ((*(byte *)(puVar9 + 4) & 0x30) != 0) {
      puVar9 = (undefined4 *)*puVar9;
    }
    *(undefined1 *)(param_2 + 0x4d) = *(undefined1 *)puVar9;
  }
  cVar7 = (**(code **)(*param_1 + 0x24))(0x4adacd9);
  if ((cVar7 != '\0') && (*(short *)((int)piVar8 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar8 + 4) & 0x30) != 0) {
      piVar8 = (int *)*piVar8;
    }
    param_2[0x4e] = *piVar8;
  }
  puVar9 = (undefined4 *)&stack0xfffff9d8;
  cVar7 = (**(code **)(*param_1 + 0x24))(0x4adacda);
  if ((cVar7 != '\0') && (*(short *)((int)piVar10 + 0x12) == 0xd)) {
    if ((*(byte *)(piVar10 + 4) & 0x30) != 0) {
      piVar10 = (int *)*piVar10;
    }
    param_2[0x4f] = *piVar10;
  }
  cVar7 = (**(code **)(*param_1 + 0x24))(0x4adacdb,&stack0xfffff9f0);
  if ((cVar7 != '\0') && (*(short *)((int)pfVar13 + 0x12) == 0xd)) {
    if (((uint)pfVar13[4] & 0x30) != 0) {
      pfVar13 = (float *)*pfVar13;
    }
    param_2[0x50] = (int)*pfVar13;
  }
  cVar7 = (**(code **)(*param_1 + 0x24))(0x100eac4,&stack0xfffff9cc);
  if (cVar7 != '\0') {
    sVar5 = *(short *)((int)puVar9 + 0x12);
    if ((sVar5 == 0xd) || (sVar5 == 0x10)) {
      if ((*(byte *)(puVar9 + 4) & 0x30) == 0) {
        pfVar11 = (float *)(-(uint)(sVar5 != 0) & (uint)puVar9);
      }
      else {
        pfVar11 = (float *)*puVar9;
      }
    }
    else {
      pfVar11 = (float *)&DAT_015d1168;
    }
    fVar25 = *pfVar11;
    iVar19 = param_2[0x30] - param_2[0x2f] >> 4;
    if (0 < iVar19) {
      iVar16 = 0;
      do {
        pfVar11 = (float *)(param_2[0x2f] + iVar16);
        fVar21 = pfVar11[1];
        fVar4 = pfVar11[2];
        fVar6 = pfVar11[3];
        pfVar13 = (float *)(param_2[0x2f] + iVar16);
        iVar16 = iVar16 + 0x10;
        iVar19 = iVar19 + -1;
        *pfVar13 = fVar25 * *pfVar11;
        pfVar13[1] = fVar25 * fVar21;
        pfVar13[2] = fVar25 * fVar4;
        pfVar13[3] = fVar25 * fVar6;
      } while (iVar19 != 0);
    }
  }
  ExceptionList = pvStack_cc;
  return;
}


int * __thiscall FUN_0070c3a0(void *this,undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x98;
  local_4 = 0;
  SP::cSPGameDataUFO::TestFlag(this,(undefined4 *)*param_1,(undefined4 *)param_1[1]);
  ExceptionList = local_c;
  return this;
}


