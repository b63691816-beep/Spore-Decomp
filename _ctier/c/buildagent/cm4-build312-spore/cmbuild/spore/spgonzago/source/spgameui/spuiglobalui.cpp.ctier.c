/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00b26af0 @ 0x00b26af0 (SporeApp(V2).c:1142330) [ci_lift, vcall_this]
void FUN_00b26af0_ghidra(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)(param_1 + 0x48) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x48) + 0xc))((void *)(*(int *)(param_1 + 0x48)), 0);
    piVar2 = *(int **)(param_1 + 0x48);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x48) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iVar1 = FUN_00b3d380();
  FUN_00b32250(iVar1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x67df712,0,0);
  if (*(char *)(param_1 + 0x46) != '\0') {
    piVar2 = (int *)FUN_0067de20();
    (**(code **)(*piVar2 + 0x20))((void *)(piVar2), &DAT_014137f8);
  }
  return;
}

// FUN_00b26c90 @ 0x00b26c90 (SporeApp(V2).c:1142357) [ci_lift, code_label, vcall_this]
void FUN_00b26c90_ghidra(int param_1)
{
  extern uint LAB_00eb9968();
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar3 = (int *)FUN_0067ddd0();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x54))((void *)(piVar3), &LAB_00eb9968);
  if (piVar3 != (int *)0x0) {
    piVar1 = *(int **)(param_1 + 0x48);
    puVar5 = (undefined4 *)(param_1 + 0x48);
    if (piVar1 != (int *)0x0) {
      *puVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    cVar2 = (**(code **)(*piVar3 + 8))((void *)(piVar3), 0x4c4ba0a9,0,puVar5);
    if (cVar2 != '\0') {
      (**(code **)(*(int *)*puVar5 + 8))((void *)(*puVar5), 0);
    }
  }
  iVar4 = FUN_00b3d380();
  FUN_00b32220(iVar4);
  return;
}

