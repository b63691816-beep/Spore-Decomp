/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006715d0 @ 0x006715d0 (SporeApp(V2).c:339588) [code_label, vcall_this]
undefined4 * FUN_006715d0(undefined4 *param_1)
{
  extern uint LAB_00623f40();
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01400944;
  param_1[1] = &PTR_LAB_01400934;
  FUN_00996cc0(param_1 + 3,&LAB_00623f40);
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  (**(code **)param_1[3])((void *)(param_1 + 3));
  return param_1;
}

// FUN_00671690 @ 0x00671690 (SporeApp(V2).c:339626) [regvars, vcall_this]
uint FUN_00671690(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  bool bVar2;
  uint in_EAX;
  undefined3 extraout_var;
  uint uVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x70);
  if (param_1 != piVar4) {
    if (param_1 != (int *)0x0) {
      in_EAX = (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x70) = param_1;
    if (piVar4 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  if (*(int *)((int)this + 0x70) != 0) {
    this_00 = (void *)((int)this + 0xc);
    XHTMLFrameSet_SetCursors(this_00,0x1002,0x1006,0x1003,0x1024);
    (**(code **)(*param_1 + 0x104))((void *)(param_1), this);
    bVar2 = FUN_009979f0(this_00,param_1,0x34a5bc79);
    in_EAX = CONCAT31(extraout_var,bVar2);
    if (bVar2) {
      uVar3 = FUN_00996d40(this_00,(ushort *)PTR_u_ExpansionPackFrame_015282e4);
      if (uVar3 == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(uVar3 + 4);
      }
      piVar1 = *(int **)((int)this + 0x74);
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)((int)this + 0x74) = piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      return (uint)(*(int *)((int)this + 0x74) != 0);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006717e0 @ 0x006717e0 (SporeApp(V2).c:339679) [vcall_this]
void FUN_006717e0(void *this, undefined4 param_1)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = FUN_00996d40((void *)((int)this + 0xc),(ushort *)PTR_u_ExpansionPackFrame_015282e4);
  if (uVar1 != 0) {
    (**(code **)(*(int *)(uVar1 + 4) + 0x7c))((void *)(uVar1 + 4), 1,param_1);
  }
  piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x70) + 0xf0))((void *)(*(int *)((int)this + 0x70)), 0x34a5bc7a,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,param_1);
  }
  return;
}

