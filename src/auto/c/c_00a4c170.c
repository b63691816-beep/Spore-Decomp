/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a4c170 @ 0x00a4c170 (SporeApp(V2).c:1015110)
void FUN_00a4c170(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = DAT_01675494;
  do {
    do {
      while( true ) {
        while( true ) {
          iVar1 = iVar3;
          if (iVar1 == 0) {
            return;
          }
          if (*(int *)(iVar1 + 8) == param_1) break;
          iVar3 = *(int *)(iVar1 + 0x14);
        }
        sys_gui();
        *(undefined4 *)(iVar1 + 4) = 0;
        iVar3 = DAT_01675494;
        if (DAT_01675494 != iVar1) break;
        DAT_01675494 = *(int *)(iVar1 + 0x14);
        iVar3 = DAT_01675494;
      }
      iVar2 = *(int *)(DAT_01675494 + 0x14);
      iVar5 = DAT_01675494;
    } while (*(int *)(DAT_01675494 + 0x14) == 0);
    do {
      iVar4 = iVar2;
      if (iVar4 == iVar1) {
        *(undefined4 *)(iVar5 + 0x14) = *(undefined4 *)(iVar4 + 0x14);
        break;
      }
      iVar2 = *(int *)(iVar4 + 0x14);
      iVar5 = iVar4;
    } while (*(int *)(iVar4 + 0x14) != 0);
  } while( true );
}

// FUN_00a4c300 @ 0x00a4c300 (SporeApp(V2).c:1015155) [code_label, frame, reloc_const_lab]
byte FUN_00a4c300(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4c250();
  extern uint LAB_00a4c2c0();
  extern uint LAB_00a4c2e0();
  extern uint LAB_00a5a140();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"openpanel");
  DAT_01675498 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a4c250),((int)LAB_00a4c2e0),0x30,0,5,0);
  bVar4 = DAT_01675498 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675498,((int)LAB_00a4c2c0));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_01675498,((int)LAB_00a5a140));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// FUN_00a4c400 @ 0x00a4c400 (SporeApp(V2).c:1015174) [code_label, frame, reloc_const_lab]
byte FUN_00a4c400(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4c2e0();
  extern uint LAB_00a4c370();
  extern uint LAB_00a4c3e0();
  extern uint LAB_00a5a140();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"savepanel");
  DAT_0167549c = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a4c370),((int)LAB_00a4c2e0),0x30,0,5,0);
  bVar4 = DAT_0167549c != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_0167549c,((int)LAB_00a4c3e0));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_0167549c,((int)LAB_00a5a140));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// EA_Audio_Eapd_gfxstub_new @ 0x00a4c470 (SporeApp(V2).c:1015193) [frame]
void EA_Audio_Eapd_gfxstub_new(undefined4 param_1, int param_2, char *param_3)
{
  GHIDRA_FRAME(0xff8);
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  int iVar5;
  uint *puVar6;
#define local_ff8 GHIDRA_FARR(uint, [2], 0xff8)
#define local_ff0 GHIDRA_FARR(char, [80], 0xff0)
#define local_fa0 GHIDRA_FARR(char, [4000], 0xfa0)
  
  for (iVar5 = DAT_01675494; iVar5 != 0; iVar5 = *(int *)(iVar5 + 0x14)) {
    if (*(int *)(iVar5 + 8) == param_2) {
      FUN_00a4c170(param_2);
    }
  }
  pcVar4 = param_3;
  do {
    cVar1 = *pcVar4;
    pcVar4 = pcVar4 + 1;
  } while (cVar1 != '\0');
  if (pcVar4 + (0x32 - (int)(param_3 + 1)) < (char *)0xfa1) {
    iVar5 = FUN_00a49390(DAT_016754a0);
    sprintf(local_ff0,".gfxstub%lx",iVar5);
    puVar6 = gensym(local_ff8,local_ff0);
    uVar2 = puVar6[1];
    uVar3 = *puVar6;
    sym_0_hash_multimap_3f96f0(iVar5,uVar3,uVar2);
    *(undefined4 *)(iVar5 + 4) = param_1;
    *(int *)(iVar5 + 8) = param_2;
    *(uint *)(iVar5 + 0xc) = uVar3;
    *(uint *)(iVar5 + 0x10) = uVar2;
    *(int *)(iVar5 + 0x14) = DAT_01675494;
    DAT_01675494 = iVar5;
    sprintf(local_fa0,param_3,uVar2);
    sys_gui();
  }
  return;
}
#undef local_ff8
#undef local_ff0
#undef local_fa0

// FUN_00a4c560 @ 0x00a4c560 (SporeApp(V2).c:1015237) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a4c560(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4c1e0();
  extern uint LAB_00a4c1f0();
  extern uint LAB_00a4c200();
  extern uint LAB_00a4c230();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"gfxstub");
  DAT_016754a0 = EA_Audio_Eapd_class_new_m1(*puVar4,(byte *)puVar4[1],((int)EA_Audio_Eapd_gfxstub_new),((int)LAB_00a4c230),0x18,1,0);
  bVar5 = DAT_016754a0 != 0;
  bVar1 = class_addanything(DAT_016754a0,((int)LAB_00a4c200));
  puVar4 = gensym(local_8,"signoff");
  bVar2 = FUN_00a48a30(DAT_016754a0,((int)LAB_00a4c1f0),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"cancel");
  bVar3 = FUN_00a48a30(DAT_016754a0,((int)LAB_00a4c1e0),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a4c610 @ 0x00a4c610 (SporeApp(V2).c:1015260)
byte FUN_00a4c610(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = FUN_00a4c560();
  bVar2 = FUN_00a4c300();
  bVar3 = FUN_00a4c400();
  return bVar3 & bVar1 & 1 & bVar2;
}

// FUN_00a4c630 @ 0x00a4c630 (SporeApp(V2).c:1015275) [ci_lift, unknown_ret]
undefined4 FUN_00a4c630_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(*param_1 + 0x3c);
  if ((piVar1 != (int *)0x0) && (*piVar1 != 0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c648. Too many branches
                    // WARNING: Treating indirect jump as call
    (*(code *)*piVar1)();
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// gobj_displace @ 0x00a4c650 (SporeApp(V2).c:1015292) [ci_lift]
void gobj_displace_ghidra(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(*param_1 + 0x3c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*param_1 + 0x3c) + 4),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c668. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

// FUN_00a4c670 @ 0x00a4c670 (SporeApp(V2).c:1015310)
void FUN_00a4c670(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(*param_1 + 0x3c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*param_1 + 0x3c) + 8),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c688. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

// FUN_00a4c690 @ 0x00a4c690 (SporeApp(V2).c:1015328) [ci_lift]
void FUN_00a4c690_ghidra(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(*param_1 + 0x3c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*param_1 + 0x3c) + 0xc),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c6a8. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

// FUN_00a4c6b0 @ 0x00a4c6b0 (SporeApp(V2).c:1015346)
void FUN_00a4c6b0(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(*param_1 + 0x3c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*param_1 + 0x3c) + 0x10),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c6c8. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

// FUN_00a4c6d0 @ 0x00a4c6d0 (SporeApp(V2).c:1015364) [ci_lift]
void FUN_00a4c6d0_ghidra(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  
  if ((*(int *)(*param_1 + 0x3c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*param_1 + 0x3c) + 0x14),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c6e8. Too many branches
                    // WARNING: Treating indirect jump as call
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  return;
}

// FUN_00a4c6f0 @ 0x00a4c6f0 (SporeApp(V2).c:1015382)
undefined4 FUN_00a4c6f0(int *param_1)
{
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar1;
  
  if ((*(int *)(*param_1 + 0x3c) != 0) &&
     (UNRECOVERED_JUMPTABLE = *(code **)(*(int *)(*param_1 + 0x3c) + 0x18),
     UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                    // WARNING: Could not recover jumptable at 0x00a4c708. Too many branches
                    // WARNING: Treating indirect jump as call
    uVar1 = (*UNRECOVERED_JUMPTABLE)();
    return uVar1;
  }
  return 0;
}

// EA_Audio_Eapd_glist_isselected @ 0x00a4c710 (SporeApp(V2).c:1015401)
undefined4 EA_Audio_Eapd_glist_isselected(int param_1, int param_2)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    for (piVar1 = *(int **)(*(int *)(param_1 + 0x60) + 0x10); piVar1 != (int *)0x0;
        piVar1 = (int *)piVar1[1]) {
      if (*piVar1 == param_2) {
        return 1;
      }
    }
  }
  return 0;
}

// FUN_00a4c740 @ 0x00a4c740 (SporeApp(V2).c:1015419)
void FUN_00a4c740(int param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  undefined4 *puVar4;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    puVar4 = getbytes(8,"EAPd/t_selection");
    iVar1 = *(int *)(param_1 + 0x60);
    if (((*(byte *)(iVar1 + 0x50) & 0x20) != 0) && (iVar1 != 0)) {
      *(uint *)(iVar1 + 0x50) = *(uint *)(iVar1 + 0x50) & 0xffffffdf;
      sys_gui();
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      for (piVar2 = *(int **)(*(int *)(param_1 + 0x60) + 0x10);
          (piVar2 != (int *)0x0 && ((int *)*piVar2 != param_2)); piVar2 = (int *)piVar2[1]) {
      }
    }
    puVar4[1] = *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x10);
    *puVar4 = param_2;
    *(undefined4 **)(*(int *)(param_1 + 0x60) + 0x10) = puVar4;
    if ((*(int *)(*param_2 + 0x3c) != 0) &&
       (pcVar3 = *(code **)(*(int *)(*param_2 + 0x3c) + 8), pcVar3 != (code *)0x0)) {
      (*pcVar3)(param_2,param_1,1);
    }
  }
  return;
}

// FUN_00a4c7e0 @ 0x00a4c7e0 (SporeApp(V2).c:1015454) [global_type_by_use]
#undef DAT_016754b0
#undef _DAT_016754c0
#undef _DAT_016754c4
#define DAT_016754b0 (*(code * *)GIMG(0x16754b0))
#define _DAT_016754c0 (*(undefined4 *)GIMG(0x16754c0))
#define _DAT_016754c4 (*(undefined4 *)GIMG(0x16754c4))
void FUN_00a4c7e0(int param_1)
{
  bool bVar1;
  
  if ((param_1 == 0) || (param_1 == DAT_016754b8)) {
    bVar1 = false;
    if ((DAT_016754b0 != (code *)0x0) && (DAT_016754b4 != 0)) {
      (*DAT_016754b0)(DAT_016754b8,DAT_016754b4,0);
      bVar1 = true;
    }
    DAT_016754b8 = 0;
    DAT_016754b0 = (code *)0x0;
    DAT_016754b4 = 0;
    _DAT_016754c4 = 1;
    _DAT_016754c0 = &DAT_014547e4;
    if (bVar1) {
      sys_gui();
      return;
    }
  }
  return;
}
#undef DAT_016754b0
#undef _DAT_016754c0
#undef _DAT_016754c4
#define DAT_016754b0 (*(undefined * *)GIMG(0x16754b0))

// FUN_00a4c860 @ 0x00a4c860 (SporeApp(V2).c:1015480) [frame]
void FUN_00a4c860(undefined4 param_1, double param_2_, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x60);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_3c GHIDRA_FVAR(int, 0x3c)
  
  linetraverser_start(&local_5c,param_1);
  puVar1 = FUN_00a4af60(&local_5c);
  if (puVar1 != (undefined4 *)0x0) {
    while( true ) {
      iVar2 = FUN_00a4a620(param_1,local_58);
      iVar3 = FUN_00a4a620(param_1,local_4c);
      if (((((float)iVar2 == param_2) && ((float)local_50 == param_3)) && ((float)iVar3 == param_4))
         && ((float)local_3c == param_5)) break;
      puVar1 = FUN_00a4af60(&local_5c);
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
    }
    sys_gui();
    FUN_00a4a010(local_58,local_50,local_4c,local_3c);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_3c

// FUN_00a4c940 @ 0x00a4c940 (SporeApp(V2).c:1015514)
void FUN_00a4c940(int param_1, uint param_2)
{
  if ((param_2 < 7) && ((DAT_016754d8 != param_1 || (DAT_016754d4 != param_2)))) {
    sys_gui();
    DAT_016754d8 = param_1;
    DAT_016754d4 = param_2;
  }
  return;
}

// FUN_00a4ca40 @ 0x00a4ca40 (SporeApp(V2).c:1015560) [ci_lift]
void FUN_00a4ca40_ghidra(int *param_1, int param_2)
{
  uint uVar1;
  int iVar2;
  bool bVar3;
  
  uVar1 = glist_isgraph((int)param_1);
  if (param_2 == 0) {
    if (uVar1 == 0) {
      return;
    }
    if (((param_1[0xb] != 0) && ((*(byte *)(param_1 + 0x1e) & 8) == 0)) &&
       (iVar2 = FUN_00a4ab40(param_1[0xb]), iVar2 != 0)) {
      FUN_00a4c6d0(param_1);
    }
    param_1[0x1e] = param_1[0x1e] & 0xfffffeff;
    iVar2 = param_1[0xb];
    if (iVar2 == 0) {
      return;
    }
    bVar3 = (param_1[0x1e] & 8U) == 0;
  }
  else {
    if (uVar1 != 0) {
      return;
    }
    if (param_1[0xc] < 1) {
      param_1[0xc] = 200;
    }
    if (param_1[0xd] < 1) {
      param_1[0xd] = 0x8c;
    }
    if (((param_1[0xb] != 0) && ((*(byte *)(param_1 + 0x1e) & 8) == 0)) &&
       (iVar2 = FUN_00a4ab40(param_1[0xb]), iVar2 != 0)) {
      FUN_00a4c6d0(param_1);
    }
    param_1[0x1e] = param_1[0x1e] | 0x180;
    iVar2 = FUN_00a4ab40((int)param_1);
    if ((iVar2 != 0) && ((*(byte *)(param_1 + 0x1e) & 0x80) != 0)) {
      FUN_00a4e560(param_1);
    }
    iVar2 = param_1[0xb];
    if (iVar2 == 0) {
      return;
    }
    bVar3 = (*(byte *)(param_1 + 0x1e) & 8) == 0;
  }
  if ((bVar3) && (iVar2 = FUN_00a4ab40(iVar2), iVar2 != 0)) {
    FUN_00a4c6d0(param_1);
    FUN_00a4b1c0(param_1[0xb],(int)param_1);
  }
  return;
}

// EA_Audio_Eapd_canvas_properties @ 0x00a4cb50 (SporeApp(V2).c:1015617) [frame]
void EA_Audio_Eapd_canvas_properties(int param_1)
{
  GHIDRA_FRAME(0x108);
  uint uVar1;
  float10 fVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
#define local_108 GHIDRA_FARR(char, [260], 0x108)
  
  uVar1 = glist_isgraph(param_1);
  if (uVar1 == 0) {
    uVar13 = *(undefined4 *)(param_1 + 0x5c);
    uVar12 = *(undefined4 *)(param_1 + 0x58);
    uVar11 = *(undefined4 *)(param_1 + 0x34);
    uVar10 = *(undefined4 *)(param_1 + 0x30);
    dVar9 = 1.0;
    dVar8 = 1.0;
    dVar7 = -1.0;
    dVar6 = 0.0;
    uVar5 = 0;
    fVar2 = EA_Audio_Eapd_glist_dpixtody(param_1,1.0);
    dVar4 = (double)-fVar2;
    fVar2 = EA_Audio_Eapd_glist_dpixtodx(param_1,1.0);
    dVar3 = (double)fVar2;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + 0x5c);
    uVar12 = *(undefined4 *)(param_1 + 0x58);
    uVar11 = *(undefined4 *)(param_1 + 0x34);
    uVar10 = *(undefined4 *)(param_1 + 0x30);
    dVar9 = (double)*(float *)(param_1 + 0x44);
    dVar8 = (double)*(float *)(param_1 + 0x40);
    dVar7 = (double)*(float *)(param_1 + 0x3c);
    dVar6 = (double)*(float *)(param_1 + 0x38);
    uVar5 = 1;
    dVar4 = 0.0;
    dVar3 = 0.0;
  }
  sprintf(local_108,"pdtk_canvas_dialog %%s %g %g %d %g %g %g %g %d %d %d %d\n",dVar3,dVar4,uVar5,
          dVar6,dVar7,dVar8,dVar9,uVar10,uVar11,uVar12,uVar13);
  EA_Audio_Eapd_gfxstub_new(param_1,param_1,local_108);
  return;
}
#undef local_108

// FUN_00a4cc30 @ 0x00a4cc30 (SporeApp(V2).c:1015672) [ci_lift, frame]
void FUN_00a4cc30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
#define local_6c GHIDRA_FARR(uint, [2], 0x6c)
#define local_64 GHIDRA_FARR(uint, [2], 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_4c GHIDRA_FVAR(int, 0x4c)
  
  iVar9 = 0;
  if (*(int *)(param_1 + 0x60) == 0) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x28);
  iVar4 = 0;
  iVar7 = 0;
  iVar10 = iVar9;
  iVar11 = 0;
  if (*(int *)(param_1 + 0x28) != 0) {
    do {
      iVar1 = *(int *)(iVar6 + 4);
      iVar8 = iVar7;
      iVar9 = iVar10;
      if (*(int *)(param_1 + 0x60) != 0) {
        for (piVar2 = *(int **)(*(int *)(param_1 + 0x60) + 0x10); piVar2 != (int *)0x0;
            piVar2 = (int *)piVar2[1]) {
          if (*piVar2 == iVar6) {
            iVar5 = iVar4;
            iVar9 = iVar6;
            iVar12 = iVar6;
            if (iVar11 != 0) {
              *(int *)(iVar11 + 4) = iVar6;
              iVar9 = iVar10;
            }
            goto LAB_00a4cca5;
          }
        }
      }
      iVar5 = iVar6;
      iVar8 = iVar6;
      iVar12 = iVar11;
      if (iVar4 != 0) {
        *(int *)(iVar4 + 4) = iVar6;
        iVar8 = iVar7;
      }
LAB_00a4cca5: ;
      *(undefined4 *)(iVar6 + 4) = 0;
      iVar6 = iVar1;
      iVar4 = iVar5;
      iVar7 = iVar8;
      iVar10 = iVar9;
      iVar11 = iVar12;
    } while (iVar1 != 0);
    if (iVar8 != 0) {
      *(int *)(param_1 + 0x28) = iVar8;
      *(int *)(iVar5 + 4) = iVar9;
      goto LAB_00a4cccd;
    }
  }
  *(int *)(param_1 + 0x28) = iVar9;
