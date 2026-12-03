undefined4 * __cdecl FUN_00672910(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != param_1) {
      if ((undefined2 *)*param_3 != (undefined2 *)param_3[1]) {
        *(undefined2 *)*param_3 = 0;
        param_3[1] = *param_3;
      }
      nSPBehaviorTree::ComputeDecision(param_3,(int *)*param_1,(int *)param_1[1]);
    }
    param_1 = param_1 + 0x15;
    param_3 = param_3 + 0x15;
  } while (param_1 != param_2);
  return param_3;
}


void __thiscall FUN_006731e0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
  puVar1 = *(undefined4 **)this;
  uVar3 = ((int)param_2 - (int)param_1) / 0x54;
  if ((uint)((*(int *)((int)this + 8) - (int)puVar1) / 0x54) < uVar3) {
    iVar5 = nSPBehaviorTree::ChildrenDecide(uVar3,param_1,param_2);
    nSPBehaviorTree::ChildrenDecide(*(int **)this,*(int **)((int)this + 4));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    iVar2 = uVar3 * 0x54 + iVar5;
    *(int *)this = iVar5;
    *(int *)((int)this + 4) = iVar2;
    *(int *)((int)this + 8) = iVar2;
    return;
  }
  uVar4 = (*(int *)((int)this + 4) - (int)puVar1) / 0x54;
  if (uVar3 <= uVar4) {
    piVar6 = FUN_00672910(param_1,param_2,puVar1);
    nSPBehaviorTree::ChildrenDecide(piVar6,*(int **)((int)this + 4));
    *(int **)((int)this + 4) = piVar6;
    return;
  }
  FUN_00672910(param_1,param_1 + uVar4 * 0x15,puVar1);
  nSPBehaviorTree::ChildrenDecide((int *)&param_2,param_1 + uVar4 * 0x15,param_2,*(int *)((int)this + 4));
  *(undefined4 **)((int)this + 4) = param_2;
  return;
}


void __fastcall FUN_006732e0(int param_1)

{
  undefined2 *puVar1;
  int iVar2;
  
  puVar1 = (undefined2 *)(param_1 + 0x18);
  *(undefined2 **)(param_1 + 0x14) = puVar1;
  *(undefined2 **)(param_1 + 8) = puVar1;
  *(undefined2 **)(param_1 + 4) = puVar1;
  *(int *)(param_1 + 0xc) = param_1 + 0x58;
  *puVar1 = 0;
  puVar1 = (undefined2 *)(param_1 + 0x6c);
  *(undefined2 **)(param_1 + 0x68) = puVar1;
  *(undefined2 **)(param_1 + 0x5c) = puVar1;
  *(undefined2 **)(param_1 + 0x58) = puVar1;
  *(int *)(param_1 + 0x60) = param_1 + 0xac;
  *puVar1 = 0;
  iVar2 = param_1 + 0xc4;
  *(int *)(param_1 + 0xbc) = iVar2;
  *(int *)(param_1 + 0xb0) = iVar2;
  *(int *)(param_1 + 0xac) = iVar2;
  *(int *)(param_1 + 0xb4) = param_1 + 900;
  iVar2 = param_1 + 0x39c;
  *(int *)(param_1 + 0x394) = iVar2;
  *(int *)(param_1 + 0x388) = iVar2;
  *(int *)(param_1 + 900) = iVar2;
  *(int *)(param_1 + 0x38c) = param_1 + 0x63c;
  return;
}


void __fastcall FUN_00673360(int param_1)

{
  int iVar1;
  
  nSPBehaviorTree::ChildrenDecide(*(int **)(param_1 + 900),*(int **)(param_1 + 0x388));
  iVar1 = *(int *)(param_1 + 900);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x394))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  nSPBehaviorTree::ChildrenDecide(*(int **)(param_1 + 0xac),*(int **)(param_1 + 0xb0));
  iVar1 = *(int *)(param_1 + 0xac);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0xbc))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x58);
  if (((2 < (int)(*(int *)(param_1 + 0x60) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x68))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 4);
  if (((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) &&
     (iVar1 != *(int *)(param_1 + 0x14))) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


void __thiscall FUN_00674d30(void *this,short *param_1,undefined4 param_2)

{
  short sVar1;
  short *psVar2;
  
  *(undefined4 *)((int)this + 0x94) = 0;
  FUN_00429520((void *)((int)this + 0x84),0);
  FUN_00429520((void *)((int)this + 0x74),0);
  nSPBehaviorTree::TickBehaviorTree((void *)((int)this + 0xa0),*(void **)((int)this + 0xa0),
               *(undefined4 **)((int)this + 0xa4));
  *(undefined4 *)((int)this + 0x60) = 0;
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x84),param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  *(undefined4 *)((int)this + 0x94) = param_2;
  nSPBehaviorTree::ChildrenDecide(this);
  return;
}


uint __cdecl FUN_00674dc0(undefined4 param_1,void *param_2)

{
  short sVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  short *psVar5;
  undefined4 uVar6;
  undefined4 unaff_EBX;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  short *psStack_c8cc;
  int *piStack_c8c8;
  int *piStack_c8c4;
  undefined4 uStack_c8c0;
  int iStack_c8bc;
  undefined4 uStack_c8b8;
  int **ppiVar10;
  int *local_c8a4;
  undefined *puStack_c8a0;
  int *piStack_c89c;
  undefined2 *puStack_c898;
  undefined2 *puStack_c894;
  undefined4 auStack_c880 [3];
  undefined1 auStack_c874 [12];
  int iStack_c868;
  undefined4 uStack_c864;
  undefined4 uStack_c860;
  int iStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0x674dca;
  uStack_c8b8 = 0x674dde;
  nSPBehaviorTree::ComputeDecision(param_2,0);
  local_c8a4 = (int *)0x0;
  piVar3 = (int *)SP::cBuildingCityHall::Read();
  piVar9 = local_c8a4;
  if (local_c8a4 != (int *)0x0) {
    local_c8a4 = (int *)0x0;
    (**(code **)(*piVar9 + 4))();
  }
  ppiVar10 = &local_c8a4;
  uStack_c8b8 = 0x41bbeb9;
  iStack_c8bc = 0x3bc56e83;
  uStack_c8c0 = 0x674e14;
  (**(code **)(*piVar3 + 0x2c))();
  iStack_c868 = iStack_8;
  uStack_c864 = 0x2fac0b6;
  uStack_c860 = 0x2fabf01;
  uStack_c8c0 = 0x674e38;
  piVar3 = (int *)FUN_008de1a0();
  uStack_c8c0 = 0;
  piStack_c8c4 = (int *)0x0;
  piStack_c8c8 = (int *)0x0;
  psStack_c8cc = (short *)0x0;
  piVar9 = &iStack_c868;
  uVar4 = (**(code **)(*piVar3 + 0xc))();
  if (piStack_c8c4 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piStack_c8c4 + 0xc))(0x30410fc);
    if (piVar3 != (int *)0x0) {
      nSPBehaviorTree::TickBehaviorTree(auStack_c874,piStack_c8c8);
      puStack_c8a0 = &_Src_01667bac;
      piStack_c89c = (int *)&_Src_01667bac;
      puStack_c898 = &DAT_01667bae;
      SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator(piStack_c8c8,0x14d9cf40,&stack0xffff3750,unaff_EBX,piVar9);
      psVar5 = (short *)&_Src_01667bac;
      sVar1 = __Src_01667bac;
      while (sVar1 != 0) {
        psVar5 = psVar5 + 1;
        sVar1 = *psVar5;
      }
      nSPBehaviorTree::ComputeDecision(param_2,(int *)&_Src_01667bac,
                   (int *)(&_Src_01667bac + ((int)(psVar5 + -0xb33dd6) >> 1) * 2));
      FUN_00b90720((undefined1 *)&uStack_c8b8);
      puVar8 = &uStack_c8c0;
      uStack_c8c0 = 0;
      iStack_c8bc = 0;
      puVar7 = &uStack_c8b8;
      cVar2 = (**(code **)(*piVar3 + 0x1c))(puVar7,puVar8,&iStack_c8bc);
      while (cVar2 != '\0') {
        FUN_00674d30(auStack_c880,psStack_c8cc,&stack0xffff3754);
        psVar5 = (short *)&_Src_01667bac;
        sVar1 = __Src_01667bac;
        while (sVar1 != 0) {
          psVar5 = psVar5 + 1;
          sVar1 = *psVar5;
        }
        nSPBehaviorTree::ComputeDecision(param_2,(int *)&_Src_01667bac,
                     (int *)(&_Src_01667bac + ((int)(psVar5 + -0xb33dd6) >> 1) * 2));
        cVar2 = (**(code **)(*piVar3 + 0x1c))(&piStack_c8c4,&psStack_c8cc,&piStack_c8c8);
      }
      piStack_c89c = (int *)&_Src_01667bac;
      puStack_c898 = (undefined2 *)&_Src_01667bac;
      puStack_c894 = &DAT_01667bae;
      SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cOrnament_eastl::sp_vector_allocator(piVar9,0x1f92fc44,&piStack_c89c,puVar7,puVar8);
      sVar1 = (short)*piStack_c89c;
      piVar3 = piStack_c89c;
      while (sVar1 != 0) {
        piVar3 = (int *)((int)piVar3 + 2);
        sVar1 = *(short *)piVar3;
      }
      nSPBehaviorTree::ComputeDecision(param_2,piStack_c89c,
                   (int *)((int)piStack_c89c + ((int)piVar3 - (int)piStack_c89c >> 1) * 2));
      if ((2 < (int)((int)puStack_c894 - (int)piStack_c89c & 0xfffffffeU)) &&
         (piStack_c89c != (int *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)piStack_c89c);
      }
      if ((2 < (int)((int)ppiVar10 - iStack_c8bc & 0xfffffffeU)) && (iStack_c8bc != 0)) {
        SP::cMeshSimplifier::Simplify(iStack_c8bc);
      }
      if (2 < (int)((uint)(local_c8a4 + -0x599eeb) & 0xfffffffe)) {
        SP::cMeshSimplifier::Simplify(0x1667bac);
      }
      uVar6 = nSPBehaviorTree::TickBehaviorTree(auStack_c880);
      if (&stack0x00000000 != (undefined1 *)0xc8ac) {
        uVar6 = (*_DAT_01667bb0)();
      }
      if (piVar9 != (int *)0x0) {
        uVar6 = (**(code **)(*piVar9 + 4))();
      }
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    uVar4 = 0;
    if (piStack_c8c4 != (int *)0x0) {
      uVar4 = (**(code **)(*piStack_c8c4 + 4))();
    }
  }
  if (piStack_c8c8 != (int *)0x0) {
    uVar4 = (**(code **)(*piStack_c8c8 + 4))();
  }
  return uVar4 & 0xffffff00;
}


void FUN_006751a0(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)SP::cBuildingCityHall::Read();
  (**(code **)(*piVar1 + 0x2c))(param_1,0x5befd27,param_2);
  return;
}


undefined4 * __thiscall FUN_00675b60(void *this,undefined4 *param_1,uint *param_2)

{
  SP::_anonymous_namespace_::cSPBehaviorStatsWindow::Create(this,param_1,param_2);
  return param_1;
}


bool __thiscall FUN_00675e80(void *this,uint param_1)

{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)(*(int *)((int)this + 8) + 0x28);
  puVar2 = ATL::CImage::CInitGDIPlus::DecreaseCImageCount(*(uint **)(*(int *)((int)this + 8) + 0x24),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 1)) {
    puVar2 = puVar1;
  }
  return puVar2 != puVar1;
}


undefined4 __fastcall FUN_00676a20(void *param_1)

