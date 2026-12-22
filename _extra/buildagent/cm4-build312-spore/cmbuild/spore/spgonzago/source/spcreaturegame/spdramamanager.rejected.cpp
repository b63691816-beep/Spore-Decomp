// [PDB] SP::cSPDramaManager::CheckForPosseWarning - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; float)
// [PDB] SP::cSPDramaManager::CheckForPosseWarning - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; float)
int __cdecl __thiscall SP::cSPDramaManager::CheckForPosseWarning(int *param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = (uint)(0x3b9ac9f0 / (ulonglong)(uint)(param_3 * 0x80));
  iVar2 = param_1[1];
  if (uVar1 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x45;
    (**(code **)*param_1)(param_1);
  }
  if ((int)param_4 <= (int)uVar1) {
    uVar1 = param_4;
  }
  *(uint *)(iVar2 + 0x4c) = uVar1;
  iVar2 = SP::RegisterDramaEventsFactories(param_1,param_2,param_4 * 4);
  uVar5 = 0;
  if (param_4 != 0) {
    do {
      if (param_4 - uVar5 <= uVar1) {
        uVar1 = param_4 - uVar5;
      }
      puVar3 = SP::RegisterDramaEventsFactories(param_1,param_2,uVar1 * param_3 * 0x80);
      for (uVar4 = uVar1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(undefined4 **)(iVar2 + uVar5 * 4) = puVar3;
        uVar5 = uVar5 + 1;
        puVar3 = puVar3 + param_3 * 0x20;
      }
    } while (uVar5 < param_4);
  }
  return iVar2;
}

// [PDB] SP::cSPDramaManager::UpgradeAvatarNest - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
// [PDB] SP::cSPDramaManager::UpgradeAvatarNest - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
void __cdecl __thiscall SP::cSPDramaManager::UpgradeAvatarNest(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_ESI;
  int iVar5;
  
  iVar3 = unaff_ESI[4];
  iVar1 = unaff_ESI[2];
  iVar4 = unaff_ESI[6] * iVar1;
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      iVar2 = iVar3 - iVar5;
      if (unaff_ESI[5] < iVar3 - iVar5) {
        iVar2 = unaff_ESI[5];
      }
      iVar3 = unaff_ESI[7] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      iVar3 = unaff_ESI[1] - (unaff_ESI[6] + iVar5);
      if (iVar3 <= iVar2) {
        iVar2 = iVar3;
      }
      if (iVar2 < 1) {
        return;
      }
      iVar2 = iVar2 * iVar1;
      if (param_2 == 0) {
        (*(code *)unaff_ESI[0xc])
                  (param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4),iVar4,iVar2);
      }
      else {
        (*(code *)unaff_ESI[0xd])(param_1,unaff_ESI + 0xc,*(undefined4 *)(*unaff_ESI + iVar5 * 4));
      }
      iVar5 = iVar5 + unaff_ESI[5];
      iVar3 = unaff_ESI[4];
      iVar4 = iVar4 + iVar2;
    } while (iVar5 < iVar3);
  }
  return;
}

