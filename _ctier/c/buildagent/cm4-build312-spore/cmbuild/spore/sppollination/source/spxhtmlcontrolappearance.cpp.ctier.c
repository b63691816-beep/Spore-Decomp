/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00621bf0 @ 0x00621bf0 (SporeApp(V2).c:282831)
void FUN_00621bf0(void *this, void *param_1)
{
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  
  if (param_1 != (void *)0x0) {
    puVar1 = *(uint **)((int)this + 0xc);
    for (puVar3 = *(uint **)((int)this + 8); puVar3 != puVar1; puVar3 = puVar3 + 2) {
      FUN_00993ba0(param_1,*puVar3,(int *)puVar3[1]);
    }
    if (*(int *)((int)this + 0x20) == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*(int *)((int)this + 0x20) + 0xc);
    }
    FUN_009941e0(param_1,0,piVar2);
    if (*(int *)((int)this + 0x1c) != 0) {
      FUN_009941e0(param_1,1,(int *)(*(int *)((int)this + 0x1c) + 0xc));
      return;
    }
    FUN_009941e0(param_1,1,(int *)0x0);
  }
  return;
}

// FUN_00621db0 @ 0x00621db0 (SporeApp(V2).c:282969) [code_label, frame, vcall_this]
undefined4 FUN_00621db0(int *param_1, ushort *param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x18);
  ushort *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FARR(uint, [2], 0xc)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_18[0] = EA_Hash_FNV1_String16(param_2,0x811c9dc5,0);
  puVar2 = param_3;
  local_c[1] = 0x2f7d0004;
  local_4 = param_1;
  local_10 = param_1;
  local_18[1] = 0x19aef76;
  *param_3 = 0;
  param_2 = (ushort *)0x0;
  local_c[0] = local_18[0];
  piVar3 = (int *)FUN_008de1a0();
  puVar1 = param_2;
  if (param_2 != (ushort *)0x0) {
    param_2 = (ushort *)0x0;
    (**(code **)(*(int *)puVar1 + 4))((void *)(puVar1));
  }
  uVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), local_c,&param_2,0,0,0,local_18);
  if ((char)uVar4 != '\0') {
    if (local_10 == (int *)0x0) return uVar4 & 0xffffff00;
    puVar5 = (undefined4 *)(**(code **)(*local_10 + 0xc))((void *)(local_10), 0xf074e1c8);
    uVar4 = 0;
    if (puVar5 != (undefined4 *)0x0) {
      *puVar2 = puVar5;
      uVar6 = (**(code **)*puVar5)((void *)(puVar5));
      if (local_10 != (int *)0x0) {
        uVar6 = (**(code **)(*local_10 + 4))((void *)(local_10));
      }
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
  if (local_10 != (int *)0x0) {
    uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  return uVar4 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_4

// SP_cXHTMLControlAppearance_Init @ 0x00622130 (SporeApp(V2).c:283191) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 SP_cXHTMLControlAppearance_Init_ghidra(void)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffd0;
  undefined4 stack0xffffffd8;
  undefined4 stack0xffffffe0;
  char cVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  int *unaff_EBX;
  int *unaff_EBP;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int iVar13;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  local_8 = 0;
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00988420(puVar3);
  }
  local_14 = piVar2;
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)((void *)(piVar2));
  }
  local_18 = (int *)0x0;
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-norm",(int *)&local_18,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))((void *)(piVar2 + 3));
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-hl",(int *)&local_18,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))((void *)(piVar2 + 3));
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-act",(int *)&local_18,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))((void *)(piVar2 + 3));
  }
  piVar7 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-generic-off",(int *)&local_18,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar2[3] + 0x14))((void *)(piVar2 + 3));
  }
  piStack_10 = (int *)0x0;
  uVar4 = FUN_00621db0((int *)0x11c0bde,(ushort *)L"button-generic-hitmask",&piStack_10);
  piVar7 = piStack_10;
  if ((char)uVar4 != '\0') {
    (**(code **)(piVar2[3] + 0x34))((void *)(piVar2 + 3));
  }
  piVar11 = (int *)0x2;
  (**(code **)(piVar2[3] + 0x1c))((void *)(piVar2 + 3));
  piVar10 = (int *)0x6ec581fd;
  puVar5 = (undefined4 *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2));
  if (puVar5 != (undefined4 *)0x0) {
    (**(code **)*puVar5)((void *)(puVar5));
    local_c = puVar5;
  }
  puVar5 = (undefined4 *)local_14[3];
  if (puVar5 < (undefined4 *)local_14[4]) {
    local_14[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 0;
      puVar5[1] = local_c;
      if (local_c != (undefined4 *)0x0) {
        (**(code **)*local_c)((void *)(local_c));
      }
    }
  }
  else {
    FUN_00621fc0(local_14 + 2,puVar5,&piStack_10);
  }
  piStack_10 = (int *)0x2;
  piVar6 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar6);
  if (puVar3 == (uint *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_00988420(puVar3);
  }
  if (piVar6 != piVar2) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    unaff_EBX = piVar6;
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-norm",(int *)&stack0xffffffe0,'\0',-ghidra_nanf
                       ,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-hl",(int *)&stack0xffffffe0,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-act",(int *)&stack0xffffffe0,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-off",(int *)&stack0xffffffe0,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-norm",(int *)&stack0xffffffe0,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-hl",(int *)&stack0xffffffe0,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-act",(int *)&stack0xffffffe0,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"button-chckbox-on-off",(int *)&stack0xffffffe0,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x14))((void *)(unaff_EBX + 3));
  }
  if (piVar7 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  uVar4 = FUN_00621db0((int *)0x11c0bde,(ushort *)L"button-chckbox-hitmask",&local_18);
  piVar2 = local_18;
  if ((char)uVar4 != '\0') {
    (**(code **)(unaff_EBX[3] + 0x34))((void *)(unaff_EBX + 3));
  }
  piVar9 = (int *)&DAT_00000001;
  (**(code **)(unaff_EBX[3] + 0x1c))((void *)(unaff_EBX + 3));
  piVar8 = (int *)0x6ec581fd;
  piVar6 = (int *)(**(code **)(*unaff_EBX + 0xc))((void *)(unaff_EBX));
  piVar7 = local_14;
  if (piVar6 != local_14) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    local_14 = piVar6;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  puVar5 = (undefined4 *)unaff_EBX[3];
  if (puVar5 < (undefined4 *)unaff_EBX[4]) {
    unaff_EBX[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 2;
      puVar5[1] = local_14;
      if (local_14 != (int *)0x0) {
        (**(code **)*local_14)((void *)(local_14));
      }
    }
  }
  else {
    FUN_00621fc0(unaff_EBX + 2,puVar5,&local_18);
  }
  local_18 = (int *)0x3;
  piVar7 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar7);
  if (puVar3 == (uint *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_00988420(puVar3);
  }
  piVar6 = unaff_EDI;
  if (piVar7 != unaff_EDI) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    piVar6 = piVar7;
    if (unaff_EDI != (int *)0x0) {
      (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
    }
  }
  piVar7 = (int *)0x0;
  if (unaff_EBP != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-norm",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf)
  ;
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 0,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-hl",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 2,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-act",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 3,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-off",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 1,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-norm",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 4,piVar7);
  }
  piVar12 = (int *)0x0;
  if (piVar7 != (int *)0x0) {
    piVar12 = (int *)0x0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-hl",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,-ghidra_nanf
                      );
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 6,piVar12);
  }
  piVar7 = (int *)0x0;
  if (piVar12 != (int *)0x0) {
    piVar7 = (int *)0x0;
    (**(code **)(*piVar12 + 4))((void *)(piVar12));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-act",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 7,piVar7);
  }
  iVar13 = 0;
  if (piVar7 != (int *)0x0) {
    iVar13 = 0;
    (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"radiobox-on-off",(int *)&stack0xffffffd8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(piVar6[3] + 0x14))((void *)(piVar6 + 3), 5,iVar13);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  uVar4 = FUN_00621db0((int *)0x11c0bde,(ushort *)L"radiobox-hitmask",(undefined4 *)&stack0xffffffe0
                      );
  if ((char)uVar4 != '\0') {
    (**(code **)(piVar6[3] + 0x34))((void *)(piVar6 + 3), 0);
  }
  (**(code **)(piVar6[3] + 0x1c))((void *)(piVar6 + 3), 1);
  piVar7 = (int *)(**(code **)(*piVar6 + 0xc))((void *)(piVar6), 0x6ec581fd);
  piVar2 = unaff_EBX;
  if (piVar7 != unaff_EBX) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    piVar2 = piVar7;
    if (unaff_EBX != (int *)0x0) {
      (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
    }
  }
  puVar5 = (undefined4 *)piVar6[3];
  if (puVar5 < (undefined4 *)piVar6[4]) {
    piVar6[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 3;
      puVar5[1] = piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
  }
  else {
    FUN_00621fc0(piVar6 + 2,puVar5,(undefined4 *)&stack0xffffffe0);
  }
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x7c,4,"UI/ControlAppearance/StdDrawable",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00988420(puVar3);
  }
  piVar7 = piVar11;
  if (piVar2 != piVar11) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar7 = piVar2;
    if (piVar11 != (int *)0x0) {
      (**(code **)(*piVar11 + 4))((void *)(piVar11));
      piVar7 = piVar2;
    }
  }
  piVar2 = (int *)0x0;
  if (piVar10 != (int *)0x0) {
    piVar2 = (int *)0x0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"text-bakgrnd",(int *)&stack0xffffffd0,'\0',-ghidra_nanf,-ghidra_nanf);
  piVar10 = piVar7;
  if (cVar1 != '\0') {
    (**(code **)(piVar7[3] + 0x14))((void *)(piVar7 + 3), 0,piVar2);
  }
  (**(code **)(piVar7[3] + 0x1c))((void *)(piVar7 + 3), 2);
  piVar11 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x6ec581fd);
  piVar7 = piVar6;
  if (piVar11 != piVar6) {
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)((void *)(piVar11));
    }
    piVar7 = piVar11;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  puVar5 = (undefined4 *)piVar6[3];
  if (puVar5 < (undefined4 *)piVar6[4]) {
    piVar6[3] = (int)(puVar5 + 2);
    if (puVar5 != (undefined4 *)0x0) {
      *puVar5 = 1;
      puVar5[1] = piVar7;
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
    }
  }
  else {
    FUN_00621fc0(piVar6 + 2,puVar5,(undefined4 *)&stack0xffffffd8);
  }
  piVar11 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x2c,4,"UI/ControlAppearance/ComboBoxDrawable",piVar11);
  if (puVar3 == (uint *)0x0) {
    piVar11 = (int *)0x0;
  }
  else {
    piVar11 = (int *)FUN_009838a0(puVar3);
  }
  piVar6 = (int *)piVar10[7];
  if (piVar11 != piVar6) {
    if (piVar11 != (int *)0x0) {
      (**(code **)*piVar11)((void *)(piVar11));
    }
    piVar10[7] = (int)piVar11;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  piVar11 = (int *)0x0;
  if (piVar8 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-up",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 1,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 3,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-bkgrnd",(int *)&stack0xffffffc8,'\0',-ghidra_nanf
                       ,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 4,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-down",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 6,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-bkgrnd-opaque",(int *)&stack0xffffffc8,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[7] + 0xc) + 0x14))((void *)(piVar10[7] + 0xc), 0,piVar11);
  }
  piVar6 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x2c,4,"UI/ControlAppearance/ComboBoxDrawable",piVar6);
  if (puVar3 == (uint *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_009838a0(puVar3);
  }
  piVar8 = (int *)piVar10[8];
  if (piVar6 != piVar8) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    piVar10[8] = (int)piVar6;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-left",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 1,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-hrz",(int *)&stack0xffffffc8,'\0',-ghidra_nanf,
                       -ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 3,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-thumb-bkgrnd-hrz",(int *)&stack0xffffffc8,'\0',
                       -ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 4,piVar6);
  }
  piVar11 = (int *)0x0;
  if (piVar6 != (int *)0x0) {
    piVar11 = (int *)0x0;
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-arrows-right",(int *)&stack0xffffffc8,'\0',-ghidra_nanf
                       ,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 6,piVar11);
  }
  piVar6 = (int *)0x0;
  if (piVar11 != (int *)0x0) {
    piVar6 = (int *)0x0;
    (**(code **)(*piVar11 + 4))((void *)(piVar11));
  }
  cVar1 = FUN_00806320(0x2f7d0004,0x11c0bde,L"scroll-bkgrnd-opaque-hrz",(int *)&stack0xffffffc8,'\0'
                       ,-ghidra_nanf,-ghidra_nanf);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(piVar10[8] + 0xc) + 0x14))((void *)(piVar10[8] + 0xc), 0,piVar6);
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  if (piVar6 != (int *)0x0) {
    (**(code **)(*piVar6 + 4))((void *)(piVar6));
  }
  uVar4 = (**(code **)(*piVar9 + 4))((void *)(piVar9));
  if (piVar7 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar7 + 4))((void *)(piVar7));
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_18
#undef local_14
#undef piStack_10
#undef local_c
#undef local_8
#undef local_4