// FUN_00671840 @ 0x00671840 (SporeApp(V2).c:339698) [ci_lift, code_label, frame, regvars, reloc_const_scaled, stackref, vcall_this]
uint FUN_00671840_ghidra(int param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00671991();
  extern uint LAB_00671af4();
  undefined4 stack0xffffffb0;
  wchar_t wVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  wchar_t *pwVar7;
  short *psVar8;
  short *psVar9;
  wchar_t *pwVar10;
  undefined4 unaff_EBP;
  int iVar11;
  void *unaff_ESI;
  undefined *puVar12;
  ushort *puVar13;
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define puStack_48 GHIDRA_FVAR(undefined *, 0x48)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define puStack_c GHIDRA_FVAR(uint *, 0xc)
  
  piVar4 = (int *)FUN_00607a60();
  cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  piStack_58 = (int *)&DAT_00000001;
  puStack_48 = (undefined *)CONCAT31(GHIDRA_PART(uint3, puStack_48, 1),cVar3);
  piVar4 = (int *)(**(code **)(**(int **)(param_1 + 0x70) + 0xf0))((void *)(*(int *)(param_1 + 0x70)), 0x34a5bc7a);
  iVar11 = 0;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,unaff_EBP);
  }
  piVar4 = (int *)FUN_00996d40((void *)(param_1 + 0xc),(ushort *)PTR_u_ExpansionPackFrame_015282e4);
  if (piVar4 == (int *)0x0) {
    return 0;
  }
  uVar5 = (**(code **)(piVar4[1] + 0x7c))((void *)(piVar4 + 1), 1,cVar3 == '\0');
  if (cVar3 != '\0') {
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  puStack_48 = &_Src_01667bac;
  puStack_44 = &_Src_01667bac;
  puStack_40 = &DAT_01667bae;
  FUN_006214c0(0xf4a5bd1e,&puStack_48);
  bVar2 = true;
  iVar6 = FUN_0067cb30();
  uVar5 = FUN_0054e530(*(void **)(iVar6 + 0x58),puStack_c,(undefined4 *)&stack0xffffffb0,'\0');
  if (((char)uVar5 != '\0') && (((uint)piVar4 & (uint)(param_1 + 0xc)) != 0xffffffff)) {
    FUN_00599bb0(&puStack_48,L"?assetid=");
    FUN_004e0850(&puStack_48,L"%016x");
    bVar2 = false;
  }
  iStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_38 = 0;
  iStack_34 = 0;
  uStack_30 = 0;
  FUN_004f5c60(puStack_c,&iStack_24,&iStack_38);
  if (iStack_24 == iStack_20) {
    if (iStack_38 == iStack_34) goto LAB_00671af4;
    pwVar10 = L"?paints=";
    if (!bVar2) goto LAB_00671991;
  }
  else {
    pwVar10 = L"?blocks=";
    if (!bVar2) {
      pwVar10 = L"&blocks=";
    }
    FUN_00599bb0(&puStack_48,pwVar10);
    iVar6 = (iStack_20 - iStack_24) / 0xc;
    if (0 < iVar6) {
      do {
        FUN_004e0850(&puStack_48,L"%08x!%08x");
        if (iVar11 != iVar6 + -1) {
          psVar8 = &DAT_013f027c;
          do {
            psVar9 = psVar8;
            psVar8 = psVar9 + 1;
          } while (*psVar8 != 0);
          FUN_00429580(&puStack_48,&DAT_013f027c,&DAT_013f027c + ((int)(psVar9 + -(int)(((uint)GIMG(0x13f027c) - 0x2u) / 2u)) >> 1));
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < iVar6);
    }
    piVar4 = piStack_58;
    if (iStack_38 == iStack_34) goto LAB_00671af4;
LAB_00671991: ;
    pwVar10 = L"&paints=";
  }
  iVar11 = 0;
  wVar1 = *pwVar10;
  pwVar7 = pwVar10;
  while (wVar1 != L'\0') {
    pwVar7 = pwVar7 + 1;
    wVar1 = *pwVar7;
  }
  FUN_00429580(&puStack_48,pwVar10,pwVar10 + ((int)pwVar7 - (int)pwVar10 >> 1));
  iVar6 = (iStack_34 - iStack_38) / 0xc;
  piVar4 = piStack_58;
  if (0 < iVar6) {
    do {
      FUN_004e0850(&puStack_48,L"%08x!%08x");
      if (iVar11 != iVar6 + -1) {
        psVar8 = &DAT_013f027c;
        do {
          psVar9 = psVar8;
          psVar8 = psVar9 + 1;
        } while (*psVar8 != 0);
        FUN_00429580(&puStack_48,&DAT_013f027c,&DAT_013f027c + ((int)(psVar9 + -(int)(((uint)GIMG(0x13f027c) - 0x2u) / 2u)) >> 1));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < iVar6);
  }
LAB_00671af4: ;
  uVar5 = 0;
  puVar13 = (ushort *)0x0;
  puVar12 = puStack_48;
  piVar4 = (int *)(**(code **)(*piVar4 + 0x8c))((void *)(piVar4));
  uVar5 = FUN_00997730(unaff_ESI,piVar4,puVar12,puVar13,uVar5);
  if ((iStack_38 != 0) && (*(int *)(iStack_38 + -4) != 0)) {
    FUN_00f47380(iStack_38);
  }
  if ((iStack_24 != 0) && (*(int *)(iStack_24 + -4) != 0)) {
    FUN_00f47380(iStack_24);
  }
  if ((2 < (int)((int)puStack_40 - (int)puStack_48 & 0xfffffffeU)) &&
     (puStack_48 != (undefined *)0x0)) {
    puStack_48 = (undefined *)FUN_00f47380((int)puStack_48);
  }
  return CONCAT31((int3)((uint)puStack_48 >> 8),(char)uVar5);
}
#undef piStack_58
#undef puStack_48
#undef puStack_44
#undef puStack_40
#undef iStack_38
#undef iStack_34
#undef uStack_30
#undef iStack_24
#undef iStack_20
#undef uStack_1c
#undef puStack_c