LAB_00a4cccd: ;
  FUN_00a46c80(*(int **)(*(int *)(param_1 + 0x60) + 0x24));
  linetraverser_start(&local_5c,param_1);
  puVar3 = FUN_00a4af60(&local_5c);
  do {
    if (puVar3 == (undefined4 *)0x0) {
      return;
    }
    iVar9 = *(int *)(param_1 + 0x60);
    if (iVar9 != 0) {
      for (piVar2 = *(int **)(iVar9 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        if (*piVar2 == local_58) {
          iVar6 = 1;
          goto LAB_00a4cd25;
        }
      }
    }
    iVar6 = 0;
LAB_00a4cd25: ;
    if (iVar9 != 0) {
      for (piVar2 = *(int **)(iVar9 + 0x10); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        if (*piVar2 == local_4c) {
          iVar9 = 1;
          goto LAB_00a4cd45;
        }
      }
    }
    iVar9 = 0;
LAB_00a4cd45: ;
    if (iVar6 != iVar9) {
      iVar6 = *(int *)(param_1 + 0x28);
      for (iVar9 = iVar6; (iVar9 != 0 && (iVar9 != local_4c)); iVar9 = *(int *)(iVar9 + 4)) {
      }
      for (; (iVar6 != 0 && (iVar6 != local_58)); iVar6 = *(int *)(iVar6 + 4)) {
      }
      gensym(local_6c,"connect");
      gensym(local_64,"#X");
      FUN_00a47220(*(int **)(*(int *)(param_1 + 0x60) + 0x24),"ssiiii;");
    }
    puVar3 = FUN_00a4af60(&local_5c);
  } while( true );
}
#undef local_6c
#undef local_64
#undef local_5c
#undef local_58
#undef local_4c

// FUN_00a4ce00 @ 0x00a4ce00 (SporeApp(V2).c:1015789)
void FUN_00a4ce00(int param_1)
{
  thunk_FUN_00a49490(param_1);
  FUN_00a478b0(*(int **)(*(int *)(param_1 + 0x60) + 0x24),(int *)0x0,0,0);
  thunk_FUN_00a49500(param_1);
  return;
}

// EA_Audio_Eapd_glist_getnextxy @ 0x00a4cfb0 (SporeApp(V2).c:1015800) [regvars]
#undef DAT_016754c8
#undef DAT_016754cc
#define DAT_016754c8 (*(int *)GIMG(0x16754c8))
#define DAT_016754cc (*(int *)GIMG(0x16754cc))
uint EA_Audio_Eapd_glist_getnextxy(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  uint in_EAX;
  
  uVar1 = DAT_016754c8;
  if (DAT_016754a4 == param_1) {
    *param_2 = DAT_016754c8;
    *param_3 = DAT_016754cc;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  *param_3 = 0;
  *param_2 = 0;
  return in_EAX & 0xffffff00;
}
#undef DAT_016754c8
#undef DAT_016754cc
#define DAT_016754c8 (*(undefined4 *)GIMG(0x16754c8))
#define DAT_016754cc (*(undefined4 *)GIMG(0x16754cc))

// FUN_00a4cff0 @ 0x00a4cff0 (SporeApp(V2).c:1015819) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016754d0
#define DAT_016754d0 (*(int *)GIMG(0x16754d0))
byte FUN_00a4cff0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4ce30();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"connect");
  bVar1 = EA_Audio_Eapd_class_addmethod4(DAT_01675490,((int)LAB_00a4ce30),*puVar3,puVar3[1],1,1,1,1,0);
  puVar3 = gensym(local_8,"disconnect");
  bVar2 = EA_Audio_Eapd_class_addmethod4(DAT_01675490,((int)FUN_00a4c860),*puVar3,puVar3[1],1,1,1,1,0);
  DAT_016754d0 = FUN_00a46c20();
  return bVar1 & 1 & bVar2;
}
#undef local_8
#undef DAT_016754d0
#define DAT_016754d0 (*(undefined4 * *)GIMG(0x16754d0))

// FUN_00a4d070 @ 0x00a4d070 (SporeApp(V2).c:1015837)
#undef DAT_016754d0
#define DAT_016754d0 (*(int *)GIMG(0x16754d0))
undefined4 FUN_00a4d070(void)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00a46c50(DAT_016754d0);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef DAT_016754d0
#define DAT_016754d0 (*(undefined4 * *)GIMG(0x16754d0))

// FUN_00a4d090 @ 0x00a4d090 (SporeApp(V2).c:1015848) [frame]
void FUN_00a4d090(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  code *pcVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
#define pcStack_4 GHIDRA_FVAR(char *, 0x4)
  
  if (DAT_016754dc == 0) {
    DAT_016754dc = 1;
    if (*(int *)(param_1 + 0x60) != 0) {
      local_8 = (undefined4 *)0x0;
      if (*(int *)(*(int *)(param_1 + 0x60) + 0x14) != 0) {
        puVar3 = (undefined4 *)FUN_00a4efb0(param_1,(int)param_2);
        if (*(undefined4 **)(*(int *)(param_1 + 0x60) + 0x14) == puVar3) {
          if ((*(byte *)(*(int *)(param_1 + 0x60) + 0x50) & 0x10) != 0) {
            local_8 = puVar3;
            iVar4 = glist_getcanvas(param_1);
            FUN_00a4cc30(iVar4);
          }
          if ((*(int *)(*param_2 + 0x3c) != 0) &&
             (pcVar1 = *(code **)(*(int *)(*param_2 + 0x3c) + 0xc), pcVar1 != (code *)0x0)) {
            (*pcVar1)(param_2,param_1,0);
          }
        }
      }
      iVar4 = *(int *)(param_1 + 0x60);
      piVar5 = *(int **)(iVar4 + 0x10);
      if ((int *)*piVar5 == param_2) {
        *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(*(int *)(iVar4 + 0x10) + 4);
LAB_00a4d147: ;
        iVar4 = *(int *)(*(int *)*piVar5 + 0x3c);
        if ((iVar4 != 0) && (pcVar1 = *(code **)(iVar4 + 8), pcVar1 != (code *)0x0)) {
          (*pcVar1)((int *)*piVar5,param_1,0);
        }
        FUN_00a49650(piVar5);
      }
      else {
        piVar2 = piVar5;
        for (piVar5 = (int *)piVar5[1]; piVar5 != (int *)0x0; piVar5 = (int *)piVar5[1]) {
          if ((int *)*piVar5 == param_2) {
            piVar2[1] = piVar5[1];
            goto LAB_00a4d147;
          }
          piVar2 = piVar5;
        }
      }
      if (local_8 != (undefined4 *)0x0) {
        EA_Audio_Eapd_rtext_gettext(local_8,&pcStack_4,&local_8);
        FUN_00a51510(param_2,param_1,pcStack_4,(int)local_8);
        iVar4 = glist_getcanvas(param_1);
        FUN_00a4b1c0(iVar4,(int)param_2);
        *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x14) = 0;
      }
    }
    DAT_016754dc = 0;
  }
  return;
}
#undef local_8
#undef pcStack_4

// FUN_00a4d1d0 @ 0x00a4d1d0 (SporeApp(V2).c:1015913)
void FUN_00a4d1d0(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x60) != 0) {
    puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x60) + 0x10);
    while (puVar1 != (undefined4 *)0x0) {
      FUN_00a4d090(param_1,(int *)*puVar1);
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x60) + 0x10);
    }
    iVar2 = *(int *)(param_1 + 0x60);
    if (((*(byte *)(iVar2 + 0x50) & 0x20) != 0) && (iVar2 != 0)) {
      *(uint *)(iVar2 + 0x50) = *(uint *)(iVar2 + 0x50) & 0xffffffdf;
      sys_gui();
    }
  }
  return;
}

// EA_Audio_Eapd_canvas_startmotion @ 0x00a4d230 (SporeApp(V2).c:1015936)
#undef DAT_016754c8
#undef DAT_016754cc
#define DAT_016754c8 (*(int *)GIMG(0x16754c8))
#define DAT_016754cc (*(int *)GIMG(0x16754cc))
void EA_Audio_Eapd_canvas_startmotion(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = DAT_016754cc;
  iVar1 = DAT_016754c8;
  if (((*(int *)(param_1 + 0x60) != 0) && (DAT_016754a4 == param_1)) &&
     ((DAT_016754c8 != 0 || (DAT_016754cc != 0)))) {
    *(uint *)(*(int *)(param_1 + 0x60) + 0x50) =
         *(uint *)(*(int *)(param_1 + 0x60) + 0x50) & 0xfffffff9 | 1;
    *(int *)(*(int *)(param_1 + 0x60) + 0x34) = iVar1;
    *(int *)(*(int *)(param_1 + 0x60) + 0x38) = iVar2;
  }
  return;
}
#undef DAT_016754c8
#undef DAT_016754cc
#define DAT_016754c8 (*(undefined4 *)GIMG(0x16754c8))
#define DAT_016754cc (*(undefined4 *)GIMG(0x16754cc))

// FUN_00a4d280 @ 0x00a4d280 (SporeApp(V2).c:1015956) [code_label]
undefined4 FUN_00a4d280(int param_1)
{
  extern uint LAB_00a4d2a3();
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_015542b8;
  do {
    if (param_1 < (int)puVar1[6]) goto LAB_00a4d2a3;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 5);
  puVar1 = &DAT_01554330;
LAB_00a4d2a3: ;
  return *puVar1;
}

// FUN_00a4d2b0 @ 0x00a4d2b0 (SporeApp(V2).c:1015976) [code_label]
undefined4 FUN_00a4d2b0(int param_1)
{
  extern uint LAB_00a4d2d3();
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_015542b8;
  do {
    if (param_1 < (int)puVar1[6]) goto LAB_00a4d2d3;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 5);
  puVar1 = &DAT_01554330;
LAB_00a4d2d3: ;
  return puVar1[3];
}

// FUN_00a4d2e0 @ 0x00a4d2e0 (SporeApp(V2).c:1015996) [code_label]
undefined4 FUN_00a4d2e0(int param_1)
{
  extern uint LAB_00a4d303();
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_015542b8;
  do {
    if (param_1 < (int)puVar1[6]) goto LAB_00a4d303;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 5);
  puVar1 = &DAT_01554330;
LAB_00a4d303: ;
  return puVar1[4];
}

// FUN_00a4d310 @ 0x00a4d310 (SporeApp(V2).c:1016016) [code_label]
undefined4 FUN_00a4d310(int param_1)
{
  extern uint LAB_00a4d333();
  undefined4 *puVar1;
  uint uVar2;
  
  uVar2 = 0;
  puVar1 = (undefined4 *)&DAT_015542b8;
  do {
    if (param_1 < (int)puVar1[6]) goto LAB_00a4d333;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while (uVar2 < 5);
  puVar1 = &DAT_01554330;
LAB_00a4d333: ;
  return puVar1[5];
}

// FUN_00a4d340 @ 0x00a4d340 (SporeApp(V2).c:1016036) [ci_lift]
void FUN_00a4d340_ghidra(int param_1, int *param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  param_2[1] = 0;
  iVar3 = *(int *)(param_1 + 0x28);
  if (iVar3 == 0) {
    *(int **)(param_1 + 0x28) = param_2;
  }
  else {
    for (iVar1 = *(int *)(iVar3 + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      iVar3 = iVar1;
    }
    *(int **)(iVar3 + 4) = param_2;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    uVar2 = pd_checkobject(param_2);
    if (uVar2 != 0) {
      rtext_new(param_1,uVar2);
    }
    if ((((*(int *)(param_1 + 0x60) != 0) && ((*(uint *)(param_1 + 0x78) & 0x100) != 0)) &&
        (-1 < (char)*(uint *)(param_1 + 0x78))) && (uVar2 = pd_checkobject(param_2), uVar2 != 0)) {
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 0x80;
      FUN_00a4a9a0(param_1,1);
    }
  }
  iVar3 = FUN_00a4ab40(param_1);
  if (iVar3 != 0) {
    FUN_00a4c6d0(param_2);
  }
  return;
}

// FUN_00a4d3e0 @ 0x00a4d3e0 (SporeApp(V2).c:1016074)
void FUN_00a4d3e0(int param_1, int param_2)
{
  int *piVar1;
  
  if ((*(int *)(param_1 + 0x60) != 0) && (*(int *)(*(int *)(param_1 + 0x60) + 0xc) != 0)) {
    piVar1 = (int *)FUN_00a4efb0(param_1,param_2);
    if (piVar1 != (int *)0x0) {
      FUN_00a4ee20(piVar1);
    }
  }
  return;
}

// glist_getcanvas @ 0x00a4d410 (SporeApp(V2).c:1016090) [ci_lift, unknown_ret]
undefined4 glist_getcanvas_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x2c);
  while (((iVar1 = iVar2, iVar1 != 0 && ((*(uint *)(param_1 + 0x78) & 1) == 0)) &&
         ((*(uint *)(param_1 + 0x78) & 0x100) != 0))) {
    iVar2 = *(int *)(iVar1 + 0x2c);
    param_1 = iVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a4d440 @ 0x00a4d440 (SporeApp(V2).c:1016107) [ci_lift]
void FUN_00a4d440_ghidra(int *param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    iVar3 = FUN_00a4ab40(iVar1);
    if ((iVar3 != 0) && ((*(byte *)(iVar1 + 0x78) & 0x40) == 0)) {
      iVar3 = glist_istoplevel(iVar1);
      if (iVar3 != 0) {
        bVar2 = true;
        goto LAB_00a4d478;
      }
    }
  }
  bVar2 = false;
LAB_00a4d478: ;
  if (iVar1 != 0) {
    FUN_00a4b2f0(iVar1,param_1,param_2,0);
  }
  if (bVar2) {
    FUN_00a4c6d0(param_1);
  }
  FUN_00a49990(param_2);
  if (bVar2) {
    FUN_00a4c6d0(param_1);
    FUN_00a4b1c0(param_1[0xb],(int)param_1);
  }
  return;
}

// FUN_00a4d4d0 @ 0x00a4d4d0 (SporeApp(V2).c:1016143)
void FUN_00a4d4d0(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  
  piVar4 = *(int **)(param_1 + 0x28);
  iVar6 = 0;
  if (piVar4 != (int *)0x0) {
    do {
      if (*piVar4 == DAT_0167582c) {
        iVar6 = iVar6 + 1;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    if (1 < iVar6) {
      piVar2 = getbytes(iVar6 * 4,"EAPd/t_gobj*");
      piVar3 = piVar2;
      for (piVar4 = *(int **)(param_1 + 0x28); iVar1 = iVar6, piVar4 != (int *)0x0;
          piVar4 = (int *)piVar4[1]) {
        if (*piVar4 == DAT_0167582c) {
          *piVar3 = (int)piVar4;
          piVar3 = piVar3 + 1;
        }
      }
      while (iVar1 != 0) {
        iVar5 = -0x7fffffff;
        piVar4 = (int *)0x0;
        piVar3 = piVar2;
        iVar7 = iVar6;
        do {
          iVar7 = iVar7 + -1;
          if (((int *)*piVar3 != (int *)0x0) && (FUN_00a4c630((int *)*piVar3), iVar5 < local_14)) {
            piVar4 = piVar3;
            iVar5 = local_14;
          }
          piVar3 = piVar3 + 1;
        } while (iVar7 != 0);
        if (piVar4 == (int *)0x0) break;
        iVar5 = *piVar4;
        *piVar4 = 0;
        iVar5 = FUN_00a617b0(iVar5);
        obj_moveinletfirst(param_1,iVar5);
        iVar1 = iVar1 + -1;
      }
      FUN_00a49650(piVar2);
      if ((*(int *)(param_1 + 0x2c) != 0) &&
         (iVar6 = FUN_00a4ab40(*(int *)(param_1 + 0x2c)), iVar6 != 0)) {
        FUN_00a4b1c0(*(int *)(param_1 + 0x2c),param_1);
      }
    }
  }
  return;
}

// FUN_00a4d610 @ 0x00a4d610 (SporeApp(V2).c:1016206) [ci_lift]
void FUN_00a4d610_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  
  iVar1 = param_1[0xb];
  if (iVar1 != 0) {
    iVar3 = FUN_00a4ab40(iVar1);
    if ((iVar3 != 0) && ((*(byte *)(iVar1 + 0x78) & 0x40) == 0)) {
      iVar3 = glist_istoplevel(iVar1);
      if (iVar3 != 0) {
        bVar2 = true;
        goto LAB_00a4d648;
      }
    }
  }
  bVar2 = false;
LAB_00a4d648: ;
  if (iVar1 != 0) {
    FUN_00a4b2f0(iVar1,param_1,0,(int)param_2);
  }
  if (bVar2) {
    FUN_00a4c6d0(param_1);
  }
  FUN_00a49f20(param_2);
  if (bVar2) {
    FUN_00a4c6d0(param_1);
    FUN_00a4b1c0(param_1[0xb],(int)param_1);
  }
  return;
}

// FUN_00a4d6a0 @ 0x00a4d6a0 (SporeApp(V2).c:1016242)
void FUN_00a4d6a0(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int local_14;
  
  piVar4 = *(int **)(param_1 + 0x28);
  iVar6 = 0;
  if (piVar4 != (int *)0x0) {
    do {
      if (*piVar4 == DAT_01675830) {
        iVar6 = iVar6 + 1;
      }
      piVar4 = (int *)piVar4[1];
    } while (piVar4 != (int *)0x0);
    if (1 < iVar6) {
      piVar2 = getbytes(iVar6 * 4,"EAPd/t_gobj*");
      piVar3 = piVar2;
      for (piVar4 = *(int **)(param_1 + 0x28); iVar1 = iVar6, piVar4 != (int *)0x0;
          piVar4 = (int *)piVar4[1]) {
        if (*piVar4 == DAT_01675830) {
          *piVar3 = (int)piVar4;
          piVar3 = piVar3 + 1;
        }
      }
      while (iVar1 != 0) {
        iVar5 = -0x7fffffff;
        piVar4 = (int *)0x0;
        piVar3 = piVar2;
        iVar7 = iVar6;
        do {
          iVar7 = iVar7 + -1;
          if (((int *)*piVar3 != (int *)0x0) && (FUN_00a4c630((int *)*piVar3), iVar5 < local_14)) {
            piVar4 = piVar3;
            iVar5 = local_14;
          }
          piVar3 = piVar3 + 1;
        } while (iVar7 != 0);
        if (piVar4 == (int *)0x0) break;
        iVar5 = *piVar4;
        *piVar4 = 0;
        iVar5 = FUN_00a617b0(iVar5);
        obj_moveoutletfirst(param_1,iVar5);
        iVar1 = iVar1 + -1;
      }
      FUN_00a49650(piVar2);
      if ((*(int *)(param_1 + 0x2c) != 0) &&
         (iVar6 = FUN_00a4ab40(*(int *)(param_1 + 0x2c)), iVar6 != 0)) {
        FUN_00a4b1c0(*(int *)(param_1 + 0x2c),param_1);
      }
    }
  }
  return;
}

// FUN_00a4d7e0 @ 0x00a4d7e0 (SporeApp(V2).c:1016305) [frame]
float10 FUN_00a4d7e0(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    return ((float10)param_2 - (float10)*(float *)(param_1 + 0x38)) /
           ((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x38));
  }
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    return (((float10)param_2 - (float10)*(float *)(param_1 + 0x38)) *
           (float10)(*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x48))) /
           ((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x38));
  }
  FUN_00a4da60(param_1,*(int *)(param_1 + 0x2c),&param_1,&local_4,&local_c,&local_8);
  fVar2 = (float10)*(float *)(iVar1 + 0x38);
  return (((float10)param_2 - fVar2) * (float10)(local_c - param_1)) /
         ((float10)*(float *)(iVar1 + 0x40) - fVar2) + (float10)param_1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4d880 @ 0x00a4d880 (SporeApp(V2).c:1016332) [frame]
