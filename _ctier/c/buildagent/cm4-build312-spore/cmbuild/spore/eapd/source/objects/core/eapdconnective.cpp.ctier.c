/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a59a10 @ 0x00a59a10 (SporeApp(V2).c:1022610) [code_label, frame, reloc_const_lab]
byte FUN_00a59a10(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a598f0();
  extern uint LAB_00a59940();
  extern uint LAB_00a599a0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,(char *)&_Str2_01408a5c);
  DAT_0167562c = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a598f0),0,0x2c,0,5,0);
  bVar5 = DAT_0167562c != 0;
  puVar4 = gensym(local_8,"i");
  bVar1 = FUN_00a48e00(((int)LAB_00a598f0),*puVar4,puVar4[1],5,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_0167562c,((int)LAB_00a59940));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_0167562c,((int)LAB_00a599a0));
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a59bb0 @ 0x00a59bb0 (SporeApp(V2).c:1022632) [code_label, frame, reloc_const_lab]
byte FUN_00a59bb0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59ab0();
  extern uint LAB_00a59b00();
  extern uint LAB_00a59b50();
  extern uint LAB_00a5c400();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"float");
  DAT_01675678 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a59ab0),0,0x2c,0,1,0);
  bVar5 = DAT_01675678 != 0;
  puVar4 = gensym(local_8,"f");
  bVar1 = FUN_00a48e00(((int)LAB_00a59b00),*puVar4,puVar4[1],5,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675678,((int)LAB_00a5c400));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675678,((int)LAB_00a59b50));
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a59cf0 @ 0x00a59cf0 (SporeApp(V2).c:1022654) [code_label, frame, reloc_const_lab]
byte FUN_00a59cf0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59c50();
  extern uint LAB_00a59ca0();
  extern uint LAB_00a59cc0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"symbol");
  DAT_01675640 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a59c50),0,0x30,0,2,0);
  bVar5 = DAT_01675640 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675640,((int)LAB_00a59ca0));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_01675640,((int)LAB_00a59cc0));
  bVar3 = class_addanything(DAT_01675640,((int)LAB_00a59cc0));
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a59dc0 @ 0x00a59dc0 (SporeApp(V2).c:1022675) [code_label, frame, reloc_const_lab]
byte FUN_00a59dc0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59d70();
  extern uint LAB_00a59db0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"bang");
  DAT_01675664 = EA_Audio_Eapd_class_new_m1(*puVar7,(byte *)puVar7[1],((int)LAB_00a59d70),0,0x28,0,0);
  bVar8 = DAT_01675664 != 0;
  puVar7 = gensym(local_8,"b");
  bVar1 = FUN_00a48db0(((int)LAB_00a59d70),*puVar7,puVar7[1],0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675664,((int)LAB_00a59db0));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675664,((int)LAB_00a59db0));
  bVar4 = EA_Audio_Eapd_class_addsymbol(DAT_01675664,((int)LAB_00a59db0));
  bVar5 = EA_Audio_Eapd_class_addlist(DAT_01675664,((int)LAB_00a59db0));
  bVar6 = class_addanything(DAT_01675664,((int)LAB_00a59db0));
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a59f30 @ 0x00a59f30 (SporeApp(V2).c:1022703) [code_label, frame, reloc_const_lab]
byte FUN_00a59f30(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59e90();
  extern uint LAB_00a59eb0();
  extern uint LAB_00a59ed0();
  extern uint LAB_00a59f00();
  extern uint LAB_00a5a000();
  extern uint LAB_00a5a020();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"send");
  DAT_01675654 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a59f00),0,0x30,0,6,0);
  bVar8 = DAT_01675654 != 0;
  puVar7 = gensym(local_8,"s");
  bVar1 = FUN_00a48e00(((int)LAB_00a59f00),*puVar7,puVar7[1],6,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675654,((int)LAB_00a59e90));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675654,((int)LAB_00a5a000));
  bVar4 = EA_Audio_Eapd_class_addsymbol(DAT_01675654,((int)LAB_00a59eb0));
  bVar5 = EA_Audio_Eapd_class_addlist(DAT_01675654,((int)LAB_00a5a020));
  bVar6 = class_addanything(DAT_01675654,((int)LAB_00a59ed0));
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5a0a0 @ 0x00a5a0a0 (SporeApp(V2).c:1022731) [code_label, frame, reloc_const_lab]
byte FUN_00a5a0a0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a59e90();
  extern uint LAB_00a59eb0();
  extern uint LAB_00a59ed0();
  extern uint LAB_00a5a000();
  extern uint LAB_00a5a020();
  extern uint LAB_00a5a050();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"forward");
  DAT_01675630 = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a5a050),0,0x30,0,6,0);
  bVar7 = DAT_01675630 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675630,((int)LAB_00a59e90));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675630,((int)LAB_00a5a000));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_01675630,((int)LAB_00a59eb0));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_01675630,((int)LAB_00a5a020));
  bVar5 = class_addanything(DAT_01675630,((int)LAB_00a59ed0));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5a1b0 @ 0x00a5a1b0 (SporeApp(V2).c:1022756) [code_label, frame, reloc_const_lab]
