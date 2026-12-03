// [PDB] SP::cCreatureModeStrategy::OnKeyUp - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; unsigned int, unsigned int)
// [PDB] SP::cCreatureModeStrategy::OnKeyUp - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; unsigned int, unsigned int)
void __thiscall __thiscall SP::cCreatureModeStrategy::OnKeyUp(void *this,uint param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined *local_10;
  undefined *local_c;
  undefined2 *local_8;
  
  piVar1 = *(int **)((int)this + 4);
  uVar4 = (int)piVar1 - *(int *)this >> 4;
  if (uVar4 < param_1) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_0084afc0(this,piVar1,param_1 - uVar4,(int *)&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  piVar3 = SP::StreamableReadFunc_EA::AutoRefCount_SP::cSPCreatureNestMission(piVar1,piVar1,puVar2);
  FUN_0084aad0(piVar3,*(int **)((int)this + 4));
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)piVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}

// [PDB] SP::cCreatureModeStrategy::OnMouseWheel - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; int, float, float, unsigned int)
// [PDB] SP::cCreatureModeStrategy::OnMouseWheel - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; int, float, float, unsigned int)
undefined4 * __fastcall __thiscall SP::cCreatureModeStrategy::OnMouseWheel(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_0141cb28;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((int)param_1 + 5) = 1;
  param_1[2] = 0;
  FUN_0084a700(param_1 + 3);
  FUN_0084b1a0(param_1 + 0x1b);
  param_1[0x2f] = &PTR_SP::Audio::cListener::Update;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x35) = 0;
  *param_1 = &PTR_FUN_0141cb78;
  param_1[0x2f] = &PTR_LAB_0141cb6c;
  wcsncpy((wchar_t *)(param_1 + 7),L"en-us",0xc);
  *(undefined2 *)((int)param_1 + 0x32) = 0;
  wcsncpy((wchar_t *)(param_1 + 0x1e),L"en-us",0xc);
  *(undefined2 *)((int)param_1 + 0x8e) = 0;
  ImmDisableTextFrameService(0xffffffff);
  return param_1;
}

// [PDB] SP::cCreatureModeStrategy::CalcVisiblePosition - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCreatureModeStrategy *; const cSPVector3 *, float)
// [PDB] SP::cCreatureModeStrategy::CalcVisiblePosition - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall cSPVector3 (this: SP::cCreatureModeStrategy *; const cSPVector3 *, float)
void __cdecl __thiscall SP::cCreatureModeStrategy::CalcVisiblePosition(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x30);
  param_1[0x58] = (int)puVar2;
  *puVar2 = FUN_00851630;
  iVar1 = param_1[0x2f];
  if (iVar1 == 0) {
    puVar2[2] = FUN_00861130;
  }
  else {
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        puVar2[1] = &LAB_00851c90;
        puVar2[7] = EA::UTFWin::Image::Width;
      }
      else {
        *(undefined4 *)(*param_1 + 0x14) = 0x2f;
        (**(code **)*param_1)(param_1);
      }
      goto LAB_008522d6;
    }
    puVar2[2] = FUN_00860a60;
  }
  puVar2[1] = &LAB_00851910;
LAB_008522d6:
  puVar2[3] = 0;
  puVar2[8] = 0;
  puVar2[4] = 0;
  puVar2[9] = 0;
  puVar2[5] = 0;
  puVar2[10] = 0;
  puVar2[6] = 0;
  puVar2[0xb] = 0;
  return;
}

// [PDB] SP::cCreatureModeStrategy::SignalCreatureEvent - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::SignalCreatureEvent - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __thiscall SP::cCreatureModeStrategy::SignalCreatureEvent(void)

{
  int *piVar1;
  int *in_EAX;
  int iVar2;
  int *piVar3;
  
  FUN_00853240(0xee);
  FUN_008532b0();
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 0x41;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)();
    }
  }
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 100;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)();
    }
  }
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 0x6f;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)();
    }
  }
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 0x62;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)();
    }
  }
  piVar1 = (int *)in_EAX[5];
  *(undefined1 *)*piVar1 = 0x65;
  *piVar1 = *piVar1 + 1;
  piVar3 = piVar1 + 1;
  *piVar3 = *piVar3 + -1;
  if (*piVar3 == 0) {
    iVar2 = (*(code *)piVar1[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)();
    }
  }
  FUN_008532b0();
  FUN_008532b0();
  FUN_008532b0();
  if (in_EAX[0xe] == 3) {
    piVar3 = (int *)in_EAX[5];
    *(undefined1 *)*piVar3 = 1;
  }
  else {
    piVar3 = (int *)in_EAX[5];
    if (in_EAX[0xe] == 5) {
      *(undefined1 *)*piVar3 = 2;
    }
    else {
      *(undefined1 *)*piVar3 = 0;
    }
  }
  *piVar3 = *piVar3 + 1;
  piVar1 = piVar3 + 1;
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    iVar2 = (*(code *)piVar3[3])();
    if (iVar2 == 0) {
      *(undefined4 *)(*in_EAX + 0x14) = 0x16;
      (**(code **)*in_EAX)();
    }
  }
  return;
}

// [PDB] SP::cCreatureModeStrategy::SignalCreatureEvent - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::SignalCreatureEvent - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::SignalCreatureEvent(int *param_1,undefined1 param_2,undefined1 *param_3,uint param_4)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_4 < 0xfffe) {
    FUN_00853240(param_2);
    FUN_008532b0();
    while (param_4 != 0) {
      piVar2 = (int *)param_1[5];
      *(undefined1 *)*piVar2 = *param_3;
      *piVar2 = *piVar2 + 1;
      param_4 = param_4 - 1;
      piVar1 = piVar2 + 1;
      *piVar1 = *piVar1 + -1;
      if ((*piVar1 == 0) && (iVar3 = (*(code *)piVar2[3])(param_1), iVar3 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x16;
        (**(code **)*param_1)(param_1);
      }
      param_3 = param_3 + 1;
    }
  }
  return;
}

