// [PDB] eastl::min<unsigned __int64>
// [PDB] authentic signature: near_c const uint64 * (const uint64 *, const uint64 *)
// [PDB] eastl::min<unsigned __int64>
// [PDB] authentic signature: near_c const uint64 * (const uint64 *, const uint64 *)
const uint64 * __fastcall eastl::min_unsigned_int64(const uint64 *param_1, const uint64 *param_2)

{
  float fVar1;
  float *in_EAX;
  char cVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float in_XMM6_Da;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = in_EAX[4];
  fVar5 = in_EAX[1];
  fVar7 = in_EAX[2];
  fVar8 = *in_EAX - in_XMM6_Da;
  fVar4 = in_EAX[3] - in_XMM6_Da;
  fVar6 = in_EAX[5] - in_XMM6_Da;
  fVar9 = fVar6 * fVar4 - fVar3 * fVar3;
  fVar1 = ABS(fVar9);
  fVar10 = fVar3 * fVar7 - fVar6 * fVar5;
  fVar11 = fVar3 * fVar5 - fVar4 * fVar7;
  fVar3 = fVar7 * fVar5 - fVar3 * fVar8;
  fVar7 = fVar6 * fVar8 - fVar7 * fVar7;
  fVar5 = fVar4 * fVar8 - fVar5 * fVar5;
  cVar2 = fVar1 < ABS(fVar10);
  if ((bool)cVar2) {
    fVar1 = ABS(fVar10);
  }
  if (fVar1 < ABS(fVar11)) {
    cVar2 = '\x02';
    fVar1 = ABS(fVar11);
  }
  fVar4 = ABS(fVar7);
  if (fVar1 < fVar4) {
    cVar2 = '\x03';
    fVar1 = fVar4;
  }
  if (fVar1 < ABS(fVar3)) {
    cVar2 = '\x04';
    fVar1 = ABS(fVar3);
  }
  if (fVar1 < ABS(fVar5)) {
    cVar2 = '\x05';
  }
  if (cVar2 != '\0') {
    if ((cVar2 != '\x01') && (cVar2 != '\x03')) {
      *param_2 = fVar11;
      param_2[2] = fVar5;
      param_2[1] = fVar3;
      return param_2;
    }
    *param_2 = fVar10;
    param_2[1] = fVar7;
    param_2[2] = fVar3;
    return param_2;
  }
  *param_2 = fVar9;
  param_2[2] = fVar11;
  param_2[1] = fVar10;
  return param_2;
}


// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cPlanet> *,void>::generic_iterator<EA::AutoRefCount<SP::cPlanet> *,void> - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cPlanet____void_.h
// [PDB] authentic signature: thiscall void (this: eastl::generic_iterator<EA::AutoRefCount<SP::cPlanet> *,void> *; EA::AutoRefCount<SP::cPlanet> * *)
// [PDB] eastl::generic_iterator<EA::AutoRefCount<SP::cPlanet> *,void>::generic_iterator<EA::AutoRefCount<SP::cPlanet> *,void> - see headers/eastl/generic_iterator_EA__AutoRefCount_SP__cPlanet____void_.h
// [PDB] authentic signature: thiscall void (this: eastl::generic_iterator<EA::AutoRefCount<SP::cPlanet> *,void> *; EA::AutoRefCount<SP::cPlanet> * *)
void __thiscall eastl::generic_iterator_EA::AutoRefCount_SP::cPlanet_void_::generic_iterator_EA::AutoRefCount_SP::cPlanet_void(eastl::generic_iterator<EA::AutoRefCount<SP::cPlanet> *,void> *this, EA::AutoRefCount<SP::cPlanet> * *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *in_EAX;
  undefined1 uVar8;
  
  fVar5 = *in_EAX - param_1;
  fVar1 = in_EAX[3];
  fVar2 = in_EAX[5];
  fVar3 = in_EAX[2];
  fVar4 = in_EAX[4];
  fVar7 = ABS(in_EAX[1]);
  uVar8 = ABS(fVar5) < fVar7;
  fVar6 = ABS(fVar5);
  if ((bool)uVar8) {
    fVar6 = fVar7;
  }
  fVar7 = ABS(fVar3);
  if (fVar6 < fVar7) {
    uVar8 = 2;
    fVar6 = fVar7;
  }
  fVar7 = ABS(fVar1 - param_1);
  if (fVar6 < fVar7) {
    uVar8 = 3;
    fVar6 = fVar7;
  }
  if (fVar6 < ABS(fVar4)) {
    uVar8 = 4;
    fVar6 = ABS(fVar4);
  }
  if (ABS(fVar2 - param_1) <= fVar6) {
    switch(uVar8) {
    case 0:
    case 1:
      *(float *)this = -in_EAX[1];
      *(float *)((int)this + 4) = fVar5;
      *(undefined4 *)((int)this + 8) = 0;
      return this;
    case 2:
      *(undefined4 *)((int)this + 4) = 0;
      *(float *)this = fVar3;
      *(float *)((int)this + 8) = -fVar5;
      return this;
    case 3:
    case 4:
      *(undefined4 *)this = 0;
      *(float *)((int)this + 4) = -fVar4;
      *(float *)((int)this + 8) = fVar1 - param_1;
      return this;
    }
  }
  *(undefined4 *)this = 0;
  *(float *)((int)this + 4) = -(fVar2 - param_1);
  *(float *)((int)this + 8) = fVar4;
  return this;
}





