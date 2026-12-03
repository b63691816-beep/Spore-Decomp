// [PDB] SP::cSPGameDataUFO::GetOffset - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::GetOffset - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall const cSPVector3 * (this: const SP::cSPGameDataUFO *; void)
void __thiscall __thiscall SP::cSPGameDataUFO::GetOffset(void *this,undefined4 param_1)

{
  *(undefined4 *)((int)this + 0x15c) = param_1;
  return;
}

// [PDB] SP::cSPGameDataUFO::GetUFOEnergy - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall float (this: const SP::cSPGameDataUFO *; void)
// [PDB] SP::cSPGameDataUFO::GetUFOEnergy - see headers/SP/cSPGameDataUFO.h
// [PDB] authentic signature: thiscall float (this: const SP::cSPGameDataUFO *; void)
void __thiscall __thiscall SP::cSPGameDataUFO::GetUFOEnergy(void *this,undefined2 *param_1)

{
  FUN_0093a700(*(int **)((int)this + 0x134),param_1,1,0);
  return;
}

// [PDB] SP::cSimulatorUniverse::GetEmpireDetectionRadius - see headers/SP/cSimulatorUniverse.h
// [PDB] authentic signature: thiscall float (this: const SP::cSimulatorUniverse *; void)
// [PDB] SP::cSimulatorUniverse::GetEmpireDetectionRadius - see headers/SP/cSimulatorUniverse.h
// [PDB] authentic signature: thiscall float (this: const SP::cSimulatorUniverse *; void)
void __thiscall __thiscall SP::cSimulatorUniverse::GetEmpireDetectionRadius(void *this,undefined2 *param_1,int param_2)

{
  FUN_0093a700(*(int **)((int)this + 0x134),param_1,param_2,0);
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::Read - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorPlayerUFO *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cSPSimulatorPlayerUFO::Read - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorPlayerUFO *; SP::cIObjectDatabaseIStream *)
undefined4 __fastcall __thiscall SP::cSPSimulatorPlayerUFO::Read(int param_1)

{
  uint uVar1;
  
  (**(code **)(**(int **)(param_1 + 0x134) + 0x28))(*(undefined4 *)(param_1 + 0x14),0);
  (**(code **)(**(int **)(param_1 + 0x134) + 0x30))(param_1 + 0x60,0x40);
  uVar1 = *(uint *)(param_1 + 0x6c);
  uVar1 = uVar1 >> 0x18 | (uVar1 & 0xff0000) >> 8 | (uVar1 & 0xff00) << 8 | uVar1 << 0x18;
  *(uint *)(param_1 + 0x6c) = uVar1;
  return CONCAT31((int3)(uVar1 >> 8),uVar1 == 0x5f0f3cf5);
}

// [PDB] SP::cSPSimulatorPlayerUFO::GetAmIdle - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::GetAmIdle - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall bool8 (this: const SP::cSPSimulatorPlayerUFO *; void)
int * __thiscall __thiscall SP::cSPSimulatorPlayerUFO::GetAmIdle(void *this,int *param_1,int *param_2,char param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)0x0;
  uVar2 = 0;
  if (*(ushort *)((int)this + 2) != 0) {
    piVar1 = *(int **)((int)this + 4);
    do {
      if (*piVar1 == 0x44464c54) {
        piVar3 = piVar1;
      }
      if (*piVar1 == *param_1) {
        if (*param_2 != 0) {
          uVar2 = 0;
          if (*(ushort *)(piVar1 + 5) != 0) {
            piVar3 = (int *)piVar1[6];
            do {
              if (*piVar3 == *param_2) {
                return (int *)piVar1[6] + uVar2 * 5 + 2;
              }
              uVar2 = uVar2 + 1;
              piVar3 = piVar3 + 5;
            } while (uVar2 < *(ushort *)(piVar1 + 5));
          }
        }
        return piVar1 + 2;
      }
      uVar2 = uVar2 + 1;
      piVar1 = piVar1 + 7;
    } while (uVar2 < *(ushort *)((int)this + 2));
  }
  if (param_3 != '\0') {
    return (int *)0x0;
  }
  if (piVar3 == (int *)0x0) {
    piVar3 = *(int **)((int)this + 4);
  }
  if (*param_2 != 0) {
    uVar2 = 0;
    if (*(ushort *)(piVar3 + 5) != 0) {
      piVar1 = (int *)piVar3[6];
      do {
        if (*piVar1 == *param_2) {
          return (int *)piVar3[6] + uVar2 * 5 + 2;
        }
        uVar2 = uVar2 + 1;
        piVar1 = piVar1 + 5;
      } while (uVar2 < *(ushort *)(piVar3 + 5));
    }
  }
  return piVar3 + 2;
}

// [PDB] SP::cSPSimulatorPlayerUFO::SetPlanetDestination - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; const cSPVector3 *, bool8, bool8, bool8, bool8)
// [PDB] SP::cSPSimulatorPlayerUFO::SetPlanetDestination - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; const cSPVector3 *, bool8, bool8, bool8, bool8)
void __fastcall __thiscall SP::cSPSimulatorPlayerUFO::SetPlanetDestination(int param_1)

