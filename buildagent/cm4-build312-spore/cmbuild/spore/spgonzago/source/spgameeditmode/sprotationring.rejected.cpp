// [PDB] SP::cRotationRing::GetIsPlayerOwned - see headers/SP/cRotationRing.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cRotationRing *; void)
// [PDB] SP::cRotationRing::GetIsPlayerOwned - see headers/SP/cRotationRing.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cRotationRing *; void)
uint __thiscall __thiscall SP::cRotationRing::GetIsPlayerOwned(void *this,int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  undefined4 uStack_10;
  float fStack_c;
  undefined4 uStack_8;
  float fStack_4;
  
  piVar6 = (int *)param_2[2];
  if (piVar6 < (int *)0x1d) {
    if (piVar6 == (int *)0x1c) {
      piVar6 = *(int **)((int)this + 0x10);
      if ((param_1 == piVar6) && ((int *)param_2[6] != piVar6)) {
        uVar1 = (**(code **)(*(int *)param_2[6] + 0x108))(this);
        return uVar1 & 0xffffff00;
      }
    }
    else {
      if (piVar6 == (int *)0x9) {
        piVar6 = *(int **)((int)this + 0x20);
        iVar7 = (int)((ulonglong)((longlong)param_2[6] * 0x77777777) >> 0x20) - param_2[6];
        iVar2 = (**(code **)(*piVar6 + 0x50))();
        iVar3 = (**(code **)(*piVar6 + 0x28))();
        uVar4 = (**(code **)(**(int **)((int)this + 0x20) + 0x24))
                          (iVar3 + iVar2 * ((iVar7 >> 6) - (iVar7 >> 0x1f)) * 2,1);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (((piVar6 == (int *)0x1b) && (piVar6 = *(int **)((int)this + 0x10), param_1 == piVar6)) &&
         ((int *)param_2[6] != piVar6)) {
        uVar1 = (**(code **)(*(int *)param_2[6] + 0x104))(this);
      }
    }
  }
  else if (((piVar6 == (int *)0x8ef0c8dd) && (param_1 == *(int **)((int)this + 0x10))) &&
          (*param_2 == *(int *)((int)this + 0x1c))) {
    puVar5 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x18) + 0x38))();
    uStack_10 = *puVar5;
    uStack_8 = puVar5[2];
    fStack_4 = -(float)param_2[5] - (float)puVar5[1];
    fStack_c = (float)puVar5[1] + fStack_4;
    fStack_4 = (float)puVar5[3] + fStack_4;
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x6c))(&uStack_10);
  }
  return (uint)piVar6 & 0xffffff00;
}

// [PDB] SP::cRotationRing::cRotationRing - see headers/SP/cRotationRing.h
// [PDB] authentic signature: thiscall void (this: SP::cRotationRing *; void)
// [PDB] SP::cRotationRing::cRotationRing - see headers/SP/cRotationRing.h
// [PDB] authentic signature: thiscall void (this: SP::cRotationRing *; void)
void __thiscall __thiscall SP::cRotationRing::cRotationRing(void *this,ushort *param_1,undefined1 param_2)

{
  uint uVar1;
  
  uVar1 = FUN_00932f30(param_1,0x811c9dc5,1);
  FUN_0082a140(this,uVar1,param_2);
  return;
}

// [PDB] SP::cRotationRing::SetIsBeingEditted - see headers/SP/cRotationRing.h
// [PDB] authentic signature: thiscall void (this: SP::cRotationRing *; bool8)
// [PDB] SP::cRotationRing::SetIsBeingEditted - see headers/SP/cRotationRing.h
// [PDB] authentic signature: thiscall void (this: SP::cRotationRing *; bool8)
void __fastcall __thiscall SP::cRotationRing::SetIsBeingEditted(undefined4 *param_1)

{
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  this = (void *)*param_1;
  puVar1 = *(undefined4 **)((int)this + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)puVar1[1];
    uVar3 = puVar1[2];
    *(undefined4 *)((int)this + 0x20) = *puVar1;
    if ((*(int **)((int)this + 4) < piVar2) && (piVar2 < *(int **)((int)this + 8))) {
      *(int **)((int)this + 0x10) = piVar2;
      *(undefined4 *)((int)this + 0x10) = uVar3;
      *(int **)((int)this + 0xc) = piVar2;
      return;
    }
    SP::cUFOLocomotion::UpdatePlanetLocomotion(this,piVar2);
    *(undefined4 *)((int)this + 0x10) = uVar3;
  }
  return;
}

// [PDB] SP::cRotationRing::GetSpatialObject - see headers/SP/cRotationRing.h
// [PDB] authentic signature: thiscall SP::cSpatialObject * (this: SP::cRotationRing *; void)
// [PDB] SP::cRotationRing::GetSpatialObject - see headers/SP/cRotationRing.h
// [PDB] authentic signature: thiscall SP::cSpatialObject * (this: SP::cRotationRing *; void)
undefined4 __thiscall SP::cRotationRing::GetSpatialObject(int param_1,ushort *param_2)

{
  ushort uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  bool bVar7;
  
  if (*(int *)(param_1 + 4) != 1) {
    return 0;
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x18)) {
    puVar5 = *(undefined4 **)(param_1 + 0x14);
    do {
      puVar2 = (ushort *)*puVar5;
      puVar4 = param_2;
      do {
        uVar1 = *puVar2;
        bVar7 = uVar1 < *puVar4;
        if (uVar1 != *puVar4) {
LAB_0082ab9a:
          iVar3 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
          goto LAB_0082ab9f;
        }
        if (uVar1 == 0) break;
        uVar1 = puVar2[1];
        bVar7 = uVar1 < puVar4[1];
        if (uVar1 != puVar4[1]) goto LAB_0082ab9a;
        puVar2 = puVar2 + 2;
        puVar4 = puVar4 + 2;
      } while (uVar1 != 0);
      iVar3 = 0;
LAB_0082ab9f:
      if (iVar3 == 0) {
        return (*(undefined4 **)(param_1 + 0x14))[iVar6 * 2 + 1];
      }
      iVar6 = iVar6 + 1;
      puVar5 = puVar5 + 2;
    } while (iVar6 < *(int *)(param_1 + 0x18));
  }
  return 0;
}

