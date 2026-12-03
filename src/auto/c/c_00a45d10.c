/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a45d10 @ 0x00a45d10 (SporeApp(V2).c:1009715) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_00a45d10_ghidra(undefined4 *param_1)
{
  extern uint LAB_0121a050();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0121a050;
  pvStack_c = ExceptionList;
  local_4 = 0xc;
  ExceptionList = &pvStack_c;
  FUN_00a43c90(param_1[0x56fcf],param_1[0x56fd0]);
  param_1[0x56fd1] = 0;
  if (1 < (uint)param_1[0x56fd0]) {
    FUN_00f47380(param_1[0x56fcf]);
  }
  iVar1 = param_1[0x56fca];
  if ((2 < (int)(param_1[0x56fcc] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a42fe0(param_1 + 0x56f3c,param_1[0x56f3d],param_1[0x56f3e]);
  puVar2 = (undefined4 *)param_1[0x56f3d];
  param_1[0x56f3f] = 0;
  if ((1 < (uint)param_1[0x56f3e]) && (puVar2 != (undefined4 *)param_1[0x56f48])) {
    if ((puVar2 < (undefined4 *)param_1[0x56f45]) || ((undefined4 *)param_1[0x56f46] <= puVar2)) {
      FUN_00f47380((int)puVar2);
    }
    else {
      *puVar2 = param_1[0x56f43];
      param_1[0x56f43] = puVar2;
    }
  }
  GHIDRA_PART(uchar, local_4, 0) = 9;
  if ((int *)param_1[0x56f3b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f3b] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 8;
  if ((int *)param_1[0x56f3a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f3a] + 8))();
  }
  puVar2 = (undefined4 *)param_1[0x56f39];
  GHIDRA_PART(uchar, local_4, 0) = 7;
  if ((puVar2 != (undefined4 *)0x0) && (iVar1 = puVar2[1], puVar2[1] = iVar1 + -1, iVar1 + -1 == 0))
  {
    puVar2[1] = 1;
    (**(code **)*puVar2)((void *)(puVar2), 1);
  }
  GHIDRA_PART(uchar, local_4, 0) = 6;
  if (param_1[0x56f38] != 0) {
    (**(code **)(*(int *)(param_1[0x56f38] + 8) + 4))((void *)(param_1[0x56f38] + 8));
  }
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if ((int *)param_1[0x56f20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f20] + 0x28))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 4;
  if ((int *)param_1[0x56f1f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f1f] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[0x56f1e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f1e] + 8))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[0x56f1d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x56f1d] + 4))();
  }
  param_1[0x56f0d] = &PTR_LAB_01403934;
  piVar3 = (int *)param_1[0x56f08];
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar3 != (int *)0x0) {
    param_1[0x56f08] = 0;
    FUN_00571db0(piVar3,param_1[0x56f09],param_1[0x56f0a],param_1[0x56f0b],param_1[0x56f0c]);
  }
  local_4 = 0xffffffff;
  FUN_00a32550(param_1);
  ExceptionList = pvStack_c;
  return;
}

// FUN_00a45f10 @ 0x00a45f10 (SporeApp(V2).c:1009800)
undefined4 * FUN_00a45f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a45d10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a45f30 @ 0x00a45f30 (SporeApp(V2).c:1009812) [code_label, regvars]
undefined4 * FUN_00a45f30(void)
{
  extern uint LAB_0121a07a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a07a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x15bf58,"Audio",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a459d0(puVar1);
    if (puVar1 != (undefined4 *)0x0) {
      ExceptionList = local_c;
      return puVar1 + 0x56f06;
    }
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_00a45fa0 @ 0x00a45fa0 (SporeApp(V2).c:1009839)
void FUN_00a45fa0(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_014542d8;
  return;
}

// FUN_00a460d0 @ 0x00a460d0 (SporeApp(V2).c:1009848)
int FUN_00a460d0(void *this, uint *param_1)
{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  
  iVar1 = *(int *)((int)this + 0xc);
  uVar3 = *param_1 % *(uint *)((int)this + 8);
  puVar4 = (uint *)(*(int *)((int)this + 4) + uVar3 * 4);
  if (*(int *)(*(int *)((int)this + 4) + uVar3 * 4) != 0) {
    do {
      puVar2 = (uint *)*puVar4;
      if (*param_1 == *puVar2) break;
      puVar4 = puVar2 + 2;
    } while (puVar2[2] != 0);
    uVar3 = *puVar4;
    while ((uVar3 != 0 && (puVar2 = (uint *)*puVar4, *param_1 == *puVar2))) {
      *puVar4 = puVar2[2];
      FUN_00f47380((int)puVar2);
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
      uVar3 = *puVar4;
    }
  }
  return iVar1 - *(int *)((int)this + 0xc);
}

// FUN_00a46150 @ 0x00a46150 (SporeApp(V2).c:1009878) [ci_lift, regvars, stackref]
void FUN_00a46150_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  FUN_00a460d0((void *)(param_1 + 0xc),(uint *)&stack0x00000004);
  return;
}

// FUN_00a465b0 @ 0x00a465b0 (SporeApp(V2).c:1010078)
void FUN_00a465b0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01454300;
  param_1[1] = &PTR_LAB_014542fc;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x40000000;
  param_1[6] = 0;
  param_1[9] = 0;
  param_1[5] = 1;
  param_1[4] = &DAT_0154df28;
  return;
}

// FUN_00a46620 @ 0x00a46620 (SporeApp(V2).c:1010096)
undefined4 * FUN_00a46620(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01454300;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014542fc;
  FUN_00693230(*(int *)((int)this + 0x10),*(uint *)((int)this + 0x14));
  *(undefined4 *)((int)this + 0x18) = 0;
  if (1 < *(uint *)((int)this + 0x14)) {
    FUN_00f47380(*(int *)((int)this + 0x10));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined ***)this = &PTR_LAB_014542d8;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a466b0 @ 0x00a466b0 (SporeApp(V2).c:1010116) [ci_lift, unknown_ret]
undefined4 FUN_00a466b0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)sym_0_operator_0f4250((void *)((int)this + 0xc),&param_1);
  *puVar1 = param_2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a466d0 @ 0x00a466d0 (SporeApp(V2).c:1010128) [code_label, regvars, vcall_this]
bool FUN_00a466d0(void)
{
  extern uint LAB_0121a10a();
  int *piVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121a10a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  piVar1 = (int *)FUN_008de1a0();
  if (piVar1 != (int *)0x0) {
    puVar2 = FUN_00926020(0x70,"Audio",0);
    local_4 = 0;
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      FUN_00a19d60(puVar2);
      *puVar2 = &PTR_FUN_0145432c;
    }
    local_4 = 0xffffffff;
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1), 1,puVar2,0);
  }
  ExceptionList = local_c;
  return piVar1 != (int *)0x0;
}

// FUN_00a46760 @ 0x00a46760 (SporeApp(V2).c:1010161)
float10 FUN_00a46760(int *param_1)
{
  if (*param_1 == 1) {
    return (float10)(float)param_1[1];
  }
  return (float10)0;
}

// atom_getint @ 0x00a46770 (SporeApp(V2).c:1010172)
int atom_getint(int *param_1)
{
  if (*param_1 == 1) {
    return (int)(float)param_1[1];
  }
  return 0;
}