{
  if (*(int **)(param_1 + 0x134) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x134) + 8))();
    *(undefined4 *)(param_1 + 0x134) = 0;
  }
  SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)(param_1 + 0x138));
  SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)(param_1 + 0x138));
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::CalculateMaxHealth - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall float (this: const SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::CalculateMaxHealth - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall float (this: const SP::cSPSimulatorPlayerUFO *; void)
undefined4 __thiscall __thiscall SP::cSPSimulatorPlayerUFO::CalculateMaxHealth(void *this,undefined4 param_1,undefined4 param_2)

{
  ushort *puVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  undefined4 uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int unaff_retaddr;
  uint uVar12;
  uint uStack_4;
  
  uVar4 = uStack_4;
  iVar9 = 0;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))(param_2,0);
  puVar1 = (ushort *)(uStack_4 + 2);
  FUN_0093a700(*(int **)((int)this + 0x134),puVar1,1,0);
  piVar5 = eastl::ListBase_unsigned_int_eastl::allocator_::DoClear((void *)((int)this + 0x138),(uint)*puVar1);
  *(int **)(uStack_4 + 4) = piVar5;
  uVar6 = 0;
  uVar12 = 0;
  if (*puVar1 != 0) {
    do {
      FUN_0093a780(*(int **)((int)this + 0x134),(uint *)(*(int *)(uStack_4 + 4) + iVar9),1,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uStack_4 + 4) + 4 + iVar9),1
                   ,0);
      uVar6 = uVar12 + 1;
      iVar9 = iVar9 + 0x1c;
      uVar12 = uVar6;
    } while (uVar6 < *puVar1);
  }
  if (*puVar1 != 0) {
    iVar9 = 0;
    uVar6 = 0;
    do {
      (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                ((uint)*(ushort *)(*(int *)(uVar4 + 4) + 4 + iVar9) + unaff_retaddr,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 6 + iVar9),1,0)
      ;
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 0x14 + iVar9),1
                   ,0);
      uVar12 = (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9);
      uVar10 = uVar12 * 0x14 + 0xb & 0xfffffff8;
      if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
         (uVar7 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
        puVar8 = (uint *)0x0;
      }
      else {
        puVar8 = *(uint **)((int)this + 0x144);
        *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
        *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
      }
      *puVar8 = uVar12;
      *(uint **)(*(int *)(uVar4 + 4) + 0x18 + iVar9) = puVar8 + 1;
      iVar11 = 0;
      uStack_4 = 0;
      if (*(short *)(*(int *)(uVar4 + 4) + 0x14 + iVar9) != 0) {
        do {
          FUN_0093a780(*(int **)((int)this + 0x134),
                       (uint *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + iVar11),1,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 4 + iVar11),1,0
                      );
          uStack_4 = uStack_4 + 1;
          iVar11 = iVar11 + 0x14;
        } while (uStack_4 < *(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9));
      }
      uStack_4 = 0;
      if (*(short *)(*(int *)(uVar4 + 4) + 0x14 + iVar9) != 0) {
        iVar11 = 0;
        do {
          iVar2 = *(int *)(uVar4 + 4) + iVar9;
          (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                    ((uint)*(ushort *)(iVar2 + 4) +
                     (uint)*(ushort *)(*(int *)(iVar2 + 0x18) + 4 + iVar11) + unaff_retaddr,0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 8 + iVar11),1,0
                      );
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 10 + iVar11),1,
                       0);
          FUN_0093a700(*(int **)((int)this + 0x134),
                       (undefined2 *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0xc + iVar11),1
                       ,0);
          uVar12 = (uint)*(ushort *)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0xc + iVar11);
          uVar10 = uVar12 * 2 + 0xb & 0xfffffff8;
          if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
             (uVar7 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
            puVar8 = (uint *)0x0;
          }
          else {
            puVar8 = *(uint **)((int)this + 0x144);
            *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
            *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
          }
          *puVar8 = uVar12;
          *(uint **)(*(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9) + 0x10 + iVar11) = puVar8 + 1;
          iVar2 = *(int *)(*(int *)(uVar4 + 4) + 0x18 + iVar9);
          FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(iVar2 + 0x10 + iVar11),
                       (uint)*(ushort *)(iVar2 + 0xc + iVar11),0);
          uStack_4 = uStack_4 + 1;
          iVar11 = iVar11 + 0x14;
        } while (uStack_4 < *(ushort *)(*(int *)(uVar4 + 4) + 0x14 + iVar9));
      }
      uVar3 = *(ushort *)(*(int *)(uVar4 + 4) + 6 + iVar9);
      iVar11 = *(int *)(uVar4 + 4) + iVar9;
      if (uVar3 == 0) {
        *(undefined4 *)(iVar11 + 8) = 0;
        *(undefined4 *)(iVar11 + 0xc) = 0;
        *(undefined4 *)(iVar11 + 0x10) = 0;
      }
      else {
        (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                  ((uint)uVar3 + (uint)*(ushort *)(iVar11 + 4) + unaff_retaddr,0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 8 + iVar9),1,
                     0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 10 + iVar9),1
                     ,0);
        FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(uVar4 + 4) + 0xc + iVar9),
                     1,0);
        uVar12 = (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0xc + iVar9);
        uVar10 = uVar12 * 2 + 0xb & 0xfffffff8;
        if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar10) < 0) &&
           (uVar7 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x138),uVar10), (char)uVar7 == '\0')) {
          puVar8 = (uint *)0x0;
        }
        else {
          puVar8 = *(uint **)((int)this + 0x144);
          *(uint *)((int)this + 0x144) = uVar10 + (int)puVar8;
          *(uint *)((int)this + 0x148) = uVar10 + (int)puVar8;
        }
        *puVar8 = uVar12;
        *(uint **)(*(int *)(uVar4 + 4) + 0x10 + iVar9) = puVar8 + 1;
        FUN_0093a700(*(int **)((int)this + 0x134),
                     *(undefined2 **)(*(int *)(uVar4 + 4) + 0x10 + iVar9),
                     (uint)*(ushort *)(*(int *)(uVar4 + 4) + 0xc + iVar9),0);
      }
      uVar6 = uVar6 + 1;
      iVar9 = iVar9 + 0x1c;
    } while (uVar6 < *(ushort *)(uVar4 + 2));
  }
  return CONCAT31((int3)(uVar6 >> 8),1);
}