float10 FUN_00a4d880(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    return ((float10)param_2 - (float10)*(float *)(param_1 + 0x3c)) /
           ((float10)*(float *)(param_1 + 0x44) - (float10)*(float *)(param_1 + 0x3c));
  }
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    return (((float10)param_2 - (float10)*(float *)(param_1 + 0x3c)) *
           (float10)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x4c))) /
           ((float10)*(float *)(param_1 + 0x44) - (float10)*(float *)(param_1 + 0x3c));
  }
  FUN_00a4da60(param_1,*(int *)(param_1 + 0x2c),&local_4,&param_1,&local_8,&local_c);
  fVar2 = (float10)*(float *)(iVar1 + 0x3c);
  return (((float10)param_2 - fVar2) * (float10)(local_c - param_1)) /
         ((float10)*(float *)(iVar1 + 0x44) - fVar2) + (float10)param_1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4d920 @ 0x00a4d920 (SporeApp(V2).c:1016359) [ci_lift, regvars]
ulonglong FUN_00a4d920_ghidra(int param_1, int param_2)
{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x78);
  if ((((uVar1 & 1) == 0) && ((uVar1 & 0x100) != 0)) && (*(int *)(param_2 + 0x60) != 0)) {
    if ((char)uVar1 < '\0') {
      FUN_00a4d7e0(param_2,*(float *)(param_2 + 0x38));
      uVar2 = ftol2((int)*(short *)(param_1 + 0x14),extraout_EDX);
      return uVar2;
    }
    FUN_00a4d7e0(param_2,((*(float *)(param_2 + 0x40) - *(float *)(param_2 + 0x38)) *
                         (float)(int)*(short *)(param_1 + 0x14)) /
                         (float)(*(int *)(param_2 + 0x50) - *(int *)(param_2 + 0x48)) +
                         *(float *)(param_2 + 0x38));
    uVar2 = ftol2(extraout_ECX,extraout_EDX_00);
    return uVar2;
  }
  return CONCAT44(param_1,(int)*(short *)(param_1 + 0x14));
}

// FUN_00a4d9c0 @ 0x00a4d9c0 (SporeApp(V2).c:1016387) [ci_lift, regvars]
ulonglong FUN_00a4d9c0_ghidra(int param_1, int param_2)
{
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  ulonglong uVar2;
  
  uVar1 = *(uint *)(param_2 + 0x78);
  if ((((uVar1 & 1) == 0) && ((uVar1 & 0x100) != 0)) && (*(int *)(param_2 + 0x60) != 0)) {
    if ((char)uVar1 < '\0') {
      FUN_00a4d880(param_2,*(float *)(param_2 + 0x3c));
      uVar2 = ftol2((int)*(short *)(param_1 + 0x16),extraout_EDX);
      return uVar2;
    }
    FUN_00a4d880(param_2,((*(float *)(param_2 + 0x44) - *(float *)(param_2 + 0x3c)) *
                         (float)(int)*(short *)(param_1 + 0x16)) /
                         (float)(*(int *)(param_2 + 0x54) - *(int *)(param_2 + 0x4c)) +
                         *(float *)(param_2 + 0x3c));
    uVar2 = ftol2(extraout_ECX,extraout_EDX_00);
    return uVar2;
  }
  return CONCAT44(param_1,(int)*(short *)(param_1 + 0x16));
}

// FUN_00a4da60 @ 0x00a4da60 (SporeApp(V2).c:1016415) [frame]
void FUN_00a4da60(int param_1, int param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar1 = param_2;
  iVar2 = param_1;
  uVar5 = FUN_00a4d920(param_1,param_2);
  uVar6 = FUN_00a4d9c0(iVar2,iVar1);
  iVar4 = (int)uVar6;
  iVar3 = FUN_00a4add0(iVar2);
  if (iVar3 != 0) {
    (*(code *)PTR_FUN_01554364)(iVar2,iVar1,local_4,&local_c,local_8,&param_1);
    iVar4 = iVar4 + (param_1 - local_c);
  }
  iVar1 = *(int *)(iVar2 + 0x30);
  iVar2 = *(int *)(iVar2 + 0x34);
  *param_3 = (int)uVar5;
  *param_4 = iVar4;
  *param_5 = iVar1 + (int)uVar5;
  *param_6 = iVar2 + iVar4;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4daf0 @ 0x00a4daf0 (SporeApp(V2).c:1016450) [frame]
void FUN_00a4daf0(int param_1, int param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  GHIDRA_FRAME(0x20);
  uint uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar6 = param_2;
  iVar3 = param_1;
  local_10 = 0x7fffffff;
  local_14 = 0x7fffffff;
  local_1c = -0x7fffffff;
  local_18 = -0x7fffffff;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    (*(code *)PTR_FUN_01554364)(param_1,param_2,&local_10,&local_14,&local_1c,&local_18);
  }
  else {
    FUN_00a4da60(param_1,param_2,&local_10,&local_14,&local_1c,&local_18);
    iVar4 = FUN_00a4add0(iVar3);
    if (iVar4 != 0) {
      (*(code *)PTR_FUN_01554364)(iVar3,iVar6,local_4,&local_c,&param_1,&local_8);
      if (local_1c < param_1) {
        local_1c = param_1;
      }
      local_14 = local_c;
    }
    uVar1 = *(uint *)(iVar3 + 0x78);
    if (-1 < (char)uVar1) {
      piVar2 = *(int **)(iVar3 + 0x28);
      *(uint *)(iVar3 + 0x78) = uVar1 & 0xfffffffe;
      for (; piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
        piVar5 = (int *)pd_checkobject(piVar2);
        if ((piVar5 == (int *)0x0) || (iVar6 = FUN_00a50c70(piVar5,iVar3), iVar6 != 0)) {
          FUN_00a4c630(piVar2);
          if (local_1c < param_1) {
            local_1c = param_1;
          }
          if (local_18 < local_8) {
            local_18 = local_8;
          }
        }
      }
      *(uint *)(iVar3 + 0x78) = *(uint *)(iVar3 + 0x78) ^ (*(uint *)(iVar3 + 0x78) ^ uVar1 & 1) & 1;
    }
  }
  *param_3 = local_10;
  *param_4 = local_14;
  *param_5 = local_1c;
  *param_6 = local_18;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4dc60 @ 0x00a4dc60 (SporeApp(V2).c:1016515) [ci_lift]
void FUN_00a4dc60_ghidra(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    (*(code *)PTR_FUN_0155436c)(param_1,param_2,param_3);
    return;
  }
  iVar1 = FUN_00a4efb0(param_2,param_1);
  iVar2 = FUN_00a4add0(param_1);
  if (iVar2 != 0) {
    FUN_00a4f0e0(iVar1);
  }
  FUN_00a4e990(iVar1);
  sys_gui();
  glist_getcanvas(param_2);
  sys_gui();
  return;
}

// FUN_00a4dd10 @ 0x00a4dd10 (SporeApp(V2).c:1016539)
void FUN_00a4dd10(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  
  iVar1 = FUN_00a4add0(param_1);
  if (iVar1 != 0) {
    (*(code *)PTR_FUN_01554370)(param_1,param_2,param_3);
  }
  return;
}

// FUN_00a4de30 @ 0x00a4de30 (SporeApp(V2).c:1016598)
undefined4 FUN_00a4de30(void)
{
  undefined4 uVar1;
  
  uVar1 = EA_Audio_Eapd_class_setwidget(DAT_01675490,&PTR_FUN_01554348);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00a4de50 @ 0x00a4de50 (SporeApp(V2).c:1016609) [ci_lift, code_label, frame]
void FUN_00a4de50_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00a4df5b();
  int iVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
#define local_50 GHIDRA_FARR(char, [80], 0x50)
  
  iVar5 = *(int *)(param_1 + 0x2c);
  iVar1 = param_1;
  while (iVar5 != 0) {
    if (((*(uint *)(iVar1 + 0x78) & 1) != 0) || ((*(uint *)(iVar1 + 0x78) & 0x100) == 0)) break;
    iVar1 = *(int *)(iVar1 + 0x2c);
    iVar5 = *(int *)(iVar1 + 0x2c);
  }
  uVar2 = *(uint *)(iVar1 + 0x78);
  *(uint *)(iVar1 + 0x78) = uVar2 | 0x40;
  iVar5 = *(int *)(param_1 + 0x60);
  if (iVar5 != 0) {
    if (*(int **)(iVar5 + 0x18) == param_2) {
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
    iVar5 = EA_Audio_Eapd_glist_isselected(param_1,(int)param_2);
    if (iVar5 != 0) {
      FUN_00a4d090(param_1,param_2);
    }
    if (*param_2 == DAT_01675490) {
      if ((param_2[0x1e] & 0x100U) == 0) {
        iVar5 = FUN_00a4efb0(param_1,(int)param_2);
        FUN_00a4e990(iVar5);
        FUN_00a514d0(param_2,param_1);
      }
      else {
        sprintf(local_50,"graph%lx");
        FUN_00a51450(param_1,param_2);
      }
    }
  }
  if ((*(int *)(param_1 + 0x60) != 0) && (iVar5 = FUN_00a4ab40(param_1), iVar5 != 0)) {
    FUN_00a4c6d0(param_2);
  }
  FUN_00a4c6b0(param_2);
  piVar4 = *(int **)(param_1 + 0x28);
  if (*(int **)(param_1 + 0x28) == param_2) {
    *(int *)(param_1 + 0x28) = param_2[1];
  }
  else {
    do {
      piVar3 = piVar4;
      if (piVar3 == (int *)0x0) goto LAB_00a4df5b;
      piVar4 = (int *)piVar3[1];
    } while ((int *)piVar3[1] != param_2);
    piVar3[1] = param_2[1];
  }
LAB_00a4df5b: ;
  FUN_00a493d0(param_2);
  *(uint *)(iVar1 + 0x78) =
       *(uint *)(iVar1 + 0x78) ^ ((uVar2 >> 6 & 1) << 6 ^ *(uint *)(iVar1 + 0x78)) & 0x40;
  return;
}
#undef local_50

// FUN_00a4df80 @ 0x00a4df80 (SporeApp(V2).c:1016674)
void FUN_00a4df80(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  while (piVar1 != (int *)0x0) {
    FUN_00a4de50(param_1,piVar1);
    piVar1 = *(int **)(param_1 + 0x28);
  }
  return;
}

// FUN_00a4e030 @ 0x00a4e030 (SporeApp(V2).c:1016719)
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a4e030(int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = EA_Audio_Eapd_inlet_new((int)param_1,param_2,param_3,param_4,DAT_0167589c,DAT_016758a0);
  if ((*(byte *)(param_1 + 0x1e) & 8) == 0) {
    if (param_1[0xb] != 0) {
      iVar2 = FUN_00a4ab40(param_1[0xb]);
      if (iVar2 != 0) {
        FUN_00a4c6d0(param_1);
        FUN_00a4c6d0(param_1);
        FUN_00a4b1c0(param_1[0xb],(int)param_1);
      }
    }
    if ((*(byte *)(param_1 + 0x1e) & 8) == 0) {
      FUN_00a4d4d0((int)param_1);
    }
  }
  return uVar1;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a4e0b0 @ 0x00a4e0b0 (SporeApp(V2).c:1016745)
undefined4 FUN_00a4e0b0(int *param_1, undefined4 param_2, int param_3, int param_4)
{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_00a49d30((int)param_1,param_3,param_4);
  if ((*(byte *)(param_1 + 0x1e) & 8) == 0) {
    if (param_1[0xb] != 0) {
      iVar2 = FUN_00a4ab40(param_1[0xb]);
      if (iVar2 != 0) {
        FUN_00a4c6d0(param_1);
        FUN_00a4c6d0(param_1);
        FUN_00a4b1c0(param_1[0xb],(int)param_1);
      }
    }
    if ((*(byte *)(param_1 + 0x1e) & 8) == 0) {
      FUN_00a4d6a0((int)param_1);
    }
  }
  return uVar1;
}

// EA_Audio_Eapd_glist_pixelstox @ 0x00a4e120 (SporeApp(V2).c:1016770) [frame]
float10 EA_Audio_Eapd_glist_pixelstox(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    return ((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x38)) *
           (float10)param_2 + (float10)*(float *)(param_1 + 0x38);
  }
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    return (((float10)*(float *)(param_1 + 0x40) - (float10)*(float *)(param_1 + 0x38)) *
           (float10)param_2) / (float10)(*(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x48)) +
           (float10)*(float *)(param_1 + 0x38);
  }
  FUN_00a4da60(param_1,*(int *)(param_1 + 0x2c),&param_1,&local_4,&local_c,&local_8);
  fVar2 = (float10)*(float *)(iVar1 + 0x38);
  return (((float10)param_2 - (float10)param_1) * ((float10)*(float *)(iVar1 + 0x40) - fVar2)) /
         (float10)(local_c - param_1) + fVar2;
}
#undef local_c
#undef local_8
#undef local_4

// EA_Audio_Eapd_glist_pixelstoy @ 0x00a4e1c0 (SporeApp(V2).c:1016797) [frame]
float10 EA_Audio_Eapd_glist_pixelstoy(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x10);
  float param_2 = (float)param_2_;
  int iVar1;
  float10 fVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  iVar1 = param_1;
  if ((*(uint *)(param_1 + 0x78) & 0x100) == 0) {
    return ((float10)*(float *)(param_1 + 0x44) - (float10)*(float *)(param_1 + 0x3c)) *
           (float10)param_2 + (float10)*(float *)(param_1 + 0x3c);
  }
  if ((*(uint *)(param_1 + 0x78) & 1) != 0) {
    return (((float10)*(float *)(param_1 + 0x44) - (float10)*(float *)(param_1 + 0x3c)) *
           (float10)param_2) / (float10)(*(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x4c)) +
           (float10)*(float *)(param_1 + 0x3c);
  }
  FUN_00a4da60(param_1,*(int *)(param_1 + 0x2c),&local_4,&param_1,&local_8,&local_c);
  fVar2 = (float10)*(float *)(iVar1 + 0x3c);
  return (((float10)param_2 - (float10)param_1) * ((float10)*(float *)(iVar1 + 0x44) - fVar2)) /
         (float10)(local_c - param_1) + fVar2;
}
#undef local_c
#undef local_8
#undef local_4