// FUN_00e009f0 @ 0x00e009f0 (SporeApp(V2).c:1585320) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e009f0_ghidra(void)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = SP_cUIBanningContent_DoMessage();
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x44eaa93,0,0);
    return GHIDRA_UNKNOWN_RET;
  }
  cVar1 = FUN_00e09540();
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x620222b,0,0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e01270 @ 0x00e01270 (SporeApp(V2).c:1585823) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_00e01270_ghidra(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d380();
  FUN_006a17e0(DAT_015fd918,0x387d0a8,~*(byte *)(iVar1 + 0x48) & 1);
  iVar1 = FUN_00b3d380();
  return (undefined4)FUN_00b32280(iVar1);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00e012b0 @ 0x00e012b0 (SporeApp(V2).c:1585837)
int * FUN_00e012b0(void *this, int param_1)
{
  int *piVar1;
  
  if (*(void **)((int)this + 8) != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),param_1,'\x01');
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_00e01350 @ 0x00e01350 (SporeApp(V2).c:1585880)
void FUN_00e01350(void *this, undefined4 param_1)
{
  void *this_00;
  
  if (*(void **)((int)this + 8) != (void *)0x0) {
    FUN_00810590(*(void **)((int)this + 8),param_1);
  }
  if ((*(int *)((int)this + 4) != 0) &&
     (this_00 = *(void **)(*(int *)((int)this + 4) + 0x10), this_00 != (void *)0x0)) {
    FUN_00810590(this_00,param_1);
  }
  return;
}

// FUN_00e02040 @ 0x00e02040 (SporeApp(V2).c:1586427) [code_label, frame, vcall_this]
#undef DAT_015ee298
#undef DAT_016c7aa4
#define DAT_015ee298 (*(int * *)GIMG(0x15ee298))
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e02040(undefined4 *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_00e0209a();
  extern uint LAB_00e021cb();
  undefined4 uVar1;
  undefined *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  short *psVar7;
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_1c GHIDRA_FVAR(undefined1, 0x1c)
  
  uVar1 = FUN_00e01390();
  if ((char)uVar1 == '\0') {
    return;
  }
  FUN_00e01570(&local_48,param_1);
  iVar6 = 0;
  puVar2 = (undefined *)FUN_00b5b800();
  if ((int)puVar2 < 0x1654c11) {
    if (puVar2 != &DAT_01654c10) {
      switch((int)(puVar2)) {
      case 0x1654c00: ;
        iVar6 = -0x7e828493;
        break;
      case 0x1654c01: ;
        iVar6 = 0x710c185a;
        break;
      case 0x1654c02: ;
        iVar6 = -0x78662235;
        break;
      case 0x1654c04: ;
        iVar6 = 0x5126162d;
        break;
      case 0x1654c05: ;
        iVar6 = -0x14673cb;
      }
      if (puVar2 != (undefined *)0x2ccd1d2) goto LAB_00e0209a;
      goto LAB_00e021b2;
    }
    if (DAT_016c7aa4 == 0) goto LAB_00e021cb;
    if (*(int *)(DAT_016c7aa4 + 0xcc) == 1) {
      iVar6 = 0x5e726c14;
      local_1c = 1;
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x79816bd,0,0);
    }
    else {
      if (*(int *)(DAT_016c7aa4 + 0xcc) != 2) goto LAB_00e021cb;
      if (*(int *)(DAT_016c7aa4 + 0xd0) == 2) {
        iVar6 = -0x26a1b544;
        if ((DAT_015ee298 != (void *)0x0) && (iVar3 = FUN_01021370(), iVar3 != 0)) {
          iVar3 = FUN_01021370();
          FUN_005cd160(DAT_015ee298,*(short **)(iVar3 + 0x18));
        }
      }
      else {
        iVar6 = -0x90105c2;
      }
    }
  }
  else if (puVar2 == (undefined *)0x2ccd1d2) {
    iVar6 = 0x7accc4a4;
  }
  else {
LAB_00e0209a: ;
    if (((puVar2 != (undefined *)0xffffffff) && (puVar2 != &DAT_01654c10)) &&
       (DAT_015ee298 != (void *)0x0)) {
      iVar3 = FUN_01021370();
      if (iVar3 == 0) {
        iVar3 = FUN_01021260();
        if (iVar3 == 0) goto LAB_00e021b2;
        iVar3 = FUN_01021260();
        puVar5 = (undefined4 *)FUN_00c707e0(iVar3);
        psVar7 = (short *)*puVar5;
      }
      else {
        iVar3 = FUN_01021370();
        psVar7 = *(short **)(iVar3 + 0x18);
      }
      FUN_005cd160(DAT_015ee298,psVar7);
    }
LAB_00e021b2: ;
    if (iVar6 == 0) goto LAB_00e021cb;
  }
  local_48 = iVar6;
  local_44 = puVar2;
  FUN_0064a990(&local_48);
LAB_00e021cb: ;
  FUN_00644b60((int)&local_48);
  return;
}
#undef local_48
#undef local_44
#undef local_1c
#undef DAT_015ee298
#undef DAT_016c7aa4
#define DAT_015ee298 (*(int *)GIMG(0x15ee298))
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e02200 @ 0x00e02200 (SporeApp(V2).c:1586524) [ci_lift, code_label, frame, regvars, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e02200_ghidra(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e02268();
  extern uint LAB_00e02274();
  extern uint LAB_00e02332();
  extern uint LAB_00e02405();
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  undefined *puVar5;
  int iVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  iVar3 = FUN_00401030();
  uVar4 = FUN_00644df0(iVar3);
  if (((char)uVar4 != '\0') &&
     ((puVar5 = (undefined *)FUN_00b5b800(), puVar5 != &DAT_01654c04 ||
      (iVar6 = FUN_00cf74c0(), *(char *)(iVar6 + 0x148) == '\0')))) {
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 == &DAT_01654c02) {
      FUN_00cd40b0();
      uVar4 = FUN_00cd44a0();
      if ((char)uVar4 != '\0') goto LAB_00e02274;
    }
    puVar5 = (undefined *)FUN_00b5b800();
    if (puVar5 != &DAT_01654c05) {
LAB_00e02268: ;
      return (undefined4)FUN_0064b6a0(iVar3);
    }
    iVar6 = FUN_010666a0();
    iVar6 = FUN_01065e20(iVar6);
    if ((char)iVar6 == '\0') goto LAB_00e02268;
  }
LAB_00e02274: ;
  cVar1 = FUN_00e014a0();
  if (cVar1 == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  local_8 = 0;
  local_4 = (int *)0x0;
  puVar5 = (undefined *)FUN_00b5b800();
  if ((int)puVar5 < 0x1654c11) {
    if (puVar5 == &DAT_01654c10) {
LAB_00e02405: ;
      local_8 = -0x5ee9843c;
    }
    else {
      switch((int)(puVar5)) {
      case 0x1654c00: ;
        local_8 = 0x54a11ee6;
        break;
      case 0x1654c01: ;
        local_8 = -0x5117e90c;
        break;
      case 0x1654c02: ;
        piVar7 = (int *)FUN_00cd40b0();
        iVar3 = (**(code **)(*piVar7 + 0x70))((void *)(piVar7));
        bVar2 = FUN_00d09660(*(int *)(iVar3 + 0x5c));
        if (bVar2) {
          piVar7 = (int *)PropertyManager();
          iVar3 = *piVar7;
          piVar7 = FUN_00a16f40((int *)&local_4);
          (**(code **)(iVar3 + 0x30))(0x6b3f727b,piVar7);
          uVar4 = 0xd3a9b56;
LAB_00e02314: ;
          FUN_006a12a0(local_4,uVar4,&local_8,unaff_EDI,unaff_ESI);
          goto switchD_00e022b2_caseD_1654c03;
        }
        local_8 = 0x33d018d7;
        break;
      default: ;
        goto switchD_00e022b2_caseD_1654c03;
      case 0x1654c04: ;
        iVar3 = FUN_00cf74c0();
        iVar3 = GetThreadPriority_4c08ac(iVar3);
        bVar2 = FUN_00d09660(*(int *)(iVar3 + 0x80));
        if (bVar2) {
          piVar7 = (int *)PropertyManager();
          iVar3 = *piVar7;
          piVar7 = FUN_00a16f40((int *)&local_4);
          (**(code **)(iVar3 + 0x30))(0x6b3f727b,piVar7);
          uVar4 = 0x5ca318f3;
          goto LAB_00e02314;
        }
        local_8 = 0x18906190;
        break;
      case 0x1654c05: ;
        iVar3 = FUN_01002bd0();
        bVar2 = FUN_00d09660(*(int *)(iVar3 + 0x20));
        if (bVar2) {
          piVar7 = (int *)PropertyManager();
          iVar3 = *piVar7;
          piVar7 = FUN_00a16f40((int *)&local_4);
          (**(code **)(iVar3 + 0x30))(0x6b3f727b,piVar7);
          uVar4 = 0x2fd9f52e;
          goto LAB_00e02314;
        }
        local_8 = 0x45c88342;
      }
    }
  }
  else {
    if (puVar5 == (undefined *)0x2ccd1d2) goto LAB_00e02405;
switchD_00e022b2_caseD_1654c03: ;
    if (local_8 == 0) goto LAB_00e02332;
  }
  FUN_0064aba0(local_8);
LAB_00e02332: ;
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00e02580 @ 0x00e02580 (SporeApp(V2).c:1586726) [ci_lift, code_label, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00e02580_ghidra(void *this, undefined4 param_1)
{
  extern uint LAB_00e026fc();
  extern uint LAB_00e02755();
  extern uint LAB_00e027b5();
  extern uint LAB_00e027df();
  extern uint LAB_00e02820();
  bool bVar1;
  char cVar2;
  int *piVar3;
  undefined *puVar4;
  int iVar5;
  void *this_00;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  code *pcVar11;
  undefined4 uVar12;
  
  cVar2 = SP_cUIBanningContent_DoMessage();
  if (cVar2 == '\0') {
    cVar2 = FUN_00e09540();
    if (cVar2 != '\0') {
      piVar3 = (int *)SP_MessageServer();
      uVar12 = 0x620222b;
      goto LAB_00e025b8;
    }
  }
  else {
    piVar3 = (int *)SP_MessageServer();
    uVar12 = 0x44eaa93;
LAB_00e025b8: ;
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), uVar12,0,0);
  }
  if (*(int **)((int)this + 0x18) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,param_1);
  }
  puVar4 = (undefined *)FUN_00b5b800();
  cVar2 = (char)param_1;
  if (puVar4 != &DAT_01654c00) {
    iVar5 = FUN_00b3d380();
    if (cVar2 == '\0') {
      FUN_00b32250(iVar5);
    }
    else {
      FUN_00b32220(iVar5);
    }
  }
  this_00 = (void *)FUN_0080fee0();
  if (cVar2 != '\0') {
    FUN_008106a0(this_00,0);
  }
  FUN_00810660(this_00,0x5b598f7,param_1);
  FUN_00810660(this_00,0x5b598f6,param_1);
  FUN_00810660(this_00,0x5b598f9,param_1);
  FUN_00810660(this_00,0x5f1bfc10,param_1);
  if (cVar2 == '\0') {
    FUN_008106a0(this_00,1);
  }
  FUN_00e018c0(this,param_1);
  if (*(int **)((int)this + 0x20) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x20) + 0x28))((void *)(*(int *)((int)this + 0x20)), 4,param_1);
  }
  if (cVar2 == '\0') {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x64a504a,0,0);
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x695d2f5,0,0);
    return;
  }
  *(undefined1 *)((int)this + 0xc) = 1;
  uVar12 = FUN_00e00a40();
  piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x10f366e,'\x01');
  piVar6 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x44ea79e,'\x01');
  piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x62025f9,'\x01');
  piVar8 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x10),0x447060a,'\x01');
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c05) {
    FUN_01002bd0();
  }
  uVar9 = FUN_00e00c40();
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c04) {
    iVar5 = FUN_00cf74c0();
    if (*(char *)(iVar5 + 0x148) != '\x01') goto LAB_00e026fc;
LAB_00e02755: ;
    bVar1 = true;
  }
  else {
LAB_00e026fc: ;
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c02) {
      FUN_00cd40b0();
      uVar10 = FUN_00cd44a0();
      if ((char)uVar10 == '\x01') goto LAB_00e02755;
    }
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c05) {
      iVar5 = FUN_010666a0();
      iVar5 = FUN_01065e20(iVar5);
      if ((char)iVar5 == '\x01') goto LAB_00e02755;
    }
    puVar4 = (undefined *)FUN_00b5b800();
    if (puVar4 == &DAT_01654c05) {
      iVar5 = FUN_01002bd0();
      iVar5 = FUN_00bfc5f0(iVar5);
      if (*(char *)(iVar5 + 0xa0) != '\0') goto LAB_00e02755;
    }
    bVar1 = false;
  }
  if (((char)uVar12 == '\0') || (cVar2 = '\x01', (char)uVar9 != '\0')) {
    cVar2 = '\0';
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 2,!bVar1);
  }
  if (piVar6 != (int *)0x0) {
    if ((char)uVar9 == '\0') {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c00) goto LAB_00e027b5;
      uVar12 = 1;
    }
    else {
LAB_00e027b5: ;
      uVar12 = 0;
    }
    (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 2,uVar12);
  }
  if (piVar7 != (int *)0x0) {
    if (bVar1) {
LAB_00e027df: ;
      uVar12 = 0;
    }
    else {
      uVar12 = FUN_00e00d20();
      if ((char)uVar12 == '\0') goto LAB_00e027df;
      uVar12 = 1;
    }
    (**(code **)(*piVar7 + 0x7c))((void *)(piVar7), 2,uVar12);
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,cVar2);
    if (cVar2 == '\0') {
      puVar4 = (undefined *)FUN_00b5b800();
      if (puVar4 == &DAT_01654c10) {
        if ((*(int *)(DAT_016c7aa4 + 0xcc) != 2) || (*(int *)(DAT_016c7aa4 + 0xd0) != 2))
        goto LAB_00e02828;
        uVar12 = *(undefined4 *)((int)this + 0x3c);
        pcVar11 = *(code **)(*piVar3 + 0x104);
      }
      else {
        puVar4 = (undefined *)FUN_00b5b800();
        pcVar11 = *(code **)(*piVar3 + 0x104);
        if (puVar4 != &DAT_01654c05) goto LAB_00e02820;
        uVar12 = *(undefined4 *)((int)this + 0x3c);
      }
    }
    else {
      (**(code **)(*piVar3 + 0x108))((void *)(piVar3), *(undefined4 *)((int)this + 0x3c));
      pcVar11 = *(code **)(*piVar3 + 0x108);
  LAB_00e02820: ;
      uVar12 = *(undefined4 *)((int)this + 0x54);
    }
    (*pcVar11)(uVar12);
  }
