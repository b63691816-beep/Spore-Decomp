


// [PDB] SP::cEmpire::ShouldInterceptPlayer - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; void)
// [PDB] SP::cEmpire::ShouldInterceptPlayer - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; void)
bool8 __cdecl __thiscall SP::cEmpire::ShouldInterceptPlayer(const SP::cEmpire *param_1)

{
  uint *puVar1;
  void *pvVar2;
  char cVar3;
  uint uVar4;
  undefined *_Dst;
  int *piVar5;
  void *pvVar6;
  undefined *puVar7;
  int *this;
  uint local_3c;
  uint local_38;
  uint local_34;
  int local_30;
  int *local_2c;
  uint local_28;
  uint local_24;
  size_t local_20;
  undefined *local_1c;
  undefined1 *local_18;
  undefined *local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  local_2c = &DAT_0162476c;
  ExceptionList = &local_c;
  do {
    piVar5 = local_2c;
    puVar1 = (uint *)(local_2c + -6);
    FUN_0093a780(param_1,(uint *)(local_2c + 8),1,0);
    FUN_0093a780(param_1,(uint *)(piVar5 + 9),1,0);
    FUN_0093a6c0(param_1,(int)piVar5 + 0x29,1);
    FUN_0093a6c0(param_1,(int)piVar5 + 0x2a,1);
    FUN_0093a6c0(param_1,piVar5 + 10,1);
    FUN_0093a780(param_1,puVar1,1,0);
    cVar3 = FUN_0093a780(param_1,&local_3c,1,0);
    if (cVar3 != '\0') {
      pvVar2 = (void *)piVar5[-4];
      uVar4 = (int)pvVar2 - piVar5[-5];
      if (local_3c < uVar4) {
        pvVar6 = (void *)(piVar5[-5] + local_3c);
        if (pvVar6 != pvVar2) {
          memmove(pvVar6,pvVar2,1);
          piVar5[-4] = (int)pvVar6 + (piVar5[-4] - (int)pvVar2);
        }
      }
      else if (uVar4 < local_3c) {
        FUN_0047bf30(piVar5 + -5,local_3c - uVar4,0);
      }
      FUN_0093a6c0(param_1,piVar5[-5],local_3c);
    }
    cVar3 = FUN_0093a780(param_1,&local_38,1,0);
    if (cVar3 != '\0') {
      pvVar2 = (void *)*piVar5;
      uVar4 = (int)pvVar2 - piVar5[-1];
      if (local_38 < uVar4) {
        pvVar6 = (void *)(piVar5[-1] + local_38);
        if (pvVar6 != pvVar2) {
          memmove(pvVar6,pvVar2,1);
          *piVar5 = (int)pvVar6 + (*piVar5 - (int)pvVar2);
        }
      }
      else if (uVar4 < local_38) {
        FUN_0047bf30(piVar5 + -1,local_38 - uVar4,0);
      }
      FUN_0093a6c0(param_1,piVar5[-1],local_38);
    }
    FUN_0093a780(param_1,&local_28,1,0);
    FUN_006fc480(piVar5 + 3,local_28);
    if (0 < (int)local_28) {
      local_30 = 0;
      local_24 = local_28;
      do {
        this = (int *)(piVar5[3] + local_30);
        cVar3 = FUN_0093a780(param_1,&local_34,1,0);
        if (cVar3 != '\0') {
          pvVar2 = (void *)this[1];
          uVar4 = (int)pvVar2 - *this;
          if (local_34 < uVar4) {
            pvVar6 = (void *)(*this + local_34);
            piVar5 = local_2c;
            if (pvVar6 != pvVar2) {
              memmove(pvVar6,pvVar2,1);
              this[1] = (int)pvVar6 + (this[1] - (int)pvVar2);
              piVar5 = local_2c;
            }
          }
          else if (uVar4 < local_34) {
            FUN_0047bf30(this,local_34 - uVar4,0);
          }
          FUN_0093a6c0(param_1,*this,local_34);
        }
        FUN_0093a700(param_1,(undefined2 *)(this + 4),1,0);
        FUN_0093a700(param_1,(undefined2 *)((int)this + 0x12),1,0);
        FUN_0093a700(param_1,(undefined2 *)(this + 5),1,0);
        FUN_0093a700(param_1,(undefined2 *)((int)this + 0x16),1,0);
        FUN_0093a780(param_1,(uint *)(this + 6),1,0);
        local_30 = local_30 + 0x1c;
        local_24 = local_24 - 1;
      } while (local_24 != 0);
    }
    if ((*(byte *)(piVar5 + -6) & 2) != 0) {
      FUN_0093a780(param_1,&local_20,1,0);
      local_24 = local_20;
      uVar4 = local_20 + 1;
      if (uVar4 < 2) {
        _Dst = &_Src_01667bac;
        puVar7 = &DAT_01667bad;
      }
      else {
        _Dst = (undefined *)SP::cMeshSimplifier::Simplify(uVar4,"Graphics",0);
        puVar7 = _Dst + uVar4;
      }
      local_1c = _Dst;
      local_14 = puVar7;
      memset(_Dst,0x20,local_24);
      local_18 = _Dst + local_24;
      *local_18 = 0;
      local_4 = 0;
      FUN_0093a6c0(param_1,_Dst,(int)local_18 - (int)_Dst);
      local_4 = 0xffffffff;
      if ((1 < (int)puVar7 - (int)_Dst) && (_Dst != (undefined *)0x0)) {
        SP::cMeshSimplifier::Simplify((int)_Dst);
      }
    }
    local_2c = piVar5 + 0x11;
  } while ((int)local_2c < 0x1628b28);
  ExceptionList = local_c;
  return;
}







// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> >::operator[] - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_9_4_0_0___.h
// [PDB] authentic signature: thiscall int * (this: eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> > *; unsigned int)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> >::operator[] - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_9_4_0_0___.h
// [PDB] authentic signature: thiscall int * (this: eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> > *; unsigned int)
int * __cdecl eastl::vector_int_eastl::fixed_vector_allocator_4_9_4_0_0_::operator(eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> > *param_1, unsigned int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = 4;
  puVar1 = (undefined4 *)(param_1 + 8);
  puVar2 = (undefined4 *)(param_2 + 0x20);
  do {
    puVar1[-2] = puVar2[-8];
    iVar3 = iVar3 + -1;
    puVar1[-1] = puVar2[-4];
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[4];
    puVar1 = puVar1 + 4;
    puVar2 = puVar2 + 1;
  } while (iVar3 != 0);
  return;
}


// [PDB] eastl::find<EA::AutoRefCount<SP::cStarRecord> const *,SP::cStarRecord const *>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cStarRecord> * (const EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *, const SP::cStarRecord * *)
// [PDB] eastl::find<EA::AutoRefCount<SP::cStarRecord> const *,SP::cStarRecord const *>
// [PDB] authentic signature: near_c const EA::AutoRefCount<SP::cStarRecord> * (const EA::AutoRefCount<SP::cStarRecord> *, const EA::AutoRefCount<SP::cStarRecord> *, const SP::cStarRecord * *)
void __thiscall eastl::find_EA::AutoRefCount_SP::cStarRecord_const_SP::cStarRecord_const(void *this,int param_1)

