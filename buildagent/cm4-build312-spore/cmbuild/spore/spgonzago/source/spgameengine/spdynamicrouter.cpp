// [PDB] eastl::bitset<14>::bitset<14> - see headers/eastl/bitset_14_.h
// [PDB] authentic signature: thiscall void (this: eastl::bitset<14> *; void)
// [PDB] eastl::bitset<14>::bitset<14> - see headers/eastl/bitset_14_.h
// [PDB] authentic signature: thiscall void (this: eastl::bitset<14> *; void)
void __thiscall eastl::bitset_14_::bitset_14(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < uVar1) {
    FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    cSPBoundingBox::GetCorners(this,param_1 - uVar1,0);
  }
  return;
}


// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::Obstacle * * (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; unsigned int)
// [PDB] eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator>::operator[] - see headers/eastl/vector_SP__Obstacle___eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall SP::Obstacle * * (this: eastl::vector<SP::Obstacle *,eastl::sp_vector_allocator> *; unsigned int)
void * __cdecl eastl::vector_SP::Obstacle_eastl::sp_vector_allocator_::operator(undefined2 *param_1,undefined2 *param_2,void *param_3)

{
  undefined2 *local_2c;
  void *local_24;
  undefined2 *local_20;
  
  local_24 = param_3;
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 0x46) {
    if (local_24 != (void *)0x0) {
      FUN_0047b950(local_24,local_20);
    }
    local_24 = (void *)((int)local_24 + 0x8c);
  }
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 0x46) {
  }
  return local_24;
}


// [PDB] SP::cross
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *)
// [PDB] SP::cross
// [PDB] authentic signature: near_c cSPVector3 (const cSPVector3 *, const cSPVector3 *)
void __cdecl __thiscall SP::cross(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *local_3c;
  uint *local_8;
  
  FUN_004c2460((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 6) {
    if (*local_8 < *param_1) {
      uVar1 = *local_8;
      uVar2 = local_8[1];
      uVar3 = local_8[2];
      uVar4 = local_8[3];
      uVar5 = local_8[4];
      uVar6 = local_8[5];
      *local_8 = *param_1;
      local_8[1] = param_1[1];
      local_8[2] = param_1[2];
      local_8[3] = param_1[3];
      local_8[4] = param_1[4];
      local_8[5] = param_1[5];
      FUN_004c2520((int)param_1,0,((int)param_2 - (int)param_1) / 0x18,0,uVar1,uVar2,uVar3,uVar4,
                   uVar5,uVar6);
    }
  }
  for (local_3c = param_2; 1 < ((int)local_3c - (int)param_1) / 0x18; local_3c = local_3c + -6) {
    uVar1 = local_3c[-6];
    uVar2 = local_3c[-5];
    uVar3 = local_3c[-4];
    uVar4 = local_3c[-3];
    uVar5 = local_3c[-2];
    uVar6 = local_3c[-1];
    local_3c[-6] = *param_1;
    local_3c[-5] = param_1[1];
    local_3c[-4] = param_1[2];
    local_3c[-3] = param_1[3];
    local_3c[-2] = param_1[4];
    local_3c[-1] = param_1[5];
    FUN_004c2520((int)param_1,0,((int)local_3c - (int)param_1) / 0x18 + -1,0,uVar1,uVar2,uVar3,uVar4
                 ,uVar5,uVar6);
  }
  return;
}


// [PDB] cSPBoundingBox::GetCorners - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: const cSPBoundingBox *; cSPVector3 *)
// [PDB] cSPBoundingBox::GetCorners - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: const cSPBoundingBox *; cSPVector3 *)
int * __thiscall cSPBoundingBox::GetCorners(void *this,int param_1,undefined2 param_2)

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
    FUN_004c26d0(this,*local_34);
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


// [PDB] cSPBoundingBox::MakeEmpty - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; void)
// [PDB] cSPBoundingBox::MakeEmpty - see headers/cSPBoundingBox.h
// [PDB] authentic signature: thiscall void (this: cSPBoundingBox *; void)
void __thiscall cSPBoundingBox::MakeEmpty(void *this,uint *param_1)

{
  uint uVar1;
  uint local_a0;
  uint local_1c;
  uint local_18;
  
  if ((uint *)((int)this + 0xc) == param_1 + 3) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    FUN_0042f280(&local_1c,this);
    SP::nRouter::HitObstaclePolygon(this,param_1);
    SP::nRouter::HitObstaclePolygon(param_1,&local_1c);
    for (local_a0 = local_1c; local_a0 < local_18; local_a0 = local_a0 + 4) {
    }
    SP::cDisplayStrategy::DrawCenteredText((int *)&local_1c);
  }
  return;
}


