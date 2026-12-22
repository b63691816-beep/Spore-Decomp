// [PDB] SP::cCivTransitionMiniGame::ButtonFromColor - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall EA::UTFWin::IWindow * (this: SP::cCivTransitionMiniGame *; SP::cCivTransitionMiniGame::eColor)
// [PDB] SP::cCivTransitionMiniGame::ButtonFromColor - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall EA::UTFWin::IWindow * (this: SP::cCivTransitionMiniGame *; SP::cCivTransitionMiniGame::eColor)
void __fastcall __thiscall SP::cCivTransitionMiniGame::ButtonFromColor(undefined4 *param_1)

{
  *param_1 = &PTR_eastl::operator_EA::Swarm::cDistributeSample_void;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return;
}

// [PDB] SP::cCivTransitionMiniGame::StartGame - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::StartGame - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
undefined1 __cdecl __thiscall SP::cCivTransitionMiniGame::StartGame(int param_1,int param_2,int *param_3,int *param_4)

{
  wchar_t wVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  wchar_t *pwVar5;
  wchar_t *pwVar6;
  undefined1 uVar7;
  uint uVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 local_5;
  int local_4;
  
  pwVar5 = (wchar_t *)(param_1 + -2);
  local_4 = 0;
  local_5 = 1;
  iVar10 = 0;
  uVar7 = 1;
  if (0 < *param_3) {
    puVar9 = (undefined4 *)(param_2 + 0x48);
    do {
      bVar2 = false;
      bVar4 = false;
      bVar3 = false;
      pwVar6 = wcschr(pwVar5 + 1,L'%');
      pwVar5 = (wchar_t *)0x0;
      iVar10 = local_4;
      uVar7 = local_5;
      if (pwVar6 == (wchar_t *)0x0) break;
      puVar9[-1] = pwVar6;
      *puVar9 = pwVar6;
      pwVar5 = pwVar6 + 1;
      puVar9[-5] = 0;
      puVar9[-4] = 0;
      puVar9[-3] = 0xffffffff;
      puVar9[-2] = 0xffffffff;
      wVar1 = *pwVar5;
      while (wVar1 != L'\0') {
        uVar8 = (uint)(ushort)wVar1;
        switch(uVar8) {
        case 0x23:
          puVar9[-5] = puVar9[-5] | 0x40;
          break;
        case 0x24:
          puVar9[-4] = 0xc;
          goto LAB_0087d7f6;
        case 0x25:
          puVar9[-4] = 0xe;
          goto LAB_0087d7f6;
        case 0x2b:
          puVar9[-5] = puVar9[-5] | 4;
          break;
        case 0x2d:
          puVar9[-5] = puVar9[-5] | 0x20;
          break;
        case 0x2e:
          bVar2 = true;
          bVar3 = true;
          break;
        case 0x30:
        case 0x31:
        case 0x32:
        case 0x33:
        case 0x34:
        case 0x35:
        case 0x36:
        case 0x37:
        case 0x38:
        case 0x39:
          if (wVar1 == L'0') {
            if (bVar3) {
              puVar9[-2] = 0;
            }
            else {
              puVar9[-5] = puVar9[-5] | 2;
            }
          }
          else if (bVar2) {
            if (!bVar4) {
              bVar4 = true;
              puVar9[-2] = uVar8 - 0x30;
            }
          }
          else {
            bVar2 = true;
            puVar9[-3] = uVar8 - 0x30;
          }
          break;
        case 0x3c:
          puVar9[-5] = puVar9[-5] | 0x10;
          break;
        case 0x3e:
          puVar9[-5] = puVar9[-5] | 8;
          break;
        case 0x3f:
          puVar9[-5] = puVar9[-5] | 1;
          break;
        case 0x40:
          puVar9[-5] = puVar9[-5] | 0x80;
          break;
        case 0x41:
          puVar9[-4] = 8;
          goto LAB_0087d7f6;
        case 0x46:
          puVar9[-4] = 3;
          goto LAB_0087d7f6;
        case 0x48:
          puVar9[-4] = 5;
          goto LAB_0087d7f6;
        case 0x4d:
          puVar9[-4] = 6;
          goto LAB_0087d7f6;
        case 0x4e:
          puVar9[-4] = 1;
          goto LAB_0087d7f6;
        case 0x53:
          puVar9[-4] = 7;
          goto LAB_0087d7f6;
        case 0x57:
          puVar9[-4] = 2;
          goto LAB_0087d7f6;
        case 100:
          puVar9[-4] = 9;
          goto LAB_0087d7f6;
        case 0x68:
          puVar9[-4] = 4;
          goto LAB_0087d7f6;
        case 0x6d:
          puVar9[-4] = 10;
          goto LAB_0087d7f6;
        case 0x70:
          puVar9[-4] = 0xd;
          goto LAB_0087d7f6;
        case 0x79:
          puVar9[-4] = 0xb;
          goto LAB_0087d7f6;
        }
        pwVar6 = pwVar5 + 1;
        pwVar5 = pwVar5 + 1;
        wVar1 = *pwVar6;
      }
      puVar9[-4] = 0;
      local_5 = 0;
LAB_0087d7f6:
      *puVar9 = pwVar5;
      iVar10 = local_4 + 1;
      puVar9 = puVar9 + 0x13;
      uVar7 = local_5;
      local_4 = iVar10;
    } while (iVar10 < *param_3);
  }
  *param_3 = iVar10;
  if ((((*param_4 != 0) && (*param_4 = 0, pwVar5 != (wchar_t *)0x0)) && (*pwVar5 != L'\0')) &&
     (pwVar5[1] != L'\0')) {
    *param_4 = (int)(pwVar5 + 1);
  }
  return uVar7;
}