{
  float fVar1;
  float *pfVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  float10 fVar8;
  float local_80 [4];
  float local_70;
  float local_6c;
  float local_68;
  float local_64;
  float local_60;
  float local_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  undefined1 local_40 [64];
  
  pfVar2 = (float *)eastl::vector_int_eastl::fixed_vector_allocator_4_9_4_0_0_::operator((int)local_40,param_1);
  pfVar4 = local_80;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  *(float *)((int)this + 0xc) = -(local_80[3] + local_44);
  *(float *)this = -(local_80[0] + local_50);
  *(float *)((int)this + 4) = -(local_80[1] + local_4c);
  *(float *)((int)this + 8) = -(local_80[2] + local_48);
  pfVar2 = (float *)((int)this + 8);
  *(float *)((int)this + 0x30) = -(local_48 - local_80[2]);
  *(float *)((int)this + 0x28) = -(local_50 - local_80[0]);
  *(float *)((int)this + 0x2c) = -(local_4c - local_80[1]);
  *(float *)((int)this + 0x34) = -(local_44 - local_80[3]);
  *(float *)((int)this + 0x58) = -(local_48 - local_68);
  fVar8 = (float10)1;
  *(float *)((int)this + 0x50) = -(local_50 - local_70);
  *(float *)((int)this + 0x5c) = -(local_44 - local_64);
  *(float *)((int)this + 0x54) = -(local_4c - local_6c);
  *(float *)((int)this + 0x78) = -(local_70 + local_50);
  *(float *)((int)this + 0x7c) = -(local_6c + local_4c);
  *(float *)((int)this + 0x84) = -(local_64 + local_44);
  *(float *)((int)this + 0x80) = -(local_68 + local_48);
  *(float *)((int)this + 0xa0) = -local_60;
  *(float *)((int)this + 0xa8) = -local_58;
  *(float *)((int)this + 0xa4) = -local_5c;
  *(float *)((int)this + 0xac) = -local_54;
  *(float *)((int)this + 200) = -(local_50 - local_60);
  *(float *)((int)this + 0xcc) = -(local_4c - local_5c);
  *(float *)((int)this + 0xd0) = -(local_48 - local_58);
  *(float *)((int)this + 0xd4) = -(local_44 - local_54);
  iVar3 = 6;
  do {
    fVar5 = (float10)pfVar2[-2];
    fVar6 = (float10)pfVar2[-1];
    fVar7 = (float10)*pfVar2;
    fVar8 = fVar8 / SQRT(fVar7 * fVar7 + fVar6 * fVar6 + fVar5 * fVar5);
    fVar1 = (float)fVar8;
    pfVar2[1] = (float)(fVar8 * (float10)pfVar2[1]);
    pfVar2[-2] = pfVar2[-2] * fVar1;
    pfVar2[-1] = pfVar2[-1] * fVar1;
    *pfVar2 = *pfVar2 * fVar1;
    fVar8 = (float10)FUN_006ffc60(pfVar2 + -2);
    pfVar2 = pfVar2 + 10;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}


// [PDB] eastl::VectorBase<int,eastl::fixed_vector_allocator<4,9,4,0,0> >::DoFree - see headers/eastl/VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<int,eastl::fixed_vector_allocator<4,9,4,0,0> > *; int *, unsigned int)
// [PDB] eastl::VectorBase<int,eastl::fixed_vector_allocator<4,9,4,0,0> >::DoFree - see headers/eastl/VectorBase_int_eastl__fixed_vector_allocator_4_9_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::VectorBase<int,eastl::fixed_vector_allocator<4,9,4,0,0> > *; int *, unsigned int)
uint __thiscall eastl::VectorBase_int_eastl::fixed_vector_allocator_4_9_4_0_0_::DoFree(void *this,float *param_1,undefined4 *param_2,uint param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  float local_18 [4];
  undefined4 local_8;
  undefined4 local_4;
  
  if ((param_3 & 0x200) != 0) {
    uVar6 = SP::cEmpire::GetSpecies(this,param_1,param_2);
    return uVar6;
  }
  if (DAT_01628c38 != '\0') {
    return 0x13f;
  }
  local_18[0] = *param_1;
  local_18[2] = param_1[2];
  local_18[1] = param_1[1];
  local_18[3] = (float)*param_2;
  uVar6 = param_3 & 0xfffffeff;
  local_8 = param_2[1];
  local_4 = param_2[2];
  uVar8 = 0;
  do {
    iVar5 = *(int *)((int)&DAT_01534e4c + uVar8);
    uVar7 = 1 << ((byte)iVar5 & 0x1f);
    if ((uVar6 & uVar7) == 0) {
      fVar1 = *(float *)((int)this + iVar5 * 0x28);
      fVar2 = *(float *)((int)this + iVar5 * 0x28 + 4);
      fVar3 = *(float *)((int)this + iVar5 * 0x28 + 8);
      fVar4 = *(float *)((int)this + iVar5 * 0x28 + 0xc);
      if (((uint)(fVar1 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x10)] +
                  fVar2 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x18)] +
                  fVar3 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x20)] + fVar4) & 0x80000000)
          == 0) {
        uVar6 = uVar6 | 0x7f;
        break;
      }
      if (((uint)(fVar1 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x14)] +
                  fVar2 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x1c)] +
                  fVar3 * local_18[*(int *)((int)this + iVar5 * 0x28 + 0x24)] + fVar4) & 0x80000000)
          == 0) {
        uVar6 = uVar6 | 0x100;
      }
      else {
        uVar6 = uVar6 | uVar7;
      }
    }
    uVar8 = uVar8 + 4;
  } while (uVar8 < 0x18);
  if ((uVar6 & 0x140) == 0) {
    uVar6 = uVar6 | 0x80;
  }
  return uVar6;
}