byte FUN_00a5a1b0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4c2e0();
  extern uint LAB_00a59db0();
  extern uint LAB_00a5a140();
  extern uint LAB_00a5a160();
  extern uint LAB_00a61460();
  extern uint LAB_00a614b0();
  extern uint LAB_00a614e0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"receive");
  DAT_01675648 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a5a160),((int)LAB_00a4c2e0),0x30,8,6,0);
  bVar8 = DAT_01675648 != 0;
  puVar7 = gensym(local_8,"r");
  bVar1 = FUN_00a48e00(((int)LAB_00a5a160),*puVar7,puVar7[1],6,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675648,((int)LAB_00a59db0));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675648,((int)LAB_00a61460));
  bVar4 = EA_Audio_Eapd_class_addsymbol(DAT_01675648,((int)LAB_00a5a140));
  bVar5 = EA_Audio_Eapd_class_addlist(DAT_01675648,((int)LAB_00a614b0));
  bVar6 = class_addanything(DAT_01675648,((int)LAB_00a614e0));
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5a330 @ 0x00a5a330 (SporeApp(V2).c:1022784)
void FUN_00a5a330(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  undefined4 *puVar1;
  int iVar2;
  float *pfVar3;
  
  if (*(int *)(param_1 + 0x28) == 1) {
    iVar2 = *(int *)(param_1 + 0x2c);
    pfVar3 = *(float **)(param_1 + 0x30);
    while (iVar2 != 0) {
      iVar2 = iVar2 + -1;
      if (*pfVar3 == param_2) {
        FUN_00a49da0((int)pfVar3[2]);
        return;
      }
      pfVar3 = pfVar3 + 3;
    }
  }
  DAT_0167545c = DAT_0167545c + 1;
  if (DAT_0167545c < 1000) {
    for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0x34) + 8); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)*puVar1) {
      EA_Audio_Eapd_pd_float((int *)puVar1[1],param_2);
    }
  }
  DAT_0167545c = DAT_0167545c + -1;
  return;
}

// FUN_00a5a410 @ 0x00a5a410 (SporeApp(V2).c:1022816) [frame]
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758b4
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
int FUN_00a5a410(undefined4 param_1, undefined4 param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  undefined4 uVar2;
  float *pfVar3;
  float fVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (param_3 == 0) {
    local_c[0] = 1;
    local_c[1] = 0;
    param_4 = local_c;
  }
  else if (param_3 != 1) {
    iVar1 = FUN_00a49390(DAT_01675660);
    if (iVar1 != 0) {
      *(int *)(iVar1 + 0x2c) = param_3;
      pfVar3 = getbytes(param_3 * 0xc,"EAPd/t_selectelement");
      *(float **)(iVar1 + 0x30) = pfVar3;
      *(int *)(iVar1 + 0x28) = *param_4;
      if (0 < param_3) {
        iVar7 = 0;
        do {
          fVar4 = (float)FUN_00a49d30(iVar1,DAT_016758b4,DAT_016758b8);
          pfVar3[2] = fVar4;
          iVar6 = *param_4;
          *(int *)(iVar1 + 0x28) = iVar6;
          if (iVar6 == 1) {
            fVar8 = FUN_00a468f0(iVar7,param_3,(int)param_4);
            *pfVar3 = (float)fVar8;
          }
          else {
            pfVar5 = (float *)FUN_00a46950(local_14,iVar7,param_3,(int)param_4);
            *pfVar3 = *pfVar5;
            pfVar3[1] = pfVar5[1];
          }
          iVar7 = iVar7 + 1;
          pfVar3 = pfVar3 + 3;
        } while (iVar7 < param_3);
      }
      uVar2 = FUN_00a49d30(iVar1,DAT_016758c4,DAT_016758c8);
      *(undefined4 *)(iVar1 + 0x34) = uVar2;
    }
    return iVar1;
  }
  iVar1 = FUN_00a49390(DAT_0167565c);
  if (iVar1 != 0) {
    *(int *)(iVar1 + 0x28) = *param_4;
    *(int *)(iVar1 + 0x2c) = param_4[1];
    *(int *)(iVar1 + 0x30) = param_4[2];
    uVar2 = FUN_00a49d30(iVar1,DAT_016758b4,DAT_016758b8);
    *(undefined4 *)(iVar1 + 0x34) = uVar2;
    if (*param_4 == 1) {
      FUN_00a49a00(iVar1,iVar1 + 0x2c);
      iVar7 = DAT_016758c8;
      iVar6 = DAT_016758c4;
    }
    else {
      FUN_00a49ab0(iVar1,iVar1 + 0x2c);
      iVar7 = DAT_01675898;
      iVar6 = DAT_01675894;
    }
    uVar2 = FUN_00a49d30(iVar1,iVar6,iVar7);
    *(undefined4 *)(iVar1 + 0x38) = uVar2;
  }
  return iVar1;
}
#undef local_14
#undef local_c
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758b4
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