// EA_Audio_Eapd_glist_dpixtodx @ 0x00a4e260 (SporeApp(V2).c:1016824)
float10 EA_Audio_Eapd_glist_dpixtodx(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = EA_Audio_Eapd_glist_pixelstox(param_1,1.0);
  fVar2 = EA_Audio_Eapd_glist_pixelstox(param_1,0.0);
  return ((float10)(float)fVar1 - fVar2) * (float10)param_2;
}

// EA_Audio_Eapd_glist_dpixtody @ 0x00a4e2a0 (SporeApp(V2).c:1016837)
float10 EA_Audio_Eapd_glist_dpixtody(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = EA_Audio_Eapd_glist_pixelstoy(param_1,1.0);
  fVar2 = EA_Audio_Eapd_glist_pixelstoy(param_1,0.0);
  return ((float10)(float)fVar1 - fVar2) * (float10)param_2;
}

// FUN_00a4e2e0 @ 0x00a4e2e0 (SporeApp(V2).c:1016850) [ci_lift, frame, regvars]
void FUN_00a4e2e0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int unaff_EDI;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00a4da60(unaff_EDI,*(int *)(unaff_EDI + 0x2c),&local_1c,&local_8,&local_14,&local_20);
  for (piVar1 = *(int **)(unaff_EDI + 0x28); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    FUN_00a4c630(piVar1);
    if (((((local_1c <= local_18) && (local_18 <= local_14)) && (local_1c <= local_10)) &&
        ((local_10 <= local_14 && (local_8 <= local_c)))) &&
       ((local_c <= local_20 && ((local_8 <= local_4 && (local_4 <= local_20)))))) {
      FUN_00a4c6d0(piVar1);
    }
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4e390 @ 0x00a4e390 (SporeApp(V2).c:1016878) [ci_lift, frame]
void FUN_00a4e390_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x40);
  int *piVar1;
  int iVar2;
  int iVar3;
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FARR(char, [52], 0x34)
  
  piVar1 = param_1;
  if ((param_1[0x1e] & 0x100U) == 0) {
    (*(code *)PTR_FUN_01554378)(param_1,param_2,param_3);
    return;
  }
  sprintf(local_34,"graph%lx",param_1);
  iVar3 = param_2;
  if (param_3 == 0) {
    iVar2 = FUN_00a4efb0(param_2,(int)piVar1);
    FUN_00a4f080(iVar2);
    FUN_00a51450(iVar3,piVar1);
    glist_getcanvas(piVar1[0xb]);
    sys_gui();
    if ((*(byte *)(piVar1 + 0x1e) & 1) == 0) {
      FUN_00a4e2e0();
      FUN_00a4aac0((int)piVar1,0);
      return;
    }
  }
  else {
    FUN_00a4daf0((int)piVar1,param_2,&local_3c,&local_40,&local_38,(int *)&param_1);
    if ((*(byte *)(piVar1 + 0x1e) & 1) == 0) {
      glist_getcanvas(piVar1[0xb]);
      sys_gui();
      FUN_00a4aac0((int)piVar1,1);
      FUN_00a4e2e0();
    }
    else {
      glist_getcanvas(piVar1[0xb]);
      sys_gui();
    }
    iVar3 = FUN_00a4add0((int)piVar1);
    if (iVar3 != 0) {
      FUN_00a4efb0(param_2,(int)piVar1);
      FUN_00a4f050();
    }
    FUN_00a510e0(param_2,piVar1,1);
  }
  return;
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34

// FUN_00a4e560 @ 0x00a4e560 (SporeApp(V2).c:1016932) [frame]
void FUN_00a4e560(int *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
#define local_5c GHIDRA_FARR(int, [23], 0x5c)
  
  iVar2 = FUN_00a4ab40((int)param_1);
  if (iVar2 != 0) {
    iVar2 = glist_istoplevel((int)param_1);
    if (iVar2 != 0) {
      for (piVar1 = (int *)param_1[10]; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
        FUN_00a4c6d0(piVar1);
        FUN_00a4c6d0(piVar1);
      }
      linetraverser_start(local_5c,param_1);
      puVar3 = FUN_00a4af60(local_5c);
      while (puVar3 != (undefined4 *)0x0) {
        glist_getcanvas((int)param_1);
        sys_gui();
        puVar3 = FUN_00a4af60(local_5c);
      }
      FUN_00a4a9a0((int)param_1,0);
      if ((*(byte *)(param_1 + 0x1e) & 0x80) != 0) {
        FUN_00a4a9a0((int)param_1,1);
      }
    }
    if ((param_1[0xb] != 0) && (iVar2 = FUN_00a4ab40(param_1[0xb]), iVar2 != 0)) {
      FUN_00a4e390(param_1,param_1[0xb],0);
      FUN_00a4e390(param_1,param_1[0xb],1);
    }
  }
  return;
}
#undef local_5c

// FUN_00a4e660 @ 0x00a4e660 (SporeApp(V2).c:1016970)
void FUN_00a4e660(int *param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  int iVar1;
  
  if ((param_1[0x1e] & 0x100U) == 0) {
    (*(code *)PTR_FUN_01554368)(param_1,param_2,param_3,param_4);
    return;
  }
  *(short *)(param_1 + 5) = (short)param_1[5] + (short)param_3;
  *(short *)((int)param_1 + 0x16) = *(short *)((int)param_1 + 0x16) + (short)param_4;
  FUN_00a4e560(param_1);
  iVar1 = glist_getcanvas(param_2);
  FUN_00a4b1c0(iVar1,(int)param_1);
  return;
}

// FUN_00a4e6c0 @ 0x00a4e6c0 (SporeApp(V2).c:1016989)
#undef DAT_016754e4
#define DAT_016754e4 (*(undefined4 *)GIMG(0x16754e4))
int FUN_00a4e6c0(undefined4 param_1, uint param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00a671f0(param_2,param_3,DAT_016754e8);
  if (iVar1 == 0) {
    iVar2 = FUN_00a49390(DAT_016754e8);
    iVar1 = DAT_016754e4;
    if (iVar2 != 0) {
      *(undefined4 *)(iVar2 + 0x28) = param_1;
      *(uint *)(iVar2 + 0x2c) = param_2;
      *(undefined4 *)(iVar2 + 0x30) = param_3;
      sym_0_hash_multimap_3f96f0(iVar2,param_2,param_3);
      *(undefined4 *)(iVar2 + 0x38) = 0;
      *(int *)(iVar2 + 0x34) = DAT_016754e4;
      iVar1 = iVar2;
      if (DAT_016754e4 != 0) {
        *(int *)(DAT_016754e4 + 0x38) = iVar2;
      }
    }
    DAT_016754e4 = iVar1;
    return iVar2;
  }
  *(undefined4 *)(iVar1 + 0x28) = param_1;
  return iVar1;
}
#undef DAT_016754e4
#define DAT_016754e4 (*(int *)GIMG(0x16754e4))

// FUN_00a4e780 @ 0x00a4e780 (SporeApp(V2).c:1017020)
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a4e780(int *param_1)
{
  param_1[10] = 0;
  if (param_1[0xb] == DAT_0167589c) {
    FUN_00a493d0(param_1);
  }
  return;
}
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a4e7a0 @ 0x00a4e7a0 (SporeApp(V2).c:1017032)
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
void FUN_00a4e7a0(int *param_1)
{
  if (param_1[10] == 0) {
    FUN_00a671b0((int)param_1,param_1[0xb]);
    param_1[0xb] = DAT_0167589c;
    param_1[0xc] = DAT_016758a0;
    FUN_00a493d0(param_1);
  }
  return;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// EA_Audio_Eapd_g_guiconnect_setup @ 0x00a4e810 (SporeApp(V2).c:1017046) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_016754e4
#define DAT_016754e4 (*(undefined4 *)GIMG(0x16754e4))
byte EA_Audio_Eapd_g_guiconnect_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4e750();
  extern uint LAB_00a4e7e0();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"guiconnect");
  DAT_016754e8 = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],0,((int)LAB_00a4e750),0x3c,1,0);
  bVar4 = DAT_016754e8 != 0;
  bVar1 = class_addanything(DAT_016754e8,((int)LAB_00a4e7e0));
  puVar3 = gensym(local_8,"signoff");
  bVar2 = FUN_00a48a30(DAT_016754e8,((int)FUN_00a4e7a0),*puVar3,puVar3[1],0);
  DAT_016754e4 = 0;
  return bVar4 & bVar1 & bVar2;
}
#undef local_8
#undef DAT_016754e4
#define DAT_016754e4 (*(int *)GIMG(0x16754e4))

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

// EA_Audio_Eapd_rtext_gettext @ 0x00a4e9a0 (SporeApp(V2).c:1017135)
void EA_Audio_Eapd_rtext_gettext(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  *param_2 = *param_1;
  *param_3 = param_1[1];
  return;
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

// FUN_00a4f380 @ 0x00a4f380 (SporeApp(V2).c:1017533) [ci_lift, code_label, frame, regvars]
#undef DAT_016753e8
#undef DAT_016753f4
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_016753f4 (*(int *)GIMG(0x16753f4))
void FUN_00a4f380_ghidra(uint param_1_, uint param_2_, int param_3)
{
  GHIDRA_FRAME(0x3f0);
  undefined2 param_1 = (undefined2)param_1_;
  undefined2 param_2 = (undefined2)param_2_;
  extern uint LAB_00a4f40f();
  int iVar1;
  int *piVar2;
  int unaff_EBX;
  int *unaff_EDI;
#define local_3f0 GHIDRA_FVAR(int, 0x3f0)
#define local_3ec GHIDRA_FVAR(int, 0x3ec)
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  DAT_016753f4 = (int *)0x0;
  thunk_FUN_00a49490(unaff_EBX);
  FUN_00a4a500(&local_3f0,&local_3ec);
  FUN_00a478b0(unaff_EDI,&DAT_016753e8,local_3f0,local_3ec);
  iVar1 = FUN_011838a0(unaff_EDI);
  if (iVar1 != 0) {
    if ((DAT_016753f4 != (int *)0x0) &&
       (piVar2 = (int *)pd_checkobject(DAT_016753f4), piVar2 != (int *)0x0)) goto LAB_00a4f40f;
    FUN_00a47780(unaff_EDI,local_3e8,1000);
  }
  piVar2 = (int *)FUN_00a49390(DAT_016754f0);
LAB_00a4f40f: ;
  *(undefined2 *)(piVar2 + 5) = param_1;
  piVar2[2] = (int)unaff_EDI;
  *(undefined2 *)((int)piVar2 + 0x16) = param_2;
  *(undefined2 *)(piVar2 + 6) = 0;
  piVar2[7] = piVar2[7] & 0xfffffffdU | 1;
  FUN_00a4d340(unaff_EBX,piVar2);
  if (param_3 != 0) {
    FUN_00a4c740(unaff_EBX,piVar2);
    FUN_00a4c690(piVar2);
  }
  if (*piVar2 == DAT_0167582c) {
    iVar1 = glist_getcanvas(unaff_EBX);
    FUN_00a4d4d0(iVar1);
  }
  if (*piVar2 == DAT_01675830) {
    iVar1 = glist_getcanvas(unaff_EBX);
    FUN_00a4d6a0(iVar1);
  }
  thunk_FUN_00a49500(unaff_EBX);
  return;
}
#undef local_3f0
#undef local_3ec
#undef local_3e8
#undef DAT_016753e8
#undef DAT_016753f4
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_016753f4 (*(undefined4 *)GIMG(0x16753f4))

// FUN_00a4f4b0 @ 0x00a4f4b0 (SporeApp(V2).c:1017580) [ci_lift, frame]
void FUN_00a4f4b0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  undefined2 uVar2;
  int *piVar3;
  int iVar5;
  uint *puVar6;
  int iVar7;
#define local_c GHIDRA_FARR(undefined2, [2], 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  int iVar4;
  
  iVar5 = param_4;
  piVar3 = FUN_00a46c20();
  piVar1 = param_5;
  if (1 < iVar5) {
    FUN_00a47570(piVar3,iVar5 - 2,param_5 + 6);
    iVar7 = 0;
    iVar4 = FUN_00a46920(1,iVar5,(int)piVar1);
    uVar2 = (undefined2)iVar4;
    iVar5 = FUN_00a46920(0,iVar5,(int)piVar1);
    FUN_00a4f380((short)iVar5,uVar2,iVar7);
    return;
  }
  if ((iVar5 == 1) && (*param_5 == 2)) {
    FUN_00a47570(piVar3,1,param_5);
  }
  puVar6 = gensym(local_8,"editmode");
  FUN_00a487f0(param_1,*puVar6,puVar6[1],"i");
  FUN_00a4d1d0((int)param_1);
  EA_Audio_Eapd_glist_getnextxy((int)param_1,(undefined4 *)local_c,&param_4);
  FUN_00a4f380(local_c[0],(short)param_4,1);
  iVar5 = glist_getcanvas((int)param_1);
  EA_Audio_Eapd_canvas_startmotion(iVar5);
  return;
}
#undef local_c
#undef local_8

// FUN_00a4f590 @ 0x00a4f590 (SporeApp(V2).c:1017621) [ci_lift, regvars]
void FUN_00a4f590_ghidra(int param_1, int *param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  ulonglong uVar2;
  
  *(undefined2 *)(param_2 + 6) = 0;
  param_2[7] = param_2[7] & 0xfffffffdU | 1;
  puVar1 = FUN_00a46c20();
  param_2[2] = (int)puVar1;
  FUN_00a468f0(0,param_3,param_4);
  uVar2 = ftol2(extraout_ECX,extraout_EDX);
  *(short *)(param_2 + 5) = (short)uVar2;
  FUN_00a468f0(1,param_3,param_4);
  uVar2 = ftol2(extraout_ECX_00,extraout_EDX_00);
  *(short *)((int)param_2 + 0x16) = (short)uVar2;
  if (2 < param_3) {
    FUN_00a47570((int *)param_2[2],param_3 - 2,(int *)(param_4 + 0x18));
  }
  FUN_00a4d340(param_1,param_2);
  return;
}

// FUN_00a4f710 @ 0x00a4f710 (SporeApp(V2).c:1017650) [frame]
void FUN_00a4f710(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 1;
  local_8 = param_2;
  FUN_00a478b0(*(int **)(param_1 + 8),(int *)(param_1 + 0x28),1,(int)&local_c);
  return;
}
#undef local_c
#undef local_8