// [PDB] SP::nRouter::LineIntersectsSphere
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, const cSPVector3 *, float, float *)
// [PDB] SP::nRouter::LineIntersectsSphere
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, float, const cSPVector3 *, float, float *)
void __cdecl __thiscall SP::nRouter::LineIntersectsSphere(void *param_1,int param_2,undefined2 *param_3)

{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0047b950(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x8c);
  }
  return;
}


// [PDB] SP::nRouter::HitObstaclePolygon
// [PDB] authentic signature: near_c void (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const float, const cSPTransform *, const cSPVector3 *, int, bool8)
// [PDB] SP::nRouter::HitObstaclePolygon
// [PDB] authentic signature: near_c void (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const float, const cSPTransform *, const cSPVector3 *, int, bool8)
uint * __thiscall __thiscall SP::nRouter::HitObstaclePolygon(void *this,uint *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      pvVar4 = FUN_0042e5b0(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 4) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
        SP::cMeshSimplifier::Simplify(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             (*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4) - (int)*param_1);
      SP::cSPNounDefinitionsWindow::Create((void *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),param_1[1]
                   ,*(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar2 - (int)pvVar4) >> 2) * 4);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 4)) {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}


// [PDB] SP::nRouter::HitTestBBox
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPBoundingBox *, bool8)
// [PDB] SP::nRouter::HitTestBBox
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPBoundingBox *, bool8)
void __thiscall __thiscall SP::nRouter::HitTestBBox(void *this,uint param_1)

{
  undefined2 *puVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
  void *local_18 [5];
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this >> 1))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
      eastl::bitset_14_::bitset_14(this,param_1);
    }
    FUN_0042f7e0(local_18,this);
    SP::nRouter::HitTestBBox(this,local_18);
    FUN_004292a0((int *)local_18);
  }
  else {
    _Dst = (void *)SP::cMeshSimplifier::Simplify(param_1 << 1,"Editor",0);
    iVar2 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    memcpy(_Dst,_Src,(iVar2 - (int)_Src >> 1) << 1);
    puVar1 = (undefined2 *)((int)_Dst + (iVar2 - (int)_Src >> 1) * 2);
    *puVar1 = 0;
    FUN_004292a0(this);
    *(void **)this = _Dst;
    *(undefined2 **)((int)this + 4) = puVar1;
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 2);
  }
  return;
}


// [PDB] SP::nRouter::HitTestBBox
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPBoundingBox *, bool8)
// [PDB] SP::nRouter::HitTestBBox
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPBoundingBox *, bool8)
void __thiscall __thiscall SP::nRouter::HitTestBBox(void *this,void **param_1)

{
  void *pvVar1;
  void *local_18;
  undefined2 *local_14;
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
  }
  else {
    FUN_0042f7e0(&local_18,this);
    if (param_1 != this) {
      FUN_0042f920(this,*param_1,param_1[1]);
    }
    if (&local_18 != param_1) {
      FUN_0042f920(param_1,local_18,local_14);
    }
    FUN_004292a0((int *)&local_18);
  }
  return;
}


// [PDB] SP::nRouter::HitTestFootprint
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPVector3 *, const int, const float, bool8)
// [PDB] SP::nRouter::HitTestFootprint
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPVector3 *, const int, const float, bool8)
undefined4 * __thiscall __thiscall SP::nRouter::HitTestFootprint(void *this,uint param_1)