// FUN_00a5a590 @ 0x00a5a590 (SporeApp(V2).c:1022892) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5a590(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5a280();
  extern uint LAB_00a5a2f0();
  extern uint LAB_00a5a3c0();
  extern uint LAB_00a5a960();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
  bool bVar9;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"select");
  DAT_0167565c = EA_Audio_Eapd_class_new_m1(*puVar7,(byte *)puVar7[1],0,0,0x3c,0,0);
  bVar8 = DAT_0167565c != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_0167565c,((int)LAB_00a5a280));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_0167565c,((int)LAB_00a5a2f0));
  puVar7 = gensym(local_8,"select");
  DAT_01675660 = EA_Audio_Eapd_class_new_m1(*puVar7,(byte *)puVar7[1],0,((int)LAB_00a5a960),0x38,0,0);
  bVar9 = DAT_01675660 != 0;
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675660,((int)FUN_00a5a330));
  bVar4 = EA_Audio_Eapd_class_addsymbol(DAT_01675660,((int)LAB_00a5a3c0));
  puVar7 = gensym(local_8,"select");
  bVar5 = FUN_00a48e00(((int)FUN_00a5a410),*puVar7,puVar7[1],9,0);
  puVar7 = gensym(local_8,"sel");
  bVar6 = FUN_00a48e00(((int)FUN_00a5a410),*puVar7,puVar7[1],9,0);
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar9 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5a730 @ 0x00a5a730 (SporeApp(V2).c:1022925)
#undef DAT_01675894
#undef DAT_016758ac
#undef DAT_016758b0
#undef DAT_016758b4
#undef DAT_016758c4
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
#define DAT_016758b4 (*(undefined4 *)GIMG(0x16758b4))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
void FUN_00a5a730(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  float *pfVar4;
  float10 fVar5;
  
  if (*(int *)(param_1 + 0x28) == 1) {
    if (param_4 == 0) {
      return;
    }
    fVar5 = FUN_00a46760(param_5);
    iVar3 = *(int *)(param_1 + 0x2c);
    pfVar4 = *(float **)(param_1 + 0x30);
    while (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      if (*pfVar4 == (float)fVar5) {
        if ((1 < param_4) && (param_5[3] == 2)) {
          FUN_00a49eb0((int)pfVar4[2],param_5[4],param_5[5],param_4 + -2,param_5 + 6);
          return;
        }
        FUN_00a49e40((int)pfVar4[2],DAT_016758ac,DAT_016758b0,param_4 + -1,param_5 + 3);
        return;
      }
      pfVar4 = pfVar4 + 3;
    }
  }
  else if (param_4 < 2) {
    if (param_4 == 0) {
      iVar3 = *(int *)(param_1 + 0x2c);
      piVar2 = *(int **)(param_1 + 0x30);
      while (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        if (*piVar2 == DAT_016758b4) {
          FUN_00a49da0(piVar2[2]);
          return;
        }
        piVar2 = piVar2 + 3;
      }
    }
    else if (*param_5 == 1) {
      iVar3 = *(int *)(param_1 + 0x2c);
      piVar2 = *(int **)(param_1 + 0x30);
      while (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        if (*piVar2 == DAT_016758c4) {
          iVar3 = param_5[1];
          DAT_0167545c = DAT_0167545c + 1;
          if (DAT_0167545c < 1000) {
            for (puVar1 = *(undefined4 **)(piVar2[2] + 8); puVar1 != (undefined4 *)0x0;
                puVar1 = (undefined4 *)*puVar1) {
              EA_Audio_Eapd_pd_float((int *)puVar1[1],iVar3);
            }
          }
          DAT_0167545c = DAT_0167545c + -1;
          return;
        }
        piVar2 = piVar2 + 3;
      }
    }
    else {
      iVar3 = *(int *)(param_1 + 0x2c);
      piVar2 = *(int **)(param_1 + 0x30);
      while (iVar3 != 0) {
        iVar3 = iVar3 + -1;
        if (*piVar2 == DAT_01675894) {
          FUN_00a49df0(piVar2[2],param_5[1],param_5[2]);
          return;
        }
        piVar2 = piVar2 + 3;
      }
    }
  }
  else {
    iVar3 = *(int *)(param_1 + 0x2c);
    piVar2 = *(int **)(param_1 + 0x30);
    while (iVar3 != 0) {
      iVar3 = iVar3 + -1;
      if (*piVar2 == DAT_016758ac) {
        if ((0 < param_4) && (*param_5 == 2)) {
          FUN_00a49eb0(piVar2[2],param_5[1],param_5[2],param_4 + -1,param_5 + 3);
          return;
        }
        FUN_00a49e40(piVar2[2],DAT_016758ac,DAT_016758b0,param_4,param_5);
        return;
      }
      piVar2 = piVar2 + 3;
    }
  }
  FUN_00a49e40(*(int *)(param_1 + 0x34),DAT_016758ac,DAT_016758b0,param_4,param_5);
  return;
}
#undef DAT_01675894
#undef DAT_016758ac
#undef DAT_016758b0
#undef DAT_016758b4
#undef DAT_016758c4
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))
#define DAT_016758b4 (*(int *)GIMG(0x16758b4))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))