// [PDB] SP::cCreatureModeStrategy::HandleMessage - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeStrategy::HandleMessage - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; unsigned int, void *)
void __cdecl __thiscall SP::cCreatureModeStrategy::HandleMessage(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  
  iVar7 = param_1;
  puVar3 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x74);
  *(undefined4 **)(param_1 + 0x5ac) = puVar3;
  *puVar3 = &LAB_00858130;
  puVar3[2] = &LAB_00858f30;
  puVar3[0x1c] = 0;
  if (param_2 != (undefined4 *)0x0) {
    piVar9 = (int *)(param_1 + 0x20);
    piVar1 = (int *)(param_1 + 0xd8);
    param_1 = 0;
    if (0 < *piVar9) {
      param_2 = puVar3 + 0x12;
      piVar9 = (int *)(*piVar1 + 0xc);
      do {
        iVar4 = *piVar9;
        iVar8 = iVar4;
        if (*(int *)(iVar7 + 0xdc) != 0) {
          iVar8 = iVar4 * 3;
        }
        iVar2 = *(int *)(iVar7 + 4);
        iVar4 = SP::cSPDramaManager::Init(piVar9[5],iVar4);
        iVar5 = SP::cSPDramaManager::Init(piVar9[4],piVar9[-1]);
        uVar6 = (**(code **)(iVar2 + 0x14))(iVar7,1,1,iVar5,iVar4,iVar8);
        *param_2 = uVar6;
        param_1 = param_1 + 1;
        param_2 = param_2 + 1;
        piVar9 = piVar9 + 0x15;
      } while (param_1 < *(int *)(iVar7 + 0x20));
    }
    puVar3[1] = FUN_00858410;
    puVar3[3] = sUpdateMinimap;
    puVar3[4] = puVar3 + 0x12;
    return;
  }
  iVar7 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,0x500);
  puVar3[9] = iVar7 + 0x80;
  puVar3[10] = iVar7 + 0x100;
  puVar3[0xb] = iVar7 + 0x180;
  puVar3[0xc] = iVar7 + 0x200;
  puVar3[0xd] = iVar7 + 0x280;
  puVar3[0xe] = iVar7 + 0x300;
  puVar3[8] = iVar7;
  puVar3[0xf] = iVar7 + 0x380;
  puVar3[0x10] = iVar7 + 0x400;
  puVar3[0x11] = iVar7 + 0x480;
  puVar3[4] = 0;
  puVar3[1] = FUN_00e31100;
  puVar3[3] = FUN_00858190;
  return;
}

// [PDB] SP::cCreatureModeStrategy::HandleMessage - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; unsigned int, void *)
// [PDB] SP::cCreatureModeStrategy::HandleMessage - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; unsigned int, void *)
void __thiscall SP::cCreatureModeStrategy::HandleMessage(void)

{
  int iVar1;
  int in_EAX;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puStack_4;
  
  iVar1 = *(int *)(in_EAX + 0x5c8);
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  *(undefined4 *)(iVar1 + 8) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  uVar2 = (*(code *)**(undefined4 **)(in_EAX + 4))();
  *(undefined4 *)(iVar1 + 0x14) = uVar2;
  iVar3 = 0;
  puStack_4 = &LAB_005b6900;
  iVar6 = -0xe25100;
  iVar5 = -0xb2f480;
  iVar4 = 0x2c8d00;
  do {
    *(int *)(iVar3 + *(int *)(iVar1 + 8)) = iVar5 >> 0x10;
    *(int *)(iVar3 + *(int *)(iVar1 + 0xc)) = iVar6 >> 0x10;
    *(undefined1 **)(iVar3 + *(int *)(iVar1 + 0x10)) = puStack_4;
    *(int *)(iVar3 + *(int *)(iVar1 + 0x14)) = iVar4;
    puStack_4 = puStack_4 + -0xb6d2;
    iVar4 = iVar4 + -0x581a;
    iVar5 = iVar5 + 0x166e9;
    iVar6 = iVar6 + 0x1c5a2;
    iVar3 = iVar3 + 4;
  } while (-0x2b34e7 < iVar4);
  return;
}

