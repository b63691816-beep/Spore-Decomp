/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a5f1e0 @ 0x00a5f1e0 (SporeApp(V2).c:1025196) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5f1e0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5f030();
  extern uint LAB_00a5f0e0();
  extern uint LAB_00a5f120();
  extern uint LAB_00a5f460();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint *puVar7;
  bool bVar8;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar7 = gensym(local_8,"delay");
  DAT_01675800 = EA_Audio_Eapd_class_new_m2(*puVar7,(byte *)puVar7[1],((int)LAB_00a5f120),((int)LAB_00a5f460),0x30,0,5,0);
  bVar8 = DAT_01675800 != 0;
  puVar7 = gensym(local_8,"del");
  bVar1 = FUN_00a48e00(((int)LAB_00a5f120),*puVar7,puVar7[1],5,0);
  bVar2 = EA_Audio_Eapd_class_addbang(DAT_01675800,((int)FUN_00a5efd0));
  puVar7 = gensym(local_8,"stop");
  bVar3 = FUN_00a48a30(DAT_01675800,((int)FUN_00a5f000),*puVar7,puVar7[1],0);
  puVar7 = gensym(local_8,"ft1");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_01675800,((int)LAB_00a5f030),*puVar7,puVar7[1],1,0);
  bVar5 = EA_Audio_Eapd_class_doaddfloat(DAT_01675800,((int)FUN_00a5f070));
  puVar7 = gensym(local_8,"pause");
  bVar6 = EA_Audio_Eapd_class_addmethod1(DAT_01675800,((int)LAB_00a5f0e0),*puVar7,puVar7[1],1,0);
  return bVar6 & bVar8 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5;
}
#undef local_8

// FUN_00a5f300 @ 0x00a5f300 (SporeApp(V2).c:1025227)
void FUN_00a5f300(int param_1)
{
  *(undefined4 *)(param_1 + 0x30) = 0;
  FUN_00a49da0(*(int *)(param_1 + 0xc));
  if (*(int *)(param_1 + 0x30) == 0) {
    FUN_00a491e0(*(double **)(param_1 + 0x28),*(float *)(param_1 + 0x2c));
  }
  return;
}

// FUN_00a5f340 @ 0x00a5f340 (SporeApp(V2).c:1025240)
void FUN_00a5f340(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    if (param_2 == 0.0) {
      FUN_00a490b0(*(int *)(param_1 + 0x28));
    }
    else {
      *(undefined4 *)(param_1 + 0x30) = 0;
      FUN_00a49da0(*(int *)(param_1 + 0xc));
      if (*(int *)(param_1 + 0x30) == 0) {
        FUN_00a491e0(*(double **)(param_1 + 0x28),*(float *)(param_1 + 0x2c));
        *(undefined4 *)(param_1 + 0x30) = 1;
        return;
      }
    }
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  return;
}

// FUN_00a5f3c0 @ 0x00a5f3c0 (SporeApp(V2).c:1025266)
void FUN_00a5f3c0(int param_1)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    FUN_00a5f340(param_1,1.0);
  }
  return;
}

// FUN_00a5f3f0 @ 0x00a5f3f0 (SporeApp(V2).c:1025280)
void FUN_00a5f3f0(int param_1)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    FUN_00a5f340(param_1,0.0);
  }
  return;
}

