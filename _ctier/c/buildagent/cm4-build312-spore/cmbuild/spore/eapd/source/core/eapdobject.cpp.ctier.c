/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// EA_Audio_Eapd_pd_float @ 0x00a49570 (SporeApp(V2).c:1012779) [vcall_this_explicit]
void EA_Audio_Eapd_pd_float(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x2c))(param_1,param_2);
  return;
}

// FUN_00a49990 @ 0x00a49990 (SporeApp(V2).c:1012949)
void FUN_00a49990(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x10);
  if (iVar2 == param_1) {
    *(undefined4 *)(*(int *)(param_1 + 8) + 0x10) = *(undefined4 *)(param_1 + 4);
    FUN_00a49650(param_1);
    return;
  }
  if (iVar2 != 0) {
    while (iVar1 = *(int *)(iVar2 + 4), iVar1 != param_1) {
      iVar2 = iVar1;
      if (iVar1 == 0) {
        FUN_00a49650(param_1);
        return;
      }
    }
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_1 + 4);
  }
  FUN_00a49650(param_1);
  return;
}

// FUN_00a49a00 @ 0x00a49a00 (SporeApp(V2).c:1012977)
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
void FUN_00a49a00(int param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00a49390(DAT_01675458);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = param_1;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = DAT_016758c4;
    *(undefined4 *)(iVar3 + 0x14) = DAT_016758c8;
    *(undefined4 *)(iVar3 + 0x18) = param_2;
    *(undefined4 *)(iVar3 + 4) = 0;
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      for (iVar2 = *(int *)(iVar1 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        iVar1 = iVar2;
      }
      *(int *)(iVar1 + 4) = iVar3;
      *(undefined4 *)(iVar3 + 0x20) = DAT_0167589c;
      *(undefined4 *)(iVar3 + 0x24) = DAT_016758a0;
      return;
    }
    *(int *)(param_1 + 0x10) = iVar3;
    *(undefined4 *)(iVar3 + 0x20) = DAT_0167589c;
    *(undefined4 *)(iVar3 + 0x24) = DAT_016758a0;
  }
  return;
}
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

// FUN_00a49ab0 @ 0x00a49ab0 (SporeApp(V2).c:1013011)
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
void FUN_00a49ab0(int param_1, undefined4 param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = FUN_00a49390(DAT_01675454);
  if (iVar3 != 0) {
    *(int *)(iVar3 + 8) = param_1;
    *(undefined4 *)(iVar3 + 0xc) = 0;
    *(undefined4 *)(iVar3 + 0x10) = DAT_01675894;
    *(undefined4 *)(iVar3 + 0x14) = DAT_01675898;
    *(undefined4 *)(iVar3 + 0x18) = param_2;
    *(undefined4 *)(iVar3 + 4) = 0;
    iVar1 = *(int *)(param_1 + 0x10);
    if (iVar1 != 0) {
      for (iVar2 = *(int *)(iVar1 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
        iVar1 = iVar2;
      }
      *(int *)(iVar1 + 4) = iVar3;
      *(undefined4 *)(iVar3 + 0x20) = DAT_0167589c;
      *(undefined4 *)(iVar3 + 0x24) = DAT_016758a0;
      return;
    }
    *(int *)(param_1 + 0x10) = iVar3;
    *(undefined4 *)(iVar3 + 0x20) = DAT_0167589c;
    *(undefined4 *)(iVar3 + 0x24) = DAT_016758a0;
  }
  return;
}
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a49b40 @ 0x00a49b40 (SporeApp(V2).c:1013045)
void FUN_00a49b40(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)param_1[4];
  if (param_4 != 0) {
    if (piVar2 != (int *)0x0) {
      piVar3 = param_5 + 4;
      piVar1 = param_5;
      do {
        param_4 = param_4 + -1;
        piVar1 = piVar1 + 3;
        if (param_4 == 0) break;
        if (*piVar1 == 1) {
          EA_Audio_Eapd_pd_float(piVar2,*piVar3);
        }
        else {
          FUN_00a49590(piVar2,*piVar3,piVar3[1]);
        }
        piVar2 = (int *)piVar2[1];
        piVar3 = piVar3 + 3;
      } while (piVar2 != (int *)0x0);
    }
    if (*param_5 == 1) {
      EA_Audio_Eapd_pd_float(param_1,param_5[1]);
      return;
    }
    FUN_00a49590(param_1,param_5[1],param_5[2]);
  }
  return;
}