// [PDB] SP::cCreatureModeStrategy::PreGameModeTransition - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; SP::eGameMode, SP::eGameMode)
// [PDB] SP::cCreatureModeStrategy::PreGameModeTransition - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; SP::eGameMode, SP::eGameMode)
void __cdecl __thiscall SP::cCreatureModeStrategy::PreGameModeTransition(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x18);
  param_1[0x172] = (int)puVar1;
  *puVar1 = anonymous_namespace_::ParsePaintUnsigned;
  switch(param_1[9]) {
  case 1:
    if (param_1[8] != 1) {
LAB_00859521:
      *(undefined4 *)(*param_1 + 0x14) = 8;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 3:
    if (param_1[8] != 3) goto LAB_00859521;
    break;
  case 4:
  case 5:
    if (param_1[8] != 4) goto LAB_00859521;
    break;
  default:
    if (param_1[8] < 1) goto LAB_00859521;
  }
  iVar2 = param_1[10];
  if (iVar2 == 1) {
    param_1[0x1e] = 1;
    if ((param_1[9] == 1) || (param_1[9] == 3)) {
      puVar1[1] = &LAB_00859350;
      iVar2 = 1;
      if (1 < param_1[8]) {
        iVar3 = 0x54;
        do {
          *(undefined4 *)(iVar3 + 0x30 + param_1[0x36]) = 0;
          iVar2 = iVar2 + 1;
          iVar3 = iVar3 + 0x54;
        } while (iVar2 < param_1[8]);
      }
      goto LAB_00859628;
    }
  }
  else if (iVar2 == 2) {
    param_1[0x1e] = 3;
    if (param_1[9] == 3) {
      puVar1[1] = FUN_008591a0;
      SP::cCreatureModeStrategy::HandleMessage();
      goto LAB_00859628;
    }
    if (param_1[9] == 2) {
      puVar1[1] = &LAB_008592c0;
      goto LAB_00859628;
    }
  }
  else if (iVar2 == 4) {
    param_1[0x1e] = 4;
    if (param_1[9] == 5) {
      puVar1[1] = FUN_00859380;
      SP::cCreatureModeStrategy::HandleMessage();
      goto LAB_00859628;
    }
    if (param_1[9] == 4) {
      puVar1[1] = &LAB_008592c0;
      goto LAB_00859628;
    }
  }
  else if (iVar2 == param_1[9]) {
    param_1[0x1e] = param_1[8];
    puVar1[1] = &LAB_008592c0;
    goto LAB_00859628;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x19;
  (**(code **)*param_1)(param_1);
LAB_00859628:
  if (param_1[0x15] == 0) {
    param_1[0x1f] = param_1[0x1e];
    return;
  }
  param_1[0x1f] = 1;
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int param_1)

{
  undefined4 *puVar1;
  void *_Dst;
  undefined4 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x54);
  *(undefined4 **)(param_1 + 0x5c0) = puVar1;
  *puVar1 = FUN_00859660;
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    puVar2 = (undefined4 *)(*(int *)(param_1 + 0xd8) + 0x50);
    puVar1 = puVar1 + 0xb;
    do {
      _Dst = (void *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x100);
      *puVar2 = _Dst;
      memset(_Dst,0,0x100);
      *puVar1 = 0xffffffff;
      iVar3 = iVar3 + 1;
      puVar1 = puVar1 + 1;
      puVar2 = puVar2 + 0x15;
    } while (iVar3 < *(int *)(param_1 + 0x20));
  }
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int param_1,int param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  uint _Size;
  int iStack_518;
  int iStack_514;
  char acStack_508 [256];
  int aiStack_408 [258];
  
  if (*param_3 == 0) {
    iVar2 = (*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x5d4);
    *param_3 = iVar2;
  }
  iVar2 = *param_3;
  *(int *)(iVar2 + 0xd0) = param_2;
  iVar6 = 0;
  iVar8 = 1;
  do {
    _Size = (uint)*(byte *)(iVar8 + param_2);
    if (_Size != 0) {
      memset(acStack_508 + iVar6,iVar8,_Size);
      iVar6 = iVar6 + _Size;
    }
    iVar8 = iVar8 + 1;
  } while (iVar8 < 0x11);
  acStack_508[iVar6] = '\0';
  iVar6 = 0;
  iVar8 = 0;
  iVar9 = (int)acStack_508[0];
  if (acStack_508[0] != '\0') {
    pcVar4 = acStack_508;
    do {
      cVar1 = *pcVar4;
      while (cVar1 == iVar9) {
        cVar1 = acStack_508[iVar8 + 1];
        aiStack_408[iVar8 + 1] = iVar6;
        iVar8 = iVar8 + 1;
        iVar6 = iVar6 + 1;
      }
      pcVar4 = acStack_508 + iVar8;
      iVar6 = iVar6 * 2;
      iVar9 = iVar9 + 1;
    } while (*pcVar4 != '\0');
  }
  iVar8 = 0;
  iVar6 = 1;
  piVar3 = (int *)(iVar2 + 0x48);
  do {
    if (*(char *)(iVar6 + param_2) == '\0') {
      *piVar3 = -1;
    }
    else {
      iVar9 = aiStack_408[iVar8 + 1];
      piVar3[0x12] = iVar8;
      piVar3[-0x11] = iVar9;
      iVar8 = iVar8 + (uint)*(byte *)(iVar6 + param_2);
      *piVar3 = aiStack_408[iVar8];
    }
    iVar6 = iVar6 + 1;
    piVar3 = piVar3 + 1;
  } while (iVar6 < 0x11);
  *(undefined4 *)(iVar2 + 0x88) = 0xfffff;
  memset((void *)(iVar2 + 0xd4),0,0x400);
  iVar8 = 0;
  iVar6 = 1;
  iStack_518 = 7;
  do {
    iStack_514 = 1;
    if (*(char *)(iVar6 + param_2) != '\0') {
      iVar9 = 1 << ((byte)iStack_518 & 0x1f);
      puVar7 = (undefined1 *)(iVar8 + 0x11 + param_2);
      do {
        iVar5 = aiStack_408[iVar8 + 1] << ((byte)iStack_518 & 0x1f);
        if (0 < iVar9) {
          puVar10 = (undefined1 *)(iVar5 + 0x4d4 + iVar2);
          piVar3 = (int *)(iVar2 + 0xd4 + iVar5 * 4);
          iVar5 = iVar9;
          do {
            *piVar3 = iVar6;
            *puVar10 = *puVar7;
            iVar5 = iVar5 + -1;
            piVar3 = piVar3 + 1;
            puVar10 = puVar10 + 1;
          } while (0 < iVar5);
        }
        iStack_514 = iStack_514 + 1;
        iVar8 = iVar8 + 1;
        puVar7 = puVar7 + 1;
      } while (iStack_514 <= (int)(uint)*(byte *)(iVar6 + param_2));
    }
    iVar6 = iVar6 + 1;
    iStack_518 = iStack_518 + -1;
  } while (-1 < iStack_518);
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
undefined4 __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(undefined4 *param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  
  iVar1 = param_1[1];
  pbVar3 = (byte *)*param_1;
  for (; param_3 < 0x19; param_3 = param_3 + 8) {
    if (param_1[2] == 0) {
      if (iVar1 == 0) {
        iVar1 = (**(code **)(*(int *)(param_1[5] + 0x14) + 0xc))(param_1[5]);
        if (iVar1 == 0) {
          return 0;
        }
        pbVar3 = (byte *)**(undefined4 **)(param_1[5] + 0x14);
        iVar1 = (*(undefined4 **)(param_1[5] + 0x14))[1];
      }
      uVar2 = (uint)*pbVar3;
      iVar1 = iVar1 + -1;
      pbVar3 = pbVar3 + 1;
      if (uVar2 == 0xff) {
        do {
          if (iVar1 == 0) {
            iVar1 = (**(code **)(*(int *)(param_1[5] + 0x14) + 0xc))(param_1[5]);
            if (iVar1 == 0) {
              return 0;
            }
            pbVar3 = (byte *)**(undefined4 **)(param_1[5] + 0x14);
            iVar1 = (*(undefined4 **)(param_1[5] + 0x14))[1];
          }
          uVar2 = (uint)*pbVar3;
          iVar1 = iVar1 + -1;
          pbVar3 = pbVar3 + 1;
        } while (uVar2 == 0xff);
        if (uVar2 != 0) {
          param_1[2] = uVar2;
          goto LAB_00859c48;
        }
        uVar2 = 0xff;
      }
    }
    else {
LAB_00859c48:
      if (param_4 <= param_3) break;
      if (*(int *)param_1[6] == 0) {
        *(undefined4 *)(*(int *)param_1[5] + 0x14) = 0x71;
        (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5],0xffffffff);
        *(undefined4 *)param_1[6] = 1;
      }
      uVar2 = 0;
    }
    param_2 = param_2 << 8 | uVar2;
  }
  *param_1 = pbVar3;
  param_1[1] = iVar1;
  param_1[4] = param_3;
  param_1[3] = param_2;
  return 1;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
