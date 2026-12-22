/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a47e30 @ 0x00a47e30 (SporeApp(V2).c:1011415) [regvars]
#undef DAT_0167540c
#define DAT_0167540c (*(int * *)GIMG(0x167540c))
undefined4 FUN_00a47e30(void)
{
  int iVar1;
  int iVar2;
  undefined4 in_EAX;
  
  iVar2 = DAT_0167540c;
  DAT_0167540c = 0;
  while (iVar2 != 0) {
    iVar1 = *(int *)(iVar2 + 0x4c);
    FUN_00a49650(*(undefined4 *)(iVar2 + 0x1c));
    in_EAX = FUN_00a49650(iVar2);
    iVar2 = iVar1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef DAT_0167540c
#define DAT_0167540c (*(int *)GIMG(0x167540c))

// FUN_00a47e70 @ 0x00a47e70 (SporeApp(V2).c:1011435) [ci_lift, regvars]
undefined4 FUN_00a47e70_ghidra(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 *param_5)
{
  undefined4 *puVar1;
  uint uVar2;
  uint in_EAX;
  void *pvVar3;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  if (param_2 != 0) {
    uVar2 = *(int *)(param_1 + 0x20) * 0x24;
    pvVar3 = EA_Audio_Eapd_resizebytes(*(void **)(param_1 + 0x1c),uVar2,uVar2 + 0x24,"EAPd/t_methodentry");
    in_EAX = 0;
    if (pvVar3 != (void *)0x0) {
      *(void **)(param_1 + 0x1c) = pvVar3;
      puVar1 = (undefined4 *)((int)pvVar3 + *(int *)(param_1 + 0x20) * 0x24);
      *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
      *puVar1 = param_3;
      puVar1[2] = param_2;
      puVar1[1] = param_4;
      puVar1[3] = *param_5;
      puVar1[4] = param_5[1];
      puVar1[5] = param_5[2];
      puVar1[6] = param_5[3];
      puVar1[7] = param_5[4];
      puVar1[8] = param_5[5];
      return CONCAT31((int3)((uint)puVar1 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// EA_Audio_Eapd_class_addbang @ 0x00a47f10 (SporeApp(V2).c:1011472)
undefined1 EA_Audio_Eapd_class_addbang(int param_1, int param_2)
{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_1 + 0x28) = param_2;
    uVar1 = 1;
  }
  return uVar1;
}

// EA_Audio_Eapd_class_doaddfloat @ 0x00a47f30 (SporeApp(V2).c:1011487)
undefined1 EA_Audio_Eapd_class_doaddfloat(int param_1, int param_2)
{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_1 + 0x2c) = param_2;
    uVar1 = 1;
  }
  return uVar1;
}

// EA_Audio_Eapd_class_addsymbol @ 0x00a47f50 (SporeApp(V2).c:1011502)
undefined1 EA_Audio_Eapd_class_addsymbol(int param_1, int param_2)
{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_1 + 0x30) = param_2;
    uVar1 = 1;
  }
  return uVar1;
}

// EA_Audio_Eapd_class_addlist @ 0x00a47f70 (SporeApp(V2).c:1011517)
undefined1 EA_Audio_Eapd_class_addlist(int param_1, int param_2)
{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_1 + 0x34) = param_2;
    uVar1 = 1;
  }
  return uVar1;
}

// class_addanything @ 0x00a47f90 (SporeApp(V2).c:1011532)
undefined1 class_addanything(int param_1, int param_2)
{
  undefined1 uVar1;
  
  uVar1 = 0;
  if ((param_1 != 0) && (param_2 != 0)) {
    *(int *)(param_1 + 0x38) = param_2;
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_00a47fc0 @ 0x00a47fc0 (SporeApp(V2).c:1011558) [frame]
void FUN_00a47fc0(int param_1, undefined4 param_2, char *param_3)
{
  GHIDRA_FRAME(0x3f8);
  uint *puVar1;
#define local_3f4 GHIDRA_FARR(uint, [2], 0x3f4)
#define local_3ec GHIDRA_FARR(char, [1000], 0x3ec)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_4 = 0;
  strncpy(local_3ec,param_3,1000);
  strncat(local_3ec,"-help",1000);
  puVar1 = gensym(local_3f4,local_3ec);
  *(uint *)(param_1 + 8) = *puVar1;
  *(uint *)(param_1 + 0xc) = puVar1[1];
  return;
}
#undef local_3f4
#undef local_3ec
#undef local_4

// EA_Audio_Eapd_class_setsavefn @ 0x00a48030 (SporeApp(V2).c:1011577)
void EA_Audio_Eapd_class_setsavefn(int param_1, undefined4 param_2)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x40) = param_2;
  }
  return;
}