// FUN_00a5aa70 @ 0x00a5aa70 (SporeApp(V2).c:1023023) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5aa70(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5a690();
  extern uint LAB_00a5a960();
  extern uint LAB_00a5a980();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"route");
  DAT_01675668 = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a5a980),((int)LAB_00a5a960),0x38,0,9,0);
  bVar4 = DAT_01675668 != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_01675668,((int)FUN_00a5a730));
  bVar2 = class_addanything(DAT_01675668,((int)LAB_00a5a690));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// FUN_00a5aae0 @ 0x00a5aae0 (SporeApp(V2).c:1023042) [frame]
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
int FUN_00a5aae0(undefined4 param_1, undefined4 param_2, int param_3, int *param_4)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = FUN_00a49390(DAT_0167566c);
  if (iVar1 != 0) {
    if (param_3 == 0) {
      param_3 = 2;
      param_4 = local_18;
      local_18[0] = 1;
      local_18[1] = 0;
      local_c = 1;
      local_8 = 0;
    }
    *(int *)(iVar1 + 0x28) = param_3;
    pvVar2 = getbytes(param_3 * 0xc,"EAPd/t_pack_atoms");
    *(void **)(iVar1 + 0x2c) = pvVar2;
    pvVar2 = getbytes(param_3 * 0xc,"EAPd/t_pack_atoms");
    puVar4 = *(undefined4 **)(iVar1 + 0x2c);
    iVar5 = 0;
    *(void **)(iVar1 + 0x30) = pvVar2;
    if (0 < param_3) {
      puVar3 = puVar4 + 1;
      do {
        if (*param_4 == 1) {
          *puVar4 = 1;
          puVar4[1] = param_4[1];
          puVar4[2] = param_4[2];
          if (iVar5 != 0) {
            FUN_00a49a00(iVar1,puVar3);
          }
        }
        else if (*param_4 == 2) {
          if ((*(char *)param_4[2] == 's') || (*(char *)param_4[2] == 'S')) {
            *puVar4 = 2;
            *puVar3 = DAT_01675894;
            puVar3[1] = DAT_01675898;
            if (iVar5 != 0) {
              FUN_00a49ab0(iVar1,puVar3);
            }
          }
          else {
            *puVar4 = 1;
            *puVar3 = 0;
            if (iVar5 != 0) {
              FUN_00a49a00(iVar1,puVar3);
            }
          }
        }
        iVar5 = iVar5 + 1;
        param_4 = param_4 + 3;
        puVar4 = puVar4 + 3;
        puVar3 = puVar3 + 3;
      } while (iVar5 < param_3);
    }
    FUN_00a49d30(iVar1,DAT_016758ac,DAT_016758b0);
  }
  return iVar1;
}
#undef local_18
#undef local_c
#undef local_8
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ac40 @ 0x00a5ac40 (SporeApp(V2).c:1023112)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5ac40(int param_1)
{
  size_t _Size;
  void *_Dst;
  bool bVar1;
  
  _Dst = *(void **)(param_1 + 0x30);
  _Size = *(int *)(param_1 + 0x28) * 0xc;
  bVar1 = _Dst != (void *)0x0;
  if (bVar1) {
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  else {
    _Dst = getbytes(_Size,"EAPd/t_pack_atoms");
  }
  memcpy(_Dst,*(void **)(param_1 + 0x2c),_Size);
  FUN_00a49e40(*(int *)(param_1 + 0xc),DAT_016758ac,DAT_016758b0,*(undefined4 *)(param_1 + 0x28),
               _Dst);
  if (!bVar1) {
    FUN_00a49650(_Dst);
    return;
  }
  *(void **)(param_1 + 0x30) = _Dst;
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5ad40 @ 0x00a5ad40 (SporeApp(V2).c:1023141)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5ad40(int *param_1, int param_2, int param_3, int param_4, int *param_5)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = getbytes((param_4 * 3 + 3) * 4,"EAPd/t_pack_atoms");
  iVar3 = param_4;
  piVar1 = piVar2;
  if (0 < param_4) {
    do {
      piVar1[3] = *param_5;
      piVar1[4] = param_5[1];
      piVar1[5] = param_5[2];
      param_5 = param_5 + 3;
      iVar3 = iVar3 + -1;
      piVar1 = piVar1 + 3;
    } while (iVar3 != 0);
  }
  *piVar2 = 2;
  piVar2[1] = param_2;
  piVar2[2] = param_3;
  FUN_00a49b40(param_1,DAT_016758ac,DAT_016758b0,param_4 + 1,piVar2);
  FUN_00a49650(piVar2);
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5add0 @ 0x00a5add0 (SporeApp(V2).c:1023171)
void FUN_00a5add0(int param_1)
{
  FUN_00a49650(*(undefined4 *)(param_1 + 0x2c));
  FUN_00a49650(*(undefined4 *)(param_1 + 0x30));
  return;
}

// FUN_00a5ae10 @ 0x00a5ae10 (SporeApp(V2).c:1023181) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5ae10(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5acc0();
  extern uint LAB_00a5ace0();
  extern uint LAB_00a5ad10();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"pack");
  DAT_0167566c = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)FUN_00a5aae0),((int)FUN_00a5add0),0x34,0,9,0);
  bVar7 = DAT_0167566c != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_0167566c,((int)FUN_00a5ac40));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_0167566c,((int)LAB_00a5acc0));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_0167566c,((int)LAB_00a5ace0));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_0167566c,((int)LAB_00a5ad10));
  bVar5 = class_addanything(DAT_0167566c,((int)FUN_00a5ad40));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5afa0 @ 0x00a5afa0 (SporeApp(V2).c:1023206)