uint __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(undefined4 *param_1,uint param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if (param_3 < param_5) {
    iVar1 = SP::cCreatureModeStrategy::ContinueLoading(param_1,param_2,param_3,param_5);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    param_2 = param_1[3];
    param_3 = param_1[4];
  }
  iVar1 = param_3 - param_5;
  piVar3 = (int *)(param_4 + 0x44 + param_5 * 4);
  uVar2 = (int)param_2 >> ((byte)iVar1 & 0x1f) & (1 << ((byte)param_5 & 0x1f)) - 1U;
  if (*piVar3 < (int)uVar2) {
    do {
      if (iVar1 < 1) {
        iVar1 = SP::cCreatureModeStrategy::ContinueLoading(param_1,param_2,iVar1,1);
        if (iVar1 == 0) {
          return 0xffffffff;
        }
        param_2 = param_1[3];
        iVar1 = param_1[4];
      }
      param_5 = param_5 + 1;
      iVar1 = iVar1 + -1;
      piVar3 = piVar3 + 1;
      uVar2 = uVar2 * 2 | (int)param_2 >> ((byte)iVar1 & 0x1f) & 1U;
    } while (*piVar3 < (int)uVar2);
  }
  param_1[4] = iVar1;
  param_1[3] = param_2;
  if (param_5 < 0x11) {
    return (uint)*(byte *)((*(int *)(param_4 + 0x8c + param_5 * 4) - *(int *)(param_4 + param_5 * 4)
                           ) + *(int *)(param_4 + 0xd0) + 0x11 + uVar2);
  }
  *(undefined4 *)(*(int *)param_1[5] + 0x14) = 0x72;
  (**(code **)(*(int *)param_1[5] + 4))((int *)param_1[5],0xffffffff);
  return 0;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
undefined4 __thiscall SP::cCreatureModeStrategy::ContinueLoading(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0x5bc);
  piVar1 = (int *)(*(int *)(unaff_ESI + 0x5b8) + 0x5c);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  iVar3 = (**(code **)(*(int *)(unaff_ESI + 0x5b8) + 8))();
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x548)) {
    puVar4 = (undefined4 *)(iVar2 + 0x14);
    do {
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(unaff_ESI + 0x548));
  }
  *(undefined4 *)(iVar2 + 0x24) = *(undefined4 *)(unaff_ESI + 0x114);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return 1;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int local_8;
  undefined4 *local_4;
  
  piVar4 = param_1;
  iVar1 = param_1[0x16f];
  if ((((param_1[0x164] != 0) || (param_1[0x165] != 0x3f)) || (param_1[0x166] != 0)) ||
     (param_1[0x167] != 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x76;
    (**(code **)(*param_1 + 4))(param_1,0xffffffff);
  }
  local_8 = 0;
  if (0 < param_1[0x152]) {
    local_4 = (undefined4 *)(iVar1 + 0x14);
    param_1 = param_1 + 0x153;
    do {
      uVar2 = *(uint *)(*param_1 + 0x14);
      uVar3 = *(uint *)(*param_1 + 0x18);
      if ((3 < uVar2) || (piVar4[uVar2 + 0x2d] == 0)) {
        *(undefined4 *)(*piVar4 + 0x14) = 0x31;
        *(uint *)(*piVar4 + 0x18) = uVar2;
        (**(code **)*piVar4)(piVar4);
      }
      if ((3 < uVar3) || (piVar4[uVar3 + 0x31] == 0)) {
        *(undefined4 *)(*piVar4 + 0x14) = 0x31;
        *(uint *)(*piVar4 + 0x18) = uVar3;
        (**(code **)*piVar4)(piVar4);
      }
      SP::cCreatureModeStrategy::ContinueLoading((int)piVar4,piVar4[uVar2 + 0x2d],(int *)(iVar1 + 0x28 + uVar2 * 4));
      SP::cCreatureModeStrategy::ContinueLoading((int)piVar4,piVar4[uVar3 + 0x31],(int *)(iVar1 + 0x38 + uVar3 * 4));
      param_1 = param_1 + 1;
      *local_4 = 0;
      local_8 = local_8 + 1;
      local_4 = local_4 + 1;
    } while (local_8 < piVar4[0x152]);
  }
  *(undefined4 *)(iVar1 + 0xc) = 0;
  *(undefined4 *)(iVar1 + 8) = 0;
  *(undefined4 *)(iVar1 + 0x10) = 0;
  *(int *)(iVar1 + 0x24) = piVar4[0x45];
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x48);
  *(undefined4 **)(param_1 + 0x5bc) = puVar1;
  *puVar1 = SP::cCreatureModeStrategy::ContinueLoading;
  puVar1[1] = SP::cCreatureModeStrategy::ContinueLoading;
  puVar1[0xe] = 0;
  puVar1[10] = 0;
  puVar1[0xf] = 0;
  puVar1[0xb] = 0;
  puVar1[0x10] = 0;
  puVar1[0xc] = 0;
  puVar1[0x11] = 0;
  puVar1[0xd] = 0;
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __thiscall SP::cCreatureModeStrategy::ContinueLoading(void)