// EA_Audio_Eapd_class_setpropertiesfn @ 0x00a48040 (SporeApp(V2).c:1011588)
void EA_Audio_Eapd_class_setpropertiesfn(int param_1, undefined4 param_2)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x44) = param_2;
  }
  return;
}

// FUN_00a48100 @ 0x00a48100 (SporeApp(V2).c:1011616) [ci_lift, code_label, frame, vcall_unknown_this]
#undef DAT_016753e8
#undef DAT_016753f4
#undef DAT_01675894
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b4
#undef DAT_016758c4
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_016753f4 (*(int *)GIMG(0x16753f4))
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
void FUN_00a48100_ghidra(int *param_1, int param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00a4829e();
  extern uint LAB_00a482cd();
  extern uint LAB_00a482ff();
  int iVar1;
  int iVar2;
  float fVar3;
  code *pcVar4;
  float *pfVar5;
  int *piVar6;
  float *pfVar7;
#define local_54 GHIDRA_FVAR(float *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FARR(float, [4], 0x48)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_30 GHIDRA_FARR(float, [5], 0x30)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar2 = *param_1;
  if (param_2 == DAT_016758c4) {
    if (param_4 == 0) {
      (**(code **)(iVar2 + 0x2c))(param_1,0);
      return;
    }
    if (*param_5 != 1) {
      return;
    }
    (**(code **)(iVar2 + 0x2c))(param_1,param_5[1]);
    return;
  }
  if (param_2 == DAT_016758b4) {
    (**(code **)(iVar2 + 0x28))(param_1);
    return;
  }
  if (param_2 == DAT_016758ac) {
    (**(code **)(iVar2 + 0x34))(param_1,param_2,param_3,param_4,param_5);
    return;
  }
  if (param_2 == DAT_01675894) {
    if ((param_4 != 0) && (*param_5 == 2)) {
      (**(code **)(iVar2 + 0x30))(param_1,param_5[1],param_5[2]);
      return;
    }
    (**(code **)(iVar2 + 0x30))(param_1,DAT_0167589c,DAT_016758a0);
    return;
  }
  iVar1 = *(int *)(iVar2 + 0x20);
  piVar6 = (int *)(*(int *)(iVar2 + 0x1c) + -0x24 + iVar1 * 0x24);
  do {
    if (iVar1 == 0) {
      pcVar4 = *(code **)(iVar2 + 0x38);
LAB_00a4820f: ;
      (*pcVar4)(param_1,param_2,param_3,param_4,param_5);
      return;
    }
    iVar1 = iVar1 + -1;
    if (*piVar6 == param_2) {
      local_50 = piVar6 + 3;
      iVar2 = *local_50;
      if (iVar2 == 9) {
        pcVar4 = (code *)piVar6[2];
        if (param_1 == &DAT_016753e8) {
          DAT_016753f4 = (*pcVar4)(param_2,param_3,param_4,param_5);
          return;
        }
        goto LAB_00a4820f;
      }
      local_54 = local_48;
      pfVar7 = local_30;
      local_4c = 0;
      if (5 < param_4) {
        param_4 = 5;
      }
      iVar1 = 0;
      if (iVar2 == 0) goto LAB_00a482cd;
      pfVar5 = (float *)(param_5 + 1);
      break;
    }
    piVar6 = piVar6 + -9;
  } while( true );
LAB_00a48284: ;
  local_50 = local_50 + 1;
  switch(iVar2) {
  case 1: ;
    if (param_4 == 0) {
      return;
    }
LAB_00a4829e: ;
    if (*param_5 != 1) {
      return;
    }
    param_4 = param_4 + -1;
    *local_54 = *pfVar5;
    param_5 = param_5 + 3;
    pfVar5 = pfVar5 + 3;
    goto LAB_00a482b6;
  case 2: ;
    if (param_4 == 0) {
      return;
    }
LAB_00a482ff: ;
    if (*param_5 == 2) {
      *pfVar7 = *pfVar5;
      fVar3 = pfVar5[1];
    }
    else {
      if (param_1 != &DAT_016753e8) {
        return;
      }
      if (*param_5 != 1) {
        return;
      }
      if (*pfVar5 != 0.0) {
        return;
      }
      *pfVar7 = DAT_0167589c;
      fVar3 = DAT_016758a0;
    }
    local_4c = local_4c + 1;
    param_4 = param_4 + -1;
    param_5 = param_5 + 3;
    pfVar5 = pfVar5 + 3;
    pfVar7[1] = fVar3;
    pfVar7 = pfVar7 + 2;
    break;
  default: ;
    goto switchD_00a4828f_caseD_3;
  case 5: ;
    if (param_4 != 0) goto LAB_00a4829e;
    *local_54 = 0.0;
LAB_00a482b6: ;
    local_54 = local_54 + 1;
switchD_00a4828f_caseD_3: ;
    break;
  case 6: ;
    if (param_4 != 0) goto LAB_00a482ff;
    local_4c = local_4c + 1;
    *pfVar7 = DAT_0167589c;
    pfVar7[1] = DAT_016758a0;
    pfVar7 = pfVar7 + 2;
  }
  iVar2 = *local_50;
  iVar1 = local_4c;
  if (iVar2 == 0) {
LAB_00a482cd: ;
    if (param_1 != &DAT_016753e8) {
      switch(iVar1) {
      case 0: ;
        (*(code *)piVar6[2])(param_1,local_48[0],local_48[1],local_48[2],local_48[3],local_38);
        return;
      case 1: ;
        (*(code *)piVar6[2])
                  (param_1,local_30[0],local_30[1],local_48[0],local_48[1],local_48[2],local_48[3],
                   local_38);
        return;
      case 2: ;
        (*(code *)piVar6[2])
                  (param_1,local_30[0],local_30[1],local_30[2],local_30[3],local_48[0],local_48[1],
                   local_48[2],local_48[3],local_38);
        return;
      case 3: ;
        (*(code *)piVar6[2])
                  (param_1,local_30[0],local_30[1],local_30[2],local_30[3],local_30[4],local_1c,
                   local_48[0],local_48[1],local_48[2],local_48[3],local_38);
        return;
      case 4: ;
        (*(code *)piVar6[2])
                  (param_1,local_30[0],local_30[1],local_30[2],local_30[3],local_30[4],local_1c,
                   local_18,local_14,local_48[0],local_48[1],local_48[2],local_48[3],local_38);
        return;
      case 5: ;
        (*(code *)piVar6[2])
                  (param_1,local_30[0],local_30[1],local_30[2],local_30[3],local_30[4],local_1c,
                   local_18,local_14,local_10,local_c,local_48[0],local_48[1],local_48[2],
                   local_48[3],local_38);
        return;
      default: ;
        return;
      }
    }
    switch(iVar1) {
    case 0: ;
      DAT_016753f4 = (*(code *)piVar6[2])(local_48[0],local_48[1],local_48[2],local_48[3],local_38);
      return;
    case 1: ;
      DAT_016753f4 = (*(code *)piVar6[2])
                               (local_30[0],local_30[1],local_48[0],local_48[1],local_48[2],
                                local_48[3],local_38);
      return;
    case 2: ;
      DAT_016753f4 = (*(code *)piVar6[2])
                               (local_30[0],local_30[1],local_30[2],local_30[3],local_48[0],
                                local_48[1],local_48[2],local_48[3],local_38);
      return;
    case 3: ;
      DAT_016753f4 = (*(code *)piVar6[2])
                               (local_30[0],local_30[1],local_30[2],local_30[3],local_30[4],local_1c
                                ,local_48[0],local_48[1],local_48[2],local_48[3],local_38);
      return;
    case 4: ;
      DAT_016753f4 = (*(code *)piVar6[2])
                               (local_30[0],local_30[1],local_30[2],local_30[3],local_30[4],local_1c
                                ,local_18,local_14,local_48[0],local_48[1],local_48[2],local_48[3],
                                local_38);
      return;
    case 5: ;
      DAT_016753f4 = (*(code *)piVar6[2])
                               (local_30[0],local_30[1],local_30[2],local_30[3],local_30[4],local_1c
                                ,local_18,local_14,local_10,local_c,local_48[0],local_48[1],
                                local_48[2],local_48[3],local_38);
      return;
    default: ;
      DAT_016753f4 = 0;
      return;
    }
  }
  goto LAB_00a48284;
}
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef local_30
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef DAT_016753e8
#undef DAT_016753f4
#undef DAT_01675894
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b4
#undef DAT_016758c4
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_016753f4 (*(undefined4 *)GIMG(0x16753f4))
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))

