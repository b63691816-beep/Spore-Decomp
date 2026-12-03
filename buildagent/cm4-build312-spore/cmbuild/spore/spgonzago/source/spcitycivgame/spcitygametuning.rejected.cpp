// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
void __thiscall __thiscall SP::cCityGameTuning::Init(void *this,int *param_1)

{
  int *piVar1;
  void *_Src;
  void *pvVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  undefined4 *puVar10;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 **ppuVar15;
  uint *puStack_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  uint local_38;
  void *local_30;
  int local_2c;
  undefined4 *local_24;
  void *pvStack_1c;
  undefined1 *puStack_18;
  undefined4 local_14;
  
  puStack_18 = &LAB_0121733e;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  local_30 = this;
  if ((DAT_0163a2ac & 1) == 0) {
    DAT_0163a2ac = DAT_0163a2ac | 1;
    local_14 = 0;
    ExceptionList = &pvStack_1c;
    FUN_0077d130((undefined4 *)&DAT_0163a29c);
  }
  local_14 = 0xffffffff;
  iVar7 = *(int *)((int)this + 4);
  SP::cTribe::UpdateToolPositions(&DAT_0163a29c,*(float *)(iVar7 + 0x18),*(float *)(iVar7 + 0x1c),
               *(float *)(iVar7 + 0x20),*(float *)(iVar7 + 0x24) * *(float *)((int)this + 0x1c));
  local_24 = *(undefined4 **)((int)this + 0x120);
  puVar10 = *(undefined4 **)((int)this + 0x124);
  piVar1 = (int *)((int)this + 0x120);
  anonymous_namespace_::sHighestRowThatHasAnimals(puVar10,puVar10,local_24);
  iVar7 = (int)((ulonglong)((longlong)((int)puVar10 - (int)local_24) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 0x124) =
       *(int *)((int)this + 0x124) + ((iVar7 >> 2) - (iVar7 >> 0x1f)) * 0x18;
  _Src = *(void **)((int)this + 0x138);
  local_24 = *(undefined4 **)((int)this + 0x134);
  piVar11 = (int *)((int)this + 0x134);
  memcpy(local_24,_Src,0);
  pvVar2 = local_30;
  *(int *)((int)this + 0x138) = *(int *)((int)this + 0x138) + ((int)_Src - (int)local_24 >> 2) * -4;
  iVar7 = *(int *)((int)local_30 + 0x18);
  local_24 = (undefined4 *)&stack0xffffff9c;
  FUN_007efd10((void *)((int)local_30 + -0xc),*(float *)(iVar7 + 0x68),*(float *)(iVar7 + 0x6c),
               *(float *)(iVar7 + 0x70),piVar1,piVar11);
  iVar7 = *(int *)((int)this + 0x138) - *piVar11 >> 2;
  if (iVar7 != 0) {
    do {
      local_2c = iVar7;
      iVar7 = local_2c + -1;
    } while (local_2c + -1 != 0);
    local_2c = 0;
  }
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_40 = (undefined4 *)0x0;
  local_24 = (undefined4 *)((*(int *)((int)this + 0x124) - *piVar1) / 0x18);
  ppuVar15 = &local_40;
  cVar3 = (**(code **)(*param_1 + 4))();
  if (cVar3 != '\0') {
    local_40 = (undefined4 *)((uint)*(byte *)((int)puStack_44 + 0x16) + unaff_EDI);
    local_3c = (undefined4 *)0x3f800000;
    puVar10 = (undefined4 *)((uint)*(byte *)((int)pvVar2 + 0x14) + unaff_EDI);
    fVar12 = 0.0;
    if (0.0 <= DAT_0163a304) {
      fVar12 = DAT_0163a304;
    }
    fVar12 = fVar12 * 255.0;
    if (255.0 <= fVar12) {
      fVar12 = 255.0;
    }
    fVar13 = 0.0;
    if (0.0 <= DAT_0163a308) {
      fVar13 = DAT_0163a308;
    }
    fVar13 = fVar13 * 255.0;
    if (255.0 <= fVar13) {
      fVar13 = 255.0;
    }
    fVar14 = 0.0;
    if (0.0 <= DAT_0163a30c) {
      fVar14 = DAT_0163a30c;
    }
    fVar14 = fVar14 * 255.0;
    if (255.0 <= fVar14) {
      fVar14 = 255.0;
    }
    local_38 = (*(int *)((int)this + 0x124) - *piVar1) / 0x18;
    if (local_38 != 0) {
      iVar7 = 0;
      puStack_44 = (uint *)((uint)*(byte *)((int)puStack_44 + 0x15) + unaff_EDI);
      do {
        puVar4 = (undefined4 *)(*piVar1 + iVar7);
        *puVar10 = *puVar4;
        puVar10[1] = puVar4[1];
        puVar10[2] = puVar4[2];
        *puStack_44 = (((int)ROUND(fVar12) & 0xffU | 0xff00) << 8 | (int)ROUND(fVar13) & 0xffU) << 8
                      | (int)ROUND(fVar14) & 0xffU;
        local_3c = (undefined4 *)(iVar7 + 0xc + *piVar1);
        *local_40 = *local_3c;
        local_40[1] = local_3c[1];
        local_40[2] = local_3c[2];
        puStack_44 = (uint *)((int)puStack_44 + unaff_ESI);
        local_40 = (undefined4 *)((int)local_40 + unaff_ESI);
        puVar10 = (undefined4 *)((int)puVar10 + unaff_ESI);
        local_38 = local_38 + -1;
        iVar7 = iVar7 + 0x18;
      } while (local_38 != 0);
    }
    sVar9 = 0;
    uVar6 = *(int *)((int)this + 0x138) - *piVar11 >> 2;
    uVar8 = 0;
    local_38 = uVar6;
    if (uVar6 != 0) {
      iVar7 = *piVar11;
      do {
        iVar5 = 2;
        if (2 < *(int *)(iVar7 + uVar8 * 4)) {
          do {
            *(short *)ppuVar15 = sVar9;
            *(short *)((int)ppuVar15 + 2) = (short)iVar5 + -1 + sVar9;
            *(short *)(ppuVar15 + 1) = (short)iVar5 + sVar9;
            ppuVar15 = (undefined4 **)((int)ppuVar15 + 6);
            iVar5 = iVar5 + 1;
            uVar6 = local_38;
          } while (iVar5 < *(int *)(*piVar11 + uVar8 * 4));
        }
        iVar7 = *piVar11;
        sVar9 = sVar9 + *(short *)(iVar7 + uVar8 * 4);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar6);
    }
    (**(code **)(*param_1 + 8))();
  }
  ExceptionList = local_30;
  return;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
undefined4 * __thiscall __thiscall SP::cCityGameTuning::Init(void *this,undefined4 *param_1)

{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int local_4;
  
  iVar13 = *(int *)((int)this + 0x1c);
  iVar15 = *(int *)((int)this + 0x18);
  iVar11 = ((*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3) +
           (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 4) * 2) * 2 + 5;
  uVar10 = 0;
  param_1[1] = iVar11;
  uVar5 = 1;
  if (iVar13 - iVar15 >> 4 != 0) {
    piVar7 = *(int **)((int)this + 0x18);
    do {
      piVar1 = piVar7 + 1;
      iVar13 = *piVar7;
      uVar10 = uVar10 + 1;
      piVar7 = piVar7 + 4;
      uVar5 = uVar5 + 1 + (*piVar1 - iVar13);
    } while (uVar10 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4));
  }
  param_1[1] = iVar11 + uVar5;
  for (; (uVar5 & 3) == 0; uVar5 = uVar5 + 1) {
  }
  puVar6 = (undefined4 *)
           FUN_006abeb0(-(uint)((int)((ulonglong)(uint)param_1[1] * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)(uint)param_1[1] * 4));
  uVar3 = param_1[1];
  *puVar6 = 0x41525448;
  puVar6[1] = 1;
  puVar6[2] = 2;
  puVar6[3] = uVar3;
  local_4 = *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 4;
  *param_1 = puVar6;
  puVar6[4] = local_4;
  puVar14 = param_1;
  if (local_4 != 0) {
    iVar11 = 0;
    puVar8 = puVar6 + 7;
    puVar4 = (undefined4 *)0x5;
    do {
      puVar14 = puVar4;
      puVar8[-2] = *(undefined4 *)(iVar11 + 0xc + *(int *)((int)this + 0x40));
      puVar8[-1] = *(undefined4 *)(iVar11 + 4 + *(int *)((int)this + 0x40));
      *puVar8 = *(undefined4 *)(iVar11 + 8 + *(int *)((int)this + 0x40));
      puVar8[1] = *(undefined4 *)(iVar11 + *(int *)((int)this + 0x40));
      puVar8 = puVar8 + 4;
      iVar11 = iVar11 + 0x10;
      local_4 = local_4 + -1;
      puVar4 = puVar14 + 1;
    } while (local_4 != 0);
  }
  puVar6[(int)(puVar14 + 1)] = *(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3;
  iVar11 = (int)puVar14 + 5;
  uVar5 = 0;
  if (*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3 != 0) {
    do {
      puVar6[iVar11] = *(undefined4 *)(*(int *)((int)this + 0x80) + uVar5 * 8);
      puVar6[iVar11 + 1] = *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + uVar5 * 8);
      uVar5 = uVar5 + 1;
      iVar11 = iVar11 + 2;
    } while (uVar5 < (uint)(*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3));
  }
  iVar13 = 0;
  puVar6[iVar11] = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4;
  uVar5 = 0;
  puVar6[iVar11 + 1] = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  if (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4 != 0) {
    iVar15 = 0;
    do {
      pcVar9 = *(char **)(iVar15 + *(int *)((int)this + 0x18));
      pcVar12 = (char *)((int)puVar6 + iVar13 + iVar11 * 4 + 8);
      do {
        cVar2 = *pcVar9;
        *pcVar12 = cVar2;
        pcVar9 = pcVar9 + 1;
        pcVar12 = pcVar12 + 1;
      } while (cVar2 != '\0');
      piVar1 = (int *)(*(int *)((int)this + 0x18) + 4 + iVar15);
      piVar7 = (int *)(*(int *)((int)this + 0x18) + iVar15);
      uVar5 = uVar5 + 1;
      iVar15 = iVar15 + 0x10;
      iVar13 = iVar13 + 1 + (*piVar1 - *piVar7);
    } while (uVar5 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4));
  }
  return param_1;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
undefined4 __cdecl __thiscall SP::cCityGameTuning::Init(void *param_1,int *param_2)

{
  undefined4 uVar1;
  uint local_c;
  undefined4 local_8;
  uint local_4;
  
  SP::cCityGameTuning::Init(param_1,&local_8);
  local_c = local_4;
  FUN_0093aa70(param_2,&local_c,1,0);
  uVar1 = (**(code **)(*param_2 + 0x38))(local_8,local_4 * 4);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
undefined4 * __thiscall SP::cCityGameTuning::Init(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 4,&DAT_013ebc58,0);
  }
  SP::cCityGameTuning::Init(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
undefined4 * __thiscall SP::cCityGameTuning::Init(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 * 8,&DAT_013ebc58,0);
  }
  SP::cSolarSystem::InitTuning(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
int * __thiscall __thiscall SP::cCityGameTuning::Init(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      puVar5 = SP::cCityGameTuning::Init(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 4;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 4;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar6 < uVar7) {
      SP::cEmpire::PickRandomPersonality(puVar5,puVar5 + uVar6 * 4,puVar1);
      SP::cCityGameTuning::Init(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    SP::cEmpire::PickRandomPersonality(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
int * __thiscall __thiscall SP::cCityGameTuning::Init(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 3) < uVar7) {
      puVar5 = SP::cCityGameTuning::Init(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 2;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 2;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 3;
    if (uVar6 < uVar7) {
      FUN_00ac4440(puVar5,puVar5 + uVar6 * 2,puVar1);
      SP::cSolarSystem::InitTuning(&param_1,(undefined4 *)
                            (*piVar4 +
                            ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
      return this;
    }
    FUN_00ac4440(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
  }
  return this;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
undefined4 * __thiscall SP::cCityGameTuning::Init(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_1 << 4,&DAT_013ebc58,0);
  }
  anonymous_namespace_::GetStatusFromCmd(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
void __thiscall __thiscall SP::cCityGameTuning::Init(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 << 4,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(*(undefined4 **)this,param_1,puVar3);
    SP::cCityData::GetNumTurrets(puVar4,uVar1,param_3);
    uVar5 = eastl::copy_impl_0_std::random_access_iterator_tag_::do_copy_SP::EditorUtils::cBlockParentInfo_SP::EditorUtils::cBlockParentInfo(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      SP::cMeshSimplifier::Simplify(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      SP::cCityData::GetNumTurrets(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      SP::cCityGameTuning::Init(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    SP::cCityGameTuning::Init(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    SP::StreamMeshToRw((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
undefined4 * __thiscall __thiscall SP::cCityGameTuning::Init(void *this,byte param_1)

{
  SP::cCityGameTuning::Init(this);
  if ((param_1 & 1) != 0) {
    SP::cMeshSimplifier::Simplify((int)this);
  }
  return this;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
void __thiscall __thiscall SP::cCityGameTuning::Init(void *this,uint param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 9;
    local_c = 0;
    local_8 = 0xffffffff;
    SP::cCityGameTuning::Init(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  SP::cEmpire::PickRandomPersonality(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
int * __thiscall __thiscall SP::cCityGameTuning::Init(void *this,int *param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar4 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar4 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      puVar4 = SP::cCityGameTuning::Init(uVar7,puVar4,puVar2);
      FUN_006a4950(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        SP::cMeshSimplifier::Simplify(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar4 + uVar7 * 4;
      *(undefined4 **)((int)this + 8) = puVar4 + uVar7 * 4;
      *(undefined4 **)this = puVar4;
      return this;
    }
    uVar5 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar5 < uVar7) {
      FUN_007c8b70(puVar4,puVar4 + uVar5 * 4,puVar1);
      anonymous_namespace_::GetStatusFromCmd(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar6),(undefined4 *)piVar6[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    piVar6 = FUN_007c8b70(puVar4,puVar2,puVar1);
    FUN_006a4950(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
// [PDB] SP::cCityGameTuning::Init - see headers/SP/cCityGameTuning.h
// [PDB] authentic signature: thiscall void (this: SP::cCityGameTuning *; void)
void __thiscall __thiscall SP::cCityGameTuning::Init(void *this,char *param_1)

{
  char cVar1;
  uint uVar2;
  int *piVar3;
  uint local_34 [5];
  uint local_20 [5];
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210618;
  local_c = ExceptionList;
  uVar2 = 0;
  if (*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3 != 0) {
    piVar3 = *(int **)((int)this + 0x80);
    ExceptionList = &local_c;
    while( true ) {
      cVar1 = EA::Variant::GetElementCount((int *)(*piVar3 * 0x10 + *(int *)((int)this + 0x18)),param_1);
      if (cVar1 != '\0') break;
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 2;
      if ((uint)(*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3) <= uVar2) {
        ExceptionList = local_c;
        return;
      }
    }
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    FUN_0050d4e0((void *)((int)this + 0x58),local_34);
    FUN_0050d4e0((void *)((int)this + 0x6c),local_20);
    local_4 = 0xffffffff;
    FUN_007f2a70((void *)((int)this + 0x58),(int *)((int)this + 0x40),*(int *)((int)this + 0x2c),
                 *(int **)(*(int *)((int)this + 0x80) + 4 + uVar2 * 8),-1);
  }
  ExceptionList = local_c;
  return;
}