{
  int iVar1;
  int iVar2;
  int *unaff_ESI;
  int *piVar3;
  
  if ((0xffdc < unaff_ESI[7]) || (0xffdc < unaff_ESI[6])) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x28;
    *(undefined4 *)(*unaff_ESI + 0x18) = 0xffdc;
    (**(code **)*unaff_ESI)();
  }
  if (unaff_ESI[0x35] != 8) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0xd;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0x35];
    (**(code **)*unaff_ESI)();
  }
  if (10 < unaff_ESI[8]) {
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
    *(int *)(*unaff_ESI + 0x18) = unaff_ESI[8];
    *(undefined4 *)(*unaff_ESI + 0x1c) = 10;
    (**(code **)*unaff_ESI)();
  }
  iVar2 = 0;
  unaff_ESI[0x14d] = 1;
  unaff_ESI[0x14e] = 1;
  if (0 < unaff_ESI[8]) {
    piVar3 = (int *)(unaff_ESI[0x36] + 0xc);
    do {
      if ((((piVar3[-1] < 1) || (4 < piVar3[-1])) || (*piVar3 < 1)) || (4 < *piVar3)) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x10;
        (**(code **)*unaff_ESI)();
      }
      iVar1 = unaff_ESI[0x14d];
      if (unaff_ESI[0x14d] <= piVar3[-1]) {
        iVar1 = piVar3[-1];
      }
      unaff_ESI[0x14d] = iVar1;
      iVar1 = unaff_ESI[0x14e];
      if (unaff_ESI[0x14e] <= *piVar3) {
        iVar1 = *piVar3;
      }
      iVar2 = iVar2 + 1;
      unaff_ESI[0x14e] = iVar1;
      piVar3 = piVar3 + 0x15;
    } while (iVar2 < unaff_ESI[8]);
  }
  iVar2 = 0;
  unaff_ESI[0x14f] = 8;
  if (0 < unaff_ESI[8]) {
    piVar3 = (int *)(unaff_ESI[0x36] + 0x1c);
    do {
      piVar3[2] = 8;
      iVar1 = SP::cSPDramaManager::Init(piVar3[-5] * unaff_ESI[6],unaff_ESI[0x14d] * 8);
      *piVar3 = iVar1;
      iVar1 = SP::cSPDramaManager::Init(piVar3[-4] * unaff_ESI[7],unaff_ESI[0x14e] * 8);
      piVar3[1] = iVar1;
      iVar1 = SP::cSPDramaManager::Init(piVar3[-5] * unaff_ESI[6],unaff_ESI[0x14d]);
      piVar3[3] = iVar1;
      iVar1 = SP::cSPDramaManager::Init(piVar3[-4] * unaff_ESI[7],unaff_ESI[0x14e]);
      piVar3[4] = iVar1;
      piVar3[5] = 1;
      piVar3[0xc] = 0;
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 0x15;
    } while (iVar2 < unaff_ESI[8]);
  }
  iVar2 = SP::cSPDramaManager::Init(unaff_ESI[7],unaff_ESI[0x14e] * 8);
  unaff_ESI[0x150] = iVar2;
  if ((unaff_ESI[8] <= unaff_ESI[0x152]) && (unaff_ESI[0x37] == 0)) {
    *(undefined4 *)(unaff_ESI[0x16d] + 0x10) = 0;
    return;
  }
  *(undefined4 *)(unaff_ESI[0x16d] + 0x10) = 1;
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
uint __thiscall SP::cCreatureModeStrategy::ContinueLoading(void)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *unaff_ESI;
  uint uStack_8;
  int *piStack_4;
  
  iVar2 = unaff_ESI[0x152];
  if (iVar2 != 1) {
    if ((iVar2 < 1) || (4 < iVar2)) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x18;
      *(int *)(*unaff_ESI + 0x18) = unaff_ESI[0x152];
      *(undefined4 *)(*unaff_ESI + 0x1c) = 4;
      (**(code **)*unaff_ESI)();
    }
    iVar2 = SP::cSPDramaManager::Init(unaff_ESI[6],unaff_ESI[0x14d] * 8);
    unaff_ESI[0x157] = iVar2;
    uVar3 = SP::cSPDramaManager::Init(unaff_ESI[7],unaff_ESI[0x14e] * 8);
    unaff_ESI[0x158] = uVar3;
    unaff_ESI[0x159] = 0;
    uStack_8 = 0;
    if (0 < unaff_ESI[0x152]) {
      piStack_4 = unaff_ESI + 0x153;
      do {
        iVar2 = *piStack_4;
        uVar3 = *(uint *)(iVar2 + 8);
        *(uint *)(iVar2 + 0x40) = *(int *)(iVar2 + 0x24) * uVar3;
        uVar4 = *(uint *)(iVar2 + 0x1c) % uVar3;
        uVar1 = *(uint *)(iVar2 + 0xc);
        iVar5 = uVar1 * uVar3;
        *(uint *)(iVar2 + 0x34) = uVar3;
        *(uint *)(iVar2 + 0x38) = uVar1;
        *(int *)(iVar2 + 0x3c) = iVar5;
        if (uVar4 == 0) {
          uVar4 = uVar3;
        }
        *(uint *)(iVar2 + 0x44) = uVar4;
        uVar3 = *(uint *)(iVar2 + 0x20) % uVar1;
        if (uVar3 == 0) {
          uVar3 = uVar1;
        }
        *(uint *)(iVar2 + 0x48) = uVar3;
        if (10 < unaff_ESI[0x159] + iVar5) {
          *(undefined4 *)(*unaff_ESI + 0x14) = 0xb;
          (**(code **)*unaff_ESI)();
        }
        for (; 0 < iVar5; iVar5 = iVar5 + -1) {
          unaff_ESI[unaff_ESI[0x159] + 0x15a] = uStack_8;
          unaff_ESI[0x159] = unaff_ESI[0x159] + 1;
        }
        piStack_4 = piStack_4 + 1;
        uVar3 = uStack_8 + 1;
        uStack_8 = uVar3;
      } while ((int)uVar3 < unaff_ESI[0x152]);
    }
    return uVar3;
  }
  iVar2 = unaff_ESI[0x153];
  unaff_ESI[0x157] = *(int *)(iVar2 + 0x1c);
  unaff_ESI[0x158] = *(int *)(iVar2 + 0x20);
  uVar3 = *(uint *)(iVar2 + 0xc);
  *(undefined4 *)(iVar2 + 0x40) = *(undefined4 *)(iVar2 + 0x24);
  uVar1 = *(uint *)(iVar2 + 0x20);
  uVar4 = uVar1 % uVar3;
  *(undefined4 *)(iVar2 + 0x34) = 1;
  *(undefined4 *)(iVar2 + 0x38) = 1;
  *(undefined4 *)(iVar2 + 0x3c) = 1;
  *(undefined4 *)(iVar2 + 0x44) = 1;
  if (uVar4 == 0) {
    uVar4 = uVar3;
  }
  *(uint *)(iVar2 + 0x48) = uVar4;
  unaff_ESI[0x159] = 1;
  unaff_ESI[0x15a] = 0;
  return uVar1 / uVar3;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __thiscall SP::cCreatureModeStrategy::ContinueLoading(void)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *unaff_EBX;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *local_8;
  int local_4;
  
  local_4 = 0;
  if (0 < unaff_EBX[0x152]) {
    local_8 = unaff_EBX + 0x153;
    do {
      iVar1 = *local_8;
      if (*(int *)(iVar1 + 0x4c) == 0) {
        uVar2 = *(uint *)(iVar1 + 0x10);
        if ((3 < uVar2) || (unaff_EBX[uVar2 + 0x29] == 0)) {
          *(undefined4 *)(*unaff_EBX + 0x14) = 0x33;
          *(uint *)(*unaff_EBX + 0x18) = uVar2;
          (**(code **)*unaff_EBX)();
        }
        puVar3 = (undefined4 *)(**(code **)unaff_EBX[1])();
        puVar5 = (undefined4 *)unaff_EBX[uVar2 + 0x29];
        puVar6 = puVar3;
        for (iVar4 = 0x21; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar6 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar6 = puVar6 + 1;
        }
        *(undefined4 **)(iVar1 + 0x4c) = puVar3;
      }
      local_8 = local_8 + 1;
      local_4 = local_4 + 1;
    } while (local_4 < unaff_EBX[0x152]);
  }
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int param_1)