// [PDB] SP::cSPSimulatorPlayerUFO::InitForPlanet - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::InitForPlanet - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
undefined4 __thiscall __thiscall SP::cSPSimulatorPlayerUFO::InitForPlanet(void *this,int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  uint *puVar3;
  ushort *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int unaff_retaddr;
  int iStack_4;
  
  iVar1 = iStack_4;
  (**(code **)(**(int **)((int)this + 0x134) + 0x28))(param_2,0);
  FUN_0093a700(*(int **)((int)this + 0x134),(ushort *)(iStack_4 + 2),1,0);
  uVar8 = (uint)*(ushort *)(iStack_4 + 2);
  uVar9 = uVar8 * 0x10 + 8;
  if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar9) < 0) &&
     (uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x138),uVar9), (char)uVar2 == '\0')) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3 = *(uint **)((int)this + 0x144);
    *(uint **)((int)this + 0x144) = puVar3 + uVar8 * 4 + 2;
    *(uint **)((int)this + 0x148) = puVar3 + uVar8 * 4 + 2;
  }
  *puVar3 = uVar8;
  uVar8 = 0;
  *(uint **)(iStack_4 + 4) = puVar3 + 1;
  if (*(short *)(iStack_4 + 2) != 0) {
    iVar5 = 0;
    do {
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(*(int *)(iStack_4 + 4) + iVar5),1,0);
      uVar8 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
    } while (uVar8 < *(ushort *)(iStack_4 + 2));
  }
  iVar5 = 0;
  uVar9 = 0;
  uVar8 = 0;
  if (*(short *)(iStack_4 + 2) != 0) {
    do {
      (**(code **)(**(int **)((int)this + 0x134) + 0x28))
                ((uint)*(ushort *)(iVar5 + *(int *)(iStack_4 + 4)) + unaff_retaddr,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 2 + *(int *)(iStack_4 + 4)),1
                   ,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 4 + *(int *)(iStack_4 + 4)),1
                   ,0);
      FUN_0093a700(*(int **)((int)this + 0x134),(undefined2 *)(iVar5 + 6 + *(int *)(iStack_4 + 4)),1
                   ,0);
      uVar9 = (uint)*(ushort *)(iVar5 + 6 + *(int *)(iStack_4 + 4));
      uVar6 = uVar9 * 2 + 0xb & 0xfffffff8;
      if (((int)((*(int *)((int)this + 0x140) - uVar6) - *(int *)((int)this + 0x144)) < 0) &&
         (uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x138),uVar6), (char)uVar2 == '\0')) {
        puVar3 = (uint *)0x0;
      }
      else {
        puVar3 = *(uint **)((int)this + 0x144);
        *(uint *)((int)this + 0x144) = uVar6 + (int)puVar3;
        *(uint *)((int)this + 0x148) = uVar6 + (int)puVar3;
      }
      *puVar3 = uVar9;
      *(uint **)(iVar5 + 8 + *(int *)(iStack_4 + 4)) = puVar3 + 1;
      FUN_0093a700(*(int **)((int)this + 0x134),*(undefined2 **)(*(int *)(iStack_4 + 4) + 8 + iVar5)
                   ,(uint)*(ushort *)(*(int *)(iStack_4 + 4) + 6 + iVar5),0);
      uVar9 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
      uVar8 = uVar9;
    } while (uVar9 < *(ushort *)(iStack_4 + 2));
  }
  iVar5 = 0;
  uVar8 = 0;
  if (*(short *)(iStack_4 + 2) != 0) {
    do {
      if (param_1 == 4) {
        uVar6 = (uint)*(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4));
        uVar9 = uVar6 * 0x38 + 8;
        if (((int)((*(int *)((int)this + 0x140) - *(int *)((int)this + 0x144)) - uVar9) < 0) &&
           (uVar2 = SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x138),uVar9), (char)uVar2 == '\0')) {
          puVar3 = (uint *)0x0;
        }
        else {
          puVar3 = *(uint **)((int)this + 0x144);
          *(uint **)((int)this + 0x144) = puVar3 + uVar6 * 0xe + 2;
          *(uint **)((int)this + 0x148) = puVar3 + uVar6 * 0xe + 2;
        }
        *puVar3 = uVar6;
        *(uint **)(iVar5 + 0xc + *(int *)(iVar1 + 4)) = puVar3 + 1;
        uVar9 = 0;
        if (*(short *)(iVar5 + 6 + *(int *)(iVar1 + 4)) != 0) {
          iStack_4 = 0;
          do {
            iVar7 = (uint)*(ushort *)(iVar5 + *(int *)(iVar1 + 4)) +
                    (uint)*(ushort *)(*(int *)(iVar5 + 8 + *(int *)(iVar1 + 4)) + uVar9 * 2) +
                    unaff_retaddr;
            (**(code **)(**(int **)((int)this + 0x134) + 0x28))(iVar7,0);
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + iStack_4),1,0)
            ;
            FUN_0093a700(*(int **)((int)this + 0x134),
                         (undefined2 *)(*(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + 2 + iStack_4),
                         1,0);
            puVar4 = (ushort *)(*(int *)(*(int *)(iVar1 + 4) + 0xc + iVar5) + iStack_4);
            FUN_0089fd50(this,iVar7,(uint)*(ushort *)(*(int *)(iVar1 + 4) + iVar5 + 2),(uint)*puVar4
                         ,(uint)puVar4);
            iStack_4 = iStack_4 + 0x38;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4)));
        }
        uVar9 = 0;
        if (*(short *)(iVar5 + 6 + *(int *)(iVar1 + 4)) != 0) {
          iStack_4 = 0;
          do {
            puVar4 = (ushort *)(iVar5 + *(int *)(iVar1 + 4));
            iVar7 = *(int *)(iVar5 + 0xc + *(int *)(iVar1 + 4)) + iStack_4;
            FUN_0089f600(this,iVar7 + 4,
                         (uint)*puVar4 +
                         (uint)*(ushort *)(iVar7 + 2) + unaff_retaddr +
                         (uint)*(ushort *)(*(int *)(puVar4 + 4) + uVar9 * 2));
            iStack_4 = iStack_4 + 0x38;
            uVar9 = uVar9 + 1;
          } while (uVar9 < *(ushort *)(iVar5 + 6 + *(int *)(iVar1 + 4)));
        }
      }
      uVar9 = uVar8 + 1;
      iVar5 = iVar5 + 0x10;
      uVar8 = uVar9;
    } while (uVar9 < *(ushort *)(iVar1 + 2));
  }
  return CONCAT31((int3)(uVar9 >> 8),1);
}

