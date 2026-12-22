/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// rtext_new @ 0x00a4e8a0 (SporeApp(V2).c:1017067)
undefined4 * rtext_new(int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar1 = getbytes(100,"EAPd/t_rtext");
  puVar1[6] = 0xffffffff;
  puVar1[9] = param_2;
  puVar1[10] = param_1;
  uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x60) + 0xc);
  puVar1[8] = 0;
  puVar1[7] = 0;
  puVar1[4] = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  puVar1[0x18] = uVar2;
  EA_Audio_Eapd_binbuf_gettext(*(int **)(param_2 + 8),puVar1,puVar1 + 1);
  *(undefined4 **)(*(int *)(param_1 + 0x60) + 0xc) = puVar1;
  puVar3 = puVar1;
  uVar2 = glist_getcanvas(puVar1[10]);
  sprintf((char *)(puVar1 + 0xb),".x%lx.t%lx",uVar2,puVar3);
  return puVar1;
}

// FUN_00a4e920 @ 0x00a4e920 (SporeApp(V2).c:1017095) [code_label]
void FUN_00a4e920(undefined4 *param_1)
{
  extern uint LAB_00a4e965();
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(undefined4 **)(*(int *)(param_1[10] + 0x60) + 0x14) == param_1) {
    *(undefined4 *)(*(int *)(param_1[10] + 0x60) + 0x14) = 0;
  }
  puVar1 = *(undefined4 **)(*(int *)(param_1[10] + 0x60) + 0xc);
  if (puVar1 == param_1) {
    *(undefined4 *)(*(int *)(param_1[10] + 0x60) + 0xc) = param_1[0x18];
  }
  else {
    do {
      puVar2 = puVar1;
      if (puVar2 == (undefined4 *)0x0) goto LAB_00a4e965;
      puVar1 = (undefined4 *)puVar2[0x18];
    } while ((undefined4 *)puVar2[0x18] != param_1);
    puVar2[0x18] = param_1[0x18];
  }
LAB_00a4e965: ;
  if (DAT_016754ec == param_1) {
    DAT_016754ec = (undefined4 *)0x0;
  }
  FUN_00a49650(*param_1);
  FUN_00a49650(param_1);
  return;
}

// FUN_00a4e990 @ 0x00a4e990 (SporeApp(V2).c:1017127)
int FUN_00a4e990(int param_1)
{
  return param_1 + 0x2c;
}

// FUN_00a4e9c0 @ 0x00a4e9c0 (SporeApp(V2).c:1017145) [ci_lift, code_label, frame, regvars, unknown_ret]
undefined4 FUN_00a4e9c0_ghidra(int param_1, int *param_2, int *param_3, int *param_4)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_00a4eb2d();
  extern uint LAB_00a4eb35();
  extern uint LAB_00a4ec06();
  int *piVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  char *pcVar8;
  size_t sVar9;
  size_t sVar10;
  char *pcVar11;
  int iVar12;
  size_t sVar13;
  int iVar14;
  size_t _Count;
  int *unaff_EDI;