void FUN_00a5afa0(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  if (*(int *)(param_1 + 0x28) < param_4) {
    param_4 = *(int *)(param_1 + 0x28);
  }
  piVar5 = (int *)(*(int *)(param_1 + 0x2c) + -8 + param_4 * 8);
  piVar4 = (int *)(param_5 + -0xc + param_4 * 0xc);
  if (param_4 != 0) {
    piVar3 = piVar4 + 1;
    do {
      iVar1 = *piVar5;
      param_4 = param_4 + -1;
      if (iVar1 == *piVar4) {
        if (iVar1 == 1) {
          iVar1 = *piVar3;
          DAT_0167545c = DAT_0167545c + 1;
          if (DAT_0167545c < 1000) {
            for (puVar2 = *(undefined4 **)(piVar5[1] + 8); puVar2 != (undefined4 *)0x0;
                puVar2 = (undefined4 *)*puVar2) {
              EA_Audio_Eapd_pd_float((int *)puVar2[1],iVar1);
            }
          }
          DAT_0167545c = DAT_0167545c + -1;
        }
        else if (iVar1 == 2) {
          FUN_00a49df0(piVar5[1],*piVar3,piVar3[1]);
        }
      }
      piVar5 = piVar5 + -2;
      piVar4 = piVar4 + -3;
      piVar3 = piVar3 + -3;
    } while (param_4 != 0);
  }
  return;
}