// FUN_00a46790 @ 0x00a46790 (SporeApp(V2).c:1010183) [ci_lift, unknown_ret]
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
undefined4 FUN_00a46790_ghidra(int *param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = DAT_016758c4;
  if (*param_2 == 2) {
    iVar1 = param_2[1];
    param_1[1] = param_2[2];
    *param_1 = iVar1;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[1] = DAT_016758c8;
  *param_1 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

// FUN_00a467c0 @ 0x00a467c0 (SporeApp(V2).c:1010202) [frame]
uint * FUN_00a467c0(uint *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
#define local_20 GHIDRA_FARR(char, [32], 0x20)
  
  if (*param_2 == 2) {
    *param_1 = param_2[1];
    param_1[1] = param_2[2];
    return param_1;
  }
  if (*param_2 == 1) {
    sprintf(local_20,(char *)&_Format_01454360,(double)(float)param_2[1]);
  }
  else {
    builtin_strncpy(local_20,"???",4);
  }
  gensym(param_1,local_20);
  return param_1;
}
#undef local_20

// FUN_00a46830 @ 0x00a46830 (SporeApp(V2).c:1010224) [ci_lift, frame]
uint * FUN_00a46830_ghidra(uint *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x438);
  int iVar1;
  size_t sVar2;
  int iVar3;
  int iVar4;
#define local_434 GHIDRA_FVAR(int, 0x434)
#define local_430 GHIDRA_FARR(char, [1000], 0x430)
#define local_48 GHIDRA_FVAR(undefined1, 0x48)
  
  iVar4 = 0;
  sVar2 = 1000;
  if (0 < param_2) {
    iVar3 = param_3 + 4;
    local_434 = param_2;
    do {
      if (*(int *)(iVar3 + -4) == 1) {
        iVar1 = FUN_0107f390(local_430 + iVar4,sVar2,"%g ");
      }
      else if (*(int *)(iVar3 + -4) == 2) {
        iVar1 = FUN_0107f390(local_430 + iVar4,sVar2,"%s ");
      }
      else {
        iVar1 = FUN_0107f390(local_430 + iVar4,sVar2,"??? ");
      }
      if (0 < iVar1) {
        iVar4 = iVar4 + iVar1;
        sVar2 = sVar2 - iVar1;
      }
      iVar3 = iVar3 + 0xc;
      local_434 = local_434 + -1;
    } while (local_434 != 0);
  }
  local_48 = 0;
  gensym(param_1,local_430);
  return param_1;
}
#undef local_434
#undef local_430
#undef local_48

// FUN_00a468f0 @ 0x00a468f0 (SporeApp(V2).c:1010265)
float10 FUN_00a468f0(int param_1, int param_2, int param_3)
{
  if ((param_1 < param_2) && (*(int *)(param_3 + param_1 * 0xc) == 1)) {
    return (float10)*(float *)(param_3 + param_1 * 0xc + 4);
  }
  return (float10)0;
}

// FUN_00a46920 @ 0x00a46920 (SporeApp(V2).c:1010276)
int FUN_00a46920(int param_1, int param_2, int param_3)
{
  if ((param_1 < param_2) && (*(int *)(param_3 + param_1 * 0xc) == 1)) {
    return (int)*(float *)(param_3 + param_1 * 0xc + 4);
  }
  return 0;
}

// FUN_00a46950 @ 0x00a46950 (SporeApp(V2).c:1010287) [ci_lift, unknown_ret]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a46950_ghidra(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = DAT_016758a0;
  uVar2 = DAT_0167589c;
  if (param_3 <= param_2) {
    *param_1 = DAT_0167589c;
    param_1[1] = uVar3;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar1 = param_4 + param_2 * 0xc;
  if (*(int *)(param_4 + param_2 * 0xc) == 2) {
    uVar2 = *(undefined4 *)(iVar1 + 4);
    param_1[1] = *(undefined4 *)(iVar1 + 8);
    *param_1 = uVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[1] = DAT_016758a0;
  *param_1 = uVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// atom_string @ 0x00a469b0 (SporeApp(V2).c:1010315) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 atom_string_ghidra(undefined4 *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a46b17();
  bool bVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
#define local_20 GHIDRA_FARR(char, [32], 0x20)
  
  switch(*param_1) {
  case 1: ;
    sprintf(local_20,(char *)&_Format_01454360,(double)(float)param_1[1]);
    pcVar6 = local_20;
    do {
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    if ((uint)((int)pcVar6 - (int)(local_20 + 1)) < param_3 - 1U) {
      pcVar6 = local_20;
      iVar4 = (int)param_2 - (int)pcVar6;
      do {
        cVar2 = *pcVar6;
        pcVar6[iVar4] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      return GHIDRA_UNKNOWN_RET;
    }
    if ((float)param_1[1] <= 0.0 && (float)param_1[1] != 0.0) {
      param_2[0] = '-';
      param_2[1] = '\0';
      return GHIDRA_UNKNOWN_RET;
    }
    pcVar6 = param_2 + -1;
    do {
      pcVar3 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
    } while (*pcVar3 != '\0');
    pcVar6[0] = '+';
    pcVar6[1] = '\0';
    return GHIDRA_UNKNOWN_RET;
  case 2: ;
    break;
  case 3: ;
    param_2[0] = ';';
    param_2[1] = '\0';
    return GHIDRA_UNKNOWN_RET;
  case 4: ;
    param_2[0] = ',';
    param_2[1] = '\0';
    return GHIDRA_UNKNOWN_RET;
  case 5: ;
  case 6: ;
    return GHIDRA_UNKNOWN_RET;
  case 7: ;
    return (undefined4)sprintf(param_2,(char *)&_Format_01454374);
  case 8: ;
    return (undefined4)sprintf(param_2,(char *)&_Format_01454370);
  default: ;
    return GHIDRA_UNKNOWN_RET;
  }
  pcVar6 = (char *)param_1[2];
  cVar2 = *pcVar6;
  uVar5 = 0;
  bVar1 = false;
  pcVar3 = pcVar6;
  if (cVar2 != '\0') {
    do {
      if ((((cVar2 == ';') || (cVar2 == ',')) || (cVar2 == '\\')) ||
         (((cVar2 == '$' && (pcVar3 == pcVar6)) && (('/' < pcVar3[1] && (pcVar3[1] < ':')))))) {
        bVar1 = true;
      }
      cVar2 = pcVar3[1];
      uVar5 = uVar5 + 1;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (bVar1) {
      for (pcVar3 = param_2; pcVar3 < param_2 + param_3 + -2; pcVar3 = pcVar3 + 1) {
        cVar2 = *pcVar6;
        if (cVar2 == '\0') goto LAB_00a46b17;
        if ((((cVar2 == ';') || (cVar2 == ',')) || (cVar2 == '\\')) ||
           ((((cVar2 == '$' && (pcVar3 == param_2)) && ('/' < pcVar6[1])) && (pcVar6[1] < ':')))) {
          *pcVar3 = '\\';
          pcVar3 = pcVar3 + 1;
        }
        *pcVar3 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      }
      if (*pcVar6 != '\0') {
        *pcVar3 = '*';
        pcVar3 = pcVar3 + 1;
      }
LAB_00a46b17: ;
      *pcVar3 = '\0';
      return GHIDRA_UNKNOWN_RET;
    }
  }
  if (uVar5 < param_3 - 1U) {
    do {
      cVar2 = *pcVar6;
      *param_2 = cVar2;
      pcVar6 = pcVar6 + 1;
      param_2 = param_2 + 1;
    } while (cVar2 != '\0');
    return GHIDRA_UNKNOWN_RET;
  }
  strncpy(param_2,pcVar6,param_3 - 2);
  (param_2 + param_3 + -2)[0] = '*';
  (param_2 + param_3 + -2)[1] = '\0';
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_20

// FUN_00a46bc0 @ 0x00a46bc0 (SporeApp(V2).c:1010432) [frame]
void FUN_00a46bc0(int param_1, undefined4 *param_2, char *param_3, size_t param_4)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
#define local_50 GHIDRA_FARR(char, [80], 0x50)
  
  iVar1 = 0;
  *param_3 = '\0';
  local_50[0] = ' ';
  if (0 < param_1) {
    do {
      atom_string(param_2,local_50 + 1,0x4f);
      strncat(param_3,local_50 + (iVar1 == 0),param_4);
      iVar1 = iVar1 + 1;
      param_2 = param_2 + 3;
    } while (iVar1 < param_1);
  }
  return;
}
#undef local_50

// FUN_00a46c20 @ 0x00a46c20 (SporeApp(V2).c:1010454)
undefined4 * FUN_00a46c20(void)
{
  undefined4 *puVar1;
  void *pvVar2;
  
  puVar1 = getbytes(8,"EAPd/t_binbuf");
  *puVar1 = 0;
  pvVar2 = getbytes(0,"EAPd/t_binbuf_atoms");
  puVar1[1] = pvVar2;
  return puVar1;
}

// FUN_00a46c50 @ 0x00a46c50 (SporeApp(V2).c:1010469) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00a46c50_ghidra(int param_1)
{
  FUN_00a49650(*(undefined4 *)(param_1 + 4));
  return (undefined4)FUN_00a49650(param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a46c80 @ 0x00a46c80 (SporeApp(V2).c:1010479) [ci_lift, unknown_ret]
undefined4 FUN_00a46c80_ghidra(int *param_1)
{
  void *pvVar1;
  
  pvVar1 = EA_Audio_Eapd_resizebytes((void *)param_1[1],*param_1 * 0xc,0,"EAPd/t_binbuf_atoms");
  param_1[1] = (int)pvVar1;
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a46cb0 @ 0x00a46cb0 (SporeApp(V2).c:1010492) [ci_lift, code_label, frame]
void FUN_00a46cb0_ghidra(int *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x418);
  extern uint LAB_00a46e8b();
  extern uint LAB_00a46eab();
  extern uint LAB_00a46ebc();
  extern uint LAB_00a47046();
  char *pcVar1;
  char cVar2;
  char cVar3;
  bool bVar4;
  bool bVar5;
  char *pcVar6;
  uint *puVar7;
  void *pvVar8;
  char *pcVar9;
  int iVar10;
  bool bVar11;
  bool bVar12;
  double dVar13;
#define local_418 GHIDRA_FVAR(undefined4 *, 0x418)
#define local_414 GHIDRA_FVAR(int, 0x414)
#define local_410 GHIDRA_FVAR(int, 0x410)
#define local_408 GHIDRA_FVAR(char *, 0x408)
#define local_3fc GHIDRA_FARR(uint, [2], 0x3fc)
#define local_3f4 GHIDRA_FARR(uint, [2], 0x3f4)
#define local_3ec GHIDRA_FVAR(char, 0x3ec)
#define local_3eb GHIDRA_FVAR(char, 0x3eb)
#define local_3ea GHIDRA_FVAR(char, 0x3ea)
#define local_3e9 GHIDRA_FARR(char, [997], 0x3e9)
#define local_4 GHIDRA_FARR(char, [4], 0x4)
  
  pcVar6 = param_2 + param_3;
  local_414 = 0x10;
  local_410 = 0;
  FUN_00a49650(param_1[1]);
  local_418 = getbytes(0xc0,"EAPd/t_binbuf_atoms");
  param_1[1] = (int)local_418;
  *param_1 = 0;
  while (param_2 != pcVar6) {
    while ((((cVar2 = *param_2, cVar2 == ' ' || (cVar2 == '\n')) || (cVar2 == '\r')) ||
           (cVar2 == '\t'))) {
      param_2 = param_2 + 1;
      if (param_2 == pcVar6) goto LAB_00a47046;
    }
    if (param_2 == pcVar6) break;
    cVar2 = *param_2;
    if (cVar2 == ';') {
      *local_418 = 3;
      local_418[1] = 0;
      param_2 = param_2 + 1;
    }
    else if (cVar2 == ',') {
      *local_418 = 4;
      local_418[1] = 0;
      param_2 = param_2 + 1;
    }
    else {
      iVar10 = 0;
      local_408 = &local_3ec;
      do {
        cVar3 = *param_2;
        *local_408 = cVar3;
        param_2 = param_2 + 1;
        if (-1 < iVar10) {
          bVar11 = 9 < (byte)(cVar3 - 0x30U);
          bVar12 = cVar3 == '.';
          if ((cVar3 == '-') || (cVar3 == '+')) {
            bVar5 = true;
          }
          else {
            bVar5 = false;
          }
          if ((cVar3 == 'e') || (cVar3 == 'E')) {
            bVar4 = true;
          }
          else {
            bVar4 = false;
          }
          if (iVar10 == 0) {
            if (cVar3 == '-') {
              iVar10 = 1;
            }
            else if (bVar11) {
              iVar10 = (uint)bVar12 * 4 + -1;
            }
            else {
              iVar10 = 2;
            }
          }
          else if (iVar10 == 1) {
            if (bVar11) {
              iVar10 = (uint)bVar12 * 4 + -1;
            }
            else {
              iVar10 = 2;
            }
          }
          else if (iVar10 == 2) {
            if (bVar12) {
              iVar10 = 4;
            }
            else {
LAB_00a46e8b: ;
              if (bVar4) {
                iVar10 = 6;
              }
              else {
LAB_00a46ebc: ;
                if (bVar11) {
                  iVar10 = -1;
                }
              }
            }
          }
          else if (iVar10 == 3) {
            iVar10 = (-(uint)!bVar11 & 6) - 1;
          }
          else if (iVar10 == 4) {
            if (bVar11) {
              iVar10 = (-(uint)bVar4 & 7) - 1;
            }
            else {
              iVar10 = 5;
            }
          }
          else {
            if (iVar10 == 5) goto LAB_00a46e8b;
            if (iVar10 == 6) {
              if (bVar5) {
                iVar10 = 7;
              }
              else {
LAB_00a46eab: ;
                iVar10 = (-(uint)!bVar11 & 9) - 1;
              }
            }
            else {
              if (iVar10 == 7) goto LAB_00a46eab;
              if (iVar10 == 8) goto LAB_00a46ebc;
            }
          }
        }
        if (cVar3 != '\\') {
          local_408 = local_408 + 1;
        }
      } while (((param_2 != pcVar6) && (local_408 != local_4)) &&
              ((cVar3 == '\\' ||
               (((((cVar3 = *param_2, cVar3 != ' ' && (cVar3 != '\n')) && (cVar3 != '\r')) &&
                 ((cVar3 != '\t' && (cVar3 != ',')))) && (cVar3 != ';'))))));
      *local_408 = '\0';
      if (((local_3ec == '$') && ((byte)(local_3eb - 0x30U) < 10)) && (cVar2 != '\\')) {
        pcVar9 = &local_3ea;
        cVar2 = local_3ea;
        while (cVar2 != '\0') {
          if ((cVar2 < '0') || ('9' < cVar2)) {
            *local_418 = 8;
            puVar7 = gensym(local_3fc,&local_3eb);
            local_418[1] = *puVar7;
            local_418[2] = puVar7[1];
            goto LAB_00a46fed;
          }
          pcVar1 = pcVar9 + 1;
          pcVar9 = pcVar9 + 1;
          cVar2 = *pcVar1;
        }
        *local_418 = 7;
        iVar10 = atoi(&local_3eb);
        local_418[1] = iVar10;
      }
      else if ((((iVar10 == 2) || (iVar10 == 4)) || (iVar10 == 5)) || (iVar10 == 8)) {
        *local_418 = 1;
        dVar13 = atof(&local_3ec);
        local_418[1] = (float)dVar13;
      }
      else {
        *local_418 = 2;
        puVar7 = gensym(local_3f4,&local_3ec);
        local_418[1] = *puVar7;
        local_418[2] = puVar7[1];
      }
    }
LAB_00a46fed: ;
    local_418 = local_418 + 3;
    local_410 = local_410 + 1;
    if (local_410 == local_414) {
      pvVar8 = EA_Audio_Eapd_resizebytes((void *)param_1[1],local_414 * 0xc,local_414 * 0x18,
                            "EAPd/t_binbuf_atoms");
      param_1[1] = (int)pvVar8;
      local_414 = local_414 * 2;
      local_418 = (undefined4 *)((int)pvVar8 + local_410 * 0xc);
    }
    if (param_2 == pcVar6) break;
  }
LAB_00a47046: ;
  pvVar8 = EA_Audio_Eapd_resizebytes((void *)param_1[1],local_414 * 0xc,local_410 * 0xc,"EAPd/t_binbuf_atoms");
  *param_1 = local_410;
  param_1[1] = (int)pvVar8;
  return;
}
#undef local_418
#undef local_414
#undef local_410
#undef local_408
#undef local_3fc
#undef local_3f4
#undef local_3ec
#undef local_3eb
#undef local_3ea
#undef local_3e9
#undef local_4

// EA_Audio_Eapd_binbuf_gettext @ 0x00a47080 (SporeApp(V2).c:1010691) [ci_lift, frame]
void EA_Audio_Eapd_binbuf_gettext_ghidra(int *param_1, undefined4 *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x3e8);
  char cVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  pvVar3 = getbytes(0,"EAPd/char");
  piVar7 = (int *)param_1[1];
  iVar4 = *param_1;
  pcVar8 = (char *)0x0;
  if (iVar4 != 0) {
    do {
      iVar4 = iVar4 + -1;
      pcVar9 = pcVar8;
      if ((((*piVar7 == 3) || (*piVar7 == 4)) && (pcVar8 != (char *)0x0)) &&
         ((pcVar8 + -1)[(int)pvVar3] == ' ')) {
        pcVar9 = pcVar8 + -1;
      }
      atom_string(piVar7,local_3e8,1000);
      pcVar8 = local_3e8;
      do {
        cVar1 = *pcVar8;
        pcVar8 = pcVar8 + 1;
      } while (cVar1 != '\0');
      pcVar8 = pcVar8 + (int)(pcVar9 + (1 - (int)(local_3e8 + 1)));
      pvVar5 = EA_Audio_Eapd_resizebytes(pvVar3,(uint)pcVar9,(uint)pcVar8,"EAPd/char");
      if (pvVar5 == (void *)0x0) break;
      pcVar6 = local_3e8;
      iVar2 = (int)pcVar9 - (int)pcVar6;
      do {
        cVar1 = *pcVar6;
        pcVar6[(int)pvVar5 + iVar2] = cVar1;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      *(byte *)((int)pvVar5 + (int)(pcVar8 + -1)) = ((*piVar7 != 3) - 1U & 0xea) + 0x20;
      piVar7 = piVar7 + 3;
      pvVar3 = pvVar5;
      pcVar9 = pcVar8;
    } while (iVar4 != 0);
    pcVar8 = pcVar9;
    if (((pcVar8 != (char *)0x0) && ((pcVar8 + -1)[(int)pvVar3] == ' ')) &&
       (pvVar5 = EA_Audio_Eapd_resizebytes(pvVar3,(uint)pcVar8,(uint)(pcVar8 + -1),"EAPd/char"),
       pvVar5 != (void *)0x0)) {
      pcVar8 = pcVar8 + -1;
      pvVar3 = pvVar5;
    }
  }
  *param_2 = pvVar3;
  *param_3 = (uint)pcVar8;
  return;
}
#undef local_3e8

// FUN_00a471a0 @ 0x00a471a0 (SporeApp(V2).c:1010753) [ci_lift, unknown_ret]
undefined4 FUN_00a471a0_ghidra(int *param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  
  iVar1 = *param_1 + param_2;
  pvVar2 = EA_Audio_Eapd_resizebytes((void *)param_1[1],*param_1 * 0xc,iVar1 * 0xc,"EAPd/t_binbuf_atoms");
  if (pvVar2 != (void *)0x0) {
    param_1[1] = (int)pvVar2;
    puVar3 = (undefined4 *)((int)pvVar2 + *param_1 * 0xc);
    for (; param_2 != 0; param_2 = param_2 + -1) {
      *puVar3 = *param_3;
      puVar3[1] = param_3[1];
      puVar3[2] = param_3[2];
      param_3 = param_3 + 3;
      puVar3 = puVar3 + 3;
    }
    *param_1 = iVar1;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a47220 @ 0x00a47220 (SporeApp(V2).c:1010779) [ci_lift, frame, regvars, stackref]
void FUN_00a47220_ghidra(int *param_1, undefined1 *param_2)
{
  GHIDRA_FRAME(0x4b0);
  undefined4 stack0xfffffb44;
  int **ppiVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int **ppiVar7;
  undefined1 *puVar8;
  undefined1 **ppuVar9;
  int iVar10;
#define local_4b0 GHIDRA_FARR(undefined4, [300], 0x4b0)
  
  iVar10 = 0;
  ppiVar7 = &param_1;
  ppuVar9 = &param_2;
  puVar8 = param_2;
  puVar5 = (undefined4 *)&stack0xfffffb44;
  do {
    puVar6 = puVar5 + 3;
    uVar2 = *puVar8;
    puVar8 = puVar8 + 1;
    switch(uVar2) {
    case 0x2c: ;
      *puVar6 = 4;
      goto LAB_00a472be;
    default: ;
      goto switchD_00a47263_caseD_2d;
    case 0x3b: ;
      *puVar6 = 3;
LAB_00a472be: ;
      puVar5[4] = 0;
      break;
    case 0x66: ;
      ppiVar1 = ppiVar7 + 2;
      ppuVar9 = ppuVar9 + 2;
      ppiVar7 = ppiVar7 + 2;
      puVar5[4] = (float)*(double *)ppiVar1;
      *puVar6 = 1;
      break;
    case 0x69: ;
      puVar3 = ppuVar9[1];
      ppuVar9 = ppuVar9 + 1;
      *puVar6 = 1;
      ppiVar7 = ppiVar7 + 1;
      puVar5[4] = (float)(int)puVar3;
      break;
    case 0x73: ;
      ppuVar9 = ppuVar9 + 2;
      puVar5[4] = ppiVar7[2];
      piVar4 = ppiVar7[3];
      *puVar6 = 2;
      puVar5[5] = piVar4;
      ppiVar7 = ppiVar7 + 2;
    }
    iVar10 = iVar10 + 1;
    puVar5 = puVar6;
  } while (iVar10 < 100);
switchD_00a47263_caseD_2d: ;
  FUN_00a471a0(param_1,iVar10,local_4b0);
  return;
}
#undef local_4b0

// FUN_00a47350 @ 0x00a47350 (SporeApp(V2).c:1010846) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00a47350_ghidra(int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x420);
  extern uint LAB_00a47467();
  extern uint LAB_00a474a2();
  byte bVar1;
  int *piVar2;
  void *pvVar3;
  uint *puVar4;
  byte *pbVar5;
  int iVar6;
  byte *pbVar7;
  byte *pbVar8;
  uint *puVar9;
  undefined4 *puVar10;
  bool bVar11;
  char *pcVar12;
#define local_41c GHIDRA_FVAR(int, 0x41c)
#define local_418 GHIDRA_FARR(uint, [2], 0x418)
#define local_410 GHIDRA_FARR(uint, [2], 0x410)
#define local_408 GHIDRA_FARR(uint, [2], 0x408)
#define local_400 GHIDRA_FARR(uint, [2], 0x400)
#define local_3f8 GHIDRA_FARR(uint, [2], 0x3f8)
#define local_3f0 GHIDRA_FARR(uint, [2], 0x3f0)
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  piVar2 = getbytes(8,"EAPd/t_binbuf");
  *piVar2 = 0;
  pvVar3 = getbytes(0,"EAPd/t_binbuf_atoms");
  piVar2[1] = (int)pvVar3;
  FUN_00a471a0(piVar2,*param_2,(undefined4 *)param_2[1]);
  puVar10 = (undefined4 *)piVar2[1];
  local_41c = 0;
  if (0 < *piVar2) {
    puVar9 = puVar10 + 1;
    do {
      switch(*puVar10) {
      case 2: ;
        pbVar7 = (byte *)puVar9[1];
        pbVar8 = &_SubStr_013fb1c0;
        pbVar5 = pbVar7;
        do {
          bVar1 = *pbVar5;
          bVar11 = bVar1 < *pbVar8;
          if (bVar1 != *pbVar8) {
LAB_00a47467: ;
            iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00a4746c;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar5[1];
          bVar11 = bVar1 < pbVar8[1];
          if (bVar1 != pbVar8[1]) goto LAB_00a47467;
          pbVar5 = pbVar5 + 2;
          pbVar8 = pbVar8 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_00a4746c: ;
        if (iVar6 == 0) {
          pcVar12 = ";";
          puVar4 = local_408;
          goto LAB_00a474b4;
        }
        pbVar5 = &DAT_01436588;
        do {
          bVar1 = *pbVar7;
          bVar11 = bVar1 < *pbVar5;
          if (bVar1 != *pbVar5) {
LAB_00a474a2: ;
            iVar6 = (1 - (uint)bVar11) - (uint)(bVar11 != 0);
            goto LAB_00a474a7;
          }
          if (bVar1 == 0) break;
          bVar1 = pbVar7[1];
          bVar11 = bVar1 < pbVar5[1];
          if (bVar1 != pbVar5[1]) goto LAB_00a474a2;
          pbVar7 = pbVar7 + 2;
          pbVar5 = pbVar5 + 2;
        } while (bVar1 != 0);
        iVar6 = 0;
LAB_00a474a7: ;
        if (iVar6 == 0) {
          puVar4 = local_3f8;
          goto LAB_00a474af;
        }
        goto switchD_00a473be_caseD_5;
      case 3: ;
        pcVar12 = ";";
        puVar4 = local_400;
        goto LAB_00a474b4;
      case 4: ;
        puVar4 = local_3f0;
LAB_00a474af: ;
        pcVar12 = ",";
LAB_00a474b4: ;
        *puVar10 = 2;
        puVar4 = gensym(puVar4,pcVar12);
        break;
      default: ;
        goto switchD_00a473be_caseD_5;
      case 7: ;
        sprintf(local_3e8,(char *)&_Format_01454374,*puVar9);
        *puVar10 = 2;
        puVar4 = gensym(local_418,local_3e8);
        break;
      case 8: ;
        sprintf(local_3e8,(char *)&_Format_01454370,puVar9[1]);
        *puVar10 = 2;
        puVar4 = gensym(local_410,local_3e8);
      }
      *puVar9 = *puVar4;
      puVar9[1] = puVar4[1];
switchD_00a473be_caseD_5: ;
      local_41c = local_41c + 1;
      puVar10 = puVar10 + 3;
      puVar9 = puVar9 + 3;
    } while (local_41c < *piVar2);
  }
  FUN_00a471a0(param_1,*piVar2,(undefined4 *)piVar2[1]);
  FUN_00a49650(piVar2[1]);
  return (undefined4)FUN_00a49650(piVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_41c
#undef local_418
#undef local_410
#undef local_408
#undef local_400
#undef local_3f8
#undef local_3f0
#undef local_3e8

// FUN_00a47540 @ 0x00a47540 (SporeApp(V2).c:1010970) [frame]
void FUN_00a47540(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_c = 3;
  local_8 = 0;
  FUN_00a471a0(param_1,1,&local_c);
  return;
}
#undef local_c
#undef local_8

// FUN_00a47570 @ 0x00a47570 (SporeApp(V2).c:1010984) [ci_lift, code_label, frame]
void FUN_00a47570_ghidra(int *param_1, uint param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a47610();
  extern uint LAB_00a47656();
  int iVar1;
  byte *pbVar2;
  byte bVar3;
  void *pvVar4;
  uint uVar5;
  byte *pbVar6;
  int iVar7;
  uint *puVar8;
  byte *pbVar9;
  uint *puVar10;
  int *piVar11;
  bool bVar12;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  uVar5 = param_2;
  iVar1 = *param_1 + param_2;
  pvVar4 = EA_Audio_Eapd_resizebytes((void *)param_1[1],*param_1 * 0xc,iVar1 * 0xc,"EAPd/t_binbuf_atoms");
  if (pvVar4 != (void *)0x0) {
    param_1[1] = (int)pvVar4;
    piVar11 = (int *)((int)pvVar4 + *param_1 * 0xc);
    if (uVar5 != 0) {
      puVar10 = (uint *)(piVar11 + 1);
      do {
        uVar5 = uVar5 - 1;
        if (*param_3 == 2) {
          pbVar2 = (byte *)param_3[2];
          pbVar9 = &_SubStr_013fb1c0;
          pbVar6 = pbVar2;
          do {
            bVar3 = *pbVar6;
            bVar12 = bVar3 < *pbVar9;
            if (bVar3 != *pbVar9) {
LAB_00a47610: ;
              iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
              goto LAB_00a47615;
            }
            if (bVar3 == 0) break;
            bVar3 = pbVar6[1];
            bVar12 = bVar3 < pbVar9[1];
            if (bVar3 != pbVar9[1]) goto LAB_00a47610;
            pbVar6 = pbVar6 + 2;
            pbVar9 = pbVar9 + 2;
          } while (bVar3 != 0);
          iVar7 = 0;
LAB_00a47615: ;
          if (iVar7 == 0) {
            *puVar10 = 0;
            *piVar11 = 3;
          }
          else {
            pbVar9 = &DAT_01436588;
            pbVar6 = pbVar2;
            do {
              bVar3 = *pbVar6;
              bVar12 = bVar3 < *pbVar9;
              if (bVar3 != *pbVar9) {
LAB_00a47656: ;
                iVar7 = (1 - (uint)bVar12) - (uint)(bVar12 != 0);
                goto LAB_00a4765b;
              }
              if (bVar3 == 0) break;
              bVar3 = pbVar6[1];
              bVar12 = bVar3 < pbVar9[1];
              if (bVar3 != pbVar9[1]) goto LAB_00a47656;
              pbVar6 = pbVar6 + 2;
              pbVar9 = pbVar9 + 2;
            } while (bVar3 != 0);
            iVar7 = 0;
LAB_00a4765b: ;
            if (iVar7 == 0) {
              *puVar10 = 0;
              *piVar11 = 4;
            }
            else {
              if (*pbVar2 == 0x24) {
                if (('/' < (char)pbVar2[1]) && ((char)pbVar2[1] < ':')) {
                  bVar3 = pbVar2[2];
                  pbVar6 = pbVar2 + 2;
                  bVar12 = false;
                  if (bVar3 != 0) {
                    do {
                      if (((char)bVar3 < '0') || ('9' < (char)bVar3)) {
                        bVar12 = true;
                      }
                      bVar3 = pbVar6[1];
                      pbVar6 = pbVar6 + 1;
                    } while (bVar3 != 0);
                    if (bVar12) {
                      *piVar11 = 8;
                      puVar8 = gensym(local_8,(char *)(pbVar2 + 1));
                      *puVar10 = *puVar8;
                      puVar10[1] = puVar8[1];
                      goto LAB_00a4774e;
                    }
                  }
                  param_2 = 0;
                  sscanf((char *)(pbVar2 + 1),(char *)&_Format_013fc740,&param_2);
                  *piVar11 = 7;
                  *puVar10 = param_2;
                  goto LAB_00a4774e;
                }
              }
              *piVar11 = *param_3;
              piVar11[1] = param_3[1];
              piVar11[2] = param_3[2];
            }
          }
        }
        else {
          *piVar11 = *param_3;
          piVar11[1] = param_3[1];
          piVar11[2] = param_3[2];
        }
LAB_00a4774e: ;
        param_3 = param_3 + 3;
        piVar11 = piVar11 + 3;
        puVar10 = puVar10 + 3;
      } while (uVar5 != 0);
    }
    *param_1 = iVar1;
  }
  return;
}
#undef local_8

// FUN_00a47780 @ 0x00a47780 (SporeApp(V2).c:1011113)
void FUN_00a47780(int *param_1, char *param_2, size_t param_3)
{
  FUN_00a46bc0(*param_1,(undefined4 *)param_1[1],param_2,param_3);
  return;
}

// FUN_00a477a0 @ 0x00a477a0 (SporeApp(V2).c:1011122) [code_label, frame]
undefined4 FUN_00a477a0(undefined4 param_1, char *param_2, int param_3, int param_4, int param_5, uint *param_6)
{
  GHIDRA_FRAME(0x3f0);
  extern uint LAB_00a478a0();
  char *pcVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  uint uVar5;
  uint *puVar6;
  char **_Format;
#define local_3f0 GHIDRA_FARR(uint, [2], 0x3f0)
#define local_3e8 GHIDRA_FVAR(char, 0x3e8)
#define local_3e7 GHIDRA_FARR(undefined1, [999], 0x3e7)
  
  bVar2 = true;
  lVar3 = atol(param_2);
  local_3e8 = '\0';
  memset(local_3e7,0,999);
  uVar5 = CONCAT31((int3)((uint)param_2 >> 8),*param_2);
  if (*param_2 != '\0') {
    do {
      if (9 < (byte)((char)uVar5 - 0x30U)) break;
      if ((((char)uVar5 == '\0') || (lVar3 < 0)) || (param_3 < lVar3)) {
        if (param_5 != 0) {
          _Format = &_Format_01454374;
          lVar4 = lVar3;
          goto LAB_00a4785a;
        }
        bVar2 = false;
      }
      else if (lVar3 == 0) {
        lVar4 = FUN_00a4a4b0();
        _Format = &_Format_013fc740;
LAB_00a4785a: ;
        uVar5 = sprintf(&local_3e8,(char *)_Format,lVar4);
      }
      else {
        uVar5 = atom_string((undefined4 *)(param_4 + -0xc + lVar3 * 0xc),&local_3e8,499);
      }
      pcVar1 = param_2 + 1;
      uVar5 = CONCAT31((int3)(uVar5 >> 8),*pcVar1);
      param_2 = param_2 + 1;
    } while (*pcVar1 != '\0');
    if (!bVar2) goto LAB_00a478a0;
  }
  strncat(&local_3e8,param_2,499);
  puVar6 = gensym(local_3f0,&local_3e8);
  *param_6 = *puVar6;
  uVar5 = puVar6[1];
  param_6[1] = uVar5;
LAB_00a478a0: ;
  return CONCAT31((int3)(uVar5 >> 8),bVar2);
}
#undef local_3f0
#undef local_3e8
#undef local_3e7

// FUN_00a478b0 @ 0x00a478b0 (SporeApp(V2).c:1011179) [code_label, frame]
#undef DAT_016753e8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a478b0(int *param_1, int *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00a479a0();
  int iVar1;
  undefined4 *puVar2;
  undefined *puVar3;
  undefined4 uVar4;
  uint *puVar5;
  int iVar6;
  uint uVar7;
  undefined *puVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FARR(uint, [2], 0x18)
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
  
  puVar3 = PTR_DAT_01554260;
  iVar9 = *param_1;
  piVar10 = (int *)param_1[1];
  PTR_DAT_01554260 = puVar3;
joined_r0x00a478d4: ;
  do {
    if (param_2 != (int *)0x0) {
LAB_00a479c3: ;
      if (iVar9 == 0) {
        return;
      }
      local_38 = 0;
      local_34 = param_2;
      piVar11 = piVar10 + 1;
      do {
        puVar8 = PTR_DAT_01554260;
        if (PTR_DAT_0155425c <= PTR_DAT_01554260) {
LAB_00a47bcc: ;
          PTR_DAT_01554260 = puVar3;
          return;
        }
        switch(*piVar10) {
        case 1: ;
        case 2: ;
          *(int *)PTR_DAT_01554260 = *piVar10;
          *(int *)(PTR_DAT_01554260 + 4) = piVar10[1];
          *(int *)(PTR_DAT_01554260 + 8) = piVar10[2];
          goto LAB_00a47b18;
        case 3: ;
          if (param_2 != &DAT_016753e8) {
            local_34 = (int *)0x0;
            goto LAB_00a47b43;
          }
          *(undefined4 *)PTR_DAT_01554260 = 2;
          puVar5 = gensym(local_18,";");
          *(uint *)(PTR_DAT_01554260 + 4) = *puVar5;
          uVar7 = puVar5[1];
          break;
        case 4: ;
          if (param_2 != &DAT_016753e8) goto LAB_00a47b43;
          *(undefined4 *)PTR_DAT_01554260 = 2;
          puVar5 = gensym(local_10,",");
          *(uint *)(PTR_DAT_01554260 + 4) = *puVar5;
          uVar7 = puVar5[1];
          break;
        default: ;
          goto LAB_00a47bcc;
        case 7: ;
          iVar6 = *piVar11;
          if ((0 < iVar6) && (iVar6 <= param_3)) {
            puVar2 = (undefined4 *)(param_4 + -0xc + iVar6 * 0xc);
            *(undefined4 *)PTR_DAT_01554260 = *puVar2;
            *(undefined4 *)(PTR_DAT_01554260 + 4) = puVar2[1];
            uVar7 = puVar2[2];
            break;
          }
          *(undefined4 *)PTR_DAT_01554260 = 1;
          if (iVar6 == 0) {
            iVar6 = FUN_00a4a4b0();
            *(float *)(PTR_DAT_01554260 + 4) = (float)iVar6;
            puVar8 = PTR_DAT_01554260;
          }
          else {
            *(undefined4 *)(puVar8 + 4) = 0;
          }
          goto LAB_00a47b18;
        case 8: ;
          uVar4 = FUN_00a477a0(*piVar11,(char *)piVar11[1],param_3,param_4,
                               (uint)(param_2 == &DAT_016753e8),&local_28);
          if ((char)uVar4 == '\0') {
            PTR_DAT_01554260 = puVar3;
            return;
          }
          *(undefined4 *)PTR_DAT_01554260 = 2;
          *(uint *)(PTR_DAT_01554260 + 4) = local_28;
          uVar7 = local_24;
        }
        *(uint *)(PTR_DAT_01554260 + 8) = uVar7;
        puVar8 = PTR_DAT_01554260;
LAB_00a47b18: ;
        PTR_DAT_01554260 = puVar8 + 0xc;
        iVar9 = iVar9 + -1;
        local_38 = local_38 + 1;
        piVar10 = piVar10 + 3;
        piVar11 = piVar11 + 3;
      } while (iVar9 != 0);
LAB_00a47b43: ;
      if (local_38 != 0) {
        if (*(int *)puVar3 == 1) {
          if (local_38 == 1) {
            EA_Audio_Eapd_pd_float(param_2,*(undefined4 *)(puVar3 + 4));
          }
          else {
            FUN_00a495b0(param_2,DAT_016758ac,DAT_016758b0,local_38,puVar3);
          }
        }
        else if (*(int *)puVar3 == 2) {
          FUN_00a48100(param_2,*(int *)(puVar3 + 4),*(undefined4 *)(puVar3 + 8),local_38 + -1,
                       (int *)(puVar3 + 0xc));
        }
      }
      if (iVar9 == 0) {
        PTR_DAT_01554260 = puVar3;
        return;
      }
      piVar10 = piVar10 + 3;
      iVar9 = iVar9 + -1;
      param_2 = local_34;
      PTR_DAT_01554260 = puVar3;
      goto joined_r0x00a478d4;
    }
    if (iVar9 == 0) {
      return;
    }
    while ((iVar6 = *piVar10, iVar6 == 3 || (iVar6 == 4))) {
      iVar9 = iVar9 + -1;
      piVar10 = piVar10 + 3;
      if (iVar9 == 0) {
        return;
      }
    }
    if (iVar9 == 0) {
      return;
    }
    if (iVar6 == 7) {
      iVar6 = piVar10[1];
      if (((0 < iVar6) && (iVar6 <= param_3)) &&
         (iVar1 = param_4 + iVar6 * 0xc, *(int *)(param_4 + -0xc + iVar6 * 0xc) == 2)) {
        local_30 = *(uint *)(iVar1 + -8);
        local_2c = *(uint *)(iVar1 + -4);
        goto LAB_00a47983;
      }
    }
    else {
      if (iVar6 == 8) {
        uVar4 = FUN_00a477a0(piVar10[1],(char *)piVar10[2],param_3,param_4,0,&local_30);
        if ((char)uVar4 == '\0') goto LAB_00a479a0;
      }
      else {
        puVar5 = (uint *)FUN_00a46790(local_20,piVar10);
        local_30 = *puVar5;
        local_2c = puVar5[1];
      }
LAB_00a47983: ;
      param_2 = (int *)FUN_00a671d0(local_30);
      if (param_2 != (int *)0x0) {
        piVar10 = piVar10 + 3;
        iVar9 = iVar9 + -1;
        goto LAB_00a479c3;
      }
    }
LAB_00a479a0: ;
    do {
      piVar10 = piVar10 + 3;
      iVar9 = iVar9 + -1;
      if (iVar9 == 0) break;
    } while (*piVar10 != 3);
  } while( true );
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_18
#undef local_10
#undef DAT_016753e8
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

// FUN_00a47c00 @ 0x00a47c00 (SporeApp(V2).c:1011365) [ci_lift, frame]
int * FUN_00a47c00_ghidra(char *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  uint *puVar4;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  piVar1 = (int *)FUN_00a4a430();
  piVar2 = getbytes(8,"EAPd/t_binbuf");
  *piVar2 = 0;
  pvVar3 = getbytes(0,"EAPd/t_binbuf_atoms");
  piVar2[1] = (int)pvVar3;
  FUN_00a46cb0(piVar2,param_1,param_2);
  FUN_00a478b0(piVar2,(int *)0x0,0,0);
  FUN_00a49650(piVar2[1]);
  FUN_00a49650(piVar2);
  piVar2 = (int *)FUN_00a4a430();
  if (piVar2 != piVar1) {
    puVar4 = gensym(local_8,"pop");
    FUN_00a487f0(piVar2,*puVar4,puVar4[1],"i");
  }
  return piVar2;
}
#undef local_8

// FUN_00a47d00 @ 0x00a47d00 (SporeApp(V2).c:1011393) [code_label, frame, vcall_this_dataflow, vcall_this_explicit]
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675894 (*(int *)GIMG(0x1675894))
#define DAT_01675898 (*(int *)GIMG(0x1675898))
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
void FUN_00a47d00(int *param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a47d70();
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *param_1;
  local_8 = param_2;
  local_4 = param_3;
  local_c = 2;
  if (*(undefined1 **)(iVar1 + 0x34) != &LAB_00a47d70) {
    (**(code **)(iVar1 + 0x34))(param_1,DAT_016758ac,DAT_016758b0);
    return;
  }
  (**(code **)(iVar1 + 0x38))(param_1,DAT_01675894,DAT_01675898,1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef local_4
#undef DAT_01675894
#undef DAT_01675898
#undef DAT_016758ac
#undef DAT_016758b0
#define DAT_01675894 (*(undefined4 *)GIMG(0x1675894))
#define DAT_01675898 (*(undefined4 *)GIMG(0x1675898))
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))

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

// EA_Audio_Eapd_class_setwidget @ 0x00a47fb0 (SporeApp(V2).c:1011547) [ci_lift, unknown_ret]
undefined4 EA_Audio_Eapd_class_setwidget_ghidra(int param_1, undefined4 param_2)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x3c) = param_2;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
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

// FUN_00a480b0 @ 0x00a480b0 (SporeApp(V2).c:1011599) [ci_lift, regvars, reloc_const]
#undef DAT_016753e8
#undef DAT_01675408
#undef DAT_016758a4
#define DAT_016753e8 (*(int * *)GIMG(0x16753e8))
#define DAT_01675408 (*(undefined4 *)GIMG(0x1675408))
#define DAT_016758a4 (*(undefined4 *)GIMG(0x16758a4))
undefined4 FUN_00a480b0_ghidra(void)
{
  uint in_EAX;
  undefined4 uVar1;
  
  if ((DAT_016753e8 != 0) && (DAT_01675408 != 0)) {
    uVar1 = FUN_00a671b0(((int)GIMG(0x1675408)),DAT_016758a4);
    DAT_01675408 = 0;
    DAT_016753e8 = 0;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_016753e8
#undef DAT_01675408
#undef DAT_016758a4
#define DAT_016753e8 (*(undefined4 *)GIMG(0x16753e8))
#define DAT_01675408 (*(int *)GIMG(0x1675408))
#define DAT_016758a4 (*(uint *)GIMG(0x16758a4))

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

// FUN_00a48890 @ 0x00a48890 (SporeApp(V2).c:1011896)
undefined * FUN_00a48890(int *param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(*param_1 + 0x20);
  piVar2 = (int *)(*(int *)(*param_1 + 0x1c) + -0x24 + iVar1 * 0x24);
  while( true ) {
    if (iVar1 == 0) {
      return sys_gui;
    }
    iVar1 = iVar1 + -1;
    if (*piVar2 == param_2) break;
    piVar2 = piVar2 + -9;
  }
  return (undefined *)piVar2[2];
}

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

// FUN_00a48910 @ 0x00a48910 (SporeApp(V2).c:1011938) [code_label, frame, vcall_this_dataflow, vcall_this_explicit]
#undef DAT_016758ac
#undef DAT_016758b0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_016758ac (*(int *)GIMG(0x16758ac))
#define DAT_016758b0 (*(char * *)GIMG(0x16758b0))
#define DAT_016758c4 (*(undefined4 *)GIMG(0x16758c4))
#define DAT_016758c8 (*(undefined4 *)GIMG(0x16758c8))
void FUN_00a48910(int *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a47d70();
  int iVar1;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = *param_1;
  local_c = 1;
  local_8 = param_2;
  if (*(undefined1 **)(iVar1 + 0x34) != &LAB_00a47d70) {
    (**(code **)(iVar1 + 0x34))(param_1,DAT_016758ac,DAT_016758b0);
    return;
  }
  (**(code **)(iVar1 + 0x38))(param_1,DAT_016758c4,DAT_016758c8,1,&local_c);
  return;
}
#undef local_c
#undef local_8
#undef DAT_016758ac
#undef DAT_016758b0
#undef DAT_016758c4
#undef DAT_016758c8
#define DAT_016758ac (*(undefined4 *)GIMG(0x16758ac))
#define DAT_016758b0 (*(undefined4 *)GIMG(0x16758b0))
#define DAT_016758c4 (*(int *)GIMG(0x16758c4))
#define DAT_016758c8 (*(int *)GIMG(0x16758c8))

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

// FUN_00a49080 @ 0x00a49080 (SporeApp(V2).c:1012420) [ci_lift, unknown_ret]
undefined4 FUN_00a49080_ghidra(undefined4 param_1, undefined4 param_2)
{
  undefined8 *puVar1;
  
  puVar1 = getbytes(0x18,"EAPd/t_clock");
  *puVar1 = 0xbff0000000000000;
  *(undefined4 *)((int)puVar1 + 0xc) = param_1;
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined4 *)(puVar1 + 2) = param_2;
  *(undefined4 *)((int)puVar1 + 0x14) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a490b0 @ 0x00a490b0 (SporeApp(V2).c:1012436) [ci_lift, unknown_ret]
#undef DAT_01675410
#define DAT_01675410 (*(double * *)GIMG(0x1675410))
undefined4 FUN_00a490b0_ghidra(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) == 1) {
    if (param_1 == DAT_01675410) {
      DAT_01675410 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 8) = 0;
      return GHIDRA_UNKNOWN_RET;
    }
    iVar1 = *(int *)(DAT_01675410 + 0x14);
    iVar2 = DAT_01675410;
    while (iVar1 != param_1) {
      iVar2 = *(int *)(iVar2 + 0x14);
      iVar1 = *(int *)(iVar2 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01675410
#define DAT_01675410 (*(int *)GIMG(0x1675410))

// FUN_00a490f0 @ 0x00a490f0 (SporeApp(V2).c:1012464)
#undef DAT_01675410
#undef _DAT_01675420
#define DAT_01675410 (*(double * *)GIMG(0x1675410))
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
void FUN_00a490f0(double *param_1, double param_2)
{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  
  if (*(int *)(param_1 + 1) == 1) {
    FUN_00a490b0((int)param_1);
  }
  if (param_2 < _DAT_01675420) {
    param_2 = _DAT_01675420;
  }
  *param_1 = param_2;
  if ((DAT_01675410 == (double *)0x0) || (param_2 < *DAT_01675410)) {
    *(double **)((int)param_1 + 0x14) = DAT_01675410;
    DAT_01675410 = param_1;
  }
  else {
    pdVar1 = *(double **)((int)DAT_01675410 + 0x14);
    pdVar3 = DAT_01675410;
    if (DAT_01675410 != (double *)0x0) {
      while ((pdVar2 = pdVar1, pdVar2 != (double *)0x0 && (*pdVar2 <= param_2))) {
        pdVar3 = pdVar2;
        pdVar1 = *(double **)((int)pdVar2 + 0x14);
      }
      *(double **)((int)pdVar3 + 0x14) = param_1;
      *(undefined4 *)(param_1 + 1) = 1;
      *(double **)((int)param_1 + 0x14) = pdVar2;
      return;
    }
  }
  *(undefined4 *)(param_1 + 1) = 1;
  return;
}
#undef DAT_01675410
#undef _DAT_01675420
#define DAT_01675410 (*(int *)GIMG(0x1675410))

// FUN_00a49170 @ 0x00a49170 (SporeApp(V2).c:1012502)
void FUN_00a49170(double *param_1)
{
  float10 fVar1;
  
  if (*(int *)(param_1 + 1) == 1) {
    fVar1 = (float10)FUN_00a490b0((int)param_1);
    *(undefined4 *)(param_1 + 1) = 2;
    *param_1 = (double)fVar1;
  }
  return;
}

// FUN_00a491a0 @ 0x00a491a0 (SporeApp(V2).c:1012519)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
void FUN_00a491a0(double *param_1)
{
  double dVar1;
  
  if (*(int *)(param_1 + 1) == 2) {
    dVar1 = *param_1 + _DAT_01675420;
    *(undefined4 *)(param_1 + 1) = 0;
    FUN_00a490f0(param_1,dVar1);
  }
  return;
}
#undef _DAT_01675420

// EA_Audio_Eapd_clock_ispaused @ 0x00a491d0 (SporeApp(V2).c:1012534)
bool EA_Audio_Eapd_clock_ispaused(int param_1)
{
  return *(int *)(param_1 + 8) == 2;
}

// FUN_00a491e0 @ 0x00a491e0 (SporeApp(V2).c:1012544)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
void FUN_00a491e0(double *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  FUN_00a490f0(param_1,(double)(param_2 * 0.001 + (float)_DAT_01675420));
  return;
}
#undef _DAT_01675420

// FUN_00a49210 @ 0x00a49210 (SporeApp(V2).c:1012555)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
float10 FUN_00a49210(void)
{
  return (float10)_DAT_01675420;
}
#undef _DAT_01675420

// FUN_00a49220 @ 0x00a49220 (SporeApp(V2).c:1012565)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
float10 FUN_00a49220(double param_1)
{
  return ((float10)_DAT_01675420 - (float10)param_1) * (float10)999.999952502551;
}
#undef _DAT_01675420

// FUN_00a49240 @ 0x00a49240 (SporeApp(V2).c:1012575)
#undef _DAT_01675420
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
float10 FUN_00a49240(double param_1_)
{
  float param_1 = (float)param_1_;
  return (float10)param_1 * (float10)0.001 + (float10)_DAT_01675420;
}
#undef _DAT_01675420

// FUN_00a49260 @ 0x00a49260 (SporeApp(V2).c:1012583)
#undef DAT_01675410
#define DAT_01675410 (*(double * *)GIMG(0x1675410))
void FUN_00a49260(int param_1)
{
  int iVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 8) == 1) {
    if (param_1 == DAT_01675410) {
      DAT_01675410 = *(undefined4 *)(param_1 + 0x14);
      *(undefined4 *)(param_1 + 8) = 0;
      FUN_00a49650(param_1);
      return;
    }
    iVar1 = *(int *)(DAT_01675410 + 0x14);
    iVar2 = DAT_01675410;
    while (iVar1 != param_1) {
      iVar2 = *(int *)(iVar2 + 0x14);
      iVar1 = *(int *)(iVar2 + 0x14);
    }
    *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_1 + 0x14);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  FUN_00a49650(param_1);
  return;
}
#undef DAT_01675410
#define DAT_01675410 (*(int *)GIMG(0x1675410))

// FUN_00a492c0 @ 0x00a492c0 (SporeApp(V2).c:1012613)
#undef _DAT_01675420
#undef _DAT_01675428
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
#define _DAT_01675428 (*(undefined4 *)GIMG(0x1675428))
void FUN_00a492c0(undefined8 param_1)
{
  _DAT_01675420 = param_1;
  _DAT_01675428 = param_1;
  return;
}
#undef _DAT_01675420
#undef _DAT_01675428

// FUN_00a492e0 @ 0x00a492e0 (SporeApp(V2).c:1012625) [ci_lift, code_label, vcall_unknown_this]
#undef DAT_01675410
#undef _DAT_01675418
#undef _DAT_01675420
#undef _DAT_01675428
#define DAT_01675410 (*(double * *)GIMG(0x1675410))
#define _DAT_01675418 (*(undefined4 *)GIMG(0x1675418))
#define _DAT_01675420 (*(undefined4 *)GIMG(0x1675420))
#define _DAT_01675428 (*(undefined4 *)GIMG(0x1675428))
void FUN_00a492e0_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  extern uint LAB_00a4931d();
  double dVar1;
  double *pdVar2;
  
  if (param_1 <= 0.0) {
    _DAT_01675418 = _DAT_01675428 - _DAT_01675418;
    if (_DAT_01675418 <= 0.5) goto LAB_00a4931d;
    param_1 = 0.5;
  }
  _DAT_01675418 = (double)param_1;
LAB_00a4931d: ;
  dVar1 = _DAT_01675428 + _DAT_01675418;
  _DAT_01675418 = _DAT_01675428;
  pdVar2 = DAT_01675410;
  while ((pdVar2 != (double *)0x0 && (*pdVar2 < dVar1))) {
    _DAT_01675420 = *pdVar2;
    DAT_01675410 = pdVar2;
    if (*(int *)(pdVar2 + 1) == 1) {
      DAT_01675410 = *(double **)((int)pdVar2 + 0x14);
    }
    *(undefined4 *)(pdVar2 + 1) = 0;
    FUN_00a49d00();
    (**(code **)(pdVar2 + 2))(*(undefined4 *)((int)pdVar2 + 0xc));
    pdVar2 = DAT_01675410;
  }
  DAT_01675410 = pdVar2;
  return;
}
#undef DAT_01675410
#undef _DAT_01675418
#undef _DAT_01675420
#undef _DAT_01675428
#define DAT_01675410 (*(int *)GIMG(0x1675410))

// FUN_00a49390 @ 0x00a49390 (SporeApp(V2).c:1012658) [ci_lift, unknown_ret]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
undefined4 FUN_00a49390_ghidra(int param_1)
{
  int *piVar1;
  
  piVar1 = getbytes(*(size_t *)(param_1 + 0x18),*(undefined4 *)(param_1 + 4));
  *piVar1 = param_1;
  if (*(char *)(param_1 + 0x49) != '\0') {
    piVar1[4] = 0;
    piVar1[3] = 0;
    piVar1[8] = DAT_0167589c;
    piVar1[9] = DAT_016758a0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// FUN_00a493d0 @ 0x00a493d0 (SporeApp(V2).c:1012676) [ci_lift, unknown_ret, vcall_this_dataflow, vcall_this_explicit]
undefined4 FUN_00a493d0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *param_1;
  if (*(code **)(iVar1 + 0x24) != (code *)0x0) {
    (**(code **)(iVar1 + 0x24))(param_1);
  }
  if (*(char *)(iVar1 + 0x49) != '\0') {
    piVar2 = (int *)param_1[3];
    while (piVar2 != (int *)0x0) {
      FUN_00a49f20(piVar2);
      piVar2 = (int *)param_1[3];
    }
    iVar3 = param_1[4];
    while (iVar3 != 0) {
      FUN_00a49990(iVar3);
      iVar3 = param_1[4];
    }
    if (param_1[2] != 0) {
      FUN_00a46c50(param_1[2]);
    }
  }
  if (*(int *)(iVar1 + 0x18) != 0) {
    FUN_00a49650(param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_Audio_Eapd_pd_setloadingabstraction @ 0x00a49450 (SporeApp(V2).c:1012710)
#undef DAT_01675444
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
undefined4 EA_Audio_Eapd_pd_setloadingabstraction(int param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = DAT_01675444;
  *(int *)(DAT_01675444 + 4) = param_1;
  *(undefined4 *)(iVar1 + 8) = param_2;
  iVar1 = *(int *)(iVar1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0;
    }
    if (*(int *)(iVar1 + 4) == param_1) break;
    iVar1 = *(int *)(iVar1 + 0xc);
  }
  return 1;
}
#undef DAT_01675444
#define DAT_01675444 (*(int *)GIMG(0x1675444))

// FUN_00a49490 @ 0x00a49490 (SporeApp(V2).c:1012731) [ci_lift]
#undef DAT_01675444
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void FUN_00a49490_ghidra(undefined4 param_1)
{
  undefined4 *puVar1;
  
  if (DAT_01675444 != (int *)0x0) {
    FUN_00a671b0(*DAT_01675444,DAT_016758bc);
  }
  sym_0_hash_multimap_3f96f0(param_1,DAT_016758bc,DAT_016758c0);
  puVar1 = getbytes(0x10,"EAPd/t_gstack");
  *puVar1 = param_1;
  puVar1[3] = DAT_01675444;
  puVar1[1] = DAT_0167589c;
  puVar1[2] = DAT_016758a0;
  DAT_01675444 = puVar1;
  return;
}
#undef DAT_01675444
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_01675444 (*(int *)GIMG(0x1675444))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a49500 @ 0x00a49500 (SporeApp(V2).c:1012751)
#undef DAT_01675444
#undef DAT_016758bc
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void FUN_00a49500(int param_1)
{
  int iVar1;
  
  iVar1 = (int)DAT_01675444;
  DAT_01675444 = *(undefined4 **)((int)DAT_01675444 + 0xc);
  FUN_00a49650(iVar1);
  FUN_00a671b0(param_1,DAT_016758bc);
  if (DAT_01675444 != (undefined4 *)0x0) {
    sym_0_hash_multimap_3f96f0(*DAT_01675444,DAT_016758bc,DAT_016758c0);
  }
  return;
}
#undef DAT_01675444
#undef DAT_016758bc
#define DAT_01675444 (*(int *)GIMG(0x1675444))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// EA_Audio_Eapd_pd_float @ 0x00a49570 (SporeApp(V2).c:1012779) [vcall_this_explicit]
void EA_Audio_Eapd_pd_float(int *param_1, undefined4 param_2)
{
  (**(code **)(*param_1 + 0x2c))(param_1,param_2);
  return;
}

// FUN_00a49590 @ 0x00a49590 (SporeApp(V2).c:1012788) [vcall_this_explicit]
void FUN_00a49590(int *param_1, undefined4 param_2, undefined4 param_3)
{
  (**(code **)(*param_1 + 0x30))(param_1,param_2,param_3);
  return;
}

// FUN_00a495e0 @ 0x00a495e0 (SporeApp(V2).c:1012808)
byte FUN_00a495e0(void)
{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  undefined4 uVar5;
  
  uVar5 = EA_Audio_Eapd_mess_init();
  bVar1 = FUN_00a49be0();
  bVar2 = FUN_00a51f40();
  bVar3 = FUN_00a51f90();
  bVar4 = FUN_00a52000();
  return bVar4 & (byte)uVar5 & 1 & bVar1 & bVar2 & bVar3;
}

// getbytes @ 0x00a49610 (SporeApp(V2).c:1012827) [vcall_this]
void * getbytes(size_t param_1, undefined4 param_2)
{
  int *piVar1;
  void *_Dst;
  
  if (param_1 == 0) {
    param_1 = 1;
  }
  piVar1 = (int *)GetAllocator_3e5830();
  _Dst = (void *)(**(code **)(*piVar1 + 4))((void *)(piVar1), param_1,param_2);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,param_1);
  }
  return _Dst;
}

// FUN_00a49650 @ 0x00a49650 (SporeApp(V2).c:1012846) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00a49650_ghidra(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)GetAllocator_3e5830();
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_Audio_Eapd_resizebytes @ 0x00a49670 (SporeApp(V2).c:1012858) [ci_lift, regvars, vcall_this]
void * EA_Audio_Eapd_resizebytes_ghidra(void *param_1, uint param_2, uint param_3, undefined4 param_4)
{
  int *piVar1;
  void *_Dst;
  void *unaff_EBX;
  uint _Size;
  
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_3 == param_2) {
    return param_1;
  }
  _Size = param_3;
  if (param_3 == 0) {
    _Size = 1;
  }
  piVar1 = (int *)GetAllocator_3e5830();
  _Dst = (void *)(**(code **)(*piVar1 + 4))((void *)(piVar1), _Size,param_4);
  if (_Dst != (void *)0x0) {
    memset(_Dst,0,_Size);
    if (_Dst != (void *)0x0) {
      if (param_2 < param_3) {
        memcpy(_Dst,unaff_EBX,param_2);
        memset((void *)((int)_Dst + param_2),0,param_3 - param_2);
      }
      else {
        memcpy(_Dst,unaff_EBX,param_3);
      }
      piVar1 = (int *)GetAllocator_3e5830();
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1), unaff_EBX);
    }
  }
  return _Dst;
}

// FUN_00a49720 @ 0x00a49720 (SporeApp(V2).c:1012900)
void FUN_00a49720(int param_1, undefined4 param_2, undefined4 param_3)
{
  if (param_1 != 0) {
    *(undefined4 *)(param_1 + 0x20) = param_2;
    *(undefined4 *)(param_1 + 0x24) = param_3;
  }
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

// FUN_00a49d00 @ 0x00a49d00 (SporeApp(V2).c:1013122)
#undef _DAT_0167544c
#define _DAT_0167544c (*(undefined4 *)GIMG(0x167544c))
void FUN_00a49d00(void)
{
  _DAT_0167544c = _DAT_0167544c + 1;
  return;
}
#undef _DAT_0167544c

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

// obj_noutlets @ 0x00a4a0b0 (SporeApp(V2).c:1013410)
int obj_noutlets(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0xc); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// obj_ninlets @ 0x00a4a0d0 (SporeApp(V2).c:1013425)
int obj_ninlets(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = param_1[4]; iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  if (*(char *)(*param_1 + 0x4a) != '\0') {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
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

// FUN_00a4a260 @ 0x00a4a260 (SporeApp(V2).c:1013550) [frame]
void FUN_00a4a260(int param_1, char *param_2)
{
  GHIDRA_FRAME(0x400);
  char cVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  uint uVar6;
  char *pcVar7;
#define local_400 GHIDRA_FARR(char, [1024], 0x400)
  
  if ((*(byte *)(param_1 + 0x78) & 1) != 0) {
    pcVar3 = param_2;
    do {
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar7 = *(char **)(param_1 + 0x68);
    pcVar5 = pcVar7;
    do {
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    if (pcVar3 + (int)(pcVar5 + ((100 - (int)(pcVar7 + 1)) - (int)(param_2 + 1))) < (char *)0x401) {
      sprintf(local_400,"{%s .x%lx} ",pcVar7,param_1);
      pcVar3 = local_400;
      do {
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      uVar4 = (int)pcVar3 - (int)local_400;
      pcVar3 = param_2 + -1;
      do {
        pcVar7 = pcVar3 + 1;
        pcVar3 = pcVar3 + 1;
      } while (*pcVar7 != '\0');
      pcVar7 = local_400;
      for (uVar6 = uVar4 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar3 = *(undefined4 *)pcVar7;
        pcVar7 = pcVar7 + 4;
        pcVar3 = pcVar3 + 4;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *pcVar3 = *pcVar7;
        pcVar7 = pcVar7 + 1;
        pcVar3 = pcVar3 + 1;
      }
    }
  }
  for (piVar2 = *(int **)(param_1 + 0x28); piVar2 != (int *)0x0; piVar2 = (int *)piVar2[1]) {
    if (*piVar2 == DAT_01675490) {
      FUN_00a4a260((int)piVar2,param_2);
    }
  }
  return;
}
#undef local_400

// canvas_updatewindowlist @ 0x00a4a320 (SporeApp(V2).c:1013610) [ci_lift, frame, regvars, stackref]
void canvas_updatewindowlist_ghidra(void)
{
  GHIDRA_FRAME(0x400);
  undefined4 stack0xfffffbff;
  int iVar1;
  undefined2 *puVar2;
  undefined2 *puVar3;
#define local_400 GHIDRA_FARR(char, [1024], 0x400)
  
  builtin_strncpy(local_400,"pdtk_updatewindowlist {",0x18);
  for (iVar1 = DAT_01675464; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0x70)) {
    FUN_00a4a260(iVar1,local_400);
  }
  puVar2 = (undefined2 *)&stack0xfffffbff;
  do {
    puVar3 = puVar2;
    puVar2 = (undefined2 *)((int)puVar3 + 1);
  } while (*(char *)((int)puVar3 + 1) != '\0');
  *(undefined2 *)((int)puVar3 + 1) = 0xa7d;
  *(undefined1 *)((int)puVar3 + 3) = 0;
  sys_gui();
  return;
}
#undef local_400

// FUN_00a4a3c0 @ 0x00a4a3c0 (SporeApp(V2).c:1013635)
void FUN_00a4a3c0(undefined4 param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == DAT_01675464) {
    DAT_01675464 = *(undefined4 *)(param_2 + 0x70);
    return;
  }
  iVar3 = *(int *)(DAT_01675464 + 0x70);
  iVar2 = DAT_01675464;
  while (iVar1 = iVar3, iVar1 != param_2) {
    iVar2 = iVar1;
    iVar3 = *(int *)(iVar1 + 0x70);
  }
  *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_2 + 0x70);
  return;
}

// FUN_00a4a3f0 @ 0x00a4a3f0 (SporeApp(V2).c:1013658)
#undef DAT_0167547c
#undef DAT_01675480
#define DAT_0167547c (*(uint *)GIMG(0x167547c))
#define DAT_01675480 (*(undefined * *)GIMG(0x1675480))
void FUN_00a4a3f0(undefined4 param_1, undefined4 param_2)
{
  DAT_0167547c = param_1;
  DAT_01675480 = param_2;
  return;
}
#undef DAT_0167547c
#undef DAT_01675480
#define DAT_0167547c (*(undefined4 *)GIMG(0x167547c))
#define DAT_01675480 (*(undefined4 *)GIMG(0x1675480))

// FUN_00a4a410 @ 0x00a4a410 (SporeApp(V2).c:1013668)
void FUN_00a4a410(undefined4 param_1, undefined4 param_2)
{
  DAT_01675474 = param_1;
  DAT_01675478 = param_2;
  return;
}

// FUN_00a4a430 @ 0x00a4a430 (SporeApp(V2).c:1013678) [ci_lift, ret_tailcall, unknown_ret]
#undef DAT_016758bc
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
undefined4 FUN_00a4a430_ghidra(void)
{
  return (undefined4)FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016758bc
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a450 @ 0x00a4a450 (SporeApp(V2).c:1013687)
#undef DAT_016758bc
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
undefined4 FUN_00a4a450(void)
{
  int iVar1;
  
  iVar1 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  return *(undefined4 *)(iVar1 + 0x7c);
}
#undef DAT_016758bc
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// thunk_FUN_00a49490 @ 0x00a4a470 (SporeApp(V2).c:1013698)
#undef DAT_01675444
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void thunk_FUN_00a49490(undefined4 param_1)
{
  undefined4 *puVar1;
  
  if (DAT_01675444 != (int *)0x0) {
    FUN_00a671b0(*DAT_01675444,DAT_016758bc);
  }
  sym_0_hash_multimap_3f96f0(param_1,DAT_016758bc,DAT_016758c0);
  puVar1 = getbytes(0x10,"EAPd/t_gstack");
  *puVar1 = param_1;
  puVar1[3] = DAT_01675444;
  puVar1[1] = DAT_0167589c;
  puVar1[2] = DAT_016758a0;
  DAT_01675444 = puVar1;
  return;
}
#undef DAT_01675444
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_01675444 (*(int *)GIMG(0x1675444))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// thunk_FUN_00a49500 @ 0x00a4a480 (SporeApp(V2).c:1013718)
#undef DAT_01675444
#undef DAT_016758bc
#define DAT_01675444 (*(undefined4 * *)GIMG(0x1675444))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void thunk_FUN_00a49500(int param_1)
{
  int iVar1;
  
  iVar1 = (int)DAT_01675444;
  DAT_01675444 = *(undefined4 **)((int)DAT_01675444 + 0xc);
  FUN_00a49650(iVar1);
  FUN_00a671b0(param_1,DAT_016758bc);
  if (DAT_01675444 != (undefined4 *)0x0) {
    sym_0_hash_multimap_3f96f0(*DAT_01675444,DAT_016758bc,DAT_016758c0);
  }
  return;
}
#undef DAT_01675444
#undef DAT_016758bc
#define DAT_01675444 (*(int *)GIMG(0x1675444))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a490 @ 0x00a4a490 (SporeApp(V2).c:1013735)
undefined4 FUN_00a4a490(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  while (iVar1 == 0) {
    param_1 = *(int *)(param_1 + 0x2c);
    iVar1 = *(int *)(param_1 + 0x74);
  }
  return *(undefined4 *)(param_1 + 0x74);
}

// FUN_00a4a4b0 @ 0x00a4a4b0 (SporeApp(V2).c:1013750)
#undef DAT_016758bc
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
undefined4 FUN_00a4a4b0(void)
{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  if (iVar2 == 0) {
    iVar2 = 0;
  }
  else {
    iVar1 = *(int *)(iVar2 + 0x74);
    while (iVar1 == 0) {
      iVar2 = *(int *)(iVar2 + 0x2c);
      iVar1 = *(int *)(iVar2 + 0x74);
    }
    iVar2 = *(int *)(iVar2 + 0x74);
  }
  if (iVar2 == 0) {
    return 0;
  }
  return *(undefined4 *)(iVar2 + 0x10);
}
#undef DAT_016758bc
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a500 @ 0x00a4a500 (SporeApp(V2).c:1013776)
#undef DAT_016758bc
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void FUN_00a4a500(undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  iVar1 = *(int *)(iVar2 + 0x74);
  while (iVar1 == 0) {
    iVar2 = *(int *)(iVar2 + 0x2c);
    iVar1 = *(int *)(iVar2 + 0x74);
  }
  iVar1 = *(int *)(iVar2 + 0x74);
  *param_1 = *(undefined4 *)(iVar1 + 8);
  *param_2 = *(undefined4 *)(iVar1 + 0xc);
  return;
}
#undef DAT_016758bc
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4a550 @ 0x00a4a550 (SporeApp(V2).c:1013796) [frame]
uint * FUN_00a4a550(uint *param_1, int param_2, uint param_3, char *param_4)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint *puVar2;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (*param_4 == '$') {
    if (('/' < param_4[1]) && (param_4[1] < ':')) {
      iVar1 = FUN_00a4a490(param_2);
      FUN_00a49490(param_2);
      puVar2 = gensym(local_8,param_4 + 1);
      FUN_00a477a0(*puVar2,(char *)puVar2[1],*(int *)(iVar1 + 8),*(int *)(iVar1 + 0xc),1,param_1);
      FUN_00a49500(param_2);
      return param_1;
    }
  }
  *param_1 = param_3;
  param_1[1] = (uint)param_4;
  return param_1;
}
#undef local_8

// FUN_00a4a5d0 @ 0x00a4a5d0 (SporeApp(V2).c:1013820)
undefined4 * FUN_00a4a5d0(undefined4 *param_1, int param_2)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_2 + 0x74);
  while (iVar1 == 0) {
    param_2 = *(int *)(param_2 + 0x2c);
    iVar1 = *(int *)(param_2 + 0x74);
  }
  uVar2 = **(undefined4 **)(param_2 + 0x74);
  param_1[1] = (*(undefined4 **)(param_2 + 0x74))[1];
  *param_1 = uVar2;
  return param_1;
}

// FUN_00a4a600 @ 0x00a4a600 (SporeApp(V2).c:1013839)
void FUN_00a4a600(undefined4 *param_1, int param_2)
{
  undefined4 uVar1;
  
  uVar1 = *(undefined4 *)(param_2 + 0x68);
  *param_1 = *(undefined4 *)(param_2 + 100);
  param_1[1] = uVar1;
  return;
}

// FUN_00a4a620 @ 0x00a4a620 (SporeApp(V2).c:1013852)
int FUN_00a4a620(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)(param_1 + 0x28); (iVar1 != 0 && (iVar1 != param_2));
      iVar1 = *(int *)(iVar1 + 4)) {
    iVar2 = iVar2 + 1;
  }
  return iVar2;
}

// linetraverser_start @ 0x00a4a640 (SporeApp(V2).c:1013868)
void linetraverser_start(undefined4 *param_1, undefined4 param_2)
{
  param_1[1] = 0;
  *param_1 = param_2;
  param_1[0x15] = 0;
  param_1[2] = 0;
  param_1[0x16] = 0;
  return;
}

// FUN_00a4a660 @ 0x00a4a660 (SporeApp(V2).c:1013881)
#undef DAT_01675488
#undef DAT_0167548c
#define DAT_01675488 (*(uint *)GIMG(0x1675488))
#define DAT_0167548c (*(uint *)GIMG(0x167548c))
void FUN_00a4a660(int param_1)
{
  int *piVar1;
  int iVar2;
  
  for (piVar1 = *(int **)(param_1 + 0x28); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    iVar2 = void_3fa7d0(piVar1,DAT_01675488);
    if (iVar2 != 0) {
      FUN_00a487f0(piVar1,DAT_01675488,DAT_0167548c,"");
    }
  }
  return;
}
#undef DAT_01675488
#undef DAT_0167548c
#define DAT_01675488 (*(int *)GIMG(0x1675488))
#define DAT_0167548c (*(undefined4 *)GIMG(0x167548c))

// FUN_00a4a6e0 @ 0x00a4a6e0 (SporeApp(V2).c:1013898) [frame]
#undef DAT_01675468
#undef DAT_0167546c
#define DAT_01675468 (*(uint *)GIMG(0x1675468))
#define DAT_0167546c (*(uint *)GIMG(0x167546c))
void FUN_00a4a6e0(int param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar1 = *(int **)(param_1 + 0x28);
  local_c = 1;
  local_8 = param_2;
  for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
    iVar2 = void_3fa7d0(piVar1,DAT_01675468);
    if (iVar2 != 0) {
      FUN_00a48100(piVar1,DAT_01675468,DAT_0167546c,1,&local_c);
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef DAT_01675468
#undef DAT_0167546c
#define DAT_01675468 (*(int *)GIMG(0x1675468))
#define DAT_0167546c (*(undefined4 *)GIMG(0x167546c))

// glist_isgraph @ 0x00a4a800 (SporeApp(V2).c:1013920)
uint glist_isgraph(int param_1)
{
  return *(uint *)(param_1 + 0x78) >> 8 & 1;
}

// FUN_00a4a810 @ 0x00a4a810 (SporeApp(V2).c:1013928) [ci_lift, frame, regvars, stackref]
uint * FUN_00a4a810_ghidra(uint *param_1, undefined4 param_2, char *param_3)
{
  GHIDRA_FRAME(0x3e8);
  undefined4 stack0xfffffc17;
  char cVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
#define local_3e8 GHIDRA_FARR(char, [1000], 0x3e8)
  
  builtin_strncpy(local_3e8,"pd-",4);
  pcVar2 = param_3;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  pcVar5 = &stack0xfffffc17;
  do {
    pcVar4 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar4 != '\0');
  pcVar4 = param_3;
  for (uVar3 = (uint)((int)pcVar2 - (int)param_3) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = (int)pcVar2 - (int)param_3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  gensym(param_1,local_3e8);
  return param_1;
}
#undef local_3e8

// FUN_00a4a870 @ 0x00a4a870 (SporeApp(V2).c:1013966) [frame]
void FUN_00a4a870(int param_1)
{
  GHIDRA_FRAME(0x3f0);
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  undefined2 *puVar7;
#define uStack_3e9 GHIDRA_FVAR(undefined1, 0x3e9)
#define local_3e8 GHIDRA_FVAR(undefined2, 0x3e8)
#define local_3e6 GHIDRA_FVAR(undefined1, 0x3e6)
  
  iVar2 = *(int *)(param_1 + 0x74);
  iVar6 = param_1;
  while (iVar2 == 0) {
    iVar6 = *(int *)(iVar6 + 0x2c);
    iVar2 = *(int *)(iVar6 + 0x74);
  }
  iVar2 = *(int *)(iVar6 + 0x74);
  if (*(int *)(iVar2 + 8) == 0) {
    local_3e8 = local_3e8 & 0xff00;
  }
  else {
    iVar6 = 0;
    local_3e8 = 0x2820;
    local_3e6 = 0;
    if (0 < *(int *)(iVar2 + 8)) {
      iVar5 = 0;
      do {
        pcVar3 = (char *)&local_3e8;
        do {
          cVar1 = *pcVar3;
          pcVar3 = pcVar3 + 1;
        } while (cVar1 != '\0');
        if (0x1ef < (uint)((int)pcVar3 - ((int)&local_3e8 + 1))) break;
        if (iVar6 != 0) {
          puVar7 = (undefined2 *)&uStack_3e9;
          do {
            pcVar3 = (char *)((int)puVar7 + 1);
            puVar7 = (undefined2 *)((int)puVar7 + 1);
          } while (*pcVar3 != '\0');
          *puVar7 = 0x20;
        }
        pcVar3 = (char *)&local_3e8;
        do {
          pcVar4 = pcVar3;
          pcVar3 = pcVar4 + 1;
        } while (*pcVar4 != '\0');
        atom_string((undefined4 *)(*(int *)(iVar2 + 0xc) + iVar5),pcVar4,500);
        iVar6 = iVar6 + 1;
        iVar5 = iVar5 + 0xc;
      } while (iVar6 < *(int *)(iVar2 + 8));
    }
    puVar7 = (undefined2 *)&uStack_3e9;
    do {
      pcVar3 = (char *)((int)puVar7 + 1);
      puVar7 = (undefined2 *)((int)puVar7 + 1);
    } while (*pcVar3 != '\0');
    *puVar7 = 0x29;
  }
  iVar2 = *(int *)(param_1 + 0x74);
  while (iVar2 == 0) {
    param_1 = *(int *)(param_1 + 0x2c);
    iVar2 = *(int *)(param_1 + 0x74);
  }
  sys_gui();
  return;
}
#undef uStack_3e9
#undef local_3e8
#undef local_3e6

// FUN_00a4a9a0 @ 0x00a4a9a0 (SporeApp(V2).c:1014039)
void FUN_00a4a9a0(int param_1, int param_2)
{
  if (param_2 != 0) {
    glist_getcanvas(param_1);
    sys_gui();
    return;
  }
  glist_getcanvas(param_1);
  sys_gui();
  return;
}

// FUN_00a4aa00 @ 0x00a4aa00 (SporeApp(V2).c:1014054) [ci_lift, frame, regvars]
void * FUN_00a4aa00_ghidra(void)
{
  GHIDRA_FRAME(0x30);
  void *pvVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  int unaff_EDI;
#define local_30 GHIDRA_FARR(uint, [2], 0x30)
#define local_28 GHIDRA_FARR(char, [40], 0x28)
  
  pvVar1 = getbytes(0x54,"EAPd/t_editor");
  puVar2 = FUN_00a46c20();
  *(undefined4 **)((int)pvVar1 + 0x24) = puVar2;
  puVar2 = FUN_00a46c20();
  *(undefined4 **)((int)pvVar1 + 0x28) = puVar2;
  *(int *)((int)pvVar1 + 0x30) = unaff_EDI;
  if ((*(byte *)(unaff_EDI + 0x78) & 1) != 0) {
    sprintf(local_28,".x%lx");
    puVar3 = gensym(local_30,local_28);
    iVar4 = FUN_00a4e6c0(unaff_EDI,*puVar3,puVar3[1]);
    *(int *)((int)pvVar1 + 0x2c) = iVar4;
    return pvVar1;
  }
  *(undefined4 *)((int)pvVar1 + 0x2c) = 0;
  return pvVar1;
}
#undef local_30
#undef local_28

// FUN_00a4aa80 @ 0x00a4aa80 (SporeApp(V2).c:1014084) [ci_lift, regvars]
void FUN_00a4aa80_ghidra(void)
{
  int in_EAX;
  int unaff_ESI;
  
  FUN_00a4d1d0(in_EAX);
  if (*(int **)(unaff_ESI + 0x2c) != (int *)0x0) {
    FUN_00a4e780(*(int **)(unaff_ESI + 0x2c));
  }
  FUN_00a46c50(*(int *)(unaff_ESI + 0x24));
  FUN_00a46c50(*(int *)(unaff_ESI + 0x28));
  FUN_00a49650(unaff_ESI);
  return;
}

// FUN_00a4aac0 @ 0x00a4aac0 (SporeApp(V2).c:1014102) [ci_lift]
void FUN_00a4aac0_ghidra(int param_1, int param_2)
{
  int iVar1;
  void *pvVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      while (iVar1 != 0) {
        FUN_00a4e920(*(undefined4 **)(*(int *)(param_1 + 0x60) + 0xc));
        iVar1 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      }
      FUN_00a4aa80();
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
  }
  else if (*(int *)(param_1 + 0x60) == 0) {
    pvVar2 = FUN_00a4aa00();
    piVar4 = *(int **)(param_1 + 0x28);
    *(void **)(param_1 + 0x60) = pvVar2;
    if (piVar4 != (int *)0x0) {
      do {
        uVar3 = pd_checkobject(piVar4);
        if (uVar3 != 0) {
          rtext_new(param_1,uVar3);
        }
        piVar4 = (int *)piVar4[1];
      } while (piVar4 != (int *)0x0);
      return;
    }
  }
  return;
}

// FUN_00a4ab40 @ 0x00a4ab40 (SporeApp(V2).c:1014141)
undefined4 FUN_00a4ab40(int param_1)
{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x78) & 8) == 0) {
    iVar1 = glist_getcanvas(param_1);
    if ((*(byte *)(iVar1 + 0x78) & 2) != 0) {
      return 1;
    }
  }
  return 0;
}

// glist_istoplevel @ 0x00a4ab70 (SporeApp(V2).c:1014157)
undefined4 glist_istoplevel(int param_1)
{
  if (((*(uint *)(param_1 + 0x78) & 1) == 0) && ((*(uint *)(param_1 + 0x78) & 0x100) != 0)) {
    return 0;
  }
  return 1;
}

// FUN_00a4ab90 @ 0x00a4ab90 (SporeApp(V2).c:1014168)
undefined4 FUN_00a4ab90(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x74);
  while (iVar1 == 0) {
    param_1 = *(int *)(param_1 + 0x2c);
    iVar1 = *(int *)(param_1 + 0x74);
  }
  return *(undefined4 *)(param_1 + 0x6c);
}

// FUN_00a4abb0 @ 0x00a4abb0 (SporeApp(V2).c:1014183) [ci_lift, code_label, frame, regvars]
#undef DAT_01675470
#define DAT_01675470 (*(undefined4 *)GIMG(0x1675470))
void FUN_00a4abb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4ac93();
  byte bVar1;
  int *piVar2;
  void *this;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  undefined4 extraout_ECX;
  bool bVar7;
#define auStack_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x80) != 0) {
      this = (void *)GetCallbackManager();
      FUN_00a644e0(this,*(int **)(param_1 + 0x80));
      *(undefined4 *)(param_1 + 0x80) = 0;
    }
    FUN_00a4c7e0(param_1);
    if (DAT_01675470 == param_1) {
      DAT_01675470 = 0;
    }
    if (DAT_01675484 == param_1) {
      DAT_01675484 = 0;
    }
    FUN_00a4d1d0(param_1);
    if ((*(byte *)(param_1 + 0x78) & 8) == 0) {
      glist_getcanvas(param_1);
    }
    piVar2 = *(int **)(param_1 + 0x28);
    while (piVar2 != (int *)0x0) {
      FUN_00a4de50(param_1,piVar2);
      piVar2 = *(int **)(param_1 + 0x28);
    }
    if (*(int *)(param_1 + 0x60) != 0) {
      iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      while (iVar4 != 0) {
        FUN_00a4e920(*(undefined4 **)(*(int *)(param_1 + 0x60) + 0xc));
        iVar4 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
      }
      FUN_00a4aa80();
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    pbVar3 = *(byte **)(param_1 + 0x68);
    pbVar6 = &DAT_01454538;
    do {
      bVar1 = *pbVar3;
      bVar7 = bVar1 < *pbVar6;
      if (bVar1 != *pbVar6) {
LAB_00a4ac93: ;
        iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
        goto LAB_00a4ac98;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar3[1];
      bVar7 = bVar1 < pbVar6[1];
      if (bVar1 != pbVar6[1]) goto LAB_00a4ac93;
      pbVar3 = pbVar3 + 2;
      pbVar6 = pbVar6 + 2;
    } while (bVar1 != 0);
    iVar4 = 0;
LAB_00a4ac98: ;
    if (iVar4 != 0) {
      puVar5 = FUN_00a4a810(auStack_8,*(undefined4 *)(param_1 + 100),*(char **)(param_1 + 0x68));
      FUN_00a671b0(param_1,*puVar5);
    }
    if (*(int *)(param_1 + 0x74) != 0) {
      FUN_00a49650(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc));
      FUN_00a49650(*(undefined4 *)(param_1 + 0x74));
    }
    FUN_00a4c170(param_1);
    if (*(int *)(param_1 + 0x2c) == 0) {
      FUN_00a4a3c0(extraout_ECX,param_1);
      return;
    }
  }
  return;
}
#undef auStack_8
#undef DAT_01675470
#define DAT_01675470 (*(int *)GIMG(0x1675470))

// FUN_00a4ad10 @ 0x00a4ad10 (SporeApp(V2).c:1014266) [ci_lift]
void FUN_00a4ad10_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  
  FUN_00a49500(param_1);
  FUN_00a4d4d0(param_1);
  FUN_00a4d6a0(param_1);
  *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffff7;
  this = (void *)GetCallbackManager();
  piVar1 = FUN_00a643b0(this,param_1);
  *(int **)(param_1 + 0x80) = piVar1;
  return;
}

// canvas_isabstraction @ 0x00a4ad50 (SporeApp(V2).c:1014284)
bool canvas_isabstraction(int param_1)
{
  return *(int *)(param_1 + 0x74) != 0;
}

// FUN_00a4ad60 @ 0x00a4ad60 (SporeApp(V2).c:1014292) [frame]
undefined4 FUN_00a4ad60(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  uint *puVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_011922c0(*(int *)(param_1 + 8));
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    iVar2 = FUN_011838a0(*(undefined4 **)(param_1 + 8));
    if ((iVar2 != 0) && (*piVar1 == 2)) {
      puVar3 = gensym(local_8,"table");
      if (piVar1[1] == *puVar3) {
        return 1;
      }
    }
  }
  return 0;
}
#undef local_8

// FUN_00a4add0 @ 0x00a4add0 (SporeApp(V2).c:1014320) [frame]
undefined4 FUN_00a4add0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  uint *puVar3;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  if (*(int *)(param_1 + 8) == 0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_011922c0(*(int *)(param_1 + 8));
  }
  if (*(undefined4 **)(param_1 + 8) != (undefined4 *)0x0) {
    iVar2 = FUN_011838a0(*(undefined4 **)(param_1 + 8));
    if ((iVar2 != 0) && (*piVar1 == 2)) {
      puVar3 = gensym(local_8,"graph");
      if (piVar1[1] == *puVar3) {
        return 0;
      }
    }
  }
  return 1;
}
#undef local_8

// FUN_00a4ae50 @ 0x00a4ae50 (SporeApp(V2).c:1014348) [code_label, frame]
#undef DAT_0167589c
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
void FUN_00a4ae50(int param_1, undefined4 param_2, byte *param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a4ae80();
  extern uint LAB_00a4aee2();
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  uint *puVar5;
  byte *pbVar6;
  bool bVar7;
#define local_8 GHIDRA_FARR(uint, [2], 0x8)
  
  pbVar3 = *(byte **)(param_1 + 0x68);
  pbVar6 = &DAT_01454538;
  do {
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00a4ae80: ;
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00a4ae85;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00a4ae80;
    pbVar3 = pbVar3 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00a4ae85: ;
  if (iVar4 != 0) {
    puVar5 = FUN_00a4a810(local_8,*(undefined4 *)(param_1 + 100),*(char **)(param_1 + 0x68));
    FUN_00a671b0(param_1,*puVar5);
  }
  *(undefined4 *)(param_1 + 100) = param_2;
  *(byte **)(param_1 + 0x68) = param_3;
  pbVar6 = &DAT_01454538;
  pbVar3 = param_3;
  do {
    bVar1 = *pbVar3;
    bVar7 = bVar1 < *pbVar6;
    if (bVar1 != *pbVar6) {
LAB_00a4aee2: ;
      iVar4 = (1 - (uint)bVar7) - (uint)(bVar7 != 0);
      goto LAB_00a4aee7;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar3[1];
    bVar7 = bVar1 < pbVar6[1];
    if (bVar1 != pbVar6[1]) goto LAB_00a4aee2;
    pbVar3 = pbVar3 + 2;
    pbVar6 = pbVar6 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00a4aee7: ;
  if (iVar4 != 0) {
    puVar5 = FUN_00a4a810(local_8,param_2,(char *)param_3);
    sym_0_hash_multimap_3f96f0(param_1,*puVar5,puVar5[1]);
  }
  if (((*(byte *)(param_1 + 0x78) & 8) == 0) &&
     (iVar4 = glist_getcanvas(param_1), (*(byte *)(iVar4 + 0x78) & 2) != 0)) {
    FUN_00a4a870(param_1);
  }
  if (param_4 != DAT_0167589c) {
    iVar4 = *(int *)(param_1 + 0x74);
    while (iVar4 == 0) {
      param_1 = *(int *)(param_1 + 0x2c);
      iVar4 = *(int *)(param_1 + 0x74);
    }
    piVar2 = *(int **)(param_1 + 0x74);
    *piVar2 = param_4;
    piVar2[1] = param_5;
  }
  return;
}
#undef local_8
#undef DAT_0167589c
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))

// FUN_00a4af60 @ 0x00a4af60 (SporeApp(V2).c:1014427) [ci_lift]
undefined4 * FUN_00a4af60_ghidra(int *param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_8;
  int local_4;
  
  puVar5 = (undefined4 *)param_1[0x15];
  while (puVar5 == (undefined4 *)0x0) {
    iVar3 = param_1[0x16];
    if (iVar3 == param_1[2]) {
      do {
        if (param_1[1] == 0) {
          piVar1 = *(int **)(*param_1 + 0x28);
        }
        else {
          piVar1 = *(int **)(param_1[1] + 4);
        }
        while( true ) {
          if (piVar1 == (int *)0x0) {
            return (undefined4 *)0x0;
          }
          uVar2 = pd_checkobject(piVar1);
          if (uVar2 != 0) break;
          piVar1 = (int *)piVar1[1];
        }
        param_1[1] = uVar2;
        iVar3 = obj_noutlets(uVar2);
        param_1[2] = iVar3;
        iVar3 = 0;
        if (((*(byte *)(*param_1 + 0x78) & 8) == 0) &&
           (iVar4 = glist_getcanvas(*param_1), (*(byte *)(iVar4 + 0x78) & 2) != 0)) {
          FUN_00a4c630(piVar1);
        }
        else {
          param_1[0xc] = 0;
          param_1[0xb] = 0;
          param_1[10] = 0;
          param_1[9] = 0;
        }
      } while (param_1[2] == 0);
    }
    param_1[0x16] = iVar3 + 1;
    puVar5 = (undefined4 *)obj_starttraverseoutlet(param_1[1],param_1 + 5,iVar3);
    param_1[3] = iVar3;
  }
  iVar3 = obj_nexttraverseoutlet(puVar5,param_1 + 4,param_1 + 6,param_1 + 8);
  param_1[0x15] = iVar3;
  iVar3 = obj_ninlets((int *)param_1[4]);
  param_1[7] = iVar3;
  if (((*(byte *)(*param_1 + 0x78) & 8) == 0) &&
     (iVar3 = glist_getcanvas(*param_1), (*(byte *)(iVar3 + 0x78) & 2) != 0)) {
    if (param_1[7] == 1) {
      local_4 = 1;
    }
    else {
      local_4 = param_1[7] + -1;
    }
    if (param_1[2] == 1) {
      local_8 = 1;
    }
    else {
      local_8 = param_1[2] + -1;
    }
    FUN_00a4c630((int *)param_1[4]);
    param_1[0x12] = param_1[0xc];
    param_1[0x11] = (((param_1[0xb] - param_1[9]) + -7) * param_1[3]) / local_8 + 3 + param_1[9];
    param_1[0x14] = param_1[0xe];
    param_1[0x13] = (((param_1[0xf] - param_1[0xd]) + -7) * param_1[8]) / local_4 + 3 + param_1[0xd]
    ;
    return puVar5;
  }
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x11] = 0;
  return puVar5;
}

// FUN_00a4b140 @ 0x00a4b140 (SporeApp(V2).c:1014516) [ci_lift, regvars, stackref]
void FUN_00a4b140_ghidra(void)
{
  undefined4 stack0xffffffa4;
  undefined4 *puVar1;
  int unaff_ESI;
  
  puVar1 = FUN_00a4af60((int *)&stack0xffffffa4);
  while (puVar1 != (undefined4 *)0x0) {
    glist_getcanvas(unaff_ESI);
    sys_gui();
    puVar1 = FUN_00a4af60((int *)&stack0xffffffa4);
  }
  return;
}

// FUN_00a4b1c0 @ 0x00a4b1c0 (SporeApp(V2).c:1014533) [frame]
void FUN_00a4b1c0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_58 = 0;
  local_5c = param_1;
  local_8 = 0;
  local_54 = 0;
  local_4 = 0;
  puVar1 = FUN_00a4af60(&local_5c);
  while (puVar1 != (undefined4 *)0x0) {
    if ((local_58 == param_2) || (local_4c == param_2)) {
      glist_getcanvas(param_1);
      sys_gui();
    }
    puVar1 = FUN_00a4af60(&local_5c);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_8
#undef local_4

// FUN_00a4b250 @ 0x00a4b250 (SporeApp(V2).c:1014562) [frame]
void FUN_00a4b250(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_58 = (int *)0x0;
  local_5c = param_1;
  local_8 = 0;
  local_54 = 0;
  local_4 = 0;
  puVar1 = FUN_00a4af60(&local_5c);
  while (puVar1 != (undefined4 *)0x0) {
    if ((local_58 == param_2) || (local_4c == param_2)) {
      if (*(int *)(param_1 + 0x60) != 0) {
        glist_getcanvas(param_1);
        sys_gui();
      }
      FUN_00a4a010((int)local_58,local_50,local_4c,local_3c);
    }
    puVar1 = FUN_00a4af60(&local_5c);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_3c
#undef local_8
#undef local_4

// FUN_00a4b2f0 @ 0x00a4b2f0 (SporeApp(V2).c:1014596) [frame]
void FUN_00a4b2f0(int param_1, int *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x60);
  undefined4 *puVar1;
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_58 = (int *)0x0;
  local_5c = param_1;
  local_8 = 0;
  local_54 = 0;
  local_4 = 0;
  puVar1 = FUN_00a4af60(&local_5c);
  while (puVar1 != (undefined4 *)0x0) {
    if (((local_58 == param_2) && (local_48 == param_4)) ||
       ((local_4c == param_2 && (local_44 == param_3)))) {
      if (*(int *)(param_1 + 0x60) != 0) {
        glist_getcanvas(param_1);
        sys_gui();
      }
      FUN_00a4a010((int)local_58,local_50,local_4c,local_3c);
    }
    puVar1 = FUN_00a4af60(&local_5c);
  }
  return;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_3c
#undef local_8
#undef local_4

// FUN_00a4b3a0 @ 0x00a4b3a0 (SporeApp(V2).c:1014633) [ci_lift, frame]
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
void FUN_00a4b3a0_ghidra(int *param_1, undefined4 param_2, undefined4 param_3, int param_4, int param_5)
{
  GHIDRA_FRAME(0x8);
  char *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint *puVar6;
  void *this;
  int *piVar7;
  char *pcVar8;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  if (3 < param_4) {
    if ((*(int *)(param_5 + 0x24) == 2) && (pcVar3 = *(char **)(param_5 + 0x2c), *pcVar3 == '$')) {
      if (('/' < pcVar3[1]) && (pcVar3[1] < ':')) {
        pcVar8 = pcVar3 + 2;
        cVar2 = *pcVar8;
        while (cVar2 != '\0') {
          if ((cVar2 < '0') || ('9' < cVar2)) {
            *(undefined4 *)(param_5 + 0x24) = 8;
            puVar6 = gensym(&local_8,pcVar3 + 1);
            *(uint *)(param_5 + 0x28) = *puVar6;
            *(uint *)(param_5 + 0x2c) = puVar6[1];
            goto LAB_00a4b40e;
          }
          pcVar1 = pcVar8 + 1;
          pcVar8 = pcVar8 + 1;
          cVar2 = *pcVar1;
        }
        *(undefined4 *)(param_5 + 0x24) = 7;
        iVar4 = atoi(pcVar3 + 1);
        *(int *)(param_5 + 0x28) = iVar4;
      }
    }
LAB_00a4b40e: ;
    if (*(int *)(param_5 + 0x24) == 8) {
      iVar5 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
      iVar4 = *(int *)(iVar5 + 0x74);
      while (iVar4 == 0) {
        iVar5 = *(int *)(iVar5 + 0x2c);
        iVar4 = *(int *)(iVar5 + 0x74);
      }
      FUN_00a477a0(*(undefined4 *)(param_5 + 0x28),*(char **)(param_5 + 0x2c),
                   *(int *)(*(int *)(iVar5 + 0x74) + 8),*(int *)(*(int *)(iVar5 + 0x74) + 0xc),1,
                   &local_8);
      FUN_00a4ae50((int)param_1,local_8,local_4,DAT_0167589c,DAT_016758a0);
    }
    else if (*(int *)(param_5 + 0x24) == 2) {
      FUN_00a4ae50((int)param_1,*(undefined4 *)(param_5 + 0x28),*(byte **)(param_5 + 0x2c),
                   DAT_0167589c,DAT_016758a0);
    }
  }
  FUN_00a49500((int)param_1);
  FUN_00a4d4d0((int)param_1);
  FUN_00a4d6a0((int)param_1);
  param_1[0x1e] = param_1[0x1e] & 0xfffffff7;
  this = (void *)GetCallbackManager();
  piVar7 = FUN_00a643b0(this,(int)param_1);
  param_1[0x20] = (int)piVar7;
  iVar4 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
  if (iVar4 != 0) {
    param_1[0xb] = iVar4;
    FUN_00a4f590(iVar4,param_1,param_4,param_5);
  }
  return;
}
#undef local_8
#undef local_4
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4b540 @ 0x00a4b540 (SporeApp(V2).c:1014706) [frame]
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
void FUN_00a4b540(int param_1, undefined4 param_2, undefined4 param_3, int param_4, int *param_5)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
  uint *puVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(byte *, 0x4)
  
  if (param_4 != 0) {
    if (*param_5 == 2) {
      FUN_00a4ae50(param_1,param_5[1],(byte *)param_5[2],DAT_0167589c,DAT_016758a0);
      return;
    }
    if (*param_5 == 8) {
      iVar1 = *(int *)(param_1 + 0x74);
      iVar2 = param_1;
      while (iVar1 == 0) {
        iVar2 = *(int *)(iVar2 + 0x2c);
        iVar1 = *(int *)(iVar2 + 0x74);
      }
      iVar1 = *(int *)(iVar2 + 0x74);
      FUN_00a49490(param_1);
      FUN_00a477a0(param_5[1],(char *)param_5[2],*(int *)(iVar1 + 8),*(int *)(iVar1 + 0xc),1,
                   &local_8);
      FUN_00a4ae50(param_1,local_8,local_4,DAT_0167589c,DAT_016758a0);
      FUN_00a49500(param_1);
      return;
    }
  }
  puVar3 = gensym(&local_8,"Pd");
  FUN_00a4ae50(param_1,*puVar3,(byte *)puVar3[1],DAT_0167589c,DAT_016758a0);
  return;
}
#undef local_8
#undef local_4
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))

// canvas_map @ 0x00a4b630 (SporeApp(V2).c:1014744) [ci_lift]
void canvas_map_ghidra(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  
  if (param_2 == 0.0) {
    if (((*(byte *)(param_1 + 0x78) & 8) == 0) &&
       (iVar3 = glist_getcanvas(param_1), (*(byte *)(iVar3 + 0x78) & 2) != 0)) {
      piVar1 = *(int **)(param_1 + 0x28);
      *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) & 0xfffffffd;
      for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
        FUN_00a4c6d0(piVar1);
      }
      sys_gui();
    }
  }
  else if (((*(byte *)(param_1 + 0x78) & 8) != 0) ||
          (iVar3 = glist_getcanvas(param_1), (*(byte *)(iVar3 + 0x78) & 2) == 0)) {
    for (piVar1 = *(int **)(param_1 + 0x28); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
      FUN_00a4c6d0(piVar1);
    }
    for (puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x60) + 0x10); puVar2 != (undefined4 *)0x0;
        puVar2 = (undefined4 *)puVar2[1]) {
      FUN_00a4c670((int *)*puVar2);
    }
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 2;
    FUN_00a4b140();
    if (((*(uint *)(param_1 + 0x78) & 0x100) != 0) && ((char)*(uint *)(param_1 + 0x78) < '\0')) {
      glist_getcanvas(param_1);
      sys_gui();
    }
    sys_gui();
    return;
  }
  return;
}

