// [PDB] SP::cEmpireGrowthSim::AsInterface - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void * (this: SP::cEmpireGrowthSim *; EA::COM::InterfaceId)
// [PDB] SP::cEmpireGrowthSim::AsInterface - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void * (this: SP::cEmpireGrowthSim *; EA::COM::InterfaceId)
void __cdecl __thiscall SP::cEmpireGrowthSim::AsInterface(double param_1,wchar_t *param_2,uint param_3,int param_4,int *param_5)

{
  wint_t _C;
  int iVar1;
  wint_t *pwVar2;
  wint_t *pwVar3;
  wint_t local_100 [128];
  
  pwVar3 = local_100;
  FUN_0092d9b0(param_1,(short *)pwVar3,0x80,10,'\0');
  do {
    _C = *pwVar3;
    if ((_C != 0x2d) && (_C != 0x2b)) {
      iVar1 = iswctype(_C,4);
      if (iVar1 == 0) {
        pwVar2 = pwVar3 + 1;
        if (*pwVar3 == 0) {
          pwVar2 = pwVar3;
        }
        *pwVar3 = 0;
        FUN_00881f30((int *)local_100,(int *)pwVar2,param_2,param_3,param_4,param_5);
        return;
      }
    }
    pwVar3 = pwVar3 + 1;
  } while( true );
}

// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
undefined4 * __cdecl __thiscall SP::cEmpireGrowthSim::GetScore(undefined4 *param_1,undefined4 *param_2)

{
  FUN_00883c60(param_1,param_2);
  return param_1;
}

// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
int __thiscall __thiscall SP::cEmpireGrowthSim::GetScore(void *this,uint param_1,uint param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  LARGE_INTEGER LStack_30;
  int iStack_24;
  undefined1 local_20 [24];
  uint uStack_8;
  int iStack_4;
  
  iVar3 = 0;
  uVar4 = 0;
  if (*(char *)((int)this + 0xc2) != '\0') {
    FUN_0093a560(local_20,4,'\0');
    SP::cSPUISpace::UpdateStarRollover(local_20,param_3,'\x01');
    if (param_2 != 0) {
      do {
        iVar2 = *(int *)((int)this + 0x20) - *(int *)((int)this + 0x24);
        iVar1 = iVar2 >> 0x1f;
        if ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x10)) / 0x18 + -8 +
            (*(int *)((int)this + 0x2c) - *(int *)((int)this + 0x1c) >> 2) * 8 +
            iVar2 / 0x18 + iVar1 == iVar1) {
          return iVar3;
        }
        iVar1 = (**(code **)(*(int *)this + 0x38))();
        iVar3 = iVar3 + iVar1;
        if (param_1 < uVar4) {
          QueryPerformanceCounter(&LStack_30);
          iStack_24 = (iStack_4 - LStack_30._4_4_) - (uint)(uStack_8 < LStack_30.s.LowPart);
          if (iStack_24 < 0) {
            return iVar3;
          }
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < param_2);
      return iVar3;
    }
  }
  return 0;
}

// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
void __fastcall __thiscall SP::cEmpireGrowthSim::GetScore(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar2 = param_1[2];
  iVar1 = param_1[4];
  iVar3 = param_1[5];
  while (iVar2 != param_1[6]) {
    iVar2 = iVar2 + 0x18;
    if (iVar2 == iVar1) {
      iVar2 = *(int *)(iVar3 + 4);
      iVar3 = iVar3 + 4;
      iVar1 = iVar2 + 0xc0;
    }
  }
  if (*param_1 != 0) {
    iVar1 = param_1[9];
    for (piVar4 = (int *)param_1[5]; piVar4 < (int *)(iVar1 + 4); piVar4 = piVar4 + 1) {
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

// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
int * __thiscall SP::cEmpireGrowthSim::GetScore(int *param_1,int param_2,int *param_3)

{
  int *piVar1;
  
  piVar1 = (int *)SP::cMeshSimplifier::Simplify(0x1c,"EASTL",0);
  if (piVar1 + 2 != (int *)0x0) {
    piVar1[2] = *param_3;
    piVar1[3] = param_3[1];
    piVar1[4] = param_3[2];
    piVar1[5] = param_3[3];
    piVar1[6] = param_3[4];
  }
  *piVar1 = param_2;
  piVar1[1] = *(int *)(param_2 + 4);
  **(int **)(param_2 + 4) = (int)piVar1;
  *(int **)(param_2 + 4) = piVar1;
  *param_1 = (int)piVar1;
  return param_1;
}

// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
void __thiscall __thiscall SP::cEmpireGrowthSim::GetScore(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  
  uVar1 = param_1[4];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = *param_1;
  uVar6 = param_1[5];
  if (*(int *)((int)this + 0x14) == *(int *)this) {
    FUN_00883de0(this,1,0);
  }
  uVar8 = SP::cMeshSimplifier::Simplify(0xc0,"EASTL",0);
  *(undefined4 *)(*(int *)((int)this + 0x14) + -4) = uVar8;
  piVar9 = (int *)(*(int *)((int)this + 0x14) + -4);
  *(int **)((int)this + 0x14) = piVar9;
  iVar7 = *piVar9;
  *(int *)((int)this + 0xc) = iVar7;
  *(int *)((int)this + 0x10) = iVar7 + 0xc0;
  puVar10 = (undefined4 *)(iVar7 + 0xa8);
  *(undefined4 **)((int)this + 8) = puVar10;
  if (puVar10 != (undefined4 *)0x0) {
    *puVar10 = uVar5;
    *(undefined4 *)(iVar7 + 0xac) = uVar2;
    *(undefined4 *)(iVar7 + 0xb0) = uVar3;
    *(undefined4 *)(iVar7 + 0xb4) = uVar4;
    *(undefined4 *)(iVar7 + 0xb8) = uVar1;
    *(undefined4 *)(iVar7 + 0xbc) = uVar6;
  }
  return;
}

// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
void __thiscall __thiscall SP::cEmpireGrowthSim::GetScore(void *this,undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  int *piVar10;
  
  uVar1 = param_1[4];
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  uVar4 = param_1[3];
  uVar5 = *param_1;
  uVar6 = param_1[5];
  if (*(int *)((int)this + 4) <= (*(int *)((int)this + 0x24) - *(int *)this >> 2) + 1) {
    FUN_00883de0(this,1,1);
  }
  uVar9 = SP::cMeshSimplifier::Simplify(0xc0,"EASTL",0);
  *(undefined4 *)(*(int *)((int)this + 0x24) + 4) = uVar9;
  puVar7 = *(undefined4 **)((int)this + 0x18);
  if (puVar7 != (undefined4 *)0x0) {
    *puVar7 = uVar5;
    puVar7[1] = uVar2;
    puVar7[2] = uVar3;
    puVar7[3] = uVar4;
    puVar7[4] = uVar1;
    puVar7[5] = uVar6;
  }
  piVar10 = (int *)(*(int *)((int)this + 0x24) + 4);
  *(int **)((int)this + 0x24) = piVar10;
  iVar8 = *piVar10;
  *(int *)((int)this + 0x1c) = iVar8;
  *(int *)((int)this + 0x20) = iVar8 + 0xc0;
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)((int)this + 0x1c);
  return;
}

// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
undefined4 * __cdecl __thiscall SP::cEmpireGrowthSim::GetScore(undefined4 *param_1,undefined4 *param_2)

{
  SP::cEmpireGrowthSim::GetScore(param_1,param_2);
  return param_1;
}

// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
// [PDB] SP::cEmpireGrowthSim::GetScore - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall float (this: SP::cEmpireGrowthSim *; SP::cStarRecord *, SP::cEmpire *, int *, int, int)
uint __thiscall __thiscall SP::cEmpireGrowthSim::GetScore(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  
  puVar1 = *(undefined4 **)((int)this + 8);
  if (puVar1 == *(undefined4 **)((int)this + 0x18)) {
    return (uint)puVar1 & 0xffffff00;
  }
  *param_1 = *puVar1;
  param_1[1] = puVar1[1];
  param_1[2] = puVar1[2];
  param_1[3] = puVar1[3];
  param_1[4] = puVar1[4];
  param_1[5] = puVar1[5];
  iVar2 = *(int *)((int)this + 8) + 0x18;
  if (iVar2 != *(int *)((int)this + 0x10)) {
    *(int *)((int)this + 8) = iVar2;
    return CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  if (*(int *)((int)this + 0xc) != 0) {
    SP::cMeshSimplifier::Simplify(*(int *)((int)this + 0xc));
  }
  piVar3 = (int *)(*(int *)((int)this + 0x14) + 4);
  *(int **)((int)this + 0x14) = piVar3;
  iVar2 = *piVar3;
  *(int *)((int)this + 0xc) = iVar2;
  iVar2 = iVar2 + 0xc0;
  *(int *)((int)this + 0x10) = iVar2;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)((int)this + 0xc);
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

// [PDB] SP::BehaviorRule::Execute - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall void (this: SP::BehaviorRule *; EA::ArgScript::cArguments *)
// [PDB] SP::BehaviorRule::Execute - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall void (this: SP::BehaviorRule *; EA::ArgScript::cArguments *)
void __thiscall __thiscall SP::BehaviorRule::Execute(void *this,undefined2 *param_1,undefined4 *param_2)

{
  *(undefined2 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = *param_2;
  *(undefined4 *)((int)this + 8) = param_2[1];
  *(undefined4 *)((int)this + 0xc) = param_2[2];
  *(undefined4 *)((int)this + 0x10) = param_2[3];
  *(undefined4 *)((int)this + 0x14) = param_2[4];
  return;
}

// [PDB] SP::BehaviorRule::Description - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall const char * (this: const SP::BehaviorRule *; EA::ArgScript::tHelpType)
// [PDB] SP::BehaviorRule::Description - see headers/SP/BehaviorRule.h
// [PDB] authentic signature: thiscall const char * (this: const SP::BehaviorRule *; EA::ArgScript::tHelpType)
void __fastcall __thiscall SP::BehaviorRule::Description(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)0x0;
  puVar1 = (undefined4 *)
           (**(code **)(**(int **)(param_1 + 0x1c) + 8))(0x1c,0,*(undefined4 *)(param_1 + 0x20));
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *puVar2;
    puVar1[1] = puVar2[1];
    puVar1[2] = puVar2[2];
    puVar1[3] = puVar2[3];
    puVar1[4] = puVar2[4];
    puVar1[5] = puVar2[5];
  }
  puVar1[6] = 0;
  return;
}

// [PDB] SP::cEmpireGrowthSim::FillOutBehaviorRules - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpireGrowthSim *; int, eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *)
// [PDB] SP::cEmpireGrowthSim::FillOutBehaviorRules - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpireGrowthSim *; int, eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::cEmpireGrowthSim::FillOutBehaviorRules(void *this,uint param_1)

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
        *(undefined4 *)(*(int *)((int)this + 4) + uVar3 * 4) = *(undefined4 *)(puVar2 + 0xc);
        *(undefined4 *)(puVar2 + 0xc) = *(undefined4 *)((int)_Dst + ((uint)uVar1 % unaff_EBP) * 4);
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

// [PDB] SP::cEmpireGrowthSim::FillOutBehaviorRules - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpireGrowthSim *; int, eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *)
// [PDB] SP::cEmpireGrowthSim::FillOutBehaviorRules - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cEmpireGrowthSim *; int, eastl::vector<eastl::basic_string<char,eastl::allocator>,eastl::sp_vector_allocator> *)
void __thiscall __thiscall SP::cEmpireGrowthSim::FillOutBehaviorRules(void *this,undefined4 *param_1)

{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    SP::cEmpireGrowthSim::FillOutBehaviorRules(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    (**(code **)(**(int **)((int)this + 0x18) + 0xc))(param_1,0x1c);
    param_1 = puVar1;
  }
  return;
}

// [PDB] SP::cEmpireGrowthSim::cEmpireGrowthSim - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; void)
// [PDB] SP::cEmpireGrowthSim::cEmpireGrowthSim - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; void)
bool __thiscall __thiscall SP::cEmpireGrowthSim::cEmpireGrowthSim(void *this,ushort param_1,uint param_2)

{
  int *piVar1;
  
  if (param_1 < 0x80) {
    return true;
  }
  if (param_2 < 0x1f) {
    if (((param_2 != 0x1e) && (param_2 != 0)) && (param_2 != 0x15)) {
LAB_00886133:
      if (param_2 < 0x40) {
        return (*(uint *)((int)this + (param_2 >> 5) * 4 + 0x18) & 1 << ((byte)param_2 & 0x1f)) != 0
        ;
      }
      return false;
    }
  }
  else {
    if (param_2 != 0xffffffff) goto LAB_00886133;
    if (param_1 == 0xffff) {
      return true;
    }
  }
  piVar1 = (int *)FUN_005e90a0((void *)((int)this + 0x1b8),(int *)&param_2,&param_1);
  return *piVar1 != (int)this + 0x1bc;
}

// [PDB] SP::cEmpireGrowthSim::cEmpireGrowthSim - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; void)
// [PDB] SP::cEmpireGrowthSim::cEmpireGrowthSim - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; void)
void __thiscall __thiscall SP::cEmpireGrowthSim::cEmpireGrowthSim(void *this,int *param_1,ushort *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar1 = (undefined4 *)((int)this + 4);
  puVar4 = puVar1;
  if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
    puVar2 = *(undefined4 **)((int)this + 0xc);
    do {
      if ((*(ushort *)(puVar2 + 4) < *param_2) ||
         ((*(ushort *)(puVar2 + 4) <= *param_2 && (*(ushort *)((int)puVar2 + 0x12) < param_2[1]))))
      {
        puVar3 = (undefined4 *)*puVar2;
      }
      else {
        puVar3 = (undefined4 *)puVar2[1];
        puVar4 = puVar2;
      }
      puVar2 = puVar3;
    } while (puVar3 != (undefined4 *)0x0);
  }
  if (((puVar4 != puVar1) && (*(ushort *)(puVar4 + 4) <= *param_2)) &&
     ((*(ushort *)(puVar4 + 4) < *param_2 || (*(ushort *)((int)puVar4 + 0x12) <= param_2[1])))) {
    *param_1 = (int)puVar4;
    return;
  }
  *param_1 = (int)puVar1;
  return;
}

// [PDB] SP::cEmpireGrowthSim::cEmpireGrowthSim - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; void)
// [PDB] SP::cEmpireGrowthSim::cEmpireGrowthSim - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; void)
int * __thiscall __thiscall SP::cEmpireGrowthSim::cEmpireGrowthSim(void *this,int *param_1,byte param_2)

{
  int *piVar1;
  int *piVar2;
  byte bVar3;
  int *piVar4;
  int **ppiVar5;
  int **ppiVar6;
  int *piVar7;
  uint uVar8;
  int *local_4;
  
  piVar2 = param_1;
  piVar7 = (int *)(*(int *)((int)this + 4) - *(int *)this);
  uVar8 = *(int *)((int)this + 8) - *(int *)this;
  piVar4 = (int *)(uVar8 - 1);
  piVar1 = (int *)((int)piVar7 + (int)param_1);
  local_4 = this;
  if (piVar4 < piVar1) {
    local_4 = piVar1;
    if (piVar4 < (int *)0x9) {
      piVar4 = (int *)&DAT_00000008;
    }
    else {
      piVar4 = (int *)((int)piVar4 * 2);
    }
    ppiVar5 = &local_4;
    if (piVar1 <= piVar4) {
      ppiVar5 = &param_1;
    }
    local_4 = *ppiVar5;
    ppiVar6 = &param_1;
    if (piVar7 <= *ppiVar5) {
      ppiVar6 = &local_4;
    }
    param_1 = piVar7;
    if (uVar8 < (int)*ppiVar6 + 1U) {
      SP::cEmpireGrowthSim::TakeTurn(this,(int)*ppiVar6 + 1U);
    }
  }
  bVar3 = param_2;
  if (piVar2 != (int *)0x0) {
    memset((void *)(*(int *)((int)this + 4) + 1),(uint)param_2,(int)piVar2 - 1);
    **(byte **)((int)this + 4) = bVar3;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)piVar2;
    **(undefined1 **)((int)this + 4) = 0;
  }
  return this;
}

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
int * __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(void *this,int *param_1,ushort *param_2)