// [PDB] SP::cUFOAbductionEvent::ShouldActivate - see headers/SP/cUFOAbductionEvent.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cUFOAbductionEvent *; void)
// [PDB] SP::cUFOAbductionEvent::ShouldActivate - see headers/SP/cUFOAbductionEvent.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cUFOAbductionEvent *; void)
void __cdecl __thiscall SP::cUFOAbductionEvent::ShouldActivate(byte *param_1,byte *param_2,int param_3,int param_4,int param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  
  if (param_4 == 0) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_2 + 3;
        pbVar1 = param_1 + 2;
        do {
          pbVar2[-3] = pbVar1[1];
          pbVar2[-2] = *pbVar1;
          pbVar1[(int)param_2 - (int)param_1] = pbVar1[-1];
          *pbVar2 = pbVar1[-2];
          pbVar1 = pbVar1 + 4;
          pbVar2 = pbVar2 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else if (0 < param_3) {
      pbVar2 = param_2 + 2;
      do {
        pbVar2[-2] = *(byte *)(param_5 + 0x2b + (uint)*param_1 * 4);
        pbVar2[-1] = *(byte *)(param_5 + 0x2a + (uint)*param_1 * 4);
        *pbVar2 = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
        pbVar2[1] = *(byte *)(param_5 + 0x28 + (uint)*param_1 * 4);
        pbVar2 = pbVar2 + 4;
        param_1 = param_1 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
    }
  }
  else if (param_4 == 1) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_1 + 1;
        do {
          *param_2 = *pbVar2;
          param_2 = param_2 + 1;
          pbVar2 = pbVar2 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else {
      iVar3 = 0;
      if (0 < param_3) {
        do {
          param_2[iVar3] = *(byte *)(param_5 + 0x29 + (uint)param_1[iVar3] * 4);
          iVar3 = iVar3 + 1;
        } while (iVar3 < param_3);
        return;
      }
    }
  }
  else if (param_4 == 2) {
    if (*(int *)(param_5 + 0x18) == 0x20) {
      if (0 < param_3) {
        pbVar2 = param_2 + 2;
        pbVar1 = param_1 + 1;
        do {
          pbVar2[-2] = pbVar1[1];
          pbVar2[-1] = *pbVar1;
          *pbVar2 = pbVar1[-1];
          pbVar2 = pbVar2 + 3;
          pbVar1 = pbVar1 + 4;
          param_3 = param_3 + -1;
        } while (param_3 != 0);
        return;
      }
    }
    else if (0 < param_3) {
      pbVar2 = param_2 + 2;
      do {
        pbVar2[-2] = *(byte *)(param_5 + 0x2a + (uint)*param_1 * 4);
        pbVar2[-1] = *(byte *)(param_5 + 0x29 + (uint)*param_1 * 4);
        *pbVar2 = *(byte *)(param_5 + 0x28 + (uint)*param_1 * 4);
        pbVar2 = pbVar2 + 3;
        param_1 = param_1 + 1;
        param_3 = param_3 + -1;
      } while (param_3 != 0);
      return;
    }
  }
  return;
}

// UNVERIFIED: имя '_scalar_deleting_destructor' не найдено среди распарсенных объявлений SP::cSeaMonsterEvent (либо реально отсутствует в классе, либо DECL_RE не смог разобрать его сигнатуру в .h - проверьте вручную)
void __cdecl __thiscall SP::cSeaMonsterEvent::_scalar_deleting_destructor(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iStack_28;
  int iStack_24;
  int *piStack_20;
  int iStack_1c;
  int iStack_18;
  
  iVar2 = param_1[0x173];
  piStack_20 = (int *)(iVar2 + 0x20);
  iVar3 = FUN_00864930(param_1,piStack_20);
  if (param_1[0x1e] == 3) {
    iVar5 = *param_1;
    *(int *)(iVar5 + 0x18) = iVar3;
    *(int *)(iVar5 + 0x1c) = *piStack_20;
    *(undefined4 *)(iVar5 + 0x20) = *(undefined4 *)(iVar2 + 0x24);
    *(undefined4 *)(iVar5 + 0x24) = *(undefined4 *)(iVar2 + 0x28);
    *(undefined4 *)(*param_1 + 0x14) = 0x5d;
    (**(code **)(*param_1 + 4))();
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x5e;
    *(int *)(*param_1 + 0x18) = iVar3;
    (**(code **)(*param_1 + 4))(param_1,1);
  }
  piVar4 = (int *)(**(code **)(param_1[1] + 8))(param_1,1,iVar3,param_1[0x1e]);
  iStack_18 = 0;
  piVar10 = piVar4;
  iStack_24 = iVar3;
  if (0 < param_1[0x1e]) {
    do {
      iStack_1c = *piStack_20;
      iVar5 = iStack_24 / iStack_1c;
      if (0 < iStack_1c) {
        iVar1 = iStack_1c + -1;
        iVar8 = 0;
        iStack_28 = 0;
        do {
          for (iVar7 = iVar8; iVar7 < iVar3; iVar7 = iVar7 + iStack_24) {
            iVar6 = 0;
            if (0 < iVar5) {
              do {
                iVar9 = *piVar10 + iVar6;
                iVar6 = iVar6 + 1;
                *(char *)(iVar7 + iVar9) = (char)((iVar1 / 2 + iStack_28) / iVar1);
              } while (iVar6 < iVar5);
            }
          }
          iStack_28 = iStack_28 + 0xff;
          iVar8 = iVar8 + iVar5;
          iStack_1c = iStack_1c + -1;
        } while (iStack_1c != 0);
      }
      piStack_20 = piStack_20 + 1;
      iStack_18 = iStack_18 + 1;
      piVar10 = piVar10 + 1;
      iStack_24 = iVar5;
    } while (iStack_18 < param_1[0x1e]);
    *(int *)(iVar2 + 0x14) = iVar3;
    *(int **)(iVar2 + 0x10) = piVar4;
    return;
  }
  *(int *)(iVar2 + 0x14) = iVar3;
  *(int **)(iVar2 + 0x10) = piVar4;
  return;
}

// [PDB] SP::cSPDramaManager::ItemAddedToNest - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; SP::cInteractableObject *)
// [PDB] SP::cSPDramaManager::ItemAddedToNest - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; SP::cInteractableObject *)
void __cdecl __thiscall SP::cSPDramaManager::ItemAddedToNest(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int local_18;
  int *piStack_14;
  char cStack_10;
  int iStack_c;
  
  iVar2 = *(int *)(param_1 + 0x5cc);
  if (*(int *)(param_1 + 0x58) == 1) {
    local_18 = 0x1fe;
    *(undefined4 *)(iVar2 + 0x1c) = 1;
  }
  else {
    local_18 = 0;
    *(undefined4 *)(iVar2 + 0x1c) = 0;
  }
  uVar4 = (**(code **)(*(int *)(param_1 + 4) + 8))
                    (param_1,1,local_18 + 0x100,*(undefined4 *)(param_1 + 0x78));
  *(undefined4 *)(iVar2 + 0x18) = uVar4;
  iVar5 = *(int *)(iVar2 + 0x14);
  iStack_c = 0;
  if (0 < *(int *)(param_1 + 0x78)) {
    piStack_14 = (int *)(iVar2 + 0x20);
    do {
      iVar7 = *piStack_14;
      iVar5 = iVar5 / iVar7;
      if (local_18 != 0) {
        piVar1 = (int *)(*(int *)(iVar2 + 0x18) + iStack_c * 4);
        *piVar1 = *piVar1 + 0xff;
      }
      puVar3 = *(undefined1 **)(*(int *)(iVar2 + 0x18) + iStack_c * 4);
      iVar6 = (iVar7 + 0xfe) / (iVar7 * 2 + -2);
      iVar10 = 0;
      iVar11 = 0;
      do {
        if (iVar6 < iVar11) {
          iVar8 = iVar10 * 0x1fe;
          do {
            iVar6 = (iVar8 + 0x2fc + iVar7) / (iVar7 * 2 + -2);
            iVar10 = iVar10 + 1;
            iVar8 = iVar8 + 0x1fe;
          } while (iVar6 < iVar11);
        }
        cStack_10 = (char)iVar5;
        puVar3[iVar11] = cStack_10 * (char)iVar10;
        iVar11 = iVar11 + 1;
      } while (iVar11 < 0x100);
      if (local_18 != 0) {
        iVar7 = 1;
        puVar9 = puVar3;
        do {
          puVar9 = puVar9 + -1;
          *puVar9 = *puVar3;
          puVar3[iVar7 + 0xff] = puVar3[0xff];
          iVar7 = iVar7 + 1;
        } while (iVar7 < 0x100);
      }
      piStack_14 = piStack_14 + 1;
      iStack_c = iStack_c + 1;
    } while (iStack_c < *(int *)(param_1 + 0x78));
  }
  return;
}

// [PDB] SP::cSPDramaManager::ItemAddedToNest - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; SP::cInteractableObject *)
// [PDB] SP::cSPDramaManager::ItemAddedToNest - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; SP::cInteractableObject *)
int * __fastcall __thiscall SP::cSPDramaManager::ItemAddedToNest(int param_1)

{
  byte *pbVar1;
  int in_EAX;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined1 *puVar6;
  
  piVar2 = (int *)(*(code *)**(undefined4 **)(in_EAX + 4))();
  puVar6 = &DAT_0141e770;
  piVar4 = piVar2;
  do {
    iVar3 = 0;
    piVar5 = piVar4;
    do {
      pbVar1 = puVar6 + iVar3;
      iVar3 = iVar3 + 1;
      piVar4 = piVar5 + 1;
      *piVar5 = (int)((uint)*pbVar1 * -0x1fe + 0xfe01) / (param_1 * 0x200 + -0x200);
      piVar5 = piVar4;
    } while (iVar3 < 0x10);
    puVar6 = puVar6 + 0x10;
  } while ((int)puVar6 < 0x141e870);
  return piVar2;
}

// [PDB] SP::cSPDramaManager::ItemAddedToNest - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; SP::cInteractableObject *)
// [PDB] SP::cSPDramaManager::ItemAddedToNest - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; SP::cInteractableObject *)
void __thiscall SP::cSPDramaManager::ItemAddedToNest(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_EBX;
  int iVar4;
  int *piVar5;
  
  iVar1 = *(int *)(unaff_EBX + 0x5cc);
  iVar4 = 0;
  if (0 < *(int *)(unaff_EBX + 0x78)) {
    piVar5 = (int *)(iVar1 + 0x34);
    do {
      iVar2 = 0;
      if (0 < iVar4) {
        piVar3 = (int *)(iVar1 + 0x20);
        do {
          if (piVar5[-5] == *piVar3) {
            piVar3 = *(int **)(iVar1 + 0x34 + iVar2 * 4);
            if (piVar3 != (int *)0x0) goto LAB_00864d9d;
            break;
          }
          iVar2 = iVar2 + 1;
          piVar3 = piVar3 + 1;
        } while (iVar2 < iVar4);
      }
      piVar3 = SP::cSPDramaManager::ItemAddedToNest(piVar5[-5]);
LAB_00864d9d:
      *piVar5 = (int)piVar3;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < *(int *)(unaff_EBX + 0x78));
  }
  return;
}

// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
int __cdecl __thiscall SP::cSPDramaManager::Init(int param_1,int param_2)

{
  return (param_1 + -1 + param_2) / param_2;
}

// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
int __cdecl __thiscall SP::cSPDramaManager::Init(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = param_1 + -1 + param_2;
  return iVar1 - iVar1 % param_2;
}

// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
void __cdecl __thiscall SP::cSPDramaManager::Init(void *param_1,void *param_2,int param_3)

{
  memcpy(param_2,param_1,param_3 << 7);
  return;
}

// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
// [PDB] SP::cSPDramaManager::Init - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; void)
void __cdecl __thiscall SP::cSPDramaManager::Init(void *param_1,size_t param_2)

{
  memset(param_1,0,param_2);
  return;
}

// [PDB] SP::cSPDramaManager::TickDramaEvents - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; float)
// [PDB] SP::cSPDramaManager::TickDramaEvents - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; float)
uint __cdecl __thiscall SP::cSPDramaManager::TickDramaEvents(undefined4 param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if (param_2 == (uint *)0x0) {
    return 0;
  }
  uVar1 = FUN_00866b80(param_2,param_3);
  return uVar1;
}

// [PDB] SP::cSPDramaManager::TickDramaEvents - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; float)
// [PDB] SP::cSPDramaManager::TickDramaEvents - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; float)
void __fastcall __thiscall SP::cSPDramaManager::TickDramaEvents(undefined4 param_1)

{
  int in_EAX;
  
  *(char *)(*(int *)(in_EAX + 8) + *(int *)(in_EAX + 0x14)) = (char)((uint)param_1 >> 8);
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  *(char *)(*(int *)(in_EAX + 0x14) + *(int *)(in_EAX + 8)) = (char)param_1;
  *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  return;
}

// [PDB] SP::cSPDramaManager::TickDramaEvents - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; float)
// [PDB] SP::cSPDramaManager::TickDramaEvents - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; float)
void __thiscall SP::cSPDramaManager::TickDramaEvents(void)

{
  int *piVar1;
  int iVar2;
  int in_EAX;
  uint _Size;
  
  _Size = *(uint *)(*(int *)(in_EAX + 0x1c) + 0x14);
  if (*(uint *)(in_EAX + 0x10) < _Size) {
    _Size = *(uint *)(in_EAX + 0x10);
  }
  if (_Size != 0) {
    memcpy(*(void **)(in_EAX + 0xc),*(void **)(*(int *)(in_EAX + 0x1c) + 0x10),_Size);
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + _Size;
    piVar1 = (int *)(*(int *)(in_EAX + 0x1c) + 0x10);
    *piVar1 = *piVar1 + _Size;
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + _Size;
    *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) - _Size;
    piVar1 = (int *)(*(int *)(in_EAX + 0x1c) + 0x14);
    *piVar1 = *piVar1 - _Size;
    iVar2 = *(int *)(in_EAX + 0x1c);
    if (*(int *)(iVar2 + 0x14) == 0) {
      *(undefined4 *)(iVar2 + 0x10) = *(undefined4 *)(iVar2 + 8);
    }
  }
  return;
}