// FUN_00a5b070 @ 0x00a5b070 (SporeApp(V2).c:1023251)
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5b070(int param_1, undefined4 param_2, undefined4 param_3, int param_4, undefined4 *param_5)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = getbytes((param_4 * 3 + 3) * 4,"EAPd/t_unpack_atoms");
  iVar3 = param_4;
  puVar1 = puVar2;
  if (0 < param_4) {
    do {
      puVar1[3] = *param_5;
      puVar1[4] = param_5[1];
      puVar1[5] = param_5[2];
      param_5 = param_5 + 3;
      iVar3 = iVar3 + -1;
      puVar1 = puVar1 + 3;
    } while (iVar3 != 0);
  }
  *puVar2 = 2;
  puVar2[1] = param_2;
  puVar2[2] = param_3;
  FUN_00a5afa0(param_1,DAT_016758ac,DAT_016758b0,param_4 + 1,(int)puVar2);
  FUN_00a49650(puVar2);
  return;
}
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5b120 @ 0x00a5b120 (SporeApp(V2).c:1023282) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5b120(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5aeb0();
  extern uint LAB_00a5b100();
  byte bVar1;
  byte bVar2;
  uint *puVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar3 = gensym(local_8,"unpack");
  DAT_0167563c = EA_Audio_Eapd_class_new_m2(*puVar3,(byte *)puVar3[1],((int)LAB_00a5aeb0),((int)LAB_00a5b100),0x30,0,9,0);
  bVar4 = DAT_0167563c != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_0167563c,((int)FUN_00a5afa0));
  bVar2 = class_addanything(DAT_0167563c,((int)FUN_00a5b070));
  return bVar2 & bVar4 & bVar1;
}
#undef local_8

// FUN_00a5b330 @ 0x00a5b330 (SporeApp(V2).c:1023301) [frame]
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5b330(double param_1_, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar3 = *(int *)((int)param_1 + 0x28);
  piVar4 = (int *)(*(int *)((int)param_1 + 0x2c) + -8 + iVar3 * 8);
  while (iVar3 != 0) {
    iVar1 = *piVar4;
    iVar3 = iVar3 + -1;
    if (iVar1 == 1) {
      if (param_4 == 0) {
        param_1 = 0.0;
      }
      else {
        fVar5 = FUN_00a46760(param_5);
        param_1 = (float)fVar5;
      }
      DAT_0167545c = DAT_0167545c + 1;
      if (DAT_0167545c < 1000) {
        for (puVar2 = *(undefined4 **)(piVar4[1] + 8); puVar2 != (undefined4 *)0x0;
            puVar2 = (undefined4 *)*puVar2) {
          EA_Audio_Eapd_pd_float((int *)puVar2[1],param_1);
        }
      }
      DAT_0167545c = DAT_0167545c + -1;
    }
    else if (iVar1 == 0) {
      FUN_00a49da0(piVar4[1]);
    }
    else if (iVar1 == 2) {
      if (param_4 == 0) {
        FUN_00a49df0(piVar4[1],DAT_0167589c,DAT_016758a0);
      }
      else {
        puVar2 = (undefined4 *)FUN_00a46790(local_8,param_5);
        FUN_00a49df0(piVar4[1],*puVar2,puVar2[1]);
      }
    }
    else {
      FUN_00a49e40(piVar4[1],DAT_016758ac,DAT_016758b0,param_4,param_5);
    }
    piVar4 = piVar4 + -2;
  }
  return;
}
#undef local_8
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5b510 @ 0x00a5b510 (SporeApp(V2).c:1023356) [frame]
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a5b510(double param_1_, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  float param_1 = (float)param_1_;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = param_2;
  local_4 = param_3;
  local_c = 2;
  FUN_00a5b330(param_1,DAT_016758ac,DAT_016758b0,1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a5b550 @ 0x00a5b550 (SporeApp(V2).c:1023372) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5b550(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5b100();
  extern uint LAB_00a5b190();
  extern uint LAB_00a5b450();
  extern uint LAB_00a5b4b0();
  extern uint LAB_00a5b4d0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"trigger");
  DAT_01675638 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a5b190),((int)LAB_00a5b100),0x30,0,9,0);
  bVar8 = DAT_01675638 != 0;
  puVar7 = gensym(local_8,"t");
  bVar1 = FUN_00a48e00(((int)LAB_00a5b190),*puVar7,puVar7[1],9,0);
  bVar2 = EA_Audio_Eapd_class_addlist(DAT_01675638,((int)FUN_00a5b330));
  bVar3 = EA_Audio_Eapd_class_addbang(DAT_01675638,((int)LAB_00a5b4b0));
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_01675638,((int)LAB_00a5b4d0));
  bVar5 = EA_Audio_Eapd_class_addsymbol(DAT_01675638,((int)FUN_00a5b510));
  bVar6 = class_addanything(DAT_01675638,((int)LAB_00a5b450));
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5b7b0 @ 0x00a5b7b0 (SporeApp(V2).c:1023400) [code_label, frame, reloc_const_lab]
byte FUN_00a5b7b0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5b620();
  extern uint LAB_00a5b670();
  extern uint LAB_00a5b6a0();
  extern uint LAB_00a5b700();
  extern uint LAB_00a5b730();
  extern uint LAB_00a5b770();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"spigot");
  DAT_01675670 = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a5b620),0,0x30,0,5,0);
  bVar7 = DAT_01675670 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675670,((int)LAB_00a5b670));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675670,((int)LAB_00a5b6a0));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_01675670,((int)LAB_00a5b700));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_01675670,((int)LAB_00a5b730));
  bVar5 = class_addanything(DAT_01675670,((int)LAB_00a5b770));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5baa0 @ 0x00a5baa0 (SporeApp(V2).c:1023425) [code_label, frame, reloc_const_lab]