LAB_00e02828: ;
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x64a5044,0,0);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x695d2ed,0,0);
  return;
}
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00e02f00 @ 0x00e02f00 (SporeApp(V2).c:1587288) [ci_lift, code_label, vcall_this]
uint FUN_00e02f00_ghidra(void *this, undefined4 param_1, uint param_2)
{
  extern uint LAB_00e03353();
  byte bVar1;
  char cVar2;
  void *pvVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  
  uVar9 = *(uint *)(param_2 + 8);
  if (uVar9 != 0xc) {
    if (uVar9 == 0x287259f6) {
      uVar9 = *(uint *)(param_2 + 0xc);
      if ((int)uVar9 < 0x447060b) {
        if (uVar9 == 0x447060a) {
          FUN_00572020();
          FUN_00435ed0(0xd6c6c5c,&DAT_0147f0a4);
          uVar9 = FUN_00e02900();
          return uVar9 & 0xffffff00;
        }
        if ((int)uVar9 < 0x10f366f) {
          if (uVar9 == 0x10f366e) {
            uVar9 = 0xffffffff;
            pvVar3 = (void *)FUN_0067de90();
            FUN_007ebce0(pvVar3,uVar9);
            FUN_00e009f0();
            FUN_00572020();
            FUN_00435ed0(0x31c0d295,&DAT_0147f09c);
            puVar6 = (undefined *)FUN_00b5b800();
            if ((puVar6 == &DAT_01654c05) && (iVar7 = FUN_01021080(), iVar7 == 0)) {
              uVar8 = 0x131a9f54;
              uVar4 = 0x6251278c;
              pvVar3 = (void *)FUN_00b3d3e0();
              uVar9 = FUN_00dd8640(pvVar3,uVar4,uVar8);
              return uVar9 & 0xffffff00;
            }
            *(undefined1 *)(*(int *)(*(int *)((int)this + 0x5c) + 4) + 0xc) = 0;
            piVar5 = (int *)SP_MessageServer();
            uVar9 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x1cd20f0,0,0,0);
            return uVar9 & 0xffffff00;
          }
          if (uVar9 == 0xd305ca84) {
            FUN_00572020();
            FUN_00435ed0(0x6938ce2c,&DAT_0147f094);
            uVar9 = FUN_00e01270();
            return uVar9 & 0xffffff00;
          }
          if (uVar9 == 0x10ed852) {
            piVar5 = FUN_00e01ce0(this,0x10ed874);
            uVar9 = 0;
            if (piVar5 != (int *)0x0) {
              FUN_00572020();
              FUN_00435ed0(0x5da7b944,&DAT_0147f098);
              bVar1 = (**(code **)(*piVar5 + 0x28))((void *)(piVar5));
              param_2 = (CONCAT31(GHIDRA_PART(uint3, param_2, 1),bVar1) ^ 0xff) & 0xffffff01;
              (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,param_2);
              piVar5 = (int *)SP_MessageServer();
              if (((bVar1 ^ 0xff) & 1) != 0) {
                uVar9 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x64a5044,0,0);
                return uVar9 & 0xffffff00;
              }
              uVar9 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), 0x64a504a,0,0);
              return uVar9 & 0xffffff00;
            }
          }
          else if (uVar9 == 0x10f366d) {
            uVar9 = 0xffffffff;
            pvVar3 = (void *)FUN_0067de90();
            FUN_007ebce0(pvVar3,uVar9);
            FUN_00e009f0();
            FUN_00572020();
            FUN_00435ed0(0x6d719e97,&DAT_0147f0a0);
            uVar4 = FUN_00b5b800();
            switch(uVar4) {
            case 0x1654c01: ;
            case 0x1654c02: ;
            case 0x1654c04: ;
            case 0x1654c05: ;
              if (*(char *)(*(int *)(*(int *)((int)this + 0x5c) + 4) + 0xc) == '\0')
              goto switchD_00e02fac_caseD_1654c03;
              uVar4 = FUN_00e00a40();
              if (((char)uVar4 != '\0') && (uVar4 = FUN_00e00c40(), (char)uVar4 == '\0')) {
                *(undefined4 *)((int)this + 0x24) = 3;
                uVar9 = FUN_00e00bd0();
                return uVar9 & 0xffffff00;
              }
switchD_00e02fac_caseD_1654c10: ;
              *(undefined4 *)((int)this + 0x24) = 1;
              uVar9 = FUN_00e00bb0();
              return uVar9 & 0xffffff00;
            default: ;
switchD_00e02fac_caseD_1654c03: ;
              *(undefined4 *)((int)this + 0x24) = 9;
              uVar9 = FUN_00e01d00((int)this);
              return uVar9 & 0xffffff00;
            case 0x1654c10: ;
              goto switchD_00e02fac_caseD_1654c10;
            }
          }
        }
        else {
          if (uVar9 == 0x2268ba4) {
            FUN_00e009f0();
            FUN_00572020();
            FUN_00435ed0(0x31c0d295,&DAT_0147f09c);
            puVar6 = (undefined *)FUN_00b5b800();
            if (puVar6 != &DAT_01654c10) {
              if (*(char *)(*(int *)(*(int *)((int)this + 0x5c) + 4) + 0xc) == '\0') {
                *(undefined4 *)((int)this + 0x24) = 10;
                uVar9 = FUN_00e01d00((int)this);
                return uVar9 & 0xffffff00;
              }
              uVar4 = FUN_00e00a40();
              if (((char)uVar4 != '\0') && (uVar4 = FUN_00e00c40(), (char)uVar4 == '\0')) {
                *(undefined4 *)((int)this + 0x24) = 4;
                uVar9 = FUN_00e00bd0();
                return uVar9 & 0xffffff00;
              }
            }
            *(undefined4 *)((int)this + 0x24) = 2;
            uVar9 = FUN_00e00bb0();
            return uVar9 & 0xffffff00;
          }
          if (uVar9 == 0x43b72d0) {
            uVar9 = FUN_00e00bf0();
            return uVar9 & 0xffffff00;
          }
        }
      }
      else if ((int)uVar9 < 0x62025fa) {
        if (uVar9 == 0x62025f9) {
          uVar4 = FUN_00e02a20((int)this);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
        if (uVar9 == 0x44827b8) {
          puVar6 = (undefined *)FUN_00b5b800();
          if ((puVar6 != &DAT_01654c04) ||
             (uVar9 = FUN_00cf74c0(), *(char *)(uVar9 + 0x148) == '\0')) {
            puVar6 = (undefined *)FUN_00b5b800();
            if (puVar6 == &DAT_01654c02) {
              FUN_00cd40b0();
              uVar9 = FUN_00cd44a0();
              if ((char)uVar9 != '\0') return uVar9 & 0xffffff00;
            }
            puVar6 = (undefined *)FUN_00b5b800();
            if (puVar6 == &DAT_01654c05) {
              iVar7 = FUN_010666a0();
              uVar9 = FUN_01065e20(iVar7);
              if ((char)uVar9 != '\0') return uVar9 & 0xffffff00;
            }
            iVar7 = FUN_00b3d380();
            FUN_00b32220(iVar7);
            uVar9 = FUN_00e3c6f0('\0',0);
            return uVar9 & 0xffffff00;
          }
        }
        else if (uVar9 == 0x44ea79e) {
          uVar4 = FUN_00e02950((int)this);
          return CONCAT31((int3)((uint)uVar4 >> 8),1);
        }
      }
      else {
        if (uVar9 == 0x6244208) {
          uVar9 = 0;
          pvVar3 = (void *)FUN_00b3d3f0();
          uVar9 = FUN_00e190c0(pvVar3,uVar9);
          return uVar9 & 0xffffff00;
        }
        if (uVar9 == 0x6244660) {
          uVar9 = FUN_00e02c40();
          return uVar9 & 0xffffff00;
        }
      }
    }
    return uVar9 & 0xffffff00;
  }
  iVar7 = FUN_00b3d410();
  cVar2 = FUN_00e36fa0(iVar7);
  iVar7 = FUN_00b3d380();
  uVar9 = *(uint *)(iVar7 + 0x48) >> 1;
  if ((uVar9 & 1) == 0) {
LAB_00e03353: ;
    uVar9 = uVar9 & 0xffffff00;
  }
  else {
    iVar7 = FUN_00b3d410();
    uVar9 = FUN_00e393b0(iVar7);
    if ((char)uVar9 != '\0') goto LAB_00e03353;
    uVar9 = CONCAT31((int3)(uVar9 >> 8),1);
  }
  if ((cVar2 == '\0') && ((char)uVar9 == '\0')) {
    pvVar3 = (void *)FUN_0067cac0();
    FUN_0067c960(pvVar3);
    pvVar3 = (void *)FUN_0067cae0();
    uVar9 = FUN_005fdf40(pvVar3);
  }
  if ((*(int *)((int)this + 0x28) != 0 || *(int *)((int)this + 0x2c) != 0) ||
     (*(int *)((int)this + 0x40) != 0 || *(int *)((int)this + 0x44) != 0)) {
    piVar5 = (int *)SP_MessageServer();
    uVar9 = (**(code **)(*piVar5 + 0x18))((void *)(piVar5), 0x685d440,0,0,0);
  }
  return uVar9 & 0xffffff00;
}