// FUN_00a487f0 @ 0x00a487f0 (SporeApp(V2).c:1011841) [ci_lift, frame]
void FUN_00a487f0_ghidra(int *param_1, int param_2, undefined4 param_3, char *param_4)
{
  GHIDRA_FRAME(0x40);
  char **ppcVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  char **ppcVar7;
  char *pcVar8;
  int iVar9;
#define local_3c GHIDRA_FARR(int, [15], 0x3c)
  
  iVar9 = 0;
  piVar4 = local_3c;
  ppcVar7 = &param_4;
  puVar5 = &param_3;
  pcVar8 = param_4;
  do {
    cVar2 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    if (cVar2 == 'f') {
      ppcVar7 = ppcVar7 + 2;
      puVar6 = puVar5 + 2;
      piVar4[1] = (int)(float)*(double *)(puVar5 + 2);
LAB_00a4885b: ;
      *piVar4 = 1;
    }
    else {
      if (cVar2 == 'i') {
        ppcVar1 = ppcVar7 + 1;
        ppcVar7 = ppcVar7 + 1;
        puVar6 = puVar5 + 1;
        piVar4[1] = (int)(float)(int)*ppcVar1;
        goto LAB_00a4885b;
      }
      if (cVar2 != 's') break;
      ppcVar7 = ppcVar7 + 2;
      puVar6 = puVar5 + 2;
      piVar4[1] = puVar5[2];
      iVar3 = puVar5[3];
      *piVar4 = 2;
      piVar4[2] = iVar3;
    }
    iVar9 = iVar9 + 1;
    piVar4 = piVar4 + 3;
    puVar5 = puVar6;
  } while (iVar9 < 6);
  FUN_00a48100(param_1,param_2,param_3,iVar9,local_3c);
  return;
}
#undef local_3c