// [PDB] SP::cEmpire::Write - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; SP::cIObjectDatabaseOStream *)
// [PDB] SP::cEmpire::Write - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; SP::cIObjectDatabaseOStream *)
bool8 __thiscall __thiscall SP::cEmpire::Write(const SP::cEmpire *this, SP::cIObjectDatabaseOStream *param_1)

{
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = *(undefined4 *)((int)this + 0xc);
  }
  return *(undefined4 *)((int)this + 8);
}




// [PDB] SP::cEmpire::Read - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cEmpire::Read - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; SP::cIObjectDatabaseIStream *)
bool8 __thiscall __thiscall SP::cEmpire::Read(SP::cEmpire *this, SP::cIObjectDatabaseIStream *param_1)

{
  *(undefined ***)this = &PTR_EA::Audio::Eapd::canvas_rename_method;
  SP::cMeshSimplifier::Simplify(*(int *)((int)this + 8));
  *(undefined ***)this = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}







// [PDB] SP::cEmpire::GetNearestStar - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall SP::cStarRecord * (this: const SP::cEmpire *; cSPVector3)
// [PDB] SP::cEmpire::GetNearestStar - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall SP::cStarRecord * (this: const SP::cEmpire *; cSPVector3)
SP::cStarRecord * __thiscall __thiscall SP::cEmpire::GetNearestStar(const SP::cEmpire *this, cSPVector3 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    FUN_006ec4a0(this,puVar1,param_1);
  }
  return;
}







// [PDB] SP::cEmpire::GetTurretHealth - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall float (this: const SP::cEmpire *; void)
// [PDB] SP::cEmpire::GetTurretHealth - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall float (this: const SP::cEmpire *; void)
float __fastcall __thiscall SP::cEmpire::GetTurretHealth(const SP::cEmpire *param_1)

{
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f87b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_0140c464;
  local_4 = 10;
  SP::cEmpire::HasColonizedStar((int)param_1);
  local_4._0_1_ = 9;
  if ((int *)param_1[0x4f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4f] + 4))();
  }
  local_4._0_1_ = 8;
  if ((int *)param_1[0x4e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4e] + 4))();
  }
  local_4._0_1_ = 7;
  FUN_0041f270(param_1 + 0x42);
  local_4 = CONCAT31(local_4._1_3_,6);
  FUN_0041eb80(param_1 + 0x3d);
  iVar1 = param_1[0x38];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x2e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x24];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}




// [PDB] SP::cEmpire::SetEmpireMoney - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; int)
// [PDB] SP::cEmpire::SetEmpireMoney - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; int)
void __cdecl __thiscall SP::cEmpire::SetEmpireMoney(SP::cEmpire *param_1, int param_2)

{
  int iVar1;
  
  iVar1 = (param_1 & 0xfff7fdff) * 2;
  param_2[1] = iVar1 + 1;
  param_2[2] = iVar1 + 0x400;
  param_2[3] = iVar1 + 0x401;
  param_2[4] = iVar1 + 0x100000;
  param_2[5] = iVar1 + 0x100001;
  *param_2 = iVar1;
  param_2[6] = iVar1 + 0x100400;
  param_2[7] = iVar1 + 0x100401;
  return;
}







// [PDB] SP::cEmpire::IsEmpireAnAlly - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; unsigned int)
// [PDB] SP::cEmpire::IsEmpireAnAlly - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cEmpire *; unsigned int)
bool8 __thiscall __thiscall SP::cEmpire::IsEmpireAnAlly(const SP::cEmpire *this, unsigned int param_1)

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
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[5];
        puVar1[5] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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




// [PDB] eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator>::~vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> *; void)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator>::~vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> - see headers/eastl/vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> *; void)
uint __thiscall eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator(void *this,uint param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)((param_1 & 0x7f) * 0x10 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  do {
    if ((uVar1 >> 0x1e & 1) != 0) {
      return 0x3fffffff;
    }
    param_1 = param_1 + 1;
    uVar1 = *(uint *)((param_1 & 0x7f) * 0x10 + *(int *)(*(int *)this + (param_1 >> 7) * 4));
  } while ((int)uVar1 < 0);
  return param_1;
}