{
  SP::RelationShipDebugDraw(this,param_1,param_2);
  return param_1;
}

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
undefined4 * __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(void *this,undefined4 *param_1,ushort *param_2)

{
  SP::cCityData::cCityData_cCity(this,param_1,param_2);
  return param_1;
}

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
undefined4 * __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(void *this,undefined4 *param_1,ushort *param_2)

{
  SP::RelationShipDebugDraw(this,param_1,param_2);
  return param_1;
}

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
undefined4 * __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(void *this,undefined4 *param_1,ushort *param_2)

{
  SP::RelationShipDebugDraw(this,param_1,param_2);
  return param_1;
}

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
undefined4 * __fastcall __thiscall SP::cEmpireGrowthSim::TakeTurn(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  SP::cGameNounManager::CreateNoun_SP::cMissionMakeAlly(param_1);
  puVar1 = param_1 + 0x6d;
  *param_1 = &PTR_EA::Swarm::Stream_Quad_V3F_C4B_T2F;
  param_1[0x6c] = puVar1;
  param_1[0x69] = puVar1;
  param_1[0x68] = puVar1;
  param_1[0x6a] = (int)param_1 + 0x2b6;
  *(undefined2 *)puVar1 = 0;
  param_1[0xae] = 0;
  uVar2 = SP::cUFOLocomotion::UpdateIdleHover();
  param_1[0xaf] = 0;
  param_1[0xb0] = 0;
  param_1[0xb1] = 0;
  param_1[0xb2] = uVar2;
  param_1[0xb3] = 0;
  param_1[0xc] = param_1[0x68];
  *(undefined1 *)((int)param_1 + 0x19f) = 0;
  return param_1;
}

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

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
    if (iVar4 + param_2 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)(**(code **)(**(int **)((int)this + 0xc) + 8))
                                  (uVar5 * 4,0,*(undefined4 *)((int)this + 0x10));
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
    if (iVar4 != 0) {
      (**(code **)(**(int **)((int)this + 0xc) + 0xc))
                (iVar4,(*(int *)((int)this + 8) - iVar4 >> 2) * 4);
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

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
undefined4 __fastcall __thiscall SP::cEmpireGrowthSim::TakeTurn(int param_1)

{
  int iVar1;
  void *_Src;
  void *_Dst;
  
  *(undefined2 *)(param_1 + 0x48) = 0;
  FUN_00885e20((void *)(param_1 + 0x128),*(int *)(param_1 + 300),*(uint *)(param_1 + 0x130));
  *(undefined4 *)(param_1 + 0x134) = 0;
  FUN_008de7f0((void *)(param_1 + 0x14c),*(int *)(param_1 + 0x150),*(uint *)(param_1 + 0x154));
  *(undefined4 *)(param_1 + 0x158) = 0;
  SP::cEmpireGrowthSim::FillOutBehaviorRules((void *)(param_1 + 0x170),*(undefined4 **)(param_1 + 0x17c));
  iVar1 = param_1 + 0x174;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x178) = iVar1;
  *(undefined4 *)(param_1 + 0x17c) = 0;
  *(undefined1 *)(param_1 + 0x180) = 0;
  *(undefined4 *)(param_1 + 0x184) = 0;
  _Src = *(void **)(param_1 + 0x194);
  _Dst = *(void **)(param_1 + 400);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x194) = *(int *)(param_1 + 0x194) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00885f60((void *)(param_1 + 0x1b8),*(undefined4 **)(param_1 + 0x1c4));
  iVar1 = param_1 + 0x1bc;
  *(int *)(param_1 + 0x1c0) = iVar1;
  *(undefined4 *)(param_1 + 0x1c4) = 0;
  *(undefined1 *)(param_1 + 0x1c8) = 0;
  *(undefined4 *)(param_1 + 0x1cc) = 0;
  *(int *)iVar1 = iVar1;
  return CONCAT31((int3)((uint)iVar1 >> 8),1);
}

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
void __fastcall __thiscall SP::cEmpireGrowthSim::TakeTurn(undefined4 *param_1)