// FUN_00a4f750 @ 0x00a4f750 (SporeApp(V2).c:1017664) [frame]
void FUN_00a4f750(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_2;
  local_4 = param_3;
  local_c = 2;
  FUN_00a478b0(*(int **)(param_1 + 8),(int *)(param_1 + 0x28),1,(int)&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4f7b0 @ 0x00a4f7b0 (SporeApp(V2).c:1017680)
void FUN_00a4f7b0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  FUN_00a46c80(*(int **)(param_1 + 8));
  FUN_00a471a0(*(int **)(param_1 + 8),param_4,param_5);
  FUN_00a4d3e0(*(int *)(param_1 + 0x30),param_1);
  return;
}

// FUN_00a4f880 @ 0x00a4f880 (SporeApp(V2).c:1017692)
void FUN_00a4f880(int param_1)
{
  FUN_00a471a0(*(int **)(param_1 + 8),0,(undefined4 *)0x0);
  FUN_00a47540(*(int **)(param_1 + 8));
  FUN_00a4d3e0(*(int *)(param_1 + 0x30),param_1);
  return;
}

// FUN_00a4f900 @ 0x00a4f900 (SporeApp(V2).c:1017703) [frame]
void FUN_00a4f900(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_2;
  local_c = 8;
  local_4 = param_3;
  FUN_00a471a0(*(int **)(param_1 + 8),1,&local_c);
  FUN_00a4d3e0(*(int *)(param_1 + 0x30),param_1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a4f950 @ 0x00a4f950 (SporeApp(V2).c:1017720) [frame]
void FUN_00a4f950(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 1;
  local_8 = 0;
  FUN_00a478b0(*(int **)(param_1 + 8),(int *)(param_1 + 0x28),1,(int)&local_c);
  iVar1 = FUN_00a4ab40(*(int *)(param_1 + 0x30));
  if (iVar1 != 0) {
    iVar1 = FUN_00a4efb0(*(int *)(param_1 + 0x30),param_1);
    FUN_00a4e990(iVar1);
    glist_getcanvas(*(int *)(param_1 + 0x30));
    sys_gui();
    FUN_00a491e0(*(double **)(param_1 + 0x34),120.0);
  }
  return;
}
#undef local_c
#undef local_8

// FUN_00a4f9e0 @ 0x00a4f9e0 (SporeApp(V2).c:1017743)
void FUN_00a4f9e0(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00a4ab40(*(int *)(param_1 + 0x30));
  if (iVar1 != 0) {
    iVar1 = FUN_00a4efb0(*(int *)(param_1 + 0x30),param_1);
    FUN_00a4e990(iVar1);
    glist_getcanvas(*(int *)(param_1 + 0x30));
    sys_gui();
  }
  return;
}

// FUN_00a4fba0 @ 0x00a4fba0 (SporeApp(V2).c:1017760) [ci_lift, frame, regvars]
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a4fba0_ghidra(uint param_1, char *param_2)
{
  GHIDRA_FRAME(0x3f0);
  uint uVar1;
  uint *puVar2;
  uint *unaff_ESI;
#define local_3f0 GHIDRA_FARR(uint, [2], 0x3f0)
#define local_3e8 GHIDRA_FVAR(char, 0x3e8)
#define local_3e7 GHIDRA_FARR(char, [998], 0x3e7)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  *unaff_ESI = param_1;
  unaff_ESI[1] = (uint)param_2;
  if (param_1 == DAT_0167589c) {
    puVar2 = gensym(local_3f0,"-");
    uVar1 = puVar2[1];
    *unaff_ESI = *puVar2;
    unaff_ESI[1] = uVar1;
    return;
  }
  local_3e8 = *param_2;
  if (local_3e8 == '-') {
    strncpy(local_3e7,param_2,999);
  }
  else {
    if (local_3e8 != '$') {
      return;
    }
    strncpy(&local_3e8,param_2,1000);
    local_3e8 = '#';
  }
  local_1 = 0;
  puVar2 = gensym(local_3f0,&local_3e8);
  uVar1 = puVar2[1];
  *unaff_ESI = *puVar2;
  unaff_ESI[1] = uVar1;
  return;
}
#undef local_3f0
#undef local_3e8
#undef local_3e7
#undef local_1
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a4fc50 @ 0x00a4fc50 (SporeApp(V2).c:1017801) [ci_lift, frame, regvars, unknown_ret]
undefined4 FUN_00a4fc50_ghidra(uint param_1, char *param_2)
{
  GHIDRA_FRAME(0x3f0);
  char cVar1;
  uint uVar2;
  uint *puVar3;
  uint *unaff_ESI;
#define local_3f0 GHIDRA_FARR(uint, [2], 0x3f0)
#define local_3e8 GHIDRA_FARR(char, [999], 0x3e8)
#define local_1 GHIDRA_FVAR(undefined1, 0x1)
  
  *unaff_ESI = param_1;
  cVar1 = *param_2;
  unaff_ESI[1] = (uint)param_2;
  if (cVar1 == '-') {
    puVar3 = gensym(local_3f0,param_2 + 1);
    uVar2 = *puVar3;
    unaff_ESI[1] = puVar3[1];
    *unaff_ESI = uVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  if (cVar1 == '#') {
    strncpy(local_3e8,param_2,1000);
    local_1 = 0;
    local_3e8[0] = '$';
    puVar3 = gensym(local_3f0,local_3e8);
    uVar2 = puVar3[1];
    *unaff_ESI = *puVar3;
    unaff_ESI[1] = uVar2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_3f0
#undef local_3e8
#undef local_1

// FUN_00a4fd00 @ 0x00a4fd00 (SporeApp(V2).c:1017836) [ci_lift, regvars]
void FUN_00a4fd00_ghidra(int param_1)
{
  int iVar1;
  int unaff_ESI;
  
  FUN_00a46c80(*(int **)(unaff_ESI + 8));
  FUN_00a471a0(*(int **)(unaff_ESI + 8),1,(undefined4 *)(unaff_ESI + 0x28));
  if (param_1 != 0) {
    iVar1 = FUN_00a4ab40(*(int *)(unaff_ESI + 0x34));
    if (iVar1 != 0) {
      sys_gui();
    }
  }
  return;
}

// FUN_00a4fd50 @ 0x00a4fd50 (SporeApp(V2).c:1017855) [frame]
void FUN_00a4fd50(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  float10 fVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  if (param_4 != 0) {
    if (*(int *)(param_1 + 0x28) == 1) {
      fVar2 = FUN_00a46760(param_5);
      *(float *)(param_1 + 0x2c) = (float)fVar2;
      *(undefined1 *)(param_1 + 0x5c) = 0;
      return;
    }
    if (*(int *)(param_1 + 0x28) == 2) {
      puVar1 = (undefined4 *)FUN_00a46790(local_8,param_5);
      *(undefined4 *)(param_1 + 0x2c) = *puVar1;
      *(undefined4 *)(param_1 + 0x30) = puVar1[1];
    }
    *(undefined1 *)(param_1 + 0x5c) = 0;
  }
  return;
}
#undef local_8

// FUN_00a4fdb0 @ 0x00a4fdb0 (SporeApp(V2).c:1017882)
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a4fdb0(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(int *)(param_1 + 0x28) == 1) {
    if (*(int *)(param_1 + 0xc) != 0) {
      uVar1 = *(undefined4 *)(param_1 + 0x2c);
      DAT_0167545c = DAT_0167545c + 1;
      if (DAT_0167545c < 1000) {
        for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 8); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          EA_Audio_Eapd_pd_float((int *)puVar2[1],uVar1);
        }
      }
      DAT_0167545c = DAT_0167545c + -1;
    }
    if ((DAT_0167589c != *(int *)(param_1 + 0x54)) &&
       (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x4c))) {
      EA_Audio_Eapd_pd_send_float(*(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                   *(undefined4 *)(param_1 + 0x2c));
      return;
    }
  }
  else if (*(int *)(param_1 + 0x28) == 2) {
    if (*(int *)(param_1 + 0xc) != 0) {
      FUN_00a49df0(*(int *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x2c),
                   *(undefined4 *)(param_1 + 0x30));
    }
    if ((DAT_0167589c != *(int *)(param_1 + 0x54)) &&
       (*(int *)(param_1 + 0x54) != *(int *)(param_1 + 0x4c))) {
      FUN_00a67250(*(uint *)(param_1 + 0x88),*(undefined4 *)(param_1 + 0x8c),
                   *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    }
  }
  return;
}
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a4fe90 @ 0x00a4fe90 (SporeApp(V2).c:1017923) [frame]
void FUN_00a4fe90(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  float10 fVar2;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 1;
  local_8 = param_2;
  if (*(int *)(param_1 + 0x28) == 1) {
    fVar2 = FUN_00a46760(&local_c);
    *(float *)(param_1 + 0x2c) = (float)fVar2;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    FUN_00a4fdb0(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 2) {
    puVar1 = (undefined4 *)FUN_00a46790(local_14,&local_c);
    *(undefined4 *)(param_1 + 0x2c) = *puVar1;
    *(undefined4 *)(param_1 + 0x30) = puVar1[1];
  }
  *(undefined1 *)(param_1 + 0x5c) = 0;
  FUN_00a4fdb0(param_1);
  return;
}
#undef local_14
#undef local_c
#undef local_8

// FUN_00a4ff10 @ 0x00a4ff10 (SporeApp(V2).c:1017953)
void FUN_00a4ff10(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = *(float *)((int)this + 0x40);
  if ((fVar1 != 0.0) || (*(float *)((int)this + 0x3c) != 0.0)) {
    if (param_1 < fVar1) {
      param_1 = fVar1;
    }
    if (*(float *)((int)this + 0x3c) < param_1) {
      param_1 = *(float *)((int)this + 0x3c);
    }
  }
  FUN_00a4fe90((int)this,param_1);
  return;
}

// FUN_00a4ff70 @ 0x00a4ff70 (SporeApp(V2).c:1017973) [frame]
void FUN_00a4ff70(int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  float10 fVar2;
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_2;
  local_c = 2;
  local_4 = param_3;
  if (*(int *)(param_1 + 0x28) == 1) {
    fVar2 = FUN_00a46760(&local_c);
    *(float *)(param_1 + 0x2c) = (float)fVar2;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    FUN_00a4fdb0(param_1);
    return;
  }
  if (*(int *)(param_1 + 0x28) == 2) {
    puVar1 = (undefined4 *)FUN_00a46790(local_14,&local_c);
    *(undefined4 *)(param_1 + 0x2c) = *puVar1;
    *(undefined4 *)(param_1 + 0x30) = puVar1[1];
  }
  *(undefined1 *)(param_1 + 0x5c) = 0;
  FUN_00a4fdb0(param_1);
  return;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00a502d0 @ 0x00a502d0 (SporeApp(V2).c:1018005) [code_label, reloc_const_lab]
void FUN_00a502d0(int param_1, double param_2_, double param_3_, double param_4_, undefined4 param_5, double param_6_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_6 = (float)param_6_;
  extern uint LAB_00a4fff0();
  extern uint LAB_00a50150();
  if (*(short *)(param_1 + 0x18) == 1) {
    if (*(int *)(param_1 + 0x28) == 1) {
      FUN_00a4fe90(param_1,(float)(*(float *)(param_1 + 0x2c) == 0.0));
      return;
    }
  }
  else {
    if (param_6 != 0.0) {
      if (*(int *)(param_1 + 0x28) != 1) {
        return;
      }
      if (*(float *)(param_1 + 0x2c) != 0.0) {
        *(float *)(param_1 + 0x38) = *(float *)(param_1 + 0x2c);
        FUN_00a4fe90(param_1,0);
        return;
      }
      FUN_00a4fe90(param_1,*(undefined4 *)(param_1 + 0x38));
    }
    *(char *)(param_1 + 0x84) = (char)(int)param_4;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    FUN_00a4dfb0(*(int *)(param_1 + 0x34),param_1,((int)LAB_00a4fff0),&LAB_00a50150,(int)param_2,(int)param_3);
  }
  return;
}

// FUN_00a503a0 @ 0x00a503a0 (SporeApp(V2).c:1018036) [ci_lift, frame]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
void FUN_00a503a0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  fVar2 = FUN_00a468f0(0,param_4,param_5);
  fVar4 = (float)fVar2;
  fVar2 = FUN_00a468f0(1,param_4,param_5);
  fVar5 = (float)fVar2;
  fVar2 = FUN_00a468f0(2,param_4,param_5);
  fVar3 = (float)fVar2;
  puVar1 = (uint *)FUN_00a46950(&local_10,3,param_4,param_5);
  FUN_00a4fc50(*puVar1,(char *)puVar1[1]);
  fVar2 = FUN_00a468f0(4,param_4,param_5);
  puVar1 = (uint *)FUN_00a46950(&local_10,5,param_4,param_5);
  FUN_00a4fc50(*puVar1,(char *)puVar1[1]);
  puVar1 = (uint *)FUN_00a46950(local_8,6,param_4,param_5);
  FUN_00a4fc50(*puVar1,(char *)puVar1[1]);
  FUN_00a4c6d0(param_1);
  if (*local_14 == '\0') {
    if (*(char *)param_1[0x14] != '\0') {
      EA_Audio_Eapd_inlet_new((int)param_1,param_1,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
    }
  }
  else if ((*(char *)param_1[0x14] == '\0') && (param_1[4] != 0)) {
    FUN_00a4b2f0(param_1[0xd],param_1,param_1[4],0);
    FUN_00a49990(param_1[4]);
  }
  if (*local_c == '\0') {
    if (*(char *)param_1[0x16] != '\0') {
      FUN_00a49d30((int)param_1,DAT_0167589c,DAT_016758a0);
    }
  }
  else if ((*(char *)param_1[0x16] == '\0') && (param_1[3] != 0)) {
    FUN_00a4b2f0(param_1[0xd],param_1,0,param_1[3]);
    FUN_00a49f20((int *)param_1[3]);
  }
  if (fVar3 <= fVar5) {
    fVar3 = 0.0;
    fVar5 = 0.0;
  }
  param_1[0xf] = (int)fVar3;
  param_1[0x10] = (int)fVar5;
  if (0.0 <= fVar4) {
    if (80.0 < fVar4) {
      fVar4 = 80.0;
    }
  }
  else {
    fVar4 = 4.0;
  }
  *(short *)(param_1 + 6) = (short)(int)fVar4;
  *(byte *)((int)param_1 + 0x85) = (byte)(int)fVar2 & 3;
  param_1[0x11] = local_20;
  param_1[0x12] = local_1c;
  if (*(char *)param_1[0x14] != '\0') {
    puVar1 = FUN_00a4a550(local_8,param_1[0xd],param_1[0x13],(char *)param_1[0x14]);
    FUN_00a671b0((int)param_1,*puVar1);
  }
  param_1[0x13] = local_18;
  param_1[0x14] = (int)local_14;
  if (*local_14 != '\0') {
    puVar1 = FUN_00a4a550(local_8,param_1[0xd],local_18,local_14);
    sym_0_hash_multimap_3f96f0(param_1,*puVar1,puVar1[1]);
  }
  param_1[0x15] = local_10;
  param_1[0x16] = (int)local_c;
  puVar1 = FUN_00a4a550(local_8,param_1[0xd],local_10,local_c);
  param_1[0x22] = *puVar1;
  param_1[0x23] = puVar1[1];
  FUN_00a4c6d0(param_1);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a50600 @ 0x00a50600 (SporeApp(V2).c:1018124) [ci_lift, frame, regvars]
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
void FUN_00a50600_ghidra(int *param_1, int param_2, undefined4 param_3, undefined4 param_4, int param_5, int param_6)
{
  GHIDRA_FRAME(0x28);
  char *pcVar1;
  short sVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  int iVar7;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  float10 fVar8;
  ulonglong uVar9;
#define local_24 GHIDRA_FARR(undefined2, [4], 0x24)
#define local_1c GHIDRA_FARR(undefined2, [4], 0x1c)
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  piVar3 = (int *)FUN_00a49390(DAT_016754f4);
  if (piVar3 != (int *)0x0) {
    piVar3[7] = piVar3[7] | 3;
    *(undefined2 *)(piVar3 + 6) = 0;
    piVar4 = FUN_00a46c20();
    piVar3[0xe] = 0x3f800000;
    piVar3[2] = (int)piVar4;
    piVar3[0xd] = (int)param_1;
    piVar3[10] = param_2;
    piVar3[0x10] = 0;
    piVar3[0xf] = 0;
    *(undefined1 *)((int)piVar3 + 0x85) = 0;
    piVar3[0x11] = DAT_0167589c;
    piVar3[0x12] = DAT_016758a0;
    piVar3[0x13] = DAT_0167589c;
    piVar3[0x14] = DAT_016758a0;
    piVar3[0x22] = DAT_0167589c;
    piVar3[0x23] = DAT_016758a0;
    piVar3[0x15] = piVar3[0x22];
    piVar3[0x16] = piVar3[0x23];
    if (param_2 == 1) {
      piVar3[0xb] = 0;
      *(undefined2 *)(piVar3 + 6) = 5;
      local_c = 1;
      local_8 = 0;
    }
    else {
      piVar3[0xb] = DAT_01675894;
      piVar3[0xc] = DAT_01675898;
      *(undefined2 *)(piVar3 + 6) = 10;
      local_c = 2;
      local_8 = DAT_01675894;
      local_4 = DAT_01675898;
    }
    FUN_00a471a0(piVar4,1,&local_c);
    if (1 < param_5) {
      FUN_00a468f0(0,param_5,param_6);
      uVar9 = ftol2(extraout_ECX,extraout_EDX);
      *(short *)(piVar3 + 5) = (short)uVar9;
      FUN_00a468f0(1,param_5,param_6);
      uVar9 = ftol2(extraout_ECX_00,extraout_EDX_00);
      *(short *)((int)piVar3 + 0x16) = (short)uVar9;
      iVar5 = FUN_00a46920(2,param_5,param_6);
      sVar2 = (short)iVar5;
      *(short *)(piVar3 + 6) = sVar2;
      if ((sVar2 < 0) || (500 < sVar2)) {
        *(undefined2 *)(piVar3 + 6) = 4;
      }
      fVar8 = FUN_00a468f0(3,param_5,param_6);
      piVar3[0x10] = (int)(float)fVar8;
      fVar8 = FUN_00a468f0(4,param_5,param_6);
      piVar3[0xf] = (int)(float)fVar8;
      FUN_00a468f0(5,param_5,param_6);
      uVar9 = ftol2(extraout_ECX_01,extraout_EDX_01);
      *(byte *)((int)piVar3 + 0x85) = (byte)uVar9 & 3;
      puVar6 = (uint *)FUN_00a46950((undefined4 *)local_1c,6,param_5,param_6);
      piVar4 = (int *)FUN_00a4fc50(*puVar6,(char *)puVar6[1]);
      piVar3[0x11] = *piVar4;
      piVar3[0x12] = piVar4[1];
      puVar6 = (uint *)FUN_00a46950((undefined4 *)local_1c,7,param_5,param_6);
      puVar6 = (uint *)FUN_00a4fc50(*puVar6,(char *)puVar6[1]);
      piVar3[0x13] = *puVar6;
      pcVar1 = (char *)puVar6[1];
      piVar3[0x14] = (int)pcVar1;
      if (*pcVar1 != '\0') {
        puVar6 = FUN_00a4a550((uint *)local_1c,piVar3[0xd],*puVar6,(char *)puVar6[1]);
        sym_0_hash_multimap_3f96f0(piVar3,*puVar6,puVar6[1]);
      }
      puVar6 = (uint *)FUN_00a46950((undefined4 *)local_1c,8,param_5,param_6);
      puVar6 = (uint *)FUN_00a4fc50(*puVar6,(char *)puVar6[1]);
      piVar3[0x15] = *puVar6;
      piVar3[0x16] = puVar6[1];
      puVar6 = FUN_00a4a550((uint *)local_1c,piVar3[0xd],*puVar6,(char *)puVar6[1]);
      piVar3[0x22] = *puVar6;
      piVar3[0x23] = puVar6[1];
      if (piVar3[0x15] == DAT_0167589c) {
        iVar5 = DAT_01675894;
        iVar7 = DAT_01675898;
        if (piVar3[10] == 1) {
          iVar5 = DAT_016758c4;
          iVar7 = DAT_016758c8;
        }
        FUN_00a49d30((int)piVar3,iVar5,iVar7);
      }
      if (piVar3[0x13] == DAT_0167589c) {
        EA_Audio_Eapd_inlet_new((int)piVar3,piVar3,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
      }
      FUN_00a4d340((int)param_1,piVar3);
      return;
    }
    iVar5 = DAT_01675894;
    iVar7 = DAT_01675898;
    if (piVar3[10] == 1) {
      iVar5 = DAT_016758c4;
      iVar7 = DAT_016758c8;
    }
    FUN_00a49d30((int)piVar3,iVar5,iVar7);
    EA_Audio_Eapd_inlet_new((int)piVar3,piVar3,DAT_0167589c,DAT_016758a0,DAT_0167589c,DAT_016758a0);
    puVar6 = gensym(local_14,"editmode");
    FUN_00a487f0(param_1,*puVar6,puVar6[1],"i");
    FUN_00a4d1d0((int)param_1);
    EA_Audio_Eapd_glist_getnextxy((int)param_1,(undefined4 *)local_24,(undefined4 *)local_1c);
    *(undefined2 *)(piVar3 + 5) = local_24[0];
    *(undefined2 *)((int)piVar3 + 0x16) = local_1c[0];
    FUN_00a4d340((int)param_1,piVar3);
    FUN_00a4d1d0((int)param_1);
    FUN_00a4c740((int)param_1,piVar3);
    iVar5 = glist_getcanvas((int)param_1);
    EA_Audio_Eapd_canvas_startmotion(iVar5);
  }
  return;
}
#undef local_24
#undef local_1c
#undef local_14
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

// FUN_00a509f0 @ 0x00a509f0 (SporeApp(V2).c:1018265) [ci_lift, frame]
void FUN_00a509f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (**(char **)(param_1 + 0x50) != '\0') {
    puVar1 = FUN_00a4a550(local_8,*(int *)(param_1 + 0x34),*(uint *)(param_1 + 0x4c),
                          *(char **)(param_1 + 0x50));
    FUN_00a671b0(param_1,*puVar1);
  }
  FUN_00a4c170(param_1);
  return;
}
#undef local_8

// FUN_00a50ae0 @ 0x00a50ae0 (SporeApp(V2).c:1018282)
void FUN_00a50ae0(int *param_1, int param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar4 = (uint)((param_1[7] & 3U) == 0);
  if (((param_1[7] & 3U) == 3) && (0 < (short)param_1[6])) {
    iVar1 = FUN_00a4ab90(param_2);
    iVar2 = FUN_00a4d2e0(iVar1);
    iVar1 = FUN_00a4d310(iVar1);
    iVar5 = (int)(short)param_1[6];
    if ((short)param_1[6] < 1) {
      iVar5 = 6;
    }
    iVar1 = iVar1 + 1;
    iVar2 = iVar5 * iVar2 + 2;
  }
  else if ((*(int *)(param_2 + 0x60) == 0) || (*(int *)(*(int *)(param_2 + 0x60) + 0xc) == 0)) {
    iVar1 = 10;
    iVar2 = 10;
  }
  else {
    FUN_00a4efb0(param_2,(int)param_1);
    iVar2 = FUN_00a4efd0();
    iVar1 = FUN_00a4f010();
    iVar1 = iVar1 + uVar4 * -2;
    iVar5 = obj_ninlets(param_1);
    iVar5 = iVar5 * 0xe + -7;
    iVar3 = obj_noutlets((int)param_1);
    iVar3 = iVar3 * 0xe + -7;
    if (iVar2 <= iVar5) {
      iVar2 = iVar5;
    }
    if (iVar2 <= iVar3) {
      iVar2 = iVar3;
    }
  }
  uVar6 = FUN_00a4d920((int)param_1,param_2);
  uVar7 = FUN_00a4d9c0((int)param_1,param_2);
  *param_3 = (int)(float)(int)uVar6;
  *param_4 = (int)((float)uVar4 + (float)(int)uVar7);
  *param_5 = (int)((float)iVar2 + (float)(int)uVar6);
  *param_6 = (int)((float)iVar1 + (float)(int)uVar7);
  return;
}

// FUN_00a50c20 @ 0x00a50c20 (SporeApp(V2).c:1018337)
void FUN_00a50c20(int *param_1, int param_2, int param_3)
{
  int iVar1;
  
  iVar1 = FUN_00a4efb0(param_2,(int)param_1);
  if (*param_1 != DAT_016754f4) {
    FUN_00a4f130(iVar1,param_3);
  }
  return;
}

// FUN_00a50c50 @ 0x00a50c50 (SporeApp(V2).c:1018351)
void FUN_00a50c50(int *param_1, int param_2)
{
  FUN_00a4b250(param_2,param_1);
  return;
}

// FUN_00a50c70 @ 0x00a50c70 (SporeApp(V2).c:1018360)
undefined4 FUN_00a50c70(int *param_1, int param_2)
{
  bool bVar1;
  
  if ((*(uint *)(param_2 + 0x78) & 1) == 0) {
    if (*param_1 == DAT_01675490) {
      bVar1 = (param_1[0x1e] & 0x100U) == 0;
    }
    else {
      bVar1 = *(undefined ***)(*param_1 + 0x3c) == &PTR_FUN_01554364;
    }
    if ((bVar1) && ((-1 < (char)*(uint *)(param_2 + 0x78) || (((byte)param_1[7] & 3) == 1)))) {
      return 0;
    }
  }
  return 1;
}

// FUN_00a50e00 @ 0x00a50e00 (SporeApp(V2).c:1018422) [ci_lift, code_label, frame, regvars]
void FUN_00a50e00_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00a50e69();
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined3 extraout_var;
  code *pcVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
#define local_60 GHIDRA_FARR(uint, [2], 0x60)
#define local_58 GHIDRA_FARR(uint, [2], 0x58)
#define local_50 GHIDRA_FVAR(uint, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FARR(uint, [17], 0x48)
  
  uVar2 = param_1[7] & 3;
  if (uVar2 != 1) {
    if (uVar2 == 2) {
      gensym(&local_50,"msg");
      puVar3 = local_58;
    }
    else {
      if (uVar2 == 3) {
        if (param_1[10] == 2) {
          pcVar8 = "symbolatom";
          puVar3 = &local_50;
        }
        else if (param_1[10] == 1) {
          pcVar8 = "floatatom";
          puVar3 = local_58;
        }
        else {
          pcVar8 = "intatom";
          puVar3 = local_60;
        }
        puVar3 = gensym(puVar3,pcVar8);
        local_4c = puVar3[1];
        FUN_00a4fba0(param_1[0x11],(char *)param_1[0x12]);
        FUN_00a4fba0(param_1[0x13],(char *)param_1[0x14]);
        FUN_00a4fba0(param_1[0x15],(char *)param_1[0x16]);
        gensym(local_48,"#X");
        FUN_00a47220(param_2,"ssiiifffsss");
        FUN_00a47220(param_2,&_SubStr_013fb1c0);
        return;
      }
      gensym(local_48,"text");
      puVar3 = &local_50;
    }
    gensym(puVar3,"#X");
    FUN_00a47220(param_2,&DAT_01454bb8);
    FUN_00a47350(param_2,(int *)param_1[2]);
    FUN_00a47220(param_2,&_SubStr_013fb1c0);
    return;
  }
  puVar3 = gensym(&local_50,"saveto");
  iVar4 = void_3fa7d0(param_1,*puVar3);
  if (iVar4 != 0) {
    if (*param_1 != DAT_01675490) {
LAB_00a50e69: ;
      puVar3 = gensym(&local_50,"saveto");
      piVar6 = param_1;
      piVar7 = param_2;
      pcVar5 = (code *)FUN_00a48890(param_1,*puVar3);
      (*pcVar5)(piVar6,piVar7);
      gensym(&local_50,"restore");
      gensym(local_58,"#X");
      FUN_00a47220(param_2,&DAT_01454bb8);
      goto LAB_00a50f23;
    }
    bVar1 = canvas_isabstraction((int)param_1);
    if (CONCAT31(extraout_var,bVar1) == 0) {
      iVar4 = FUN_00a4ad60((int)param_1);
      if (iVar4 == 0) goto LAB_00a50e69;
    }
  }
  gensym(&local_50,"obj");
  gensym(local_58,"#X");
  FUN_00a47220(param_2,&DAT_01454bb8);
LAB_00a50f23: ;
  FUN_00a47350(param_2,(int *)param_1[2]);
  FUN_00a47220(param_2,&_SubStr_013fb1c0);
  return;
}
#undef local_60
#undef local_58
#undef local_50
#undef local_4c
#undef local_48

// FUN_00a510e0 @ 0x00a510e0 (SporeApp(V2).c:1018511) [ci_lift]
void FUN_00a510e0_ghidra(int param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = obj_noutlets((int)param_2);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (param_3 == 0) {
        glist_getcanvas(param_1);
      }
      else {
        glist_getcanvas(param_1);
      }
      sys_gui();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = obj_ninlets(param_2);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      if (param_3 == 0) {
        glist_getcanvas(param_1);
      }
      else {
        glist_getcanvas(param_1);
      }
      sys_gui();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00a51240 @ 0x00a51240 (SporeApp(V2).c:1018550) [ci_lift, frame, regvars]
void FUN_00a51240_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int *piVar2;
  int in_stack_00000018;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00a50ae0(param_1,param_2,&local_4,&local_8,&local_c,(int *)&local_10);
  uVar1 = param_1[7] & 3;
  if (uVar1 == 1) {
    local_10 = &DAT_01436584;
    if (*param_1 != DAT_016754f0) {
      local_10 = &DAT_01454e28;
    }
    if (in_stack_00000018 == 0) {
      glist_getcanvas(param_2);
      sys_gui();
      glist_getcanvas(param_2);
      sys_gui();
    }
    else {
      glist_getcanvas(param_2);
      sys_gui();
    }
  }
  else if (uVar1 == 2) {
    if (in_stack_00000018 == 0) {
      glist_getcanvas(param_2);
      sys_gui();
    }
    else {
      glist_getcanvas(param_2);
      sys_gui();
    }
  }
  else if (uVar1 == 3) {
    if (in_stack_00000018 == 0) {
      glist_getcanvas(param_2);
    }
    else {
      glist_getcanvas(param_2);
    }
    sys_gui();
  }
  piVar2 = (int *)pd_checkobject(param_1);
  if (piVar2 != (int *)0x0) {
    FUN_00a510e0(param_2,piVar2,in_stack_00000018);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a51450 @ 0x00a51450 (SporeApp(V2).c:1018607) [ci_lift]
void FUN_00a51450_ghidra(int param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = obj_noutlets((int)param_2);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      glist_getcanvas(param_1);
      sys_gui();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  iVar1 = obj_ninlets(param_2);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      glist_getcanvas(param_1);
      sys_gui();
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_00a514d0 @ 0x00a514d0 (SporeApp(V2).c:1018636) [ci_lift]
void FUN_00a514d0_ghidra(int *param_1, int param_2)
{
  if ((*(byte *)(param_1 + 7) & 3) != 0) {
    glist_getcanvas(param_2);
    sys_gui();
    FUN_00a51450(param_2,param_1);
  }
  return;
}

// FUN_00a51510 @ 0x00a51510 (SporeApp(V2).c:1018649) [ci_lift, code_label, frame]
void FUN_00a51510_ghidra(int *param_1, int param_2, char *param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a515b3();
  extern uint LAB_00a515f0();
  extern uint LAB_00a516a0();
  byte bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  byte *pbVar7;
  uint *puVar8;
  byte *pbVar9;
  bool bVar10;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (((byte)param_1[7] & 3) != 1) {
    FUN_00a46cb0((int *)param_1[2],param_3,param_4);
    return;
  }
  piVar2 = FUN_00a46c20();
  FUN_00a46cb0(piVar2,param_3,param_4);
  iVar3 = FUN_011838a0((undefined4 *)param_1[2]);
  piVar4 = (int *)FUN_011922c0(param_1[2]);
  iVar5 = FUN_011838a0(piVar2);
  piVar6 = (int *)FUN_011922c0((int)piVar2);
  if (((0 < iVar3) && (0 < iVar5)) && (*piVar4 == 2)) {
    pbVar7 = (byte *)piVar4[2];
    pbVar9 = &DAT_01454654;
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00a515b3: ;
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00a515b8;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00a515b3;
      pbVar7 = pbVar7 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00a515b8: ;
    if ((iVar3 == 0) && (*piVar6 == 2)) {
      pbVar7 = (byte *)piVar6[2];
      pbVar9 = &DAT_01454654;
      do {
        bVar1 = *pbVar7;
        bVar10 = bVar1 < *pbVar9;
        if (bVar1 != *pbVar9) {
LAB_00a515f0: ;
          iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
          goto LAB_00a515f5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar7[1];
        bVar10 = bVar1 < pbVar9[1];
        if (bVar1 != pbVar9[1]) goto LAB_00a515f0;
        pbVar7 = pbVar7 + 2;
        pbVar9 = pbVar9 + 2;
      } while (bVar1 != 0);
      iVar3 = 0;
LAB_00a515f5: ;
      if (iVar3 == 0) {
        puVar8 = gensym(local_8,"rename");
        FUN_00a48100(param_1,*puVar8,puVar8[1],iVar5 + -1,piVar6 + 3);
        FUN_00a46c50(param_1[2]);
        param_1[2] = (int)piVar2;
        goto LAB_00a5166b;
      }
    }
  }
  local_8[0] = (uint)*(short *)((int)param_1 + 0x16);
  iVar3 = param_1[5];
  FUN_00a4de50(param_2,param_1);
  FUN_00a4f380((short)iVar3,(short)local_8[0],0);
  iVar3 = glist_getcanvas(param_2);
  FUN_00a4ce00(iVar3);
LAB_00a5166b: ;
  if ((0 < iVar5) && (*piVar6 == 2)) {
    pbVar7 = (byte *)piVar6[2];
    pbVar9 = &DAT_01454654;
    do {
      bVar1 = *pbVar7;
      bVar10 = bVar1 < *pbVar9;
      if (bVar1 != *pbVar9) {
LAB_00a516a0: ;
        iVar3 = (1 - (uint)bVar10) - (uint)(bVar10 != 0);
        goto LAB_00a516a5;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar10 = bVar1 < pbVar9[1];
      if (bVar1 != pbVar9[1]) goto LAB_00a516a0;
      pbVar7 = pbVar7 + 2;
      pbVar9 = pbVar9 + 2;
    } while (bVar1 != 0);
    iVar3 = 0;
LAB_00a516a5: ;
    if (iVar3 == 0) {
      canvas_updatewindowlist();
      return;
    }
  }
  return;
}
#undef local_8

// FUN_00a516e0 @ 0x00a516e0 (SporeApp(V2).c:1018760) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a516e0(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a4f610();
  extern uint LAB_00a4f620();
  extern uint LAB_00a4f670();
  extern uint LAB_00a4f690();
  extern uint LAB_00a4f6c0();
  extern uint LAB_00a4f6f0();
  extern uint LAB_00a4f790();
  extern uint LAB_00a4f7e0();
  extern uint LAB_00a4f810();
  extern uint LAB_00a4f840();
  extern uint LAB_00a4f8b0();
  extern uint LAB_00a4fa30();
  extern uint LAB_00a50a40();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  uint *puVar25;
  bool bVar26;
  bool bVar27;
  bool bVar28;
  bool bVar29;
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
  
  puVar25 = gensym(local_10,"text");
  DAT_016754f0 = EA_Audio_Eapd_class_new_m1(*puVar25,(byte *)puVar25[1],0,0,0x28,0xb,0);
  bVar26 = DAT_016754f0 != 0;
  puVar25 = gensym(local_10,"message");
  DAT_016754fc = EA_Audio_Eapd_class_new_m1(*puVar25,(byte *)puVar25[1],0,((int)LAB_00a4fa30),0x38,3,0);
  bVar27 = DAT_016754fc != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016754fc,((int)LAB_00a4f6f0));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_016754fc,((int)FUN_00a4f710));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_016754fc,((int)FUN_00a4f750));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_016754fc,((int)LAB_00a4f790));
  bVar5 = class_addanything(DAT_016754fc,((int)LAB_00a4f790));
  puVar25 = gensym(local_10,"click");
  bVar6 = EA_Audio_Eapd_class_addmethod5(DAT_016754fc,((int)FUN_00a4f950),*puVar25,puVar25[1],1,1,1,1,1,0);
  puVar25 = gensym(local_10,"set");
  bVar7 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)FUN_00a4f7b0),*puVar25,puVar25[1],9,0);
  puVar25 = gensym(local_10,"add");
  bVar8 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)LAB_00a4f810),*puVar25,puVar25[1],9,0);
  puVar25 = gensym(local_10,"add2");
  bVar9 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)LAB_00a4f7e0),*puVar25,puVar25[1],9,0);
  puVar25 = gensym(local_10,"addcomma");
  bVar10 = FUN_00a48a30(DAT_016754fc,((int)LAB_00a4f840),*puVar25,puVar25[1],0);
  puVar25 = gensym(local_10,"addsemi");
  bVar11 = FUN_00a48a30(DAT_016754fc,((int)FUN_00a4f880),*puVar25,puVar25[1],0);
  puVar25 = gensym(local_10,"adddollar");
  bVar12 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)LAB_00a4f8b0),*puVar25,puVar25[1],1,0);
  puVar25 = gensym(local_10,"adddollsym");
  bVar13 = EA_Audio_Eapd_class_addmethod1(DAT_016754fc,((int)FUN_00a4f900),*puVar25,puVar25[1],2,0);
  puVar25 = gensym(local_10,"messresponder");
  DAT_016754f8 = EA_Audio_Eapd_class_new_m1(*puVar25,(byte *)puVar25[1],0,0,0x28,1,0);
  bVar28 = DAT_016754f8 != 0;
  bVar14 = EA_Audio_Eapd_class_addbang(DAT_016754f8,((int)LAB_00a4f610));
  bVar15 = EA_Audio_Eapd_class_doaddfloat(DAT_016754f8,((int)LAB_00a4f620));
  bVar16 = EA_Audio_Eapd_class_addsymbol(DAT_016754f8,((int)LAB_00a4f670));
  bVar17 = EA_Audio_Eapd_class_addlist(DAT_016754f8,((int)LAB_00a4f690));
  bVar18 = class_addanything(DAT_016754f8,((int)LAB_00a4f6c0));
  puVar25 = gensym(local_10,"gatom");
  DAT_016754f4 = EA_Audio_Eapd_class_new_m1(*puVar25,(byte *)puVar25[1],0,((int)FUN_00a509f0),0x90,0xb,0);
  bVar29 = DAT_016754f4 != 0;
  bVar19 = EA_Audio_Eapd_class_addbang(DAT_016754f4,((int)FUN_00a4fdb0));
  bVar20 = EA_Audio_Eapd_class_doaddfloat(DAT_016754f4,((int)FUN_00a4fe90));
  bVar21 = EA_Audio_Eapd_class_addsymbol(DAT_016754f4,((int)FUN_00a4ff70));
  puVar25 = gensym(local_10,"set");
  bVar22 = EA_Audio_Eapd_class_addmethod1(DAT_016754f4,((int)FUN_00a4fd50),*puVar25,puVar25[1],9,0);
  puVar25 = gensym(local_10,"click");
  bVar23 = EA_Audio_Eapd_class_addmethod5(DAT_016754f4,((int)FUN_00a502d0),*puVar25,puVar25[1],1,1,1,1,1,0);
  puVar25 = gensym(local_10,"param");
  bVar24 = EA_Audio_Eapd_class_addmethod1(DAT_016754f4,((int)FUN_00a503a0),*puVar25,puVar25[1],9,0);
  EA_Audio_Eapd_class_setwidget(DAT_016754f4,&PTR_FUN_01554380);
  EA_Audio_Eapd_class_setpropertiesfn(DAT_016754f4,&LAB_00a50a40);
  return (bVar26 && bVar27) & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9
         & bVar10 & bVar11 & bVar12 & bVar13 & bVar28 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 &
         bVar29 & bVar19 & bVar20 & bVar21 & bVar22 & bVar23 & bVar24;
}
#undef local_10