// FUN_00a4b750 @ 0x00a4b750 (SporeApp(V2).c:1014785) [ci_lift, regvars]
void FUN_00a4b750_ghidra(int param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int unaff_ESI;
  float fVar4;
  float fVar5;
  
  if ((((*(int *)(unaff_ESI + 0x48) != param_3) || (*(int *)(unaff_ESI + 0x4c) != param_2)) ||
      (*(int *)(unaff_ESI + 0x50) != param_4)) || (*(int *)(unaff_ESI + 0x54) != param_1)) {
    *(int *)(unaff_ESI + 0x4c) = param_2;
    *(int *)(unaff_ESI + 0x48) = param_3;
    *(int *)(unaff_ESI + 0x50) = param_4;
    *(int *)(unaff_ESI + 0x54) = param_1;
    if ((*(uint *)(unaff_ESI + 0x78) & 0x100) == 0) {
      if (*(float *)(unaff_ESI + 0x44) < *(float *)(unaff_ESI + 0x3c)) {
        piVar1 = *(int **)(unaff_ESI + 0x28);
        fVar4 = *(float *)(unaff_ESI + 0x3c) - *(float *)(unaff_ESI + 0x44);
        fVar5 = (float)(param_1 - param_2) * fVar4;
        *(float *)(unaff_ESI + 0x3c) = fVar5;
        *(float *)(unaff_ESI + 0x44) = fVar5 - fVar4;
        for (; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[1]) {
          uVar2 = pd_checkobject(piVar1);
          if (uVar2 != 0) {
            gobj_displace(piVar1);
          }
        }
        if (((*(byte *)(unaff_ESI + 0x78) & 8) == 0) &&
           (iVar3 = glist_getcanvas(unaff_ESI), (*(byte *)(iVar3 + 0x78) & 2) != 0)) {
          canvas_map(unaff_ESI,0.0);
          canvas_map(unaff_ESI,1.0);
        }
      }
    }
  }
  return;
}