// void_3fa7d0 @ 0x00a488d0 (SporeApp(V2).c:1011917)
int void_3fa7d0(int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*param_1 + 0x20);
  piVar2 = (int *)(*(int *)(*param_1 + 0x1c) + -0x24 + iVar1 * 0x24);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = iVar1 + -1;
    if (*piVar2 == param_2) break;
    piVar2 = piVar2 + -9;
  }
  return piVar2[2];
}

// FUN_00a48980 @ 0x00a48980 (SporeApp(V2).c:1011958) [regvars]
#undef DAT_016753e8
#undef DAT_01675894
#undef DAT_016758ac
#undef DAT_016758b4
#undef DAT_016758c4
#undef DAT_016758cc
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758cc (*(undefined4 *)GIMG(0x16758cc))
uint FUN_00a48980(int param_1, int param_2, undefined4 param_3, undefined4 *param_4)
{
  undefined1 uVar1;
  uint in_EAX;
  uint3 uVar3;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar2;
  
  uVar2 = in_EAX & 0xffffff00;
  if (DAT_016753e8 != 0) {
    uVar3 = (uint3)((uint)param_2 >> 8);
    if (param_2 == DAT_016758b4) {
      uVar2 = param_2 & 0xffffff00;
      if (param_1 != 0) {
        *(int *)(DAT_016753e8 + 0x28) = param_1;
        return CONCAT31(uVar3,1);
      }
    }
    else if (param_2 == DAT_016758c4) {
      uVar2 = (uint)uVar3 << 8;
      if (param_1 != 0) {
        *(int *)(DAT_016753e8 + 0x2c) = param_1;
        return CONCAT31(uVar3,1);
      }
    }
    else if (param_2 == DAT_01675894) {
      uVar2 = (uint)uVar3 << 8;
      if (param_1 != 0) {
        *(int *)(DAT_016753e8 + 0x30) = param_1;
        return CONCAT31(uVar3,1);
      }
    }
    else {
      if (param_2 == DAT_016758ac) {
        uVar1 = EA_Audio_Eapd_class_addlist(DAT_016753e8,param_1);
        return CONCAT31(extraout_var,uVar1);
      }
      if (param_2 == DAT_016758cc) {
        uVar1 = class_addanything(DAT_016753e8,param_1);
        return CONCAT31(extraout_var_00,uVar1);
      }
      uVar2 = FUN_00a47e70(DAT_016753e8,param_1,param_2,param_3,param_4);
    }
  }
  return uVar2;
}
#undef DAT_016753e8
#undef DAT_01675894
#undef DAT_016758ac
#undef DAT_016758b4
#undef DAT_016758c4
#undef DAT_016758cc
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758cc (*(int *)GIMG(0x16758cc))

