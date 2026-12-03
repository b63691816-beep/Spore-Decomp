// [PDB] SP::cStar::AsInterface - see headers/SP/cStar.h
// [PDB] authentic signature: thiscall void * (this: SP::cStar *; EA::COM::InterfaceId)
// [PDB] SP::cStar::AsInterface - see headers/SP/cStar.h
// [PDB] authentic signature: thiscall void * (this: SP::cStar *; EA::COM::InterfaceId)
void __thiscall __thiscall SP::cStar::AsInterface(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  void *pvVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 local_30 [12];
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x30) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x30;
    uVar7 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar7 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar7) {
      param_2 = uVar7;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0x30,"Graphics",0);
    }
    pvVar5 = (void *)FUN_007149a0(*(undefined4 **)this,param_1,puVar4);
    FUN_0042f0a0(pvVar5,uVar3,param_3);
    uVar6 = FUN_007149a0(param_1,*(undefined4 **)((int)this + 4),
                         (undefined4 *)(uVar3 * 0x30 + (int)pvVar5));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)this = puVar4;
    *(undefined4 *)((int)this + 4) = uVar6;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 0xc;
  }
  else if (param_2 != 0) {
    FUN_0042cbf0(local_30,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar7 = (*(int *)((int)this + 4) - (int)param_1) / 0x30;
    if (uVar3 < uVar7) {
      FUN_0042f020(&param_3,puVar4 + uVar3 * -0xc,puVar4,puVar4);
      puVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x30;
      FUN_00714f70(param_1,puVar4 + uVar3 * -0xc,puVar4);
      FUN_00714850(puVar2,puVar2 + uVar3 * 0xc,local_30);
      return;
    }
    FUN_0042f0a0(puVar4,uVar3 - uVar7,local_30);
    puVar2 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar7) * 0x30;
    FUN_0042f020(&param_1,param_1,puVar4,*(void **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar7 * 0x30;
    FUN_00714850(puVar2,puVar4,local_30);
    return;
  }
  return;
}

// [PDB] SP::cStar::GetSolarSystem - see headers/SP/cStar.h
// [PDB] authentic signature: thiscall const SP::cSolarSystem * (this: const SP::cStar *; void)
// [PDB] SP::cStar::GetSolarSystem - see headers/SP/cStar.h
// [PDB] authentic signature: thiscall const SP::cSolarSystem * (this: const SP::cStar *; void)
int * __thiscall __thiscall SP::cStar::GetSolarSystem(void *this,undefined4 *param_1,undefined4 *param_2)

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
  *(int *)((int)this + 8) = (int)this + 0x158;
  local_4 = 0;
  FUN_00774a60(this,param_1,param_2);
  ExceptionList = local_c;
  return this;
}