// FUN_00a5f540 @ 0x00a5f540 (SporeApp(V2).c:1025294) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5f540(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5f0e0();
  extern uint LAB_00a5f420();
  extern uint LAB_00a5f460();
  extern uint LAB_00a5f470();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"metro");
  DAT_016757f4 = EA_Audio_Eapd_class_new_m2(*puVar6,(byte *)puVar6[1],((int)LAB_00a5f470),((int)LAB_00a5f460),0x34,0,5,0);
  bVar7 = DAT_016757f4 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016757f4,((int)FUN_00a5f3c0));
  puVar6 = gensym(local_8,"stop");
  bVar2 = FUN_00a48a30(DAT_016757f4,((int)FUN_00a5f3f0),*puVar6,puVar6[1],0);
  puVar6 = gensym(local_8,"ft1");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_016757f4,((int)LAB_00a5f420),*puVar6,puVar6[1],1,0);
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_016757f4,((int)FUN_00a5f340));
  puVar6 = gensym(local_8,"pause");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_016757f4,((int)LAB_00a5f0e0),*puVar6,puVar6[1],1,0);
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5f630 @ 0x00a5f630 (SporeApp(V2).c:1025322)
void FUN_00a5f630(int param_1)
{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  double dVar4;
  double dVar5;
  undefined4 *puVar6;
  int *piVar7;
  float10 fVar8;
  float10 fVar9;
  
  fVar8 = FUN_00a49210();
  fVar9 = FUN_00a49220(*(double *)(param_1 + 0x38));
  fVar9 = -fVar9;
  DAT_0167545c = DAT_0167545c + 1;
  if (fVar9 < (float10)1e-09) {
    uVar1 = *(undefined4 *)(param_1 + 0x40);
    if (DAT_0167545c < 1000) {
      for (puVar6 = *(undefined4 **)(*(int *)(param_1 + 0x2c) + 8); puVar6 != (undefined4 *)0x0;
          puVar6 = (undefined4 *)*puVar6) {
        EA_Audio_Eapd_pd_float((int *)puVar6[1],uVar1);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
    FUN_00a49da0(*(int *)(param_1 + 0x30));
    return;
  }
  fVar2 = *(float *)(param_1 + 0x50);
  dVar4 = *(double *)(param_1 + 0x48);
  fVar3 = *(float *)(param_1 + 0x40);
  dVar5 = *(double *)(param_1 + 0x60);
  if ((DAT_0167545c < 1000) &&
     (piVar7 = *(int **)(*(int *)(param_1 + 0x2c) + 8), piVar7 != (int *)0x0)) {
    do {
      EA_Audio_Eapd_pd_float((int *)piVar7[1],
                   (float)(((float10)fVar3 - (float10)fVar2) *
                           ((float10)(double)fVar8 - (float10)dVar4) * (float10)dVar5 +
                          (float10)fVar2));
      piVar7 = (int *)*piVar7;
    } while (piVar7 != (int *)0x0);
    fVar9 = (float10)(double)fVar9;
  }
  DAT_0167545c = DAT_0167545c + -1;
  if ((float10)*(float *)(param_1 + 0x58) <= fVar9) {
    fVar9 = (float10)*(float *)(param_1 + 0x58);
  }
  FUN_00a491e0(*(double **)(param_1 + 0x28),(float)fVar9);
  return;
}

// FUN_00a5f750 @ 0x00a5f750 (SporeApp(V2).c:1025376)
void FUN_00a5f750(double param_1_, undefined4 param_2)
{
  float param_1 = (float)param_1_;
  float *pfVar1;
  float *pfVar2;
  undefined4 *puVar3;
  float fVar4;
  bool bVar5;
  float10 fVar6;
  float10 fVar7;
  
  fVar4 = param_1;
  bVar5 = EA_Audio_Eapd_clock_ispaused(*(int *)((int)param_1 + 0x28));
  if (!bVar5) {
    fVar6 = FUN_00a49210();
    if ((*(int *)((int)param_1 + 0x54) != 0) && (0.0 < *(float *)((int)param_1 + 0x68))) {
      if (fVar6 <= (float10)*(double *)((int)param_1 + 0x38)) {
        fVar7 = ((float10)*(float *)((int)param_1 + 0x40) - (float10)*(float *)((int)param_1 + 0x50)
                ) * (fVar6 - (float10)*(double *)((int)param_1 + 0x48)) *
                (float10)*(double *)((int)param_1 + 0x60) + (float10)*(float *)((int)param_1 + 0x50)
        ;
      }
      else {
        fVar7 = (float10)*(float *)((int)param_1 + 0x40);
      }
      *(float *)((int)param_1 + 0x50) = (float)fVar7;
      *(double *)((int)param_1 + 0x48) = (double)fVar6;
      fVar7 = FUN_00a49240(*(float *)((int)param_1 + 0x68));
      *(double *)((int)param_1 + 0x38) = (double)fVar7;
      *(undefined4 *)((int)param_1 + 0x40) = param_2;
      FUN_00a5f630((int)param_1);
      pfVar1 = (float *)((int)param_1 + 0x58);
      pfVar2 = (float *)((int)param_1 + 0x68);
      *(undefined4 *)((int)param_1 + 0x54) = 0;
      *(double *)((int)param_1 + 0x60) = 1.0 / (*(double *)((int)param_1 + 0x38) - (double)fVar6);
      param_1 = *pfVar1;
      if (*pfVar2 < *pfVar1) {
        param_1 = *pfVar2;
      }
      FUN_00a491e0(*(double **)((int)fVar4 + 0x28),param_1);
      *(undefined4 *)((int)fVar4 + 0x54) = 0;
      return;
    }
    FUN_00a490b0(*(int *)((int)param_1 + 0x28));
    *(undefined4 *)((int)param_1 + 0x50) = param_2;
    *(undefined4 *)((int)param_1 + 0x40) = param_2;
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar3 = *(undefined4 **)(*(int *)((int)param_1 + 0x2c) + 8); puVar3 != (undefined4 *)0x0
          ; puVar3 = (undefined4 *)*puVar3) {
        EA_Audio_Eapd_pd_float((int *)puVar3[1],param_2);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
    *(undefined4 *)((int)param_1 + 0x54) = 0;
  }
  return;
}

// FUN_00a5f8b0 @ 0x00a5f8b0 (SporeApp(V2).c:1025437)
void FUN_00a5f8b0(int param_1, undefined4 param_2)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    *(undefined4 *)(param_1 + 0x68) = param_2;
    *(undefined4 *)(param_1 + 0x54) = 1;
  }
  return;
}