{
  SP::nRouter::HitTestFootprint(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}


// [PDB] SP::nRouter::HitTestFootprint
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPVector3 *, const int, const float, bool8)
// [PDB] SP::nRouter::HitTestFootprint
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPVector3 *, const int, const float, bool8)
void __fastcall __thiscall SP::nRouter::HitTestFootprint(undefined4 *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  void *this;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_013f032c;
  param_1[1] = &PTR_LAB_013f031c;
  cVar2 = SP::nRouter::FindBestPositionAroundObstacle((int)param_1);
  if (cVar2 != '\0') {
    iVar4 = param_1[0x17];
    this = (void *)FUN_00401080();
    SP::cSPNounBrowserWindow::UpdateList(this,iVar4);
    piVar3 = param_1 + 0x17;
    if (*piVar3 != 0) {
      puVar1 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
      }
    }
  }
  if (param_1[0x1d] != 0) {
    FUN_00402420(param_1[0x1d]);
  }
  if (param_1[0x1c] != 0) {
    FUN_00402420(param_1[0x1c]);
  }
  if (param_1[0x17] != 0) {
    eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator((undefined4 *)param_1[0x17]);
  }
  SP::nRouter::FindBestPositionAroundObstacle(param_1 + 0x12);
  SP::ReadSTLMapT_eastl::fixed_multimap_unsigned_int64_EA::AutoRefCount_SP::cFruitGroup_1024_1_eastl::less_unsigned_int64_unsigned_int64(param_1 + 0xd);
  FUN_0041e090(param_1 + 8);
  if (param_1[7] != 0) {
    (**(code **)(*(int *)(param_1[7] + 0xbc) + 4))();
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 0xbc) + 4))();
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}


// [PDB] SP::nRouter::HitTestFootprint
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPVector3 *, const int, const float, bool8)
// [PDB] SP::nRouter::HitTestFootprint
// [PDB] authentic signature: near_c bool8 (SP::nRouter::cSearchContext *, void *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, const cSPVector3 *, float *, const float, const cSPTransform *, const cSPVector3 *, const int, const float, bool8)
void * __thiscall __thiscall SP::nRouter::HitTestFootprint(void *this,int param_1)

{
  if ((param_1 != -0x3014b3fd) && (param_1 != -0x11c0ae92)) {
    this = (void *)0x0;
  }
  return this;
}


// [PDB] SP::nRouter::cSearchContext::cSearchContext - see headers/SP/nRouter/cSearchContext.h
// [PDB] authentic signature: thiscall void (this: SP::nRouter::cSearchContext *; void)
// [PDB] SP::nRouter::cSearchContext::cSearchContext - see headers/SP/nRouter/cSearchContext.h
// [PDB] authentic signature: thiscall void (this: SP::nRouter::cSearchContext *; void)
undefined4 __thiscall __thiscall SP::nRouter::cSearchContext::cSearchContext(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xe0);
  }
  else if (param_1 == 1) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0xe0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}




// [PDB] SP::nRouter::cSearchContext::cSearchContext - see headers/SP/nRouter/cSearchContext.h
// [PDB] authentic signature: thiscall void (this: SP::nRouter::cSearchContext *; void)
// [PDB] SP::nRouter::cSearchContext::cSearchContext - see headers/SP/nRouter/cSearchContext.h
// [PDB] authentic signature: thiscall void (this: SP::nRouter::cSearchContext *; void)
void __fastcall __thiscall SP::nRouter::cSearchContext::cSearchContext(SP::nRouter::cSearchContext *param_1)

{
  return *(undefined1 *)(param_1 + 0x84);
}




// [PDB] SP::nRouter::IntersectsTreeOrObstacle
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, const float, const float, const unsigned int, const bool8, SP::nRouter::cSearchContext *, float *)
// [PDB] SP::nRouter::IntersectsTreeOrObstacle
// [PDB] authentic signature: near_c bool8 (const cSPVector3 *, const cSPVector3 *, const float, const float, const unsigned int, const bool8, SP::nRouter::cSearchContext *, float *)
undefined4 __thiscall __thiscall SP::nRouter::IntersectsTreeOrObstacle(void *this,int param_1)

{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)this + 0x18);
  }
  else if (param_1 == 1) {
    uVar1 = *(undefined4 *)((int)this + 0x1c);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *param_1)

{
  bool bVar1;
  
  FUN_004c4650(param_1,'\0');
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  if (*(int *)((int)param_1 + 0x18) != 0) {
    FUN_004cced0(*(int *)((int)param_1 + 0x18));
  }
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    FUN_004cced0(*(int *)((int)param_1 + 0x1c));
  }
  while( true ) {
    bVar1 = EA::AutoRefCount_SP::cPlanet_::operator_SP::cPlanet((int *)((int)param_1 + 0x48));
    if (bVar1) break;
    FUN_004cced0(*(int *)(*(int *)((int)param_1 + 0x4c) + -4));
    SP::nRouter::FindBestPositionAroundObstacle((int)param_1 + 0x48);
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  *(undefined4 *)((int)this + 0x60) = param_1;
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_004cd020(*(void **)((int)this + 0x18),*(undefined4 *)((int)this + 0x60));
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004cd020(*(void **)((int)this + 0x1c),*(undefined4 *)((int)this + 0x60));
  }
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x48);
  for (; local_c < iVar1 - iVar2 >> 3; local_c = local_c + 1) {
    FUN_004cd020(*(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4),
                 *(undefined4 *)((int)this + 0x60));
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,undefined4 param_1,int param_2)