byte FUN_00a5baa0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5b850();
  extern uint LAB_00a5b920();
  extern uint LAB_00a5b940();
  extern uint LAB_00a5b970();
  extern uint LAB_00a5b9e0();
  extern uint LAB_00a5ba20();
  extern uint LAB_00a5ba60();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"gate");
  DAT_0167567c = EA_Audio_Eapd_class_new_m3(*puVar6,(byte *)puVar6[1],((int)LAB_00a5b850),((int)LAB_00a5b920),0x34,0,5,5,0);
  bVar7 = DAT_0167567c != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_0167567c,((int)LAB_00a5b940));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_0167567c,((int)LAB_00a5b970));
  bVar3 = EA_Audio_Eapd_class_addsymbol(DAT_0167567c,((int)LAB_00a5b9e0));
  bVar4 = EA_Audio_Eapd_class_addlist(DAT_0167567c,((int)LAB_00a5ba20));
  bVar5 = class_addanything(DAT_0167567c,((int)LAB_00a5ba60));
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5bcf0 @ 0x00a5bcf0 (SporeApp(V2).c:1023450) [code_label, frame, reloc_const_lab]
byte FUN_00a5bcf0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5bb50();
  extern uint LAB_00a5bc70();
  extern uint LAB_00a5bc90();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"switch");
  DAT_01675658 = EA_Audio_Eapd_class_new_m3(*puVar2,(byte *)puVar2[1],((int)LAB_00a5bb50),((int)LAB_00a5bc70),0x34,8,5,5,0);
  bVar3 = DAT_01675658 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675658,((int)LAB_00a5bc90));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5be50 @ 0x00a5be50 (SporeApp(V2).c:1023467) [code_label, frame, reloc_const_lab]
byte FUN_00a5be50(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5bd50();
  extern uint LAB_00a5bdb0();
  byte bVar1;
  uint *puVar2;
  bool bVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar2 = gensym(local_8,"moses");
  DAT_0167564c = EA_Audio_Eapd_class_new_m2(*puVar2,(byte *)puVar2[1],((int)LAB_00a5bd50),0,0x30,0,5,0);
  bVar3 = DAT_0167564c != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_0167564c,((int)LAB_00a5bdb0));
  return bVar1 & bVar3;
}
#undef local_8

// FUN_00a5bf20 @ 0x00a5bf20 (SporeApp(V2).c:1023484)
void FUN_00a5bf20(int param_1)
{
  *(undefined4 *)(param_1 + 0x28) = 1;
  *(undefined4 *)(param_1 + 0x2c) = 0xffffffff;
  do {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return;
    }
    *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + -1;
    FUN_00a49da0(*(int *)(param_1 + 0xc));
  } while (*(int *)(param_1 + 0x28) != 0);
  return;
}