// FUN_00e033d0 @ 0x00e033d0 (SporeApp(V2).c:1587499) [ci_lift, frame, vcall_this]
void FUN_00e033d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  short *psVar8;
  char cVar9;
#define local_10 GHIDRA_FVAR(longlong, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  puVar1 = (uint *)(param_1 + 0x28);
  if (*(int *)(param_1 + 0x28) != 0 || *(int *)(param_1 + 0x2c) != 0) {
    local_10 = FUN_0093a3a0(puVar1);
    if (1500.0 < (float)local_10 * *(float *)(param_1 + 0x3c)) {
      if (DAT_016a1890 != '\0') {
        iVar3 = FUN_00b3d380();
        FUN_00b32250(iVar3);
      }
      DAT_016a1890 = '\0';
      FUN_0093a2e0(puVar1);
      uVar5 = *(uint *)(param_1 + 0x58);
      pvVar4 = (void *)FUN_0067cab0();
      FUN_00801b60(pvVar4,uVar5);
      cVar9 = '\x01';
      psVar8 = (short *)0x0;
      pvVar4 = (void *)FUN_00b3d340();
      uVar5 = FUN_00b294c0(pvVar4,psVar8,cVar9);
      if ((char)uVar5 == '\0') {
        *(undefined4 *)(param_1 + 0x24) = 5;
        FUN_00809db0(&PTR_PTR_015a4878,(undefined4 *)&DAT_015a4824);
      }
      else {
        iVar3 = FUN_01021370();
        puVar6 = (undefined4 *)FUN_00ecdba0(iVar3);
        FUN_0056e2d0(&local_10,puVar6);
        piVar7 = (int *)FUN_0067de40();
        piVar7 = (int *)(**(code **)(*piVar7 + 0x20))((void *)(piVar7));
        iVar3 = (int)local_10;
        (**(code **)(*piVar7 + 0x34))((void *)(piVar7), (int)local_10,0);
        FUN_00809db0(&PTR_PTR_015a4878,(undefined4 *)&DAT_015a4818);
        if ((2 < (int)(iStack_8 - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
          FUN_00f47380(iVar3);
        }
      }
    }
  }
  puVar2 = (uint *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x40) != 0 || *(int *)(param_1 + 0x44) != 0) {
    local_10 = FUN_0093a3a0(puVar2);
    if (1500.0 < (float)local_10 * *(float *)(param_1 + 0x54)) {
      if (DAT_016a1890 != '\0') {
        iVar3 = FUN_00b3d380();
        FUN_00b32250(iVar3);
      }
      DAT_016a1890 = '\0';
      FUN_0093a2e0(puVar2);
      piVar7 = (int *)FUN_0067dd20();
      (**(code **)(*piVar7 + 0x40))((void *)(piVar7));
      if (*(int *)(param_1 + 0x24) == 9) {
        piVar7 = (int *)FUN_0067de20();
        (**(code **)(*piVar7 + 0x20))((void *)(piVar7), &DAT_014137f8);
      }
      *(undefined4 *)(param_1 + 0x24) = 0;
    }
  }
  if ((*puVar1 != 0 || *(int *)(param_1 + 0x2c) != 0) ||
     (*puVar2 != 0 || *(int *)(param_1 + 0x44) != 0)) {
    piVar7 = (int *)SP_MessageServer();
    (**(code **)(*piVar7 + 0x18))((void *)(piVar7), 0x685d440,0,0,0);
  }
  return;
}
#undef local_10
#undef iStack_8