{
  void *this_00;
  int *local_24;
  int local_c;
  
  local_c = 0;
  do {
    if (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3 <= local_c) {
      return;
    }
    if (*(int *)(*(int *)((int)this + 0x48) + local_c * 8) != 0) {
      this_00 = *(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4);
      for (local_24 = *(int **)((int)this_00 + 0xc0);
          (local_24 != *(int **)((int)this_00 + 0xc4) && (*local_24 != param_2));
          local_24 = local_24 + 1) {
      }
      if (local_24 != *(int **)((int)this_00 + 0xc4)) {
        FUN_004cd020(this_00,param_1);
        return;
      }
    }
    local_c = local_c + 1;
  } while( true );
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,float param_1,float param_2)

{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  *(float *)((int)this + 0x78) = param_2;
  *(float *)((int)this + 0x7c) = param_1;
  *(float *)((int)this + 0x80) = param_2;
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_004cd060(*(void **)((int)this + 0x18),param_2,param_2);
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004cd060(*(void **)((int)this + 0x1c),param_1,param_2);
  }
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x48);
  for (; local_c < iVar1 - iVar2 >> 3; local_c = local_c + 1) {
    FUN_004cd060(*(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4),param_1,param_2);
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
undefined1 __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,void *param_1)

{
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  void *this_00;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int **ppiVar12;
  undefined1 local_100;
  int *local_fc;
  undefined4 *local_64;
  undefined1 local_45;
  undefined4 local_44 [3];
  int local_38;
  int local_34;
  undefined4 *local_30;
  undefined4 local_2c [3];
  int local_20;
  int local_1c;
  int local_18 [3];
  char local_9;
  int *local_8;
  
  if (*(char *)((int)this + 0x84) == '\0') {
    local_45 = 0;
  }
  else {
    if ((*(int *)((int)this + 0x5c) != 0) && (cVar2 = SP::nRouter::FindBestPositionAroundObstacle((int)this), cVar2 != '\0')) {
      iVar11 = *(int *)((int)this + 0x5c);
      this_00 = (void *)FUN_00401080();
      SP::cSPNounBrowserWindow::UpdateList(this_00,iVar11);
      piVar10 = (int *)((int)this + 0x5c);
      if (*piVar10 != 0) {
        puVar1 = (undefined4 *)*piVar10;
        *piVar10 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
        }
      }
    }
    pfVar4 = (float *)EA::AutoRefCount_SP::cSPCommEvent_::_scalar_deleting_destructor(param_1,local_2c,0);
    eastl::deque_SP::tPathPerformance_eastl::allocator_8_::push_back(*(undefined4 *)((int)this + 100),*(uint *)((int)this + 0x6c),(int *)0x0,(int *)0x0,
                 pfVar4);
    local_30 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x84,"Editor",0);
    if (local_30 == (undefined4 *)0x0) {
      local_64 = (undefined4 *)0x0;
    }
    else {
      local_64 = FUN_0051df40(local_30);
    }
    piVar10 = (int *)((int)this + 0x5c);
    if (local_64 != (undefined4 *)*piVar10) {
      puVar1 = (undefined4 *)*piVar10;
      if (local_64 != (undefined4 *)0x0) {
        local_64[1] = local_64[1] + 1;
      }
      *piVar10 = (int)local_64;
      if (puVar1 != (undefined4 *)0x0) {
        eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
      }
    }
    iVar11 = *(int *)((int)this + 0x1c);
    piVar10 = (int *)(*(int *)((int)this + 0x5c) + 8);
    if (iVar11 != *piVar10) {
      puVar1 = (undefined4 *)*piVar10;
      if (iVar11 != 0) {
        LOCK();
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        UNLOCK();
      }
      *piVar10 = iVar11;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00404f90(puVar1);
      }
    }
    iVar11 = *(int *)((int)this + 0x5c);
    *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)((int)this + 100);
    *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)((int)this + 0x68);
    *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)((int)this + 0x6c);
    local_34 = 0x40;
    local_38 = FUN_006a2660(DAT_015fd918,0xb8864eac);
    if (local_38 < local_34) {
      local_fc = &local_34;
    }
    else {
      local_fc = &local_38;
    }
    *(int *)(*(int *)((int)this + 0x5c) + 0x5c) = *local_fc;
    *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x60) = 0xffffffff;
    if ((*(int *)((int)param_1 + 0x10) == 0x3d97a8e4) ||
       (bVar3 = FUN_006a25a0(DAT_015fd918,0x2853e342), !bVar3)) {
      local_100 = 0;
    }
    else {
      local_100 = 1;
    }
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x65) = local_100;
    *(bool *)(*(int *)((int)this + 0x5c) + 0x66) = *(int *)((int)param_1 + 0x10) != 0x438f6347;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x67) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x68) = 0;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x69) = 0;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x6a) = 1;
    for (local_18[2] = 0; local_18[2] < 3; local_18[2] = local_18[2] + 1) {
      iVar11 = *(int *)((int)this + 0x5c);
      puVar5 = EA::AutoRefCount_SP::cSPCommEvent_::_scalar_deleting_destructor(param_1,local_44,local_18[2]);
      puVar1 = (undefined4 *)(iVar11 + 0x38 + local_18[2] * 0xc);
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      iVar11 = *(int *)((int)this + 0x5c);
      uVar6 = EA::COM::interface_cast_SP::cGameData_SP::cCity(param_1,local_18[2]);
      *(undefined4 *)(iVar11 + 0x18 + local_18[2] * 4) = uVar6;
      iVar11 = *(int *)((int)this + 0x5c);
      uVar6 = EA::COM::interface_cast_SP::cGameData_SP::cCivilization(param_1,local_18[2]);
      *(undefined4 *)(iVar11 + 0x28 + local_18[2] * 4) = uVar6;
    }
    local_8 = (int *)0x0;
    piVar7 = (int *)SP::cBuildingCityHall::Read();
    piVar10 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar10 + 4))();
    }
    ppiVar12 = &local_8;
    uVar6 = DAT_015d8de8;
    uVar8 = FUN_00432f10(*(int *)((int)param_1 + 0x58));
    cVar2 = (**(code **)(*piVar7 + 0x2c))(uVar8,uVar6,ppiVar12);
    if (cVar2 != '\0') {
      local_18[0] = 0;
      local_18[1] = 0x5e68c2e;
      uVar9 = SP::cCity::RunCitizenSimulation(local_8,(int *)0x5e68c2e,(int)local_18,&local_1c,uVar8);
      if ((uVar9 & 0xff) != 0) {
        for (local_20 = 0; (local_20 < 3 && (local_20 < local_18[0])); local_20 = local_20 + 1) {
          if (*(int *)(*(int *)((int)this + 0x5c) + 0x18 + local_20 * 4) == 0) {
            *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x18 + local_20 * 4) =
                 *(undefined4 *)(local_1c + local_20 * 4);
          }
        }
      }
    }
    if (*(int *)((int)param_1 + 0x10) == 0x2b978c46) {
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x24) = 0xd723b947;
    }
    if (*(int *)((int)param_1 + 0x10) == 0x3d97a8e4) {
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x24) = 0;
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x20) = 0;
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x1c) = 0;
    }
    piVar10 = (int *)FUN_00401010();
    local_9 = (**(code **)(*piVar10 + 100))(*(undefined4 *)((int)this + 0x5c));
    if (local_9 == '\0') {
      piVar10 = (int *)((int)this + 0x5c);
      if (*piVar10 != 0) {
        puVar1 = (undefined4 *)*piVar10;
        *piVar10 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          eastl::map_EA::AutoRefCount_SP::cInteractionAgent_SP::tWindowData_eastl::less_EA::AutoRefCount_SP::cInteractionAgent_eastl::allocator_::operator(puVar1);
        }
      }
      local_45 = 0;
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))();
      }
    }
    else {
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))();
      }
      local_45 = 1;
    }
  }
  return local_45;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
