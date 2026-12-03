// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
undefined4 * __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,byte param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((int)this + 200);
  if ((1 < *(int *)((int)this + 0xd0) - iVar1) && (iVar1 != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cCityDisplayStrategy::AddResourceNodes((undefined4 *)((int)this + 0x40));
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 3;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-3];
      puVar2[1] = puVar2[-2];
      puVar2[2] = puVar2[-1];
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar3 = *(undefined4 **)((int)this + 4);
    while (puVar3 + -3 != param_1) {
      puVar2[-3] = puVar3[-6];
      puVar2[-2] = puVar3[-5];
      puVar2[-1] = puVar3[-4];
      puVar2 = puVar2 + -3;
      puVar3 = puVar3 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0xc;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007ed275;
    }
  }
  puVar2 = (undefined4 *)SP::cMeshSimplifier::Simplify(iVar5 * 0xc,&DAT_013ebc58,0);
LAB_007ed275:
  puVar3 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
  }
  uVar4 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar3 + 3);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 3;
  return;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __cdecl __thiscall SP::cBuildingTuning::SetValues(undefined4 param_1,int *param_2)

{
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01217144;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0xd8,"ArgScript/TextEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    eastl::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0_::hashtable_iterator_eastl::pair_unsigned_int_const_EA::RectT_float_0_0(puVar1);
    *puVar1 = &PTR_LAB_014143c8;
    puVar1[0xe] = 0x6254f2e;
    FUN_007ec5e0(puVar1 + 0x10);
    puVar1[0x32] = &_Src_01667bac;
    puVar1[0x33] = &_Src_01667bac;
    puVar1[0x34] = &DAT_01667bad;
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_DAT_0153fd3c;
  (**(code **)(*param_2 + 0x14))(PTR_DAT_0153fd3c,puVar1);
  puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(0x10,"ArgScript/GroupText",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    SP::cCreatureTimerBar::Init(puVar1);
    *puVar1 = &PTR_LAB_01414370;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))(PTR_DAT_0153fd3c,puVar1);
  ExceptionList = puVar2;
  return;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 3;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      return;
    }
  }
  else {
    SP::cBuildingTuning::SetValues(this,puVar1,param_1);
  }
  return;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,uint param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 local_c [3];
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    SP::cCityDisplayStrategy::DestroyAndRecreateCivUI(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int local_10;
  undefined1 local_c [12];
  
  iVar2 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_10,1,0x7fffffff);
  puVar5 = (undefined4 *)(*(int *)((int)this + 0xc) + 0x4c);
  FUN_009e0480(puVar5,(undefined4 *)*puVar5,*(undefined4 **)(*(int *)((int)this + 0xc) + 0x50));
  iVar6 = 0;
  if (0 < local_10) {
    do {
      puVar3 = (undefined4 *)
               (**(code **)(**(int **)((int)this + 4) + 0xb0))
                         (local_c,*(undefined4 *)(iVar2 + iVar6 * 4));
      iVar1 = *(int *)((int)this + 0xc);
      puVar5 = *(undefined4 **)(iVar1 + 0x50);
      if (puVar5 < *(undefined4 **)(iVar1 + 0x54)) {
        *(undefined4 **)(iVar1 + 0x50) = puVar5 + 3;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = *puVar3;
          puVar5[1] = puVar3[1];
          puVar5[2] = puVar3[2];
        }
      }
      else {
        SP::cBuildingTuning::SetValues((void *)(iVar1 + 0x4c),puVar5,puVar3);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_10);
  }
  pcVar4 = (char *)SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,0);
  pcVar4 = strstr(pcVar4,(char *)&_SubStr_01414598);
  if (pcVar4 != (char *)0x0) {
    FUN_007ecc30(0.003921569,(int *)(*(int *)((int)this + 0xc) + 0x4c));
  }
  return;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,void *param_1)

{
  uint *puVar1;
  void *_Src;
  void *_Dst;
  int iVar2;
  float *pfVar3;
  undefined4 uVar4;
  int iVar5;
  float10 fVar6;
  float fStack_c;
  int local_8;
  int local_4;
  
  local_4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,&local_8,0,0x7fffffff);
  iVar5 = *(int *)((int)this + 0xc);
  _Src = *(void **)(iVar5 + 0x78);
  _Dst = *(void **)(iVar5 + 0x74);
  memcpy(_Dst,_Src,0);
  *(int *)(iVar5 + 0x78) = *(int *)(iVar5 + 0x78) + ((int)_Src - (int)_Dst >> 2) * -4;
  iVar5 = 0;
  if (0 < local_8) {
    do {
      fVar6 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 (*(undefined4 *)(local_4 + iVar5 * 4));
      fStack_c = (float)fVar6;
      iVar2 = *(int *)((int)this + 0xc);
      pfVar3 = *(float **)(iVar2 + 0x78);
      if (pfVar3 < *(float **)(iVar2 + 0x7c)) {
        *(float **)(iVar2 + 0x78) = pfVar3 + 1;
        if (pfVar3 != (float *)0x0) {
          *pfVar3 = fStack_c;
        }
      }
      else {
        SP::cInteractionTarget::GetNumberOfRunningInteractions((void *)(iVar2 + 0x74),pfVar3,&fStack_c);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < local_8);
  }
  uVar4 = SP::cCreatureCamera::ResolveTribeCityCollisions(param_1,"parentScale");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 1;
  }
  return;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
int __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,int param_1)