// [PDB] SP::ChooseWeightedRandom<eastl::fixed_vector<int,9,0> >
// [PDB] authentic signature: near_c unsigned int (const eastl::fixed_vector<int,9,0> *)
// [PDB] SP::ChooseWeightedRandom<eastl::fixed_vector<int,9,0> >
// [PDB] authentic signature: near_c unsigned int (const eastl::fixed_vector<int,9,0> *)
void __thiscall SP::ChooseWeightedRandom_eastl::fixed_vector_int_9_0(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  int *piVar1;
  
  for (; param_2 != param_3; param_2 = (undefined4 *)*param_2) {
    piVar1 = (int *)SP::cMeshSimplifier::Simplify(0xc,"Graphics",0);
    if (piVar1 + 2 != (int *)0x0) {
      piVar1[2] = param_2[2];
    }
    *piVar1 = param_1;
    piVar1[1] = *(int *)(param_1 + 4);
    **(int **)(param_1 + 4) = (int)piVar1;
    *(int **)(param_1 + 4) = piVar1;
  }
  return;
}


// [PDB] SP::ChooseWeightedRandom<eastl::fixed_vector<int,4,0> >
// [PDB] authentic signature: near_c unsigned int (const eastl::fixed_vector<int,4,0> *)
// [PDB] SP::ChooseWeightedRandom<eastl::fixed_vector<int,4,0> >
// [PDB] authentic signature: near_c unsigned int (const eastl::fixed_vector<int,4,0> *)
int __thiscall __thiscall SP::ChooseWeightedRandom_eastl::fixed_vector_int_4_0(void *this,undefined4 *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f898;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(void **)this = this;
  *(void **)((int)this + 4) = this;
  local_4 = 0;
  SP::ChooseWeightedRandom_eastl::fixed_vector_int_9_0((int)this,(undefined4 *)*param_1,param_1);
  ExceptionList = local_c;
  return (int)this;
}


// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::GetColor - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall cSPColorRGB (this: SP::cEmpire *; void)
cSPColorRGB __fastcall __thiscall SP::cEmpire::GetColor(SP::cEmpire *param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120f8b8;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  EA::COM::interface_cast_SP::cISerializableObject_SP::cPlanet(param_1);
  if (*param_1 != 0) {
    SP::cMeshSimplifier::Simplify(*param_1);
  }
  ExceptionList = local_c;
  return;
}
















// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cEmpire> *,EA::AutoRefCount<SP::cEmpire> *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cEmpire> * (EA::AutoRefCount<SP::cEmpire> *, EA::AutoRefCount<SP::cEmpire> *, EA::AutoRefCount<SP::cEmpire> *)
// [PDB] eastl::copy_backward_generic_iterator<0,0>::do_copy<EA::AutoRefCount<SP::cEmpire> *,EA::AutoRefCount<SP::cEmpire> *> - see headers/eastl/copy_backward_generic_iterator_0_0_.h
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cEmpire> * (EA::AutoRefCount<SP::cEmpire> *, EA::AutoRefCount<SP::cEmpire> *, EA::AutoRefCount<SP::cEmpire> *)
undefined4 * eastl::copy_backward_generic_iterator_0_0_::do_copy_EA::AutoRefCount_SP::cEmpire_EA::AutoRefCount_SP::cEmpire(undefined4 *param_1)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x18,"Graphics",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    SP::ChooseWeightedRandom_eastl::fixed_vector_int_4_0(puVar1 + 1,param_1 + 1);
    *(undefined1 *)(puVar1 + 4) = *(undefined1 *)(param_1 + 4);
  }
  puVar1[5] = 0;
  ExceptionList = local_c;
  return puVar1;
}


// [PDB] eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1>::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> - see headers/eastl/rbtree_enum_SP__eModelType_eastl__pair_enum_SP__eModelType_const__EA__ResourceMan__Key__ea_d4fbede4.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *; const eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *)
// [PDB] eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1>::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> - see headers/eastl/rbtree_enum_SP__eModelType_eastl__pair_enum_SP__eModelType_const__EA__ResourceMan__Key__ea_d4fbede4.h
// [PDB] authentic signature: thiscall void (this: eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *; const eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *)
void __thiscall eastl::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1_::rbtree_enum_SP::eModelType_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_eastl::less_enum_SP::eModelType_eastl::allocator_eastl::use_first_eastl::pair_enum_SP::eModelType_const_EA::ResourceMan::Key_1_1(eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *this, const eastl::rbtree<enum SP::eModelType,eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key>,eastl::less<enum SP::eModelType>,eastl::allocator,eastl::use_first<eastl::pair<enum SP::eModelType const ,EA::ResourceMan::Key> >,1,1> *param_1)