// [PDB] SP::cSPSimulatorSpaceGame::GalaxyContextActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::GalaxyContextActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __thiscall __thiscall SP::cSPSimulatorSpaceGame::GalaxyContextActivate(SP::cSPSimulatorSpaceGame *this, SP::cSPSimulatorSpaceGame::eContextDirection param_1)

{
  int iVar1;
  
  *(int *)((int)this + 4) = param_1;
  *(undefined ***)this = &PTR_LAB_01432218;
  iVar1 = (int)(*(float *)(param_1 + 4) * 255.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xc) = (char)iVar1;
  iVar1 = (int)(*(float *)(param_1 + 8) * 255.0 + 0.5);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xd) = (char)iVar1;
  iVar1 = (int)(*(float *)(param_1 + 0xc) * 255.0 + 0.5);
  if (iVar1 < 0) {
    *(undefined1 *)((int)this + 0xe) = 0;
    *(undefined4 *)((int)this + 0x30) = 0x7fffffff;
    return;
  }
  if (0xff < iVar1) {
    iVar1 = 0xff;
  }
  *(char *)((int)this + 0xe) = (char)iVar1;
  *(undefined4 *)((int)this + 0x30) = 0x7fffffff;
  return;
}




// [PDB] SP::cSPSimulatorSpaceGame::GalaxyContextActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
// [PDB] SP::cSPSimulatorSpaceGame::GalaxyContextActivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; SP::cSPSimulatorSpaceGame::eContextDirection)
void __thiscall __thiscall SP::cSPSimulatorSpaceGame::GalaxyContextActivate(SP::cSPSimulatorSpaceGame *this, SP::cSPSimulatorSpaceGame::eContextDirection param_1)

{
  undefined *local_10;
  undefined *local_c;
  undefined *local_8;
  
  local_10 = &DAT_014309f8;
  local_8 = &DAT_014309f8;
  local_c = &DAT_014315f8;
  FUN_008a5700(this,4,(int *)&local_10);
  if (*(int *)((int)this + 0x2c) < *(int *)((int)this + 0x30)) {
    FUN_008a5840(*(void **)((int)this + 4),(int)this + 0x28,(int)&local_10);
    SP::cSPSimulatorSpaceGame::GalaxyContextActivate((float *)((int)this + 0x10),(float *)((int)this + 0x1c),&local_10,param_1);
    *(undefined4 *)((int)this + 0x30) = *(undefined4 *)((int)this + 0x2c);
  }
  return;
}




// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
void __cdecl __thiscall SP::BlowUpPlanet(int param_1,int param_2,int param_3,int param_4)