// FUN_00e03f80 @ 0x00e03f80 (SporeApp(V2).c:1588106) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00e03f80_ghidra(void *this, uint param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined *puVar4;
  undefined4 uVar5;
  undefined4 uVar6;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  if (param_1 < 0x5d1536d) {
    if (param_1 == 0x5d1536c) {
      param_1 = *(undefined4 *)((int)this + 4);
      if (((undefined *)param_1 != (undefined *)0x0) && (*(void **)(param_1 + 0x10) != (void *)0x0))
      {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x44ea79e,'\x01');
        if (piVar3 != (int *)0x0) {
          piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3));
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4);
          }
        }
        param_1 = FUN_00e00ac0();
        if ((char)param_1 != '\0') {
          uVar2 = FUN_00e018c0(*(void **)((int)this + 4),1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
    }
    else if (param_1 < 0x5120263) {
      if (param_1 == 0x5120262) {
        puVar4 = (undefined *)FUN_00b5b800();
        if (puVar4 != &DAT_01654c10) {
          uVar2 = FUN_00e01620('\x01',(int)param_2);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        param_1 = FUN_00b5b820();
        if ((undefined *)param_1 == &DAT_01654c05) {
          uVar2 = FUN_00e01620('\x01',(int)param_2);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_1 == 0x3867294) {
        if (*(void **)((int)this + 8) != (void *)0x0) {
          piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 8),-0x2cfa357c,'\x01');
          piVar3 = (int *)FUN_005ca960(piVar3);
          param_1 = 0;
          if (piVar3 != (int *)0x0) {
            FUN_006b5060(local_14);
            iVar1 = FUN_00b3d380();
            if ((*(byte *)(iVar1 + 0x48) & 1) == 0) {
              (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4);
              iVar1 = -0x7e3d875;
            }
            else {
              (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4);
              iVar1 = 0x655200d;
            }
            FUN_006b54b0(&stack0xffffffe4,0xc0152a6d,iVar1);
            uVar6 = 1;
            uVar5 = 0xffffffff;
            uVar2 = SP_cString_c_str((int)&stack0xffffffe4);
            piVar3 = (int *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3), uVar2,uVar5,uVar6);
            FUN_00806de0(piVar3,(char)uVar2);
            uVar2 = SP_cString_cString((int *)&stack0xffffffe4);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
      }
      else if (param_1 == 0x4471c60) {
        iVar1 = FUN_00b3d380();
        uVar2 = FUN_00b32250(iVar1);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else if (param_1 == 0x539a4ce) {
      param_1 = 0;
      if (param_2 == (int *)0x0) {
        iVar1 = FUN_00b3d380();
        uVar2 = FUN_00b32220(iVar1);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else {
      param_1 = param_1 + 0xfac65b31;
      if (((undefined *)param_1 == (undefined *)0x0) && (param_2 == (int *)0x0)) {
        iVar1 = FUN_00b3d380();
        uVar2 = FUN_00b32250(iVar1);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
  }
  else if (param_1 < 0x7bd0aab) {
    if (param_1 == 0x7bd0aaa) {
      param_1 = FUN_00685520(2);
      if ((char)param_1 != '\0') {
        uVar2 = FUN_00e03e50((void *)((int)this + 0xc),*param_2,(short *)param_2[1],
                             (short *)param_2[2]);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
    }
    else if (param_1 == 0x6202731) {
      param_1 = *(undefined4 *)((int)this + 4);
      if (((undefined *)param_1 != (undefined *)0x0) && (*(void **)(param_1 + 0x10) != (void *)0x0))
      {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x62025f9,'\x01');
        piVar3 = (int *)FUN_005ca960(piVar3);
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x28))((void *)(piVar3), 4);
        }
        param_1 = FUN_00e00ac0();
        if ((char)param_1 != '\0') {
          uVar2 = FUN_00e018c0(*(void **)((int)this + 4),1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
    }
    else if ((param_1 == 0x64eb18e) && (*(void **)((int)this + 4) != (void *)0x0)) {
      uVar2 = FUN_00e02e80(*(void **)((int)this + 4));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (param_1 == 0x80d7451) {
    param_1 = FUN_00e03f40((void *)((int)this + 0xc),*param_2 != 0);
  }
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef local_14