// [PDB] SP::cCivTransitionMiniGame::AddSuccessLights - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::AddSuccessLights - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
undefined4 * __cdecl __thiscall SP::cCivTransitionMiniGame::AddSuccessLights(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_2;
  iVar3 = param_2[1];
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  if (1 < (uint)(iVar3 - (int)piVar2 >> 1)) {
    param_1[2] = param_1 + 0xd;
    *(undefined2 *)puVar1 = 0;
    FUN_0068cc10(param_1,piVar2,piVar2 + 1);
    return param_1;
  }
  param_1[2] = param_1 + 0xd;
  *(undefined2 *)puVar1 = 0;
  FUN_0068cc10(param_1,(int *)PTR_DAT_01549118,(int *)PTR_DAT_0154911c);
  return param_1;
}

// [PDB] SP::cCivTransitionMiniGame::AddSuccessLights - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::AddSuccessLights - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
undefined4 * __cdecl __thiscall SP::cCivTransitionMiniGame::AddSuccessLights(undefined4 *param_1,int *param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = (int *)*param_2;
  uVar2 = param_2[1] - (int)piVar3 >> 1;
  if (uVar2 < 5) {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    param_1[1] = puVar1;
    *param_1 = puVar1;
    if (uVar2 < 2) {
      param_1[2] = param_1 + 0xd;
      *(undefined2 *)puVar1 = 0;
      FUN_0068cc10(param_1,(int *)PTR_DAT_0154914c,(int *)PTR_DAT_01549150);
      return param_1;
    }
  }
  else {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    piVar3 = (int *)((int)piVar3 + 6);
    param_1[1] = puVar1;
    *param_1 = puVar1;
  }
  param_1[2] = param_1 + 0xd;
  *(undefined2 *)(param_1 + 5) = 0;
  FUN_0068cc10(param_1,piVar3,piVar3 + 1);
  return param_1;
}

// [PDB] SP::cCivTransitionMiniGame::AddIdleEffects - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::AddIdleEffects - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
undefined4 * __cdecl __thiscall SP::cCivTransitionMiniGame::AddIdleEffects(undefined4 *param_1,wchar_t *param_2)

{
  undefined4 *puVar1;
  wchar_t wVar2;
  wchar_t *pwVar3;
  uint _Count;
  int iVar4;
  wchar_t local_c;
  uint local_a;
  undefined4 local_6;
  undefined2 local_2;
  
  local_c = L'\0';
  local_a = 0;
  local_6 = 0;
  local_2 = 0;
  pwVar3 = param_2;
  do {
    wVar2 = *pwVar3;
    pwVar3 = pwVar3 + 1;
  } while (wVar2 != L'\0');
  _Count = (int)pwVar3 - (int)(param_2 + 1) >> 1;
  if (_Count != 0) {
    if ((_Count == 2) || (_Count == 5)) {
      wcsncpy(&local_c,param_2,_Count);
      (&local_c)[_Count] = L'\0';
    }
    else if (2 < _Count) {
      if (param_2[2] == L'-') {
        if (((4 < _Count) && (iVar4 = iswctype(param_2[3],0x103), iVar4 != 0)) &&
           (iVar4 = iswctype(param_2[4],0x103), iVar4 != 0)) {
          wcsncpy(&local_c,param_2,5);
          local_2 = 0;
        }
      }
      else {
        wcsncpy(&local_c,param_2,2);
        local_a = local_a & 0xffff;
      }
    }
  }
  if (local_c != L'\0') {
    _wcslwr(&local_c);
  }
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  param_1[2] = param_1 + 0xd;
  *(undefined2 *)puVar1 = 0;
  pwVar3 = &local_c;
  wVar2 = local_c;
  while (wVar2 != L'\0') {
    pwVar3 = pwVar3 + 1;
    wVar2 = *pwVar3;
  }
  FUN_0068cc10(param_1,(int *)&local_c,(int *)(&local_c + ((int)pwVar3 - (int)&local_c >> 1)));
  return param_1;
}