{
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  if ((undefined4 *)(param_1 + 0xc) != (undefined4 *)((int)this + 0xc)) {
    FUN_00423650((undefined4 *)((int)this + 0xc),*(void **)(param_1 + 0xc),
                 *(undefined2 **)(param_1 + 0x10));
  }
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  FUN_006f5cd0((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  FUN_0050d4e0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  return (int)this;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
undefined4 * __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,int param_1)

{
  undefined4 *this_00;
  undefined2 *puVar1;
  void *_Dst;
  void *pvVar2;
  size_t sVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217179;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01414388;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  this_00 = (undefined4 *)((int)this + 0xc);
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  pvVar2 = *(void **)(param_1 + 0xc);
  local_4 = 0;
  iVar4 = *(int *)(param_1 + 0x10) - (int)pvVar2 >> 1;
  FUN_00429760(this_00,iVar4 + 1);
  _Dst = (void *)*this_00;
  sVar3 = iVar4 * 2;
  memcpy(_Dst,pvVar2,sVar3);
  puVar1 = (undefined2 *)((int)_Dst + sVar3);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  local_4._0_1_ = 1;
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  eastl::fixed_vector_allocator_1_128_1_0_1_::fixed_vector_allocator_1_128_1_0_1((void *)((int)this + 0x44),(int *)(param_1 + 0x44));
  local_4._0_1_ = 2;
  FUN_004aa350((undefined4 *)((int)this + 0x58),
               *(int *)(param_1 + 0x5c) - *(int *)(param_1 + 0x58) >> 2);
  sVar3 = *(int *)(param_1 + 0x5c) - (int)*(void **)(param_1 + 0x58);
  pvVar2 = memcpy(*(void **)((int)this + 0x58),*(void **)(param_1 + 0x58),sVar3);
  *(void **)((int)this + 0x5c) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  local_4 = CONCAT31(local_4._1_3_,3);
  FUN_004aa350((undefined4 *)((int)this + 0x6c),
               *(int *)(param_1 + 0x70) - *(int *)(param_1 + 0x6c) >> 2);
  sVar3 = *(int *)(param_1 + 0x70) - (int)*(void **)(param_1 + 0x6c);
  pvVar2 = memcpy(*(void **)((int)this + 0x6c),*(void **)(param_1 + 0x6c),sVar3);
  *(void **)((int)this + 0x70) = (void *)((int)pvVar2 + ((int)sVar3 >> 2) * 4);
  ExceptionList = local_c;
  return this;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
int * __cdecl __thiscall SP::cBuildingTuning::SetValues(int *param_1,int *param_2)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  piVar2 = param_2;
  SP::cBuildingTuning::SetValues(param_2,(uint)param_1);
  piVar4 = (int *)0x0;
  if (param_1 != (int *)0x0) {
    iVar3 = 0;
    do {
      (**(code **)(*piVar1 + 0x30))(*piVar2 + iVar3,0xc);
      piVar4 = (int *)((int)piVar4 + 1);
      iVar3 = iVar3 + 0xc;
    } while (piVar4 < param_1);
  }
  return piVar1;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __cdecl __thiscall SP::cBuildingTuning::SetValues(int *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  uint local_4;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,&local_4,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 8) = local_4 & 0xf;
  FUN_0093a780(piVar1,(uint *)&param_1,1,0);
  FUN_00429520((undefined4 *)(iVar2 + 0xc),(uint)param_1);
  FUN_0093a700(piVar1,*(undefined2 **)(iVar2 + 0xc),(int)param_1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::erase(piVar1,(uint *)(iVar2 + 0x20),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x28),1,0);
  eastl::vector_SP::cSPUISpace::cFlashData_eastl::sp_vector_allocator_::erase(piVar1,(uint *)(iVar2 + 0x30),1,0);
  (**(code **)(*piVar1 + 0x30))(iVar2 + 0x38,8);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x40),1,0);
  SP::cBuildingTuning::SetValues(piVar1,(int *)(iVar2 + 0x44));
  SP::cTribeModeStrategy::UpgradePlayerTribe(piVar1,(int *)(iVar2 + 0x58));
  SP::cTribeModeStrategy::UpgradePlayerTribe(piVar1,(int *)(iVar2 + 0x6c));
  return;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
void __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,int *param_1)

{
  undefined4 uVar1;
  
  uVar1 = (**(code **)(*param_1 + 0x20))();
  *(undefined4 *)((int)this + 0x10) = uVar1;
  return;
}

// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
// [PDB] SP::cBuildingTuning::SetValues - see headers/SP/cBuildingTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cBuildingTuning *; void)
undefined4 * __thiscall __thiscall SP::cBuildingTuning::SetValues(void *this,undefined4 param_1)

{
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012171d8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)((int)this + 4) = &PTR_eastl::hashtable_unsigned_int_eastl::pair_unsigned_int_const_unsigned_int_EA::Audio::eastl_tag_audio_eastl::use_first_eastl::pair_unsigned_int_const_unsigned_int_eastl::equal_to_unsigned_int_eastl::hash_unsigned_int_eastl::mod_range_hashing_eastl::default_ranged_hash_eastl::prime_rehash_policy_0_1_1_::DoAllocateNode;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined ***)this = &PTR_FUN_01414618;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01414614;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 1;
  *(undefined4 *)((int)this + 0x18) = 0xffffffff;
  *(undefined4 *)((int)this + 0x20) = DAT_01639c18;
  *(undefined4 *)((int)this + 0x24) = DAT_01639c1c;
  *(undefined4 *)((int)this + 0x28) = DAT_01639c20;
  local_4 = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  FUN_006b5060((undefined4 *)((int)this + 0x30));
  *(undefined4 *)((int)this + 0x44) = 0;
  ExceptionList = local_c;
  return this;
}