#define local_10c GHIDRA_FVAR(int, 0x10c)
#define local_104 GHIDRA_FVAR(undefined1 *, 0x104)
#define local_100 GHIDRA_FVAR(size_t, 0x100)
#define local_fc GHIDRA_FVAR(int, 0xfc)
#define local_f4 GHIDRA_FVAR(int, 0xf4)
#define local_ec GHIDRA_FVAR(int, 0xec)
#define local_e8 GHIDRA_FVAR(int, 0xe8)
#define local_e0 GHIDRA_FVAR(size_t, 0xe0)
#define local_c8 GHIDRA_FARR(undefined1, [200], 0xc8)
  
  local_10c = 0;
  local_fc = 0;
  local_100 = 0;
  bVar3 = false;
  glist_getcanvas(unaff_EDI[10]);
  piVar1 = (int *)unaff_EDI[9];
  sVar10 = (size_t)(short)piVar1[6];
  local_e0 = sVar10;
  if (sVar10 == 0) {
    local_e0 = 0x3c;
  }
  local_e8 = 0;
  local_ec = 0;
  if (((*piVar1 == DAT_01675490) && ((piVar1[0x1e] & 0x100U) != 0)) && ((char)piVar1[0x1e] < '\0'))
  {
    iVar4 = FUN_00a4ab90((int)piVar1);
  }
  else {
    iVar4 = FUN_00a4ab90(unaff_EDI[10]);
  }
  iVar5 = FUN_00a4d2e0(iVar4);
  iVar6 = FUN_00a4d310(iVar4);
  sVar7 = (iVar5 / 2 + *param_2) / iVar5;
  iVar14 = *param_3;
  if (unaff_EDI[1] < 100) {
    local_104 = local_c8;
  }
  else {
    local_104 = getbytes(unaff_EDI[1] * 2 + 1,"EAPd/char");
  }
  if (0 < unaff_EDI[1]) {
    iVar12 = 0;
    do {
      sVar13 = unaff_EDI[1] - iVar12;
      sVar9 = sVar13;
      if ((int)local_e0 < (int)sVar13) {
        sVar9 = local_e0;
      }
      pcVar8 = (char *)(*unaff_EDI + iVar12);
      _Count = 0;
      local_f4 = 1;
      for (pcVar11 = pcVar8; pcVar11 != pcVar8 + sVar9; pcVar11 = pcVar11 + 1) {
        if (*pcVar11 == '\n') {
          if (-1 < (int)_Count) goto LAB_00a4eb35;
          break;
        }
        _Count = _Count + 1;
      }
      if ((int)local_e0 < (int)sVar13) {
        pcVar11 = pcVar8 + sVar9;
        _Count = sVar9;
        do {
          sVar13 = sVar9;
          if (pcVar11 == pcVar8) goto LAB_00a4eb2d;
          pcVar11 = pcVar11 + -1;
          _Count = _Count - 1;
        } while (*pcVar11 != ' ');
        if ((int)_Count < 0) goto LAB_00a4eb2d;
      }
      else {
LAB_00a4eb2d: ;
        local_f4 = 0;
        _Count = sVar13;
      }
LAB_00a4eb35: ;
      if (local_fc == iVar14 / iVar6) {
        if ((int)sVar7 < 0) {
          sVar9 = 0;
        }
        else {
          sVar9 = sVar7;
          if ((int)_Count < (int)sVar7) {
            sVar9 = _Count;
          }
        }
        *param_4 = sVar9 + iVar12;
        bVar3 = true;
      }
      strncpy(local_104 + local_10c,(char *)(*unaff_EDI + iVar12),_Count);
      iVar2 = unaff_EDI[2];
      if ((iVar12 <= iVar2) && (iVar2 <= (int)(_Count + local_f4 + iVar12))) {
        local_e8 = (iVar2 - iVar12) + local_10c;
      }
      iVar2 = unaff_EDI[3];
      if ((iVar12 <= iVar2) && (iVar2 <= (int)(_Count + local_f4 + iVar12))) {
        local_ec = (iVar2 - iVar12) + local_10c;
      }
      local_10c = local_10c + _Count;
      iVar12 = iVar12 + _Count + local_f4;
      if (iVar12 < unaff_EDI[1]) {
        local_104[local_10c] = 10;
        local_10c = local_10c + 1;
      }
      if ((int)local_100 < (int)_Count) {
        local_100 = _Count;
      }
      local_fc = local_fc + 1;
    } while (unaff_EDI[1] != iVar12 && -1 < unaff_EDI[1] - iVar12);
    if (bVar3) goto LAB_00a4ec06;
  }
  *param_4 = local_10c;