{
  uint uVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint *puVar7;
  char *pcVar8;
  byte bVar9;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  uint uVar10;
  int *piStack_40;
  uint *puStack_3c;
  int *local_38 [4];
  undefined4 *puStack_28;
  uint *puStack_24;
  undefined **local_20;
  undefined *local_1c;
  undefined4 local_18;
  uint *local_14;
  uint *local_10;
  undefined4 local_c;
  
  piVar4 = (int *)SP::cBuildingCityHall::Read();
  local_38[0] = piVar4;
  piVar5 = (int *)FUN_008de1a0();
  local_14 = (uint *)0x0;
  local_10 = (uint *)0x0;
  local_c = 0;
  local_20 = &PTR_LAB_013f662c;
  local_1c = &DAT_00b1b104;
  local_18 = 0x5befd27;
  puVar7 = (uint *)0x0;
  if (piVar5 != (int *)0x0) {
    iVar6 = (**(code **)(*piVar5 + 0x38))(&local_14,&local_20,0);
    puVar7 = (uint *)0x0;
    if (iVar6 != 0) {
      puStack_3c = local_14;
      puStack_24 = local_10;
      puVar7 = local_10;
      if (local_14 != local_10) {
        do {
          uVar1 = *puStack_3c;
          piStack_40 = (int *)0x0;
          puVar7 = (uint *)(**(code **)(*piVar4 + 0x2c))(uVar1,0x5befd27,&piStack_40);
          if ((char)puVar7 != '\0') {
            cVar2 = (**(code **)(*piStack_40 + 0x1c))(0x5bef2bb);
            if (cVar2 != '\0') {
              cVar2 = '\0';
              if (((unaff_EBX != (int *)0x0) &&
                  (cVar3 = (**(code **)(*unaff_EBX + 0x24))(0x5bef2bb,local_38), cVar3 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 1)) {
                pcVar8 = (char *)FUN_0041e920(local_38[0]);
                cVar2 = *pcVar8;
              }
              puVar7 = spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::allocate(param_1,uVar1);
              if (cVar2 == '\0') {
                bVar9 = (byte)*puVar7 & 0xfe;
              }
              else {
                bVar9 = (byte)*puVar7 | 1;
              }
              *(byte *)puVar7 = bVar9;
            }
            cVar2 = (**(code **)(*unaff_EBX + 0x1c))(0x5bef2cd);
            if (cVar2 != '\0') {
              cVar2 = '\0';
              if (((unaff_EBP != (int *)0x0) &&
                  (cVar3 = (**(code **)(*unaff_EBP + 0x24))(0x5bef2cd,local_38), cVar3 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 1)) {
                pcVar8 = (char *)FUN_0041e920(local_38[0]);
                cVar2 = *pcVar8;
              }
              puVar7 = spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::allocate(param_1,uVar1);
              if (cVar2 == '\0') {
                bVar9 = (byte)*puVar7 & 0xfd;
              }
              else {
                bVar9 = (byte)*puVar7 | 2;
              }
              *(byte *)puVar7 = bVar9;
            }
            cVar2 = (**(code **)(*unaff_EBP + 0x1c))(0x5bef2f7);
            if (cVar2 != '\0') {
              iVar6 = 0;
              if (((unaff_ESI != (int *)0x0) &&
                  (cVar2 = (**(code **)(*unaff_ESI + 0x24))(0x5bef2f7,local_38), cVar2 != '\0')) &&
                 (*(short *)((int)local_38[0] + 0x12) == 10)) {
                piVar4 = FUN_0041ea00(local_38[0]);
                iVar6 = *piVar4;
              }
              puVar7 = spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::allocate(param_1,uVar1);
              *puVar7 = *puVar7 ^ (iVar6 << 8 ^ *puVar7) & 0x700;
            }
            puVar7 = (uint *)(**(code **)(*unaff_ESI + 0x1c))(0x5bef305);
            if ((char)puVar7 != '\0') {
              uVar10 = 0;
              if (((piStack_40 != (int *)0x0) &&
                  (cVar2 = (**(code **)(*piStack_40 + 0x24))(0x5bef305,&puStack_28), cVar2 != '\0'))
                 && (*(short *)((int)puStack_28 + 0x12) == 10)) {
                puVar7 = FUN_0041ea00(puStack_28);
                uVar10 = *puVar7;
              }
              puVar7 = spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::allocate(param_1,uVar1);
              puVar7[2] = uVar10;
            }
          }
          if (piStack_40 != (int *)0x0) {
            puVar7 = (uint *)(**(code **)(*piStack_40 + 4))();
          }
          puStack_3c = puStack_3c + 3;
          piVar4 = local_38[0];
        } while (puStack_3c != puStack_24);
      }
    }
  }
  local_20 = &PTR_SP::Audio::cListener::Update;
  if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
    puVar7 = (uint *)SP::cMeshSimplifier::Simplify((int)local_14);
  }
  return CONCAT31((int3)((uint)puVar7 >> 8),1);
}


void FUN_00676e40(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xa8,"Pollinator",0);
  if (puVar1 == (undefined4 *)0x0) {
    DAT_015fc250 = (undefined4 *)0x0;
  }
  else {
    DAT_015fc250 = (undefined4 *)operator_cIObjectDatabaseOStream_Variant(puVar1);
  }
  uVar2 = SP::cAIMemory::_cAIMemory(DAT_015fc250);
  if (((char)uVar2 == '\0') && (DAT_015fc250 != (undefined4 *)0x0)) {
    (**(code **)*DAT_015fc250)(1);
  }
  return;
}


void __thiscall FUN_00676e90(void *this,uint param_1,int param_2)

{
  bool bVar1;
  uint *puVar2;
  
  if (*(char *)((int)this + 0x24) == '\0') {
    puVar2 = spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::allocate(this,param_1);
    puVar2[1] = puVar2[1] + param_2;
    if (((*puVar2 & 1) != 0) && (bVar1 = nSPBehaviorTree::behavior_stimuli::ClearAll(puVar2), bVar1)) {
      eastl::generic_iterator_SP::_anonymous_namespace_::cBTStatRecord_const_void_::base(this,param_1);
    }
  }
  return;
}


void __thiscall FUN_00676f60(void *this,int param_1)

{
  bool bVar1;
  uint *puVar2;
  
  if ((*(int *)(param_1 + 4) == 0x366a930d) && (*(char *)((int)this + 0x24) == '\0')) {
    puVar2 = spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::allocate(this,0xcccf91a1);
    puVar2[1] = puVar2[1] + 1;
    if ((*puVar2 & 1) != 0) {
      bVar1 = nSPBehaviorTree::behavior_stimuli::ClearAll(puVar2);
      if (bVar1) {
        eastl::generic_iterator_SP::_anonymous_namespace_::cBTStatRecord_const_void_::base(this,0xcccf91a1);
      }
    }
  }
  return;
}


void __thiscall FUN_00677360(void *this,undefined4 param_1)

{
  if (*(int **)((int)this + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x78) + 0x7c))(2,param_1);
  }
  return;
}


undefined4 * __thiscall FUN_006776e0(void *this,byte param_1)

{
  EA::AutoRefCount_EA::COM::IUnknown32_::operator(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


eastl::VectorBase_nSPBehaviorTree::decider_timer_eastl::sp_vector_allocator_::DoAllocate(void *this,int *param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int local_c;
  undefined *local_8;
  undefined4 local_4;
  
  uVar1 = SP::cModifiers::Clear(this,param_1,1,'\x01');
  SP::cModifiers::_cModifiers((int)this);
  local_c = param_4;
  local_8 = &DAT_00b1b104;
  local_4 = 0xf865c777;
  uVar2 = eastl::hashtable_iterator_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_1_0_::hashtable_iterator_eastl::pair_unsigned_int64_const_SP::_anonymous_namespace_::cBTStatRecord_1_0(this,'\x01',&local_c);
  return CONCAT31((int3)((uint)uVar2 >> 8),(char)uVar1);
}


void __cdecl FUN_00678910(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int *piVar5;
  float unaff_ESI;
  float10 fVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  undefined4 unaff_retaddr;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  float fStack_8;
  float fStack_4;
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))();
  }
  if (((((char)param_1[0xf] == '\0') || (param_1[0x3c] == 0)) || (param_1[0x3a] == 0)) ||
     (iVar2 = SP::cCommunityEditor::Activate(param_1[0x3a]), iVar2 == 0)) goto LAB_00678eb3;
  if ((int *)param_1[0x3b] != (int *)0x0) {
    SP::cRelationshipManager::SetFlag(&fStack_10,(int *)param_1[0x3b],'\0');
    fStack_10 = fStack_10 - 1.0;
    fStack_8 = fStack_8 + 1.0;
    fStack_4 = fStack_4 + 1.0;
    fStack_c = fStack_c - 1.0;
    fVar8 = (fStack_8 + fStack_10) * 0.5;
    fVar9 = (fStack_4 + fStack_c) * 0.5;
    fStack_20 = fVar8 - (float)param_1[0x41];
    fStack_1c = fVar9 - (float)param_1[0x42];
    if ((0.0 < ABS(fStack_20)) || (0.0 < ABS(fStack_1c))) {
      param_1[0x3e] = (int)fVar8;
      param_1[0x41] = (int)fVar8;
      param_1[0x3f] = (int)fVar9;
      param_1[0x42] = (int)fVar9;
      fStack_20 = 0.0;
      fStack_1c = 0.0;
      fStack_18 = 1.0;
      fStack_14 = 0.0;
      FUN_00808230((int *)param_1[0x3c],&fStack_20);
      SP::cModifier::operator((float)(param_1 + 0xf));
      pfVar3 = (float *)(**(code **)(*(int *)param_1[0x3c] + 0x38))();
      fStack_20 = *pfVar3;
      fStack_1c = pfVar3[1];
      fVar8 = pfVar3[2];
      param_1[0x5f] = (int)fStack_20;
      param_1[0x60] = (int)fStack_1c;
      param_1[0x5d] = (int)((float)param_1[0x5f] - (float)param_1[0x43] * (fVar8 - fStack_20));
      param_1[0x5e] = (int)((float)param_1[0x60] - (float)param_1[0x44] * (fVar8 - fStack_20));
    }
  }
  fVar8 = (float)param_3;
  if (param_3 < 0) {
    fVar8 = fVar8 + 4.2949673e+09;
  }
  cVar1 = (**(code **)(*(int *)param_1[0x69] + 0x3c))();
  if (cVar1 == '\0') {
    fStack_20 = (float)param_1[0x5d];
    fStack_1c = (float)param_1[0x5e];
    if ((char)param_1[0x68] != '\0') {
      fStack_20 = (float)param_1[0x5f] - (float)param_1[0x43] * DAT_015fc748;
      fStack_1c = (float)param_1[0x60] - (float)param_1[0x44] * DAT_015fc748;
      fStack_10 = fStack_20;
      fStack_c = fStack_1c;
    }
    (**(code **)(*(int *)param_1[0x69] + 0x2c))(fVar8 * 0.001);
    fVar6 = (float10)(**(code **)(*(int *)param_1[0x69] + 0x18))();
    unaff_ESI = ((float)param_1[0x5f] - unaff_ESI) * (float)fVar6 + unaff_ESI;
    fStack_20 = ((float)param_1[0x60] - fStack_20) * (float)fVar6 + fStack_20;
    cVar1 = (**(code **)(*(int *)param_1[0x69] + 0x3c))();
    if (cVar1 != '\0') {
      *(undefined1 *)(param_1 + 0x68) = 0;
      (**(code **)(*(int *)param_1[0x6a] + 0x24))();
      piVar5 = (int *)param_1[0x6b];
LAB_00678e8d:
      (**(code **)(*piVar5 + 0x24))();
    }
  }
  else {
    cVar1 = (**(code **)(*(int *)param_1[0x6a] + 0x3c))();
    if (cVar1 == '\0') {
      (**(code **)(*(int *)param_1[0x6a] + 0x2c))(unaff_retaddr);
      fVar6 = (float10)(**(code **)(*(int *)param_1[0x6a] + 0x18))();
      unaff_ESI = (float)param_1[0x60] +
                  ((float)param_1[0x5e] - (float)param_1[0x60]) * (float)fVar6;
      cVar1 = (**(code **)(*(int *)param_1[0x6b] + 0x3c))();
      if (cVar1 == '\0') {
        (**(code **)(*(int *)param_1[0x6b] + 0x2c))(fStack_4);
        fVar7 = (float10)(**(code **)(*(int *)param_1[0x6b] + 0x18))();
        fVar6 = (float10)1;
        fStack_1c = (float)(((float10)(float)param_1[0x61] - fVar6) * fVar7 + fVar6);
        fStack_18 = (float)(((float10)(float)param_1[0x62] - fVar6) * fVar7 + fVar6);
        fStack_14 = (float)(((float10)(float)param_1[99] - fVar6) * fVar7 + fVar6);
        SP::cCreatureCamera::ResolveHillCollisions((void *)param_1[0x65],
                     (float)(fVar6 + ((float10)(float)param_1[100] - fVar6) * fVar7),4);
        SP::cCreatureCamera::ResolveHillCollisions((void *)param_1[0x65],&fStack_1c,0,3);
        cVar1 = (**(code **)(*(int *)param_1[0x6b] + 0x3c))();
        if (cVar1 != '\0') {
          (**(code **)(*(int *)param_1[0x6c] + 0x24))();
        }
      }
      else {
        cVar1 = (**(code **)(*(int *)param_1[0x6c] + 0x3c))();
        if (cVar1 == '\0') {
          (**(code **)(*(int *)param_1[0x6c] + 0x2c))(fStack_8);
          fVar6 = (float10)(**(code **)(*(int *)param_1[0x6c] + 0x18))();
          fStack_8 = (float)fVar6;
          fStack_1c = (1.0 - (float)param_1[0x61]) * fStack_8 + (float)param_1[0x61];
          fStack_18 = (1.0 - (float)param_1[0x62]) * fStack_8 + (float)param_1[0x62];
          fStack_14 = (1.0 - (float)param_1[99]) * fStack_8 + (float)param_1[99];
          SP::cCreatureCamera::ResolveHillCollisions((void *)param_1[0x65],
                       (1.0 - (float)param_1[100]) * fStack_8 + (float)param_1[100],4);
          SP::cCreatureCamera::ResolveHillCollisions((void *)param_1[0x65],&fStack_1c,0,3);
        }
      }
      cVar1 = (**(code **)(*(int *)param_1[0x6a] + 0x3c))();
      if (cVar1 != '\0') {
        uVar4 = FUN_00435e90();
        FUN_00435ed0(0x1104b3ab,uVar4);
        piVar5 = (int *)param_1[0x69];
        goto LAB_00678e8d;
      }
    }
  }
  (**(code **)(*(int *)param_1[0x3c] + 0x70))(unaff_ESI,fStack_20);
LAB_00678eb3:
  if (param_1 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00678ec3. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 8))();
  return;
}


int FUN_00679020(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = SP::cMeshSimplifier::Simplify(param_1 * 4,"Editor",0);
  }
  FUN_00829110(&param_1,param_2,param_3,iVar1);
  return iVar1;
}


void __fastcall FUN_00679120(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[2];
  iVar2 = param_1[4];
  iVar1 = param_1[5];
  if (iVar3 != param_1[6]) {
    do {
      SP::cModifiers::AddModifier(iVar3);
      iVar3 = iVar3 + 0x134;
      if (iVar3 == iVar2) {
        iVar3 = *(int *)(iVar1 + 4);
        iVar1 = iVar1 + 4;
        iVar2 = iVar3 + 0x4d0;
      }
    } while (iVar3 != param_1[6]);
  }
  if (*param_1 != 0) {
    iVar2 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar2 + 4); piVar4 = piVar4 + 1) {
      if (*piVar4 != 0) {
        SP::cMeshSimplifier::Simplify(*piVar4);
      }
    }
    if (*param_1 != 0) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