// [PDB] SP::cSPSimulatorPlayerUFO::OnContextChange - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::eUniverseContext)
// [PDB] SP::cSPSimulatorPlayerUFO::OnContextChange - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::eUniverseContext)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::OnContextChange(void *this,int *param_1,int *param_2,int *param_3)

{
  void *_Src;
  void *_Dst;
  int *piVar1;
  int *piVar2;
  ushort *puVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int local_4;
  
  piVar2 = SP::cSPSimulatorPlayerUFO::GetAmIdle((void *)((int)this + 0xc),param_1,param_2,'\0');
  param_1 = (int *)((param_3[1] - *param_3) / 0x60);
  if (param_1 != (int *)0x0) {
    param_2 = (int *)0x0;
    do {
      piVar4 = (int *)(*param_3 + (int)param_2);
      uVar5 = 0;
      if (*(ushort *)(piVar2 + 1) != 0) {
        puVar3 = (ushort *)piVar2[2];
        do {
          piVar6 = (int *)((uint)*puVar3 * 0x10 + *(int *)((int)this + 0x18));
          if (*piVar6 == *piVar4) {
            _Src = (void *)piVar4[3];
            _Dst = (void *)piVar4[2];
            memcpy(_Dst,_Src,0);
            piVar4[3] = piVar4[3] + ((int)_Src - (int)_Dst >> 2) * -4;
            uVar5 = 0;
            if ((short)piVar6[2] != 0) {
              do {
                piVar1 = (int *)piVar4[3];
                local_4 = (uint)*(ushort *)(piVar6[3] + uVar5 * 2) * 0x10 +
                          *(int *)((int)this + 0x20);
                if (piVar1 < (int *)piVar4[4]) {
                  piVar4[3] = (int)(piVar1 + 1);
                  if (piVar1 != (int *)0x0) {
                    *piVar1 = local_4;
                  }
                }
                else {
                  SP::cSPSimPlanetHighLOD::CreateCivNouns(piVar4 + 2,piVar1,&local_4);
                }
                uVar5 = uVar5 + 1;
              } while (uVar5 < *(ushort *)(piVar6 + 2));
            }
            break;
          }
          uVar5 = uVar5 + 1;
          puVar3 = puVar3 + 1;
        } while (uVar5 < *(ushort *)(piVar2 + 1));
      }
      param_2 = param_2 + 0x18;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::SetPlanetDestinationFromOffset - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; float, float, bool8, bool8, bool8, bool8, bool8)
// [PDB] SP::cSPSimulatorPlayerUFO::SetPlanetDestinationFromOffset - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; float, float, bool8, bool8, bool8, bool8, bool8)
undefined4 __thiscall __thiscall SP::cSPSimulatorPlayerUFO::SetPlanetDestinationFromOffset(void *this,int *param_1)

{
  uint in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 0x130) == '\0') {
    *(undefined1 *)((int)this + 0x130) = 1;
    SP::cUFOLocomotion::UpdatePlanetLocomotion((void *)((int)this + 0x138),0,0x200,0x89ed20,0x89ed40,*(uint *)((int)this + 0x15c))
    ;
    *(int **)((int)this + 0x134) = param_1;
    (**(code **)(*param_1 + 4))();
    in_EAX = SP::cSPUIBadges::IsOpen(this);
    if ((char)in_EAX != '\0') {
      SP::cSPSimulatorPlayerUFO::Read((int)this);
      FUN_008a1350(this);
      uVar1 = SP::cSPSimulatorPlayerUFO::InitForPlanet(this);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// [PDB] SP::cSPSimulatorPlayerUFO::SetPlanetDestinationFromOffset - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; float, float, bool8, bool8, bool8, bool8, bool8)
// [PDB] SP::cSPSimulatorPlayerUFO::SetPlanetDestinationFromOffset - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; float, float, bool8, bool8, bool8, bool8, bool8)
void __cdecl __thiscall SP::cSPSimulatorPlayerUFO::SetPlanetDestinationFromOffset(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *local_4;
  
  uVar3 = 0;
  if (param_2 != 0) {
    local_4 = (undefined1 *)(param_3 + 4);
    uVar4 = uVar3;
joined_r0x008a16a6:
    do {
      if ((uVar3 == 0) || (uVar3 = uVar3 - 1, param_2 <= uVar3)) {
        uVar1 = 0;
      }
      else {
        uVar1 = (uint)*(ushort *)(param_1 + uVar3 * 2);
        if (uVar1 - 0x620 < 0xe0) {
          uVar1 = *(uint *)(&DAT_0142e580 + uVar1 * 4);
        }
        else {
          if (0x2f < uVar1 - 0x750) {
            uVar1 = (uint)(uVar1 == 0x200d);
            goto LAB_008a16f5;
          }
          uVar1 = *(uint *)(&DAT_0142e440 + uVar1 * 4);
        }
        if (uVar1 == 5) goto joined_r0x008a16a6;
      }
LAB_008a16f5:
      uVar3 = uVar4;
      if (uVar4 < param_2) {
        uVar5 = (uint)*(ushort *)(param_1 + uVar4 * 2);
        if (uVar5 - 0x620 < 0xe0) {
          uVar5 = *(uint *)(&DAT_0142e580 + uVar5 * 4);
        }
        else if (uVar5 - 0x750 < 0x30) {
          uVar5 = *(uint *)(&DAT_0142e440 + uVar5 * 4);
        }
        else {
          uVar5 = (uint)(uVar5 == 0x200d);
        }
      }
      else {
        uVar5 = 0;
      }
      do {
        uVar3 = uVar3 + 1;
        if (param_2 <= uVar3) {
          uVar2 = 0;
          break;
        }
        uVar2 = (uint)*(ushort *)(param_1 + uVar3 * 2);
        if (uVar2 - 0x620 < 0xe0) {
          uVar2 = *(uint *)(&DAT_0142e580 + uVar2 * 4);
        }
        else {
          if (0x2f < uVar2 - 0x750) {
            uVar2 = (uint)(uVar2 == 0x200d);
            break;
          }
          uVar2 = *(uint *)(&DAT_0142e440 + uVar2 * 4);
        }
      } while (uVar2 == 5);
      if (uVar5 == 5) {
LAB_008a185b:
        *local_4 = 0xe;
      }
      else if ((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 2)) && (uVar5 == 4)) {
        *local_4 = 0xd;
      }
      else if ((uVar5 == 3) && (((uVar2 == 1 || (uVar2 == 4)) || (uVar2 == 2)))) {
        *local_4 = 7;
      }
      else if ((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 2)) &&
              ((uVar5 == 2 && (((uVar2 == 1 || (uVar2 == 4)) || (uVar2 == 2)))))) {
        *local_4 = 0xb;
      }
      else if ((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 2)) &&
              (((uVar5 == 2 && (uVar2 != 1)) && ((uVar2 != 4 && (uVar2 != 2)))))) {
        *local_4 = 0xd;
      }
      else {
        if (((((uVar1 == 1) || (uVar1 == 3)) || (uVar1 == 2)) || (uVar5 != 2)) ||
           (((uVar2 != 1 && (uVar2 != 4)) && (uVar2 != 2)))) goto LAB_008a185b;
        *local_4 = 7;
      }
      local_4 = local_4 + 8;
      uVar3 = uVar4 + 1;
      uVar4 = uVar3;
    } while (uVar3 < param_2);
  }
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int unaff_ESI;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_008a1ab8;
    }
  }
  puVar3 = (undefined4 *)
           (**(code **)(**(int **)((int)this + 0xc) + 8))
                     (iVar2 * 8,0,*(undefined4 *)((int)this + 0x10));