// [PDB] SP::cCivTransitionMiniGame::Shutdown - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::Shutdown - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
undefined4 __cdecl __thiscall SP::cCivTransitionMiniGame::Shutdown(void *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  piVar5 = (int *)*param_2;
  piVar2 = (int *)((int)piVar5 + (param_2[1] - (int)piVar5 >> 1) * 2);
  if (piVar5 == (int *)0x0) {
    return (uint)(uint3)(param_2[1] - (int)piVar5 >> 9) << 8;
  }
  if (param_2[0xf] < 0) {
    piVar2 = FUN_0068cc10(param_1,piVar5,piVar2);
    return CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  if ((short)*piVar5 == 0x2d) {
    FUN_0068c8c0(param_1,1,0x2d);
    piVar5 = (int *)((int)piVar5 + 2);
  }
  uVar1 = param_2[0xf];
  iVar4 = (int)uVar1 >> 0x1f;
  uVar3 = (int)piVar2 - (int)piVar5 >> 1;
  if ((iVar4 < 0) ||
     (((-1 < (int)uVar1 && (uVar1 <= uVar3)) || ((*(byte *)(param_2 + 0xd) & 2) == 0)))) {
    param_2 = piVar2;
    if (((-1 < (int)uVar1) && (-1 < (int)uVar1 || iVar4 < 0)) && ((iVar4 < 0 || (uVar1 < uVar3)))) {
      param_2 = (int *)((int)piVar5 + uVar1 * 2);
    }
  }
  else {
    FUN_0068c8c0(param_1,uVar1 - uVar3,0x30);
    param_2 = piVar2;
  }
  piVar2 = FUN_0068cc10(param_1,piVar5,param_2);
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}

// [PDB] SP::cCivTransitionMiniGame::Init - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
// [PDB] SP::cCivTransitionMiniGame::Init - see headers/SP/cCivTransitionMiniGame.h
// [PDB] authentic signature: thiscall void (this: SP::cCivTransitionMiniGame *; void)
void __cdecl __thiscall SP::cCivTransitionMiniGame::Init(wchar_t *param_1,wchar_t *param_2)

{
  wchar_t wVar1;
  undefined2 **ppuVar2;
  int *piVar3;
  wchar_t *pwVar4;
  undefined2 *local_68;
  undefined2 *local_64;
  int *local_60;
  undefined2 *local_58;
  undefined2 local_54 [16];
  int local_34 [2];
  int local_2c;
  int local_24;
  
  local_68 = local_54;
  local_60 = local_34;
  local_54[0] = 0;
  local_64 = local_68;
  local_58 = local_68;
  ppuVar2 = (undefined2 **)SP::cCivTransitionMiniGame::AddIdleEffects(local_34,param_1);
  if (&local_68 != ppuVar2) {
    if (local_68 != local_64) {
      *local_68 = 0;
      local_64 = local_68;
    }
    FUN_0068cc10(&local_68,(int *)*ppuVar2,(int *)ppuVar2[1]);
  }
  if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
     (local_34[0] != local_24)) {
    SP::cMeshSimplifier::Simplify(local_34[0]);
  }
  piVar3 = FUN_00880610(&DAT_01549180,&local_68);
  pwVar4 = (wchar_t *)*piVar3;
  if (pwVar4 != param_1) {
    if (pwVar4 != (wchar_t *)piVar3[1]) {
      *pwVar4 = L'\0';
      piVar3[1] = *piVar3;
    }
    wVar1 = *param_1;
    pwVar4 = param_1;
    while (wVar1 != L'\0') {
      pwVar4 = pwVar4 + 1;
      wVar1 = *pwVar4;
    }
    FUN_0042f9d0(piVar3,param_1,param_1 + ((int)pwVar4 - (int)param_1 >> 1));
  }
  ppuVar2 = (undefined2 **)SP::cCivTransitionMiniGame::AddIdleEffects(local_34,param_2);
  if (&local_68 != ppuVar2) {
    if (local_68 != local_64) {
      *local_68 = 0;
      local_64 = local_68;
    }
    FUN_0068cc10(&local_68,(int *)*ppuVar2,(int *)ppuVar2[1]);
  }
  if (((2 < (int)(local_2c - local_34[0] & 0xfffffffeU)) && (local_34[0] != 0)) &&
     (local_34[0] != local_24)) {
    SP::cMeshSimplifier::Simplify(local_34[0]);
  }
  piVar3 = FUN_00880610(&DAT_0154919c,&local_68);
  pwVar4 = (wchar_t *)*piVar3;
  if (pwVar4 != param_2) {
    if (pwVar4 != (wchar_t *)piVar3[1]) {
      *pwVar4 = L'\0';
      piVar3[1] = *piVar3;
    }
    wVar1 = *param_2;
    pwVar4 = param_2;
    while (wVar1 != L'\0') {
      pwVar4 = pwVar4 + 1;
      wVar1 = *pwVar4;
    }
    FUN_0042f9d0(piVar3,param_2,param_2 + ((int)pwVar4 - (int)param_2 >> 1));
  }
  if (((2 < (int)((int)local_60 - (int)local_68 & 0xfffffffeU)) && (local_68 != (undefined2 *)0x0))
     && (local_68 != local_58)) {
    SP::cMeshSimplifier::Simplify((int)local_68);
  }
  return;
}