// FUN_00a5f910 @ 0x00a5f910 (SporeApp(V2).c:1025468)
void FUN_00a5f910(int param_1, undefined4 param_2)
{
  bool bVar1;
  
  bVar1 = EA_Audio_Eapd_clock_ispaused(*(int *)(param_1 + 0x28));
  if (!bVar1) {
    FUN_00a490b0(*(int *)(param_1 + 0x28));
    *(undefined4 *)(param_1 + 0x50) = param_2;
    *(undefined4 *)(param_1 + 0x40) = param_2;
  }
  return;
}

// FUN_00a5fae0 @ 0x00a5fae0 (SporeApp(V2).c:1025484) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5fae0(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5f460();
  extern uint LAB_00a5f950();
  extern uint LAB_00a5f9f0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  uint *puVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar6 = gensym(local_8,"line");
  DAT_016757f8 = EA_Audio_Eapd_class_new_m3(*puVar6,(byte *)puVar6[1],((int)LAB_00a5f9f0),((int)LAB_00a5f460),0x70,0,5,5,0);
  bVar7 = DAT_016757f8 != 0;
  puVar6 = gensym(local_8,"ft1");
  bVar1 = EA_Audio_Eapd_class_addmethod1(DAT_016757f8,((int)FUN_00a5f8b0),*puVar6,puVar6[1],1,0);
  puVar6 = gensym(local_8,"stop");
  bVar2 = FUN_00a48a30(DAT_016757f8,((int)FUN_00a5f8e0),*puVar6,puVar6[1],0);
  puVar6 = gensym(local_8,"set");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_016757f8,((int)FUN_00a5f910),*puVar6,puVar6[1],1,0);
  bVar4 = EA_Audio_Eapd_class_doaddfloat(DAT_016757f8,((int)FUN_00a5f750));
  puVar6 = gensym(local_8,"pause");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_016757f8,((int)LAB_00a5f950),*puVar6,puVar6[1],1,0);
  return bVar5 & bVar7 & bVar1 & bVar2 & bVar3 & bVar4;
}
#undef local_8

// FUN_00a5fc10 @ 0x00a5fc10 (SporeApp(V2).c:1025527)
void FUN_00a5fc10(int param_1)
{
  undefined4 *puVar1;
  float10 fVar2;
  
  if (*(char *)(param_1 + 0x30) == '\0') {
    fVar2 = FUN_00a49220(*(double *)(param_1 + 0x28));
    DAT_0167545c = DAT_0167545c + 1;
    if (DAT_0167545c < 1000) {
      for (puVar1 = *(undefined4 **)(*(int *)(param_1 + 0xc) + 8); puVar1 != (undefined4 *)0x0;
          puVar1 = (undefined4 *)*puVar1) {
        EA_Audio_Eapd_pd_float((int *)puVar1[1],(float)fVar2);
      }
    }
    DAT_0167545c = DAT_0167545c + -1;
  }
  return;
}

// FUN_00a5fd70 @ 0x00a5fd70 (SporeApp(V2).c:1025549) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a5fd70(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5fc80();
  extern uint LAB_00a5fce0();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint *puVar4;
  bool bVar5;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar4 = gensym(local_8,"timer");
  DAT_016757f0 = EA_Audio_Eapd_class_new_m2(*puVar4,(byte *)puVar4[1],((int)LAB_00a5fce0),0,0x38,0,5,0);
  bVar5 = DAT_016757f0 != 0;
  bVar1 = EA_Audio_Eapd_class_addbang(DAT_016757f0,((int)FUN_00a5fc10));
  puVar4 = gensym(local_8,"bang2");
  bVar2 = FUN_00a48a30(DAT_016757f0,((int)FUN_00a5fbf0),*puVar4,puVar4[1],0);
  puVar4 = gensym(local_8,"pause");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_016757f0,((int)LAB_00a5fc80),*puVar4,puVar4[1],1,0);
  return bVar3 & bVar5 & bVar1 & bVar2;
}
#undef local_8