{
  uint *puVar1;
  uint uVar2;
  
  puVar1 = (uint *)((param_1 & 0x7f) * 0x10 +
                   *(int *)(*(int *)((int)this + 0x60) + (param_1 >> 7) * 4));
  *puVar1 = *(uint *)((int)this + 0x7c) & 0x3fffffff | *puVar1 & 0xc0000000 | 0x80000000;
  *(uint *)((int)this + 0x7c) = param_1;
  if (*(uint *)((int)this + 0x78) == param_1) {
    uVar2 = eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::_vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator((void *)((int)this + 0x60),param_1);
    *(uint *)((int)this + 0x78) = uVar2;
  }
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + -1;
  FUN_00702af0(this,param_1);
  return;
}


// [PDB] eastl::get_partition<EA::AutoRefCount<SP::cStarRecord> *,EA::AutoRefCount<SP::cStarRecord>,SP::DistanceToHome>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cStarRecord> * (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord>, SP::DistanceToHome)
// [PDB] eastl::get_partition<EA::AutoRefCount<SP::cStarRecord> *,EA::AutoRefCount<SP::cStarRecord>,SP::DistanceToHome>
// [PDB] authentic signature: near_c EA::AutoRefCount<SP::cStarRecord> * (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord>, SP::DistanceToHome)
undefined4 * __thiscall eastl::get_partition_EA::AutoRefCount_SP::cStarRecord_EA::AutoRefCount_SP::cStarRecord_SP::DistanceToHome(void *this,undefined4 *param_1)

{
  undefined1 local_2c [4];
  int local_28;
  uint local_24;
  undefined4 local_20;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f8d8;
  local_c = ExceptionList;
  if (this != param_1) {
    ExceptionList = &local_c;
    FUN_00702a10(local_2c,param_1);
    local_4 = 0;
    SP::cSPEditorVerbIcon::Update(this,(int)local_2c);
    SP::cEmpire::GetColor(local_28,local_24);
    local_20 = 0;
    if (1 < local_24) {
      SP::cMeshSimplifier::Simplify(local_28);
    }
  }
  ExceptionList = local_c;
  return this;
}


// [PDB] eastl::partial_sort<EA::AutoRefCount<SP::cStarRecord> *,SP::DistanceToHome>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, SP::DistanceToHome)
// [PDB] eastl::partial_sort<EA::AutoRefCount<SP::cStarRecord> *,SP::DistanceToHome>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, SP::DistanceToHome)
void __cdecl eastl::partial_sort_EA::AutoRefCount_SP::cStarRecord_SP::DistanceToHome(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01210971;
  local_c = ExceptionList;
  if (param_2 != 0) {
    puVar1 = (undefined4 *)(param_1 + 0x18);
    ExceptionList = &local_c;
    do {
      local_4 = 0;
      if (puVar1 != (undefined4 *)0x18) {
        puVar1[-6] = *param_3;
        puVar1[-5] = param_3[1];
        puVar1[-4] = param_3[2];
        puVar1[-3] = param_3[3];
        puVar1[-2] = param_3[4];
        puVar1[-1] = param_3[5];
        *puVar1 = param_3[6];
        FUN_00702a10(puVar1 + 1,param_3 + 7);
        puVar1[9] = param_3[0xf];
        puVar1[10] = param_3[0x10];
      }
      param_2 = param_2 + -1;
      puVar1 = puVar1 + 0x11;
    } while (param_2 != 0);
  }
  ExceptionList = local_c;
  return;
}