LAB_008a1ab8:
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              (iVar1,(*(int *)((int)this + 8) - iVar1 >> 3) * 8);
    iVar2 = unaff_ESI;
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
int __cdecl __thiscall SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x18))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    param_1 = param_1 + 0x60;
    param_3 = param_3 + 0x60;
  } while (param_1 != param_2);
  return param_3;
}

// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(int param_1,int param_2,int param_3,undefined2 param_4)

{
  int *this;
  void *_Src;
  uint *puVar1;
  void *_Dst;
  
  _Src = (void *)(*(int *)(param_1 + 0x2c) + (param_2 + param_3) * 2);
  _Dst = (void *)(*(int *)(param_1 + 0x2c) + 2 + param_2 * 2);
  memcpy(_Dst,_Src,*(int *)(param_1 + 0x30) - (int)_Src);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)_Src - (int)_Dst >> 1) * -2;
  this = (int *)(param_1 + 0x40);
  FUN_00d018d0(this,(undefined4 *)(*(int *)(param_1 + 0x40) + 8 + param_2 * 8),
               (undefined4 *)(*(int *)(param_1 + 0x40) + (param_2 + param_3) * 8));
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + param_2 * 2) = param_4;
  *(uint *)(*this + param_2 * 8) = *(uint *)(*this + param_2 * 8) & 0xfffff9ff | 0x100;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 & 0xffffff1f;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 ^ (param_3 << 0xc ^ *puVar1) & 0x3000;
  puVar1 = (uint *)(*this + param_2 * 8);
  *puVar1 = *puVar1 | 0x800;
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(void *this,void *param_1,int param_2)

{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  pvVar3 = *(void **)this;
  uVar5 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar3 >> 2) < uVar5) {
    pvVar3 = SP::cCityVisualizer::UpdateSimFeedbackIcons(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar2);
    }
    pvVar1 = (void *)((int)pvVar3 + uVar5 * 4);
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = pvVar1;
    *(void **)((int)this + 4) = pvVar1;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)pvVar3 >> 2;
  if (uVar5 <= uVar4) {
    pvVar3 = memcpy(pvVar3,param_1,param_2 - (int)param_1);
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + uVar5 * 4);
    return;
  }
  pvVar1 = (void *)((int)param_1 + uVar4 * 4);
  memcpy(pvVar3,param_1,(int)pvVar1 - (int)param_1);
  pvVar3 = memcpy(*(void **)((int)this + 4),pvVar1,param_2 - (int)pvVar1);
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + (param_2 - (int)pvVar1 >> 2) * 4);
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(int param_1,int param_2,undefined2 *param_3,uint param_4)