undefined1 __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(int param_1)

{
  undefined1 local_18;
  
  if (((*(int *)(param_1 + 0x5c) == 0) || (*(char *)(*(int *)(param_1 + 0x5c) + 0x6b) != '\0')) ||
     (*(char *)(*(int *)(param_1 + 0x5c) + 0x6c) != '\0')) {
    local_18 = 0;
  }
  else {
    local_18 = 1;
  }
  return local_18;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,int *param_1,int *param_2)

{
  if (param_1 != (int *)0x0) {
    *param_1 = *(int *)((int)this + 0x70);
    LOCK();
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    UNLOCK();
  }
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)((int)this + 0x74);
    LOCK();
    *(int *)(*param_2 + 8) = *(int *)(*param_2 + 8) + 1;
    UNLOCK();
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
undefined4 __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *local_24;
  char *local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_10;
  undefined4 *local_c;
  undefined4 local_8;
  
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  uVar5 = FUN_00472b00((int *)&local_c,param_2);
  piVar1 = (int *)uVar5;
  uVar5 = FUN_00472b00((int *)&local_10,(int)((ulonglong)uVar5 >> 0x20));
  SP::nRouter::FindBestPositionAroundObstacle(param_1,(int *)uVar5,piVar1);
  local_20 = (char *)0x0;
  local_1c = 0;
  local_18 = 0;
  SP::cSPCommParser::GetConditions((int *)&local_20);
  SP::cCastingManager::ShouldActivate(&local_20,"%ls/%ls__diffuse.tga");
  puVar3 = local_10;
  if ((*(byte *)(local_10 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))();
  }
  SP::cDefaultBeamProjectileView::HandleSimulationUpdate(local_20,(int *)*puVar3);
  SP::cCastingManager::ShouldActivate(&local_20,"%ls/%ls__normal.tga");
  puVar3 = local_c;
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))();
  }
  SP::cDefaultBeamProjectileView::HandleSimulationUpdate(local_20,(int *)*puVar3);
  local_8 = 0x40622100;
  piVar1 = (int *)FUN_0067dd60();
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))();
  }
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))();
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))();
  if ((puVar3 != (undefined4 *)0x0) && (local_24 = puVar3, puVar3 != (undefined4 *)0x0)) {
    LOCK();
    puVar3[2] = puVar3[2] + 1;
    UNLOCK();
  }
  puVar3 = local_24;
  if (local_24 != (undefined4 *)0x0) {
    LOCK();
    local_24[2] = local_24[2] + 1;
    UNLOCK();
  }
  if (local_c != (undefined4 *)0x0) {
    LOCK();
    local_c[2] = local_c[2] + 1;
    UNLOCK();
  }
  uVar4 = FUN_007af8b0(local_c,local_24);
  if ((char)uVar4 != '\0') {
    SP::cCastingManager::ShouldActivate(&local_20,"%ls/%ls__specular.tga");
    if ((*(byte *)(local_24 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))();
    }
    SP::cDefaultBeamProjectileView::HandleSimulationUpdate(local_20,(int *)*local_24);
  }
  if ((local_24 != (undefined4 *)0x0) && (local_24 = (undefined4 *)0x0, puVar3 != (undefined4 *)0x0)
     ) {
    FUN_00402420((int)puVar3);
  }
  uVar4 = anonymous_namespace_::CompareOrnamentByDistance::CompareOrnamentByDistance((int *)&local_20);
  if (local_24 != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_24);
    uVar4 = (undefined4)uVar5;
  }
  if (local_c != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_c);
    uVar4 = (undefined4)uVar5;
  }
  if (local_10 != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_10);
    uVar4 = (undefined4)uVar5;
  }
  return uVar4;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(int *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(*(int *)(*param_1 + 0xbc) + 4))();
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
int * __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,int param_1)