undefined4 * __fastcall FUN_00679520(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  param_1[3] = &PTR_SP::Audio::cListener::Update;
  *param_1 = &PTR_EA::Audio::Eapd::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int;
  param_1[2] = &PTR_EA::Audio::Eapd::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int_::hash_map_unsigned_int_EA::Audio::Eapd::Input_eastl::hash_unsigned_int_eastl::equal_to_unsigned_int;
  param_1[3] = &PTR_LAB_014013c4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  eastl::Z::pop_heap_SP::_anonymous_namespace_::cBTStatRecord_const_int(param_1 + 4,0);
  FUN_00679080(param_1 + 0xf,0,0,0,0);
  param_1[0x5c] = &PTR_pfnAPC_010829f0_014013b4;
  param_1[0x65] = 0;
  *(undefined1 *)((int)param_1 + 0x1a1) = 0;
  param_1[0x69] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0x6d,0,0,500,0,2,0,(int *)0x0);
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0x76,0,0,0x19,0,2,0,(int *)0x0);
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0x7f,0,0,1,0,2,1,(int *)0x0);
  return param_1;
}


uint FUN_00679630(int param_1)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined2 uVar9;
  uint uVar5;
  undefined *puVar6;
  float *pfVar7;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  int **ppiVar8;
  int iVar10;
  uint unaff_EBX;
  int *unaff_ESI;
  float fVar11;
  float fVar12;
  undefined4 uVar13;
  int *local_2c;
  int *piStack_28;
  int *local_24;
  int *piStack_20;
  undefined4 auStack_1c [5];
  int *apiStack_8 [2];
  
  local_24 = (int *)0x0;
  local_2c = (int *)0x0;
  piVar2 = (int *)SP::cBuildingCityHall::Read();
  piVar3 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar3 + 4))();
  }
  uVar13 = *(undefined4 *)(param_1 + 4);
  (**(code **)(*piVar2 + 0x2c))(uVar13,*(undefined4 *)(param_1 + 0xc),&local_2c);
  piVar3 = (int *)SP::cCityVisualizer::UpdateSimFeedbackIcons();
  piVar2 = (int *)(**(code **)(*piVar3 + 4))();
  piVar3 = piVar2;
  piStack_28 = piVar2;
  if (((unaff_ESI != (int *)0x0) &&
      (piVar3 = (int *)(**(code **)(*unaff_ESI + 0x24))(0x64bd8e9,apiStack_8), (char)piVar3 != '\0')
      ) && (*(short *)((int)apiStack_8[0] + 0x12) == 10)) {
    piVar4 = FUN_0041ea00(apiStack_8[0]);
    piVar3 = (int *)0x0;
    if ((*piVar4 != 0) &&
       (piVar3 = (int *)(**(code **)(*piVar2 + 0xf0))(*piVar4,1), piVar3 != (int *)0x0)) {
      piVar2 = piVar3;
      piStack_28 = piVar3;
    }
  }
  uVar9 = (undefined2)((uint)piVar3 >> 0x10);
  if (((*(float *)(param_1 + 0xbc) == -1.0) && (*(float *)(param_1 + 0xc0) == -1.0)) &&
     (piVar3 = (int *)(param_1 + 0xb0), *(int *)(param_1 + 0xb0) == 0)) {
    if (unaff_ESI != (int *)0x0) {
      apiStack_8[0] = (int *)0x0;
      SP::cSPCommManager::_cSPCommManager(unaff_ESI,0x615a45e,apiStack_8);
      piVar4 = apiStack_8[0];
      if ((apiStack_8[0] == (int *)0x0) && (*(code **)(param_1 + 0x130) != (code *)0x0)) {
        piVar4 = (int *)(**(code **)(param_1 + 0x130))(unaff_ESI);
      }
      apiStack_8[0] = (int *)((uint)apiStack_8[0] & 0xffffff00);
      uVar5 = FUN_00407190(unaff_ESI,0x761fbbd,(undefined1 *)apiStack_8);
      if ((piVar4 == (int *)0x0) && ((char)apiStack_8[0] == '\0')) goto LAB_00679785;
      cVar1 = SP::cStarManager::GenerateSol(unaff_ESI,0x6280c2f,0);
      piStack_20 = (int *)0x0;
      puVar6 = &LAB_00678000;
      if (cVar1 == '\0') {
        puVar6 = &LAB_00678050;
      }
      local_24 = piVar4;
      SP::cRelationshipManager::Read(piVar2,puVar6,&local_24);
      SP::Audio::cPrimitivePlanetZoom::Update(piVar3,(int *)&piStack_20);
      uVar9 = 0;
      if ((int *)*piVar3 != (int *)0x0) {
        pfVar7 = (float *)SP::cRelationshipManager::SetFlag(auStack_1c,(int *)*piVar3,'\0');
        fVar11 = (pfVar7[2] + *pfVar7) * 0.5;
        fVar12 = (pfVar7[3] + pfVar7[1]) * 0.5;
        *(float *)(param_1 + 0xbc) = fVar11;
        *(float *)(param_1 + 200) = fVar11;
        *(float *)(param_1 + 0xc0) = fVar12;
        *(float *)(param_1 + 0xcc) = fVar12;
        eastl::list_SP::cGroupData_spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::DoCreateNode((void *)(param_1 + 0x14),piVar3);
        uVar9 = extraout_var;
      }
      if (piStack_20 != (int *)0x0) {
        (**(code **)(*piStack_20 + 4))();
        uVar9 = extraout_var_00;
      }
      goto LAB_0067985a;
    }
LAB_0067994e:
    fVar11 = *(float *)(param_1 + 0xbc);
    uVar5 = (uint)CONCAT21(uVar9,(fVar11 == -1.0) << 6 | NAN(fVar11) << 2 | 2U | fVar11 < -1.0) << 8
    ;
    if (fVar11 == -1.0) {
LAB_00679785:
      if (unaff_ESI != (int *)0x0) {
        uVar5 = (**(code **)(*unaff_ESI + 4))();
      }
      return uVar5 & 0xffffff00;
    }
    fVar11 = *(float *)(param_1 + 0xc0);
    uVar5 = (uint)CONCAT21(uVar9,(fVar11 == -1.0) << 6 | NAN(fVar11) << 2 | 2U | fVar11 < -1.0) << 8
    ;
    if (fVar11 == -1.0) goto LAB_00679785;
    local_2c = (int *)0x0;
    SP::cCity::RunCitizenSimulation(unaff_ESI,(int *)0x64bd8e8,(int)&stack0xffffffcc,&local_2c,uVar13);
    apiStack_8[0] = (int *)0x0;
    if (((unaff_ESI == (int *)0x0) ||
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))(0x64becee,apiStack_8), cVar1 == '\0')) ||
       (*(short *)((int)apiStack_8[0] + 0x12) != 1)) {
      *(undefined1 *)(param_1 + 300) = 1;
    }
    else {
      piVar3 = apiStack_8[0];
      if ((*(byte *)(apiStack_8[0] + 4) & 0x30) != 0) {
        piVar3 = (int *)*apiStack_8[0];
      }
      *(char *)(param_1 + 300) = (char)*piVar3;
    }
    if (((unaff_ESI == (int *)0x0) ||
        (cVar1 = (**(code **)(*unaff_ESI + 0x24))(0x652468f,apiStack_8), cVar1 == '\0')) ||
       (*(short *)((int)apiStack_8[0] + 0x12) != 10)) {
LAB_00679ae3:
      piVar3 = (int *)0x0;
      if ((*(int **)(param_1 + 0xb0) == (int *)0x0) ||
         (piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0xc))(0x8ed27e7a),
         piVar3 == (int *)0x0)) goto LAB_00679933;
      piVar2 = *(int **)(param_1 + 0xb0);
    }
    else {
      piVar3 = apiStack_8[0];
      if ((*(byte *)(apiStack_8[0] + 4) & 0x30) != 0) {
        piVar3 = (int *)*apiStack_8[0];
      }
      if (*piVar3 == 0) goto LAB_00679ae3;
      piVar3 = (int *)(**(code **)(*piStack_28 + 0xf0))(*piVar3,1);
      piVar2 = piVar3;
    }
    piVar4 = *(int **)(param_1 + 0xb8);
    if (piVar2 == piVar4) goto LAB_00679933;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)*piVar2)();
    }
    *(int **)(param_1 + 0xb8) = piVar2;
    if (piVar4 == (int *)0x0) goto LAB_00679933;
    iVar10 = *piVar4;
  }
  else {
LAB_0067985a:
    if (unaff_ESI == (int *)0x0) goto LAB_0067994e;
    ppiVar8 = (int **)(**(code **)(*unaff_ESI + 0x24))(0x75e3dbd,apiStack_8);
    if (((char)ppiVar8 == '\0') || (*(short *)((int)apiStack_8[0] + 0x12) != 10)) {
LAB_0067994a:
      uVar9 = (undefined2)((uint)ppiVar8 >> 0x10);
      goto LAB_0067994e;
    }
    ppiVar8 = (int **)FUN_0041ea00(apiStack_8[0]);
    piVar3 = *ppiVar8;
    if (piVar3 == (int *)0x0) goto LAB_0067994a;
    if (*(int **)(param_1 + 0xb0) == (int *)0x0) goto LAB_0067994a;
    piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0x1c))();
    ppiVar8 = (int **)(param_1 + 0xb0);
    piVar2 = apiStack_8[0];
    if (piVar4 != piVar3) {
      unaff_EBX = 1;
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0xb0) + 0xf0))(piVar3,1);
      apiStack_8[0] = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)();
      }
      ppiVar8 = apiStack_8;
    }
    piVar3 = *ppiVar8;
    if (((unaff_EBX & 1) != 0) && (piVar2 != (int *)0x0)) {
      ppiVar8 = (int **)(**(code **)(*piVar2 + 4))();
    }
    if (piVar3 == (int *)0x0) goto LAB_0067994a;
    apiStack_8[0] = piVar3;
    (**(code **)*piVar3)();
    piVar3 = (int *)eastl::list_SP::cGroupData_spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::DoCreateNode((void *)(param_1 + 0x14),(int *)apiStack_8);
    if (apiStack_8[0] == (int *)0x0) goto LAB_00679933;
    iVar10 = *apiStack_8[0];
  }
  piVar3 = (int *)(**(code **)(iVar10 + 4))();
LAB_00679933:
  if (unaff_ESI != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*unaff_ESI + 4))();
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}


void __fastcall FUN_0067a090(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uStack_140;
  int iStack_94;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 0xc;
  }
  uStack_140 = 0x67a0aa;
  piVar1 = (int *)SP::cBuildingCityHall::UpdateMoney();
  uStack_140 = 0xffffd8f1;
  (**(code **)(*piVar1 + 0x2c))(iVar2,0x670eccd);
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0x1b4);
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0x1d8);
  SP::cUFOLocomotion::UpdatePlanetLocomotion(param_1 + 0x1fc);
  if (*(undefined1 **)(param_1 + 0x18) != *(undefined1 **)(param_1 + 0x28)) {
    eastl::list_SP::cGroupData_spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::list_SP::cGroupData_spstl::block_allocator_eastl::ListNode_SP::cGroupData_32(&uStack_140,*(undefined1 **)(param_1 + 0x18));
    if (iStack_94 != 0) {
      SP::cCommunityEditor::Activate(iStack_94);
    }
    SP::cModifiers::AddModifier((int)&uStack_140);
  }
  return;
}


void __fastcall FUN_0067a120(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_134 [308];
  
  if (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x28)) {
    do {
      eastl::list_SP::cGroupData_spstl::block_allocator_eastl::ListNode_SP::cGroupData_32_::list_SP::cGroupData_spstl::block_allocator_eastl::ListNode_SP::cGroupData_32(local_134,*(undefined1 **)(param_1 + 0x18));
      iVar1 = *(int *)(param_1 + 0x18);
      if (iVar1 + 0x134 == *(int *)(param_1 + 0x20)) {
        SP::cModifiers::AddModifier(iVar1);
        if (*(int *)(param_1 + 0x1c) != 0) {
          SP::cMeshSimplifier::Simplify(*(int *)(param_1 + 0x1c));
        }
        piVar2 = (int *)(*(int *)(param_1 + 0x24) + 4);
        *(int **)(param_1 + 0x24) = piVar2;
        iVar1 = *piVar2;
        *(int *)(param_1 + 0x1c) = iVar1;
        *(int *)(param_1 + 0x20) = iVar1 + 0x4d0;
        *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x1c);
      }
      else {
        *(int *)(param_1 + 0x18) = iVar1 + 0x134;
        SP::cModifiers::AddModifier(iVar1);
      }
      eastl::vector_nSPBehaviorTree::decider_timer_eastl::sp_vector_allocator_::DoInsertValues(param_1);
      SP::cModifiers::AddModifier((int)local_134);
    } while (*(int *)(param_1 + 0x18) != *(int *)(param_1 + 0x28));
  }
  return;
}


int * __thiscall FUN_0067b030(void *this,int *param_1,size_t param_2)