{
  int iVar1;
  
  *param_1 = &PTR_FUN_014279b0;
  SP::cEmpireGrowthSim::TakeTurn((int)param_1);
  FUN_00885f60(param_1 + 0x6e,(undefined4 *)param_1[0x71]);
  iVar1 = param_1[100];
  if ((iVar1 != 0) && (iVar1 != param_1[0x68])) {
    SP::cMeshSimplifier::Simplify(iVar1);
  }
  SP::cEmpireGrowthSim::FillOutBehaviorRules(param_1 + 0x5c,(undefined4 *)param_1[0x5f]);
  FUN_008de7f0(param_1 + 0x53,param_1[0x54],param_1[0x55]);
  param_1[0x56] = 0;
  if (1 < (uint)param_1[0x55]) {
    (**(code **)(*(int *)param_1[0x5a] + 0xc))(param_1[0x54],param_1[0x55] * 4 + 4);
  }
  FUN_00885e20(param_1 + 0x4a,param_1[0x4b],param_1[0x4c]);
  param_1[0x4d] = 0;
  if (1 < (uint)param_1[0x4c]) {
    (**(code **)(*(int *)param_1[0x51] + 0xc))(param_1[0x4b],param_1[0x4c] * 4 + 4);
  }
  FUN_0088b560(param_1);
  return;
}

// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
// [PDB] SP::cEmpireGrowthSim::TakeTurn - see headers/SP/cEmpireGrowthSim.h
// [PDB] authentic signature: thiscall void (this: SP::cEmpireGrowthSim *; unsigned int)
undefined1 __thiscall __thiscall SP::cEmpireGrowthSim::TakeTurn(void *this,int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 *puVar7;
  float *pfVar8;
  undefined4 unaff_ESI;
  float fVar9;
  float fVar10;
  undefined1 uVar11;
  int aiStack_28 [2];
  int iStack_20;
  float fStack_1c;
  float fStack_18;
  float local_14;
  float fStack_10;
  
  uVar5 = false;
  if (param_2 < (uint)(*(int *)((int)this + 0x194) - *(int *)((int)this + 400) >> 2)) {
    iVar1 = *(int *)(*(int *)((int)this + 400) + param_2 * 4);
    uVar11 = (undefined1)((uint)unaff_ESI >> 0x18);
    *(undefined4 *)(iVar1 + 0x44) = 3;
    *(undefined4 *)(iVar1 + 0x34) = 0;
    if (*(char *)((int)this + 0x1dc) != '\0') {
      SP::cCivTransitionMiniGame::ButtonFromColor(&local_14);
      (**(code **)(*param_1 + 4))();
      FUN_0087ce00(&local_14,param_1);
      uVar5 = FUN_0087d0b0(&local_14,4);
      if ((bool)uVar5) {
        iVar6 = FUN_0087ced0(&local_14,0);
        *(undefined4 *)(iVar1 + 0x2c8) = *(undefined4 *)((int)this + 8);
        SP::cEmpireGrowthSim::TakeTurn((undefined4 *)(iVar1 + 700),*(int *)(iVar6 + 0x14) * *(int *)(iVar6 + 0x10));
        FUN_0087cf00(&local_14,iVar6,*(undefined4 *)(iVar1 + 700),
                     ((int)(*(int *)(iVar6 + 0x18) + (*(int *)(iVar6 + 0x18) >> 0x1f & 7U)) >> 3) *
                     *(int *)(iVar1 + 0x48));
        SP::cCivTransitionMiniGame::DisableAllButtons((int)&local_14);
        thunk_anonymous_namespace_::GetUFOSoundIDByColor(iVar6);
      }
      (**(code **)(*param_1 + 8))();
      eastl::vector_enum_SP::cCivTransitionMiniGame::eColor_eastl::sp_vector_allocator_::operator(&local_14);
    }
    if (*(int *)((int)this + 0x1d8) != 0) {
      iVar6 = (**(code **)(**(int **)((int)this + 0x1d8) + 0x20))(iVar1);
      *(int *)(iVar1 + 0x34) = iVar6;
      uVar5 = 0;
      if ((iVar6 != 0) &&
         (iVar6 = (**(code **)(**(int **)((int)this + 0x1d8) + 0x30))(iVar1,1), uVar5 = uVar11,
         iVar6 != 0)) {
        puVar7 = (undefined4 *)FUN_00594410((void *)((int)this + 0x14c),aiStack_28);
        puVar2 = (undefined4 *)*puVar7;
        iVar6 = puVar7[1];
        puVar7 = *(undefined4 **)(*(int *)((int)this + 0x150) + *(int *)((int)this + 0x154) * 4);
        while (puVar2 != puVar7) {
          uVar3 = *puVar2;
          iVar4 = puVar2[1];
          pfVar8 = (float *)SP::cEmpireGrowthSim::TakeTurn((void *)((int)this + 0x128),(ushort *)&stack0xffffffc0);
          fStack_10 = *(float *)(iVar1 + 0x40);
          fVar10 = (float)((iVar4 << 0xc) >> 0x14);
          fStack_1c = (fVar10 + pfVar8[2]) * fStack_10;
          fVar9 = (float)(iVar4 >> 0x14);
          fStack_18 = (fVar9 - pfVar8[3]) * fStack_10;
          local_14 = (*pfVar8 + fVar10 + pfVar8[2]) * fStack_10;
          fStack_10 = ((fVar9 - pfVar8[3]) + pfVar8[1]) * fStack_10;
          iStack_20 = iVar1;
          (**(code **)(**(int **)((int)this + 0x1d8) + 0x18))(this,uVar3,&iStack_20);
          for (puVar2 = (undefined4 *)puVar2[2]; puVar2 == (undefined4 *)0x0;
              puVar2 = (undefined4 *)*puVar2) {
            puVar2 = (undefined4 *)(iVar6 + 4);
            iVar6 = iVar6 + 4;
          }
        }
      }
    }
  }
  return uVar5;
}