{
  SP::cCreatureModeStrategy::ContinueLoading();
  SP::cCreatureModeStrategy::ContinueLoading();
  (*(code *)**(undefined4 **)(param_1 + 0x5bc))(param_1);
  (*(code *)**(undefined4 **)(param_1 + 0x5ac))(param_1);
  **(undefined4 **)(param_1 + 0x5b4) = *(undefined4 *)(*(int *)(param_1 + 0x5ac) + 4);
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
int __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[0x16d];
  if (*(int *)(iVar1 + 0x14) != 0) {
    return 2;
  }
  iVar2 = (**(code **)(param_1[0x16e] + 4))(param_1);
  if (iVar2 == 1) {
    if (*(int *)(iVar1 + 0x18) != 0) {
      SP::cCreatureModeStrategy::ContinueLoading();
      *(undefined4 *)(iVar1 + 0x18) = 0;
      return 1;
    }
    if (*(int *)(iVar1 + 0x10) == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x22;
      (**(code **)*param_1)(param_1);
    }
    SP::cCreatureModeStrategy::ContinueLoading((int)param_1);
  }
  else if (iVar2 == 2) {
    *(undefined4 *)(iVar1 + 0x14) = 1;
    if (*(int *)(iVar1 + 0x18) == 0) {
      if (param_1[0x24] < param_1[0x26]) {
        param_1[0x26] = param_1[0x24];
        return 2;
      }
    }
    else if (*(int *)(param_1[0x16e] + 0x54) != 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x3a;
      (**(code **)*param_1)(param_1);
      return 2;
    }
  }
  return iVar2;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int *param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)param_1[0x16d];
  *puVar1 = SP::cCreatureModeStrategy::ContinueLoading;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  (**(code **)(*param_1 + 0x10))(param_1);
  (**(code **)param_1[0x16e])(param_1);
  param_1[0x28] = 0;
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,0,0x1c);
  *(undefined4 **)(param_1 + 0x5b4) = puVar1;
  *puVar1 = SP::cCreatureModeStrategy::ContinueLoading;
  puVar1[1] = SP::cCreatureModeStrategy::ContinueLoading;
  puVar1[2] = SP::cCreatureModeStrategy::ContinueLoading;
  puVar1[3] = &LAB_0085a980;
  puVar1[4] = 0;
  puVar1[5] = 0;
  puVar1[6] = 1;
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __thiscall SP::cCreatureModeStrategy::ContinueLoading(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int unaff_ESI;
  
  iVar1 = *(int *)(unaff_ESI + 0x53c);
  iVar2 = *(int *)(unaff_ESI + 0x5a8);
  iVar3 = (*(code *)**(undefined4 **)(unaff_ESI + 4))();
  *(int *)(iVar2 + 0x38) = iVar3;
  *(int *)(iVar2 + 0x3c) = iVar3 + *(int *)(unaff_ESI + 0x20) * 4;
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x20)) {
    piVar6 = (int *)(*(int *)(unaff_ESI + 0xd8) + 0xc);
    do {
      iVar4 = (piVar6[6] * *piVar6) / *(int *)(unaff_ESI + 0x53c);
      iVar5 = (*(code *)**(undefined4 **)(unaff_ESI + 4))();
      iVar5 = iVar5 + iVar4 * 4;
      *(int *)(*(int *)(iVar2 + 0x38) + iVar3 * 4) = iVar5;
      *(int *)(*(int *)(iVar2 + 0x3c) + iVar3 * 4) = iVar5 + (iVar1 + 4) * iVar4 * 4;
      iVar3 = iVar3 + 1;
      piVar6 = piVar6 + 0x15;
    } while (iVar3 < *(int *)(unaff_ESI + 0x20));
  }
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int *piVar10;
  int iVar11;
  int local_20;
  int *local_1c;
  int local_14;
  
  iVar1 = *(int *)(param_1 + 0x53c);
  iVar2 = *(int *)(param_1 + 0x5a8);
  local_20 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar10 = (int *)(*(int *)(param_1 + 0xd8) + 0xc);
    local_1c = (int *)(iVar2 + 8);
    do {
      iVar6 = (piVar10[6] * *piVar10) / *(int *)(param_1 + 0x53c);
      puVar3 = *(undefined4 **)(*(int *)(iVar2 + 0x38) + local_20 * 4);
      iVar4 = *local_1c;
      puVar9 = *(undefined4 **)(*(int *)(iVar2 + 0x3c) + local_20 * 4);
      local_14 = (iVar1 + 2) * iVar6;
      if (0 < local_14) {
        puVar7 = puVar9;
        do {
          uVar5 = *(undefined4 *)((int)puVar7 + (iVar4 - (int)puVar9));
          *puVar7 = uVar5;
          *(undefined4 *)(((int)puVar3 - (int)puVar9) + (int)puVar7) = uVar5;
          puVar7 = puVar7 + 1;
          local_14 = local_14 + -1;
        } while (local_14 != 0);
      }
      if (0 < iVar6 * 2) {
        puVar7 = puVar9 + iVar6 * iVar1;
        puVar8 = (undefined4 *)(iVar4 + (iVar1 + -2) * iVar6 * 4);
        iVar11 = iVar6 * 2;
        do {
          *(undefined4 *)(((int)puVar9 - iVar4) + (int)puVar8) =
               *(undefined4 *)((int)puVar7 + (iVar4 - (int)puVar9));
          *puVar7 = *puVar8;
          puVar8 = puVar8 + 1;
          puVar7 = puVar7 + 1;
          iVar11 = iVar11 + -1;
        } while (iVar11 != 0);
      }
      if (0 < iVar6) {
        puVar9 = puVar3 + -iVar6;
        do {
          *puVar9 = *puVar3;
          puVar9 = puVar9 + 1;
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      local_1c = local_1c + 1;
      piVar10 = piVar10 + 0x15;
      local_20 = local_20 + 1;
    } while (local_20 < *(int *)(param_1 + 0x20));
  }
  return;
}

// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
// [PDB] SP::cCreatureModeStrategy::ContinueLoading - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; unsigned int)
void __cdecl __thiscall SP::cCreatureModeStrategy::ContinueLoading(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_10;
  
  iVar1 = *(int *)(param_1 + 0x53c);
  iVar2 = *(int *)(param_1 + 0x5a8);
  local_10 = 0;
  if (0 < *(int *)(param_1 + 0x20)) {
    piVar7 = (int *)(*(int *)(param_1 + 0xd8) + 0xc);
    do {
      iVar3 = (piVar7[6] * *piVar7) / *(int *)(param_1 + 0x53c);
      puVar9 = *(undefined4 **)(*(int *)(iVar2 + 0x3c) + local_10 * 4);
      if (0 < iVar3) {
        puVar6 = puVar9 + (iVar1 + 2) * iVar3;
        puVar5 = puVar9 + -iVar3;
        puVar8 = puVar9 + (iVar1 + 1) * iVar3;
        iVar4 = *(int *)(*(int *)(iVar2 + 0x38) + local_10 * 4) - (int)puVar9;
        do {
          *(undefined4 *)(iVar4 + (int)puVar5) = *(undefined4 *)(iVar4 + (int)puVar8);
          *puVar5 = *puVar8;
          *(undefined4 *)(iVar4 + (int)puVar6) = *(undefined4 *)(iVar4 + (int)puVar9);
          *puVar6 = *puVar9;
          puVar8 = puVar8 + 1;
          puVar5 = puVar5 + 1;
          puVar9 = puVar9 + 1;
          puVar6 = puVar6 + 1;
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      local_10 = local_10 + 1;
      piVar7 = piVar7 + 0x15;
    } while (local_10 < *(int *)(param_1 + 0x20));
  }
  return;
}

// [PDB] SP::cCreatureModeStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; float, float)
// [PDB] SP::cCreatureModeStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; float, float)
undefined4 __cdecl __thiscall SP::cCreatureModeStrategy::HandleSimulationUpdate(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 *puVar9;
  char *pcVar10;
  int iStack_10;
  char acStack_c [4];
  char cStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined1 uStack_4;
  undefined1 uStack_3;
  undefined1 uStack_2;
  byte bStack_1;
  
  piVar5 = param_1;
  puVar3 = (undefined4 *)param_1[5];
  puVar9 = (undefined1 *)*puVar3;
  iVar6 = puVar3[1];
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  uVar1 = *puVar9;
  iVar6 = iVar6 + -1;
  puVar9 = puVar9 + 1;
  if (iVar6 == 0) {
    iVar6 = (*(code *)puVar3[3])(param_1);
    if (iVar6 == 0) {
      return 0;
    }
    puVar9 = (undefined1 *)*puVar3;
    iVar6 = puVar3[1];
  }
  uVar2 = *puVar9;
  piVar7 = (int *)(CONCAT11(uVar1,uVar2) - 2);
  iVar6 = iVar6 + -1;
  pcVar10 = puVar9 + 1;
  if ((int)piVar7 < 0xc) {
    *(undefined4 *)(*param_1 + 0x14) = 0x4d;
    *(int **)(*param_1 + 0x18) = piVar7;
    (**(code **)(*param_1 + 4))(param_1,1);
    param_1 = piVar7;
  }
  else {
    iStack_10 = 0;
    do {
      if (iVar6 == 0) {
        iVar6 = (*(code *)puVar3[3])(param_1);
        if (iVar6 == 0) {
          return 0;
        }
        pcVar10 = (char *)*puVar3;
        iVar6 = puVar3[1];
      }
      acStack_c[iStack_10] = *pcVar10;
      iStack_10 = iStack_10 + 1;
      iVar6 = iVar6 + -1;
      pcVar10 = pcVar10 + 1;
    } while (iStack_10 < 0xc);
    piVar8 = (int *)(CONCAT11(uVar1,uVar2) - 0xe);
    if ((((acStack_c[0] == 'A') && (acStack_c[1] == 'd')) && (acStack_c[2] == 'o')) &&
       ((acStack_c[3] == 'b' && (cStack_8 == 'e')))) {
      iVar4 = *param_1;
      *(uint *)(iVar4 + 0x18) = (uint)CONCAT11(uStack_7,uStack_6);
      *(uint *)(iVar4 + 0x1c) = (uint)CONCAT11(uStack_5,uStack_4);
      *(uint *)(iVar4 + 0x20) = (uint)CONCAT11(uStack_3,uStack_2);
      *(uint *)(iVar4 + 0x24) = (uint)bStack_1;
      *(undefined4 *)(*param_1 + 0x14) = 0x4b;
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1[0x49] = 1;
      *(byte *)(param_1 + 0x4a) = bStack_1;
      param_1 = piVar8;
    }
    else {
      *(undefined4 *)(*param_1 + 0x14) = 0x4d;
      *(int **)(*param_1 + 0x18) = piVar7;
      (**(code **)(*param_1 + 4))(param_1,1);
      param_1 = piVar8;
    }
  }
  *puVar3 = pcVar10;
  puVar3[1] = iVar6;
  if (0 < (int)param_1) {
    (**(code **)(piVar5[5] + 0x10))(piVar5,param_1);
  }
  return 1;
}

// [PDB] SP::cCreatureModeStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; float, float)
// [PDB] SP::cCreatureModeStrategy::HandleSimulationUpdate - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall void (this: SP::cCreatureModeStrategy *; float, float)
undefined4 __thiscall SP::cCreatureModeStrategy::HandleSimulationUpdate(void)

{
  undefined1 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  undefined1 *puVar7;
  byte *pbVar8;
  int *unaff_ESI;
  uint uVar9;
  uint uVar10;
  
  puVar3 = (undefined4 *)unaff_ESI[5];
  iVar4 = puVar3[1];
  puVar7 = (undefined1 *)*puVar3;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    iVar4 = puVar3[1];
    puVar7 = (undefined1 *)*puVar3;
  }
  uVar1 = *puVar7;
  iVar4 = iVar4 + -1;
  pbVar8 = puVar7 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])();
    if (iVar4 == 0) {
      return 0;
    }
    pbVar8 = (byte *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar9 = (uint)CONCAT11(uVar1,*pbVar8);
  do {
    uVar9 = uVar9 - 2;
    pbVar8 = pbVar8 + 1;
    iVar4 = iVar4 + -1;
    if ((int)uVar9 < 1) {
      *puVar3 = pbVar8;
      puVar3[1] = iVar4;
      return 1;
    }
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar3[3])();
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = puVar3[1];
      pbVar8 = (byte *)*puVar3;
    }
    uVar10 = (uint)*pbVar8;
    iVar4 = iVar4 + -1;
    pbVar8 = pbVar8 + 1;
    if (iVar4 == 0) {
      iVar4 = (*(code *)puVar3[3])();
      if (iVar4 == 0) {
        return 0;
      }
      iVar4 = puVar3[1];
      pbVar8 = (byte *)*puVar3;
    }
    bVar2 = *pbVar8;
    uVar6 = (uint)bVar2;
    *(undefined4 *)(*unaff_ESI + 0x14) = 0x4e;
    *(uint *)(*unaff_ESI + 0x18) = uVar10;
    *(uint *)(*unaff_ESI + 0x1c) = uVar6;
    (**(code **)(*unaff_ESI + 4))();
    if (0x1f < uVar10) {
      *(undefined4 *)(*unaff_ESI + 0x14) = 0x1a;
      *(uint *)(*unaff_ESI + 0x18) = uVar10;
      (**(code **)*unaff_ESI)();
    }
    if (uVar10 < 0x10) {
      *(byte *)(uVar10 + 0xe4 + (int)unaff_ESI) = bVar2 & 0xf;
      bVar5 = (byte)((int)uVar6 >> 4);
      *(byte *)(uVar10 + 0xf4 + (int)unaff_ESI) = bVar5;
      if (bVar5 < (bVar2 & 0xf)) {
        *(undefined4 *)(*unaff_ESI + 0x14) = 0x1b;
        *(uint *)(*unaff_ESI + 0x18) = uVar6;
        (**(code **)*unaff_ESI)();
      }
    }
    else {
      *(byte *)(uVar10 + 0xf4 + (int)unaff_ESI) = bVar2;
    }
  } while( true );
}

// [PDB] SP::cCreatureModeStrategy::Read - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; SP::cIObjectDatabaseIStream *)
// [PDB] SP::cCreatureModeStrategy::Read - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; SP::cIObjectDatabaseIStream *)
undefined4 __cdecl __thiscall SP::cCreatureModeStrategy::Read(int *param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  puVar3 = (undefined4 *)param_1[5];
  iVar4 = puVar3[1];
  puVar5 = (undefined1 *)*puVar3;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar1 = *puVar5;
  iVar4 = iVar4 + -1;
  puVar5 = puVar5 + 1;
  if (iVar4 == 0) {
    iVar4 = (*(code *)puVar3[3])(param_1);
    if (iVar4 == 0) {
      return 0;
    }
    puVar5 = (undefined1 *)*puVar3;
    iVar4 = puVar3[1];
  }
  uVar2 = *puVar5;
  *(undefined4 *)(*param_1 + 0x14) = 0x5a;
  *(int *)(*param_1 + 0x18) = param_1[0x168];
  *(uint *)(*param_1 + 0x1c) = (uint)CONCAT11(uVar1,uVar2);
  (**(code **)(*param_1 + 4))(param_1,1);
  *puVar3 = puVar5 + 1;
  puVar3[1] = iVar4 + -1;
  (**(code **)(param_1[5] + 0x10))(param_1,CONCAT11(uVar1,uVar2) - 2);
  return 1;
}

// [PDB] SP::cCreatureModeStrategy::Init - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; SP::cIApp *)
// [PDB] SP::cCreatureModeStrategy::Init - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; SP::cIApp *)
void __cdecl __thiscall SP::cCreatureModeStrategy::Init(int param_1,int *param_2,int param_3,undefined4 *param_4)

