// [PDB] EA::AutoRefCount<SP::cPlanet>::AutoRefCount<SP::cPlanet> - see headers/EA/AutoRefCount_SP__cPlanet_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cPlanet> *; SP::cPlanet *)
// [PDB] EA::AutoRefCount<SP::cPlanet>::AutoRefCount<SP::cPlanet> - see headers/EA/AutoRefCount_SP__cPlanet_.h
// [PDB] authentic signature: thiscall void (this: EA::AutoRefCount<SP::cPlanet> *; SP::cPlanet *)
uint __fastcall EA::AutoRefCount_SP::cPlanet_::AutoRefCount_SP::cPlanet(void *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  char cVar6;
  undefined4 in_EAX;
  uint uVar7;
  int *piVar8;
  float *pfVar9;
  int iVar10;
  void *pvVar11;
  undefined4 uStack_14;
  
  if (*(char *)((int)param_1 + 0xb8) == '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  uVar7 = FUN_00828250((int)param_1);
  uStack_14 = (float)(uVar7 << 0x18);
  if ((char)uVar7 != '\0') {
    pvVar11 = (void *)((int)param_1 + 0xc);
    piVar8 = FUN_008105b0(pvVar11,0x5011ad2,'\x01');
    *(int **)((int)param_1 + 0x78) = piVar8;
    iVar10 = 0;
    cVar6 = (char)uVar7;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x5c))(0xffffffff);
      FUN_00828020(param_1,'\0');
      piVar8 = FUN_008105b0(pvVar11,0x125f2c4f,'\x01');
      *(int **)((int)param_1 + 0x7c) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x325f2c75,'\x01');
      *(int **)((int)param_1 + 0x80) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,-0x4cc37dfc,'\x01');
      *(int **)((int)param_1 + 0x84) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x70524f6b,'\x01');
      *(int **)((int)param_1 + 0x94) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x23288a3,'\x01');
      *(int **)((int)param_1 + 0x88) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x666b472,'\x01');
      *(int **)((int)param_1 + 0x98) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x5c89991,'\x01');
      *(int **)((int)param_1 + 0x9c) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x4c01a78,'\x01');
      *(int **)((int)param_1 + 0x90) = piVar8;
      if (piVar8 != (int *)0x0) {
        pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x78) + 0x38))();
        uStack_14 = *pfVar9;
        fVar1 = pfVar9[1];
        fVar2 = pfVar9[2];
        fVar3 = pfVar9[3];
        pfVar9 = (float *)(**(code **)(**(int **)((int)param_1 + 0x90) + 0x38))();
        fVar4 = *pfVar9;
        fVar5 = pfVar9[2];
        *(float *)((int)param_1 + 0xbc) = (fVar3 - fVar1) - pfVar9[3];
        *(float *)((int)param_1 + 0xc0) = (fVar2 - uStack_14) - (fVar5 - fVar4);
      }
      piVar8 = FUN_008105b0(pvVar11,0x64a8a83,'\x01');
      *(int **)((int)param_1 + 0xa0) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x64a7e23,'\x01');
      *(int **)((int)param_1 + 0xa4) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x685d26a,'\x01');
      *(int **)((int)param_1 + 0xa8) = piVar8;
      piVar8 = FUN_008105b0(pvVar11,0x440b6b8,'\x01');
      *(int **)((int)param_1 + 0xac) = piVar8;
      iVar10 = (**(code **)(**(int **)((int)param_1 + 0x78) + 0x10))();
      cVar6 = uStack_14._3_1_;
      if (iVar10 == 0) {
        uVar7 = 0x5b598f6;
        pvVar11 = (void *)thunk_SP::cCommunityEditor::GetIndexOfClosestSnapPoint();
        piVar8 = (int *)eastl::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator_::map_SP::cSpatialObject_cSPVector3_eastl::less_SP::cSpatialObject_eastl::allocator(pvVar11,uVar7);
        iVar10 = (**(code **)(*piVar8 + 0xd8))(*(undefined4 *)((int)param_1 + 0x78));
      }
    }
    uStack_14._3_1_ = cVar6;
    piVar8 = *(int **)((int)param_1 + 0xb4);
    if (piVar8 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb4) = 0;
      iVar10 = (**(code **)(*piVar8 + 8))();
    }
    uVar7 = CONCAT31((int3)((uint)iVar10 >> 8),uStack_14._3_1_);
    *(undefined1 *)((int)param_1 + 0xb8) = 0;
  }
  return uVar7;
}


// [PDB] eastl::list<EA::AutoRefCount<SP::cPlanet>,eastl::allocator>::begin - see headers/eastl/list_EA__AutoRefCount_SP__cPlanet__eastl__allocator_.h
// [PDB] authentic signature: thiscall eastl::ListIterator<EA::AutoRefCount<SP::cPlanet>,EA::AutoRefCount<SP::cPlanet> *,EA::AutoRefCount<SP::cPlanet> &> (this: eastl::list<EA::AutoRefCount<SP::cPlanet>,eastl::allocator> *; void)
// [PDB] eastl::list<EA::AutoRefCount<SP::cPlanet>,eastl::allocator>::begin - see headers/eastl/list_EA__AutoRefCount_SP__cPlanet__eastl__allocator_.h
// [PDB] authentic signature: thiscall eastl::ListIterator<EA::AutoRefCount<SP::cPlanet>,EA::AutoRefCount<SP::cPlanet> *,EA::AutoRefCount<SP::cPlanet> &> (this: eastl::list<EA::AutoRefCount<SP::cPlanet>,eastl::allocator> *; void)
eastl::ListIterator<EA::AutoRefCount<SP::cPlanet>,EA::AutoRefCount<SP::cPlanet> *,EA::AutoRefCount<SP::cPlanet> &> __fastcall eastl::list_EA::AutoRefCount_SP::cPlanet_eastl::allocator_::begin(eastl::list<EA::AutoRefCount<SP::cPlanet>,eastl::allocator> *param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x10))();
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x78) + 0x10))();
      (**(code **)(*piVar2 + 0xdc))(*(undefined4 *)(param_1 + 0x78));
    }
  }
  *(undefined1 *)(param_1 + 0xb8) = 1;
  if ((*(int *)(param_1 + 0xb4) != 0) && (piVar2 = *(int **)(param_1 + 0xb4), piVar2 != (int *)0x0))
  {
    *(undefined4 *)(param_1 + 0xb4) = 0;
    (**(code **)(*piVar2 + 8))();
  }
  SP::cGameEditModeStrategy::LoadScenario(param_1);
  return;
}