// [PDB] eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cEmpire> *, const EA::AutoRefCount<SP::cEmpire> *)
// [PDB] eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator>::DoInsertValue - see headers/eastl/vector_EA__AutoRefCount_SP__cEmpire__eastl__sp_vector_allocator_.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> *; EA::AutoRefCount<SP::cEmpire> *, const EA::AutoRefCount<SP::cEmpire> *)
void eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::DoInsertValue(uint param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  
  if (param_1 < param_2) {
    puVar1 = (uint *)(param_1 + 0x24);
    iVar2 = ((param_2 - param_1) - 1) / 0x44 + 1;
    do {
      if (puVar1[6] != 0) {
        SP::cMeshSimplifier::Simplify(puVar1[6]);
        SP::cMeshSimplifier::Simplify(puVar1[7]);
        puVar1[6] = 0;
        puVar1[7] = 0;
      }
      SP::cEmpire::GetColor(puVar1[-1],*puVar1);
      puVar1[1] = 0;
      if (1 < *puVar1) {
        SP::cMeshSimplifier::Simplify(puVar1[-1]);
      }
      puVar1 = puVar1 + 0x11;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}


// [PDB] eastl::quick_sort_impl<EA::AutoRefCount<SP::cStarRecord> *,int,SP::DistanceToHome>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, int, SP::DistanceToHome)
// [PDB] eastl::quick_sort_impl<EA::AutoRefCount<SP::cStarRecord> *,int,SP::DistanceToHome>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, int, SP::DistanceToHome)
void __thiscall eastl::quick_sort_impl_EA::AutoRefCount_SP::cStarRecord_int_SP::DistanceToHome(EA::AutoRefCount<SP::cStarRecord> *this, EA::AutoRefCount<SP::cStarRecord> *param_1, int param_2, SP::DistanceToHome param_3)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  float fVar5;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x60) + ((uint)param_1 >> 7) * 4);
  iVar4 = ((uint)param_1 & 0x7f) * 0x10;
  piVar2 = (int *)(iVar1 + 4 + iVar4);
  if (*(int *)(iVar1 + 8 + iVar4) == -1) {
    piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
  }
  else {
    iVar1 = *piVar2;
    fVar5 = DAT_01535500 * param_2 * 2.0;
    if ((*(float *)(*(int *)((int)this + 0x24) + 4 + iVar1 * 0x44) <= fVar5) ||
       (*(int *)((int)this + 0x14) <= iVar1)) {
      if ((fVar5 < *(float *)(*(int *)((int)this + 0x24) + iVar1 * 0x44)) || (iVar1 < 1)) {
        uVar3 = FUN_00700da0(this,*param_3,param_3[1],param_3[2],(byte)iVar1);
        if (piVar2[1] == uVar3) {
          return;
        }
        piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
      }
      else {
        piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
      }
    }
    else {
      piVar2 = (int *)FUN_00702af0(this,(uint)param_1);
    }
  }
  FUN_00703700(this,param_1,param_2,param_3,piVar2);
  return;
}


// [PDB] eastl::quick_sort<EA::AutoRefCount<SP::cStarRecord> *,SP::DistanceToHome>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, SP::DistanceToHome)
// [PDB] eastl::quick_sort<EA::AutoRefCount<SP::cStarRecord> *,SP::DistanceToHome>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, SP::DistanceToHome)
int * __thiscall eastl::quick_sort_EA::AutoRefCount_SP::cStarRecord_SP::DistanceToHome(void *this,float param_1,float *param_2,int *param_3)

{
  int *piVar1;
  undefined4 local_c [2];
  undefined4 local_4;
  
  local_4 = 0;
  piVar1 = (int *)FUN_00703470((void *)((int)this + 0x60),local_c);
  *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  FUN_00703700(this,piVar1,param_1,param_2,param_3);
  return piVar1;
}