{
  int *this;
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int *this_00;
  undefined4 local_8;
  undefined4 local_4;
  
  uVar2 = param_4;
  if (1 < param_4) {
    local_8 = *(undefined4 *)(*(int *)(param_1 + 0x40) + param_2 * 8);
    local_4 = *(undefined4 *)(*(int *)(param_1 + 0x40) + 4 + param_2 * 8);
    this = (int *)(param_1 + 0x40);
    this_00 = (int *)(param_1 + 0x2c);
    uVar3 = param_4 - 1;
    param_4 = 0;
    FUN_008931d0(this_00,(undefined4 *)(*this_00 + 2 + param_2 * 2),uVar3,(undefined2 *)&param_4);
    FUN_00899ae0(this,(undefined4 *)(*this + 8 + param_2 * 8),uVar2 - 1,&local_8);
    uVar3 = 0;
    if (uVar2 != 0) {
      do {
        *(undefined2 *)(*this_00 + uVar3 * 2) = param_3[uVar3];
        *(uint *)(*this + uVar3 * 8) = *(uint *)(*this + uVar3 * 8) & 0xfffff8ff | (uVar2 & 7) << 8;
        puVar1 = (uint *)(*this + uVar3 * 8);
        *puVar1 = *puVar1 ^ (uVar3 << 5 ^ *puVar1) & 0xe0;
        *(uint *)(*this + uVar3 * 8) = *(uint *)(*this + uVar3 * 8) & 0xffffdfff | 0x1000;
        puVar1 = (uint *)(*this + uVar3 * 8);
        *puVar1 = *puVar1 & 0xfffff7ff;
        uVar3 = uVar3 + 1;
      } while (uVar3 < uVar2);
    }
    return;
  }
  *(undefined2 *)(*(int *)(param_1 + 0x2c) + param_2 * 2) = *param_3;
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
int __cdecl __thiscall SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(int param_1,int param_2,int param_3,uint param_4)

{
  short *psVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  short *psVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  
  uVar6 = param_4;
  iVar10 = param_2;
  uVar3 = *(ushort *)(param_4 + 4) & 0xff0e;
  if (((*(byte *)(param_3 + 4) & *(byte *)(*(int *)(param_1 + 0x40) + 4 + param_2 * 8)) == 0) &&
     ((uVar3 & 1 << (*(byte *)(*(int *)(param_1 + 0x40) + param_2 * 8 + 5) & 0x1f)) == 0)) {
    uVar2 = *(undefined2 *)(param_4 + 2);
    param_4 = 0;
    if (*(short *)(uVar6 + 6) != 0) {
      param_2 = 0;
      do {
        psVar7 = (short *)(*(int *)(uVar6 + 0xc) + param_2);
        uVar4 = FUN_0089ef80(psVar7 + 2,*(ushort *)(*(int *)(param_1 + 0x2c) + iVar10 * 2));
        if (-1 < (int)uVar4) {
          switch(uVar2) {
          case 1:
            if (*psVar7 == 2) {
              *(undefined2 *)(*(int *)(param_1 + 0x2c) + iVar10 * 2) =
                   *(undefined2 *)(*(int *)(psVar7 + 8) + uVar4 * 2);
              iVar9 = iVar10 + 1;
            }
            else {
              psVar1 = (short *)(*(int *)(param_1 + 0x2c) + iVar10 * 2);
              *psVar1 = *psVar1 + psVar7[6];
              iVar9 = iVar10 + 1;
            }
            goto LAB_008a20ee;
          case 2:
            if (*psVar7 != 1) goto switchD_008a1ff5_caseD_5;
            iVar9 = *(int *)(psVar7 + 8) + uVar4 * 8;
            SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(param_1,iVar10,*(undefined2 **)(*(int *)(psVar7 + 8) + 4 + uVar4 * 8),
                         (uint)*(ushort *)(iVar9 + 2));
            iVar9 = iVar10 + (uint)*(ushort *)(iVar9 + 2);
            goto LAB_008a20ee;
          case 4:
            if (*psVar7 != 1) goto switchD_008a1ff5_caseD_5;
            iVar9 = *(int *)(psVar7 + 8) + uVar4 * 8;
            uVar6 = (uint)*(ushort *)(iVar9 + 2);
            uVar4 = 0;
            if (uVar6 != 0) {
              iVar8 = *(int *)(iVar9 + 4);
              iVar9 = iVar10 + 1;
              while (iVar5 = FUN_008a1880(param_1,iVar9,*(int *)(iVar8 + 8),
                                          (uint)*(ushort *)(iVar8 + 4),uVar3), iVar5 < 0) {
                uVar4 = uVar4 + 1;
                iVar8 = iVar8 + 0xc;
                if (uVar6 <= uVar4) {
                  return iVar10 + 1;
                }
              }
              SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(param_1,iVar10,iVar5,*(undefined2 *)(iVar8 + 2));
LAB_008a20ee:
              bVar11 = iVar9 != iVar10;
              iVar10 = iVar9;
              if (bVar11) {
                return iVar9;
              }
            }
          case 5:
          case 6:
            goto switchD_008a1ff5_caseD_5;
          }
        }
        param_2 = param_2 + 0x38;
        param_4 = param_4 + 1;
        if (*(ushort *)(uVar6 + 6) <= param_4) {
          return iVar10 + 1;
        }
      } while( true );
    }
  }
switchD_008a1ff5_caseD_5:
  return iVar10 + 1;
}

// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateUfoKeys - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(int param_1,uint param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int local_c;
  int local_8;
  
  local_8 = (param_3[1] - *param_3) / 0x60;
  if (local_8 != 0) {
    local_c = 0;
    do {
      iVar5 = *param_3 + local_c;
      if (*(int *)(iVar5 + 8) != *(int *)(iVar5 + 0xc)) {
        uVar4 = 0;
        uVar2 = *(int *)(iVar5 + 0xc) - *(int *)(iVar5 + 8) >> 2;
        if (uVar2 != 0) {
          do {
            uVar1 = *(uint *)(*(int *)(iVar5 + 8) + uVar4 * 4);
            uVar3 = param_2;
            if (param_2 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1)) {
              do {
                uVar3 = SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(param_1,uVar3,iVar5,uVar1);
              } while (uVar3 < (uint)(*(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 1));
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 < uVar2);
        }
      }
      local_c = local_c + 0x60;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::ClearPosse - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::ClearPosse - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
int * __cdecl __thiscall SP::cSPSimulatorPlayerUFO::ClearPosse(int *param_1,undefined4 *param_2,undefined4 *param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x18) {
    puVar2 = (undefined4 *)*param_1;
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = *param_2;
      puVar2[1] = param_2[1];
      puVar1 = puVar2 + 8;
      puVar2[6] = puVar1;
      puVar2[3] = puVar1;
      puVar2[2] = puVar1;
      puVar2[4] = puVar2 + 0x18;
      SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(puVar2 + 2,(void *)param_2[2],param_2[3]);
    }
    *param_1 = *param_1 + 0x60;
  }
  return param_1;
}

// [PDB] SP::cSPSimulatorPlayerUFO::AutoAddSpiceToCargo - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::cPlanet *)
// [PDB] SP::cSPSimulatorPlayerUFO::AutoAddSpiceToCargo - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::cPlanet *)
undefined4 * __thiscall __thiscall SP::cSPSimulatorPlayerUFO::AutoAddSpiceToCargo(void *this,undefined4 *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_008a2380(param_2,*(undefined4 **)((int)this + 4),param_1);
  SP::cSPSimulatorPlayerUFO::UpdateUfoKeys(uVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 4) - (iVar2 >> 0x1f)) * 0x60;
  return param_1;
}

// [PDB] SP::cSPSimulatorPlayerUFO::AutoAddSpiceToCargo - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::cPlanet *)
// [PDB] SP::cSPSimulatorPlayerUFO::AutoAddSpiceToCargo - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::cPlanet *)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::AutoAddSpiceToCargo(void *this,undefined4 *param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_60 [2];
  int local_58;
  int local_48;
  
  uVar3 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x60) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x60;
    uVar5 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar4 = (undefined4 *)0x0;
    }
    else {
      puVar4 = (undefined4 *)SP::cMeshSimplifier::Simplify(param_2 * 0x60,"EASTL",0);
    }
    puVar2 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = eastl::list_unsigned_int_eastl::allocator_::DoInsertValue(puVar6,param_1,puVar4);
    SP::cSPSimulatorPlayerUFO::UpdateUfoKeys((int)puVar6,(int)puVar2,(int)puVar4);
    FUN_008a2600((int)param_1,uVar3,param_3);
    puVar6 = param_1 + uVar3 * 0x18;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = eastl::list_unsigned_int_eastl::allocator_::DoInsertValue(puVar2,*(undefined4 **)((int)this + 4),puVar6);
    SP::cSPSimulatorPlayerUFO::UpdateUfoKeys((int)puVar2,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
      SP::cMeshSimplifier::Simplify(iVar1);
    }
    *(undefined4 **)((int)this + 4) = param_3;
    *(undefined4 **)this = puVar4;
    *(undefined4 **)((int)this + 8) = puVar4 + param_2 * 0x18;
  }
  else if (param_2 != 0) {
    SP::cSPSimulatorPlayerUFO::HasPosseMember(local_60,param_3);
    puVar4 = *(undefined4 **)((int)this + 4);
    uVar5 = (*(int *)((int)this + 4) - (int)param_1) / 0x60;
    if (uVar3 < uVar5) {
      SP::cSPSimulatorPlayerUFO::ClearPosse((int *)&param_3,puVar4 + uVar3 * -0x18,puVar4,(int)puVar4);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x60;
      FUN_008a2420((int)param_1,(int)(puVar4 + uVar3 * -0x18),puVar4);
      eastl::list_unsigned_int_eastl::allocator_::size(puVar6,puVar6 + uVar3 * 0x18,local_60);
    }
    else {
      FUN_008a2600((int)puVar4,uVar3 - uVar5,local_60);
      puVar6 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar3 - uVar5) * 0x60;
      SP::cSPSimulatorPlayerUFO::ClearPosse((int *)&param_1,param_1,puVar4,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar5 * 0x60;
      eastl::list_unsigned_int_eastl::allocator_::size(puVar6,puVar4,local_60);
    }
    if ((local_58 != 0) && (local_58 != local_48)) {
      SP::cMeshSimplifier::Simplify(local_58);
      return;
    }
  }
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall SP::cStarRecord * (this: SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall SP::cStarRecord * (this: SP::cSPSimulatorPlayerUFO *; void)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse(void *this,uint param_1,uint param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  float fVar8;
  float fVar9;
  uint local_20;
  float local_1c [2];
  float local_14 [4];
  float fStack_4;
  
  iVar5 = *(int *)(*(int *)((int)this + 0x430) + param_1 * 0xc);
  if (iVar5 == 0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = *(float *)(iVar5 + 0x26c);
  }
  SP::cSPSimPlanetHighLOD::SpawnArtifact((void *)((int)this + 0x418),param_1,param_1 + param_2,(int *)&param_2,
               (int *)&local_20);
  if (param_2 < local_20) {
    iVar5 = param_2 << 5;
    uVar6 = param_2;
    uVar3 = 0;
    do {
      uVar2 = *(undefined2 *)(*(int *)((int)this + 0x444) + uVar6 * 2);
      puVar1 = (uint *)(*(int *)((int)this + 0x458) + uVar6 * 8);
      puVar7 = (undefined4 *)(*(int *)((int)this + 0x46c) + iVar5);
      if (((uVar6 != param_2) && ((*puVar1 & 0x10) == 0)) &&
         (cVar4 = (**(code **)(*(int *)*puVar7 + 0x40))(uVar3,uVar2,local_1c,*puVar1 >> 0xe & 1,1),
         cVar4 != '\0')) {
        *(float *)((int)this + 0x528) = *(float *)((int)this + 0x528) + local_1c[0];
      }
      if ((*puVar1 & 0x10) == 0) {
        (**(code **)(*(int *)*puVar7 + 0x34))(uVar2);
      }
      else {
        SP::cSPSimPlanetHighLOD::ChangeCurrentPlanetEvolutionFromCivToEmpire(this,uVar6,local_14);
      }
      FUN_00897830(this,(int)puVar7,*(float *)((int)this + 0x528),local_14);
      fVar9 = fStack_4;
      if ((*puVar1 & 0xe0) == 0) {
        fVar9 = fStack_4 + fVar8;
      }
      fVar9 = *(float *)((int)this + 0x528) + fVar9;
      *(float *)((int)this + 0x528) = fVar9;
      if (*(float *)((int)this + 0x52c) <= fVar9 && fVar9 != *(float *)((int)this + 0x52c)) {
        *(float *)((int)this + 0x52c) = fVar9;
      }
      iVar5 = iVar5 + 0x20;
      *(undefined4 *)((int)this + 0x528) = *(undefined4 *)((int)this + 0x52c);
      uVar6 = uVar6 + 1;
      uVar3 = uVar2;
    } while (uVar6 < local_20);
  }
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::UpdateStarHitSpheres - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; const cSPVector3 *)
// [PDB] SP::cSPSimulatorPlayerUFO::UpdateStarHitSpheres - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; const cSPVector3 *)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::UpdateStarHitSpheres(void *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      puVar5 = puVar1 + -8;
      /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar5 + -8;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -8;
      puVar5 = puVar5 + -8;
      puVar6 = puVar1;
      puVar7 = puVar5;
      /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
    }
    /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  iVar3 = (int)puVar1 - *(int *)this >> 5;
  if (iVar3 == 0) {
    iVar3 = 1;
  }
  else {
    iVar3 = iVar3 * 2;
    if (iVar3 == 0) {
      local_4 = (undefined4 *)0x0;
      goto LAB_008a3091;
    }
  }
  local_4 = (undefined4 *)
            (**(code **)(**(int **)((int)this + 0xc) + 8))
                      (iVar3 << 5,0,*(undefined4 *)((int)this + 0x10));