// [PDB] SP::cUFOAbductionEvent::TickEvent - see headers/SP/cUFOAbductionEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOAbductionEvent *; float)
// [PDB] SP::cUFOAbductionEvent::TickEvent - see headers/SP/cUFOAbductionEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cUFOAbductionEvent *; float)
void __cdecl __thiscall SP::cUFOAbductionEvent::TickEvent(int param_1,char *param_2,int param_3)

{
  FUN_00868cc0(param_1,0xf,param_2,param_3);
  return;
}

// [PDB] SP::cSPDramaManagerDebugWindow::WndProc - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDramaManagerDebugWindow *; unsigned int, int, int)
// [PDB] SP::cSPDramaManagerDebugWindow::WndProc - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall unsigned int (this: SP::cSPDramaManagerDebugWindow *; unsigned int, int, int)
undefined4 __cdecl __thiscall SP::cSPDramaManagerDebugWindow::WndProc(int param_1)

{
  int iVar1;
  
  if (((param_1 != 0) && (*(int *)(param_1 + 0x1c) != 0)) &&
     (*(code **)(param_1 + 0x24) != (code *)0x0)) {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1c) + 0x34);
    if (iVar1 != 0) {
      (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),iVar1);
    }
    (**(code **)(param_1 + 0x24))(*(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x1c));
    *(undefined4 *)(param_1 + 0x1c) = 0;
    return 0;
  }
  return 0xfffffffe;
}

// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
uint __cdecl __thiscall SP::cSPDramaManagerDebugWindow::UpdateList(int param_1,uint param_2,uint param_3)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte local_8 [8];
  
  local_8[5] = 10;
  local_8[7] = 10;
  local_8[0] = 0x89;
  local_8[1] = 0x50;
  local_8[2] = 0x4e;
  local_8[3] = 0x47;
  local_8[4] = 0xd;
  local_8[6] = 0x1a;
  if (param_3 < 9) {
    if (param_3 == 0) {
      return 0xffffffff;
    }
  }
  else {
    param_3 = 8;
  }
  if (7 < param_2) {
    return 0xffffffff;
  }
  if (8 < param_2 + param_3) {
    param_3 = 8 - param_2;
  }
  pbVar2 = local_8 + param_2;
  pbVar3 = (byte *)(param_2 + param_1);
  for (; 3 < param_3; param_3 = param_3 - 4) {
    if (*(int *)pbVar3 != *(int *)pbVar2) goto LAB_0086a948;
    pbVar2 = pbVar2 + 4;
    pbVar3 = pbVar3 + 4;
  }
  if (param_3 == 0) {
    return 0;
  }
LAB_0086a948:
  iVar1 = (uint)*pbVar3 - (uint)*pbVar2;
  if (iVar1 == 0) {
    if (param_3 < 2) {
      return 0;
    }
    iVar1 = (uint)pbVar3[1] - (uint)pbVar2[1];
    if (iVar1 == 0) {
      if (param_3 < 3) {
        return 0;
      }
      iVar1 = (uint)pbVar3[2] - (uint)pbVar2[2];
      if (iVar1 == 0) {
        if (param_3 < 4) {
          return 0;
        }
        iVar1 = (uint)pbVar3[3] - (uint)pbVar2[3];
      }
    }
  }
  return iVar1 >> 0x1f | 1;
}

// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
bool __cdecl __thiscall SP::cSPDramaManagerDebugWindow::UpdateList(int param_1,uint param_2)

{
  uint uVar1;
  
  uVar1 = SP::cSPDramaManagerDebugWindow::UpdateList(param_1,0,param_2);
  return (bool)('\x01' - (uVar1 != 0));
}

// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
void * __cdecl __thiscall SP::cSPDramaManagerDebugWindow::UpdateList(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  void *pvVar2;
  
  uVar1 = param_1[0x1b];
  if ((uint)(0xffffffff / (ulonglong)param_3) < param_2) {
    SP::cSPDramaManager::OnTick((int)param_1,"Potential overflow in png_zalloc()");
    return (void *)0x0;
  }
  param_1[0x1b] = uVar1 | 0x100000;
  pvVar2 = FUN_0086d7f0(param_1,param_2 * param_3);
  param_1[0x1b] = uVar1;
  return pvVar2;
}

// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
// [PDB] SP::cSPDramaManagerDebugWindow::UpdateList - see headers/SP/cSPDramaManagerDebugWindow.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManagerDebugWindow *; void)
void __cdecl __thiscall SP::cSPDramaManagerDebugWindow::UpdateList(int param_1,uint *param_2,uint param_3)

{
  uint uVar1;
  
  if ((*(byte *)(param_1 + 0x11c) & 0x20) == 0) {
    if ((*(uint *)(param_1 + 0x6c) & 0x800) != 0) {
      return;
    }
  }
  else if ((*(uint *)(param_1 + 0x6c) & 0x300) == 0x300) {
    return;
  }
  uVar1 = SP::cSPDramaManager::TickDramaEvents(*(undefined4 *)(param_1 + 0x110),param_2,param_3);
  *(uint *)(param_1 + 0x110) = uVar1;
  return;
}

// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
void __cdecl __thiscall SP::cBabyGameEvent::TriggerEvent(int param_1,void *param_2)

{
  FUN_0086aaa0(param_1,(int)param_2,0x7fff,-1);
  if (*(int *)(param_1 + 0x220) != 0) {
    FUN_0086d850(param_1,*(void **)(param_1 + 0x224));
    *(undefined4 *)(param_1 + 0x224) = 0;
    *(undefined4 *)(param_1 + 0x220) = 0;
  }
  if (param_2 != (void *)0x0) {
    memset(param_2,0,0x120);
  }
  return;
}

// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
// [PDB] SP::cBabyGameEvent::TriggerEvent - see headers/SP/cBabyGameEvent.h
// [PDB] authentic signature: thiscall void (this: SP::cBabyGameEvent *; void)
undefined1 __cdecl __thiscall SP::cBabyGameEvent::TriggerEvent(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  if (((param_1 != 0) && (param_2 != (int *)0x0)) && (0 < *(int *)(param_1 + 0x220))) {
    iVar1 = *(int *)(param_1 + 0x220);
    piVar2 = (int *)(iVar1 * 5 + -5 + *(int *)(param_1 + 0x224));
    if (iVar1 != 0) {
      do {
        if (*param_2 == *piVar2) {
          return (char)piVar2[1];
        }
        iVar1 = iVar1 + -1;
        piVar2 = (int *)((int)piVar2 + -5);
      } while (iVar1 != 0);
    }
  }
  return 0;
}

// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
void __thiscall SP::cSPDramaManager::OnTick(void)

{
  char cVar1;
  char cVar2;
  char *in_EAX;
  FILE *pFVar3;
  int iVar4;
  char *pcVar5;
  char *_Format;
  char *pcVar6;
  undefined4 local_14;
  char local_10 [16];
  
  if (*in_EAX != '#') {
    pcVar6 = "libpng warning: %s\n";
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar6);
    return;
  }
  iVar4 = 0;
  local_14 = local_10 + (4 - (int)in_EAX);
  do {
    cVar1 = in_EAX[iVar4];
    cVar2 = in_EAX[iVar4 + 1];
    in_EAX[(int)(local_10 + (iVar4 - (int)in_EAX))] = cVar2;
    if (cVar1 == ' ') break;
    cVar1 = in_EAX[iVar4 + 2];
    in_EAX[(int)(local_10 + iVar4 + (1 - (int)in_EAX))] = cVar1;
    if (cVar2 == ' ') {
      iVar4 = iVar4 + 1;
      break;
    }
    cVar2 = in_EAX[iVar4 + 3];
    in_EAX[(int)(local_10 + iVar4 + (2 - (int)in_EAX))] = cVar2;
    if (cVar1 == ' ') {
      iVar4 = iVar4 + 2;
      break;
    }
    cVar1 = in_EAX[iVar4 + 4];
    in_EAX[(int)(local_10 + iVar4 + (3 - (int)in_EAX))] = cVar1;
    if (cVar2 == ' ') {
      iVar4 = iVar4 + 3;
      break;
    }
    in_EAX[(int)(local_14 + iVar4)] = in_EAX[iVar4 + 5];
    if (cVar1 == ' ') {
      iVar4 = iVar4 + 4;
      break;
    }
    iVar4 = iVar4 + 5;
  } while (iVar4 < 0xf);
  if (0xc < iVar4 - 2U) {
    pcVar6 = "libpng warning: %s\n";
    pFVar3 = __iob_func();
    fprintf(pFVar3 + 2,pcVar6);
    return;
  }
  local_10[iVar4 + -1] = '\0';
  pcVar5 = in_EAX + iVar4;
  pcVar6 = local_10;
  _Format = "libpng warning no. %s: %s\n";
  pFVar3 = __iob_func();
  fprintf(pFVar3 + 2,_Format,pcVar6,pcVar5);
  return;
}

// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
void __cdecl __thiscall SP::cSPDramaManager::OnTick(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x48) = param_2;
    *(undefined4 *)(param_1 + 0x40) = param_3;
    *(undefined4 *)(param_1 + 0x44) = param_4;
  }
  return;
}

// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
// [PDB] SP::cSPDramaManager::OnTick - see headers/SP/cSPDramaManager.h
// [PDB] authentic signature: thiscall void (this: SP::cSPDramaManager *; uint64)
undefined4 __cdecl __thiscall SP::cSPDramaManager::OnTick(int param_1,int param_2,undefined4 *param_3,undefined4 *param_4)

{
  if (((param_1 != 0) && (param_2 != 0)) && (0 < *(int *)(param_2 + 0x30))) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *(undefined4 *)(param_2 + 0x38);
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = *(undefined4 *)(param_2 + 0x30);
    }
    return *(undefined4 *)(param_2 + 0x30);
  }
  if (param_4 != (undefined4 *)0x0) {
    *param_4 = 0;
  }
  return 0;
}