LAB_00a4ec06: ;
  FUN_00a4d920(unaff_EDI[9],unaff_EDI[10]);
  FUN_00a4d9c0(unaff_EDI[9],unaff_EDI[10]);
  if (local_fc < 1) {
    local_fc = 1;
  }
  if ((sVar10 == 0) && (sVar10 = local_100, (int)local_100 < 3)) {
    memset(local_104 + local_10c,0x20,3 - local_100);
    sVar10 = local_100 + (3 - local_100);
  }
  local_100 = sVar10;
  iVar6 = iVar6 * local_fc + 4;
  iVar14 = iVar5 * local_100 + 2;
  if (param_1 == 1) {
    EA_Audio_Eapd_glist_isselected(unaff_EDI[10],unaff_EDI[10]);
    FUN_00a4d2b0(iVar4);
    sys_gui();
  }
  else if (param_1 == 2) {
    sys_gui();
    if ((iVar14 != unaff_EDI[7]) || (iVar6 != unaff_EDI[8])) {
      FUN_00a51240((int *)unaff_EDI[9],unaff_EDI[10]);
    }
    if (unaff_EDI[4] != 0) {
      if (local_e8 < local_ec) {
        sys_gui();
        sys_gui();
        sys_gui();
      }
      else {
        sys_gui();
        sys_gui();
        sys_gui();
      }
    }
  }
  unaff_EDI[7] = iVar14;
  unaff_EDI[8] = iVar6;
  *param_2 = iVar14;
  *param_3 = iVar6;
  if (local_104 != local_c8) {
    FUN_00a49650(local_104);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10c
#undef local_104
#undef local_100
#undef local_fc
#undef local_f4
#undef local_ec
#undef local_e8
#undef local_e0
#undef local_c8

// FUN_00a4ee20 @ 0x00a4ee20 (SporeApp(V2).c:1017323) [ci_lift, code_label, frame]
void FUN_00a4ee20_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4ef80();
  uint *puVar1;
  char *pcVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  void *pvVar7;
  char *pcVar8;
  undefined1 uVar9;
  int *piVar10;
  char *pcVar11;
  uint uVar12;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar10 = param_1;
  iVar4 = param_1[9];
  puVar1 = (uint *)(param_1 + 1);
  local_8[1] = 0;
  local_8[0] = 0;
  FUN_00a49650(*param_1);
  EA_Audio_Eapd_binbuf_gettext(*(int **)(iVar4 + 8),piVar10,puVar1);
  if (((*(short *)(iVar4 + 0x18) < 1) || (((byte)*(undefined4 *)(iVar4 + 0x1c) & 3) != 3)) ||
     ((int)*puVar1 <= (int)*(short *)(iVar4 + 0x18))) goto LAB_00a4ef80;
  piVar5 = (int *)FUN_011922c0(*(int *)(iVar4 + 8));
  iVar6 = FUN_011838a0(*(undefined4 **)(iVar4 + 8));
  uVar12 = *puVar1;
  if ((iVar6 == 1) && (*piVar5 == 1)) {
    pcVar11 = (char *)*piVar10;
    iVar6 = uVar12 - (int)*(short *)(iVar4 + 0x18);
    pcVar2 = pcVar11 + uVar12;
    for (; pcVar11 < pcVar2; pcVar11 = pcVar11 + 1) {
      if (*pcVar11 == '.') {
        pcVar8 = pcVar11;
        if (pcVar11 < pcVar2) goto joined_r0x00a4eed5;
        break;
      }
    }
    goto LAB_00a4eef5;
  }
  if ((int)*(short *)(iVar4 + 0x18) < (int)uVar12) {
    *(undefined1 *)(*(short *)(iVar4 + 0x18) + -1 + *piVar10) = 0x3e;
    sVar3 = *(short *)(iVar4 + 0x18);
    pvVar7 = (void *)*piVar10;
    goto LAB_00a4ef6f;
  }
  goto LAB_00a4ef7d;
  while (*pcVar8 < ':') {
joined_r0x00a4eed5: ;
    pcVar8 = pcVar8 + 1;
    if ((pcVar2 <= pcVar8) || (*pcVar8 < '0')) break;
  }
  piVar10 = param_1;
  if ((int)(pcVar8 + (-1 - (int)pcVar11)) < iVar6) {
LAB_00a4eef5: ;
    uVar9 = 0x2d;
    if (0.0 < (float)piVar5[1] || (float)piVar5[1] == 0.0) {
      uVar9 = 0x2b;
    }
    *(undefined1 *)*piVar10 = uVar9;
    pvVar7 = EA_Audio_Eapd_resizebytes((void *)*piVar10,uVar12,1,"EAPd/char");
    *piVar10 = (int)pvVar7;
    uVar12 = 1;
  }
  else {
    pcVar8 = pcVar8 + -iVar6;
    for (pcVar11 = pcVar8 + iVar6; pcVar11 < pcVar2; pcVar11 = pcVar11 + 1) {
      *pcVar8 = *pcVar11;
      pcVar8 = pcVar8 + 1;
    }
    sVar3 = *(short *)(iVar4 + 0x18);
    pvVar7 = (void *)*param_1;
LAB_00a4ef6f: ;
    pvVar7 = EA_Audio_Eapd_resizebytes(pvVar7,uVar12,(int)sVar3,"EAPd/char");
    *piVar10 = (int)pvVar7;
    uVar12 = (uint)*(short *)(iVar4 + 0x18);
  }
LAB_00a4ef7d: ;
  piVar10[1] = uVar12;
LAB_00a4ef80: ;
  FUN_00a4e9c0(2,local_8 + 1,local_8,(int *)&param_1);
  return;
}
#undef local_8