// FUN_00a5ff10 @ 0x00a5ff10 (SporeApp(V2).c:1025572)
void FUN_00a5ff10(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  puVar5 = *(undefined4 **)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x48) = *puVar5;
  *puVar5 = *(undefined4 *)(param_1 + 0x4c);
  iVar4 = *(int *)(param_1 + 0x28) + -1;
  *(undefined4 **)(param_1 + 0x4c) = puVar5;
  if (-1 < iVar4) {
    iVar3 = iVar4 * 0x10;
    puVar5 = puVar5 + iVar4 * 3 + 3;
    do {
      if (puVar5[-1] == 1) {
        uVar1 = *puVar5;
        DAT_0167545c = DAT_0167545c + 1;
        if (DAT_0167545c < 1000) {
          for (puVar2 = *(undefined4 **)(*(int *)(*(int *)(param_1 + 0x40) + 0xc + iVar3) + 8);
              puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)*puVar2) {
            EA_Audio_Eapd_pd_float((int *)puVar2[1],uVar1);
          }
        }
        DAT_0167545c = DAT_0167545c + -1;
      }
      else if (puVar5[-1] == 2) {
        FUN_00a49df0(*(int *)(*(int *)(param_1 + 0x40) + 0xc + iVar3),*puVar5,puVar5[1]);
      }
      iVar4 = iVar4 + -1;
      puVar5 = puVar5 + -3;
      iVar3 = iVar3 + -0x10;
    } while (-1 < iVar4);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    FUN_00a491e0(*(double **)(param_1 + 0x50),*(float *)(*(int *)(param_1 + 0x48) + 4));
  }
  return;
}

// FUN_00a5fff0 @ 0x00a5fff0 (SporeApp(V2).c:1025617)
void FUN_00a5fff0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x48);
  while (iVar1 != 0) {
    FUN_00a5ff10(param_1);
    iVar1 = *(int *)(param_1 + 0x48);
  }
  FUN_00a490b0(*(int *)(param_1 + 0x50));
  return;
}

// FUN_00a60020 @ 0x00a60020 (SporeApp(V2).c:1025633)
void FUN_00a60020(int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  FUN_00a490b0(*(int *)(param_1 + 0x50));
  iVar1 = *(int *)(param_1 + 0x48);
  while (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x48);
    *(undefined4 *)(param_1 + 0x48) = *puVar2;
    *puVar2 = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 **)(param_1 + 0x4c) = puVar2;
    iVar1 = *(int *)(param_1 + 0x48);
  }
  return;
}

// FUN_00a600d0 @ 0x00a600d0 (SporeApp(V2).c:1025653)
void FUN_00a600d0(int param_1)
{
  if (*(int *)(param_1 + 0x40) != 0) {
    FUN_00a49650(*(int *)(param_1 + 0x40));
  }
  if (*(int *)(param_1 + 0x44) != 0) {
    FUN_00a49650(*(int *)(param_1 + 0x44));
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    FUN_00a49260(*(int *)(param_1 + 0x50));
  }
  return;
}

// FUN_00a60390 @ 0x00a60390 (SporeApp(V2).c:1025670) [code_label, frame, reloc_const_func, reloc_const_lab]
byte FUN_00a60390(void)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a5fe20();
  extern uint LAB_00a60050();
  extern uint LAB_00a60130();
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint *puVar5;
  bool bVar6;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  puVar5 = gensym(local_8,"pipe");
  DAT_016757fc = EA_Audio_Eapd_class_new_m2(*puVar5,(byte *)puVar5[1],((int)LAB_00a60130),((int)FUN_00a600d0),0x58,0,9,0);
  bVar6 = DAT_016757fc != 0;
  bVar1 = EA_Audio_Eapd_class_addlist(DAT_016757fc,((int)LAB_00a5fe20));
  puVar5 = gensym(local_8,"flush");
  bVar2 = FUN_00a48a30(DAT_016757fc,((int)FUN_00a5fff0),*puVar5,puVar5[1],0);
  puVar5 = gensym(local_8,"clear");
  bVar3 = FUN_00a48a30(DAT_016757fc,((int)FUN_00a60020),*puVar5,puVar5[1],0);
  puVar5 = gensym(local_8,"pause");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_016757fc,((int)LAB_00a60050),*puVar5,puVar5[1],1,0);
  return bVar4 & bVar6 & bVar1 & bVar2 & bVar3;
}
#undef local_8

// FUN_00a60470 @ 0x00a60470 (SporeApp(V2).c:1025696)
byte FUN_00a60470(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  
  bVar1 = FUN_00a5f1e0();
  bVar2 = FUN_00a5f540();
  bVar3 = FUN_00a5fae0();
  bVar4 = FUN_00a5fd70();
  bVar5 = FUN_00a60390();
  return bVar5 & bVar1 & 1 & bVar2 & bVar3 & bVar4;
}