{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0xbc))();
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xbc) + 4))();
    }
  }
  return this;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xa0;
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x200;
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(int *param_1)

{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x100;
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *param_1)

{
  ushort *puVar1;
  undefined2 local_40 [28];
  undefined2 *local_8;
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = *(undefined2 **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x38;
    if (local_8 != (undefined2 *)0x0) {
      FUN_00409930(local_8);
    }
  }
  else {
    puVar1 = FUN_00409930(local_40);
    FUN_00423960(param_1,*(ushort **)((int)param_1 + 4),puVar1);
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(uint *param_1)

{
  uint uVar1;
  uint local_c;
  
  uVar1 = param_1[1];
  for (local_c = *param_1; local_c < uVar1; local_c = local_c + 8) {
    if (*(int *)(local_c + 4) != 0) {
      (**(code **)(*(int *)(*(int *)(local_c + 4) + 0xbc) + 4))();
    }
  }
  SP::cAStar::DrawSearchRecord((int *)param_1);
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      piVar2 = puVar1 + 1;
      *piVar2 = param_1[1];
      if (*piVar2 != 0) {
        (*(code *)**(undefined4 **)(*piVar2 + 0xbc))();
      }
    }
  }
  else {
    SP::nRouter::FindBestPositionAroundObstacle(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(int param_1)

{
  int *piVar1;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -8;
  piVar1 = (int *)(*(int *)(param_1 + 4) + 4);
  if (*piVar1 != 0) {
    (**(code **)(*(int *)(*piVar1 + 0xbc) + 4))();
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,uint param_1,char *param_2)

{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1) {
    SP::nRouter::FindBestPositionAroundObstacle(this,*(void **)((int)this + 4),param_1 - (*(int *)((int)this + 4) - *(int *)this),
                 param_2);
  }
  else {
    FUN_00514750(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
int * __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,int *param_1)

{
  *(int *)this = *param_1;
  if (*(int *)this != 0) {
    (*(code *)**(undefined4 **)(*(int *)this + 0xbc))();
  }
  return this;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_a4;
  int local_a0;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (undefined4 *)0x0;
    }
    else {
      local_a4 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_a0 << 3,4,0);
    }
    puVar4 = SP::nRouter::FindBestPositionAroundObstacle(*(undefined4 **)this,param_1,local_a4);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *param_2;
      piVar3 = puVar4 + 1;
      *piVar3 = param_2[1];
      if (*piVar3 != 0) {
        (*(code *)**(undefined4 **)(*piVar3 + 0xbc))();
      }
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar5 = SP::nRouter::FindBestPositionAroundObstacle(param_1,puVar2,puVar4 + 2);
    SP::nRouter::FindBestPositionAroundObstacle((int)param_1,(int)puVar2,(int)(puVar4 + 2));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = local_a4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = local_a4 + local_a0 * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar4 = *(undefined4 **)((int)this + 4);
    if (puVar4 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar4 = *(undefined4 *)(iVar1 + -8);
      piVar3 = puVar4 + 1;
      *piVar3 = *(int *)(iVar1 + -4);
      if (*piVar3 != 0) {
        (*(code *)**(undefined4 **)(*piVar3 + 0xbc))();
      }
    }
    local_38 = *(undefined4 **)((int)this + 4);
    local_34 = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_34 != param_1) {
      local_38[-2] = local_34[-2];
      SP::nRouter::FindBestPositionAroundObstacle(local_38 + -1,local_34[-1]);
      local_38 = local_38 + -2;
      local_34 = local_34 + -2;
    }
    *param_1 = *local_8;
    SP::nRouter::FindBestPositionAroundObstacle(param_1 + 1,local_8[1]);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __fastcall __thiscall SP::nRouter::FindBestPositionAroundObstacle(int *param_1)

{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      SP::cMeshSimplifier::Simplify(*param_1);
    }
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
undefined4 * __cdecl __thiscall SP::nRouter::FindBestPositionAroundObstacle(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  puVar1 = SP::nRouter::FindBestPositionAroundObstacle(param_1,param_2,param_3);
  SP::nRouter::FindBestPositionAroundObstacle((int)param_1,(int)param_2,(int)param_3);
  return puVar1;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __thiscall __thiscall SP::nRouter::FindBestPositionAroundObstacle(void *this,void *param_1,uint param_2,char *param_3)

{
  void *pvVar1;
  int iVar2;
  void *local_e8;
  uint local_e4;
  uint local_e0;
  undefined4 local_b8;
  undefined1 *local_b4;
  void *local_ac;
  undefined1 local_a6;
  undefined1 local_a5;
  undefined1 *local_a4;
  void *local_a0;
  int local_9c;
  void *local_98;
  void *local_94;
  int local_90;
  void *local_8c;
  undefined1 local_86;
  undefined1 local_85;
  void *local_84;
  int local_80;
  void *local_7c;
  int local_74;
  undefined1 *local_70;
  undefined1 *local_6c;
  undefined4 local_68;
  undefined1 *local_64;
  int local_5c;
  undefined1 local_57;
  undefined1 local_56;
  undefined1 local_55;
  void *local_54;
  int local_50;
  void *local_4c;
  void *local_48;
  int local_44;
  void *local_40;
  undefined1 local_3a;
  undefined1 local_39;
  void *local_38;
  int local_34;
  void *local_30;
  int local_28;
  uint local_24;
  void *local_20;
  int local_1c;
  undefined1 *local_18;
  uint local_14;
  uint local_10;
  char local_9;
  int local_8;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4)) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this;
    if (local_1c == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_1c * 2;
    }
    local_24 = local_e0;
    if (local_1c + param_2 < local_e0) {
      local_e4 = local_e0;
    }
    else {
      local_e4 = local_1c + param_2;
    }
    local_14 = local_e4;
    if (local_e4 == 0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)FUN_0042dee0((int)this + 0xc,local_e4,1,0);
    }
    local_20 = local_e8;
    local_ac = *(void **)this;
    local_a5 = 1;
    iVar2 = (int)param_1 - (int)local_ac;
    pvVar1 = memcpy(local_e8,local_ac,(int)param_1 - (int)local_ac);
    local_b4 = (undefined1 *)((int)pvVar1 + iVar2);
    local_a6 = 1;
    local_a4 = local_b4;
    local_18 = local_b4;
    SP::nRouter::FindBestPositionAroundObstacle(&local_b8,local_b4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined1 *)((int)pvVar1 + (iVar2 - (int)param_1));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    *(void **)this = local_20;
    *(undefined1 **)((int)this + 4) = local_18;
    *(uint *)((int)this + 8) = (int)local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_9 = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1;
    local_8 = *(int *)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) - param_2);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      SP::nRouter::FindBestPositionAroundObstacle(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
      local_5c = local_8 - param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove((void *)(local_8 - (local_5c - (int)param_1)),param_1,local_5c - (int)param_1);
      memset(param_1,(int)local_9,param_2);
    }
    else {
      local_70 = *(undefined1 **)((int)this + 4);
      local_6c = local_70;
      local_64 = local_70;
      SP::nRouter::FindBestPositionAroundObstacle(&local_68,local_70,param_2 - local_10,&local_9);
      *(uint *)((int)this + 4) = (param_2 - local_10) + *(int *)((int)this + 4);
      local_a0 = *(void **)((int)this + 4);
      local_9c = local_8;
      local_98 = param_1;
      local_80 = local_8;
      local_84 = param_1;
      local_90 = local_8;
      local_8c = param_1;
      local_86 = 1;
      local_85 = 1;
      local_94 = local_a0;
      local_7c = local_a0;
      SP::nRouter::FindBestPositionAroundObstacle(&local_74,param_1,local_8,local_a0);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10;
      memset(param_1,(int)local_9,local_8 - (int)param_1);
    }
  }
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
void __cdecl __thiscall SP::nRouter::FindBestPositionAroundObstacle(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  SP::nRouter::FindBestPositionAroundObstacle(param_1,param_2,param_3);
  return;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
undefined4 * __cdecl __thiscall SP::nRouter::FindBestPositionAroundObstacle(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      piVar1 = param_3 + 1;
      *piVar1 = param_1[1];
      if (*piVar1 != 0) {
        (*(code *)**(undefined4 **)(*piVar1 + 0xbc))();
      }
    }
    param_3 = param_3 + 2;
  }
  return param_3;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
int __cdecl __thiscall SP::nRouter::FindBestPositionAroundObstacle(int param_1,int param_2,int param_3)

{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4))();
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}


// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
// [PDB] SP::nRouter::FindBestPositionAroundObstacle
// [PDB] authentic signature: near_c bool8 (void *, float (__near_c *)(void *, const cSPVector3 *, const cSPVector3 *, const float, SP::nRouter::cSearchContext *), const cSPVector3 *, cSPVector3 *, const int, const float, const float, const float, SP::nRouter::cSearchContext *)
int * __cdecl __thiscall SP::nRouter::FindBestPositionAroundObstacle(int *param_1,void *param_2,int param_3,void *param_4)

{
  void *pvVar1;
  
  pvVar1 = memcpy(param_4,param_2,param_3 - (int)param_2);
  *param_1 = (int)pvVar1 + (param_3 - (int)param_2);
  return param_1;
}