LAB_008a3091:
  puVar1 = (undefined4 *)FUN_00c033a0(*(undefined4 **)this,param_1,local_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar5 = puVar1;
    /* TODO: Восстановить копирование памяти -> Structure (32 bytes) (Ghidra copy loop removed) */
  }
  uVar2 = FUN_00c033a0(param_1,*(undefined4 **)((int)this + 4),puVar1 + 8);
  iVar4 = *(int *)this;
  if (iVar4 != 0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0xc))
              (iVar4,(*(int *)((int)this + 8) - iVar4 >> 5) << 5);
  }
  *(undefined4 *)((int)this + 4) = uVar2;
  *(undefined4 **)this = local_4;
  *(undefined4 **)((int)this + 8) = local_4 + iVar3 * 8;
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::FlyToStar - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::cStarRecord *)
// [PDB] SP::cSPSimulatorPlayerUFO::FlyToStar - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::cStarRecord *)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::FlyToStar(void *this,uint param_1,uint param_2,int param_3,uint param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int local_48;
  int local_44;
  undefined2 local_40 [32];
  
  local_44 = *(int *)((int)this + 0x430) + param_1 * 0xc;
  uVar3 = 0;
  local_48 = 0;
  if (param_4 != 0) {
    do {
      iVar1 = local_48;
      uVar2 = FUN_00897790((short *)(param_3 + uVar3 * 2),param_4 - uVar3,local_44,
                           local_40 + local_48,&local_48,0,0);
      FUN_008a3110(this,param_1,param_2,(short *)(param_3 + uVar3 * 2),uVar2,(int)(local_40 + iVar1)
                   ,local_48 - iVar1,(*(int *)(local_44 + 8) << 0x10) >> 0x1c);
      SP::cSPSimulatorPlayerUFO::GetStarRecordUnderMouse(this,uVar3 + param_1,uVar2);
      uVar3 = uVar3 + uVar2;
    } while (uVar3 < param_4);
  }
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::FlyToStar - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::cStarRecord *)
// [PDB] SP::cSPSimulatorPlayerUFO::FlyToStar - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; SP::cStarRecord *)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::FlyToStar(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort local_40 [32];
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = FUN_008a2ee0(this,uVar3,uVar1,local_40,&param_1);
    SP::cSPSimulatorPlayerUFO::FlyToStar(this,uVar3,uVar2,(int)local_40,param_1);
  }
  return;
}