// FUN_00a51ae0 @ 0x00a51ae0 (SporeApp(V2).c:1018850) [ci_lift, frame, regvars]
void FUN_00a51ae0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char *pcVar1;
  char cVar2;
  int *in_EAX;
  uint *puVar3;
  char *pcVar4;
  int iVar5;
  int *unaff_EBX;
  int *unaff_EDI;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  FUN_00a50ae0(in_EAX,param_1,&local_10,&local_14,&local_c,(int *)local_8);
  cVar2 = *(char *)((int)in_EAX + 0x85);
  if (cVar2 == '\0') {
    puVar3 = FUN_00a4a550(local_8,in_EAX[0xd],in_EAX[0x11],(char *)in_EAX[0x12]);
    pcVar4 = (char *)puVar3[1];
    pcVar1 = pcVar4 + 1;
    do {
      cVar2 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar2 != '\0');
    iVar5 = FUN_00a4ab90(param_1);
    iVar5 = FUN_00a4d2e0(iVar5);
    *unaff_EBX = (local_10 - iVar5 * ((int)pcVar4 - (int)pcVar1)) + -3;
    *unaff_EDI = local_14 + 2;
    return;
  }
  if (cVar2 == '\x01') {
    *unaff_EBX = local_c + 2;
    *unaff_EDI = local_14 + 2;
    return;
  }
  if (cVar2 == '\x02') {
    *unaff_EBX = local_10 + -1;
    iVar5 = FUN_00a4ab90(param_1);
    iVar5 = FUN_00a4d310(iVar5);
    *unaff_EDI = (local_14 - iVar5) + -1;
    return;
  }
  *unaff_EBX = local_10 + -1;
  *unaff_EDI = local_8[0] + 3;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00a51bd0 @ 0x00a51bd0 (SporeApp(V2).c:1018901) [ci_lift]