{
  int iVar1;
  size_t _Size;
  int *_Src;
  int **ppiVar2;
  void *_Dst;
  uint uVar3;
  int *piVar4;
  void *_Dst_00;
  undefined2 *puVar5;
  int *local_4;
  
  _Src = param_1;
  puVar5 = (undefined2 *)(*(int *)((int)this + 4) + 2);
  if (puVar5 < *(undefined2 **)((int)this + 8)) {
    *puVar5 = 0;
    local_4 = this;
    memmove((void *)((int)param_1 + 2),param_1,(*(int *)((int)this + 4) - (int)param_1 >> 1) * 2);
    *(undefined2 *)_Src = (undefined2)param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 2;
    return _Src;
  }
  uVar3 = ((int)*(undefined2 **)((int)this + 8) - *(int *)this >> 1) - 1;
  local_4 = (int *)((*(int *)((int)this + 4) - *(int *)this >> 1) + 1);
  if (uVar3 < 9) {
    piVar4 = (int *)&DAT_00000008;
  }
  else {
    piVar4 = (int *)(uVar3 * 2);
  }
  ppiVar2 = &local_4;
  if (local_4 <= piVar4) {
    ppiVar2 = &param_1;
  }
  param_1 = (int *)(((int)*ppiVar2 + 1) * 2);
  _Dst = (void *)SP::cMeshSimplifier::Simplify((uint)param_1,"Editor",0);
  _Size = ((int)_Src - (int)*(void **)this >> 1) * 2;
  memcpy(_Dst,*(void **)this,_Size);
  local_4 = (int *)(_Size + (int)_Dst);
  *(undefined2 *)local_4 = (undefined2)param_2;
  param_2 = (*(int *)((int)this + 4) - (int)_Src >> 1) * 2;
  _Dst_00 = (void *)((int)local_4 + 2);
  memcpy(_Dst_00,_Src,param_2);
  puVar5 = (undefined2 *)((int)_Dst_00 + param_2);
  *puVar5 = 0;
  iVar1 = *(int *)this;
  if ((2 < (int)(*(int *)((int)this + 8) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined2 **)((int)this + 4) = puVar5;
  *(void **)this = _Dst;
  *(int *)((int)this + 8) = (int)param_1 + (int)_Dst;
  return local_4;
}


undefined4 * __thiscall FUN_0067b250(void *this,byte param_1)

{
  SP::cBehaviorTreeData::UpdateDebugInfo(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


void __fastcall FUN_0067b270(undefined4 *param_1)

{
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_01442690;
  *param_1 = &PTR_EA::Audio::Eapd::Instance::Instance;
  param_1[2] = &PTR_EA::Audio::Eapd::Instance::Instance;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 3;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  return;
}


void __fastcall FUN_0067b2f0(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_EA::Audio::Eapd::Instance::Instance;
  param_1[2] = &PTR_EA::Audio::Eapd::Instance::Instance;
  SP::sUpdateTileBackground((int *)param_1[8],(int *)param_1[9]);
  iVar1 = param_1[8];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  param_1[2] = &PTR_purecall_013eb938;
  *param_1 = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_SP::SP_STL_Sound_eastl::use_first_eastl::pair_unsigned_int_const_eastl::basic_string_char_eastl::allocator_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::reset;
  return;
}


void __cdecl FUN_0067cbb0(undefined4 param_1)

{
  DAT_015fcc50 = param_1;
  return;
}


void __cdecl FUN_0067cbc0(undefined4 param_1)

{
  DAT_015fcc54 = param_1;
  return;
}


void __cdecl FUN_0067cbd0(undefined4 param_1)

{
  DAT_015fcc58 = param_1;
  return;
}


void __cdecl FUN_0067cbe0(undefined4 param_1)

{
  DAT_015fcc5c = param_1;
  return;
}


void __cdecl FUN_0067cbf0(undefined4 param_1)

{
  DAT_015fcc60 = param_1;
  return;
}


void __cdecl FUN_0067cc00(undefined4 param_1)

{
  DAT_015fcc64 = param_1;
  return;
}


void __cdecl FUN_0067cc10(undefined4 param_1)

{
  DAT_015fcc68 = param_1;
  return;
}


void __cdecl FUN_0067cc20(undefined4 param_1)

{
  DAT_015fcc6c = param_1;
  return;
}


void __cdecl FUN_0067cc30(undefined4 param_1)

{
  DAT_015fcc70 = param_1;
  return;
}


void __cdecl FUN_0067cc40(undefined4 param_1)

{
  DAT_015fcc74 = param_1;
  return;
}


void __cdecl FUN_0067cc50(undefined4 param_1)

{
  _DAT_015fcc78 = param_1;
  return;
}


void __cdecl FUN_0067cc60(undefined4 param_1)

{
  DAT_015fcc80 = param_1;
  return;
}


void __fastcall FUN_0067db10(undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120bf8e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_EA::Audio::Eapd::AssetManager::Init;
  param_1[1] = &PTR_LAB_01401790;
  local_4 = 2;
  if (*(char *)((int)param_1 + 0x11) != '\0') {
    if (*(char *)(param_1 + 4) != '\0') {
      SP::cBuilding::Read((int)param_1);
    }
    if (param_1[5] != 0) {
      SP::ReadSTLMapT_eastl::vector_map_unsigned_int_EA::AutoRefCount_SP::cGameData_eastl::less_unsigned_int_eastl::allocator_eastl::vector_eastl::pair_unsigned_int_EA::AutoRefCount_SP::cGameData_eastl::allocator_unsigned_int(param_1[5]);
      SP::cMeshSimplifier::Simplify(param_1[5]);
      param_1[5] = 0;
    }
    if (param_1[8] != 0) {
      SP::cMeshSimplifier::Simplify(param_1[8]);
      param_1[8] = 0;
    }
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_SP::Audio::Trixie::ReadTrack;
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  ExceptionList = local_c;
  return;
}


undefined4 FUN_0067dd40(void)

{
  return DAT_015fd8bc;
}


undefined4 FUN_0067dd50(void)

{
  return DAT_015fd8c0;
}


undefined4 FUN_0067dd60(void)

{
  return DAT_015fd8c4;
}


undefined4 FUN_0067ddd0(void)

{
  return DAT_015fd8e8;
}


undefined4 FUN_0067dde0(void)

{
  return DAT_015fd8ec;
}


undefined4 FUN_0067de50(void)

{
  return DAT_015fd8fc;
}


undefined4 FUN_0067de60(void)

{
  return DAT_015fd900;
}


void __cdecl FUN_0067dec0(undefined4 param_1)

{
  DAT_015fd894 = param_1;
  return;
}


void __cdecl FUN_0067df90(undefined4 param_1)

{
  DAT_015fd8cc = param_1;
  return;
}


void __cdecl FUN_0067dfa0(undefined4 param_1)

{
  DAT_015fd8d0 = param_1;
  return;
}


void __cdecl FUN_0067e010(undefined4 param_1)

{
  DAT_015fd8f0 = param_1;
  return;
}


void __cdecl FUN_0067e020(undefined4 param_1)

{
  DAT_015fd8f4 = param_1;
  return;
}


void __cdecl FUN_0067e0b0(undefined4 param_1)

{
  DAT_015fd910 = param_1;
  return;
}


undefined4 * __thiscall FUN_0067e3f0(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01217678;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  SP::cCreatureTimerBar::Init(this);
  *(undefined ***)this = &PTR_LAB_01401a6c;
  local_4 = 0;
  *(undefined4 **)((int)this + 0x10) = param_1;
  if (param_1 != (undefined4 *)0x0) {
    (**(code **)*param_1)();
  }
  ExceptionList = local_c;
  return this;
}


undefined4 * __thiscall FUN_0067e6d0(void *this,byte param_1)

{
  SP::cBuildingEntertainment::Read(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


int FUN_0067eef0(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = SP::cMeshSimplifier::Simplify(0x24,&DAT_013ebc58,0);
  local_4 = 0;
  if ((void *)(iVar1 + 0x10) != (void *)0x0) {
    SP::cTurret::ChangeFreezeCount((void *)(iVar1 + 0x10),param_1);
  }
  ExceptionList = local_c;
  return iVar1;
}


undefined4 * __thiscall FUN_0067efa0(void *this,byte param_1)

{
  EA::AutoRefCount_SP::cHitSphere_::operator(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


undefined4 Catch_0067f094(void)

{
  void *this;
  int unaff_EBP;
  
  this = *(void **)(unaff_EBP + -0x18);
  SP::cBuilding::AsSpatialObject(this,**(undefined4 **)(unaff_EBP + -0x20));
  SP::cBuilding::AsSpatialObject(this,&_Format_01401b70);
  return 0x67f07e;
}


eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::FunctionalMatch::Constraint_SP::FunctionalMatch::Constraint(void *this,undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,char param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    iVar1 = _stricmp((char *)*param_3,(char *)param_2[4]);
    if (-1 < iVar1) {
      iVar1 = 1;
      goto LAB_0067f229;
    }
  }
  iVar1 = 0;
LAB_0067f229:
  piVar2 = (int *)FUN_0067eef0(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,param_2,(undefined4 *)((int)this + 4),iVar1);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return;
}


void FUN_0067f670(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void **ppvVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0f8;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar3, param_1 != (undefined4 *)0x0) {
    FUN_0067f670((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    local_4 = 0;
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 0x10))();
    }
    iVar2 = param_1[4];
    local_4 = 0xffffffff;
    if ((1 < param_1[6] - iVar2) && (iVar2 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    ppvVar3 = ExceptionList;
    param_1 = puVar1;
  }
  ExceptionList = local_c;
  return;
}


SP::cBuilding::NotifyAttack(void *this,undefined4 *param_1,int *param_2,undefined4 *param_3)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 local_8 [2];
  
  puVar2 = param_3;
  piVar1 = (int *)((int)this + 4);
  if ((param_2 != *(int **)((int)this + 4)) && (param_2 != piVar1)) {
    piVar3 = SP::cSPPlaceColonyToolStrategy::CanUseTool(param_2);
    iVar4 = _stricmp((char *)param_2[4],(char *)*param_3);
    if (-1 < iVar4) {
LAB_0067f838:
      eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::FunctionalMatch::Constraint_SP::FunctionalMatch::Constraint(this,local_8,param_3);
      *param_1 = local_8[0];
      return param_1;
    }
    iVar4 = _stricmp((char *)*param_3,(char *)piVar3[4]);
    if (-1 < iVar4) goto LAB_0067f838;
    if (*param_2 == 0) {
      eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_commit_SP::FunctionalMatch::Constraint_SP::FunctionalMatch::Constraint(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
    piVar5 = (int *)FUN_0067eef0(param_3);
    param_3 = (undefined4 *)0x0;
    goto LAB_0067f7fe;
  }
  if (*(int *)((int)this + 0x14) == 0) {
LAB_0067f8be:
    eastl::copy_backward_impl_0_std::random_access_iterator_tag_::do_copy_SP::FunctionalMatch::Constraint_SP::FunctionalMatch::Constraint(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  iVar4 = _stricmp((char *)(*(int **)((int)this + 4))[4],(char *)*param_3);
  if (-1 < iVar4) goto LAB_0067f8be;
  piVar3 = (int *)*piVar1;
  if (piVar3 == piVar1) {
LAB_0067f8a4:
    param_3 = (undefined4 *)0x0;
  }
  else {
    iVar4 = _stricmp((char *)*param_3,(char *)piVar3[4]);
    param_3 = (undefined4 *)&DAT_00000001;
    if (iVar4 < 0) goto LAB_0067f8a4;
  }
  piVar5 = (int *)FUN_0067eef0(puVar2);
LAB_0067f7fe:
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar5,piVar3,piVar1,(int)param_3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar5;
  return param_1;
}


void __fastcall FUN_0067f900(int param_1)

{
  SP::cEffectsRenderer::ReleaseAndDrawModelBuffer(*(undefined4 **)(param_1 + 0xc));
  return;
}


void __fastcall FUN_0067f910(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c144;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01401b78;
  param_1[1] = &PTR_LAB_01401b74;
  local_4 = 4;
  SP::MergeMaterialSubsets((undefined4 *)param_1[0x15]);
  local_4._0_1_ = 3;
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  local_4._0_1_ = 2;
  SP::cEffectsRenderer::ReleaseAndDrawModelBuffer((undefined4 *)param_1[0xd]);
  local_4 = CONCAT31(local_4._1_3_,1);
  FUN_0067f670((undefined4 *)param_1[6]);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


int __cdecl FUN_0067fe30(int param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  int iVar2;
  float fVar3;
  double dVar4;
  
  dVar4 = floor((double)((param_2 + 60.0) * 0.0027777778));
  fVar1 = (param_2 + 60.0) - (float)dVar4 * 360.0;
  fVar3 = fVar1 * 0.008333334;
  iVar2 = (int)ROUND(fVar3);
  if (fVar3 < (float)iVar2) {
    iVar2 = iVar2 + -1;
  }
  fVar1 = (fVar1 - (float)(iVar2 * 0x78)) * 0.016666668;
  if (iVar2 == 3) {
    iVar2 = 2;
  }
  *(float *)(param_1 + iVar2 * 4) = param_4;
  if (fVar1 <= 1.0) {
    fVar3 = fVar1 * param_3;
  }
  else {
    fVar3 = param_3;
    param_3 = (2.0 - fVar1) * param_3;
  }
  *(float *)(param_1 + ((iVar2 + 1) % 3) * 4) = (1.0 - param_3) * param_4;
  *(float *)(param_1 + ((iVar2 + 2) % 3) * 4) = (1.0 - fVar3) * param_4;
  return param_1;
}


SP::cTurret::_cTurret(float param_1,float param_2,float param_3,float *param_4,float *param_5,float *param_6)

{
  float fVar1;
  float *pfVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float local_c [3];
  
  if (param_4 == (float *)0x0) {
    return;
  }
  if (param_5 == (float *)0x0) {
    return;
  }
  if (param_6 == (float *)0x0) {
    return;
  }
  local_c[0] = param_1;
  local_c[1] = param_2;
  local_c[2] = param_3;
  pfVar2 = local_c + 1;
  if (param_1 <= param_2) {
    pfVar2 = local_c;
  }
  if (param_3 < *pfVar2) {
    pfVar2 = local_c + 2;
  }
  pfVar3 = local_c + 1;
  if (param_2 <= param_1) {
    pfVar3 = local_c;
  }
  if (*pfVar3 <= param_3 && param_3 != *pfVar3) {
    pfVar3 = local_c + 2;
  }
  fVar1 = *pfVar3;
  fVar4 = fVar1 - *pfVar2;
  if (fVar4 == 0.0) {
    *param_4 = 0.0;
    *param_5 = 0.0;
    *param_6 = fVar1;
    return;
  }
  fVar5 = 0.0;
  if (param_1 == fVar1) {
    fVar5 = ((param_2 - param_3) / fVar4) * 60.0;
  }
  else if (param_2 == fVar1) {
    fVar5 = ((param_3 - param_1) / fVar4) * 60.0 + 120.0;
  }
  else {
    if (param_3 != fVar1) goto LAB_0068006f;
    fVar5 = ((param_1 - param_2) / fVar4) * 60.0 + 240.0;
  }
  if (fVar5 < 0.0) {
    fVar5 = fVar5 + 360.0;
  }
LAB_0068006f:
  *param_4 = fVar5;
  *param_5 = fVar4 / fVar1;
  *param_6 = fVar1;
  return;
}


int __cdecl FUN_00680230(int param_1,int param_2,int param_3)

{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    eastl::vector_SP::FunctionalMatch::Constraint_eastl::sp_vector_allocator_::DoInsertValues((int *)(param_1 + 0x28));
    param_1 = param_1 + 0x48;
    param_3 = param_3 + 0x48;
  } while (param_1 != param_2);
  return param_3;
}


int __cdecl FUN_00680300(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x48;
    *(undefined4 *)(param_3 + -0x48) = *(undefined4 *)(param_2 + -0x48);
    iVar2 = param_3 + -0x48;
    *(undefined4 *)(param_3 + -0x44) = *(undefined4 *)(param_2 + -0x44);
    *(undefined4 *)(param_3 + -0x40) = *(undefined4 *)(param_2 + -0x40);
    *(undefined4 *)(param_3 + -0x3c) = *(undefined4 *)(param_2 + -0x3c);
    *(undefined4 *)(param_3 + -0x38) = *(undefined4 *)(param_2 + -0x38);
    *(undefined4 *)(param_3 + -0x34) = *(undefined4 *)(param_2 + -0x34);
    *(undefined4 *)(param_3 + -0x30) = *(undefined4 *)(param_2 + -0x30);
    *(undefined4 *)(param_3 + -0x2c) = *(undefined4 *)(param_2 + -0x2c);
    *(undefined4 *)(param_3 + -0x28) = *(undefined4 *)(param_2 + -0x28);
    *(undefined4 *)(param_3 + -0x24) = *(undefined4 *)(param_2 + -0x24);
    FUN_006b5430((void *)(param_3 + -0x20),(int *)(param_2 + -0x20));
    *(undefined4 *)(param_3 + -0xc) = *(undefined4 *)(param_2 + -0xc);
    *(undefined4 *)(param_3 + -8) = *(undefined4 *)(param_2 + -8);
    *(undefined4 *)(param_3 + -4) = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = iVar2;
  } while (iVar1 != param_1);
  return iVar2;
}


void __fastcall FUN_006804a0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x38);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x24);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x10);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


int __cdecl FUN_00680800(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x4c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x38);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x24);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x60;
    param_3 = param_3 + 0x60;
  } while (param_1 != param_2);
  return param_3;
}


void __fastcall FUN_00680890(undefined4 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  return;
}


void __fastcall FUN_006809f0(int *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c028;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::_vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator((uint *)(param_1 + 4));
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  ExceptionList = local_c;
  return;
}


void __thiscall SP::cTurret::Shutdown_1(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  this_00 = *(undefined4 **)((int)this + 4);
  if (this_00 < *(undefined4 **)((int)this + 8)) {
    ExceptionList = &local_c;
    *(undefined4 **)((int)this + 4) = this_00 + 0x12;
    local_4 = 0;
    if (this_00 != (undefined4 *)0x0) {
      SP::cTurret::Shutdown(this_00,param_1);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    ExceptionList = &local_c;
    eastl::DequeBase_unsigned_int_eastl::allocator_64_::DoReallocPtrArray(this,this_00,param_1);
  }
  ExceptionList = local_c;
  return;
}


void __fastcall SP::cTurret::Release(uint *param_1)

{
  uint uVar1;
  void **ppvVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f188;
  uVar1 = param_1[1];
  uVar3 = *param_1;
  local_4 = 0;
  ppvVar2 = &local_c;
  local_c = ExceptionList;
  for (; ExceptionList = ppvVar2, uVar3 < uVar1; uVar3 = uVar3 + 0xc4) {
    eastl::deque_unsigned_int_eastl::allocator_64_::size(uVar3);
    ppvVar2 = ExceptionList;
  }
  uVar1 = *param_1;
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    SP::cMeshSimplifier::Simplify(uVar1);
  }
  ExceptionList = local_c;
  return;
}


void FUN_00681500(undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  void **ppvVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c0f8;
  ppvVar3 = &local_c;
  local_c = ExceptionList;
  while (ExceptionList = ppvVar3, param_1 != (undefined4 *)0x0) {
    FUN_00681500((undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    local_4 = 0;
    eastl::vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator_::_vector_SP::cCity::tAllegianceInfo_eastl::sp_vector_allocator(param_1 + 9);
    iVar2 = param_1[5];
    local_4 = 0xffffffff;
    if ((1 < param_1[7] - iVar2) && (iVar2 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    SP::cMeshSimplifier::Simplify((int)param_1);
    ppvVar3 = ExceptionList;
    param_1 = puVar1;
  }
  ExceptionList = local_c;
  return;
}


SP::cBuildingHouse::GetCost(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cBuilding::MaxSize(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


void __thiscall FUN_006815f0(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar2 = true;
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      bVar2 = *param_2 < piVar5[4];
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if ((piVar5 == piVar1) || (local_4 = 1, *param_2 < piVar5[4])) {
        local_4 = 0;
      }
      piVar3 = (int *)SP::cBuilding::MaxSize(param_2);
      SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar3,piVar5,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar3 = FUN_009215c0(piVar5);
  }
  if (piVar3[4] < *param_2) {
    if ((piVar5 == piVar1) || (*param_2 < piVar5[4])) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)SP::cBuilding::MaxSize(param_2);
    SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar3,piVar5,piVar1,iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


undefined4 * __thiscall FUN_00681c40(void *this,undefined4 *param_1)

{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  FUN_0050d4e0((void *)((int)this + 0x10),param_1 + 4);
  FUN_0050d4e0((void *)((int)this + 0x24),param_1 + 9);
  FUN_0050d4e0((void *)((int)this + 0x38),param_1 + 0xe);
  FUN_0050d4e0((void *)((int)this + 0x4c),param_1 + 0x13);
  return this;
}


void * __cdecl FUN_00681e40(undefined4 *param_1,undefined4 *param_2,void *param_3)

{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x31;
    param_3 = (void *)((int)param_3 + -0xc4);
    SP::cTurret::FireAtTarget(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}


eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_cSPTransform_cSPTransform(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)eastl::uninitialized_fill_n_impl_eastl::generic_iterator_cSPTransform_void_unsigned_int_cSPTransform(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


int * __thiscall FUN_00682af0(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined *local_58;
  undefined *local_54;
  undefined *local_50;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  int local_34;
  int local_30 [9];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120c2f0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_58 = &_Src_01667bac;
    local_54 = &_Src_01667bac;
    local_50 = &DAT_01667bad;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_34 = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cPropertyInfo_float_::Set(local_30,&local_58);
    param_1 = (int *)((uint)param_1 & 0xffffff00);
    local_4._0_1_ = 1;
    eastl::fill_imp_0_::do_fill_cSPTransform_cSPTransform(this,&param_1,piVar4,&local_34);
    piVar4 = param_1;
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_006809f0(local_30);
    local_4 = 0xffffffff;
    FUN_006809f0((int *)&local_58);
  }
  ExceptionList = local_c;
  return piVar4 + 5;
}


undefined4 * SP::cBuilding::Release(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)eastl::uninitialized_fill_n_impl_eastl::generic_iterator_cSPTransform_void_unsigned_int_cSPTransform(param_1 + 4);
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = param_2;
  *(char *)(puVar1 + 3) = (char)param_1[3];
  if ((int *)*param_1 != (int *)0x0) {
    puVar2 = SP::cBuilding::Release((int *)*param_1,puVar1);
    *puVar1 = puVar2;
  }
  puVar4 = puVar1;
  for (puVar2 = (undefined4 *)param_1[1]; puVar2 != (undefined4 *)0x0;
      puVar2 = (undefined4 *)puVar2[1]) {
    puVar3 = (undefined4 *)eastl::uninitialized_fill_n_impl_eastl::generic_iterator_cSPTransform_void_unsigned_int_cSPTransform(puVar2 + 4);
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = puVar4;
    *(undefined1 *)(puVar3 + 3) = *(undefined1 *)(puVar2 + 3);
    puVar4[1] = puVar3;
    if ((int *)*puVar2 != (int *)0x0) {
      puVar4 = SP::cBuilding::Release((int *)*puVar2,puVar3);
      *puVar3 = puVar4;
    }
    puVar4 = puVar3;
  }
  return puVar1;
}


void __thiscall FUN_006831f0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_18;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01219c95;
  local_c = ExceptionList;
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x18;
    }
    local_4 = 0;
    ExceptionList = &local_c;
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = &local_c;
      SP::cTurret::FireAtTarget(puVar1,puVar1 + -0x18);
    }
    local_4 = 0xffffffff;
    SP::cTurret::Read((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x18),
                 *(undefined4 **)((int)this + 4));
    FUN_00681c40(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x60;
    ExceptionList = local_c;
    return;
  }
  local_14 = ((int)puVar1 - *(int *)this) / 0x60;
  if (local_14 == 0) {
    local_14 = 1;
  }
  else {
    local_14 = local_14 * 2;
    if (local_14 == 0) {
      local_18 = (void *)0x0;
      ExceptionList = &local_c;
      goto LAB_006832e1;
    }
  }
  ExceptionList = &local_c;
  local_18 = (void *)SP::cMeshSimplifier::Simplify(local_14 * 0x60,&DAT_013ebc58,0);
LAB_006832e1:
  puVar1 = *(undefined4 **)this;
  this_00 = SP::cTurret::GetWeaponPosition(puVar1,param_1,local_18);
  FUN_00680800((int)puVar1,(int)param_1,(int)local_18);
  local_4 = 1;
  if (this_00 != (void *)0x0) {
    SP::cTurret::FireAtTarget(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  local_4 = 0xffffffff;
  pvVar3 = SP::cTurret::GetWeaponPosition(param_1,puVar1,(void *)((int)this_00 + 0x60));
  FUN_00680800((int)param_1,(int)puVar1,(int)this_00 + 0x60);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar2);
  }
  *(void **)((int)this + 8) = (void *)(local_14 * 0x60 + (int)local_18);
  *(void **)this = local_18;
  *(void **)((int)this + 4) = pvVar3;
  ExceptionList = local_c;
  return;
}


int FUN_00683480(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = SP::cMeshSimplifier::Simplify(100,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    SP::cBuilding::_cBuilding((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}


void __thiscall SP::cBuildingCityHall::AsInterface(void *this,undefined4 *param_1,int *param_2)

{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar2 = true;
  piVar5 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar5 = piVar3;
      bVar2 = *param_2 < piVar5[4];
      if (bVar2) {
        piVar3 = (int *)piVar5[1];
      }
      else {
        piVar3 = (int *)*piVar5;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar5;
  if (bVar2) {
    if (piVar5 == *(int **)((int)this + 8)) {
      if ((piVar5 == piVar1) || (local_4 = 1, *param_2 < piVar5[4])) {
        local_4 = 0;
      }
      piVar3 = (int *)FUN_00683480(param_2);
      SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar3,piVar5,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar3;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar3 = FUN_009215c0(piVar5);
  }
  if (piVar3[4] < *param_2) {
    if ((piVar5 == piVar1) || (*param_2 < piVar5[4])) {
      iVar4 = 0;
    }
    else {
      iVar4 = 1;
    }
    piVar3 = (int *)FUN_00683480(param_2);
    SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar3,piVar5,piVar1,iVar4);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar3;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


int * __thiscall SP::cBuildingIndustry::Write_1(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_84;
  undefined *local_80;
  undefined *local_7c;
  undefined *local_78;
  int local_70;
  undefined4 local_6c;
  undefined4 local_68;
  int local_5c;
  undefined4 local_58;
  undefined4 local_54;
  int local_48;
  int local_44 [2];
  int local_3c;
  int local_34;
  int local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c3a0;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_80 = &_Src_01667bac;
    local_7c = &_Src_01667bac;
    local_78 = &DAT_01667bad;
    local_70 = 0;
    local_6c = 0;
    local_68 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0;
    local_48 = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cTurretRotatorLocomotion::_scalar_deleting_destructor(local_44,&local_80);
    local_84 = (int *)((uint)local_84 & 0xffffff00);
    local_4 = CONCAT31(local_4._1_3_,1);
    SP::cBuilding::PopEvent(this,&local_84,piVar4,&local_48);
    piVar4 = local_84;
    if ((local_20 != 0) && (*(int *)(local_20 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_20);
    }
    if ((local_34 != 0) && (*(int *)(local_34 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_34);
    }
    if ((1 < local_3c - local_44[0]) && (local_44[0] != 0)) {
      SP::cMeshSimplifier::Simplify(local_44[0]);
    }
    if ((local_5c != 0) && (*(int *)(local_5c + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_5c);
    }
    if ((local_70 != 0) && (*(int *)(local_70 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(local_70);
    }
    if ((1 < (int)local_78 - (int)local_80) && (local_80 != (undefined *)0x0)) {
      SP::cMeshSimplifier::Simplify((int)local_80);
    }
  }
  ExceptionList = local_c;
  return piVar4 + 5;
}


void __fastcall SP::cBuildingEntertainment::AsInterface(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120c3ce;
  local_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &local_c;
  SP::cPropertyInfo_float_::Update(param_1[0x1b],param_1[0x1c]);
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cBuilding::TakeHit((undefined4 *)param_1[0x17]);
  local_4._0_1_ = 1;
  FUN_00681500((undefined4 *)param_1[0x10]);
  local_4 = (uint)local_4._1_3_ << 8;
  eastl::uninitialized_move_impl_0_std::random_access_iterator_tag_::do_move_start_cSPTransform_cSPTransform((undefined4 *)param_1[9]);
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}


SP::cTurretRotatorLocomotion::Execute(void *this,int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x80,"App/cConversationFactory",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)SP::cBuildingHouse::_scalar_deleting_destructor(puVar2);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x10))();
  piVar3[2] = *piVar4;
  piVar3[3] = piVar4[1];
  piVar3[4] = piVar4[2];
  cVar1 = (**(code **)(*(int *)this + 0x24))(param_1,piVar3,param_3,param_4);
  if (cVar1 != '\0') {
    *unaff_ESI = piVar3;
    uVar5 = (**(code **)*piVar3)();
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar6 = (**(code **)(*piVar3 + 8))(1);
  return uVar6 & 0xffffff00;
}


SP::cTurretRotatorLocomotion::Execute(void *this,undefined4 *param_1,undefined4 *param_2,int *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((int)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cTurretRotatorLocomotion::Execute(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


int * __thiscall FUN_00684610(void *this,int *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *local_b4;
  undefined *local_b0;
  undefined *local_ac;
  undefined *local_a8;
  undefined1 local_a0;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined1 local_9d;
  undefined1 local_9c;
  undefined4 local_94;
  undefined4 local_90;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_60;
  int local_5c [20];
  void *local_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120c413;
  local_c = ExceptionList;
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if (piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 == piVar1) || (*param_1 < piVar4[4])) {
    local_b0 = &_Src_01667bac;
    local_ac = &_Src_01667bac;
    local_a8 = &DAT_01667bad;
    local_a0 = 0;
    local_9f = 0;
    local_9e = 0;
    local_9d = 0;
    local_9c = 0;
    local_94 = 0;
    local_90 = 0;
    local_8c = 0;
    local_88 = 0;
    local_84 = 0;
    local_80 = 0;
    local_74 = 0;
    local_70 = 0;
    local_6c = 0;
    local_60 = *param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    SP::cBuilding::_cBuilding(local_5c,&local_b0);
    local_b4 = (int *)((uint)local_b4 & 0xffffff00);
    local_4._0_1_ = 1;
    SP::cTurretRotatorLocomotion::Execute(this,&local_b4,piVar4,&local_60);
    piVar4 = local_b4;
    local_4 = (uint)local_4._1_3_ << 8;
    SP::cBuildingCityHall::Init(local_5c);
    local_4 = 0xffffffff;
    SP::cBuildingCityHall::Init((int *)&local_b0);
  }
  ExceptionList = local_c;
  return piVar4 + 5;
}


SP::cTurret::TakeHit(int param_1,uint *param_2,uint *param_3,int *param_4,int *param_5,int *param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar5 = *param_2 & 1;
  uVar4 = uVar5 ^ 1;
  iVar7 = uVar5 * -2 + 1;
  uVar2 = *param_3;
  iVar6 = -iVar7;
  if ((int)uVar2 < 0) {
    *param_3 = uVar2 + param_1;
    uVar1 = param_1 - 1;
    *param_3 = *param_4 * iVar6 + uVar1 * uVar4;
    *param_4 = uVar1 * uVar5 + (uVar2 + param_1) * iVar7;
    *param_2 = uVar4 + (uint)(byte)(&DAT_01402d55)[((int)*param_2 >> 1) * 4] * 2;
    if (param_5 != (int *)0x0) {
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar6;
      *param_6 = iVar3 * iVar7;
    }
    if ((*param_3 & ~uVar1) == 0) {
      return 1;
    }
  }
  else {
    if ((int)uVar2 < param_1) {
      iVar3 = *param_4;
      if (iVar3 < 0) {
        *param_4 = iVar3 + param_1;
        uVar2 = *param_3;
        *param_3 = (iVar3 + param_1) * iVar6 + (param_1 + -1) * uVar4;
        *param_4 = (param_1 + -1) * uVar5 + uVar2 * iVar7;
        *param_2 = (uint)(byte)(&DAT_01402d56)[((int)*param_2 >> 1) * 4] * 2 + 1;
      }
      else {
        if (iVar3 < param_1) {
          return 0;
        }
        *param_4 = iVar3 - param_1;
        uVar2 = *param_3;
        *param_3 = (iVar3 - param_1) * iVar6 + (param_1 + -1) * uVar4;
        *param_4 = (param_1 + -1) * uVar5 + uVar2 * iVar7;
        *param_2 = (uint)(byte)(&DAT_01402d56)[((int)*param_2 >> 1) * 4] * 2;
      }
      if (param_5 == (int *)0x0) {
        return 1;
      }
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar6;
      *param_6 = iVar3 * iVar7;
      return 1;
    }
    *param_3 = uVar2 - param_1;
    uVar1 = param_1 - 1;
    *param_3 = *param_4 * iVar7 + uVar1 * uVar5;
    *param_4 = uVar1 * uVar4 + (uVar2 - param_1) * iVar6;
    *param_2 = uVar5 + (uint)(byte)(&DAT_01402d55)[((int)*param_2 >> 1) * 4] * 2;
    if (param_5 != (int *)0x0) {
      iVar3 = *param_5;
      *param_5 = *param_6 * iVar7;
      *param_6 = iVar3 * iVar6;
    }
    if ((*param_3 & ~uVar1) == 0) {
      return 1;
    }
  }
  iVar6 = SP::cTurret::TakeHit(param_1,param_2,param_3,param_4,param_5,param_6);
  return iVar6 + 1;
}


SP::ReadSTLSequenceT_eastl::deque_unsigned_int_eastl::allocator_64(uint *param_1,float *param_2,float *param_3,float *param_4,float *param_5,int param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  if (1000 < param_6) {
    return 0;
  }
  uVar4 = *param_1 & 1;
  fVar1 = *param_2;
  fVar6 = (float)(int)(uVar4 * -2 + 1);
  fVar5 = -fVar6;
  fVar7 = (float)uVar4;
  fVar8 = (float)(uVar4 ^ 1);
  if (0.0 <= fVar1) {
    if (fVar1 <= 1.0) {
      fVar1 = *param_3;
      if (0.0 <= fVar1) {
        if (fVar1 <= 1.0) {
          return 0;
        }
        *param_3 = fVar1 - 1.0;
        fVar2 = *param_2;
        *param_2 = (fVar1 - 1.0) * fVar5 + fVar8;
        *param_3 = fVar2 * fVar6 + fVar7;
        *param_1 = (uint)(byte)(&DAT_01402d56)[((int)*param_1 >> 1) * 4] * 2;
        if (param_4 != (float *)0x0) {
          fVar1 = *param_4;
          *param_4 = *param_5 * fVar5;
          *param_5 = fVar1 * fVar6;
        }
      }
      else {
        *param_3 = fVar1 + 1.0;
        fVar2 = *param_2;
        *param_2 = (fVar1 + 1.0) * fVar5 + fVar8;
        *param_3 = fVar2 * fVar6 + fVar7;
        *param_1 = (uint)(byte)(&DAT_01402d56)[((int)*param_1 >> 1) * 4] * 2 + 1;
        if (param_4 != (float *)0x0) {
          fVar1 = *param_4;
          *param_4 = *param_5 * fVar5;
          *param_5 = fVar1 * fVar6;
          return 1;
        }
      }
    }
    else {
      *param_2 = fVar1 - 1.0;
      *param_2 = *param_3 * fVar6 + fVar7;
      *param_3 = (fVar1 - 1.0) * fVar5 + fVar8;
      *param_1 = uVar4 + (uint)(byte)(&DAT_01402d55)[((int)*param_1 >> 1) * 4] * 2;
      if (param_4 != (float *)0x0) {
        fVar1 = *param_4;
        *param_4 = *param_5 * fVar6;
        *param_5 = fVar1 * fVar5;
      }
      if ((*param_2 < 0.0) || (1.0 < *param_2)) {
        iVar3 = SP::ReadSTLSequenceT_eastl::deque_unsigned_int_eastl::allocator_64(param_1,param_2,param_3,param_4,param_5,param_6 + 1);
        return iVar3 + 1;
      }
    }
  }
  else {
    *param_2 = fVar1 + 1.0;
    *param_2 = *param_3 * fVar5 + fVar8;
    *param_3 = (fVar1 + 1.0) * fVar6 + fVar7;
    *param_1 = (uVar4 ^ 1) + (uint)(byte)(&DAT_01402d55)[((int)*param_1 >> 1) * 4] * 2;
    if (param_4 != (float *)0x0) {
      fVar1 = *param_4;
      *param_4 = *param_5 * fVar5;
      *param_5 = fVar1 * fVar6;
    }
    if ((*param_2 < 0.0) || (1.0 < *param_2)) {
      iVar3 = SP::ReadSTLSequenceT_eastl::deque_unsigned_int_eastl::allocator_64(param_1,param_2,param_3,param_4,param_5,param_6 + 1);
      return iVar3 + 1;
    }
  }
  return 1;
}


uint __cdecl FUN_00685710(wint_t *param_1,undefined4 *param_2)

{
  short *psVar1;
  short sVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  short *psVar5;
  
  puVar4 = (undefined4 *)SP::cSPUISpace::DisplayStarPlanet((wint_t *)*param_2,param_1,4);
  if ((char)puVar4 != '\0') {
    psVar5 = (short *)*param_2;
    psVar1 = psVar5 + 1;
    do {
      sVar2 = *psVar5;
      psVar5 = psVar5 + 1;
    } while (sVar2 != 0);
    puVar3 = (undefined4 *)((undefined4 *)param_2[1])[1];
    puVar4 = SP::cBuilding::cBuilding(*(undefined4 **)param_2[1],puVar3,
                          (wchar_t *)(param_1 + ((int)psVar5 - (int)psVar1 >> 1)));
    if (puVar4 != puVar3) {
      return (uint)puVar4 & 0xffffff00;
    }
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}


void __fastcall FUN_00685980(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    (**(code **)(*(int *)param_1[2] + 0xc))(puVar2,0xc);
    puVar2 = puVar1;
  }
  return;
}


undefined1 * __thiscall FUN_00685a60(void *this,undefined1 *param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined2 *puVar5;
  int iVar6;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c4cb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined1 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  puVar1 = (undefined4 *)((int)this + 8);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  pvVar2 = *(void **)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0xc) - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0xc) = puVar5;
  *puVar5 = 0;
  puVar1 = (undefined4 *)((int)this + 0x18);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  local_4 = 0;
  pvVar2 = *(void **)(param_1 + 0x18);
  iVar6 = *(int *)(param_1 + 0x1c) - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0x1c) = puVar5;
  *puVar5 = 0;
  ExceptionList = local_c;
  return this;
}


int __cdecl FUN_00685cd0(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x18);
    if ((2 < (int)(*(int *)(param_1 + 0x20) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((2 < (int)(*(int *)(param_1 + 0x10) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x28;
    param_3 = param_3 + 0x28;
  } while (param_1 != param_2);
  return param_3;
}


void FUN_006861d0(void)

{
  int *piVar1;
  int local_8;
  int *piStack_4;
  
  SP::cBuildingCityHall::AddDebugInfo(&DAT_0152b5f8,&local_8,(uint *)&stack0x00000004);
  if (local_8 != *(int *)(PTR_DAT_0152b5fc + DAT_0152b600 * 4)) {
    (**(code **)(**(int **)(local_8 + 4) + 0x24))();
    piVar1 = (int *)(local_8 + 8);
    *piVar1 = *piVar1 + -1;
    if (*piVar1 == 0) {
      (**(code **)(**(int **)(local_8 + 4) + 8))();
      SP::cBuildingEntertainment::cBuildingEntertainment(&DAT_0152b5f8,&local_8,local_8,piStack_4);
    }
  }
  return;
}


void __fastcall FUN_006862f0(int *param_1)

{
  int iVar1;
  
  FUN_0084aad0((int *)*param_1,(int *)param_1[1]);
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


undefined4 * __thiscall FUN_006863e0(void *this,short *param_1)

{
  short sVar1;
  short *psVar2;
  
  psVar2 = *(short **)this;
  if (psVar2 != param_1) {
    if (psVar2 != *(short **)((int)this + 4)) {
      *psVar2 = 0;
      *(undefined4 *)((int)this + 4) = *(undefined4 *)this;
    }
    sVar1 = *param_1;
    psVar2 = param_1;
    while (sVar1 != 0) {
      psVar2 = psVar2 + 1;
      sVar1 = *psVar2;
    }
    FUN_0042f9d0(this,param_1,param_1 + ((int)psVar2 - (int)param_1 >> 1));
  }
  return this;
}


uint __cdecl FUN_00686520(int *param_1,byte *param_2,int param_3,undefined1 param_4)

{
  int *piVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 local_5c [2];
  uint local_58;
  uint local_54;
  uint local_50;
  uint local_4c;
  int local_48 [4];
  byte *pbStack_38;
  uint auStack_34 [5];
  int aiStack_20 [3];
  void *pvStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c540;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  cVar2 = FUN_0093a780(param_1,&local_4c,1,0);
  if (((cVar2 != '\0') && (cVar2 = FUN_0093a780(piVar1,&local_58,1,0), cVar2 != '\0')) &&
     (local_58 == 0)) {
    param_4 = 0;
    FUN_0093a700(piVar1,(undefined2 *)&param_1,1,0);
    FUN_0093a700(piVar1,local_5c,1,0);
    FUN_0093a780(piVar1,&local_50,1,0);
    FUN_0093a780(piVar1,&local_54,1,0);
    uVar7 = local_54 * local_50;
    if (uVar7 - param_3 == 0) {
      eastl::vector_cSPTransform_eastl::sp_vector_allocator_::DoInsertValue(local_48,uVar7);
      iVar4 = local_48[0];
      local_4 = 0;
      uVar3 = (**(code **)(*piVar1 + 0x30))(local_48[0],uVar7);
      if (uVar3 == uVar7) {
        iVar4 = (**(code **)(*piVar1 + 0x24))(2);
        uVar3 = -iVar4;
        eastl::vector_cSPTransform_eastl::sp_vector_allocator_::DoInsertValue(&pbStack_38,uVar3);
        puStack_8 = (undefined1 *)CONCAT31(puStack_8._1_3_,1);
        (**(code **)(*piVar1 + 0x30))(pbStack_38,uVar3);
        EA::Dasm::PowerPC::WriteInstruction(pbStack_38,uVar3,(undefined *)aiStack_20);
        iVar4 = EA::Dasm::PowerPC::WriteInstruction();
        piVar5 = EA::Dasm::PowerPC::WriteInstruction(param_2,param_3,(int *)0x0);
        *(int **)(iVar4 + 0x10) = piVar5;
        EA::Dasm::PowerPC::WriteInstruction((int *)(iVar4 + 0x14),(byte *)"65537");
        iVar4 = EA::Dasm::PowerPC::WriteInstruction(0x40,aiStack_20,0x14,local_48[0],uVar7,iVar4);
        if (iVar4 != 0) {
          param_4 = 1;
        }
        FUN_0041e5d0(auStack_34);
        iVar4 = local_48[0];
      }
      local_4 = 0xffffffff;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar4);
      }
    }
  }
  uVar6 = (**(code **)(*piVar1 + 0x28))(0,0);
  ExceptionList = pvStack_14;
  return CONCAT31((int3)((uint)uVar6 >> 8),param_2._0_1_);
}


SP::cBuilding::UpdateDamageAndDoorPositions(undefined4 param_1,short *param_2,undefined *param_3,undefined4 param_4)

{
  short sVar1;
  char cVar2;
  short *psVar3;
  short *psVar4;
  undefined4 *this;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int local_270 [5];
  int *local_25c;
  int local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined4 local_24c;
  undefined4 local_248;
  undefined4 local_244;
  int local_238;
  int *local_234;
  undefined4 local_230;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 local_224;
  short *local_220;
  short *local_21c;
  void **local_218;
  short *local_210;
  short local_20c [252];
  undefined1 uStack_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c67e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_248 = SP::cUFOLocomotion::UpdateIdleHover();
  local_270[0] = 0;
  local_270[1] = 0;
  local_270[2] = 0;
  local_270[3] = 0;
  local_270[4] = 0;
  local_25c = (int *)0x0;
  local_258 = 0;
  local_254 = 0;
  local_250 = 0;
  local_24c = 0;
  local_244 = 0;
  SP::cPlanetModel::IsNearWater(local_270,0);
  local_4 = 0;
  local_230 = 0;
  local_22c = 0;
  local_228 = 0;
  local_224 = 0;
  SP::cSPUISpace::UpdateBadgeReveal(param_2,local_270,L"*.package",2,0x100000,'\0');
  local_220 = local_20c;
  local_218 = &local_c;
  local_20c[0] = 0;
  local_238 = local_270[4];
  local_4 = CONCAT31(local_4._1_3_,1);
  local_234 = local_25c;
  iVar7 = local_270[2];
  local_21c = local_220;
  local_210 = local_220;
  if (local_270[2] != local_258) {
    do {
      if (local_220 != param_2) {
        if (local_220 != local_21c) {
          *local_220 = 0;
          local_21c = local_220;
        }
        sVar1 = *param_2;
        psVar3 = param_2;
        while (sVar1 != 0) {
          psVar3 = psVar3 + 1;
          sVar1 = *psVar3;
        }
        FUN_0042f9d0(&local_220,param_2,param_2 + ((int)psVar3 - (int)param_2 >> 1));
      }
      psVar3 = *(short **)(iVar7 + 4);
      sVar1 = *psVar3;
      psVar4 = psVar3;
      while (sVar1 != 0) {
        psVar4 = psVar4 + 1;
        sVar1 = *psVar4;
      }
      FUN_0042f9d0(&local_220,psVar3,psVar3 + ((int)psVar4 - (int)psVar3 >> 1));
      if ((param_3 == (undefined *)0x0) ||
         (cVar2 = (*(code *)param_3)(local_220,param_4), cVar2 != '\0')) {
        this = SP::cUFOLocomotion::UpdateIdleHover(0x388,"App/DatabasePackedFile",0);
        local_4._0_1_ = 2;
        if (this == (undefined4 *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          piVar5 = SP::nSpaceCheats::cCommandSpace::Execute(this,(short *)0x0,0);
        }
        local_4._0_1_ = 1;
        if (piVar5 != (int *)0x0) {
          (**(code **)piVar5[1])();
        }
        local_4 = CONCAT31(local_4._1_3_,3);
        (**(code **)(*piVar5 + 4))();
        (**(code **)(*piVar5 + 0x2c))(local_220);
        cVar2 = (**(code **)(*piVar5 + 0x18))(1,6,0);
        if (cVar2 == '\0') {
          (**(code **)(*piVar5 + 8))();
        }
        else {
          eastl::vector_cSPTransform_eastl::sp_vector_allocator_::DoInsertValues(piVar5);
        }
        uStack_14 = 1;
        (**(code **)(piVar5[1] + 4))();
      }
      iVar7 = iVar7 + 0x30;
      if (iVar7 == local_238) {
        local_234 = local_234 + 1;
        iVar7 = *local_234;
        local_238 = iVar7 + 0xc0;
      }
    } while (iVar7 != local_258);
  }
  if (((2 < (int)((int)local_218 - (int)local_220 & 0xfffffffeU)) && (local_220 != (short *)0x0)) &&
     (local_220 != local_210)) {
    SP::cMeshSimplifier::Simplify((int)local_220);
  }
  local_4 = 0xffffffff;
  uVar6 = eastl::hashtable_SP::cCubeMapIndex_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_eastl::fixed_hashtable_allocator_513_36_2048_4_0_1_eastl::use_first_eastl::pair_SP::cCubeMapIndex_const_SP::cPlanetModel::cBoundaryPointInfo_SP::cPlanetModel::cCubeMapIndexEqual_SP::cPlanetModel::cCubeCornerHash_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::find_cCubeMapIndex(local_270);
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}


void __cdecl FUN_00687590(undefined4 param_1,short *param_2)

{
  SP::cBuilding::UpdateDamageAndDoorPositions(param_1,param_2,(undefined *)0x0,0);
  return;
}


void __cdecl FUN_006875b0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (-1 < DAT_0152b348) {
    do {
      iVar1 = DAT_015fea00 + iVar2 * 0x28;
      if ((*(char *)(DAT_015fea00 + iVar2 * 0x28) != '\0') &&
         (*(int *)(iVar1 + 8) != *(int *)(iVar1 + 0xc))) {
        SP::cBuilding::UpdateDamageAndDoorPositions(param_1,*(short **)(iVar1 + 8),(undefined *)0x0,0);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 <= DAT_0152b348);
  }
  return;
}


undefined4 __cdecl FUN_00687610(short *param_1,undefined4 param_2,undefined4 param_3,char param_4)

{
  char cVar1;
  int *piVar2;
  wchar_t *pwVar3;
  LPCWSTR pWVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_EBX;
  wchar_t *local_15c;
  undefined4 local_158;
  int local_154;
  int local_14c;
  int *local_148;
  short *local_144;
  int **local_140;
  int *local_13c;
  int *local_138;
  int **local_134;
  undefined4 local_128;
  int local_124 [32];
  int *local_a4;
  int *local_a0;
  void **local_9c;
  undefined4 local_90;
  int local_8c [26];
  undefined1 uStack_24;
  undefined1 uStack_10;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  wchar_t *pwVar4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c6ef;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar2 = (int *)SP::cBuildingCityHall::UpdateMoney();
  local_13c = local_124;
  local_134 = &local_a4;
  local_128 = 0;
  local_a4 = local_8c;
  local_9c = &local_c;
  local_90 = 0;
  local_4._0_1_ = 1;
  local_4._1_3_ = 0;
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  local_138 = local_13c;
  local_a0 = local_a4;
  cSPBoundingBox::Transform(&local_15c,L"Locale");
  local_4._0_1_ = 2;
  SP::cGGECameraController::Update(&local_a4,(int *)&local_15c);
  local_4._0_1_ = 1;
  if ((2 < (int)(local_154 - (int)local_15c & 0xfffffffeU)) && (local_15c != (wchar_t *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_15c);
  }
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  cSPBoundingBox::Transform(&local_15c,L"Preload.package");
  local_4._0_1_ = 3;
  SP::cGGECameraController::Update(&local_13c,(int *)&local_15c);
  local_4._0_1_ = 1;
  if ((2 < (int)(local_154 - (int)local_15c & 0xfffffffeU)) && (local_15c != (wchar_t *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)local_15c);
  }
  local_140 = &local_13c;
  local_144 = param_1;
  local_14c = 2;
  if (param_4 != '\0') {
    local_14c = 0x66;
  }
  SP::cBuilding::UpdateDamageAndDoorPositions(piVar2,param_1,FUN_00685710,&local_144);
  local_15c = (wchar_t *)0x0;
  local_158 = 0;
  local_154 = 0;
  cSPBoundingBox::Transform(&local_15c,param_1);
  local_4._0_1_ = 4;
  pwVar3 = L"Preload.package";
  do {
    pwVar4 = pwVar3;
    pwVar3 = pwVar4 + 1;
  } while (*pwVar3 != L'\0');
  FUN_00429580(&local_15c,L"Preload.package",L"Preload.package" + ((int)(pwVar4 + -0xa017eb) >> 1));
  pwVar3 = local_15c;
  SP::cBuilding::_scalar_deleting_destructor(piVar2,local_15c);
  FUN_006a25a0(DAT_015fd918,0xce1c9372);
  pWVar5 = (LPCWSTR)SP::cCelestialBody::Shutdown();
  local_14c = local_14c + 100;
  uVar6 = SP::cSPUISpace::SetToolTip(pWVar5);
  if ((char)uVar6 != '\0') {
    local_148 = SP::cUFOLocomotion::UpdateIdleHover(0x168,&DAT_013ebc58,0);
    local_4._0_1_ = 5;
    if (local_148 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = SP::nSpaceCheats::cCommandSpace::Execute(local_148,pWVar5,0);
    }
    local_4._0_1_ = 4;
    local_148 = piVar7;
    if (piVar7 != (int *)0x0) {
      (**(code **)piVar7[1])();
    }
    local_4._0_1_ = 6;
    (**(code **)(*piVar7 + 4))();
    cVar1 = (**(code **)(*piVar7 + 0x18))(1,6,0);
    if (cVar1 == '\0') {
      (**(code **)(*piVar7 + 8))();
      uStack_10 = 4;
      (**(code **)(piVar7[1] + 4))();
      if ((2 < (int)(local_154 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wchar_t *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)pwVar3);
      }
      FUN_0084aad0(local_a4,local_a0);
      if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
        SP::cMeshSimplifier::Simplify((int)local_a4);
      }
      FUN_0084aad0(local_13c,local_138);
      if ((local_13c != (int *)0x0) && (local_13c[-1] != 0)) {
        local_13c = (int *)SP::cMeshSimplifier::Simplify((int)local_13c);
      }
      ExceptionList = local_c;
      return (uint)local_13c & 0xffffff00;
    }
    (**(code **)(*piVar2 + 0x90))(&DAT_00b1b104,&DAT_01402fcc);
    (**(code **)(*piVar2 + 0x50))(1,piVar7,unaff_EBX);
    uStack_24 = 4;
    (**(code **)(piVar7[1] + 4))();
  }
  if ((2 < (int)(local_154 - (int)pwVar3 & 0xfffffffeU)) && (pwVar3 != (wchar_t *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)pwVar3);
  }
  FUN_0084aad0(local_a4,local_a0);
  if ((local_a4 != (int *)0x0) && (local_a4[-1] != 0)) {
    SP::cMeshSimplifier::Simplify((int)local_a4);
  }
  FUN_0084aad0(local_13c,local_138);
  if ((local_13c != (int *)0x0) && (local_13c[-1] != 0)) {
    local_13c = (int *)SP::cMeshSimplifier::Simplify((int)local_13c);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)local_13c >> 8),1);
}


void __thiscall FUN_00688570(void *this,void *param_1)

{
  undefined1 *puVar1;
  int iVar2;
  char *pcVar3;
  long lVar4;
  int iVar5;
  ulong uVar6;
  char **_EndPtr;
  int _Radix;
  wint_t *local_1c;
  undefined *local_18;
  undefined2 *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  if ((*(int *)((int)this + 0x20c) != 0) &&
     (ExceptionList = &local_c, iVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions((int)param_1), iVar2 - 4U < 2)) {
    pcVar3 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,1);
    lVar4 = atol(pcVar3);
    iVar5 = SP::cBuildingEntertainment::SetPosition(lVar4);
    puVar1 = (undefined1 *)(**(int **)((int)this + 0x20c) + lVar4 * 0x28);
    if (iVar5 == lVar4) {
      *puVar1 = 1;
    }
    _Radix = 0x10;
    _EndPtr = (char **)0x0;
    pcVar3 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,3);
    uVar6 = strtoul(pcVar3,_EndPtr,_Radix);
    *(ulong *)(puVar1 + 4) = uVar6;
    if (iVar2 == 5) {
      local_1c = (wint_t *)&_Src_01667bac;
      local_18 = &_Src_01667bac;
      local_14 = &DAT_01667bae;
      local_4 = 0;
      SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,4);
      FUN_0041e050(&local_1c,&DAT_013f3da0);
      if (iVar5 == lVar4) {
        SP::cSPUISpace::DisplayStarPlanet((ushort *)((int)this + 4),local_1c,*(ushort **)((int)this + 0x210),4);
        SP::RCGetHealthStrength(puVar1 + 8,(short *)((int)this + 4));
      }
      if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (wint_t *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)local_1c);
      }
    }
  }
  ExceptionList = local_c;
  return;
}


void __fastcall FUN_006886e0(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  return;
}


undefined4 * __thiscall FUN_00688760(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *this_00;
  void *_Src;
  void *_Dst;
  size_t _Size;
  undefined2 *puVar1;
  int iVar2;
  
  *(undefined4 *)this = *param_1;
  this_00 = (undefined4 *)((int)this + 4);
  *this_00 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  _Src = (void *)*param_2;
  iVar2 = param_2[1] - (int)_Src >> 1;
  FUN_00429760(this_00,iVar2 + 1);
  _Dst = (void *)*this_00;
  _Size = iVar2 * 2;
  memcpy(_Dst,_Src,_Size);
  puVar1 = (undefined2 *)((int)_Dst + _Size);
  *(undefined2 **)((int)this + 8) = puVar1;
  *puVar1 = 0;
  return this;
}


SP::cCelestialBody::cCelestialBody(void *this,undefined4 *param_1,undefined4 *param_2,uint *param_3,char param_4)

{
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)SP::cCelestialBody::Read(param_3);
  SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}


void __thiscall FUN_006888d0(void *this,undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)SP::cCelestialBody::Read(param_2);
      SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = FUN_009215c0(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)SP::cCelestialBody::Read(param_2);
    SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


undefined4 __thiscall FUN_00688ed0(void *this,uint param_1)

{
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 4)) {
    return *(undefined4 *)(param_1 * 0x10 + *(int *)((int)this + 4));
  }
  return 0;
}


void __cdecl FUN_006891f0(short *param_1,short *param_2)

{
  LPCWSTR pWVar1;
  LPCWSTR pWVar2;
  LPCWSTR pWVar3;
  void *_Src;
  int *piVar4;
  short *psVar5;
  LPCWSTR *ppWVar6;
  uint uVar7;
  int iVar8;
  LPCWSTR pWStack_6c;
  undefined4 uStack_68;
  int iStack_64;
  LPCWSTR pWStack_5c;
  undefined4 uStack_58;
  int iStack_54;
  LPCWSTR pWStack_4c;
  LPCWSTR pWStack_48;
  int iStack_44;
  void *pvStack_3c;
  int iStack_38;
  int iStack_34;
  int aiStack_2c [4];
  LPCWSTR apWStack_1c [2];
  int iStack_14;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120c8a0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar4 = (int *)SP::StreamableReadFunc_cSPColorRGB();
  psVar5 = (short *)(**(code **)(*piVar4 + 0x28))();
  pvStack_3c = (void *)0x0;
  iStack_38 = 0;
  iStack_34 = 0;
  cSPBoundingBox::Transform(&pvStack_3c,psVar5);
  _Src = pvStack_3c;
  iVar8 = iStack_38 - (int)pvStack_3c >> 1;
  uStack_4 = 0;
  pWStack_4c = (LPCWSTR)0x0;
  pWStack_48 = (LPCWSTR)0x0;
  iStack_44 = 0;
  FUN_00429760(&pWStack_4c,iVar8 + 1);
  pWVar3 = pWStack_4c;
  memcpy(pWStack_4c,_Src,iVar8 * 2);
  pWStack_48 = pWVar3 + iVar8;
  *pWStack_48 = L'\0';
  uStack_4._0_1_ = 1;
  SP::cSPUISpace::SetButtonActive(pWVar3);
  pWStack_6c = (LPCWSTR)0x0;
  uStack_68 = 0;
  iStack_64 = 0;
  cSPBoundingBox::Transform(&pWStack_6c,param_2);
  uStack_4._0_1_ = 2;
  ppWVar6 = (LPCWSTR *)SP::_anonymous_namespace_::sShowCityMotiveMenu(aiStack_2c,(int *)&pWStack_4c,(int *)&pWStack_6c);
  uStack_4._0_1_ = 3;
  if (ppWVar6 != &pWStack_6c) {
    FUN_00423650(&pWStack_6c,*ppWVar6,ppWVar6[1]);
  }
  uStack_4._0_1_ = 2;
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(aiStack_2c[0]);
  }
  pWStack_5c = (LPCWSTR)0x0;
  uStack_58 = 0;
  iStack_54 = 0;
  cSPBoundingBox::Transform(&pWStack_5c,param_1);
  uStack_4._0_1_ = 4;
  ppWVar6 = (LPCWSTR *)SP::_anonymous_namespace_::sShowCityMotiveMenu(aiStack_2c,(int *)&pWStack_4c,(int *)&pWStack_5c);
  uStack_4._0_1_ = 5;
  if (ppWVar6 != &pWStack_5c) {
    FUN_00423650(&pWStack_5c,*ppWVar6,ppWVar6[1]);
  }
  uStack_4._0_1_ = 4;
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(aiStack_2c[0]);
  }
  aiStack_2c[0] = 0;
  aiStack_2c[1] = 0;
  aiStack_2c[2] = 0;
  cSPBoundingBox::Transform(aiStack_2c,L".old");
  uStack_4._0_1_ = 6;
  SP::_anonymous_namespace_::sShowCityMotiveMenu(apWStack_1c,(int *)&pWStack_6c,aiStack_2c);
  uStack_4 = CONCAT31(uStack_4._1_3_,8);
  if ((2 < (int)(aiStack_2c[2] - aiStack_2c[0] & 0xfffffffeU)) && (aiStack_2c[0] != 0)) {
    SP::cMeshSimplifier::Simplify(aiStack_2c[0]);
  }
  pWVar1 = pWStack_6c;
  uVar7 = SP::cSPUISpace::ClearSelectedToolButton(pWStack_6c);
  if ((char)uVar7 != '\0') {
    EA::UTFWinControls::ButtonDrawableRadio::_scalar_deleting_destructor(pWVar1,apWStack_1c[0],'\x01');
  }
  pWVar2 = pWStack_5c;
  EA::UTFWinControls::ButtonDrawableRadio::_scalar_deleting_destructor(pWStack_5c,pWVar1,'\x01');
  uVar7 = SP::cSPUISpace::ClearSelectedToolButton(apWStack_1c[0]);
  if ((char)uVar7 != '\0') {
    FUN_00931fd0(apWStack_1c[0]);
  }
  if ((2 < (int)(iStack_14 - (int)apWStack_1c[0] & 0xfffffffeU)) && (apWStack_1c[0] != (LPCWSTR)0x0)
     ) {
    SP::cMeshSimplifier::Simplify((int)apWStack_1c[0]);
  }
  if ((2 < (int)(iStack_54 - (int)pWVar2 & 0xfffffffeU)) && (pWVar2 != (LPCWSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)pWVar2);
  }
  if ((2 < (int)(iStack_64 - (int)pWVar1 & 0xfffffffeU)) && (pWVar1 != (LPCWSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)pWVar1);
  }
  if ((2 < (int)(iStack_44 - (int)pWVar3 & 0xfffffffeU)) && (pWVar3 != (LPCWSTR)0x0)) {
    SP::cMeshSimplifier::Simplify((int)pWVar3);
  }
  if ((2 < (int)(iStack_34 - (int)pvStack_3c & 0xfffffffeU)) && (pvStack_3c != (void *)0x0)) {
    SP::cMeshSimplifier::Simplify((int)pvStack_3c);
  }
  ExceptionList = pvStack_c;
  return;
}


void FUN_00689560(void)

{
  return;
}


ushort FUN_00689590(void)

{
  ushort in_FPUControlWord;
  
  return ~in_FPUControlWord & 0x3f;
}


undefined4 __thiscall FUN_006896a0(void *this,int *param_1,int param_2)

{
  short *in_EAX;
  
  for (; (((param_2 != 0 && (*param_1 != 0)) &&
          (in_EAX = (short *)param_1[1], in_EAX != (short *)0x0)) && (*in_EAX != 0));
      param_1 = param_1 + 3) {
    in_EAX = (short *)(**(code **)(*(int *)this + 0x1c))(*param_1,in_EAX,param_1[2]);
    param_2 = param_2 + -1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


void __fastcall SP::cCheatObject::AddRef(undefined4 *param_1)

{
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120c924;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014032e8;
  param_1[1] = &PTR_LAB_014032e4;
  local_4 = 4;
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  local_4._0_1_ = 3;
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))();
  }
  local_4._0_1_ = 2;
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  local_4 = CONCAT31(local_4._1_3_,1);
  SP::_anonymous_namespace_::sSetCreatureMotives_eastl::vector_EA::AutoRefCount_SP::cSPCreatureCitizen_eastl::sp_vector_allocator_const(param_1 + 4);
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}


undefined4 __thiscall FUN_00689dc0(void *this,undefined4 *param_1,undefined4 param_2,int *param_3)

{
  int *in_EAX;
  undefined4 uVar1;
  int *piVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    while (piVar2 != (int *)((int)this + 8)) {
      FUN_00689dc0(this,piVar2 + 5,param_2,param_3);
      piVar2 = SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar2);
      in_EAX = piVar2;
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      if ((char)param_2 != '\0') {
        uVar1 = (**(code **)(*param_3 + 0x18))(*param_1,param_1 + 1,param_1 + 5);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      uVar1 = (**(code **)(*param_3 + 0x1c))(*param_1,param_1 + 1,param_1 + 5);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    piVar2 = *(int **)((int)this + 0x34);
    if (piVar2 != (int *)((int)this + 0x30)) {
      do {
        FUN_00689dc0(this,param_1,param_2,(int *)piVar2[4]);
        piVar2 = SP::cSPPlaceColonyToolStrategy::CanUseTool(piVar2);
      } while (piVar2 != (int *)((int)this + 0x30));
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}


void __thiscall FUN_0068a140(void *this,undefined4 *param_1,uint *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  bool bVar5;
  int local_4;
  
  piVar1 = (int *)((int)this + 4);
  bVar5 = true;
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      piVar4 = piVar2;
      bVar5 = *param_2 < (uint)piVar4[4];
      if (bVar5) {
        piVar2 = (int *)piVar4[1];
      }
      else {
        piVar2 = (int *)*piVar4;
      }
    } while (piVar2 != (int *)0x0);
  }
  piVar2 = piVar4;
  if (bVar5) {
    if (piVar4 == *(int **)((int)this + 8)) {
      if ((piVar4 == piVar1) || (local_4 = 1, *param_2 < (uint)piVar4[4])) {
        local_4 = 0;
      }
      piVar2 = (int *)SP::cTurret::GetOwningCivilization((int *)param_2);
      SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,piVar4,piVar1,local_4);
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *param_1 = piVar2;
      *(undefined1 *)(param_1 + 1) = 1;
      return;
    }
    piVar2 = FUN_009215c0(piVar4);
  }
  if ((uint)piVar2[4] < *param_2) {
    if ((piVar4 == piVar1) || (*param_2 < (uint)piVar4[4])) {
      iVar3 = 0;
    }
    else {
      iVar3 = 1;
    }
    piVar2 = (int *)SP::cTurret::GetOwningCivilization((int *)param_2);
    SP::cSPPlaceColonyToolStrategy::CanUseToolAtLocation(piVar2,piVar4,piVar1,iVar3);
    *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
    *param_1 = piVar2;
    *(undefined1 *)(param_1 + 1) = 1;
    return;
  }
  *param_1 = piVar2;
  *(undefined1 *)(param_1 + 1) = 0;
  return;
}


undefined4 * FUN_0068a2e0(void)

{
  if ((_DAT_015ff8dc & 1) == 0) {
    _DAT_015ff8dc = _DAT_015ff8dc | 1;
    DAT_015ff8cc = &_Src_01667bac;
    DAT_015ff8d0 = &_Src_01667bac;
    DAT_015ff8d4 = &DAT_01667bae;
    _atexit((_func_4879 *)&LAB_013beb80);
  }
  return &DAT_015ff8cc;
}


int FUN_0068a580(undefined4 *param_1)

{
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar1 = SP::cMeshSimplifier::Simplify(0x38,&DAT_013ebc58,0);
  local_4 = 0;
  if ((undefined4 *)(iVar1 + 0x10) != (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + 0x10) = *param_1;
    rw::math::fpu::Matrix44FromQuaternion_float_0((void *)(iVar1 + 0x14),param_1 + 1);
  }
  ExceptionList = local_c;
  return iVar1;
}


void __fastcall FUN_0068ad30(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  param_1[2] = 0;
  *param_1 = &PTR_EA::Audio::Eapd::random_new;
  param_1[1] = &PTR_LAB_0140330c;
  param_1[5] = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  param_1[7] = 0;
  *puVar1 = puVar1;
  param_1[5] = puVar1;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  *(undefined2 *)(param_1 + 0xe) = 0;
  *(undefined2 *)((int)param_1 + 0x3a) = 0;
  return;
}


void __fastcall thunk_eastl::VectorBase_SP::cLaneInfo_eastl::sp_vector_allocator_::_VectorBase_SP::cLaneInfo_eastl::sp_vector_allocator(void *param_1)

{
  char cVar1;
  ulonglong uVar2;
  undefined4 uStack_8;
  code *pcStack_4;
  
  if (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x14)) {
    do {
      (**(code **)(*(int *)((int)param_1 + 0x14) + -4))
                (*(undefined4 *)(*(int *)((int)param_1 + 0x14) + -8));
      *(int *)((int)param_1 + 0x14) = *(int *)((int)param_1 + 0x14) + -8;
    } while (*(int *)((int)param_1 + 0x10) != *(int *)((int)param_1 + 0x14));
  }
  uVar2 = EA::AutoRefCount_SP::cInterCityRoad_::AutoRefCount_SP::cInterCityRoad(param_1,&uStack_8);
  cVar1 = (char)uVar2;
  while (cVar1 != '\0') {
    (*pcStack_4)(uStack_8);
    uVar2 = EA::AutoRefCount_SP::cInterCityRoad_::AutoRefCount_SP::cInterCityRoad(param_1,&uStack_8);
    cVar1 = (char)uVar2;
  }
  return;
}


void * FUN_0068c520(void)

{
  void *this;
  
  this = (void *)SP::cMeshSimplifier::Simplify(0x38,&DAT_013ebc58,0);
  if (this != (void *)0x0) {
    EA::AutoRefCount_SP::cBuilding_::_scalar_deleting_destructor(this,0,0);
    EA::AutoRefCount_SP::cBuilding_::_scalar_deleting_destructor((void *)((int)this + 8),0,0);
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0x14) = 0;
    *(undefined4 *)((int)this + 0x18) = 0;
    *(undefined4 *)((int)this + 0x24) = 1;
    *(undefined4 *)((int)this + 0x28) = 5;
    *(undefined4 *)((int)this + 0x2c) = 2;
    *(undefined4 *)((int)this + 0x30) = 0x32;
    return this;
  }
  return (void *)0x0;
}