// [PDB] SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
uint __thiscall __thiscall SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO(void *this,int param_1,int param_2,ushort *param_3,uint *param_4)

{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  bool bVar5;
  
  *param_4 = 0;
  iVar2 = *(int *)((int)this + 0x41c);
  puVar4 = (ushort *)(iVar2 + param_1 * 2);
  while( true ) {
    if (((ushort *)(iVar2 + param_2 * 2) <= puVar4) || (0x1f < *param_4)) goto LAB_008a3a63;
    uVar1 = *puVar4;
    uVar3 = (uint)uVar1;
    bVar5 = 0x6f < uVar3 - 0x590;
    if (bVar5) break;
    if (*param_4 == 0) {
      if ((1 << ((&DAT_0142fcd0)[uVar3] & 0x1f) & 0xcU) != 0) break;
      *param_3 = uVar1;
      *param_4 = *param_4 + 1;
      if (!(*param_4 != 0)) {
    }
    else {
      }
      if (*(int *)(&DAT_014302d0 +
                  ((uint)(byte)(&DAT_0142fcd0)[uVar3] + (uint)(byte)(&DAT_0142fcd0)[*param_3] * 4) *
                  4) == 0) goto LAB_008a3a63;
    }
    param_3[*param_4] = uVar1;
    *param_4 = *param_4 + 1;
    puVar4 = puVar4 + 1;
  }
  if (*param_4 == 0) {
    if (!bVar5) {
      *param_3 = uVar1;
      *param_4 = *param_4 + 1;
      return *param_4;
    }
    uVar3 = FUN_008a2ee0(this,param_1,param_2,param_3,param_4);
    return uVar3;
  }
LAB_008a3a63:
  return *param_4;
}

// [PDB] SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
// [PDB] SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO - see headers/SP/cSPSimulatorPlayerUFO.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorPlayerUFO *; void)
void __thiscall __thiscall SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO(void *this,uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  ushort local_40 [32];
  
  uVar1 = param_2;
  for (uVar3 = param_1; uVar3 < uVar1; uVar3 = uVar3 + uVar2) {
    uVar2 = SP::cSPSimulatorPlayerUFO::cSPSimulatorPlayerUFO(this,uVar3,uVar1,local_40,&param_1);
    FUN_008a38d0(this,uVar3,uVar2,local_40,param_1);
  }
  return;
}

