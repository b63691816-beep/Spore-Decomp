/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007f1630 @ 0x007f1630 (SporeApp(V2).c:605009)
undefined4 * FUN_007f1630(void *this, undefined4 *param_1)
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
           SP_cRegistry_GetCacheType(-(uint)((int)((ulonglong)(uint)param_1[1] * 4 >> 0x20) != 0) |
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

// FUN_007f1820 @ 0x007f1820 (SporeApp(V2).c:605115) [frame, vcall_this]
undefined4 FUN_007f1820(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_007f1630(param_1,&local_8);
  local_c = local_4;
  FUN_0093aa70(param_2,&local_c,1,0);
  uVar1 = (**(code **)(*param_2 + 0x38))((void *)(param_2), local_8,local_4 * 4);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007f21d0 @ 0x007f21d0 (SporeApp(V2).c:605632)
void FUN_007f21d0(void *this, int param_1)
{
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  FUN_007f19e0((void *)((int)this + 0x40),(int *)(param_1 + 0x40));
  FUN_007f1ac0((void *)((int)this + 0x80),(int *)(param_1 + 0x80));
  FUN_0050d4e0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  FUN_007f1fe0((void *)((int)this + 0x18),(int *)(param_1 + 0x18));
  FUN_0050d4e0((void *)((int)this + 0x2c),(uint *)(param_1 + 0x2c));
  return;
}

// FUN_007f2240 @ 0x007f2240 (SporeApp(V2).c:605647) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007f2240_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01217358();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01217358;
  piStack_c = ExceptionList;
  local_10 = param_2;
  if (param_2 == (int *)0x0) {
    local_10 = (int *)0x24a4f5a;
  }
  local_18 = param_1;
  local_14 = 0x472329b;
  param_2 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &piStack_c;
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  pvVar5 = (void *)0x0;
  uVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_18,&param_2,0,0,0,0);
  piVar1 = piStack_c;
  if ((char)uVar3 != '\0') {
    FUN_007f21d0(piStack_c,(int)local_10);
    uVar4 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    if (local_10 != (int *)0x0) {
      uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    ExceptionList = pvVar5;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  ExceptionList = pvVar5;
  return uVar3 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef piStack_c
#undef puStack_8
#undef local_4

// FUN_00849230 @ 0x00849230 (SporeApp(V2).c:668702) [ci_lift, frame, vcall_this, vcall_unknown_this]
LRESULT FUN_00849230_ghidra(HWND param_1, uint param_2, HDC param_3, HCURSOR param_4)
{
  GHIDRA_FRAME(0x28);
  HWND hWnd;
  char cVar1;
  int *this;
  LRESULT LVar2;
  HWND pHVar3;
  short sVar4;
  ushort uVar5;
  byte bVar6;
#define local_24 GHIDRA_FVAR(tagPOINT, 0x24)
#define local_1c GHIDRA_FVAR(HWND *, 0x1c)
#define local_18 GHIDRA_FVAR(HWND, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(HDC, 0x10)
#define local_c GHIDRA_FVAR(HCURSOR, 0xc)
#define local_8 GHIDRA_FVAR(LRESULT, 0x8)
#define local_4 GHIDRA_FVAR(char, 0x4)
  
  this = (int *)GetWindowLongA(param_1,-0x15);
  if (this == (int *)0x0) {
    LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
    return LVar2;
  }
  if ((int *)this[0x17] != (int *)0x0) {
    local_14 = param_2;
    local_8 = 0;
    local_4 = '\0';
    local_1c = &local_18;
    local_24.x = 0x1ee100c;
    local_18 = param_1;
    local_10 = param_3;
    local_c = param_4;
    local_24.y = (LONG)this;
    (**(code **)(*(int *)this[0x17] + 0x14))(0x1ee100c,&local_24,0);
    if (local_4 != '\0') {
      return local_8;
    }
  }
  uVar5 = (ushort)param_4;
  sVar4 = (short)((uint)param_4 >> 0x10);
  if (param_2 < 0x101) {
    if (param_2 == 0x100) {
      FUN_00848540(this,param_1,param_3,1,(int)(short)uVar5,(uint)param_4 >> 0x10);
      return 0;
    }
    switch(param_2) {
    case 3: ;
      FUN_008491a0(this);
      return 0;
    case 5: ;
      FUN_00848c20(this,(int)param_1);
      return 0;
    case 6: ;
      FUN_00848d70(this,param_1,(uint)param_3 & 0xffff,param_4,(uint)param_3 >> 0x10);
      return 0;
    case 0xf: ;
      FUN_00848340(this,param_1);
      return 0;
    case 0x10: ;
      FUN_00848b60(this,param_1);
      return 0;
    case 0x14: ;
      LVar2 = FUN_00847b60(this,param_1,param_3);
      return LVar2;
    case 0x1a: ;
      FUN_00847da0(this,param_1,(int)param_3);
      return 0;
    case 0x1c: ;
      FUN_00848de0(this,param_1,(int)param_3);
      return 0;
    case 0x20: ;
      if ((param_3 != (HDC)0x0) && (uVar5 == 1)) {
        if ((HCURSOR)this[0x1f] != (HCURSOR)0x0) {
          SetCursor((HCURSOR)this[0x1f]);
        }
        return 1;
      }
      break;
    case 0x24: ;
      FUN_00848bb0(this,param_1,(int)param_4);
      return 0;
    case 0x51: ;
      FUN_00847e20(this,uVar5);
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      return LVar2;
    case 0x7e: ;
      FUN_00848e10(this);
      return 0;
    case 0x86: ;
      if (((param_3 == (HDC)0x0) && (cVar1 = (**(code **)(*this + 0x24))((void *)(this)), cVar1 < '\0')) &&
         (cVar1 = (**(code **)(*this + 0x54))((void *)(this)), cVar1 != '\0')) {
        return 0;
      }
      FUN_00848d40(this,param_1,(uint)(param_3 == (HDC)&DAT_00000001));
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      return LVar2;
    }
  }
  else if (param_2 < 0x114) {
    if (param_2 == 0x113) {
      FUN_00847c70((int)this);
      return 0;
    }
    switch(param_2) {
    case 0x101: ;
      FUN_00848620(this,param_1,param_3);
      return 0;
    case 0x102: ;
      FUN_008486f0(this,param_1,(ushort)param_3,uVar5);
      return 0;
    case 0x104: ;
      FUN_00848540(this,param_1,param_3,1,(int)(short)uVar5,(uint)param_4 >> 0x10);
      return 0;
    case 0x105: ;
      FUN_00848620(this,param_1,param_3);
      return 0;
    }
  }
  else if (param_2 < 0x232) {
    if (param_2 == 0x231) {
      *(undefined1 *)((int)this + 0xe) = 1;
      return 0;
    }
    bVar6 = (byte)param_3;
    switch(param_2) {
    case 0x120: ;
      LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
      if (LVar2 == 0) {
        return 0x10000;
      }
      return LVar2;
    case 0x200: ;
      FUN_00848750(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x201: ;
      FUN_008489e0(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x202: ;
      FUN_00848aa0(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x203: ;
      FUN_008489e0(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x204: ;
      FUN_00848a60(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x205: ;
      FUN_00848b20(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x206: ;
      FUN_00848a60(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x207: ;
      FUN_00848a20(this,param_1,0,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x208: ;
      FUN_00848ae0(this,param_1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x209: ;
      FUN_00848a20(this,param_1,1,(int)(short)uVar5,(int)sVar4,bVar6);
      return 0;
    case 0x20a: ;
      FUN_00848870(this,param_1,param_3,(int)param_4);
      return 0;
    case 0x214: ;
      FUN_00847cc0(this,param_1,param_3,&param_4->unused);
      return 1;
    case 0x215: ;
      FUN_00848e40(this,param_1,(int)param_4);
      return 0;
    }
  }
  else if (param_2 < 0x501) {
    if (param_2 == 0x500) {
      if (param_4 == (HCURSOR)0x0) {
        return 0;
      }
      this[0x1f] = (int)param_4;
      SetCursor(param_4);
      return 0;
    }
    if (param_2 == 0x232) {
      FUN_00848cb0(this);
      return 0;
    }
    if (param_2 == 0x2a3) {
      FUN_008487f0(this);
      return 0;
    }
  }
  else if (param_2 == 0x501) {
    hWnd = (HWND)this[0x1d];
    local_24.x = (LONG)(short)uVar5;
    local_24.y = (LONG)sVar4;
    pHVar3 = GetForegroundWindow();
    if (pHVar3 != hWnd) {
      return 0;
    }
    ClientToScreen(hWnd,&local_24);
    SetCursorPos(local_24.x,local_24.y);
    return 0;
  }
  LVar2 = DefWindowProcW(param_1,param_2,(WPARAM)param_3,(LPARAM)param_4);
  return LVar2;
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