{
  undefined1 local_430 [52];
  int local_3fc [82];
  undefined1 local_2b4 [692];
  
  FUN_008a5a40(local_3fc,param_1,param_3,param_4);
  if (local_3fc[0] == 1) {
    SP::cSPSimulatorSpaceGame::GalaxyContextActivate(local_430,(int)local_3fc);
    SP::cSPSimulatorSpaceGame::GalaxyContextActivate(local_430,(undefined1 *)(param_2 + 8));
    return;
  }
  FUN_008a5ba0(local_2b4,local_3fc);
  FUN_008a7400(local_2b4,(undefined1 *)(param_2 + 8));
  return;
}


// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::BlowUpPlanet(void)

{
  code *pcVar1;
  
  if (DAT_01667a4c == (code *)0x0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008a776a. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_01667a4c)();
  return;
}


// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::BlowUpPlanet(void)

{
  code *pcVar1;
  
  if (DAT_01667a50 == (code *)0x0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008a777a. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_01667a50)();
  return;
}


// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
void __thiscall SP::BlowUpPlanet(void)

{
  code *pcVar1;
  
  if (DAT_01667a54 == (code *)0x0) {
    pcVar1 = (code *)swi(3);
    (*pcVar1)();
    return;
  }
                    // WARNING: Could not recover jumptable at 0x008a778a. Too many branches
                    // WARNING: Treating indirect jump as call
  (*DAT_01667a54)();
  return;
}


// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
// [PDB] SP::BlowUpPlanet
// [PDB] authentic signature: near_c void (void)
void __cdecl __thiscall SP::BlowUpPlanet(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  DAT_01667a4c = param_1;
  DAT_01667a50 = param_2;
  DAT_01667a54 = param_3;
  return;
}














// [PDB] SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
// [PDB] SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; unsigned int)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::GalaxyUpdateNPC_UFOs(SP::cSPSimulatorSpaceGame *param_1, unsigned int param_2)

{
  return param_2;
}






















// [PDB] SP::cSPSimulatorSpaceGame::StartAmbush - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::StartAmbush - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::StartAmbush(SP::cSPSimulatorSpaceGame *param_1)

{
  undefined4 extraout_ECX;
  int local_c;
  int local_8;
  undefined4 local_4;
  
  FUN_008ad850(&local_c,&local_8,&local_4);
  SP::cSPSimulatorSpaceGame::StartAmbush(extraout_ECX,param_1,local_c);
  return;
}
































































// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
// [PDB] SP::cSPSimulatorSpaceGame::HandleMessage - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall bool8 (this: SP::cSPSimulatorSpaceGame *; unsigned int, void *)
bool8 __cdecl __thiscall SP::cSPSimulatorSpaceGame::HandleMessage(SP::cSPSimulatorSpaceGame *param_1, unsigned int param_2, void *param_3)