// FUN_00a4efb0 @ 0x00a4efb0 (SporeApp(V2).c:1017411) [ci_lift, unknown_ret]
undefined4 FUN_00a4efb0_ghidra(int param_1, int param_2)
{
  int iVar1;
  
  for (iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      (iVar1 != 0 && (*(int *)(iVar1 + 0x24) != param_2)); iVar1 = *(int *)(iVar1 + 0x60)) {
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a4efd0 @ 0x00a4efd0 (SporeApp(V2).c:1017424) [ci_lift, frame]
int FUN_00a4efd0_ghidra(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[0] = 0;
  local_c[1] = 0;
  FUN_00a4e9c0(0,local_c,local_c + 1,local_c + 2);
  return local_c[0];
}
#undef local_c

// FUN_00a4f010 @ 0x00a4f010 (SporeApp(V2).c:1017437) [ci_lift, frame]
int FUN_00a4f010_ghidra(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[1] = 0;
  local_c[0] = 0;
  FUN_00a4e9c0(0,local_c + 1,local_c,local_c + 2);
  return local_c[0];
}
#undef local_c

// FUN_00a4f050 @ 0x00a4f050 (SporeApp(V2).c:1017450) [ci_lift, frame]
void FUN_00a4f050_ghidra(void)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  local_c[1] = 0;
  local_c[0] = 0;
  FUN_00a4e9c0(1,local_c + 1,local_c,local_c + 2);
  return;
}
#undef local_c

// FUN_00a4f080 @ 0x00a4f080 (SporeApp(V2).c:1017463)
void FUN_00a4f080(int param_1)
{
  glist_getcanvas(*(int *)(param_1 + 0x28));
  sys_gui();
  return;
}

// FUN_00a4f0b0 @ 0x00a4f0b0 (SporeApp(V2).c:1017473) [ci_lift]
void FUN_00a4f0b0_ghidra(int param_1)
{
  glist_getcanvas(*(int *)(param_1 + 0x28));
  sys_gui();
  return;
}

// FUN_00a4f0e0 @ 0x00a4f0e0 (SporeApp(V2).c:1017483) [ci_lift]
#undef DAT_01675470
#define DAT_01675470 (*(undefined4 *)GIMG(0x1675470))
void FUN_00a4f0e0_ghidra(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = glist_getcanvas(*(int *)(param_1 + 0x28));
  sys_gui();
  DAT_01675470 = uVar1;
  return;
}
#undef DAT_01675470
#define DAT_01675470 (*(int *)GIMG(0x1675470))

// FUN_00a4f130 @ 0x00a4f130 (SporeApp(V2).c:1017496) [ci_lift, frame]
void FUN_00a4f130_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  int iVar2;
  int iVar3;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar3 = param_1;
  iVar2 = *(int *)(param_1 + 0x28);
  local_8[1] = 0;
  local_8[0] = 0;
  glist_getcanvas(iVar2);
  if (param_2 == 0) {
    sys_gui();
    sys_gui();
    if (*(int *)(*(int *)(iVar2 + 0x60) + 0x14) == iVar3) {
      *(undefined4 *)(*(int *)(iVar2 + 0x60) + 0x14) = 0;
    }
    *(undefined4 *)(iVar3 + 0x10) = 0;
  }
  else {
    sys_gui();
    *(int *)(*(int *)(iVar2 + 0x60) + 0x14) = iVar3;
    puVar1 = (uint *)(*(int *)(iVar2 + 0x60) + 0x50);
    *puVar1 = *puVar1 & 0xffffffef;
    *(undefined4 *)(iVar3 + 8) = 0;
    *(undefined4 *)(iVar3 + 0x14) = 0;
    *(undefined4 *)(iVar3 + 0xc) = *(undefined4 *)(iVar3 + 4);
    *(undefined4 *)(iVar3 + 0x10) = 1;
  }
  FUN_00a4e9c0(2,local_8 + 1,local_8,&param_1);
  return;
}
#undef local_8