// FUN_00a48a30 @ 0x00a48a30 (SporeApp(V2).c:1012009) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00a48a30_ghidra(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = param_5;
  return (undefined4)FUN_00a47e70(param_1,param_2,param_3,param_4,&local_1c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a48db0 @ 0x00a48db0 (SporeApp(V2).c:1012239) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00a48db0_ghidra(int param_1, int param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = param_4;
  return (undefined4)FUN_00a48980(param_1,param_2,param_3,&local_1c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a48e00 @ 0x00a48e00 (SporeApp(V2).c:1012263) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00a48e00_ghidra(int param_1, int param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x20);
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = param_4;
  local_18 = param_5;
  local_4 = 1;
  return (undefined4)FUN_00a48980(param_1,param_2,param_3,&local_1c);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// EA_Audio_Eapd_mess_init @ 0x00a48f60 (SporeApp(V2).c:1012366) [code_label, frame]
#undef DAT_016753e8
#undef DAT_016753ec
#undef DAT_016753f0
#undef DAT_01675408
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758a4
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_016753ec (*(undefined4 *)GIMG(0x16753ec))
#define DAT_016753f0 (*(undefined4 *)GIMG(0x16753f0))
#define DAT_01675408 (*(undefined4 *)GIMG(0x1675408))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758a4 (*(undefined4 *)GIMG(0x16758a4))
undefined4 EA_Audio_Eapd_mess_init(void)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00a48050();
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  bool bVar5;
#define local_24 GHIDRA_FARR(uint, [2], 0x24)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  DAT_016753ec = DAT_0167589c;
  DAT_016753f8 = DAT_0167589c;
  DAT_01675400 = DAT_0167589c;
  DAT_016753f0 = DAT_016758a0;
  DAT_016753fc = DAT_016758a0;
  DAT_01675404 = DAT_016758a0;
  puVar1 = gensym(local_24,"objectmaker");
  local_4 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0;
  DAT_016753e8 = FUN_00a48bf0(*puVar1,(byte *)puVar1[1],0,0,4,0,&local_1c);
  bVar4 = DAT_016753e8 != (int *)0x0;
  puVar1 = gensym(local_24,"canvasmaker");
  local_4 = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_c = 0;
  local_8 = 0;
  local_1c = 0;
  DAT_01675408 = FUN_00a48bf0(*puVar1,(byte *)puVar1[1],0,0,4,0,&local_1c);
  bVar5 = DAT_01675408 != (int *)0x0;
  uVar2 = sym_0_hash_multimap_3f96f0(&DAT_01675408,DAT_016758a4,DAT_016758a8);
  uVar3 = uVar2 & 0xffffff00;
  if (DAT_016753e8 != (int *)0x0) {
    DAT_016753e8[0xe] = (int)&LAB_00a48050;
    uVar3 = CONCAT31((int3)(uVar2 >> 8),1);
  }
  return CONCAT31((int3)(uVar3 >> 8),(byte)uVar3 & (bVar4 && bVar5));
}
#undef local_24
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016753e8
#undef DAT_016753ec
#undef DAT_016753f0
#undef DAT_01675408
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758a4
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_016753ec (*(int *)GIMG(0x16753ec))
#define DAT_016753f0 (*(char * *)GIMG(0x16753f0))
#define DAT_01675408 (*(int *)GIMG(0x1675408))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758a4 (*(uint *)GIMG(0x16758a4))