{
  byte bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  short sVar11;
  uint uVar12;
  
  if (*param_1 == 0) {
    iVar8 = param_1[0x87];
    param_1[0x87] = iVar8 + 1;
    iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
    if (iVar8 < 0) {
      eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
      bVar2 = 0;
    }
    else {
      bVar2 = *(byte *)(param_1 + 3);
    }
  }
  else if (param_1[1] == 0) {
    bVar2 = *(byte *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  if (*param_1 == 0) {
    iVar8 = param_1[0x87];
    param_1[0x87] = iVar8 + 1;
    iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
    if (iVar8 < 0) {
      eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
      uVar3 = 0;
    }
    else {
      uVar3 = (undefined1)param_1[3];
    }
  }
  else if (param_1[1] == 0) {
    uVar3 = *(undefined1 *)(param_1[0x87] + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  else {
    if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
      FUN_008cc0b0(param_1);
    }
    uVar3 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
    param_1[0x87] = param_1[0x87] + 1;
  }
  bVar1 = bVar2 >> 6;
  uVar12 = CONCAT11(bVar2,uVar3) & 0x3fff;
  if (uVar12 < 0x898) {
    if (((CONCAT11(bVar2,uVar3) & 0x3fff) == 0) && (bVar1 < 2)) {
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
          uVar3 = 0;
        }
        else {
          uVar3 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == uVar12) {
        uVar3 = *(undefined1 *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        uVar3 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
          uVar4 = 0;
        }
        else {
          uVar4 = (undefined1)param_1[3];
        }
      }
      else {
        iVar8 = param_1[0x87];
        if (param_1[1] == 0) {
          uVar4 = *(undefined1 *)(iVar8 + *param_1);
          param_1[0x87] = iVar8 + 1;
        }
        else {
          if ((uint)param_1[0x85] < (iVar8 - param_1[0x86]) + 1U) {
            FUN_008cc0b0(param_1);
          }
          uVar4 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
          param_1[0x87] = param_1[0x87] + 1;
        }
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
          uVar5 = 0;
        }
        else {
          uVar5 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == 0) {
        uVar5 = *(undefined1 *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        uVar5 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
          uVar6 = 0;
        }
        else {
          uVar6 = (undefined1)param_1[3];
        }
      }
      else if (param_1[1] == 0) {
        uVar6 = *(undefined1 *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        uVar6 = *(undefined1 *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      *param_2 = CONCAT11(uVar3,uVar4);
      *param_3 = CONCAT11(uVar5,uVar6);
      return (uint)(bVar1 == 0);
    }
    uVar9 = 0;
  }
  else if (uVar12 < 0x313c) {
    iVar8 = (int)(short)((short)uVar12 + -0x898);
    uVar12 = iVar8 / 0x66 + 1;
    uVar9 = iVar8 % 0x66 + 1;
  }
  else {
    iVar8 = *param_1;
    if (uVar12 < 0x393c) {
      if (iVar8 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
          bVar2 = 0;
        }
        else {
          bVar2 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar2 = *(byte *)(param_1[0x87] + iVar8);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      uVar9 = (uVar12 - 0x313c) * 0x100 | (uint)bVar2;
      uVar12 = uVar9 / 0x2d4 + 1;
      uVar9 = uVar9 % 0x2d4 + 1;
    }
    else {
      if (iVar8 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
          bVar2 = 0;
        }
        else {
          bVar2 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar2 = *(byte *)(param_1[0x87] + iVar8);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar2 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      if (*param_1 == 0) {
        iVar8 = param_1[0x87];
        param_1[0x87] = iVar8 + 1;
        iVar8 = (*(code *)param_1[1])(param_1[2],param_1 + 3,iVar8,1);
        if (iVar8 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(param_1[0x8b],0x2728);
          bVar7 = 0;
        }
        else {
          bVar7 = *(byte *)(param_1 + 3);
        }
      }
      else if (param_1[1] == 0) {
        bVar7 = *(byte *)(param_1[0x87] + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      else {
        if ((uint)param_1[0x85] < (param_1[0x87] - param_1[0x86]) + 1U) {
          FUN_008cc0b0(param_1);
        }
        bVar7 = *(byte *)((param_1[0x87] - param_1[0x86]) + *param_1);
        param_1[0x87] = param_1[0x87] + 1;
      }
      uVar9 = ((uint)bVar2 | (uVar12 - 0x393c) * 0x100) << 8 | (uint)bVar7;
      uVar12 = uVar9 / 0x299a;
      uVar9 = uVar9 % 0x299a;
    }
  }
  uVar10 = 0;
  sVar11 = 0;
  switch(bVar1) {
  case 0:
    uVar10 = uVar12;
    sVar11 = (short)uVar9;
    break;
  case 1:
    uVar9 = -uVar9;
    goto LAB_008afd18;
  case 2:
    uVar10 = -uVar12;
    sVar11 = -(short)uVar9;
    break;
  case 3:
    uVar12 = -uVar12;
LAB_008afd18:
    uVar10 = uVar9;
    sVar11 = (short)uVar12;
  }
  *param_2 = (short)((int)uVar10 >> 1);
  *param_3 = sVar11;
  return 1 - (uVar10 & 1);
}



















// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
void __fastcall __thiscall SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(SP::cSPSimulatorSpaceGame *param_1)

{
  undefined1 uVar1;
  undefined4 in_EAX;
  
  if (*(short *)(param_1 + 1) == 0) {
    *(undefined2 *)(param_1 + 1) = 1;
    return (uint)(*(byte *)*param_1 >> 4);
  }
  *(undefined2 *)(param_1 + 1) = 0;
  uVar1 = *(undefined1 *)*param_1;
  *param_1 = (undefined1 *)*param_1 + 1;
  return CONCAT31((int3)((uint)in_EAX >> 8),uVar1) & 0xffffff0f;
}










// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
void __thiscall SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(SP::cSPSimulatorSpaceGame * pThis)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *unaff_ESI;
  
  if (*unaff_ESI == 0) {
    iVar2 = unaff_ESI[0x87];
    unaff_ESI[0x87] = iVar2 + 1;
    iVar2 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar2,1);
    if (iVar2 < 0) {
      eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(unaff_ESI[0x8b],0x2728);
      bVar1 = 0;
    }
    else {
      bVar1 = *(byte *)(unaff_ESI + 3);
    }
  }
  else if (unaff_ESI[1] == 0) {
    bVar1 = *(byte *)(unaff_ESI[0x87] + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  else {
    if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
      FUN_008cc0b0(unaff_ESI);
    }
    bVar1 = *(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
    unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
  }
  if (bVar1 != 0) {
    uVar4 = (uint)(ushort)bVar1;
    do {
      if (*unaff_ESI == 0) {
        iVar2 = unaff_ESI[0x87];
        unaff_ESI[0x87] = iVar2 + 1;
        iVar2 = (*(code *)unaff_ESI[1])(unaff_ESI[2],unaff_ESI + 3,iVar2,1);
        if (iVar2 < 0) {
          eastl::rbtree_SP::cEmpire_SP::cEmpire_eastl::less_SP::cEmpire_eastl::allocator_eastl::use_self_SP::cEmpire_0_1_::DoInsertValueImpl(unaff_ESI[0x8b],0x2728);
          uVar3 = 0;
        }
        else {
          uVar3 = (uint)*(byte *)(unaff_ESI + 3);
        }
      }
      else if (unaff_ESI[1] == 0) {
        uVar3 = (uint)*(byte *)(unaff_ESI[0x87] + *unaff_ESI);
        unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      }
      else {
        if ((uint)unaff_ESI[0x85] < (unaff_ESI[0x87] - unaff_ESI[0x86]) + 1U) {
          FUN_008cc0b0(unaff_ESI);
        }
        uVar3 = (uint)*(byte *)((unaff_ESI[0x87] - unaff_ESI[0x86]) + *unaff_ESI);
        unaff_ESI[0x87] = unaff_ESI[0x87] + 1;
      }
      iVar2 = SP::BackgroundSimManagerWrite((int)unaff_ESI);
      FUN_008cc580((int)unaff_ESI,iVar2 + 1 + uVar3);
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  return;
}










// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
// [PDB] SP::cSPSimulatorSpaceGame::PlanetContextDeactivate - see headers/SP/cSPSimulatorSpaceGame.h
// [PDB] authentic signature: thiscall void (this: SP::cSPSimulatorSpaceGame *; void)
void __cdecl __thiscall SP::cSPSimulatorSpaceGame::PlanetContextDeactivate(SP::cSPSimulatorSpaceGame *param_1)

{
  int iVar1;
  uint uVar2;
  
  if (param_1 != (int *)0x0) {
    FUN_008d1440(*param_1,param_1[3]);
    uVar2 = (uint)*(ushort *)(param_1 + 0xe);
    if (uVar2 != 0) {
      iVar1 = uVar2 * 0xc;
      do {
        FUN_008d1440(*param_1,*(int *)(param_1[0xf] + -4 + iVar1));
        uVar2 = uVar2 - 1;
        iVar1 = iVar1 + -0xc;
      } while (0 < (int)uVar2);
    }
    if (((short)param_1[0xe] != 0) && (param_1[0xf] != 0)) {
      FUN_008d1440(*param_1,param_1[0xf]);
    }
    FUN_008d1440(*param_1,param_1[0x3e]);
    FUN_008d1440(*param_1,(int)param_1);
  }
  return;
}