// FUN_00a4b830 @ 0x00a4b830 (SporeApp(V2).c:1014827) [ci_lift, frame]
void FUN_00a4b830_ghidra(undefined4 param_1, undefined4 param_2, char *param_3, undefined4 param_4, char *param_5)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [4], 0x10)
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FARR(undefined1, [4], 0x4)
  
  iVar1 = sscanf(param_3,"%dx%d+%d+%d",&local_20,&local_1c,local_c,local_10);
  if (3 < iVar1) {
    sscanf(param_5,"%dx%d+%d+%d",local_4,local_8,&local_14,&local_18);
  }
  if ((5 < local_20) && (5 < local_1c)) {
    FUN_00a4b750(local_18 + local_1c,local_18,local_14,local_20 + local_14);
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

// FUN_00a4b8c0 @ 0x00a4b8c0 (SporeApp(V2).c:1014853) [ci_lift, code_label, frame, regvars]
#undef DAT_0167547c
#undef DAT_01675480
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_0167547c (*(uint *)GIMG(0x167547c))
#define DAT_01675480 (*(undefined * *)GIMG(0x1675480))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
#define DAT_016758bc (*(undefined4 *)GIMG(0x16758bc))
int FUN_00a4b8c0_ghidra(void)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00a4bb81();
  byte bVar1;
  size_t sVar2;
  void *_Src;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint *puVar6;
  void *_Dst;
  byte *pbVar7;
  uint uVar8;
  undefined4 uVar9;
  uint *puVar10;
  byte *pbVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  int in_stack_00000010;
  int in_stack_00000014;
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar3 = FUN_00a49390(DAT_01675490);
  if (iVar3 != 0) {
    local_10 = FUN_00a671f0(DAT_016758bc,DAT_016758c0,DAT_01675490);
    iVar13 = 0;
    iVar12 = 0;
    local_8 = DAT_0167589c;
    local_4 = DAT_016758a0;
    local_20[0] = 0;
    local_14 = 0x1c2;
    local_18 = 300;
    if (local_10 == 0) {
      local_c = DAT_016754e0;
    }
    else {
      local_c = *(int *)(local_10 + 0x6c);
    }
    bVar15 = false;
    if (in_stack_00000010 == 5) {
      iVar13 = FUN_00a46920(0,5,in_stack_00000014);
      iVar12 = FUN_00a46920(1,5,in_stack_00000014);
      local_14 = FUN_00a46920(2,5,in_stack_00000014);
      local_18 = FUN_00a46920(3,5,in_stack_00000014);
      local_c = FUN_00a46920(4,5,in_stack_00000014);
    }
    else if (in_stack_00000010 == 6) {
      iVar13 = FUN_00a46920(0,6,in_stack_00000014);
      iVar12 = FUN_00a46920(1,6,in_stack_00000014);
      local_14 = FUN_00a46920(2,6,in_stack_00000014);
      local_18 = FUN_00a46920(3,6,in_stack_00000014);
      puVar10 = (uint *)FUN_00a46950(local_20,4,6,in_stack_00000014);
      local_8 = *puVar10;
      local_4 = puVar10[1];
      local_20[0] = FUN_00a46920(5,6,in_stack_00000014);
      bVar15 = true;
    }
    iVar14 = local_20[0];
    *(uint *)(iVar3 + 0x1c) = *(uint *)(iVar3 + 0x1c) & 0xfffffffd | 1;
    *(int *)(iVar3 + 0x2c) = local_10;
    puVar10 = &local_8;
    if (local_8 == DAT_0167589c) {
      puVar10 = &DAT_01675474;
    }
    *(uint *)(iVar3 + 100) = *puVar10;
    *(uint *)(iVar3 + 0x68) = puVar10[1];
    if (local_10 == 0) {
      *(int *)(iVar3 + 0x70) = DAT_01675464;
      DAT_01675464 = iVar3;
      piVar4 = (int *)EA_Audio_Eapd_System_GetInstanceManager();
      puVar5 = FUN_00a66300(piVar4);
    }
    else {
      puVar5 = *(undefined4 **)(local_10 + 0x7c);
    }
    *(undefined4 **)(iVar3 + 0x7c) = puVar5;
    if (bVar15) {
      *(undefined4 *)(iVar3 + 0x74) = 0;
    }
    else {
      puVar10 = getbytes(0x14,"EAPd/t_canvasenvironment");
      *(uint **)(iVar3 + 0x74) = puVar10;
      puVar6 = (uint *)FUN_00a635d0((int *)&local_8);
      uVar8 = *puVar6;
      *puVar10 = uVar8;
      puVar10[1] = puVar6[1];
      if (DAT_0167589c == uVar8) {
        *puVar10 = *(uint *)(iVar3 + 100);
        puVar10[1] = *(uint *)(iVar3 + 0x68);
      }
      sVar2 = DAT_0167547c * 0xc;
      puVar10[2] = DAT_0167547c;
      _Dst = getbytes(sVar2,"EAPd/t_canvas_atoms");
      _Src = DAT_01675480;
      puVar10[3] = (uint)_Dst;
      memcpy(_Dst,_Src,puVar10[2] * 0xc);
      puVar10[4] = DAT_01554284;
      DAT_01554284 = DAT_01554284 + 1;
      DAT_0167547c = 0;
      DAT_01675480 = (void *)0x0;
      iVar14 = local_20[0];
    }
    if (iVar12 < 0) {
      iVar12 = 0;
    }
    if (iVar13 < 0) {
      iVar13 = 0;
    }
    *(undefined4 *)(iVar3 + 0x38) = 0;
    *(undefined4 *)(iVar3 + 0x3c) = 0;
    *(undefined4 *)(iVar3 + 0x40) = 0x3f800000;
    *(undefined4 *)(iVar3 + 0x44) = 0x3f800000;
    FUN_00a4b750(iVar12 + local_18,iVar12,iVar13,local_14 + iVar13);
    pbVar7 = *(byte **)(iVar3 + 0x68);
    pbVar11 = &DAT_01454538;
    do {
      bVar1 = *pbVar7;
      bVar15 = bVar1 < *pbVar11;
      if (bVar1 != *pbVar11) {
LAB_00a4bb81: ;
        iVar13 = (1 - (uint)bVar15) - (uint)(bVar15 != 0);
        goto LAB_00a4bb86;
      }
      if (bVar1 == 0) break;
      bVar1 = pbVar7[1];
      bVar15 = bVar1 < pbVar11[1];
      if (bVar1 != pbVar11[1]) goto LAB_00a4bb81;
      pbVar7 = pbVar7 + 2;
      pbVar11 = pbVar11 + 2;
    } while (bVar1 != 0);
    iVar13 = 0;
LAB_00a4bb86: ;
    if (iVar13 != 0) {
      puVar10 = FUN_00a4a810(&local_8,*(undefined4 *)(iVar3 + 100),*(char **)(iVar3 + 0x68));
      sym_0_hash_multimap_3f96f0(iVar3,*puVar10,puVar10[1]);
    }
    uVar8 = *(uint *)(iVar3 + 0x78) & 0xffffff7f | 8;
    *(uint *)(iVar3 + 0x78) = uVar8;
    iVar13 = local_10;
    if (iVar14 != 0) {
      for (; iVar13 != 0; iVar13 = *(int *)(iVar13 + 0x2c)) {
        if (*(int *)(iVar13 + 0x74) != 0) {
          if (*(int *)(iVar13 + 0x2c) != 0) {
            local_20[0] = 0;
            iVar14 = 0;
          }
          break;
        }
      }
    }
    *(uint *)(iVar3 + 0x78) = (iVar14 << 4 ^ uVar8) & 0x10 ^ uVar8;
    iVar13 = strncmp(*(char **)(iVar3 + 0x68),"Untitled",8);
    *(uint *)(iVar3 + 0x78) =
         *(uint *)(iVar3 + 0x78) ^ ((uint)(iVar13 == 0) << 5 ^ *(uint *)(iVar3 + 0x78)) & 0x20;
    uVar9 = FUN_00a4d280(local_c);
    *(undefined4 *)(iVar3 + 0x6c) = uVar9;
    FUN_00a49490(iVar3);
  }
  return iVar3;
}
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_0167547c
#undef DAT_01675480
#undef DAT_0167589c
#undef DAT_016758a0
#undef DAT_016758bc
#define DAT_0167547c (*(undefined4 *)GIMG(0x167547c))
#define DAT_01675480 (*(undefined4 *)GIMG(0x1675480))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
#define DAT_016758bc (*(uint *)GIMG(0x16758bc))

