/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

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