// [PDB] eastl::quick_sort<EA::AutoRefCount<SP::cStarRecord> *,SP::DistanceToHome>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, SP::DistanceToHome)
// [PDB] eastl::quick_sort<EA::AutoRefCount<SP::cStarRecord> *,SP::DistanceToHome>
// [PDB] authentic signature: near_c void (EA::AutoRefCount<SP::cStarRecord> *, EA::AutoRefCount<SP::cStarRecord> *, SP::DistanceToHome)
void __thiscall eastl::quick_sort_EA::AutoRefCount_SP::cStarRecord_SP::DistanceToHome(EA::AutoRefCount<SP::cStarRecord> *this, EA::AutoRefCount<SP::cStarRecord> *param_1, SP::DistanceToHome param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00703620(param_2,*(undefined4 **)((int)this + 4),param_1);
  eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator_::DoInsertValue((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x78787879) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x44;
  return param_1;
}








// [PDB] SP::ReadSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
// [PDB] SP::ReadSTLSequenceT<eastl::vector<EA::AutoRefCount<SP::cEmpire>,eastl::sp_vector_allocator> >
// [PDB] authentic signature: near_c bool8 (SP::cIObjectDatabaseIStream *, void *)
bool8 __cdecl __thiscall SP::ReadSTLSequenceT_eastl::vector_EA::AutoRefCount_SP::cEmpire_eastl::sp_vector_allocator(SP::cIObjectDatabaseIStream *param_1, void *param_2)

{
  bool bVar1;
  char cVar2;
  
  bVar1 = FUN_00704400(param_1,param_2);
  if (!bVar1) {
    return false;
  }
  cVar2 = FUN_0093a780(param_1,(uint *)(param_2 + 0x2c),1,0);
  return cVar2 != '\0';
}


// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> >::resize - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_9_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> > *; unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> >::resize - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_9_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,9,4,0,0> > *; unsigned int, const int *)
bool __cdecl eastl::vector_int_eastl::fixed_vector_allocator_4_9_4_0_0_::resize(int *param_1,uint param_2)

{
  uint uVar1;
  bool bVar2;
  char cVar3;
  
  uVar1 = param_2;
  bVar2 = SP::cEmpire::SetCultureSet(param_1,param_2,*(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x2c) * 6);
  if (!bVar2) {
    return false;
  }
  param_2 = *(uint *)(uVar1 + 0x2c);
  cVar3 = FUN_0093aa70(param_1,&param_2,1,0);
  return cVar3 != '\0';
}


// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,4,4,0,0> >::resize - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_4_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,4,4,0,0> > *; unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,4,4,0,0> >::resize - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_4_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,4,4,0,0> > *; unsigned int, const int *)
void __cdecl eastl::vector_int_eastl::fixed_vector_allocator_4_4_4_0_0_::resize(int *param_1,int param_2)

{
  SP::cEmpire::SetCultureSet(param_1,param_2,*(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x1c) * 4);
  return;
}


// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,4,4,0,0> >::resize - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_4_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,4,4,0,0> > *; unsigned int, const int *)
// [PDB] eastl::vector<int,eastl::fixed_vector_allocator<4,4,4,0,0> >::resize - see headers/eastl/vector_int_eastl__fixed_vector_allocator_4_4_4_0_0___.h
// [PDB] authentic signature: thiscall void (this: eastl::vector<int,eastl::fixed_vector_allocator<4,4,4,0,0> > *; unsigned int, const int *)
void __cdecl eastl::vector_int_eastl::fixed_vector_allocator_4_4_4_0_0_::resize(int *param_1,int param_2)

{
  SP::cEmpire::SetCultureSet(param_1,param_2,*(int *)(param_2 + 0x20) * *(int *)(param_2 + 0x1c) * 6);
  return;
}


// [PDB] SP::cEmpire::UpdateStarGraph - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::UpdateStarGraph - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; void)
bool8 __fastcall __thiscall SP::cEmpire::UpdateStarGraph(SP::cEmpire *param_1)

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
  *param_1 = &PTR_SP::Audio::cListener::Update;
  param_1[6] = &PTR_FUN_013ebcb8;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0xffffffff;
  param_1[10] = 0;
  return;
}




// [PDB] SP::cEmpire::UpdateStarGraph - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; void)
// [PDB] SP::cEmpire::UpdateStarGraph - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpire *; void)
bool8 __fastcall __thiscall SP::cEmpire::UpdateStarGraph(SP::cEmpire *param_1)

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
  *param_1 = &PTR_FUN_0140fef4;
  param_1[6] = &PTR_FUN_013ebcb8;
  param_1[0xb] = 0;
  param_1[9] = 0;
  return;
}




// [PDB] SP::cEmpire::AddPlanet - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; const SP::cPlanetRecord *)
// [PDB] SP::cEmpire::AddPlanet - see headers/SP/cEmpire.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpire *; const SP::cPlanetRecord *)
void __thiscall __thiscall SP::cEmpire::AddPlanet(SP::cEmpire *this, const SP::cPlanetRecord *param_1)

{
  SP::cEmpire::CacheAddEnemy(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

