void FUN_00a51bd0_ghidra(int *param_1, int param_2, int param_3_, int param_4_)
{
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  int iVar1;
  
  *(short *)(param_1 + 5) = (short)param_1[5] + param_3;
  *(short *)((int)param_1 + 0x16) = *(short *)((int)param_1 + 0x16) + param_4;
  iVar1 = FUN_00a4ab40(param_2);
  if (iVar1 != 0) {
    iVar1 = FUN_00a4efb0(param_2,(int)param_1);
    FUN_00a4f0b0(iVar1);
    FUN_00a4f010();
    FUN_00a4efd0();
    FUN_00a4e990(iVar1);
    FUN_00a51240(param_1,param_2);
    iVar1 = glist_getcanvas(param_2);
    FUN_00a4b1c0(iVar1,(int)param_1);
  }
  return;
}

// FUN_00a51c60 @ 0x00a51c60 (SporeApp(V2).c:1018924) [ci_lift]
void FUN_00a51c60_ghidra(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar1 = FUN_00a4efb0(param_2,(int)param_1);
  FUN_00a4f0e0(iVar1);
  iVar2 = FUN_00a4ab40(param_2);
  if (iVar2 != 0) {
    if ((*(uint *)(param_2 + 0x78) & 1) == 0) {
      if (*param_1 == DAT_01675490) {
        bVar3 = (param_1[0x1e] & 0x100U) == 0;
      }
      else {
        bVar3 = *(undefined ***)(*param_1 + 0x3c) == &PTR_FUN_01554364;
      }
      if (bVar3) {
        if (-1 < (char)*(uint *)(param_2 + 0x78)) {
          return;
        }
        if (((byte)param_1[7] & 3) == 1) {
          return;
        }
      }
    }
    FUN_00a4e990(iVar1);
    sys_gui();
  }
  return;
}

// FUN_00a51cf0 @ 0x00a51cf0 (SporeApp(V2).c:1018959) [ci_lift]
void FUN_00a51cf0_ghidra(int *param_1, int param_2, int param_3)
{
  int iVar1;
  bool bVar2;
  
  if (param_3 != 0) {
    if ((*(uint *)(param_2 + 0x78) & 1) == 0) {
      if (*param_1 == DAT_01675490) {
        bVar2 = (param_1[0x1e] & 0x100U) == 0;
      }
      else {
        bVar2 = *(undefined ***)(*param_1 + 0x3c) == &PTR_FUN_01554364;
      }
      if (bVar2) {
        if (-1 < (char)*(uint *)(param_2 + 0x78)) {
          return;
        }
        if (((byte)param_1[7] & 3) == 1) {
          return;
        }
      }
    }
    iVar1 = FUN_00a4efb0(param_2,(int)param_1);
    if (((byte)param_1[7] & 3) == 3) {
      FUN_00a4d3e0(param_2,(int)param_1);
    }
    FUN_00a4f010();
    FUN_00a4efd0();
    FUN_00a4e990(iVar1);
    FUN_00a51240(param_1,param_2);
    FUN_00a4f050();
    return;
  }
  if ((*(uint *)(param_2 + 0x78) & 1) == 0) {
    if (*param_1 == DAT_01675490) {
      bVar2 = (param_1[0x1e] & 0x100U) == 0;
    }
    else {
      bVar2 = *(undefined ***)(*param_1 + 0x3c) == &PTR_FUN_01554364;
    }
    if (bVar2) {
      if (-1 < (char)*(uint *)(param_2 + 0x78)) {
        return;
      }
      if (((byte)param_1[7] & 3) == 1) {
        return;
      }
    }
  }
  iVar1 = FUN_00a4efb0(param_2,(int)param_1);
  FUN_00a4e990(iVar1);
  if ((*(byte *)(param_1 + 7) & 3) != 0) {
    glist_getcanvas(param_2);
    sys_gui();
    FUN_00a51450(param_2,param_1);
  }
  FUN_00a4f080(iVar1);
  return;
}

// FUN_00a51e20 @ 0x00a51e20 (SporeApp(V2).c:1019022)
void FUN_00a51e20(int *param_1, int param_2, int param_3_, int param_4_)
{
  short param_3 = (short)param_3_;
  short param_4 = (short)param_4_;
  FUN_00a51bd0(param_1,param_2,param_3,param_4);
  glist_getcanvas(param_2);
  sys_gui();
  return;
}

// FUN_00a51f40 @ 0x00a51f40 (SporeApp(V2).c:1019033)
byte FUN_00a51f40(void)
{
  byte bVar1;
  byte bVar2;
  bool bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  
  bVar1 = FUN_00a4bd50();
  bVar2 = EA_Audio_Eapd_g_guiconnect_setup();
  bVar3 = EA_Audio_Eapd_g_io_setup();
  bVar4 = FUN_00a516e0();
  bVar5 = EA_Audio_Eapd_g_function_setup();
  bVar6 = FUN_00a60bf0();
  bVar7 = FUN_00a60ef0();
  bVar8 = FUN_00a61250();
  bVar9 = FUN_00b1fbf0();
  return bVar9 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8;
}

// FUN_00a51f90 @ 0x00a51f90 (SporeApp(V2).c:1019060)
byte FUN_00a51f90(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  undefined4 uVar15;
  
  bVar1 = EA_Audio_Eapd_x_acoustics_setup();
  bVar2 = thunk_FUN_00a5ebe0();
  bVar3 = FUN_00a5c7c0();
  bVar4 = FUN_00a60470();
  bVar5 = FUN_00a569c0();
  uVar15 = FUN_00a5da10();
  bVar6 = FUN_00a5eea0();
  bVar7 = FUN_00a4c610();
  bVar8 = FUN_00a5d5a0();
  bVar9 = EA_Audio_Eapd_x_input_setup();
  bVar10 = EA_Audio_Eapd_x_thisinstance_setup();
  bVar11 = EA_Audio_Eapd_x_coll_all_setup();
  bVar12 = EA_Audio_Eapd_x_note_setup();
  bVar13 = FUN_00a62e90();
  bVar14 = FUN_00a61b60();
  return bVar14 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & (byte)uVar15 & bVar6 & bVar7 & bVar8 &
                  bVar9 & bVar10 & bVar11 & bVar12 & bVar13;
}

// FUN_00a52000 @ 0x00a52000 (SporeApp(V2).c:1019100)
byte FUN_00a52000(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  
  bVar1 = EA_Audio_Eapd_a_play_setup();
  bVar2 = EA_Audio_Eapd_a_group_setup();
  bVar3 = FUN_00a528e0();
  return bVar3 & bVar1 & 1 & bVar2;
}

// FUN_00a52020 @ 0x00a52020 (SporeApp(V2).c:1019115)
float10 FUN_00a52020(double param_1_)
{
  float param_1 = (float)param_1_;
  float10 fVar1;
  float10 fVar2;
  
  if (param_1 <= -1500.0) {
    return (float10)0;
  }
  if (1499.0 < param_1) {
    fVar1 = FUN_00a52020(1499.0);
    return fVar1;
  }
  fVar2 = (float10)1.4426950408889634 * (float10)param_1 * (float10)0.057762265;
  fVar1 = ROUND(fVar2);
  fVar2 = (float10)f2xm1(fVar2 - fVar1);
  fVar1 = (float10)fscale((float10)1 + fVar2,fVar1);
  return fVar1 * (float10)8.175799;
}

// EA_Audio_Eapd_x_acoustics_setup @ 0x00a52570 (SporeApp(V2).c:1019137) [code_label, frame, reloc_const_lab]
byte EA_Audio_Eapd_x_acoustics_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a52080();
  extern uint LAB_00a520b0();
  extern uint LAB_00a52170();
  extern uint LAB_00a521a0();
  extern uint LAB_00a52230();
  extern uint LAB_00a52260();
  extern uint LAB_00a522f0();
  extern uint LAB_00a52320();
  extern uint LAB_00a523b0();
  extern uint LAB_00a523e0();
  extern uint LAB_00a52490();
  extern uint LAB_00a524c0();
  uint uVar1;
  char *pcVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  uint *puVar9;
  bool bVar10;
  bool bVar11;
  bool bVar12;
  bool bVar13;
  bool bVar14;
  bool bVar15;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar9 = gensym(local_8,"acoustics.pd");
  uVar1 = *puVar9;
  pcVar2 = (char *)puVar9[1];
  puVar9 = gensym(local_8,"mtof");
  DAT_0167550c = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a52080),0,0x28,0,0);
  bVar10 = DAT_0167550c != 0;
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_0167550c,((int)LAB_00a520b0));
  FUN_00a47fc0(DAT_0167550c,uVar1,pcVar2);
  puVar9 = gensym(local_8,"ftom");
  DAT_01675500 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a52170),0,0x28,0,0);
  bVar11 = DAT_01675500 != 0;
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_01675500,((int)LAB_00a521a0));
  FUN_00a47fc0(DAT_01675500,uVar1,pcVar2);
  puVar9 = gensym(local_8,"powtodb");
  DAT_01675504 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a522f0),0,0x28,0,0);
  bVar12 = DAT_01675504 != 0;
  bVar5 = EA_Audio_Eapd_class_doaddfloat(DAT_01675504,((int)LAB_00a52320));
  FUN_00a47fc0(DAT_01675504,uVar1,pcVar2);
  puVar9 = gensym(local_8,"rmstodb");
  DAT_01675510 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a52230),0,0x28,0,0);
  bVar13 = DAT_01675510 != 0;
  bVar6 = EA_Audio_Eapd_class_doaddfloat(DAT_01675510,((int)LAB_00a52260));
  FUN_00a47fc0(DAT_01675510,uVar1,pcVar2);
  puVar9 = gensym(local_8,"dbtopow");
  DAT_01675514 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a523b0),0,0x28,0,0);
  bVar14 = DAT_01675514 != 0;
  bVar7 = EA_Audio_Eapd_class_doaddfloat(DAT_01675514,((int)LAB_00a523e0));
  FUN_00a47fc0(DAT_01675514,uVar1,pcVar2);
  puVar9 = gensym(local_8,"dbtorms");
  DAT_01675508 = EA_Audio_Eapd_class_new_m1(*puVar9,(byte *)puVar9[1],((int)LAB_00a52490),0,0x28,0,0);
  bVar15 = DAT_01675508 != 0;
  bVar8 = EA_Audio_Eapd_class_doaddfloat(DAT_01675508,((int)LAB_00a524c0));
  FUN_00a47fc0(DAT_01675508,uVar1,pcVar2);
  return bVar10 & bVar3 & bVar11 & bVar4 & bVar12 & bVar5 & bVar13 & bVar6 & bVar14 & bVar7 & bVar15
         & bVar8;
}
#undef local_8

// FUN_00a52780 @ 0x00a52780 (SporeApp(V2).c:1019196) [vcall_this]
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a52780(int param_1)
{
  undefined1 uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x28) != DAT_0167589c) {
    piVar2 = (int *)sys_getvoicemanager();
    uVar1 = (**(code **)(*piVar2 + 0x14))
                      ((void *)(piVar2), *(undefined4 *)(param_1 + 0x28),*(undefined4 *)(param_1 + 0x2c),
                       param_1 + 0x30);
    *(undefined1 *)(param_1 + 0x34) = uVar1;
  }
  return;
}
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a52840 @ 0x00a52840 (SporeApp(V2).c:1019214) [vcall_this]
void FUN_00a52840(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  int *piVar1;
  
  if ((param_4 == 1) && (*(char *)(param_1 + 0x34) != '\0')) {
    piVar1 = (int *)sys_getvoicemanager();
    if (*param_5 == 1) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), *(undefined4 *)(param_1 + 0x30),param_2,param_3,param_5[1]);
    }
    else if (*param_5 == 2) {
      (**(code **)(*piVar1 + 0x18))
                ((void *)(piVar1), *(undefined4 *)(param_1 + 0x30),param_2,param_3,param_5[1],param_5[2]);
      return;
    }
  }
  return;
}

// FUN_00a528e0 @ 0x00a528e0 (SporeApp(V2).c:1019236) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a528e0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a527b0();
  extern uint LAB_00a527f0();
  extern uint LAB_00a528b0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  bool bVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar5 = gensym(local_8,"control");
  DAT_01675518 = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a527f0),((int)sys_gui),0x38,0,6,0);
  bVar6 = DAT_01675518 != 0;
  bVar1 = class_addanything(DAT_01675518,((int)FUN_00a52840));
  puVar5 = gensym(local_8,"set");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_01675518,((int)LAB_00a528b0),*puVar5,puVar5[1],9,0);
  puVar5 = gensym(local_8,"use");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675518,((int)LAB_00a527b0),*puVar5,puVar5[1],2,0);
  puVar5 = gensym(local_8,"reset");
  bVar4 = FUN_00a48a30(DAT_01675518,((int)FUN_00a52780),*puVar5,puVar5[1],0);
  return bVar4 & bVar6 & bVar1 & bVar2 & bVar3;
}
#undef local_8

// FUN_00a529c0 @ 0x00a529c0 (SporeApp(V2).c:1019262) [ci_lift, unknown_ret]
undefined4 FUN_00a529c0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)((int)this + 0x1c);
  *param_1 = *(undefined4 *)((int)this + 0x18);
  param_1[1] = uVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a52af0 @ 0x00a52af0 (SporeApp(V2).c:1019275) [code_label, regvars, vcall_this]