// FUN_00a5bfb0 @ 0x00a5bfb0 (SporeApp(V2).c:1023501) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5bfb0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5bea0();
  extern uint LAB_00a5bf60();
  extern uint LAB_00a5bfa0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"until");
  DAT_01675644 = EA_Audio_Eapd_class_new_m1(*puVar4,(byte *)puVar4[1],((int)LAB_00a5bea0),0,0x30,0,0);
  bVar5 = DAT_01675644 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675644,((int)FUN_00a5bf20));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675644,((int)LAB_00a5bf60));
  puVar4 = gensym(local_8,"bang2");
  bVar3 = FUN_00a48a30(DAT_01675644,((int)LAB_00a5bfa0),*puVar4,puVar4[1],0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5c150 @ 0x00a5c150 (SporeApp(V2).c:1023523) [code_label, frame, reloc_const_lab]
byte FUN_00a5c150(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a57730();
  extern uint LAB_00a5c040();
  extern uint LAB_00a5c0b0();
  extern uint LAB_00a5c100();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"makefilename");
  DAT_01675628 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5c040),0,0x30,0,6,0);
  bVar5 = DAT_01675628 != 0;
  bVar1 = EA_Audio_Eapd_class_doaddfloat(DAT_01675628,((int)LAB_00a5c0b0));
  bVar2 = EA_Audio_Eapd_class_addsymbol(DAT_01675628,((int)LAB_00a5c100));
  puVar4 = gensym(local_8,"set");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675628,((int)LAB_00a57730),*puVar4,puVar4[1],2,0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5c320 @ 0x00a5c320 (SporeApp(V2).c:1023572) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5c320(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5c1f0();
  extern uint LAB_00a5c300();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"swap");
  DAT_01675674 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5c1f0),0,0x34,0,5,0);
  bVar5 = DAT_01675674 != 0;
  puVar4 = gensym(local_8,"fswap");
  bVar1 = FUN_00a48e00(((int)LAB_00a5c1f0),*puVar4,puVar4[1],5,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675674,((int)FUN_00a5c260));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675674,((int)LAB_00a5c300));
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5c4d0 @ 0x00a5c4d0 (SporeApp(V2).c:1023594) [code_label, frame, reloc_const_lab]
byte FUN_00a5c4d0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5c3c0();
  extern uint LAB_00a5c400();
  extern uint LAB_00a5c460();
  extern uint LAB_00a5c4c0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"change");
  DAT_01675650 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5c3c0),0,0x2c,0,5,0);
  bVar5 = DAT_01675650 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_01675650,((int)LAB_00a5c400));
  bVar2 = EA_Audio_Eapd_class_doaddfloat(DAT_01675650,((int)LAB_00a5c460));
  puVar4 = gensym(local_8,"set");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675650,((int)LAB_00a5c4c0),*puVar4,puVar4[1],5,0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5c570 @ 0x00a5c570 (SporeApp(V2).c:1023616)
int FUN_00a5c570(uint param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00a671f0(param_1,param_2,DAT_01675680);
  if (iVar1 == 0) {
    iVar1 = FUN_00a49390(DAT_01675680);
    *(undefined4 *)(iVar1 + 8) = 0;
    *(undefined4 *)(iVar1 + 4) = 0;
    sym_0_hash_multimap_3f96f0(iVar1,param_1,param_2);
  }
  *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
  return iVar1 + 8;
}

// FUN_00a5c6f0 @ 0x00a5c6f0 (SporeApp(V2).c:1023634) [code_label, frame, reloc_const_lab]
byte FUN_00a5c6f0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5c5d0();
  extern uint LAB_00a5c620();
  extern uint LAB_00a5c680();
  extern uint LAB_00a5c6a0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"value");
  DAT_01675634 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5c5d0),((int)LAB_00a5c6a0),0x34,0,6,0);
  bVar5 = DAT_01675634 != 0;
  puVar4 = gensym(local_8,"v");
  bVar1 = FUN_00a48e00(((int)LAB_00a5c5d0),*puVar4,puVar4[1],6,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675634,((int)LAB_00a5c620));
  bVar3 = EA_Audio_Eapd_class_doaddfloat(DAT_01675634,((int)LAB_00a5c680));
  puVar4 = gensym(local_8,"value");
  DAT_01675680 = EA_Audio_Eapd_class_new_m1(*puVar4,(byte *)puVar4[1],0,0,0xc,1,0);
  return DAT_01675680 != 0 & bVar5 & bVar1 & bVar2 & bVar3;
}
#undef local_8

// FUN_00a5c7c0 @ 0x00a5c7c0 (SporeApp(V2).c:1023658)
byte FUN_00a5c7c0(void)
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
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  
  bVar1 = FUN_00a59a10();
  bVar2 = FUN_00a59bb0();
  bVar3 = FUN_00a59cf0();
  bVar4 = FUN_00a59dc0();
  bVar5 = FUN_00a59f30();
  bVar6 = FUN_00a5a0a0();
  bVar7 = FUN_00a5a1b0();
  bVar8 = FUN_00a5a590();
  bVar9 = FUN_00a5aa70();
  bVar10 = FUN_00a5ae10();
  bVar11 = FUN_00a5b120();
  bVar12 = FUN_00a5b550();
  bVar13 = FUN_00a5b7b0();
  bVar14 = FUN_00a5baa0();
  bVar15 = FUN_00a5bcf0();
  bVar16 = FUN_00a5be50();
  bVar17 = FUN_00a5bfb0();
  bVar18 = FUN_00a5c150();
  bVar19 = FUN_00a5c320();
  bVar20 = FUN_00a5c4d0();
  bVar21 = FUN_00a5c6f0();
  return bVar21 & bVar1 & 1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 & bVar10
                  & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 & bVar19 &
                  bVar20;
}