// FUN_00a4bd50 @ 0x00a4bd50 (SporeApp(V2).c:1015024) [code_label, frame, reloc_const_func, reloc_const_lab]
#undef DAT_01675408
#undef DAT_01675468
#undef DAT_0167546c
#undef DAT_01675488
#undef DAT_0167548c
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675408 (*(undefined4 *)GIMG(0x1675408))
#define DAT_01675468 (*(uint *)GIMG(0x1675468))
#define DAT_0167546c (*(uint *)GIMG(0x167546c))
#define DAT_01675488 (*(uint *)GIMG(0x1675488))
#define DAT_0167548c (*(uint *)GIMG(0x167548c))
#define DAT_0167589c (*(uint *)GIMG(0x167589c))
#define DAT_016758a0 (*(uint *)GIMG(0x16758a0))
byte FUN_00a4bd50(void)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00a4a750();
  extern uint LAB_00a4bc40();
  extern uint LAB_00a4f1e0();
  extern uint LAB_00a4fa40();
  extern uint LAB_00a50990();
  extern uint LAB_00a509c0();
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
  uint *puVar20;
  undefined4 uVar21;
  bool bVar22;
#define local_10 GHIDRA_FARR(uint, [3], 0x10)
  
  DAT_01675474 = DAT_0167589c;
  DAT_01675478 = DAT_016758a0;
  puVar20 = gensym(local_10,"loadbang");
  DAT_01675488 = *puVar20;
  DAT_0167548c = puVar20[1];
  puVar20 = gensym(local_10,"pause");
  DAT_01675468 = *puVar20;
  DAT_0167546c = puVar20[1];
  puVar20 = gensym(local_10,"canvas");
  DAT_01675490 = EA_Audio_Eapd_class_new_m1(*puVar20,(byte *)puVar20[1],0,((int)FUN_00a4abb0),0x84,8,0);
  bVar22 = DAT_01675490 != 0;
  puVar20 = gensym(local_10,"canvas");
  bVar1 = EA_Audio_Eapd_class_addmethod1(DAT_01675408,((int)FUN_00a4b8c0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"restore");
  bVar2 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4b3a0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"coords");
  bVar3 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a4a750),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"obj");
  bVar4 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4f4b0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"msg");
  bVar5 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a4fa40),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"floatatom");
  bVar6 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a50990),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"symbolatom");
  bVar7 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a509c0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"text");
  bVar8 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)LAB_00a4f1e0),*puVar20,puVar20[1],9,0);
  puVar20 = gensym(local_10,"pop");
  bVar9 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4ad10),*puVar20,puVar20[1],5,0);
  puVar20 = gensym(local_10,"relocate");
  bVar10 = EA_Audio_Eapd_class_addmethod2(DAT_01675490,((int)FUN_00a4b830),*puVar20,puVar20[1],2,2,0);
  puVar20 = gensym(local_10,"vis");
  bVar11 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)sys_gui),*puVar20,puVar20[1],1,0);
  puVar20 = gensym(local_10,"menu-open");
  bVar12 = FUN_00a48a30(DAT_01675490,((int)sys_gui),*puVar20,puVar20[1],0);
  puVar20 = gensym(local_10,"map");
  bVar13 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)canvas_map),*puVar20,puVar20[1],1,0);
  EA_Audio_Eapd_class_setpropertiesfn(DAT_01675490,EA_Audio_Eapd_canvas_properties);
  puVar20 = gensym(local_10,"pause");
  EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4a6e0),*puVar20,puVar20[1],1,0);
  puVar20 = gensym(local_10,"clear");
  bVar14 = FUN_00a48a30(DAT_01675490,((int)FUN_00a4df80),*puVar20,puVar20[1],0);
  puVar20 = gensym(local_10,"pd");
  bVar15 = FUN_00a48e00(((int)LAB_00a4bc40),*puVar20,puVar20[1],6,0);
  puVar20 = gensym(local_10,"page");
  bVar16 = FUN_00a48e00(((int)LAB_00a4bc40),*puVar20,puVar20[1],6,0);
  puVar20 = gensym(local_10,"click");
  bVar17 = EA_Audio_Eapd_class_addmethod5(DAT_01675490,((int)sys_gui),*puVar20,puVar20[1],1,1,1,1,1,0);
  puVar20 = gensym(local_10,"rename");
  bVar18 = EA_Audio_Eapd_class_addmethod1(DAT_01675490,((int)FUN_00a4b540),*puVar20,puVar20[1],9,0);
  uVar21 = FUN_00a4de30();
  bVar19 = FUN_00a4cff0();
  return bVar19 & bVar22 & bVar1 & bVar2 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7 & bVar8 & bVar9 &
                  bVar10 & bVar11 & bVar12 & bVar13 & bVar14 & bVar15 & bVar16 & bVar17 & bVar18 &
                  (byte)uVar21;
}
#undef local_10
#undef DAT_01675408
#undef DAT_01675468
#undef DAT_0167546c
#undef DAT_01675488
#undef DAT_0167548c
#undef DAT_0167589c
#undef DAT_016758a0
#define DAT_01675408 (*(int *)GIMG(0x1675408))
#define DAT_01675468 (*(int *)GIMG(0x1675468))
#define DAT_0167546c (*(undefined4 *)GIMG(0x167546c))
#define DAT_01675488 (*(int *)GIMG(0x1675488))
#define DAT_0167548c (*(undefined4 *)GIMG(0x167548c))
#define DAT_0167589c (*(undefined4 *)GIMG(0x167589c))
#define DAT_016758a0 (*(undefined4 *)GIMG(0x16758a0))