// FUN_00a49be0 @ 0x00a49be0 (SporeApp(V2).c:1013083) [code_label, frame, reloc_const_lab]
byte FUN_00a49be0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a497d0();
  extern uint LAB_00a49810();
  extern uint LAB_00a49860();
  extern uint LAB_00a498c0();
  extern uint LAB_00a49930();
  extern uint LAB_00a499e0();
  extern uint LAB_00a49a90();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  uint *puVar8;
  bool bVar9;
  bool bVar10;
  bool bVar11;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar8 = gensym(local_8,"inlet");
  DAT_01675450 = EA_Audio_Eapd_class_new_m1(*puVar8,(byte *)puVar8[1],0,0,0x28,1,0);
  bVar9 = DAT_01675450 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675450,((int)LAB_00a497d0));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675450,((int)LAB_00a49810));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_01675450,((int)LAB_00a49860));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_01675450,((int)LAB_00a498c0));
  bVar5 = class_addanything(DAT_01675450,((int)LAB_00a49930));
  puVar8 = gensym(local_8,"inlet");
  DAT_01675458 = EA_Audio_Eapd_class_new_m1(*puVar8,(byte *)puVar8[1],0,0,0x28,1,0);
  bVar10 = DAT_01675458 != 0;
  bVar6 = EA_Audio_Eapd_class_doaddfloat(DAT_01675458,((int)LAB_00a499e0));
  puVar8 = gensym(local_8,"inlet");
  DAT_01675454 = EA_Audio_Eapd_class_new_m1(*puVar8,(byte *)puVar8[1],0,0,0x28,1,0);
  bVar11 = DAT_01675454 != 0;
  bVar7 = EA_Audio_Eapd_class_addsymbol(DAT_01675454,((int)LAB_00a49a90));
  return bVar7 & bVar9 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar10 & bVar6 & bVar11;
}
#undef local_8

// outlet_setdescription @ 0x00a49d10 (SporeApp(V2).c:1013131)
void outlet_setdescription(int param_1, undefined4 param_2, undefined4 param_3)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x14) = param_2;
    *(undefined4 *)(param_1 + 0x18) = param_3;
  }
  return;
}

// FUN_00a49d30 @ 0x00a49d30 (SporeApp(V2).c:1013143) [ci_lift, unknown_ret]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a49d30_ghidra(int param_1, int param_2, int param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = getbytes(0x1c,"EAPd/t_outlet");
  *piVar3 = param_1;
  piVar3[1] = 0;
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    *(int **)(param_1 + 0xc) = piVar3;
  }
  else {
    for (iVar2 = *(int *)(iVar1 + 4); iVar2 != 0; iVar2 = *(int *)(iVar2 + 4)) {
      iVar1 = iVar2;
    }
    *(int **)(iVar1 + 4) = piVar3;
  }
  piVar3[2] = 0;
  piVar3[3] = param_2;
  piVar3[4] = param_3;
  piVar3[5] = DAT_0167589c;
  piVar3[6] = DAT_016758a0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a49da0 @ 0x00a49da0 (SporeApp(V2).c:1013173)
void FUN_00a49da0(int param_1)
{
  undefined4 *puVar1;
  
  if (DAT_0167545c + 1 < 1000) {
    DAT_0167545c = DAT_0167545c + 1;
    for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      EA_XHTML_Layout_InlineItem_PlaceControls((int *)puVar1[1]);
    }
    DAT_0167545c = DAT_0167545c + -1;
    return;
  }
  return;
}