{
  undefined4 *puVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  uint uVar15;
  uint uVar16;
  undefined1 *puVar17;
  int iVar18;
  int iVar19;
  
  iVar19 = *(int *)(param_1 + 0x5c4);
  iVar3 = *(int *)(iVar19 + 0x10);
  iVar4 = *(int *)(param_1 + 0x544);
  iVar5 = *(int *)(iVar19 + 0x14);
  iVar6 = *(int *)(iVar19 + 0x18);
  iVar19 = *(int *)(iVar19 + 0x1c);
  puVar1 = (undefined4 *)(*param_2 + param_3 * 8);
  pbVar7 = (byte *)*puVar1;
  pbVar8 = (byte *)puVar1[1];
  pbVar14 = *(byte **)(param_2[1] + param_3 * 4);
  puVar13 = (undefined1 *)*param_4;
  puVar17 = (undefined1 *)param_4[1];
  pbVar12 = *(byte **)(param_2[2] + param_3 * 4);
  for (uVar16 = *(uint *)(param_1 + 0x70) >> 1; uVar16 != 0; uVar16 = uVar16 - 1) {
    bVar2 = *pbVar14;
    pbVar14 = pbVar14 + 1;
    iVar9 = *(int *)(iVar3 + (uint)*pbVar12 * 4);
    iVar18 = *(int *)(iVar19 + (uint)bVar2 * 4);
    iVar10 = *(int *)(iVar6 + (uint)*pbVar12 * 4);
    iVar11 = *(int *)(iVar5 + (uint)bVar2 * 4);
    uVar15 = (uint)*pbVar7;
    *puVar13 = *(undefined1 *)(uVar15 + iVar9 + iVar4);
    iVar18 = iVar18 + iVar10 >> 0x10;
    puVar13[1] = *(undefined1 *)(uVar15 + iVar18 + iVar4);
    puVar13[2] = *(undefined1 *)(uVar15 + iVar11 + iVar4);
    uVar15 = (uint)pbVar7[1];
    puVar13[3] = *(undefined1 *)(uVar15 + iVar9 + iVar4);
    puVar13[4] = *(undefined1 *)(uVar15 + iVar18 + iVar4);
    puVar13[5] = *(undefined1 *)(uVar15 + iVar11 + iVar4);
    uVar15 = (uint)*pbVar8;
    *puVar17 = *(undefined1 *)(uVar15 + iVar9 + iVar4);
    puVar17[1] = *(undefined1 *)(uVar15 + iVar18 + iVar4);
    puVar17[2] = *(undefined1 *)(uVar15 + iVar11 + iVar4);
    uVar15 = (uint)pbVar8[1];
    pbVar7 = pbVar7 + 2;
    pbVar8 = pbVar8 + 2;
    puVar17[3] = *(undefined1 *)(uVar15 + iVar9 + iVar4);
    puVar17[4] = *(undefined1 *)(uVar15 + iVar18 + iVar4);
    puVar13 = puVar13 + 6;
    puVar17[5] = *(undefined1 *)(uVar15 + iVar11 + iVar4);
    puVar17 = puVar17 + 6;
    pbVar12 = pbVar12 + 1;
  }
  if ((*(byte *)(param_1 + 0x70) & 1) != 0) {
    iVar3 = *(int *)(iVar3 + (uint)*pbVar12 * 4);
    iVar19 = *(int *)(iVar19 + (uint)*pbVar14 * 4);
    iVar6 = *(int *)(iVar6 + (uint)*pbVar12 * 4);
    iVar5 = *(int *)(iVar5 + (uint)*pbVar14 * 4);
    uVar16 = (uint)*pbVar7;
    *puVar13 = *(undefined1 *)(iVar3 + uVar16 + iVar4);
    iVar19 = iVar19 + iVar6 >> 0x10;
    puVar13[1] = *(undefined1 *)(iVar19 + uVar16 + iVar4);
    puVar13[2] = *(undefined1 *)(iVar4 + uVar16 + iVar5);
    uVar16 = (uint)*pbVar8;
    *puVar17 = *(undefined1 *)(iVar3 + uVar16 + iVar4);
    puVar17[1] = *(undefined1 *)(iVar19 + uVar16 + iVar4);
    puVar17[2] = *(undefined1 *)(uVar16 + iVar5 + iVar4);
  }
  return;
}

// [PDB] SP::cCreatureModeStrategy::Init - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; SP::cIApp *)
// [PDB] SP::cCreatureModeStrategy::Init - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; SP::cIApp *)
void __cdecl __thiscall SP::cCreatureModeStrategy::Init(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x30);
  *(undefined4 **)(param_1 + 0x5c4) = puVar1;
  *puVar1 = &LAB_0085d3a0;
  puVar1[2] = 0;
  iVar3 = *(int *)(param_1 + 0x78) * *(int *)(param_1 + 0x70);
  puVar1[10] = iVar3;
  if (*(int *)(param_1 + 0x538) == 2) {
    puVar1[1] = &LAB_0085d3c0;
    puVar1[3] = SP::cCreatureModeStrategy::Init;
    uVar2 = (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,1,iVar3);
    puVar1[8] = uVar2;
    FUN_0085d2d0();
    return;
  }
  puVar1[8] = 0;
  puVar1[1] = &LAB_0085d480;
  puVar1[3] = FUN_0085d4c0;
  FUN_0085d2d0();
  return;
}

// [PDB] SP::cCreatureModeStrategy::Init - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; SP::cIApp *)
// [PDB] SP::cCreatureModeStrategy::Init - see headers/SP/cCreatureModeStrategy.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cCreatureModeStrategy *; SP::cIApp *)
undefined4 __thiscall SP::cCreatureModeStrategy::Init(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  
  iVar2 = *(int *)(unaff_ESI + 0x5bc);
  piVar1 = (int *)(*(int *)(unaff_ESI + 0x5b8) + 0x5c);
  *piVar1 = *piVar1 + ((int)(*(int *)(iVar2 + 0xc) + (*(int *)(iVar2 + 0xc) >> 0x1f & 7U)) >> 3);
  *(undefined4 *)(iVar2 + 0xc) = 0;
  iVar3 = (**(code **)(*(int *)(unaff_ESI + 0x5b8) + 8))();
  if (iVar3 == 0) {
    return 0;
  }
  iVar3 = 0;
  if (0 < *(int *)(unaff_ESI + 0x548)) {
    puVar4 = (undefined4 *)(iVar2 + 0x18);
    do {
      *puVar4 = 0;
      iVar3 = iVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (iVar3 < *(int *)(unaff_ESI + 0x548));
  }
  *(undefined4 *)(iVar2 + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x28) = *(undefined4 *)(unaff_ESI + 0x114);
  *(undefined4 *)(iVar2 + 0x10) = 0;
  return 1;
}