void FUN_00a52af0(int *param_1)
{
  extern uint LAB_0121a12b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a12b;
  local_c = ExceptionList;
  local_4 = 0;
  if (*param_1 != 0) {
    ExceptionList = &local_c;
    (**(code **)(param_1[3] + 0xc))((void *)(param_1 + 3), *param_1);
  }
  param_1[3] = (int)&PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a52b70 @ 0x00a52b70 (SporeApp(V2).c:1019296) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a52b70_ghidra(void *this, undefined4 param_1)
{
  (**(code **)(*(int *)this + 4))((void *)(this), param_1,*(undefined4 *)((int)this + 8));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a52bb0 @ 0x00a52bb0 (SporeApp(V2).c:1019305)
int FUN_00a52bb0(int *param_1)
{
  return param_1[1] - *param_1 >> 3;
}

// FUN_00a52bc0 @ 0x00a52bc0 (SporeApp(V2).c:1019313) [ci_lift, unknown_ret]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a52bc0_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  *param_1 = DAT_0167589c;
  iVar1 = *(int *)((int)this + 4);
  param_1[1] = DAT_016758a0;
  iVar2 = *(int *)this;
  if (param_2 < (uint)(iVar1 - iVar2 >> 3)) {
    uVar3 = *(undefined4 *)(iVar2 + 4 + param_2 * 8);
    *param_1 = *(undefined4 *)(iVar2 + param_2 * 8);
    param_1[1] = uVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// EA_Audio_Eapd_a_group_setup @ 0x00a52d00 (SporeApp(V2).c:1019334) [code_label, frame, reloc_const_lab]
byte EA_Audio_Eapd_a_group_setup(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a529e0();
  extern uint LAB_00a52a90();
  extern uint LAB_00a52ab0();
  extern uint LAB_00a52c00();
  extern uint LAB_00a52c80();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"group");
  DAT_01675520 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a529e0),((int)LAB_00a52a90),0x3c,0,9,0);
  bVar4 = DAT_01675520 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675520,((int)LAB_00a52c00));
  puVar3 = gensym(local_8,"groupsize");
  DAT_0167551c = EA_Audio_Eapd_class_new_m1(*puVar3,(byte *)puVar3[1],((int)LAB_00a52ab0),0,0x3c,0,0);
  bVar5 = DAT_0167551c != 0;
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_0167551c,((int)LAB_00a52c80));
  return bVar2 & bVar4 & bVar1 & bVar5;
}
#undef local_8

// FUN_00a52da0 @ 0x00a52da0 (SporeApp(V2).c:1019357)
void FUN_00a52da0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    *param_1 = *param_3;
    param_1[1] = param_3[1];
  }
  return;
}

// FUN_00a52dd0 @ 0x00a52dd0 (SporeApp(V2).c:1019369) [frame, vcall_this]
void FUN_00a52dd0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0xc) + 8))((void *)((int)this + 0xc), param_2 * 8);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    if (*(int *)this != 0) {
      (**(code **)(*(int *)((int)this + 0xc) + 0xc))((void *)((int)this + 0xc), *(int *)this);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_00a52f70 @ 0x00a52f70 (SporeApp(V2).c:1019445) [ci_lift, unknown_ret]
undefined4 FUN_00a52f70_ghidra(void *this, int param_1)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_01454f9c;
  *(undefined4 *)((int)this + 0x10) = uVar1;
  *(char **)((int)this + 0x14) = "EAPd/Group";
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a52fa0 @ 0x00a52fa0 (SporeApp(V2).c:1019462) [frame]
void FUN_00a52fa0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)((int)puVar2 - iVar1 >> 3) < param_1) {
    FUN_00a52dd0(this,puVar2,param_1 - ((int)puVar2 - iVar1 >> 3),local_8);
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),puVar2);
  return;
}
#undef local_8

// FUN_00a52ff0 @ 0x00a52ff0 (SporeApp(V2).c:1019481) [ci_lift, frame, regvars, stackref, vcall_this]
bool FUN_00a52ff0_ghidra(void *this, undefined4 param_1, undefined4 param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffbc;
  uint *puVar1;
  uint uVar2;
  char cVar3;
  int *piVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  int iVar9;
  bool bVar10;
  undefined4 uVar11;
  undefined1 uVar12;
  uint uVar13;
  uint *puVar14;
  undefined1 *puVar15;
#define piStack_3c GHIDRA_FVAR(int *, 0x3c)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FARR(undefined1, [16], 0x2c)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  if (0 < (int)param_3) {
    piVar4 = FUN_00a635d0((int *)&local_18);
    *(int *)((int)this + 0x18) = *piVar4;
    *(int *)((int)this + 0x1c) = piVar4[1];
    FUN_00a52fa0(this,param_3);
    iVar9 = 0;
    if (0 < (int)param_3) {
      local_34 = param_4;
      do {
        puVar14 = (uint *)(*(int *)this + iVar9 * 8);
        puVar5 = FUN_00a467c0(&local_18,local_34);
        local_34 = local_34 + 3;
        *puVar14 = *puVar5;
        iVar9 = iVar9 + 1;
        puVar14[1] = puVar5[1];
      } while (iVar9 < (int)param_3);
    }
    return true;
  }
  piVar4 = (int *)GetAssetManager();
  local_1c = piVar4;
  FUN_00a635d0((int *)&local_18);
  puVar15 = local_2c;
  puVar14 = &local_30;
  uVar11 = DAT_01675884;
  cVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), local_18,local_14,param_1,param_2,DAT_01675884,DAT_01675888);
  uVar12 = (undefined1)((uint)uVar11 >> 0x18);
  if (cVar3 == '\0') {
    return (bool)uVar12;
  }
  if (puVar15 < (undefined1 *)0x5) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), puVar14);
    return (bool)uVar12;
  }
  piVar4 = FUN_00a635d0((int *)&stack0xffffffbc);
  *(int *)((int)this + 0x18) = *piVar4;
  *(int *)((int)this + 0x1c) = piVar4[1];
  uVar13 = *puVar14;
  FUN_00a52fa0(this,uVar13);
  puVar5 = puVar14 + 1;
  puVar6 = (uint *)((int)puVar14 + (int)puVar15);
  uVar8 = 0;
  bVar10 = uVar13 == 0;
  if (uVar13 != 0) {
    do {
      if (puVar6 <= puVar5) break;
      puVar1 = (uint *)(*(int *)this + uVar8 * 8);
      puVar7 = gensym(&local_30,(char *)puVar5);
      *puVar1 = *puVar7;
      puVar1[1] = puVar7[1];
      do {
        uVar2 = *puVar5;
        puVar5 = (uint *)((int)puVar5 + 1);
      } while ((char)uVar2 != '\0');
      uVar8 = uVar8 + 1;
    } while (uVar8 < uVar13);
    bVar10 = uVar8 == uVar13;
  }
  (**(code **)(*piStack_3c + 0x10))((void *)(piStack_3c), puVar14);
  return bVar10;
}
#undef piStack_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_1c
#undef local_18
#undef local_14

// FUN_00a531b0 @ 0x00a531b0 (SporeApp(V2).c:1019572) [code_label, regvars, vcall_this]
void FUN_00a531b0(int *param_1)
{
  extern uint LAB_0121a153();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a153;
  local_c = ExceptionList;
  local_4 = 1;
  if (param_1[7] != 0) {
    ExceptionList = &local_c;
    (**(code **)(*param_1 + 0xc))((void *)(param_1), param_1[7]);
  }
  *param_1 = (int)&PTR_LAB_01403934;
  param_1[3] = (int)&PTR_LAB_01403934;
  ExceptionList = local_c;
  return;
}

// FUN_00a53210 @ 0x00a53210 (SporeApp(V2).c:1019594) [vcall_this]
bool FUN_00a53210(void *this, uint param_1, int param_2, int param_3, int param_4)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    (**(code **)(*(int *)this + 0xc))((void *)(this), *(int *)((int)this + 0x1c));
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  if (3 < param_1) {
    *(uint *)((int)this + 0x18) = param_1;
    *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_3 + 4);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_4 + 4);
    puVar2 = (undefined4 *)(**(code **)(*(int *)this + 8))((void *)(this), param_1 * param_2);
    puVar1 = (undefined4 *)((int)puVar2 + param_1 * param_2);
    *(undefined4 **)((int)this + 0x1c) = puVar2;
    *(undefined4 **)((int)this + 0x20) = puVar1;
    *(undefined4 *)((int)this + 0x28) = 0;
    *(undefined4 *)((int)this + 0x2c) = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    if ((puVar2 != (undefined4 *)0x0) && (param_2 != 0)) {
      *(undefined4 **)((int)this + 0x24) = puVar2;
      while (puVar2 < (undefined4 *)((int)puVar1 - param_1)) {
        *puVar2 = (undefined4 *)((int)puVar2 + param_1);
        puVar2 = (undefined4 *)((int)puVar2 + param_1);
      }
      *puVar2 = 0;
    }
  }
  return *(int *)((int)this + 0x1c) != 0;
}

// FUN_00a532b0 @ 0x00a532b0 (SporeApp(V2).c:1019629) [vcall_this]
void FUN_00a532b0(int param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)(param_1 + 0xc) + 8))((void *)(param_1 + 0xc), *(undefined4 *)(param_1 + 0x18));
  }
  else {
    *(undefined4 *)(param_1 + 0x24) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *(int *)(param_1 + 0x28) = *(int *)(param_1 + 0x28) + 1;
    if (*(uint *)(param_1 + 0x2c) < *(uint *)(param_1 + 0x28)) {
      *(uint *)(param_1 + 0x2c) = *(uint *)(param_1 + 0x28);
    }
  }
  return;
}

// FUN_00a532f0 @ 0x00a532f0 (SporeApp(V2).c:1019653)
void FUN_00a532f0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014357e4;
  return;
}

// FUN_00a53300 @ 0x00a53300 (SporeApp(V2).c:1019662)
#undef DAT_01675560
#define DAT_01675560 (*(int *)GIMG(0x1675560))
void FUN_00a53300(undefined4 param_1)
{
  DAT_01675560 = param_1;
  return;
}
#undef DAT_01675560
#define DAT_01675560 (*(undefined4 *)GIMG(0x1675560))

// FUN_00a53350 @ 0x00a53350 (SporeApp(V2).c:1019671) [code_label, regvars, vcall_this]
void FUN_00a53350(int *param_1)
{
  extern uint LAB_0121a153();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0121a153;
  pvStack_c = ExceptionList;
  uStack_4 = 1;
  if (param_1[7] != 0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*param_1 + 0xc))((void *)(param_1), param_1[7]);
  }
  *param_1 = (int)&PTR_LAB_01403934;
  param_1[3] = (int)&PTR_LAB_01403934;
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a53360 @ 0x00a53360 (SporeApp(V2).c:1019693) [ci_lift, vcall_this]
bool FUN_00a53360_ghidra(void *this, int param_1, int param_2, int param_3)
{
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 local_8;
  
  if (*(int *)((int)this + 0x34) != 0) {
    (**(code **)(*(int *)this + 0xc))((void *)(this), *(int *)((int)this + 0x34));
    *(undefined4 *)((int)this + 0x34) = 0;
  }
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  local_8 = (uint)(longlong)ROUND(fVar1 * 1.3333334);
  *(uint *)((int)this + 0x30) = local_8;
  if (local_8 < 3) {
    *(undefined4 *)((int)this + 0x30) = 3;
  }
  else {
    iVar3 = eastl_prime_rehash_policy_GetPrevBucketCountOnly();
    *(int *)((int)this + 0x30) = iVar3 + 1;
  }
  if ((*(uint *)((int)this + 0x30) & 0x3fffffff) == 6) {
    bVar2 = FUN_00a53210(this,0x18,param_1 + 1,param_2,param_3);
    return bVar2;
  }
  bVar2 = FUN_00a53210(this,0x18,param_1,param_2,param_3);
  if (bVar2) {
    iVar3 = (**(code **)(*(int *)this + 8))((void *)(this), *(int *)((int)this + 0x30) * 4);
    *(int *)((int)this + 0x34) = iVar3;
    return iVar3 != 0;
  }
  return false;
}

// VoiceList_Clear @ 0x00a53450 (SporeApp(V2).c:1019733) [vcall_this]
void VoiceList_Clear(undefined4 *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*param_1;
  while (puVar2 != param_1) {
    puVar1 = (undefined4 *)*puVar2;
    param_1[0xc] = param_1[0xc] + -1;
    if ((puVar2 < (undefined4 *)param_1[9]) || ((undefined4 *)param_1[10] <= puVar2)) {
      (**(code **)(param_1[5] + 0xc))((void *)(param_1 + 5), puVar2);
      puVar2 = puVar1;
    }
    else {
      *puVar2 = param_1[0xb];
      param_1[0xb] = puVar2;
      puVar2 = puVar1;
    }
  }
  return;
}

// FUN_00a53490 @ 0x00a53490 (SporeApp(V2).c:1019758) [vcall_this]
void FUN_00a53490(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar1 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 = puVar1, puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[5];
        if (puVar2 != *(undefined4 **)((int)this + 0x50)) {
          *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + -1;
          if ((puVar2 < *(undefined4 **)((int)this + 0x38)) ||
             (*(undefined4 **)((int)this + 0x3c) <= puVar2)) {
            (**(code **)(*(int *)((int)this + 0x28) + 0xc))((void *)((int)this + 0x28), puVar2);
          }
          else {
            *puVar2 = *(undefined4 *)((int)this + 0x40);
            *(undefined4 **)((int)this + 0x40) = puVar2;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// Pause_405c30 @ 0x00a53500 (SporeApp(V2).c:1019792) [vcall_this]
void Pause_405c30(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  undefined4 uVar2;
  char cVar3;
  
  if (*(char *)((int)this + 0xaa) != (char)param_1) {
    puVar1 = *(undefined4 **)this;
    *(char *)((int)this + 0xaa) = (char)param_1;
    for (; puVar1 != this; puVar1 = (undefined4 *)*puVar1) {
      uVar2 = puVar1[2];
      cVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x20))((void *)(*(int *)((int)this + 0x98)), uVar2);
      if (cVar3 != '\0') {
        (**(code **)(**(int **)((int)this + 0x98) + 0x10))((void *)(*(int *)((int)this + 0x98)), uVar2,param_1);
      }
    }
  }
  return;
}

// VoiceList_PopFront @ 0x00a535a0 (SporeApp(V2).c:1019815) [vcall_this]
void VoiceList_PopFront(uint *param_1)
{
  uint *puVar1;
  
  puVar1 = (uint *)*param_1;
  *(uint *)puVar1[1] = *puVar1;
  *(uint *)(*puVar1 + 4) = puVar1[1];
  param_1[0xc] = param_1[0xc] - 1;
  if (((uint *)param_1[9] <= puVar1) && (puVar1 < (uint *)param_1[10])) {
    *puVar1 = param_1[0xb];
    param_1[0xb] = (uint)puVar1;
    return;
  }
  (**(code **)(param_1[5] + 0xc))((void *)(param_1 + 5), puVar1);
  return;
}

// FUN_00a535e0 @ 0x00a535e0 (SporeApp(V2).c:1019835) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a535e0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x40);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)
             (**(code **)(*(int *)((int)this + 0x28) + 8))((void *)((int)this + 0x28), *(undefined4 *)((int)this + 0x34));
  }
  else {
    *(undefined4 *)((int)this + 0x40) = *puVar1;
  }
  if (puVar1 != (undefined4 *)0x0) {
    *(int *)((int)this + 0x44) = *(int *)((int)this + 0x44) + 1;
    if (*(uint *)((int)this + 0x48) < *(uint *)((int)this + 0x44)) {
      *(uint *)((int)this + 0x48) = *(uint *)((int)this + 0x44);
    }
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
  }
  puVar1[5] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a53640 @ 0x00a53640 (SporeApp(V2).c:1019865)
void FUN_00a53640(void *this, int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  *(undefined ***)this = &PTR_LAB_01454fcc;
  piVar2 = *(int **)(param_1 + 4);
  iVar3 = *piVar2;
  *(int *)((int)this + 4) = iVar3;
  *(int **)((int)this + 8) = piVar2;
  if (iVar3 == 0) {
    *(int **)((int)this + 8) = piVar2 + 1;
    iVar3 = piVar2[1];
    while (iVar3 == 0) {
      *(int *)((int)this + 8) = *(int *)((int)this + 8) + 4;
      iVar3 = **(int **)((int)this + 8);
    }
    *(undefined4 *)((int)this + 4) = **(undefined4 **)((int)this + 8);
  }
  puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + *(int *)(param_1 + 8) * 4);
  *(undefined4 *)((int)this + 0xc) = *puVar1;
  *(undefined4 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 0x14) = param_1;
  return;
}

// FUN_00a53730 @ 0x00a53730 (SporeApp(V2).c:1019895) [code_label]
void FUN_00a53730(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00a53769();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[5]
      ) {
    if (*local_8 == *param_2) goto LAB_00a53769;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_00a53769: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_00a53790 @ 0x00a53790 (SporeApp(V2).c:1019920) [code_label, regvars]
void FUN_00a53790(undefined4 *param_1)
{
  extern uint LAB_0121a16b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0121a16b;
  local_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &local_c;
  VoiceList_Clear(param_1);
  local_4 = 0xffffffff;
  FUN_00a531b0(param_1 + 2);
  ExceptionList = local_c;
  return;
}