// FUN_00a49df0 @ 0x00a49df0 (SporeApp(V2).c:1013192)
void FUN_00a49df0(int param_1, undefined4 param_2, undefined4 param_3)
{
  undefined4 *puVar1;
  
  if (DAT_0167545c + 1 < 1000) {
    DAT_0167545c = DAT_0167545c + 1;
    for (puVar1 = *(undefined4 **)(param_1 + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      FUN_00a49590((int *)puVar1[1],param_2,param_3);
    }
    DAT_0167545c = DAT_0167545c + -1;
    return;
  }
  return;
}

// FUN_00a49eb0 @ 0x00a49eb0 (SporeApp(V2).c:1013239)
void FUN_00a49eb0(int param_1, int param_2, undefined4 param_3, int param_4, int *param_5)
{
  int iVar1;
  int *piVar2;
  
  if (999 < DAT_0167545c + 1) {
    return;
  }
  piVar2 = *(int **)(param_1 + 8);
  iVar1 = DAT_0167545c + 1;
  if (piVar2 == (int *)0x0) {
    return;
  }
  do {
    DAT_0167545c = iVar1;
    FUN_00a48100((int *)piVar2[1],param_2,param_3,param_4,param_5);
    piVar2 = (int *)*piVar2;
    iVar1 = DAT_0167545c;
  } while (piVar2 != (int *)0x0);
  DAT_0167545c = DAT_0167545c + -1;
  return;
}

// FUN_00a49f20 @ 0x00a49f20 (SporeApp(V2).c:1013265)
void FUN_00a49f20(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(*param_1 + 0xc);
  if (piVar2 == param_1) {
    *(int *)(*param_1 + 0xc) = param_1[1];
    FUN_00a49650(param_1);
    return;
  }
  if (piVar2 != (int *)0x0) {
    while (piVar1 = (int *)piVar2[1], piVar1 != param_1) {
      piVar2 = piVar1;
      if (piVar1 == (int *)0x0) {
        FUN_00a49650(param_1);
        return;
      }
    }
    piVar2[1] = param_1[1];
  }
  FUN_00a49650(param_1);
  return;
}

// FUN_00a49f70 @ 0x00a49f70 (SporeApp(V2).c:1013293) [code_label]
undefined4 * FUN_00a49f70(int param_1, int param_2, int *param_3, int param_4)
{
  extern uint LAB_00a49fcf();
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  while (param_2 != 0) {
    iVar3 = *(int *)(iVar3 + 4);
    param_2 = param_2 + -1;
    if (iVar3 == 0) {
      return (undefined4 *)0x0;
    }
  }
  if (iVar3 == 0) {
    return (undefined4 *)0x0;
  }
  if (*(char *)(*param_3 + 0x4a) != '\0') {
    if (param_4 == 0) goto LAB_00a49fcf;
    param_4 = param_4 + -1;
  }
  param_3 = (int *)param_3[4];
  if (param_3 != (int *)0x0) {
    while (param_4 != 0) {
      param_3 = (int *)param_3[1];
      param_4 = param_4 + -1;
      if (param_3 == (int *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    if (param_3 != (int *)0x0) {
LAB_00a49fcf: ;
      puVar2 = getbytes(8,"EAPd/t_outconnect");
      *puVar2 = 0;
      puVar2[1] = param_3;
      piVar1 = *(int **)(iVar3 + 8);
      if (piVar1 == (int *)0x0) {
        *(undefined4 **)(iVar3 + 8) = puVar2;
        return puVar2;
      }
      iVar3 = *piVar1;
      while (iVar3 != 0) {
        piVar1 = (int *)*piVar1;
        iVar3 = *piVar1;
      }
      *piVar1 = (int)puVar2;
      return puVar2;
    }
  }
  return (undefined4 *)0x0;
}

// FUN_00a4a010 @ 0x00a4a010 (SporeApp(V2).c:1013351) [code_label]
void FUN_00a4a010(int param_1, int param_2, int *param_3, int param_4)
{
  extern uint LAB_00a4a062();
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)(param_1 + 0xc);
  for (; (iVar1 != 0 && (param_2 != 0)); param_2 = param_2 + -1) {
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(iVar1 + 4);
  }
  if (*(char *)(*param_3 + 0x4a) != '\0') {
    if (param_4 == 0) goto LAB_00a4a062;
    param_4 = param_4 + -1;
  }
  param_3 = (int *)param_3[4];
  if (param_3 == (int *)0x0) {
    return;
  }
  while (param_4 != 0) {
    param_3 = (int *)param_3[1];
    param_4 = param_4 + -1;
    if (param_3 == (int *)0x0) {
      return;
    }
  }
  if (param_3 == (int *)0x0) {
    return;
  }
LAB_00a4a062: ;
  piVar4 = *(int **)(iVar1 + 8);
  if (piVar4 != (int *)0x0) {
    piVar2 = (int *)*piVar4;
    if ((int *)piVar4[1] == param_3) {
      *(int **)(iVar1 + 8) = piVar2;
      FUN_00a49650(piVar4);
      return;
    }
    if (piVar2 != (int *)0x0) {
      while (piVar3 = piVar2, (int *)piVar3[1] != param_3) {
        piVar2 = (int *)*piVar3;
        piVar4 = piVar3;
        if ((int *)*piVar3 == (int *)0x0) {
          return;
        }
      }
      *piVar4 = *piVar3;
      FUN_00a49650(piVar3);
    }
  }
  return;
}

// obj_starttraverseoutlet @ 0x00a4a100 (SporeApp(V2).c:1013443)
undefined4 obj_starttraverseoutlet(int param_1, int *param_2, int param_3)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  while (iVar2 = iVar1, param_3 != 0) {
    param_3 = param_3 + -1;
    iVar2 = 0;
    if (iVar1 == 0) break;
    iVar1 = *(int *)(iVar1 + 4);
  }
  *param_2 = iVar2;
  if (iVar2 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 8);
}

// obj_nexttraverseoutlet @ 0x00a4a130 (SporeApp(V2).c:1013465)
undefined4 obj_nexttraverseoutlet(undefined4 *param_1, int *param_2, int *param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = (int *)param_1[1];
  iVar4 = *piVar1;
  if ((((iVar4 != DAT_01675450) && (iVar4 != DAT_01675448)) && (iVar4 != DAT_01675458)) &&
     (iVar4 != DAT_01675454)) {
    *param_4 = 0;
    *param_3 = 0;
    *param_2 = (int)piVar1;
    return *param_1;
  }
  piVar2 = (int *)piVar1[2];
  iVar4 = (int)*(char *)(*piVar2 + 0x4a);
  for (piVar3 = (int *)piVar2[4]; (piVar3 != (int *)0x0 && (piVar3 != piVar1));
      piVar3 = (int *)piVar3[1]) {
    iVar4 = iVar4 + 1;
  }
  *param_4 = iVar4;
  *param_2 = (int)piVar2;
  *param_3 = (int)piVar1;
  return *param_1;
}

// pd_checkobject @ 0x00a4a1c0 (SporeApp(V2).c:1013496)
uint pd_checkobject(int *param_1)
{
  return -(uint)(*(char *)(*param_1 + 0x49) != '\0') & (uint)param_1;
}

// obj_moveinletfirst @ 0x00a4a1e0 (SporeApp(V2).c:1013504)
void obj_moveinletfirst(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x10);
  if ((iVar2 != param_2) && (iVar2 != 0)) {
    while (iVar1 = *(int *)(iVar2 + 4), iVar1 != param_2) {
      iVar2 = iVar1;
      if (iVar1 == 0) {
        return;
      }
    }
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0x10);
    *(int *)(param_1 + 0x10) = param_2;
  }
  return;
}

// obj_moveoutletfirst @ 0x00a4a220 (SporeApp(V2).c:1013527)
void obj_moveoutletfirst(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if ((iVar2 != param_2) && (iVar2 != 0)) {
    while (iVar1 = *(int *)(iVar2 + 4), iVar1 != param_2) {
      iVar2 = iVar1;
      if (iVar1 == 0) {
        return;
      }
    }
    *(undefined4 *)(iVar2 + 4) = *(undefined4 *)(param_2 + 4);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(param_1 + 0xc);
    *(int *)(param_1 + 0xc) = param_2;
  }
  return;
}
