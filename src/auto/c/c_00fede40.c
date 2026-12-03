/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00fede40 @ 0x00fede40 (SporeApp(V2).c:1896707)
void FUN_00fede40(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x5c),&param_1);
  *piVar1 = 1;
  return;
}

// FUN_00fede60 @ 0x00fede60 (SporeApp(V2).c:1896719)
void FUN_00fede60(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x5c),&param_1);
  *piVar1 = 2;
  return;
}

// FUN_00fede80 @ 0x00fede80 (SporeApp(V2).c:1896731)
void FUN_00fede80(void *this, uint param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00643a40((void *)((int)this + 0x5c),&param_1);
  *piVar1 = 3;
  return;
}

// FUN_00fedea0 @ 0x00fedea0 (SporeApp(V2).c:1896743) [code_label, vcall_this]
uint FUN_00fedea0(undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  void *this;
  char *pcVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  this = (void *)FUN_00b3d300();
  pcVar1 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar3 = (int *)(pcVar1 + 4);
  iVar4 = *(int *)(pcVar1 + 8) - *(int *)(pcVar1 + 4) >> 2;
  iVar2 = 0;
  if (0 < iVar4) {
    do {
      pcVar1 = (char *)(**(code **)(**(int **)(*piVar3 + iVar2 * 4) + 0x140))((void *)(*(int *)(*piVar3 + iVar2 * 4)), param_1,param_2);
      if ((char)pcVar1 != '\0') {
        return CONCAT31((int3)((uint)pcVar1 >> 8),1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar4);
  }
  return (uint)pcVar1 & 0xffffff00;
}

// FUN_00fedf20 @ 0x00fedf20 (SporeApp(V2).c:1896771) [code_label, regvars]
char * FUN_00fedf20(void *this, char *param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *this_00;
  char *pcVar4;
  undefined3 extraout_var;
  int *piVar5;
  
  pcVar4 = *(char **)((int)this + 200);
  while( true ) {
    if (pcVar4 == (char *)((int)this + 200)) {
      this_00 = (void *)FUN_00b3d300();
      pcVar4 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,
                            0x2aa5ada);
      piVar5 = *(int **)(pcVar4 + 4);
      piVar1 = *(int **)(pcVar4 + 8);
      pcVar4 = pcVar4 + 4;
      while( true ) {
        if (piVar5 == piVar1) {
          return pcVar4;
        }
        iVar2 = *piVar5;
        bVar3 = FUN_00c44c80(iVar2);
        pcVar4 = (char *)CONCAT31(extraout_var,bVar3);
        if ((bVar3) && (pcVar4 = (char *)FUN_01030e10(iVar2), pcVar4 == param_1)) break;
        piVar5 = piVar5 + 1;
      }
      return pcVar4;
    }
    if (((int *)(pcVar4 + 8) != (int *)0x0) && (*(char **)(pcVar4 + 8) == param_1)) break;
    pcVar4 = *(char **)pcVar4;
  }
  return pcVar4;
}

// FUN_00fedfe0 @ 0x00fedfe0 (SporeApp(V2).c:1896811) [code_label, regvars]
char * FUN_00fedfe0(void *this, char *param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *this_00;
  char *pcVar4;
  undefined3 extraout_var;
  int *piVar5;
  
  pcVar4 = *(char **)((int)this + 0xd4);
  while( true ) {
    if (pcVar4 == (char *)((int)this + 0xd4)) {
      this_00 = (void *)FUN_00b3d300();
      pcVar4 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,
                            0x2aa5ada);
      piVar5 = *(int **)(pcVar4 + 4);
      piVar1 = *(int **)(pcVar4 + 8);
      pcVar4 = pcVar4 + 4;
      while( true ) {
        if (piVar5 == piVar1) {
          return pcVar4;
        }
        iVar2 = *piVar5;
        bVar3 = FUN_00c44c80(iVar2);
        pcVar4 = (char *)CONCAT31(extraout_var,bVar3);
        if ((bVar3) && (pcVar4 = (char *)FUN_01030e10(iVar2), pcVar4 == param_1)) break;
        piVar5 = piVar5 + 1;
      }
      return pcVar4;
    }
    if (((int *)(pcVar4 + 8) != (int *)0x0) && (*(char **)(pcVar4 + 8) == param_1)) break;
    pcVar4 = *(char **)pcVar4;
  }
  return pcVar4;
}

// FUN_00fee0a0 @ 0x00fee0a0 (SporeApp(V2).c:1896851) [code_label, regvars, vcall_this]
char * FUN_00fee0a0(undefined4 param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  bool bVar3;
  void *this;
  char *pcVar4;
  char *pcVar5;
  undefined3 extraout_var;
  int *piVar6;
  
  this = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar1 = *(int **)(pcVar4 + 8);
  pcVar5 = pcVar4 + 4;
  for (piVar6 = *(int **)(pcVar4 + 4); piVar6 != piVar1; piVar6 = piVar6 + 1) {
    piVar2 = (int *)*piVar6;
    if (piVar2 != (int *)0x0) {
      bVar3 = FUN_00c44c80((int)piVar2);
      pcVar5 = (char *)CONCAT31(extraout_var,bVar3);
      if (bVar3) {
        pcVar5 = (char *)(**(code **)(*piVar2 + 0x174))((void *)(piVar2), param_1);
      }
    }
  }
  return pcVar5;
}

// FUN_00fee110 @ 0x00fee110 (SporeApp(V2).c:1896882) [code_label, regvars, vcall_this]
uint FUN_00fee110(undefined4 param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  bool bVar3;
  void *this;
  char *pcVar4;
  undefined3 extraout_var;
  int *piVar5;
  
  this = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar5 = *(int **)(pcVar4 + 4);
  piVar1 = *(int **)(pcVar4 + 8);
  pcVar4 = pcVar4 + 4;
  do {
    if (piVar5 == piVar1) {
      return (uint)pcVar4 & 0xffffff00;
    }
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      bVar3 = FUN_00c44c80((int)piVar2);
      pcVar4 = (char *)CONCAT31(extraout_var,bVar3);
      if ((bVar3) && (pcVar4 = (char *)(**(code **)(*piVar2 + 0xf4))((void *)(piVar2), param_1), (char)pcVar4 != '\0')
         ) {
        return CONCAT31((int3)((uint)pcVar4 >> 8),1);
      }
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

// FUN_00fee190 @ 0x00fee190 (SporeApp(V2).c:1896917) [code_label, regvars, vcall_this]
uint FUN_00fee190(undefined4 param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  bool bVar3;
  void *this;
  char *pcVar4;
  undefined3 extraout_var;
  int *piVar5;
  
  this = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar5 = *(int **)(pcVar4 + 4);
  piVar1 = *(int **)(pcVar4 + 8);
  pcVar4 = pcVar4 + 4;
  do {
    if (piVar5 == piVar1) {
      return (uint)pcVar4 & 0xffffff00;
    }
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      bVar3 = FUN_00c44c80((int)piVar2);
      pcVar4 = (char *)CONCAT31(extraout_var,bVar3);
      if (((bVar3) && ((*(byte *)(piVar2 + 0x4c) & 1) != 0)) &&
         (pcVar4 = (char *)(**(code **)(*piVar2 + 0xf4))((void *)(piVar2), param_1), (char)pcVar4 != '\0')) {
        return CONCAT31((int3)((uint)pcVar4 >> 8),1);
      }
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

// FUN_00fee220 @ 0x00fee220 (SporeApp(V2).c:1896952) [code_label, vcall_this]
int FUN_00fee220(void *this, int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  void *this_00;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  this_00 = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar5 = *(int **)(pcVar2 + 4);
  piVar1 = *(int **)(pcVar2 + 8);
  while( true ) {
    if (piVar5 == piVar1) {
      return 0;
    }
    if (((((int *)*piVar5 != (int *)0x0) &&
         (iVar3 = (**(code **)(*(int *)*piVar5 + 0xc))((void *)(*piVar5), 0x463329e), iVar3 != 0)) &&
        (iVar4 = FUN_00970b30(iVar3), iVar4 != 0)) &&
       ((*(char *)((int)this + 0x15) != '\0' || (*(int *)(iVar4 + 0x13c) == param_1)))) break;
    piVar5 = piVar5 + 1;
  }
  return iVar3;
}

// FUN_00fee2b0 @ 0x00fee2b0 (SporeApp(V2).c:1896981)
undefined4 * FUN_00fee2b0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    FUN_0050d4e0(param_3 + 2,param_1 + 2);
    FUN_0050d4e0(param_3 + 7,param_1 + 7);
    param_3[0xc] = param_1[0xc];
    param_3[0xd] = param_1[0xd];
    param_1 = param_1 + 0xe;
    param_3 = param_3 + 0xe;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00fee310 @ 0x00fee310 (SporeApp(V2).c:1897002) [ci_lift, code_label, vcall_this]
char * FUN_00fee310_ghidra(int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  
  piVar2 = (int *)FUN_00b3d330();
  (**(code **)(*piVar2 + 0x50))((void *)(piVar2), param_1);
  FUN_00fed0b0(param_1);
  FUN_00fef670();
  sys_gui();
  puVar5 = (undefined4 *)(param_1 + 0x20);
  uVar6 = 0x6b5005e;
  FUN_00fef670();
  FUN_00fef9f0(uVar6,puVar5);
  puVar5 = (undefined4 *)(param_1 + 0x34);
  uVar6 = 0x994d1f83;
  FUN_00fef670();
  FUN_00fef9f0(uVar6,puVar5);
  puVar5 = (undefined4 *)(param_1 + 0x48);
  uVar6 = 0xa07f6fd6;
  FUN_00fef670();
  FUN_00fef9f0(uVar6,puVar5);
  FUN_00c44f50();
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar1 = *(int **)(pcVar3 + 8);
  pcVar4 = pcVar3 + 4;
  for (piVar2 = *(int **)(pcVar3 + 4); piVar2 != piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      pcVar4 = (char *)(**(code **)(*(int *)*piVar2 + 0x80))((void *)(*piVar2));
    }
  }
  return pcVar4;
}

// FUN_00fee3d0 @ 0x00fee3d0 (SporeApp(V2).c:1897045) [ci_lift, code_label, regvars]
uint FUN_00fee3d0_ghidra(void *this, void *param_1, int param_2)
{
  extern uint LAB_00fee471();
  void *pvVar1;
  int iVar2;
  uint uVar3;
  undefined **ppuVar4;
  uint extraout_EAX;
  float10 fVar5;
  float10 fVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  
  pvVar1 = (void *)FUN_01021300();
  iVar2 = FUN_00c31730(pvVar1);
  uVar3 = FUN_00fedd80('\0');
  if (param_1 == pvVar1) {
    if (param_2 == iVar2) {
LAB_00fee471: ;
      return CONCAT31((int3)(uVar3 >> 8),1);
    }
    if (uVar3 < *(uint *)((int)this + 0xe0)) {
      uVar3 = FUN_00fec900(this,param_2);
      if ((char)uVar3 != '\0') goto LAB_00fee471;
    }
  }
  else if (uVar3 < *(uint *)((int)this + 0xe0)) {
    uVar3 = FUN_00fec8a0(this,param_2);
    if ((char)uVar3 != '\0') {
      iVar2 = FUN_01021300();
      piVar8 = *(int **)(iVar2 + 0x84);
      pfVar7 = *(float **)((int)param_1 + 0x84);
      piVar9 = (int *)0x0;
      pvVar1 = (void *)FUN_00b3d2c0();
      fVar5 = FUN_00d00a10(pvVar1,pfVar7,piVar8,piVar9);
      ppuVar4 = FUN_010407c0();
      fVar6 = FUN_01040860((int)ppuVar4);
      uVar3 = extraout_EAX;
      if (fVar6 <= (float10)(float)fVar5) goto LAB_00fee471;
    }
  }
  return uVar3 & 0xffffff00;
}

// FUN_00fee480 @ 0x00fee480 (SporeApp(V2).c:1897092) [code_label]
int FUN_00fee480(int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int iVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar5 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  while( true ) {
    if (piVar5 == piVar1) {
      return 0;
    }
    iVar2 = *piVar5;
    if ((iVar2 != 0) && (iVar4 = FUN_01030e10(iVar2), iVar4 == param_1)) break;
    piVar5 = piVar5 + 1;
  }
  return iVar2;
}

// FUN_00fee4f0 @ 0x00fee4f0 (SporeApp(V2).c:1897119) [code_label, vcall_this]
int * FUN_00fee4f0(int *param_1, int param_2)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar6 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  while( true ) {
    if (piVar6 == piVar1) {
      return (int *)0x0;
    }
    piVar2 = (int *)*piVar6;
    if ((((piVar2 != (int *)0x0) && (piVar4 = FUN_00c451e0((int)piVar2), piVar4 == param_1)) &&
        ((param_2 == 0 || (iVar5 = FUN_00c45ce0((int)piVar2), *(int *)(iVar5 + 0x13c) == param_2))))
       && ((iVar5 = (**(code **)(*piVar2 + 0x60))((void *)(piVar2)), iVar5 == 3 || (iVar5 == 5)))) break;
    piVar6 = piVar6 + 1;
  }
  return piVar2;
}

// FUN_00fee590 @ 0x00fee590 (SporeApp(V2).c:1897149) [code_label, vcall_this]
uint FUN_00fee590(int param_1, int *param_2)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int *piVar2;
  void *this;
  char *pcVar3;
  int iVar4;
  int *piVar5;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar5 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  pcVar3 = pcVar3 + 4;
  do {
    if (piVar5 == piVar1) {
      return (uint)pcVar3 & 0xffffff00;
    }
    piVar2 = (int *)*piVar5;
    if (piVar2 != (int *)0x0) {
      iVar4 = FUN_00970b30((int)piVar2);
      pcVar3 = (char *)0x0;
      if ((((iVar4 != 0) &&
           (pcVar3 = (char *)FUN_00970b30((int)piVar2), *(int *)(pcVar3 + 0x13c) == param_1)) &&
          (pcVar3 = (char *)(**(code **)(*piVar2 + 0x60))((void *)(piVar2)), pcVar3 == (char *)0x3)) &&
         ((((iVar4 = FUN_01030e10((int)piVar2), iVar4 == -0x5b4f5d21 ||
            (iVar4 = FUN_01030e10((int)piVar2), iVar4 == -0x44519467)) ||
           ((iVar4 = FUN_01030e10((int)piVar2), iVar4 == -0x3b6a9559 ||
            ((iVar4 = FUN_01030e10((int)piVar2), iVar4 == -0x29b93abd ||
             (iVar4 = FUN_01030e10((int)piVar2), iVar4 == 0x25089345)))))) ||
          (pcVar3 = (char *)FUN_01030e10((int)piVar2), pcVar3 == (char *)0x56afe39d)))) {
        piVar5 = FUN_00c451e0((int)piVar2);
        if (piVar5 != (int *)0x0) {
          piVar5 = FUN_00c451e0((int)piVar2);
          iVar4 = piVar5[0x21];
          *param_2 = iVar4;
          return CONCAT31((int3)((uint)iVar4 >> 8),1);
        }
        *param_2 = -1;
        return 1;
      }
    }
    piVar5 = piVar5 + 1;
  } while( true );
}

// FUN_00fee6b0 @ 0x00fee6b0 (SporeApp(V2).c:1897198) [code_label, vcall_this]
undefined4 FUN_00fee6b0(undefined4 param_1, undefined4 param_2)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  char cVar2;
  void *this;
  char *pcVar3;
  int *piVar4;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar4 = *(int **)(pcVar3 + 4);
  piVar1 = *(int **)(pcVar3 + 8);
  while( true ) {
    if (piVar4 == piVar1) {
      return 0;
    }
    if (((int *)*piVar4 != (int *)0x0) &&
       (cVar2 = (**(code **)(*(int *)*piVar4 + 0x134))((void *)(*piVar4), param_1,param_2), cVar2 != '\0')) break;
    piVar4 = piVar4 + 1;
  }
  return 1;
}

// FUN_00fee730 @ 0x00fee730 (SporeApp(V2).c:1897224) [ci_lift, code_label]
uint FUN_00fee730_ghidra(void *this, int *param_1, int param_2)
{
  int *piVar1;
  void *this_00;
  uint uVar2;
  bool bVar3;
  
  piVar1 = FUN_00fee4f0(param_1,param_2);
  if (piVar1 != (int *)0x0) {
    return (uint)piVar1 & 0xffffff00;
  }
  this_00 = (void *)FUN_01021300();
  uVar2 = FUN_00c31bc0(this_00,(int)param_1);
  if (((char)uVar2 != '\0') &&
     (uVar2 = FUN_00c317a0((int)param_1), *(int *)((int)this + 0xec) + -1 <= (int)uVar2)) {
    uVar2 = param_1[0x16];
    switch(*(undefined4 *)((int)this_00 + 0x58)) {
    case 9: ;
      if ((uVar2 == 0) || (uVar2 == 9)) return uVar2 & 0xffffff00;
      bVar3 = uVar2 == 0x12;
      break;
    case 10: ;
      if (uVar2 == 1) return uVar2 & 0xffffff00;
      bVar3 = uVar2 == 10;
      break;
    case 0xb: ;
      if (uVar2 == 2) return uVar2 & 0xffffff00;
      bVar3 = uVar2 == 0xb;
      break;
    case 0xc: ;
      if (uVar2 == 3) return uVar2 & 0xffffff00;
      bVar3 = uVar2 == 0xc;
      break;
    case 0xd: ;
      if (uVar2 == 4) return uVar2 & 0xffffff00;
      bVar3 = uVar2 == 0xd;
      break;
    case 0xe: ;
      if (uVar2 == 5) return uVar2 & 0xffffff00;
      bVar3 = uVar2 == 0xe;
      break;
    case 0xf: ;
      if ((uVar2 == 6) || (uVar2 == 0xf)) return uVar2 & 0xffffff00;
      bVar3 = uVar2 == 0x11;
      break;
    case 0x10: ;
      if (uVar2 == 7) return uVar2 & 0xffffff00;
      bVar3 = uVar2 == 0x10;
      break;
    default: ;
      goto switchD_00fee786_default;
    }
    if (!bVar3) {
switchD_00fee786_default: ;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00fee820 @ 0x00fee820 (SporeApp(V2).c:1897288) [code_label, regvars]
uint FUN_00fee820(void)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  int iVar2;
  bool bVar3;
  void *this;
  char *pcVar4;
  char *pcVar5;
  undefined3 extraout_var;
  int *piVar6;
  
  this = (void *)FUN_00b3d300();
  pcVar4 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar6 = *(int **)(pcVar4 + 4);
  piVar1 = *(int **)(pcVar4 + 8);
  pcVar4 = pcVar4 + 4;
  do {
    if (piVar6 == piVar1) {
      return (uint)pcVar4 & 0xffffff00;
    }
    iVar2 = *piVar6;
    pcVar5 = (char *)FUN_01030e10(iVar2);
    pcVar4 = pcVar5;
    if (iVar2 != 0) {
      bVar3 = FUN_00c44c80(iVar2);
      pcVar4 = (char *)CONCAT31(extraout_var,bVar3);
      if ((bVar3) &&
         (((((pcVar5 == (char *)0x29e235c0 || (pcVar5 == (char *)0x34ca76bf)) ||
            (pcVar5 == (char *)0xb9656f6)) ||
           ((pcVar5 == (char *)0x4b708009 || (pcVar5 == (char *)0xc052cccf)))) ||
          ((pcVar5 == (char *)0x2b795e0d ||
           ((pcVar5 == (char *)0x5d182075 || (pcVar5 == (char *)0xf46a1fc4)))))))) {
        return CONCAT31(extraout_var,1);
      }
    }
    piVar6 = piVar6 + 1;
  } while( true );
}

// FUN_00fee8d0 @ 0x00fee8d0 (SporeApp(V2).c:1897330) [code_label, vcall_this]
void FUN_00fee8d0(int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  int *piVar1;
  void *this;
  char *pcVar2;
  int *piVar3;
  
  if (*(char *)(param_1 + 0x14) != '\0') {
    this = (void *)FUN_00b3d300();
    pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
    piVar1 = *(int **)(pcVar2 + 8);
    for (piVar3 = *(int **)(pcVar2 + 4); piVar3 != piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0x114))((void *)(*piVar3));
      }
    }
  }
  return;
}

// SP_cSPMissionManager_GetMissionReqConditions @ 0x00fee930 (SporeApp(V2).c:1897353) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00fee930_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00fee9c2();
  uint uVar1;
  bool bVar2;
  uint *puVar3;
  int iVar4;
  undefined3 extraout_var;
  uint uVar5;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  void *this_00;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  uVar1 = param_1;
  local_4 = this;
  puVar3 = (uint *)sym_1_find_5c3d00((void *)((int)this + 0x5c),(int *)&local_4,&param_1);
  uVar5 = *puVar3;
  if ((uVar5 != (int)this + 0x60U) &&
     ((uVar5 = *(uint *)(uVar5 + 0x14), uVar5 == 2 || (uVar5 == 3)))) goto LAB_00fee9c2;
  if ((int)uVar1 < -0x1c0a6b1e) {
    if (uVar1 != 0xe3f594e1) {
      if (uVar1 == 0x96aec774) {
        iVar4 = FUN_00fee480(-0x6951388c);
        if (iVar4 != 0) {
          bVar2 = FUN_00c44c80(iVar4);
          uVar5 = CONCAT31(extraout_var_00,bVar2);
          if (bVar2) return uVar5 & 0xffffff00;
        }
      }
      else {
        if (uVar1 != 0x96aec777) return uVar5 & 0xffffff00;
        iVar4 = FUN_00fee480(-0x69513889);
        if (iVar4 != 0) {
          bVar2 = FUN_00c44c80(iVar4);
          uVar5 = CONCAT31(extraout_var,bVar2);
          if (bVar2) return uVar5 & 0xffffff00;
        }
      }
      goto LAB_00fee9a7;
    }
    iVar4 = FUN_00fee480(-0x1c0a6b1f);
    if (iVar4 != 0) {
      bVar2 = FUN_00c44c80(iVar4);
      uVar5 = CONCAT31(extraout_var_01,bVar2);
      if (bVar2) return uVar5 & 0xffffff00;
    }
    iVar4 = FUN_00b3d300();
    this_00 = (void *)FUN_00f67d90(iVar4);
    bVar2 = FUN_00c772c0(this_00,0x4ac8010);
    uVar5 = CONCAT31(extraout_var_02,bVar2);
  }
  else {
    if (uVar1 != 0x62613a1d) return uVar5 & 0xffffff00;
    iVar4 = FUN_00fee480(0x62613a1d);
    if (iVar4 != 0) {
      bVar2 = FUN_00c44c80(iVar4);
      uVar5 = CONCAT31(extraout_var_03,bVar2);
      if (bVar2) return uVar5 & 0xffffff00;
    }
LAB_00fee9a7: ;
    iVar4 = FUN_01002bd0();
    iVar4 = FUN_00bfc5f0(iVar4);
    uVar5 = FUN_00fe4180(iVar4);
  }
  if ((char)uVar5 == '\0') {
    return uVar5 & 0xffffff00;
  }
LAB_00fee9c2: ;
  return CONCAT31((int3)(uVar5 >> 8),1);
}
#undef local_4

// FUN_00feea60 @ 0x00feea60 (SporeApp(V2).c:1897430) [ci_lift, frame]
uint FUN_00feea60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  bool bVar1;
  int iVar2;
  void *this;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  local_14 = 0;
  iVar2 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar2);
  if ((this != (void *)0x0) && (bVar1 = FUN_00c772c0(this,0x4ac8010), bVar1)) {
    local_14 = 1;
  }
  iVar2 = (*(int *)((int)param_1 + 0x24) - *(int *)((int)param_1 + 0x20)) / 0x38;
  local_c = 0;
  if (0 < iVar2) {
    local_10 = 0;
    do {
      puVar11 = (uint *)(*(int *)((int)param_1 + 0x20) + local_10);
      puVar3 = *(undefined4 **)((int)param_1 + 0x68);
      uVar7 = *puVar11;
      puVar8 = (undefined4 *)((int)param_1 + 0x60);
      if (puVar3 == (undefined4 *)0x0) {
LAB_00feeafe: ;
        puVar8 = (undefined4 *)((int)param_1 + 0x60);
      }
      else {
        do {
          if ((uint)puVar3[4] < uVar7) {
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)puVar3[1];
            puVar8 = puVar3;
          }
          puVar3 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        if ((puVar8 == (undefined4 *)((int)param_1 + 0x60)) || (uVar7 < (uint)puVar8[4]))
        goto LAB_00feeafe;
      }
      if (((puVar8 == (undefined4 *)((int)param_1 + 0x60)) || (puVar8[5] != 1)) &&
         (uVar5 = SP_cSPMissionManager_GetMissionReqConditions(param_1,uVar7), (char)uVar5 == '\0')) {
        iVar9 = 0;
        iVar10 = (int)(puVar11[3] - puVar11[2]) >> 2;
        bVar1 = true;
        if (0 < iVar10) {
          do {
            iVar6 = FUN_01002bd0();
            iVar6 = FUN_00bfc5f0(iVar6);
            uVar7 = FUN_00fe4180(iVar6);
            if ((char)uVar7 == '\0') {
              bVar1 = false;
              break;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar10);
        }
        if ((puVar11[0xc] == (puVar11[0xc] & local_14)) && ((puVar11[0xd] & local_14) == 0)) {
          if (!bVar1) {
            return 0xffffffff;
          }
          return *puVar11;
        }
      }
      local_10 = local_10 + 0x38;
      local_c = local_c + 1;
    } while (local_c < iVar2);
  }
  return 0xffffffff;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00feebb0 @ 0x00feebb0 (SporeApp(V2).c:1897515) [code_label, regvars]
uint FUN_00feebb0(void *param_1)
{
  extern uint LAB_00feebfd();
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)((int)param_1 + 0x134) - *(int *)((int)param_1 + 0x130) >> 2;
  if (0 < iVar6) {
    puVar1 = (undefined4 *)((int)param_1 + 0x60);
    iVar7 = 0;
    do {
      uVar2 = *(uint *)(*(int *)((int)param_1 + 0x130) + iVar7 * 4);
      puVar3 = *(undefined4 **)((int)param_1 + 0x68);
      puVar5 = puVar1;
      if (*(undefined4 **)((int)param_1 + 0x68) == (undefined4 *)0x0) {
LAB_00feebfd: ;
        puVar5 = puVar1;
      }
      else {
        do {
          if ((uint)puVar3[4] < uVar2) {
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)puVar3[1];
            puVar5 = puVar3;
          }
          puVar3 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        if ((puVar5 == puVar1) || (uVar2 < (uint)puVar5[4])) goto LAB_00feebfd;
      }
      in_EAX = (undefined4 *)((int)param_1 + 0x60);
      if ((puVar5 == in_EAX) || (puVar5[5] != 1)) {
        in_EAX = (undefined4 *)SP_cSPMissionManager_GetMissionReqConditions(param_1,uVar2);
        if ((char)in_EAX == '\0') {
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00feec30 @ 0x00feec30 (SporeApp(V2).c:1897567) [code_label, regvars]
uint FUN_00feec30(void *param_1)
{
  extern uint LAB_00feec7d();
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)((int)param_1 + 0x120) - *(int *)((int)param_1 + 0x11c) >> 2;
  if (0 < iVar6) {
    puVar1 = (undefined4 *)((int)param_1 + 0x60);
    iVar7 = 0;
    do {
      uVar2 = *(uint *)(*(int *)((int)param_1 + 0x11c) + iVar7 * 4);
      puVar3 = *(undefined4 **)((int)param_1 + 0x68);
      puVar5 = puVar1;
      if (*(undefined4 **)((int)param_1 + 0x68) == (undefined4 *)0x0) {
LAB_00feec7d: ;
        puVar5 = puVar1;
      }
      else {
        do {
          if ((uint)puVar3[4] < uVar2) {
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)puVar3[1];
            puVar5 = puVar3;
          }
          puVar3 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        if ((puVar5 == puVar1) || (uVar2 < (uint)puVar5[4])) goto LAB_00feec7d;
      }
      in_EAX = (undefined4 *)((int)param_1 + 0x60);
      if ((puVar5 == in_EAX) || (puVar5[5] != 1)) {
        in_EAX = (undefined4 *)SP_cSPMissionManager_GetMissionReqConditions(param_1,uVar2);
        if ((char)in_EAX == '\0') {
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00feecb0 @ 0x00feecb0 (SporeApp(V2).c:1897619) [code_label, regvars]
uint FUN_00feecb0(void *param_1)
{
  extern uint LAB_00feecfd();
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *in_EAX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  iVar6 = *(int *)((int)param_1 + 0x10c) - *(int *)((int)param_1 + 0x108) >> 2;
  if (0 < iVar6) {
    puVar1 = (undefined4 *)((int)param_1 + 0x60);
    iVar7 = 0;
    do {
      uVar2 = *(uint *)(*(int *)((int)param_1 + 0x108) + iVar7 * 4);
      puVar3 = *(undefined4 **)((int)param_1 + 0x68);
      puVar5 = puVar1;
      if (*(undefined4 **)((int)param_1 + 0x68) == (undefined4 *)0x0) {
LAB_00feecfd: ;
        puVar5 = puVar1;
      }
      else {
        do {
          if ((uint)puVar3[4] < uVar2) {
            puVar4 = (undefined4 *)*puVar3;
          }
          else {
            puVar4 = (undefined4 *)puVar3[1];
            puVar5 = puVar3;
          }
          puVar3 = puVar4;
        } while (puVar4 != (undefined4 *)0x0);
        if ((puVar5 == puVar1) || (uVar2 < (uint)puVar5[4])) goto LAB_00feecfd;
      }
      in_EAX = (undefined4 *)((int)param_1 + 0x60);
      if ((puVar5 == in_EAX) || (puVar5[5] != 1)) {
        in_EAX = (undefined4 *)SP_cSPMissionManager_GetMissionReqConditions(param_1,uVar2);
        if ((char)in_EAX == '\0') {
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar6);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00feed30 @ 0x00feed30 (SporeApp(V2).c:1897671) [ci_lift, code_label, frame, regvars]
int * FUN_00feed30_ghidra(void *this, void *param_1, int param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00fef0d0();
  char *pcVar1;
  uint uVar2;
  bool bVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  float10 extraout_ST0;
  float10 extraout_ST0_00;
  float fVar10;
  int **ppiVar11;
  char cVar12;
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  uVar4 = FUN_00fee3d0(this,param_1,param_2);
  if ((char)uVar4 == '\0') {
    return (int *)0x0;
  }
  pvVar5 = (void *)FUN_01021300();
  iVar6 = FUN_00c31730(pvVar5);
  local_24 = (int *)0x0;
  if (param_1 == pvVar5) {
    if (param_2 == iVar6) {
      piVar7 = (int *)FUN_00feea60(this);
      if (*(int **)((int)this + 0x1c) != (int *)0x0) {
        piVar7 = *(int **)((int)this + 0x1c);
      }
      piVar7 = FUN_00fec590(piVar7);
      *(undefined4 *)((int)this + 0x1c) = 0;
      return piVar7;
    }
    uVar2 = (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48)) / 0x38;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_004afc80(local_14,uVar2);
    iVar6 = 0;
    if (0 < (int)uVar2) {
      iVar9 = 0;
      do {
        local_20 = *(int **)(iVar9 + *(int *)((int)this + 0x48));
        uVar4 = FUN_00febd30(this,iVar6);
        if ((char)uVar4 == '\0') {
          fVar10 = 0.0;
        }
        else {
          iVar8 = FUN_00fed430((int)this);
          local_1c = (float)iVar8;
          FUN_00fedfe0(this,(char *)local_20);
          fVar10 = (float)(extraout_ST0 * (float10)local_1c);
          local_1c = fVar10;
        }
        *(float *)(local_14[0] + iVar6 * 4) = fVar10;
        iVar6 = iVar6 + 1;
        iVar9 = iVar9 + 0x38;
      } while (iVar6 < (int)uVar2);
    }
    bVar3 = false;
    do {
      iVar6 = FUN_00fec010(local_14);
      if ((iVar6 < 0) || ((int)uVar2 <= iVar6)) break;
      piVar7 = *(int **)(*(int *)((int)this + 0x48) + iVar6 * 0x38);
      if (*(int **)((int)this + 0x1c) != (int *)0x0) {
        piVar7 = *(int **)((int)this + 0x1c);
      }
      local_24 = FUN_00fec590(piVar7);
      if (local_24 == (int *)0x0) {
        iVar6 = 0;
        if (0 < (int)uVar2) {
          iVar9 = 0;
          do {
            if (*(int **)(iVar9 + *(int *)((int)this + 0x48)) == piVar7) {
              *(undefined4 *)(local_14[0] + iVar6 * 4) = 0;
            }
            iVar6 = iVar6 + 1;
            iVar9 = iVar9 + 0x38;
          } while (iVar6 < (int)uVar2);
        }
      }
      else {
        bVar3 = true;
      }
      *(undefined4 *)((int)this + 0x1c) = 0;
    } while (!bVar3);
  }
  else {
    uVar4 = FUN_00fecbf0((int)this);
    if ((char)uVar4 != '\0') {
      local_1c = 3.224065e-13;
      piVar7 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x5c),&local_18,(uint *)&local_1c);
      if (((*piVar7 == (int)this + 0x60) ||
          ((iVar6 = *(int *)(*piVar7 + 0x14), iVar6 != 2 && (iVar6 != 3)))) &&
         (local_24 = FUN_00fec590((int *)0x2ab57fac), local_24 != (int *)0x0)) {
        return local_24;
      }
      iVar6 = FUN_00b3d300();
      pvVar5 = (void *)FUN_00f67d90(iVar6);
      uVar4 = FUN_00c75d70(pvVar5,(uint)param_1,(int *)&local_20);
      if (((char)uVar4 != '\0') && (local_24 = FUN_00fec590(local_20), local_24 != (int *)0x0)) {
        return local_24;
      }
    }
    uVar2 = (*(int *)((int)this + 0x38) - *(int *)((int)this + 0x34)) / 0x38;
    local_14[0] = 0;
    local_14[1] = 0;
    local_14[2] = 0;
    FUN_004afc80(local_14,uVar2);
    iVar6 = 0;
    if (0 < (int)uVar2) {
      local_20 = (int *)0x0;
      do {
        pcVar1 = *(char **)((int)local_20 + *(int *)((int)this + 0x34));
        uVar4 = FUN_00febc90(this,(int)param_1,iVar6);
        if ((char)uVar4 == '\0') {
          fVar10 = 0.0;
        }
        else {
          iVar9 = FUN_00fed640(this,(uint)pcVar1);
          local_1c = (float)iVar9;
          FUN_00fedf20(this,pcVar1);
          fVar10 = (float)(extraout_ST0_00 * (float10)local_1c);
          local_1c = fVar10;
        }
        local_20 = local_20 + 0xe;
        *(float *)(local_14[0] + iVar6 * 4) = fVar10;
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uVar2);
    }
    bVar3 = false;
    do {
      iVar6 = FUN_00fec010(local_14);
      if ((iVar6 < 0) || ((int)uVar2 <= iVar6)) break;
      piVar7 = *(int **)(*(int *)((int)this + 0x34) + iVar6 * 0x38);
      if (*(int **)((int)this + 0x1c) != (int *)0x0) {
        piVar7 = *(int **)((int)this + 0x1c);
      }
      if (piVar7 == (int *)0x9bd15777) {
        uVar4 = FUN_00fecbf0((int)this);
        if ((char)uVar4 == '\0') goto LAB_00fef0ca;
        ppiVar11 = &local_20;
        cVar12 = '\x01';
        local_20 = (int *)0x0;
        FUN_00b3d2a0();
        FUN_00bb7940((int *)ppiVar11,cVar12);
        if (local_20 == (int *)0x0) goto LAB_00fef0ca;
        local_24 = FUN_00fec590((int *)0x831e4599);
        if (local_24 != (int *)0x0) {
          FUN_00c4b240(local_24,local_20);
          goto LAB_00fef0ca;
        }
LAB_00fef0d0: ;
        iVar6 = 0;
        if (0 < (int)uVar2) {
          iVar9 = 0;
          do {
            if (*(int **)(iVar9 + *(int *)((int)this + 0x34)) == piVar7) {
              *(undefined4 *)(local_14[0] + iVar6 * 4) = 0;
            }
            iVar6 = iVar6 + 1;
            iVar9 = iVar9 + 0x38;
          } while (iVar6 < (int)uVar2);
        }
      }
      else {
        local_24 = FUN_00fec590(piVar7);
LAB_00fef0ca: ;
        if (local_24 == (int *)0x0) goto LAB_00fef0d0;
        bVar3 = true;
      }
      *(undefined4 *)((int)this + 0x1c) = 0;
    } while (!bVar3);
  }
  if ((local_14[0] != 0) && (*(int *)(local_14[0] + -4) != 0)) {
    FUN_00f47380(local_14[0]);
  }
  return local_24;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_00fef140 @ 0x00fef140 (SporeApp(V2).c:1897860) [ci_lift, code_label, vcall_this]
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined * *)GIMG(0x16dac64))
void FUN_00fef140_ghidra(void *param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  extern uint LAB_00fef32a();
  int *piVar1;
  char cVar2;
  void *pvVar3;
  int iVar4;
  void *pvVar5;
  char *pcVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  
  pvVar3 = (void *)FUN_01021300();
  if (pvVar3 == (void *)0x0) {
    return;
  }
  iVar4 = FUN_00c31730(pvVar3);
  if (iVar4 == 0) {
    return;
  }
  iVar4 = FUN_00c31730(pvVar3);
  pvVar5 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(pvVar5,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  piVar12 = *(int **)(pcVar6 + 8);
  for (piVar11 = *(int **)(pcVar6 + 4); piVar11 != piVar12; piVar11 = piVar11 + 1) {
    piVar1 = (int *)*piVar11;
    if (((((uint)piVar1[0x4c] >> 3 & 1) != 0) &&
        (iVar7 = (**(code **)(*piVar1 + 0x60))((void *)(piVar1)), iVar7 == 3)) &&
       (iVar7 = FUN_00c45ce0((int)piVar1), *(int *)(iVar7 + 0x13c) == iVar4)) {
      return;
    }
  }
  iVar7 = *(int *)((int)pvVar3 + 0x84);
  iVar16 = -0x748a90b5;
  iVar15 = -1;
  iVar14 = 0;
  iVar8 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  pvVar5 = (void *)FUN_00b3d4a0();
  iVar7 = FUN_00ae93f0(pvVar5,iVar7,iVar8,iVar14,iVar15,iVar16);
  if ((iVar7 != 0) && (*(int *)(iVar7 + 0x40) != 0)) {
    uVar9 = FUN_01030e10(*(int *)(iVar7 + 0x40));
    uVar10 = SP_cSPMissionManager_GetMissionReqConditions(param_1,uVar9);
    if ((char)uVar10 != '\0') {
      iVar7 = *(int *)(iVar7 + 0x40);
      iVar8 = *(int *)((int)pvVar3 + 0x84);
      iVar14 = XML_GetIdAttributeIndex_08d0e0(iVar4);
      pvVar5 = (void *)FUN_00b3d4a0();
      FUN_00aea720(pvVar5,iVar8,iVar14,iVar7);
    }
  }
  iVar7 = *(int *)((int)pvVar3 + 0x84);
  iVar16 = -0x748a90b5;
  iVar15 = -1;
  iVar14 = 0;
  iVar8 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  pvVar5 = (void *)FUN_00b3d4a0();
  iVar7 = FUN_00ae93f0(pvVar5,iVar7,iVar8,iVar14,iVar15,iVar16);
  if (iVar7 != 0) {
    return;
  }
  uVar9 = FUN_00feea60(param_1);
  if (uVar9 == 0xffffffff) {
    return;
  }
  if (*(char *)((int)param_1 + 0x16) != '\0') {
    piVar11 = FUN_00feed30(DAT_016dac64,pvVar3,iVar4);
    if (piVar11 != (int *)0x0) {
      piVar12 = *(int **)((int)pvVar3 + 0x84);
      iVar15 = 0;
      iVar14 = 0;
      iVar8 = -0x748a90b5;
      iVar7 = (**(code **)(*piVar11 + 0xa4))((void *)(piVar11));
      iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
      pvVar3 = (void *)FUN_00b3d4a0();
      thunk_FUN_00aeb160(pvVar3,piVar12,iVar4,iVar7,iVar8,piVar11,iVar14,iVar15);
    }
    *(undefined1 *)((int)param_1 + 0x16) = 0;
    return;
  }
  iVar7 = FUN_00b3d4a0();
  uVar10 = FUN_00ae9390(iVar7);
  if ((char)uVar10 == '\0') {
    iVar7 = FUN_01002bd0();
    cVar2 = FUN_01075500(*(int *)(iVar7 + 0x18));
    if (cVar2 == '\0') goto LAB_00fef32a;
  }
  iVar7 = FUN_01021260();
  iVar7 = XML_GetIdAttributeIndex_08d0e0(*(int *)(iVar7 + 0x13c));
  iVar8 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  if (iVar8 == iVar7) {
    return;
  }
LAB_00fef32a: ;
  piVar11 = FUN_00feed30(DAT_016dac64,pvVar3,iVar4);
  if (piVar11 != (int *)0x0) {
    piVar12 = *(int **)((int)pvVar3 + 0x84);
    iVar15 = 0;
    iVar14 = 0;
    iVar8 = -0x748a90b5;
    iVar7 = (**(code **)(*piVar11 + 0xa4))((void *)(piVar11));
    iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
    pvVar3 = (void *)FUN_00b3d4a0();
    thunk_FUN_00aeb160(pvVar3,piVar12,iVar4,iVar7,iVar8,piVar11,iVar14,iVar15);
  }
  iVar4 = FUN_010212a0();
  iVar7 = FUN_01021370();
  if (iVar4 != iVar7) {
    uVar13 = 0x131a9f54;
    uVar10 = 0xe737105a;
    pvVar3 = (void *)FUN_00b3d3e0();
    FUN_00dd8640(pvVar3,uVar10,uVar13);
  }
  return;
}
#undef DAT_016dac64
#define DAT_016dac64 (*(undefined4 *)GIMG(0x16dac64))

// FUN_00fef3b0 @ 0x00fef3b0 (SporeApp(V2).c:1897985) [ci_lift, code_label, vcall_this]
void FUN_00fef3b0_ghidra(void *this, int param_1)
{
  extern uint LAB_00b1e520();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  extern uint LAB_00fed010();
  undefined4 *puVar1;
  int *this_00;
  char cVar2;
  void *this_01;
  char *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  
  this_01 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this_01,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00fed010,&LAB_00b1e520,0x2aa5ada);
  puVar1 = *(undefined4 **)(pcVar3 + 8);
  for (puVar7 = *(undefined4 **)(pcVar3 + 4); puVar7 != puVar1; puVar7 = puVar7 + 1) {
    this_00 = (int *)*puVar7;
    if (((this_00 != (int *)0x0) && (cVar2 = (**(code **)(*this_00 + 0x2c))((void *)(this_00)), cVar2 == '\0')) &&
       (iVar4 = (**(code **)(*this_00 + 0x60))((void *)(this_00)), iVar4 != 10)) {
      do {
        iVar4 = (**(code **)(*this_00 + 0x60))((void *)(this_00));
        uVar5 = (**(code **)(*this_00 + 0x60))((void *)(this_00));
        switch(uVar5) {
        case 1: ;
          FUN_00fedca0(this,this_00);
          break;
        case 2: ;
          (**(code **)(*this_00 + 0x88))((void *)(this_00));
          FUN_00c47cc0(this_00,3);
          break;
        case 3: ;
          iVar6 = (**(code **)(*this_00 + 0x7c))((void *)(this_00), param_1);
          if (iVar6 != 3) {
            FUN_00c47cc0(this_00,iVar6);
          }
          break;
        case 5: ;
          (**(code **)(*this_00 + 0x94))((void *)(this_00));
          if (this_00[0x5f] == 0) {
            FUN_00c47cc0(this_00,1);
          }
          else {
            FUN_00c47cc0(this_00,9);
          }
          break;
        case 6: ;
          (**(code **)(*this_00 + 0x98))((void *)(this_00));
          FUN_00c47cc0(this_00,1);
          break;
        case 7: ;
          (**(code **)(*this_00 + 0x90))((void *)(this_00));
          FUN_00c47cc0(this_00,1);
          break;
        case 8: ;
          (**(code **)(*this_00 + 0x8c))((void *)(this_00));
          FUN_00c47cc0(this_00,1);
        }
        iVar6 = (**(code **)(*this_00 + 0x60))((void *)(this_00));
      } while (iVar4 != iVar6);
    }
  }
  FUN_00fef140(this);
  FUN_00fec4e0((int)this);
  FUN_00fec430(this,param_1);
  return;
}

// FUN_00fef570 @ 0x00fef570 (SporeApp(V2).c:1898055)
undefined4 * FUN_00fef570(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_00fee2b0(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_00fecc40((uint)puVar1,*(uint *)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x6db6db6d) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 5) - (iVar2 >> 0x1f)) * 0x38;
  return param_1;
}

// FUN_00fef5d0 @ 0x00fef5d0 (SporeApp(V2).c:1898071) [vcall_this]
void FUN_00fef5d0(int param_1)
{
  int *piVar1;
  void *this;
  undefined4 uVar2;
  
  piVar1 = (int *)FUN_00b3d330();
  (**(code **)(*piVar1 + 0x54))((void *)(piVar1), param_1);
  FUN_00fef670();
  sys_gui();
  FUN_00fef6b0();
  FUN_00fef570((void *)(param_1 + 0x20),*(undefined4 **)(param_1 + 0x20),
               *(undefined4 **)(param_1 + 0x24));
  FUN_00fef570((void *)(param_1 + 0x34),*(undefined4 **)(param_1 + 0x34),
               *(undefined4 **)(param_1 + 0x38));
  FUN_00fef570((void *)(param_1 + 0x48),*(undefined4 **)(param_1 + 0x48),
               *(undefined4 **)(param_1 + 0x4c));
  uVar2 = 0x2aa5ada;
  this = (void *)FUN_00b3d300();
  FUN_00b227c0(this,uVar2);
  piVar1 = *(int **)(param_1 + 0xc0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0xc4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc4) = 0;
                    // WARNING: Could not recover jumptable at 0x00fef669. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00fef670 @ 0x00fef670 (SporeApp(V2).c:1898110)
void FUN_00fef670(void)
{
  if (DAT_016dacb8 == (undefined4 *)0x0) {
    DAT_016dacb8 = (undefined4 *)DoAllocateBuckets_e68c90(4,"Simulator",0);
    if (DAT_016dacb8 != (undefined4 *)0x0) {
      *DAT_016dacb8 = &PTR_LAB_013fb19c;
      return;
    }
    DAT_016dacb8 = (undefined4 *)0x0;
  }
  return;
}

// FUN_00fef6b0 @ 0x00fef6b0 (SporeApp(V2).c:1898126) [vcall_this]
void FUN_00fef6b0(void)
{
  if (DAT_016dacb8 != (undefined4 *)0x0) {
    (**(code **)*DAT_016dacb8)((void *)(DAT_016dacb8), 1);
  }
  DAT_016dacb8 = (undefined4 *)0x0;
  return;
}

// FUN_00fef6d0 @ 0x00fef6d0 (SporeApp(V2).c:1898138)
int FUN_00fef6d0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x1c);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 8);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x38;
    param_3 = param_3 + 0x38;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00fef730 @ 0x00fef730 (SporeApp(V2).c:1898163)
undefined4 * FUN_00fef730(void *this, undefined4 *param_1)
{
  void *pvVar1;
  size_t sVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  FUN_004aa350((undefined4 *)((int)this + 8),(int)(param_1[3] - param_1[2]) >> 2);
  sVar2 = param_1[3] - (int)param_1[2];
  pvVar1 = memcpy(*(void **)((int)this + 8),(void *)param_1[2],sVar2);
  *(void **)((int)this + 0xc) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  FUN_004aa350((undefined4 *)((int)this + 0x1c),(int)(param_1[8] - param_1[7]) >> 2);
  sVar2 = param_1[8] - (int)param_1[7];
  pvVar1 = memcpy(*(void **)((int)this + 0x1c),(void *)param_1[7],sVar2);
  *(void **)((int)this + 0x20) = (void *)((int)pvVar1 + ((int)sVar2 >> 2) * 4);
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return this;
}

// FUN_00fef7d0 @ 0x00fef7d0 (SporeApp(V2).c:1898186)
void * FUN_00fef7d0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00fef730(param_3,param_1);
    }
    param_1 = param_1 + 0xe;
    param_3 = (void *)((int)param_3 + 0x38);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00fef810 @ 0x00fef810 (SporeApp(V2).c:1898204)
undefined4 * FUN_00fef810(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0x38;
    puVar2 = param_3 + -0xe;
    *puVar2 = *(undefined4 *)(param_2 + -0x38);
    param_3[-0xd] = *(undefined4 *)(param_2 + -0x34);
    FUN_0050d4e0(param_3 + -0xc,(uint *)(param_2 + -0x30));
    FUN_0050d4e0(param_3 + -7,(uint *)(param_2 + -0x1c));
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00fef870 @ 0x00fef870 (SporeApp(V2).c:1898230)
void FUN_00fef870(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xe;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00fef730(puVar1,puVar1 + -0xe);
    }
    FUN_00fef810((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0xe),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    FUN_0050d4e0(param_1 + 2,param_2 + 2);
    FUN_0050d4e0(param_1 + 7,param_2 + 7);
    param_1[0xc] = param_2[0xc];
    param_1[0xd] = param_2[0xd];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00fef954;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x38,"Simulator",0);
LAB_00fef954: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00fef7d0(puVar1,param_1,local_8);
  FUN_00fef6d0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00fef730(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00fef7d0(param_1,puVar1,(void *)((int)this_00 + 0x38));
  FUN_00fef6d0((int)param_1,(int)puVar1,(int)this_00 + 0x38);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x38);
  return;
}

// FUN_00fef9f0 @ 0x00fef9f0 (SporeApp(V2).c:1898293) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00fef9f0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0xa8);
  undefined4 stack0xffffff50;
  undefined4 *puVar1;
  undefined4 *this;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_9c GHIDRA_FVAR(undefined4, 0x9c)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define uStack_80 GHIDRA_FVAR(undefined4, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define auStack_78 GHIDRA_FARR(undefined1, [8], 0x78)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define auStack_68 GHIDRA_FARR(uint, [5], 0x68)
#define iStack_54 GHIDRA_FVAR(int, 0x54)
#define auStack_40 GHIDRA_FARR(uint, [5], 0x40)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
  
  local_a8 = 0;
  local_a0 = 0x55ada24;
  local_9c = 0x2ae1a8e;
  local_a4 = param_1;
  FUN_00fef570(param_2,(undefined4 *)*param_2,(undefined4 *)param_2[1]);
  piVar3 = (int *)FUN_0067dcd0();
  piVar5 = (int *)0x0;
  cVar2 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &local_a4,&local_a8,0,0,0,0);
  if (cVar2 != '\0') {
    puVar1 = (undefined4 *)piVar5[0x1c];
    for (puVar4 = (undefined4 *)piVar5[0x1b]; puVar4 != puVar1; puVar4 = puVar4 + 0x18) {
      FUN_00681a10(auStack_78,puVar4);
      local_a8 = 0;
      local_a4 = 0;
      local_a0 = 0;
      iStack_94 = 0;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_80 = uStack_70;
      uStack_7c = uStack_6c;
      FUN_0050d4e0(&local_a8,auStack_68);
      FUN_0050d4e0(&iStack_94,auStack_40);
      this = (undefined4 *)param_2[1];
      if (this < (undefined4 *)param_2[2]) {
        param_2[1] = this + 0xe;
        if (this != (undefined4 *)0x0) {
          FUN_00fef730(this,(undefined4 *)&stack0xffffff50);
        }
      }
      else {
        FUN_00fef870(param_2,this,(undefined4 *)&stack0xffffff50);
      }
      if ((iStack_94 != 0) && (*(int *)(iStack_94 + -4) != 0)) {
        FUN_00f47380(iStack_94);
      }
      if ((local_a8 != 0) && (*(int *)(local_a8 + -4) != 0)) {
        FUN_00f47380(local_a8);
      }
      if ((iStack_2c != 0) && (*(int *)(iStack_2c + -4) != 0)) {
        FUN_00f47380(iStack_2c);
      }
      if ((auStack_40[0] != 0) && (*(int *)(auStack_40[0] - 4) != 0)) {
        FUN_00f47380(auStack_40[0]);
      }
      if ((iStack_54 != 0) && (*(int *)(iStack_54 + -4) != 0)) {
        FUN_00f47380(iStack_54);
      }
      if ((auStack_68[0] != 0) && (*(int *)(auStack_68[0] - 4) != 0)) {
        FUN_00f47380(auStack_68[0]);
      }
    }
  }
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  return;
}
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef iStack_94
#undef uStack_90
#undef uStack_8c
#undef uStack_80
#undef uStack_7c
#undef auStack_78
#undef uStack_70
#undef uStack_6c
#undef auStack_68
#undef iStack_54
#undef auStack_40
#undef iStack_2c

// FUN_00fefbb0 @ 0x00fefbb0 (SporeApp(V2).c:1898379) [frame, vcall_this]
void FUN_00fefbb0(int param_1, int *param_2, int param_3, undefined4 param_4, undefined4 param_5)
{
  GHIDRA_FRAME(0x10);
  void *this;
  void *this_00;
  float *pfVar1;
  int iVar2;
  int *this_01;
  int *piVar3;
  undefined4 uVar4;
  float fVar5;
  float fVar6;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  this = (void *)FUN_00b3d480();
  this_00 = (void *)FUN_00b3d350();
  FUN_00b3d300();
  if (0 < param_3) {
    do {
      fVar6 = 10.0;
      fVar5 = 0.0;
      pfVar1 = (float *)FUN_00c6acc0((int)param_2);
      FUN_00b81780(this_00,local_c,pfVar1,fVar5,fVar6);
      iVar2 = FUN_00a68fb0(&DAT_01601760,10);
      this_01 = FUN_00c099e0((int)local_c,param_1,(uint)(1 < iVar2),param_2);
      if (this_01 != (int *)0x0) {
        FUN_00c03170(this_01,param_4);
        *(undefined1 *)((int)this_01 + 0xb62) = 1;
        FUN_00c1d430(this_01,param_5);
        FUN_00acd2d0(this,this_01);
        piVar3 = (int *)FUN_00b3d260();
        uVar4 = (**(code **)(*this_01 + 0xc))((void *)(this_01), 0x11c0ba3);
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3), uVar4);
        iVar2 = (**(code **)(*this_01 + 0xc))((void *)(this_01), 0x116dd1b);
        if (iVar2 != 0) {
          *(undefined1 *)(iVar2 + 0x71) = 0;
          *(undefined1 *)(iVar2 + 0x75) = 1;
        }
        (**(code **)(*this_01 + 0x54))((void *)(this_01));
      }
      param_3 = param_3 + -1;
    } while (param_3 != 0);
  }
  return;
}
#undef local_c

// FUN_00fefcd0 @ 0x00fefcd0 (SporeApp(V2).c:1898428)
undefined1 FUN_00fefcd0(void *param_1, int *param_2, undefined1 *param_3, undefined1 *param_4)
{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  float10 fVar5;
  float10 fVar6;
  float10 fVar7;
  void *pvVar8;
  uint *puVar9;
  undefined1 local_f;
  undefined1 local_e;
  undefined1 local_d;
  
  if (param_3 != (undefined1 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 != (undefined1 *)0x0) {
    *param_4 = 0;
  }
  iVar1 = png_get_error_ptr_240dc0((int)param_1);
  uVar2 = IsBinary(iVar1);
  if ((char)uVar2 == '\0') {
    iVar1 = png_get_error_ptr_240dc0((int)param_1);
    uVar2 = CanHavePlanets(iVar1);
    if (((char)uVar2 != '\0') && (iVar1 = FUN_00bb9ae0((int)param_1), iVar1 < 2)) {
      local_d = 0;
      local_f = 0;
      local_e = 0;
      piVar3 = FUN_00bba790((int)param_1);
      piVar4 = (int *)*piVar3;
      while( true ) {
        if (piVar4 == (int *)piVar3[1]) {
          puVar9 = (uint *)0x0;
          pvVar8 = param_1;
          this = (void *)FUN_00b3d2a0();
          FUN_00bb57b0(this,pvVar8,puVar9);
          iVar1 = png_get_error_ptr_240dc0((int)param_1);
          fVar5 = FUN_00c84c60(iVar1,1);
          fVar6 = FUN_00c84c60(iVar1,2);
          piVar4 = (int *)*piVar3;
          if (piVar4 != (int *)piVar3[1]) {
            do {
              iVar1 = *piVar4;
              if ((*(uint *)(iVar1 + 0x2c) & 0x1000) == 0) {
                if ((*(uint *)(iVar1 + 0x2c) & 0x2000) == 0) {
                  fVar7 = FUN_00c70e20(iVar1,1);
                  if ((float10)(float)fVar5 <= fVar7) {
                    if ((float)fVar7 <= (float)fVar6) {
                      if (*(int *)(iVar1 + 0x28) == 2) {
                        if ((param_2 == (int *)0x0) || (*param_2 == 0)) {
                          local_d = 1;
                          if (param_2 != (int *)0x0) {
                            *param_2 = iVar1;
                          }
                        }
                        else if (*param_2 == iVar1) {
                          local_d = 1;
                        }
                      }
                    }
                    else {
                      local_e = 1;
                    }
                  }
                  else {
                    local_f = 1;
                  }
                }
                else {
                  local_e = 1;
                }
              }
              else {
                local_f = 1;
              }
              piVar4 = piVar4 + 1;
            } while (piVar4 != (int *)piVar3[1]);
          }
          if (param_3 != (undefined1 *)0x0) {
            *param_3 = local_f;
          }
          if (param_4 != (undefined1 *)0x0) {
            *param_4 = local_e;
          }
          return local_d;
        }
        if (2 < *(int *)(*piVar4 + 0x28)) break;
        piVar4 = piVar4 + 1;
      }
      return 0;
    }
  }
  return 0;
}

// FUN_00fefe70 @ 0x00fefe70 (SporeApp(V2).c:1898529) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00fefe70_ghidra(void *param_1)
{
  return (undefined4)FUN_00fefcd0(param_1,(int *)0x0,(undefined1 *)0x0,(undefined1 *)0x0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00fefe90 @ 0x00fefe90 (SporeApp(V2).c:1898538)
void FUN_00fefe90(int param_1, undefined1 *param_2, undefined1 *param_3)
{
  int iVar1;
  void *pvVar2;
  
  iVar1 = param_1;
  pvVar2 = (void *)FUN_00b8de30(param_1);
  param_1 = iVar1;
  FUN_00fefcd0(pvVar2,&param_1,param_2,param_3);
  return;
}

// FUN_00fefec0 @ 0x00fefec0 (SporeApp(V2).c:1898553) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00fefec0_ghidra(int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  void *this;
  int iVar4;
  undefined4 uVar5;
  uint local_4;
  
  local_4 = 0;
  if (param_1[1] - *param_1 >> 2 != 0) {
    do {
      iVar1 = local_4 * 4;
      iVar4 = *(int *)(*(int *)(iVar1 + *param_1) + 0xf0);
      uVar5 = *(undefined4 *)(*(int *)(iVar1 + *param_1) + 0x88);
      this = (void *)FUN_00401090();
      iVar4 = FUN_004e0050(this,uVar5,iVar4);
      if ((iVar4 == 0) || (*(char *)(iVar4 + 0x388) == '\0')) {
        local_4 = local_4 + 1;
      }
      else {
        iVar4 = *param_1;
        piVar2 = *(int **)(iVar4 + iVar1);
        piVar3 = *(int **)(param_1[1] + -4);
        if (piVar3 != piVar2) {
          if (piVar3 != (int *)0x0) {
            (**(code **)*piVar3)((void *)(piVar3));
          }
          *(int **)(iVar4 + iVar1) = piVar3;
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 4))((void *)(piVar2));
          }
        }
        param_1[1] = param_1[1] + -4;
        if (*(int **)param_1[1] != (int *)0x0) {
          (**(code **)(**(int **)param_1[1] + 4))();
        }
      }
    } while (local_4 < (uint)(param_1[1] - *param_1 >> 2));
  }
  return;
}

// FUN_00ff0330 @ 0x00ff0330 (SporeApp(V2).c:1898762)
bool FUN_00ff0330(void *this, int param_1, uint param_2_)
{
  byte param_2 = (byte)param_2_;
  return ((uint)*(ushort *)((int)this + param_1 * 2 + 0x60) & 1 << (param_2 & 0x1f)) != 0;
}

// FUN_00ff0350 @ 0x00ff0350 (SporeApp(V2).c:1898770) [ci_lift, unknown_ret]
undefined4 FUN_00ff0350_ghidra(void *this, double param_1_)
{
  float param_1 = (float)param_1_;
  float fVar1;
  
  fVar1 = param_1 + *(float *)((int)this + 0x1c);
  *(float *)((int)this + 0x1c) = fVar1;
  if (fVar1 < 0.0) {
    *(undefined4 *)((int)this + 0x1c) = 0;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ff0370 @ 0x00ff0370 (SporeApp(V2).c:1898785)
void FUN_00ff0370(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x1c) = param_1;
  return;
}

// SetCanvas_120320 @ 0x00ff0380 (SporeApp(V2).c:1898794)
void SetCanvas_120320(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0xb8) = param_1;
  return;
}

// FUN_00ff0390 @ 0x00ff0390 (SporeApp(V2).c:1898803)
int FUN_00ff0390(int param_1)
{
  return param_1 + 0x40;
}

// FUN_00ff03a0 @ 0x00ff03a0 (SporeApp(V2).c:1898811)
int FUN_00ff03a0(int param_1)
{
  return param_1 + 0x50;
}

// FUN_00ff03b0 @ 0x00ff03b0 (SporeApp(V2).c:1898819)
void FUN_00ff03b0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x38) = param_1;
  return;
}

// FUN_00ff03c0 @ 0x00ff03c0 (SporeApp(V2).c:1898828)
void FUN_00ff03c0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x3c) = param_1;
  return;
}

// FUN_00ff03d0 @ 0x00ff03d0 (SporeApp(V2).c:1898837)
uint FUN_00ff03d0(int param_1, uint *param_2)
{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_1 == (&DAT_015b4df8)[uVar1]) {
      *param_2 = uVar1;
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0x10);
  return uVar1 & 0xffffff00;
}

// FUN_00ff0400 @ 0x00ff0400 (SporeApp(V2).c:1898855)
int FUN_00ff0400(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x24) + *(int *)(param_1 + 0x20);
  if (iVar1 != 0) {
    return (*(int *)(param_1 + 0x20) * 1000) / iVar1;
  }
  return 1000;
}

// FUN_00ff0420 @ 0x00ff0420 (SporeApp(V2).c:1898869)
undefined4 FUN_00ff0420(int param_1)
{
  return *(undefined4 *)(param_1 + 0x14);
}

// FUN_00ff0430 @ 0x00ff0430 (SporeApp(V2).c:1898877)
void FUN_00ff0430(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  return;
}

// FUN_00ff0450 @ 0x00ff0450 (SporeApp(V2).c:1898888) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00ff0450_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  int iVar2;
  ushort *puVar3;
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  puVar3 = (ushort *)((int)this + 0x60);
  iVar2 = 0xe;
  do {
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    uStack_a18 = (uint)*puVar3;
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_0093a9d0(piVar1,(undefined2 *)&uStack_a18,1,0);
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b5510)),0x1a80d26);
  FUN_00692900(auStack_a14,param_1);
  return;
}
#undef uStack_a18
#undef auStack_a14

// FUN_00ff04d0 @ 0x00ff04d0 (SporeApp(V2).c:1898914) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00ff04d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
  int *piVar1;
  int iVar2;
  undefined2 *puVar3;
#define auStack_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  puVar3 = (undefined2 *)((int)this + 0x60);
  iVar2 = 0xe;
  do {
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_0093a700(piVar1,puVar3,1,0);
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  FUN_00692f90(auStack_a14,this,((int)GIMG(0x15b5510)),0x1a80d26);
  FUN_00693e10(auStack_a14,param_1);
  return;
}
#undef auStack_a14

// FUN_00ff0550 @ 0x00ff0550 (SporeApp(V2).c:1898938) [ci_lift, frame, reloc_const]
void FUN_00ff0550_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b5b68)),0x1a80d26);
  FUN_00692900(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00ff0590 @ 0x00ff0590 (SporeApp(V2).c:1898950) [ci_lift, frame, reloc_const]
void FUN_00ff0590_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa18);
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b5b68)),0x1a80d26);
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef local_a14

// FUN_00ff0610 @ 0x00ff0610 (SporeApp(V2).c:1898962) [vcall_this]
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(uint *)GIMG(0x16dad08))
#define DAT_016dad0c (*(uint *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(uint *)GIMG(0x16dad10))
undefined4 * FUN_00ff0610(void *this, int *param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  *(undefined4 *)this = 0xffffffff;
  *(undefined4 *)((int)this + 4) = DAT_016dad08;
  *(undefined4 *)((int)this + 8) = DAT_016dad0c;
  *(undefined4 *)((int)this + 0xc) = DAT_016dad10;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    *(undefined4 *)this = uVar1;
    puVar2 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
    *(undefined4 *)((int)this + 4) = *puVar2;
    *(undefined4 *)((int)this + 8) = puVar2[1];
    *(undefined4 *)((int)this + 0xc) = puVar2[2];
    iVar3 = FUN_00c8f370((int)param_1);
    *(int *)((int)this + 0x10) = iVar3;
    uVar1 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
    *(undefined4 *)((int)this + 0x14) = uVar1;
  }
  return this;
}
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(undefined4 *)GIMG(0x16dad08))
#define DAT_016dad0c (*(undefined4 *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(undefined4 *)GIMG(0x16dad10))

// FUN_00ff06a0 @ 0x00ff06a0 (SporeApp(V2).c:1898992)
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(uint *)GIMG(0x16dad08))
#define DAT_016dad0c (*(uint *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(uint *)GIMG(0x16dad10))
uint * FUN_00ff06a0(void *this, uint param_1, uint param_2)
{
  int iVar1;
  void *this_00;
  uint uVar2;
  char cVar3;
  
  *(undefined4 *)((int)this + 4) = DAT_016dad08;
  *(undefined4 *)((int)this + 8) = DAT_016dad0c;
  *(undefined4 *)((int)this + 0xc) = DAT_016dad10;
  *(uint *)((int)this + 0x10) = param_1;
  *(uint *)((int)this + 0x14) = param_2;
  iVar1 = FUN_00b3d300();
  if (iVar1 != 0) {
    cVar3 = '\0';
    this_00 = (void *)FUN_00b3d2a0();
    uVar2 = PlanetObj_AllocID(this_00,cVar3);
    *(uint *)this = uVar2;
  }
  return this;
}
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(undefined4 *)GIMG(0x16dad08))
#define DAT_016dad0c (*(undefined4 *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(undefined4 *)GIMG(0x16dad10))

// FUN_00ff0700 @ 0x00ff0700 (SporeApp(V2).c:1899017)
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(uint *)GIMG(0x16dad08))
#define DAT_016dad0c (*(uint *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(uint *)GIMG(0x16dad10))
uint * FUN_00ff0700(uint *param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  char cVar3;
  
  param_1[1] = DAT_016dad08;
  param_1[2] = DAT_016dad0c;
  param_1[3] = DAT_016dad10;
  param_1[4] = 0;
  param_1[5] = 0;
  iVar1 = FUN_00b3d300();
  if (iVar1 != 0) {
    cVar3 = '\0';
    this = (void *)FUN_00b3d2a0();
    uVar2 = PlanetObj_AllocID(this,cVar3);
    *param_1 = uVar2;
  }
  return param_1;
}
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(undefined4 *)GIMG(0x16dad08))
#define DAT_016dad0c (*(undefined4 *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(undefined4 *)GIMG(0x16dad10))

// FUN_00ff0760 @ 0x00ff0760 (SporeApp(V2).c:1899042)
uint FUN_00ff0760(int param_1)
{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x28) - (*(byte *)(param_1 + 0x28) >> 1 & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  return ((uVar1 >> 4) + uVar1 & 0xf0f0f0f) * 0x1010101 >> 0x18;
}

// FUN_00ff07a0 @ 0x00ff07a0 (SporeApp(V2).c:1899054)
int FUN_00ff07a0(void *this, int param_1)
{
  if (param_1 < (*(int *)((int)this + 0x80) - *(int *)((int)this + 0x7c)) / 0x38) {
    return *(int *)((int)this + 0x7c) + param_1 * 0x38;
  }
  return 0;
}

// FUN_00ff07e0 @ 0x00ff07e0 (SporeApp(V2).c:1899065)
void FUN_00ff07e0(int param_1)
{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  
  bVar1 = *(byte *)(param_1 + 0x28);
  uVar2 = (uint)bVar1 - (bVar1 >> 1 & 0x55555555);
  uVar3 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
  bVar1 = bVar1 - 1 & bVar1;
  *(byte *)(param_1 + 0x28) = bVar1;
  uVar2 = (uint)bVar1 - (bVar1 >> 1 & 0x55555555);
  uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
  uVar3 = ((uVar3 >> 4) + uVar3 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  uVar2 = ((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar3 != uVar2 && -1 < (int)(uVar3 - uVar2)) {
    *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  }
  return;
}

// FUN_00ff0870 @ 0x00ff0870 (SporeApp(V2).c:1899089)
int FUN_00ff0870(int param_1)
{
  uint uVar1;
  
  uVar1 = (uint)*(byte *)(param_1 + 0x28) - (*(byte *)(param_1 + 0x28) >> 1 & 0x55555555);
  uVar1 = (uVar1 >> 2 & 0x33333333) + (uVar1 & 0x33333333);
  return *(int *)(param_1 + 0x24) - (((uVar1 >> 4) + uVar1 & 0xf0f0f0f) * 0x1010101 >> 0x18);
}

// FUN_00ff08b0 @ 0x00ff08b0 (SporeApp(V2).c:1899101)
void FUN_00ff08b0(void *this, double param_1_, void *param_2)
{
  float param_1 = (float)param_1_;
  uint uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  *(float *)((int)this + 0x30) = param_1;
  if (param_2 != (void *)0x0) {
    if (param_1 <= 20.0) {
      SP_cPlanetRecord_SetUnhappy(param_2,'\x01');
      return;
    }
    uVar1 = FUN_00b8d9a0((int)param_2);
    if ((char)uVar1 != '\0') {
      if (*(int *)((int)param_2 + 0x160) - (int)*(int **)((int)param_2 + 0x15c) >> 2 != 0) {
        iVar2 = **(int **)((int)param_2 + 0x15c);
        piVar4 = *(int **)(iVar2 + 0x3c);
        iVar2 = *(int *)(iVar2 + 0x40) - (int)piVar4 >> 2;
        iVar3 = 0;
        if (0 < iVar2) {
          do {
            if (*(float *)(*piVar4 + 0x30) <= 20.0) {
              return;
            }
            iVar3 = iVar3 + 1;
            piVar4 = piVar4 + 1;
          } while (iVar3 < iVar2);
        }
      }
      SP_cPlanetRecord_SetUnhappy(param_2,'\0');
    }
  }
  return;
}

// FUN_00ff0940 @ 0x00ff0940 (SporeApp(V2).c:1899140) [code_label]
void FUN_00ff0940(int *param_1)
{
  extern uint LAB_00ff0995();
  extern uint LAB_00ff09b5();
  extern uint LAB_00ff09d5();
  extern uint LAB_00ff09f1();
  extern uint LAB_00ff0a28();
  extern uint LAB_00ff0aa5();
  extern uint LAB_00ff0ac5();
  extern uint LAB_00ff0ae5();
  extern uint LAB_00ff0b01();
  extern uint LAB_00ff0b38();
  extern uint LAB_00ff0bb5();
  extern uint LAB_00ff0bd5();
  extern uint LAB_00ff0bf5();
  extern uint LAB_00ff0c11();
  extern uint LAB_00ff0c55();
  extern uint LAB_00ff0c91();
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  iVar3 = *(int *)(iVar3 + 0x1108);
  if (iVar3 == 0xa35d0f5) {
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == 0x7d433fad) goto LAB_00ff0bb5;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
    iVar3 = 0;
LAB_00ff0bb5: ;
    iVar4 = 0;
    do {
      if ((&DAT_015b4df8)[iVar4] == -0x7069c235) goto LAB_00ff0bd5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x10);
    iVar4 = 0;
LAB_00ff0bd5: ;
    iVar5 = 0;
    do {
      if ((&DAT_015b4df8)[iVar5] == 0x441cd3e6) goto LAB_00ff0bf5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    iVar5 = 0;
LAB_00ff0bf5: ;
    iVar6 = 0;
    do {
      if ((&DAT_015b4df8)[iVar6] == -0x43efbe1a) goto LAB_00ff0c11;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
    iVar6 = 0;
LAB_00ff0c11: ;
    puVar1 = (undefined4 *)(*param_1 + iVar3 * 0xc);
    puVar2 = (undefined4 *)(*param_1 + iVar6 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == -0x3ea96a26) goto LAB_00ff0c55;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
    iVar3 = 0;
LAB_00ff0c55: ;
    puVar1 = (undefined4 *)(*param_1 + iVar4 * 0xc);
    puVar2 = (undefined4 *)(*param_1 + iVar3 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == 0x2090a11b) goto LAB_00ff0c91;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
  }
  else if (iVar3 == 0x3360727f) {
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == -0x98f55bd) goto LAB_00ff0aa5;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
    iVar3 = 0;
LAB_00ff0aa5: ;
    iVar4 = 0;
    do {
      if ((&DAT_015b4df8)[iVar4] == 0x2a5147a9) goto LAB_00ff0ac5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x10);
    iVar4 = 0;
LAB_00ff0ac5: ;
    iVar5 = 0;
    do {
      if ((&DAT_015b4df8)[iVar5] == 0x1a4e0708) goto LAB_00ff0ae5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    iVar5 = 0;
LAB_00ff0ae5: ;
    iVar6 = 0;
    do {
      if ((&DAT_015b4df8)[iVar6] == -0x43efbe1a) goto LAB_00ff0b01;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
    iVar6 = 0;
LAB_00ff0b01: ;
    puVar1 = (undefined4 *)(*param_1 + iVar3 * 0xc);
    puVar2 = (undefined4 *)(*param_1 + iVar6 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == -0x3ea96a26) goto LAB_00ff0b38;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
    iVar3 = 0;
LAB_00ff0b38: ;
    puVar1 = (undefined4 *)(*param_1 + iVar4 * 0xc);
    puVar2 = (undefined4 *)(*param_1 + iVar3 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == 0x2090a11b) goto LAB_00ff0c91;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
  }
  else {
    if (iVar3 != 0x6aeb96a1) {
      return;
    }
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == -0x65282b56) goto LAB_00ff0995;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
    iVar3 = 0;
LAB_00ff0995: ;
    iVar4 = 0;
    do {
      if ((&DAT_015b4df8)[iVar4] == 0x1f2a25b6) goto LAB_00ff09b5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < 0x10);
    iVar4 = 0;
LAB_00ff09b5: ;
    iVar5 = 0;
    do {
      if ((&DAT_015b4df8)[iVar5] == 0x449c040f) goto LAB_00ff09d5;
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x10);
    iVar5 = 0;
LAB_00ff09d5: ;
    iVar6 = 0;
    do {
      if ((&DAT_015b4df8)[iVar6] == -0x43efbe1a) goto LAB_00ff09f1;
      iVar6 = iVar6 + 1;
    } while (iVar6 < 0x10);
    iVar6 = 0;
LAB_00ff09f1: ;
    puVar1 = (undefined4 *)(*param_1 + iVar3 * 0xc);
    puVar2 = (undefined4 *)(*param_1 + iVar6 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == -0x3ea96a26) goto LAB_00ff0a28;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
    iVar3 = 0;
LAB_00ff0a28: ;
    puVar1 = (undefined4 *)(*param_1 + iVar4 * 0xc);
    puVar2 = (undefined4 *)(*param_1 + iVar3 * 0xc);
    *puVar2 = *puVar1;
    puVar2[1] = puVar1[1];
    puVar2[2] = puVar1[2];
    iVar3 = 0;
    do {
      if ((&DAT_015b4df8)[iVar3] == 0x2090a11b) goto LAB_00ff0c91;
      iVar3 = iVar3 + 1;
    } while (iVar3 < 0x10);
  }
  iVar3 = 0;
LAB_00ff0c91: ;
  puVar1 = (undefined4 *)(*param_1 + iVar5 * 0xc);
  puVar2 = (undefined4 *)(*param_1 + iVar3 * 0xc);
  *puVar2 = *puVar1;
  puVar2[1] = puVar1[1];
  puVar2[2] = puVar1[2];
  return;
}

// FUN_00ff0cd0 @ 0x00ff0cd0 (SporeApp(V2).c:1899324) [frame]
int FUN_00ff0cd0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int iVar2;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  iVar1 = *(int *)(param_1 + 0x34);
  iVar2 = 0;
  local_4 = 0;
  if (iVar1 < 0x18eb107) {
    if (iVar1 == 0x18eb106) {
      iVar2 = 0;
      while ((&DAT_015b4df8)[iVar2] != 0x4e3f7777) {
        iVar2 = iVar2 + 1;
        if (0xf < iVar2) {
          return *(int *)this;
        }
      }
    }
    else {
      if (iVar1 == 0x18ea1eb) {
        FUN_00ff03d0(-0x6616d0fb,&local_4);
        return *(int *)this + local_4 * 0xc;
      }
      if (iVar1 == 0x18ea2cc) {
        FUN_00ff03d0(0x47c10953,&local_4);
        return *(int *)this + local_4 * 0xc;
      }
    }
  }
  else if (iVar1 == 0x1a56aba) {
    iVar2 = 0;
    while ((&DAT_015b4df8)[iVar2] != 0x72c49181) {
      iVar2 = iVar2 + 1;
      if (0xf < iVar2) {
        return *(int *)this;
      }
    }
  }
  return *(int *)this + iVar2 * 0xc;
}
#undef local_4

// FUN_00ff0db0 @ 0x00ff0db0 (SporeApp(V2).c:1899369) [vcall_this]
undefined4 * FUN_00ff0db0(void *this, int param_1)
{
  undefined4 *puVar1;
  
  if (param_1 != 0) {
    puVar1 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    *(undefined4 *)this = *puVar1;
    *(undefined4 *)((int)this + 4) = puVar1[1];
    *(undefined4 *)((int)this + 8) = puVar1[2];
    *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xb1c);
    *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0xb20);
  }
  return this;
}

// FUN_00ff0df0 @ 0x00ff0df0 (SporeApp(V2).c:1899387) [ci_lift, unknown_ret]
undefined4 FUN_00ff0df0_ghidra(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x10) = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ff0e20 @ 0x00ff0e20 (SporeApp(V2).c:1899402) [ci_lift, frame, reloc_const, vcall_this]
void FUN_00ff0e20_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1430);
  int *piVar1;
  int iVar2;
  int iVar3;
#define uStack_142c GHIDRA_FVAR(uint, 0x142c)
#define auStack_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xff0e2a;
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b59c0)),0x1a80d26);
  iVar2 = *(int *)((int)this + 0x40);
  iVar3 = *(int *)((int)this + 0x3c);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_142c = iVar2 - iVar3 >> 2;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_142c,1,0);
  iVar3 = *(int *)((int)this + 0x40) - *(int *)((int)this + 0x3c) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      FUN_00ff0450(*(void **)(*(int *)((int)this + 0x3c) + iVar2 * 4),param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  iVar2 = *(int *)((int)this + 0x2c);
  iVar3 = *(int *)((int)this + 0x28);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_142c = iVar2 - iVar3 >> 2;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093aa70(piVar1,&uStack_142c,1,0);
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  iVar2 = 0;
  if (0 < iVar3) {
    do {
      FUN_00692f90(auStack_1428,*(undefined4 *)(*(int *)((int)this + 0x28) + iVar2 * 4),((int)GIMG(0x15b4f28)),
                   0x1a80d26);
      FUN_00692900(auStack_1428,param_1);
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  FUN_00692900(local_a14,param_1);
  return;
}
#undef uStack_142c
#undef auStack_1428
#undef local_a14
#undef uStack_4

// FUN_00ff11c0 @ 0x00ff11c0 (SporeApp(V2).c:1899451)
void FUN_00ff11c0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined1 *)((int)this + 0x24) = *(undefined1 *)(param_1 + 9);
  *(undefined1 *)((int)this + 0x25) = *(undefined1 *)((int)param_1 + 0x25);
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  *(undefined4 *)((int)this + 0x34) = param_1[0xd];
  return;
}

// FUN_00ff1230 @ 0x00ff1230 (SporeApp(V2).c:1899474)
void FUN_00ff1230(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  *(undefined4 *)((int)this + 0x24) = param_1[9];
  *(undefined4 *)((int)this + 0x28) = param_1[10];
  *(undefined4 *)((int)this + 0x2c) = param_1[0xb];
  *(undefined4 *)((int)this + 0x30) = param_1[0xc];
  return;
}

// FUN_00ff1290 @ 0x00ff1290 (SporeApp(V2).c:1899495)
undefined4 * FUN_00ff1290(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        *(undefined1 *)(puVar2 + 4) = *(undefined1 *)(puVar1 + 4);
        *(undefined1 *)((int)puVar2 + 0x11) = *(undefined1 *)((int)puVar1 + 0x11);
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
        puVar2[7] = puVar1[7];
        puVar2[8] = puVar1[8];
      }
      param_1 = param_1 + 0xe;
      puVar1 = puVar1 + 0xe;
      param_3 = param_3 + 0xe;
      puVar2 = puVar2 + 0xe;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// SP_cOrnamentData_890700 @ 0x00ff1330 (SporeApp(V2).c:1899534) [ci_lift, unknown_ret]
undefined4 SP_cOrnamentData_890700_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_3 + 5;
    puVar1 = param_1 + 5;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar2[-4] = puVar1[-4];
        puVar2[-3] = puVar1[-3];
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
        puVar2[3] = puVar1[3];
        puVar2[4] = puVar1[4];
        puVar2[5] = puVar1[5];
        puVar2[6] = puVar1[6];
        puVar2[7] = puVar1[7];
      }
      param_1 = param_1 + 0xd;
      puVar1 = puVar1 + 0xd;
      param_3 = param_3 + 0xd;
      puVar2 = puVar2 + 0xd;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ff13c0 @ 0x00ff13c0 (SporeApp(V2).c:1899570)
void FUN_00ff13c0(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xa4);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x90);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x7c);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x50);
  if ((2 < (int)(*(int *)(param_1 + 0x58) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if ((2 < (int)(*(int *)(param_1 + 0x48) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00ff1450 @ 0x00ff1450 (SporeApp(V2).c:1899600)
void FUN_00ff1450(void *this, uint param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < param_1) {
    if (param_1 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 4,"Simulator",0);
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    for (puVar4 = *(undefined4 **)this; puVar4 != puVar1; puVar4 = puVar4 + 1) {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar5 = puVar5 + 1;
    }
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar2 = *(int *)this;
    *(undefined4 **)this = puVar3;
    *(undefined4 **)((int)this + 4) = puVar3 + (*(int *)((int)this + 4) - iVar2 >> 2);
    *(undefined4 **)((int)this + 8) = puVar3 + param_1;
  }
  return;
}

// FUN_00ff14f0 @ 0x00ff14f0 (SporeApp(V2).c:1899638)
void FUN_00ff14f0(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)((int)this + 0x40)) {
    FUN_00423650((undefined4 *)((int)this + 0x40),(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00ff1510 @ 0x00ff1510 (SporeApp(V2).c:1899649)
void FUN_00ff1510(void *this, undefined4 *param_1)
{
  if (param_1 != (undefined4 *)((int)this + 0x50)) {
    FUN_00423650((undefined4 *)((int)this + 0x50),(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00ff1530 @ 0x00ff1530 (SporeApp(V2).c:1899660)
void FUN_00ff1530(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x38) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x38,"Simulator",0);
    }
    FUN_00ff1290(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x38) * 0xe;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0xe;
  }
  return;
}

// eastl_sp_vector_allocator_erase_891160 @ 0x00ff1600 (SporeApp(V2).c:1899688)
undefined4 * eastl_sp_vector_allocator_erase_891160(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = param_1 + 0xe;
  puVar5 = param_1;
  if (puVar1 <= puVar3) {
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x38;
    return param_1;
  }
  do {
    puVar4 = puVar3 + 0xe;
    puVar6 = puVar5;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar6 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar6 = puVar6 + 1;
    }
    puVar3 = puVar4;
    puVar5 = puVar5 + 0xe;
  } while (puVar4 != puVar1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x38;
  return param_1;
}

// FUN_00ff1650 @ 0x00ff1650 (SporeApp(V2).c:1899722)
void FUN_00ff1650(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0xe;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00ff11c0(puVar1,puVar1 + -0xe);
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    puVar1 = puVar2 + -0xe;
    while (puVar1 != param_1) {
      puVar1 = puVar1 + -0xe;
      puVar2 = puVar2 + -0xe;
      puVar4 = puVar1;
      puVar5 = puVar2;
      for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = *puVar4;
        puVar4 = puVar4 + 1;
        puVar5 = puVar5 + 1;
      }
    }
    for (iVar3 = 0xe; iVar3 != 0; iVar3 = iVar3 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x38;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x38;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00ff171f;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0x38,"Simulator",0);
LAB_00ff171f: ;
  puVar2 = FUN_00ff1290(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    FUN_00ff11c0(puVar2,param_2);
  }
  puVar2 = FUN_00ff1290(param_1,*(undefined4 **)((int)this + 4),puVar2 + 0xe);
  iVar3 = *(int *)this;
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = puVar1 + local_4 * 0xe;
  return;
}

// FUN_00ff1790 @ 0x00ff1790 (SporeApp(V2).c:1899791)
void FUN_00ff1790(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x34) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x34,"Simulator",0);
    }
    SP_cOrnamentData_890700(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x34) * 0xd;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 0xd;
  }
  return;
}

// eastl_sp_vector_allocator_erase_891420 @ 0x00ff1840 (SporeApp(V2).c:1899819)
undefined4 * eastl_sp_vector_allocator_erase_891420(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = param_1;
  puVar3 = param_2;
  while (puVar3 != puVar1) {
    puVar4 = puVar3 + 0xd;
    puVar6 = puVar2 + 0xd;
    puVar7 = puVar3;
    puVar8 = puVar2;
    for (iVar5 = 0xd; puVar2 = puVar6, puVar3 = puVar4, iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar8 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  iVar5 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * -0x4ec4ec4f) >> 0x20);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar5 >> 4) - (iVar5 >> 0x1f)) * 0x34;
  return param_1;
}

// FUN_00ff18a0 @ 0x00ff18a0 (SporeApp(V2).c:1899852)
void FUN_00ff18a0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  void *this_00;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 0xd;
    }
    if (puVar2 != (undefined4 *)0x0) {
      FUN_00ff1230(puVar2,puVar2 + -0xd);
    }
    puVar5 = *(undefined4 **)((int)this + 4);
    puVar2 = puVar5 + -0xd;
    while (puVar2 != param_1) {
      puVar2 = puVar2 + -0xd;
      puVar5 = puVar5 + -0xd;
      puVar6 = puVar2;
      puVar7 = puVar5;
      for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
    }
    for (iVar4 = 0xd; iVar4 != 0; iVar4 = iVar4 + -1) {
      *param_1 = *param_2;
      param_2 = param_2 + 1;
      param_1 = param_1 + 1;
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x34;
    return;
  }
  iVar4 = ((int)puVar2 - *(int *)this) / 0x34;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_00ff1957;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0x34,"Simulator",0);
LAB_00ff1957: ;
  this_00 = (void *)SP_cOrnamentData_890700(*(undefined4 **)this,param_1,puVar2);
  if (this_00 != (void *)0x0) {
    FUN_00ff1230(this_00,param_2);
  }
  uVar3 = SP_cOrnamentData_890700(param_1,*(undefined4 **)((int)this + 4),(undefined4 *)((int)this_00 + 0x34));
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)((int)this + 8) = puVar2 + iVar4 * 0xd;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)this = puVar2;
  return;
}

// FUN_00ff19c0 @ 0x00ff19c0 (SporeApp(V2).c:1899923)
void FUN_00ff19c0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int local_4;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 1;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar5 = puVar3;
    while (puVar5 + -1 != param_1) {
      puVar3 = puVar3 + -1;
      *puVar3 = puVar5[-2];
      puVar5 = puVar5 + -1;
    }
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar3 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_00ff1a5d;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00ff1a5d: ;
  puVar4 = puVar3;
  for (puVar5 = *(undefined4 **)this; puVar5 != param_1; puVar5 = puVar5 + 1) {
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *puVar5;
    }
    puVar4 = puVar4 + 1;
  }
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar5 = puVar4 + 1;
  if (param_1 != puVar1) {
    puVar4 = (undefined4 *)((int)param_1 + (int)puVar5 + (-4 - (int)puVar4));
    do {
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = *puVar4;
      }
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (puVar4 != puVar1);
  }
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 **)((int)this + 4) = puVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + local_4;
  return;
}

// FUN_00ff1ae0 @ 0x00ff1ae0 (SporeApp(V2).c:1899999) [ci_lift, code_label, frame, vcall_this]
undefined1 FUN_00ff1ae0_ghidra(int *param_1, LPCWSTR param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x50);
  extern uint LAB_00ff1be7();
  extern uint LAB_00ff1c1f();
  extern uint LAB_00ff1c3a();
  extern uint LAB_00ff1c4b();
  undefined *puVar1;
  undefined2 *puVar2;
  char cVar3;
  undefined **ppuVar4;
  undefined1 uVar5;
  bool bVar6;
#define local_50 GHIDRA_FVAR(undefined *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FARR(int, [2], 0x30)
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar5 = 1;
  local_50 = &_Src_01667bac;
  local_4c = &_Src_01667bac;
  local_48 = &DAT_01667bad;
  FUN_00694f20(&local_50);
  if (local_50 != local_4c) {
    bVar6 = param_2 == (LPCWSTR)0x0;
    if (bVar6) {
      local_40 = &_Src_01667bac;
      local_3c = &_Src_01667bac;
      local_38 = &DAT_01667bae;
      ppuVar4 = &local_40;
    }
    else {
      ppuVar4 = (undefined **)EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    puVar2 = local_38;
    puVar1 = local_40;
    FUN_0056e2d0(&local_20,ppuVar4);
    if (((bVar6) && (2 < (int)((int)puVar2 - (int)puVar1 & 0xfffffffeU))) &&
       (puVar1 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar1);
    }
    if (((!bVar6) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0093c6d0(local_30,&local_50);
    if (local_20 == local_1c) {
      cVar3 = (**(code **)*param_1)((void *)(param_1), param_4);
  LAB_00ff1be3: ;
      if (cVar3 == '\0') goto LAB_00ff1be7;
  LAB_00ff1c1f: ;
      cVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), local_30[0]);
      if (cVar3 == '\0') goto LAB_00ff1be7;
      bVar6 = true;
    }
    else {
      cVar3 = (**(code **)*param_1)((void *)(param_1), local_20);
      if (DAT_015d8b4d == '\0') {
        if (cVar3 != '\0') goto LAB_00ff1c1f;
      }
      else if (cVar3 != '\0') {
        cVar3 = (**(code **)(*param_1 + 8))((void *)(param_1), &DAT_013f36bc,param_4);
        goto LAB_00ff1be3;
      }
  LAB_00ff1be7: ;
      bVar6 = false;
    }
    if (local_20 == local_1c) {
      if (!bVar6) goto LAB_00ff1c4b;
  LAB_00ff1c3a: ;
      cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1), param_4);
      if (cVar3 == '\0') goto LAB_00ff1c4b;
      uVar5 = 1;
    }
    else {
      param_4 = local_20;
      if (bVar6) goto LAB_00ff1c3a;
  LAB_00ff1c4b: ;
      uVar5 = 0;
    }
    if ((2 < (int)(iStack_28 - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    if ((2 < (int)(iStack_18 - local_20 & 0xfffffffeU)) && (local_20 != 0)) {
      FUN_00f47380(local_20);
    }
  }
  if ((1 < (int)local_48 - (int)local_50) && (local_50 != (undefined *)0x0)) {
    FUN_00f47380((int)local_50);
  }
  return uVar5;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef iStack_28
#undef local_20
#undef local_1c
#undef iStack_18
#undef local_10
#undef local_8

// FUN_00ff1cb0 @ 0x00ff1cb0 (SporeApp(V2).c:1900098)
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(uint *)GIMG(0x16dad08))
#define DAT_016dad0c (*(uint *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(uint *)GIMG(0x16dad10))
undefined4 * FUN_00ff1cb0(undefined4 *param_1)
{
  *param_1 = DAT_016dad08;
  param_1[1] = DAT_016dad0c;
  param_1[2] = DAT_016dad10;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0x10] = &_Src_01667bac;
  param_1[0x11] = &_Src_01667bac;
  param_1[0x12] = &DAT_01667bae;
  param_1[0x14] = &_Src_01667bac;
  param_1[0x15] = &_Src_01667bac;
  param_1[0x16] = &DAT_01667bae;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  FUN_00ff1530(param_1 + 0x1f,10);
  FUN_00ff1450(param_1 + 0x29,8);
  return param_1;
}
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(undefined4 *)GIMG(0x16dad08))
#define DAT_016dad0c (*(undefined4 *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(undefined4 *)GIMG(0x16dad10))

// FUN_00ff1da0 @ 0x00ff1da0 (SporeApp(V2).c:1900144)
void FUN_00ff1da0(void *this, int param_1, void *param_2)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_1 < *(int *)((int)this + 0x24)) {
    uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    iVar3 = (int)ROUND((float)(int)((((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18) *
                                   param_1) / (float)*(int *)((int)this + 0x24));
    uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    iVar6 = *(int *)((int)this + 0x24) - (((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18);
    iVar4 = (int)ROUND((float)(iVar6 * param_1) / (float)*(int *)((int)this + 0x24));
    iVar1 = iVar4 + iVar3;
    while (iVar1 < param_1) {
      uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
      uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
      if ((((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18 == 0) || (iVar4 <= iVar3)) {
        iVar4 = iVar4 + 1;
      }
      else {
        iVar3 = iVar3 + 1;
      }
      iVar1 = iVar4 + iVar3;
    }
    iVar1 = iVar4 + iVar3;
    while (param_1 < iVar1) {
      if (iVar3 < iVar4) {
        iVar4 = iVar4 + -1;
      }
      else {
        iVar3 = iVar3 + -1;
      }
      iVar1 = iVar4 + iVar3;
    }
    puVar5 = *(undefined4 **)((int)this + 0x7c);
    if (puVar5 != *(undefined4 **)((int)this + 0x80)) {
      do {
        if ((puVar5[0xd] == 0x18ea1eb) || (iVar6 <= iVar4)) {
          puVar5 = puVar5 + 0xe;
        }
        else {
          puVar5 = eastl_sp_vector_allocator_erase_891160((void *)((int)this + 0x7c),puVar5);
          iVar6 = iVar6 + -1;
        }
      } while (puVar5 != *(undefined4 **)((int)this + 0x80));
    }
    uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    for (uVar2 = (uVar2 >> 4) + uVar2; iVar3 < (int)((uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18);
        uVar2 = (uVar2 >> 4) + uVar2) {
      FUN_00ff07e0((int)this);
      uVar2 = (uint)*(byte *)((int)this + 0x28) - (*(byte *)((int)this + 0x28) >> 1 & 0x55555555);
      uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    }
    *(int *)((int)this + 0x24) = param_1;
    FUN_00be2440((int *)0x0,this,param_2);
  }
  return;
}

// FUN_00ff1fb0 @ 0x00ff1fb0 (SporeApp(V2).c:1900213)
void FUN_00ff1fb0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(*(int *)((int)this + 0x3c) + param_1 * 4);
  if (iVar1 != 0) {
    FUN_00ff13c0(iVar1);
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)(*(int *)((int)this + 0x3c) + param_1 * 4) =
       *(undefined4 *)(*(int *)((int)this + 0x40) + -4);
  *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
  return;
}

// FUN_00ff1ff0 @ 0x00ff1ff0 (SporeApp(V2).c:1900231)
void FUN_00ff1ff0(void *this, int param_1)
{
  int *piVar1;
  int *_Dst;
  
  piVar1 = *(int **)((int)this + 0x2c);
  _Dst = *(int **)((int)this + 0x28);
  if (_Dst != piVar1) {
    do {
      if (*_Dst == param_1) break;
      _Dst = _Dst + 1;
    } while (_Dst != piVar1);
    if (_Dst != piVar1) {
      if (param_1 != 0) {
        FUN_00f47380(param_1);
      }
      piVar1 = _Dst + 1;
      if (piVar1 < *(int **)((int)this + 0x2c)) {
        memcpy(_Dst,piVar1,(int)*(int **)((int)this + 0x2c) - (int)piVar1);
      }
      *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -4;
    }
  }
  return;
}

// FUN_00ff23b0 @ 0x00ff23b0 (SporeApp(V2).c:1900260) [frame, vcall_this]
undefined4 * FUN_00ff23b0(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  byte bVar1;
  int *piVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *this_00;
  char *pcVar8;
  uint uVar9;
  ushort *puVar10;
  uint uVar11;
  float10 fVar12;
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_8 GHIDRA_FVAR(uint, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(undefined1 *)((int)this + 0x28) = 0;
  *(undefined **)((int)this + 0x40) = &_Src_01667bac;
  *(undefined **)((int)this + 0x44) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x48) = &DAT_01667bae;
  *(undefined **)((int)this + 0x50) = &_Src_01667bac;
  *(undefined **)((int)this + 0x54) = &_Src_01667bac;
  *(undefined2 **)((int)this + 0x58) = &DAT_01667bae;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  *(undefined4 *)((int)this + 0xac) = 0;
  if (param_1 == 0) {
    return this;
  }
  puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
  *(undefined4 *)this = *puVar4;
  *(undefined4 *)((int)this + 4) = puVar4[1];
  *(undefined4 *)((int)this + 8) = puVar4[2];
  puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x120) + 0x30))((void *)(param_1 + 0x120));
  *(undefined4 *)((int)this + 0xc) = *puVar4;
  *(undefined4 *)((int)this + 0x10) = puVar4[1];
  *(undefined4 *)((int)this + 0x14) = puVar4[2];
  *(undefined4 *)((int)this + 0x18) = puVar4[3];
  uVar5 = FUN_00bd8110();
  *(undefined4 *)((int)this + 0x20) = uVar5;
  *(int *)((int)this + 0x24) =
       (*(int *)(param_1 + 0x344) - *(int *)(param_1 + 0x340) >> 2) +
       (*(int *)(param_1 + 0x358) - *(int *)(param_1 + 0x354) >> 2);
  iVar6 = FUN_00bd8b80(param_1);
  *(int *)((int)this + 0x2c) = iVar6;
  fVar12 = FUN_00bd7d00(param_1);
  *(float *)((int)this + 0x30) = (float)fVar12;
  uVar5 = FUN_00bd81d0(param_1);
  *(undefined4 *)((int)this + 0x34) = uVar5;
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x74c);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x748);
  *(undefined4 *)((int)this + 0x1c) = 0;
  uStack_3c = 0;
  do {
    iVar6 = FUN_00af9ff0((void *)(param_1 + 0x3ec),uStack_3c);
    if (((iVar6 != 0) && (piVar7 = (int *)EA_XML_XmlReader_GetResultCode(iVar6), piVar7 != (int *)0x0)) &&
       (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xe9cb8ba), piVar7 != (int *)0x0)) {
      puVar4 = (undefined4 *)(**(code **)(piVar7[0xd] + 0x2c))((void *)(piVar7 + 0xd));
      uStack_34 = puVar4[1];
      uStack_38 = *puVar4;
      uStack_30 = puVar4[2];
      puVar4 = (undefined4 *)(**(code **)(piVar7[0xd] + 0x30))((void *)(piVar7 + 0xd));
      uStack_2c = *puVar4;
      uStack_28 = puVar4[1];
      uStack_24 = puVar4[2];
      uStack_20 = puVar4[3];
      uStack_4 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
      iStack_1c = piVar7[0x56];
      uStack_18 = FUN_008e7f80((int)(piVar7 + 0x48));
      uStack_14 = CONCAT31(GHIDRA_PART(uint3, uStack_14, 1),*(undefined1 *)((int)piVar7 + 0x289));
      uVar3 = FUN_00c3f540((int)piVar7);
      iStack_10 = piVar7[0xa3];
      iStack_c = piVar7[0xa4];
      GHIDRA_PART(ushort, uStack_14, 0) = CONCAT11(uVar3,(undefined1)uStack_14);
      uStack_8 = uStack_3c;
      puVar4 = *(undefined4 **)((int)this + 0x80);
      if (puVar4 < *(undefined4 **)((int)this + 0x84)) {
        *(undefined4 **)((int)this + 0x80) = puVar4 + 0xe;
        if (puVar4 != (undefined4 *)0x0) {
          FUN_00ff11c0(puVar4,&uStack_38);
        }
      }
      else {
        FUN_00ff1650((void *)((int)this + 0x7c),puVar4,&uStack_38);
      }
    }
    uStack_3c = uStack_3c + 1;
  } while (uStack_3c < 0xe);
  piVar7 = (int *)FUN_00bd8130(param_1);
  iVar6 = *piVar7;
  uVar9 = 0;
  if (piVar7[1] - iVar6 >> 2 != 0) {
    do {
      piVar2 = *(int **)(iVar6 + uVar9 * 4);
      iStack_1c = 0;
      uStack_18 = 0;
      puVar4 = (undefined4 *)(**(code **)(piVar2[0x1c] + 0x2c))((void *)(piVar2 + 0x1c));
      uStack_34 = puVar4[1];
      uStack_38 = *puVar4;
      uStack_30 = puVar4[2];
      puVar4 = (undefined4 *)(**(code **)(piVar2[0x1c] + 0x30))((void *)(piVar2 + 0x1c));
      uStack_2c = *puVar4;
      uStack_28 = puVar4[1];
      iVar6 = piVar2[0x8b];
      uStack_24 = puVar4[2];
      uStack_20 = puVar4[3];
      iStack_10 = 0;
      iStack_c = 0;
      uStack_14 = iVar6;
      uStack_8 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      puVar4 = *(undefined4 **)((int)this + 0x94);
      if (puVar4 < *(undefined4 **)((int)this + 0x98)) {
        *(undefined4 **)((int)this + 0x94) = puVar4 + 0xd;
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = uStack_38;
          puVar4[1] = uStack_34;
          puVar4[2] = uStack_30;
          puVar4[3] = uStack_2c;
          puVar4[4] = uStack_28;
          puVar4[5] = uStack_24;
          puVar4[6] = uStack_20;
          puVar4[9] = iVar6;
          puVar4[10] = 0;
          puVar4[7] = 0;
          puVar4[8] = 0;
          puVar4[0xb] = 0;
          puVar4[0xc] = uStack_8;
        }
      }
      else {
        FUN_00ff18a0((void *)((int)this + 0x90),puVar4,&uStack_38);
      }
      iVar6 = *piVar7;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)(piVar7[1] - iVar6 >> 2));
  }
  piVar7 = (int *)FUN_00bd9e20(param_1);
  uVar5 = (**(code **)(*piVar7 + 100))((void *)(piVar7));
  *(undefined4 *)((int)this + 0xb8) = uVar5;
  uStack_3c = 0;
  puVar10 = (ushort *)((int)this + 0x60);
  do {
    *puVar10 = 0;
    uVar11 = 0;
    uVar9 = 1;
    do {
      iVar6 = FUN_00bd9e20(param_1);
      bVar1 = *(byte *)(uStack_3c + iVar6 + 0x274 + uVar11);
      *puVar10 = *puVar10 | ((ushort)bVar1 - (ushort)bVar1) - (ushort)(bVar1 != 0) & (ushort)uVar9;
      uVar11 = uVar11 + 1;
      uVar9 = uVar9 << 1 | (uint)((int)uVar9 < 0);
    } while (uVar11 < 0xe);
    uStack_3c = uStack_3c + 0xe;
    puVar10 = puVar10 + 1;
  } while (uStack_3c < 0xc4);
  this_00 = (void *)FUN_00bd7f60(param_1);
  iVar6 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
  uVar9 = 0;
  if (0 < iVar6) {
    do {
      pcVar8 = (char *)FUN_00af9ff0(this_00,uVar9);
      if (*pcVar8 != '\0') {
        *(byte *)((int)this + 0x28) = *(byte *)((int)this + 0x28) | '\x01' << ((byte)uVar9 & 0x1f);
      }
      uVar9 = uVar9 + 1;
    } while ((int)uVar9 < iVar6);
  }
  return this;
}
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ff2810 @ 0x00ff2810 (SporeApp(V2).c:1900454) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ff2810_ghidra(void *this, ushort *param_1, void *param_2)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  ushort *puVar2;
  undefined1 uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  void *this_00;
  char *pcVar8;
  uint uVar9;
  uint uVar10;
  float10 fVar11;
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define puStack_8 GHIDRA_FVAR(ushort *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar2 = param_1;
  if (param_1 != (ushort *)0x0) {
    *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0x174);
    *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0x176);
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x90) + 0x2c))((void *)(param_1 + 0x90));
    *(undefined4 *)this = *puVar4;
    *(undefined4 *)((int)this + 4) = puVar4[1];
    *(undefined4 *)((int)this + 8) = puVar4[2];
    puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x90) + 0x30))((void *)(param_1 + 0x90));
    *(undefined4 *)((int)this + 0xc) = *puVar4;
    *(undefined4 *)((int)this + 0x10) = puVar4[1];
    *(undefined4 *)((int)this + 0x14) = puVar4[2];
    *(undefined4 *)((int)this + 0x18) = puVar4[3];
    uVar5 = FUN_00bd8110();
    *(undefined4 *)((int)this + 0x20) = uVar5;
    *(int *)((int)this + 0x24) =
         (*(int *)(param_1 + 0x1a2) - *(int *)(param_1 + 0x1a0) >> 2) +
         (*(int *)(param_1 + 0x1ac) - *(int *)(param_1 + 0x1aa) >> 2);
    iVar6 = FUN_00bd8b80((int)param_1);
    *(int *)((int)this + 0x2c) = iVar6;
    fVar11 = FUN_00bd7d00((int)param_1);
    FUN_00ff08b0(this,(float)fVar11,param_2);
    *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x3a6);
    *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3a4);
    eastl_sp_vector_allocator_erase_891210((undefined4 *)((int)this + 0x7c),*(undefined4 **)((int)this + 0x7c),
                 *(undefined4 **)((int)this + 0x80));
    param_1 = (ushort *)0x0;
    do {
      iVar6 = FUN_00af9ff0(puVar2 + 0x1f6,(uint)param_1);
      if (((iVar6 != 0) && (piVar7 = (int *)EA_XML_XmlReader_GetResultCode(iVar6), piVar7 != (int *)0x0)) &&
         (piVar7 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xe9cb8ba), piVar7 != (int *)0x0)) {
        puVar4 = (undefined4 *)(**(code **)(piVar7[0xd] + 0x2c))((void *)(piVar7 + 0xd));
        uStack_34 = puVar4[1];
        uStack_38 = *puVar4;
        uStack_30 = puVar4[2];
        puVar4 = (undefined4 *)(**(code **)(piVar7[0xd] + 0x30))((void *)(piVar7 + 0xd));
        uStack_2c = *puVar4;
        uStack_28 = puVar4[1];
        uStack_24 = puVar4[2];
        uStack_20 = puVar4[3];
        uStack_4 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
        iStack_1c = piVar7[0x56];
        uStack_18 = FUN_008e7f80((int)(piVar7 + 0x48));
        uStack_14 = CONCAT31(GHIDRA_PART(uint3, uStack_14, 1),*(undefined1 *)((int)piVar7 + 0x289));
        uVar3 = FUN_00c3f540((int)piVar7);
        iStack_10 = piVar7[0xa3];
        iStack_c = piVar7[0xa4];
        GHIDRA_PART(ushort, uStack_14, 0) = CONCAT11(uVar3,(undefined1)uStack_14);
        puStack_8 = param_1;
        puVar4 = *(undefined4 **)((int)this + 0x80);
        if (puVar4 < *(undefined4 **)((int)this + 0x84)) {
          *(undefined4 **)((int)this + 0x80) = puVar4 + 0xe;
          if (puVar4 != (undefined4 *)0x0) {
            FUN_00ff11c0(puVar4,&uStack_38);
          }
        }
        else {
          FUN_00ff1650((void *)((int)this + 0x7c),puVar4,&uStack_38);
        }
      }
      param_1 = (ushort *)((int)param_1 + 1);
    } while (param_1 < (ushort *)0xe);
    eastl_sp_vector_allocator_erase_891420((void *)((int)this + 0x90),*(undefined4 **)((int)this + 0x90),
                 *(undefined4 **)((int)this + 0x94));
    piVar7 = (int *)FUN_00bd8130((int)puVar2);
    iVar6 = *piVar7;
    param_1 = (ushort *)0x0;
    if (piVar7[1] - iVar6 >> 2 != 0) {
      do {
        piVar1 = *(int **)(iVar6 + (int)param_1 * 4);
        iStack_1c = 0;
        uStack_18 = 0;
        puVar4 = (undefined4 *)(**(code **)(piVar1[0x1c] + 0x2c))((void *)(piVar1 + 0x1c));
        uStack_34 = puVar4[1];
        uStack_38 = *puVar4;
        uStack_30 = puVar4[2];
        puVar4 = (undefined4 *)(**(code **)(piVar1[0x1c] + 0x30))((void *)(piVar1 + 0x1c));
        uStack_2c = *puVar4;
        uStack_28 = puVar4[1];
        uStack_24 = puVar4[2];
        uStack_20 = puVar4[3];
        iVar6 = piVar1[0x8b];
        iStack_c = 0;
        iStack_10 = 0;
        uStack_14 = iVar6;
        puStack_8 = (ushort *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
        puVar4 = *(undefined4 **)((int)this + 0x94);
        if (puVar4 < *(undefined4 **)((int)this + 0x98)) {
          *(undefined4 **)((int)this + 0x94) = puVar4 + 0xd;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = uStack_38;
            puVar4[1] = uStack_34;
            puVar4[2] = uStack_30;
            puVar4[3] = uStack_2c;
            puVar4[4] = uStack_28;
            puVar4[5] = uStack_24;
            puVar4[6] = uStack_20;
            puVar4[9] = iVar6;
            puVar4[10] = 0;
            puVar4[7] = 0;
            puVar4[8] = 0;
            puVar4[0xb] = 0;
            puVar4[0xc] = puStack_8;
          }
        }
        else {
          FUN_00ff18a0((void *)((int)this + 0x90),puVar4,&uStack_38);
        }
        iVar6 = *piVar7;
        param_1 = (ushort *)((int)param_1 + 1);
      } while (param_1 < (ushort *)(piVar7[1] - iVar6 >> 2));
    }
    piVar7 = (int *)FUN_00bd9e20((int)puVar2);
    uVar5 = (**(code **)(*piVar7 + 100))((void *)(piVar7));
    param_1 = (ushort *)((int)this + 0x60);
    *(undefined4 *)((int)this + 0xb8) = uVar5;
    param_2 = (void *)0x0;
    do {
      *param_1 = 0;
      uVar9 = 0;
      uVar10 = 1;
      do {
        iVar6 = FUN_00bd9e20((int)puVar2);
        *param_1 = *param_1 |
                   -(ushort)(*(char *)((int)param_2 + uVar9 + iVar6 + 0x274) != '\0') &
                   (ushort)uVar10;
        uVar9 = uVar9 + 1;
        uVar10 = uVar10 << 1 | (uint)((int)uVar10 < 0);
      } while (uVar9 < 0xe);
      param_1 = param_1 + 1;
      param_2 = (void *)((int)param_2 + 0xe);
    } while (param_2 < (void *)0xc4);
    this_00 = (void *)FUN_00bd7f60((int)puVar2);
    *(undefined1 *)((int)this + 0x28) = 0;
    iVar6 = (*(int *)((int)this_00 + 0x54) - *(int *)((int)this_00 + 0x50)) / 0x18;
    uVar10 = 0;
    if (0 < iVar6) {
      do {
        pcVar8 = (char *)FUN_00af9ff0(this_00,uVar10);
        if (*pcVar8 != '\0') {
          *(byte *)((int)this + 0x28) =
               *(byte *)((int)this + 0x28) | '\x01' << ((byte)uVar10 & 0x1f);
        }
        uVar10 = uVar10 + 1;
      } while ((int)uVar10 < iVar6);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_1c
#undef uStack_18
#undef uStack_14
#undef iStack_10
#undef iStack_c
#undef puStack_8
#undef uStack_4

// FUN_00ff2c70 @ 0x00ff2c70 (SporeApp(V2).c:1900636)
void FUN_00ff2c70(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  if (param_1 != 0) {
    uVar2 = (uint)*(byte *)(param_1 + 0x28) - (*(byte *)(param_1 + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    *(int *)((int)this + 0x20) =
         *(int *)((int)this + 0x20) + (((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18);
    uVar2 = (uint)*(byte *)(param_1 + 0x28) - (*(byte *)(param_1 + 0x28) >> 1 & 0x55555555);
    uVar2 = (uVar2 >> 2 & 0x33333333) + (uVar2 & 0x33333333);
    *(int *)((int)this + 0x24) =
         *(int *)((int)this + 0x24) +
         (*(int *)(param_1 + 0x24) - (((uVar2 >> 4) + uVar2 & 0xf0f0f0f) * 0x1010101 >> 0x18));
    piVar1 = *(int **)((int)this + 0x40);
    if (piVar1 < *(int **)((int)this + 0x44)) {
      *(int **)((int)this + 0x40) = piVar1 + 1;
      if (piVar1 != (int *)0x0) {
        *piVar1 = param_1;
        return;
      }
    }
    else {
      FUN_00b96600((void *)((int)this + 0x3c),piVar1,&param_1);
    }
  }
  return;
}

// FUN_00ff2d20 @ 0x00ff2d20 (SporeApp(V2).c:1900669)
void FUN_00ff2d20(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x2c);
  if (puVar1 < *(undefined4 **)((int)this + 0x30)) {
    *(undefined4 **)((int)this + 0x2c) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return;
    }
  }
  else {
    FUN_00b96600((void *)((int)this + 0x28),puVar1,&param_1);
  }
  return;
}

// FUN_00ff2d50 @ 0x00ff2d50 (SporeApp(V2).c:1900690)
void FUN_00ff2d50(void *this, int param_1, void *param_2)
{
  FUN_00ff2c70(param_2,*(int *)(*(int *)((int)this + 0x3c) + param_1 * 4));
  *(undefined4 *)(*(int *)((int)this + 0x3c) + param_1 * 4) =
       *(undefined4 *)(*(int *)((int)this + 0x40) + -4);
  *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
  return;
}

// FUN_00ff2d80 @ 0x00ff2d80 (SporeApp(V2).c:1900702)
void FUN_00ff2d80(int param_1)
{
  int iVar1;
  void *pvVar2;
  void *pvVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = 0;
  iVar5 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x3c) + iVar4 * 4);
      if (iVar1 != 0) {
        FUN_00ff13c0(iVar1);
        FUN_00f47380(iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  iVar4 = 0;
  iVar5 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  if (0 < iVar5) {
    do {
      iVar1 = *(int *)(*(int *)(param_1 + 0x28) + iVar4 * 4);
      if (iVar1 != 0) {
        FUN_00f47380(iVar1);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  pvVar2 = *(void **)(param_1 + 0x40);
  pvVar3 = *(void **)(param_1 + 0x3c);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = *(void **)(param_1 + 0x2c);
  pvVar3 = *(void **)(param_1 + 0x28);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  return;
}

// FUN_00ff2e30 @ 0x00ff2e30 (SporeApp(V2).c:1900747)
void FUN_00ff2e30(int *param_1)
{
  int iVar1;
  
  FUN_00ff2d80((int)param_1);
  iVar1 = param_1[0xf];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00ff2e80 @ 0x00ff2e80 (SporeApp(V2).c:1900774) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(uint *)GIMG(0x16dad08))
#define DAT_016dad0c (*(uint *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(uint *)GIMG(0x16dad10))
void FUN_00ff2e80_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1438);
  undefined4 uVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
#define puStack_1434 GHIDRA_FVAR(undefined4 *, 0x1434)
#define uStack_1430 GHIDRA_FVAR(uint, 0x1430)
#define local_142c GHIDRA_FVAR(int *, 0x142c)
#define auStack_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xff2e8a;
  local_142c = this;
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b59c0)),0x1a80d26);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_1430,1,0);
  uVar7 = 0;
  piVar2 = this;
  if (uStack_1430 != 0) {
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc4,"Simulator/cCityData",0);
      if (puVar3 == (undefined4 *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = FUN_00ff1cb0(puVar3);
      }
      puStack_1434 = puVar3;
      FUN_00ff04d0(puVar3,param_1);
      puVar5 = *(undefined4 **)((int)this + 0x40);
      if (puVar5 < *(undefined4 **)((int)this + 0x44)) {
        *(undefined4 **)((int)this + 0x40) = puVar5 + 1;
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = puVar3;
        }
      }
      else {
        FUN_00b96600((void *)((int)this + 0x3c),puVar5,&puStack_1434);
      }
      uVar7 = uVar7 + 1;
      piVar2 = local_142c;
    } while (uVar7 < uStack_1430);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093a780(piVar4,&uStack_1430,1,0);
  uVar7 = 0;
  piVar4 = piVar2;
  if (uStack_1430 != 0) {
    do {
      puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x14,"Simulator/cVehicleData",0);
      puVar3 = (undefined4 *)0x0;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = DAT_016dad08;
        puVar5[1] = DAT_016dad0c;
        uVar1 = DAT_016dad10;
        puVar5[3] = 0;
        puVar5[2] = uVar1;
        puVar5[4] = 0xffffffff;
        puVar3 = puVar5;
      }
      puStack_1434 = puVar3;
      FUN_00692f90(auStack_1428,puVar3,((int)GIMG(0x15b4f28)),0x1a80d26);
      FUN_00693e10(auStack_1428,param_1);
      puVar5 = (undefined4 *)piVar2[0xb];
      if (puVar5 < (undefined4 *)piVar2[0xc]) {
        piVar2[0xb] = (int)(puVar5 + 1);
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = puVar3;
        }
      }
      else {
        FUN_00b96600(piVar2 + 10,puVar5,&puStack_1434);
      }
      uVar7 = uVar7 + 1;
      piVar4 = local_142c;
    } while (uVar7 < uStack_1430);
  }
  iVar6 = (int)((ulonglong)((longlong)(piVar4[1] - *piVar4) * -0x2aaaaaab) >> 0x20);
  local_142c[1] = local_142c[1] + ((iVar6 >> 1) - (iVar6 >> 0x1f)) * 0xc;
  FUN_00693e10(local_a14,param_1);
  return;
}
#undef puStack_1434
#undef uStack_1430
#undef local_142c
#undef auStack_1428
#undef local_a14
#undef uStack_4
#undef DAT_016dad08
#undef DAT_016dad0c
#undef DAT_016dad10
#define DAT_016dad08 (*(undefined4 *)GIMG(0x16dad08))
#define DAT_016dad0c (*(undefined4 *)GIMG(0x16dad0c))
#define DAT_016dad10 (*(undefined4 *)GIMG(0x16dad10))

// FUN_00ff3190 @ 0x00ff3190 (SporeApp(V2).c:1900867) [code_label]
void FUN_00ff3190(void *this, int param_1)
{
  extern uint LAB_00ff31f5();
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  
  FUN_004548d0(this,0x10);
  iVar5 = 0;
  piVar4 = &DAT_015b4df8;
  do {
    puVar2 = *(undefined4 **)(param_1 + 0xc);
    puVar3 = (undefined4 *)(param_1 + 4);
    if (*(undefined4 **)(param_1 + 0xc) == (undefined4 *)0x0) {
LAB_00ff31f5: ;
      *(undefined4 *)(iVar5 + *(int *)this) = 0xffffffff;
    }
    else {
      do {
        if ((int)puVar2[4] < *piVar4) {
          puVar1 = (undefined4 *)*puVar2;
        }
        else {
          puVar1 = (undefined4 *)puVar2[1];
          puVar3 = puVar2;
        }
        puVar2 = puVar1;
      } while (puVar1 != (undefined4 *)0x0);
      if ((puVar3 == (undefined4 *)(param_1 + 4)) || (*piVar4 < (int)puVar3[4])) goto LAB_00ff31f5;
      puVar2 = (undefined4 *)(*(int *)this + iVar5);
      *puVar2 = puVar3[5];
      puVar2[1] = puVar3[6];
      puVar2[2] = puVar3[7];
    }
    piVar4 = piVar4 + 1;
    iVar5 = iVar5 + 0xc;
    if (0x15b4e37 < (int)piVar4) {
      return;
    }
  } while( true );
}

// SP_cCivData_cCivData @ 0x00ff3220 (SporeApp(V2).c:1900913) [vcall_this]
undefined4 * SP_cCivData_cCivData(void *this, int *param_1, int *param_2, int *param_3)
{
  int *this_00;
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0x53dbcf2;
  *(undefined4 *)((int)this + 0x1c) = 0;
  this_00 = (int *)((int)this + 0x3c);
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *this_00 = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  if (param_1 != (int *)0x0) {
    FUN_00ff3190(this,(int)(param_1 + 0x1b));
    uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    *(undefined4 *)((int)this + 0x14) = uVar2;
    *(int *)((int)this + 0x18) = param_1[0x10];
    *(int *)((int)this + 0x1c) = param_1[0x26];
    FUN_00ebf480((undefined4 *)((int)this + 0x28),param_2);
    FUN_00ebf480(this_00,param_3);
    uVar5 = 0;
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    if (*(int *)((int)this + 0x40) - *this_00 >> 2 != 0) {
      piVar4 = (int *)*this_00;
      do {
        bVar1 = *(byte *)(*piVar4 + 0x28);
        uVar3 = (uint)bVar1 - (bVar1 >> 1 & 0x55555555);
        uVar3 = (uVar3 >> 2 & 0x33333333) + (uVar3 & 0x33333333);
        *(int *)((int)this + 0x24) =
             *(int *)((int)this + 0x24) +
             (*(int *)(*piVar4 + 0x24) - (((uVar3 >> 4) + uVar3 & 0xf0f0f0f) * 0x1010101 >> 0x18));
        uVar3 = (uint)*(byte *)(*piVar4 + 0x28) - (*(byte *)(*piVar4 + 0x28) >> 1 & 0x55555555);
        uVar3 = (uVar3 >> 2 & 0x33333333) + (uVar3 & 0x33333333);
        *(int *)((int)this + 0x20) =
             *(int *)((int)this + 0x20) + (((uVar3 >> 4) + uVar3 & 0xf0f0f0f) * 0x1010101 >> 0x18);
        uVar5 = uVar5 + 1;
        piVar4 = piVar4 + 1;
      } while (uVar5 < (uint)(*(int *)((int)this + 0x40) - *this_00 >> 2));
    }
  }
  return this;
}

// FUN_00ff3360 @ 0x00ff3360 (SporeApp(V2).c:1900970) [vcall_this]
undefined4 * FUN_00ff3360(void *this, int *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  void *this_00;
  undefined4 *puVar4;
  int iVar5;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0x53dbcf2;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  if (param_1 != (int *)0x0) {
    FUN_00ff3190(this,(int)(param_1 + 0x1b));
    uVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    *(undefined4 *)((int)this + 0x14) = uVar1;
    *(int *)((int)this + 0x18) = param_1[0x10];
    *(int *)((int)this + 0x1c) = param_1[0x26];
    *(undefined4 *)((int)this + 0x24) = 0;
    *(undefined4 *)((int)this + 0x20) = 0;
    piVar2 = (int *)FUN_00bef6c0((int)param_1);
    iVar5 = 0;
    iVar3 = FUN_00bf01e0((int)param_1);
    if (0 < iVar3) {
      do {
        this_00 = (void *)DoAllocateBuckets_e68c90(0xc4,"Simulator",0);
        if (this_00 == (void *)0x0) {
          puVar4 = (undefined4 *)0x0;
        }
        else {
          puVar4 = FUN_00ff23b0(this_00,*(int *)(*piVar2 + iVar5 * 4));
        }
        FUN_00ff2c70(this,(int)puVar4);
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar3);
    }
    return this;
  }
  return this;
}

// FUN_00ff3440 @ 0x00ff3440 (SporeApp(V2).c:1901023)
int * FUN_00ff3440(int *param_1)
{
  uint uVar1;
  void *this;
  char cVar2;
  
  param_1[5] = -1;
  param_1[6] = 0x53dbcf2;
  param_1[7] = 0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  FUN_004548d0(param_1,0x10);
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 + *param_1) = 0xffffffff;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0xc0);
  cVar2 = '\0';
  this = (void *)FUN_00b3d2a0();
  uVar1 = PlanetObj_AllocID(this,cVar2);
  param_1[5] = uVar1;
  return param_1;
}

// FUN_00ff34c0 @ 0x00ff34c0 (SporeApp(V2).c:1901059)
int * FUN_00ff34c0(void *this, int param_1)
{
  uint uVar1;
  void *this_00;
  char cVar2;
  
  *(undefined4 *)((int)this + 0x14) = 0xffffffff;
  *(undefined4 *)((int)this + 0x18) = 0x53dbcf2;
  *(int *)((int)this + 0x1c) = param_1;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  FUN_004548d0(this,0x10);
  uVar1 = 0;
  do {
    *(undefined4 *)(uVar1 + *(int *)this) = 0xffffffff;
    uVar1 = uVar1 + 0xc;
  } while (uVar1 < 0xc0);
  cVar2 = '\0';
  this_00 = (void *)FUN_00b3d2a0();
  uVar1 = PlanetObj_AllocID(this_00,cVar2);
  *(uint *)((int)this + 0x14) = uVar1;
  return this;
}

// FUN_00ff3540 @ 0x00ff3540 (SporeApp(V2).c:1901095) [frame, reloc_const]
void FUN_00ff3540(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  void *this_00;
  int *piVar3;
  int *piVar4;
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  this_00 = param_1;
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0xc));
  iVar1 = (int)param_1 + 4;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_1 + 8) = iVar1;
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  *(undefined1 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  param_1 = (void *)0x0;
  piVar4 = &DAT_015b4df8;
  do {
    piVar3 = (int *)((int)param_1 + *(int *)this);
    if (*piVar3 != -1) {
      local_10[0] = *piVar4;
      local_4 = piVar3[2];
      iVar1 = *piVar3;
      iVar2 = piVar3[1];
      piVar3 = FUN_00bf3cb0(this_00,local_10);
      *piVar3 = iVar1;
      piVar3[1] = iVar2;
      piVar3[2] = local_4;
    }
    piVar4 = piVar4 + 1;
    param_1 = (void *)((int)param_1 + 0xc);
  } while ((int)piVar4 < ((int)GIMG(0x15b4e38)));
  return;
}
#undef local_10
#undef local_4

// FUN_00ff35d0 @ 0x00ff35d0 (SporeApp(V2).c:1901136)
undefined4 FUN_00ff35d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x24);
}

// IncrementModificationCount @ 0x00ff35e0 (SporeApp(V2).c:1901144)
void IncrementModificationCount(void *this, int param_1)
{
  *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + param_1;
  return;
}

// FUN_00ff35f0 @ 0x00ff35f0 (SporeApp(V2).c:1901153) [frame]
float10 FUN_00ff35f0(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float10 fVar4;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_c = *param_2;
  local_8 = param_2[1];
  local_4 = param_2[2];
  fVar1 = ABS(local_c);
  fVar3 = ABS(local_8);
  fVar2 = ABS(local_4);
  if ((fVar2 < fVar1) || (fVar2 < fVar3)) {
    if (fVar3 < fVar1) {
      local_18 = (local_8 / local_c + 1.0) * 0.5;
      local_14 = (local_4 / fVar1 + 1.0) * 0.5;
      local_10 = 2;
      if (local_c < 0.0) {
        local_10 = 3;
      }
    }
    else {
      local_18 = (local_4 / local_8 + 1.0) * 0.5;
      local_14 = (local_c / fVar3 + 1.0) * 0.5;
      if (local_8 < 0.0) {
        local_10 = 5;
      }
      else {
        local_10 = 4;
      }
    }
  }
  else {
    local_18 = (local_c / local_4 + 1.0) * 0.5;
    local_14 = (local_8 / fVar2 + 1.0) * 0.5;
    if (local_4 < 0.0) {
      local_10 = 1;
    }
    else {
      local_10 = 0;
    }
  }
  fVar4 = FUN_00f8de70(*(int *)(param_1 + 0x28),&local_18);
  if (fVar4 * (float10)*(float *)(param_1 + 0x30) + (float10)*(float *)(param_1 + 0x2c) <
      (float10)*(float *)(param_1 + 0x34)) {
    return (float10)0.0;
  }
  return (float10)1.0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ff3810 @ 0x00ff3810 (SporeApp(V2).c:1901213)
void FUN_00ff3810(void *this, int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0xc47a0000;
  *(undefined4 *)((int)this + 0x10) = 0xc47a0000;
  *(undefined4 *)((int)this + 0x14) = 0xc47a0000;
  *(undefined4 *)((int)this + 0x18) = 0x447a0000;
  *(undefined4 *)((int)this + 0x1c) = 0x447a0000;
  *(undefined4 *)((int)this + 0x20) = 0x447a0000;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined ***)this = &PTR_FUN_01494cf8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01494cf4;
  *(int *)((int)this + 0x28) = param_1;
  if (param_1 != 0) {
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  *(float *)((int)this + 0x2c) = param_2;
  *(float *)((int)this + 0x30) = param_3 - param_2;
  return;
}

// FUN_00ff38a0 @ 0x00ff38a0 (SporeApp(V2).c:1901238) [vcall_this]
void FUN_00ff38a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01494cf8;
  param_1[1] = &PTR_LAB_01494cf4;
  puVar1 = (undefined4 *)param_1[10];
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *param_1 = &PTR_FUN_01494cc4;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00ff3ab0 @ 0x00ff3ab0 (SporeApp(V2).c:1901259) [vcall_this]
undefined4 * FUN_00ff3ab0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  int iVar2;
  
  *(undefined ***)this = &PTR_FUN_01494cf8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01494cf4;
  puVar1 = *(undefined4 **)((int)this + 0x28);
  if ((puVar1 != (undefined4 *)0x0) && (iVar2 = puVar1[1], puVar1[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar1[1] = 1;
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_01494cc4;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ff3b70 @ 0x00ff3b70 (SporeApp(V2).c:1901283) [ci_lift, regvars, vcall_this, vcall_this_dataflow]
void FUN_00ff3b70_ghidra(int *param_1)
{
  int iVar1;
  undefined **this;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  FUN_00c86fe0(param_1);
  iVar1 = *param_1;
  this = FUN_0102f810();
  uVar2 = FUN_0102ff00(this,unaff_EDI,unaff_ESI,unaff_retaddr);
  (**(code **)(iVar1 + 0x58))((void *)(param_1), uVar2);
  return;
}

// FUN_00ff3ba0 @ 0x00ff3ba0 (SporeApp(V2).c:1901303)
int FUN_00ff3ba0(int param_1)
{
  return param_1 + 0x4c;
}

// SP_cSPPlayerInventory_GetClassId @ 0x00ff3bb0 (SporeApp(V2).c:1901311) [vcall_this]
undefined4 SP_cSPPlayerInventory_GetClassId(void *this, undefined4 param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0x68))((void *)(this), param_1);
  if ((iVar1 != 0) && (*(char *)(iVar1 + 0x28) != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_00ff3bf0 @ 0x00ff3bf0 (SporeApp(V2).c:1901325) [vcall_this]
undefined4 FUN_00ff3bf0(int *param_1)
{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae04);
  if (cVar1 == '\0') {
    cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae10);
    if (cVar1 == '\0') {
      cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae1c);
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae28);
        if (cVar1 == '\0') {
          cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae34);
          if (cVar1 == '\0') {
            cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae40);
            if (cVar1 == '\0') {
              cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae4c);
              if (cVar1 == '\0') {
                cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae58);
                if (cVar1 == '\0') {
                  cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae64);
                  if (cVar1 == '\0') {
                    cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae70);
                    if (cVar1 == '\0') {
                      cVar1 = (**(code **)(*param_1 + 0x74))((void *)(param_1), &DAT_016dae7c);
                      if (cVar1 == '\0') {
                        return 0;
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  return 1;
}

// FUN_00ff3ce0 @ 0x00ff3ce0 (SporeApp(V2).c:1901369)
undefined1 FUN_00ff3ce0(int param_1)
{
  return *(undefined1 *)(param_1 + 0x94);
}

// FUN_00ff3d10 @ 0x00ff3d10 (SporeApp(V2).c:1901377)
bool FUN_00ff3d10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x78);
  piVar2 = (int *)FUN_00ac0d80(*(int **)((int)this + 0x74),piVar1,param_1);
  return piVar2 != piVar1;
}

// FUN_00ff3d40 @ 0x00ff3d40 (SporeApp(V2).c:1901390) [vcall_this]
undefined4 FUN_00ff3d40(void *this, int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)((int)this + 0x38);
  for (piVar3 = *(int **)((int)this + 0x34); piVar3 != piVar4; piVar3 = piVar3 + 1) {
    piVar1 = (int *)(**(code **)(*(int *)*piVar3 + 0x18))((void *)(*piVar3));
    if (((*piVar1 == *param_1) && (piVar1[1] == param_1[1])) && (piVar1[2] == param_1[2])) {
      if (*piVar3 == 0) {
        return 0;
      }
                    // WARNING: Could not recover jumptable at 0x00ff3dce. Too many branches
                    // WARNING: Treating indirect jump as call
      uVar2 = (**(code **)(*(int *)(*piVar3 + 0xc) + 0xc))((void *)(*piVar3 + 0xc));
      return uVar2;
    }
  }
  piVar4 = *(int **)((int)this + 0x4c);
  piVar3 = *(int **)((int)this + 0x50);
  while( true ) {
    if (piVar4 == piVar3) {
      return 0;
    }
    piVar1 = (int *)(**(code **)(*(int *)*piVar4 + 0x18))((void *)(*piVar4));
    if (((*piVar1 == *param_1) && (piVar1[1] == param_1[1])) && (piVar1[2] == param_1[2])) break;
    piVar4 = piVar4 + 1;
  }
  if (*piVar4 == 0) {
    return 0;
  }
                    // WARNING: Could not recover jumptable at 0x00ff3deb. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(*(int *)(*piVar4 + 0xc) + 0xc))((void *)(*piVar4 + 0xc));
  return uVar2;
}

// FUN_00ff3df0 @ 0x00ff3df0 (SporeApp(V2).c:1901432) [vcall_this]
void FUN_00ff3df0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  
  piVar1 = (int *)param_1[0x19];
  for (piVar5 = (int *)param_1[0x18]; piVar5 != piVar1; piVar5 = piVar5 + 1) {
    if (*piVar5 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(**(code **)(*(int *)(*piVar5 + 0xc) + 0xc))((void *)(*piVar5 + 0xc), 0x707459f0);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    iVar3 = FUN_0104c110((int)piVar2);
    if (0 < iVar3) {
      uVar4 = FUN_0104cbc0((int)piVar2);
      if ((char)uVar4 != '\0') {
        iVar3 = FUN_0104c110((int)piVar2);
        piVar2[0x1f] = iVar3;
      }
      (**(code **)(*param_1 + 0x80))((void *)(param_1), piVar2,0,1);
    }
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return;
}

// FUN_00ff3e80 @ 0x00ff3e80 (SporeApp(V2).c:1901470) [vcall_this]
void FUN_00ff3e80(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x90) + 0x28) = 0;
    piVar1 = *(int **)(param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x90) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    piVar1 = (int *)SP_MessageServer();
    (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x61dae65,*(undefined4 *)(param_1 + 0x8c),0);
    piVar1 = *(int **)(param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x8c) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
    piVar2 = piVar1;
    FUN_00b3d390();
    FUN_0104fc10((int)piVar2);
    *(undefined1 *)(piVar1 + 10) = 0;
  }
  return;
}

// FUN_00ff3f00 @ 0x00ff3f00 (SporeApp(V2).c:1901502)
undefined4 FUN_00ff3f00(int param_1)
{
  return *(undefined4 *)(param_1 + 0x8c);
}

// FUN_00ff3f10 @ 0x00ff3f10 (SporeApp(V2).c:1901510)
undefined4 FUN_00ff3f10(int param_1)
{
  return *(undefined4 *)(param_1 + 0x90);
}

// FUN_00ff3fb0 @ 0x00ff3fb0 (SporeApp(V2).c:1901518) [vcall_this]
undefined4 FUN_00ff3fb0(void *this, int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  if (cVar1 != '\0') {
    return *(undefined4 *)((int)this + 0x88);
  }
                    // WARNING: Could not recover jumptable at 0x00ff3fe3. Too many branches
                    // WARNING: Treating indirect jump as call
  uVar2 = (**(code **)(param_1[3] + 0xc))((void *)(param_1 + 3));
  return uVar2;
}

// FUN_00ff3ff0 @ 0x00ff3ff0 (SporeApp(V2).c:1901536) [ci_lift, vcall_unknown_this]
void FUN_00ff3ff0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01494d58;
  param_1[1] = &PTR_LAB_01494d44;
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 8))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 8))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 8))();
  }
  iVar1 = param_1[0x1d];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_005c7f10(param_1 + 0x18);
  FUN_005c7f10(param_1 + 0x13);
  FUN_00c87be0(param_1);
  return;
}

// FUN_00ff4090 @ 0x00ff4090 (SporeApp(V2).c:1901566) [ci_lift, frame, reloc_const]
int FUN_00ff4090_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xff409a;
  iVar1 = FUN_00b18420(this,param_1);
  FUN_00692f90(local_1428,this,((int)GIMG(0x1579ed8)),0x1a80d26);
  iVar2 = FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x15b5ed8)),0x1a80d26);
  iVar3 = FUN_00695960(local_a14,param_1);
  return iVar3 + iVar2 + iVar1;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00ff4200 @ 0x00ff4200 (SporeApp(V2).c:1901587) [vcall_this, vcall_this_dataflow]
undefined4 FUN_00ff4200(void *this, uint param_1, int *param_2, int param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  
  piVar1 = *(int **)(*(int *)((int)this + 0x34) + param_1 * 4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar4 = FUN_00c87df0(this,param_1,param_2,param_3);
  if ((char)uVar4 != '\0') {
    iVar2 = *(int *)this;
    uVar5 = (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    cVar3 = (**(code **)(iVar2 + 0x70))((void *)(this), piVar1[5],uVar5);
    if (cVar3 == '\0') {
      if ((*(int **)((int)this + 0x88) == piVar1) &&
         (piVar6 = *(int **)((int)this + 0x88), piVar6 != (int *)0x0)) {
        *(undefined4 *)((int)this + 0x88) = 0;
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
      if (*(int **)((int)this + 0x8c) == piVar1) {
        FUN_00ff3e80((int)this);
      }
      if ((*(int **)((int)this + 0x90) == piVar1) &&
         (piVar6 = *(int **)((int)this + 0x90), piVar6 != (int *)0x0)) {
        *(undefined4 *)((int)this + 0x90) = 0;
        (**(code **)(*piVar6 + 8))((void *)(piVar6));
      }
      piVar6 = (int *)SP_MessageServer();
      uVar5 = 0x5e793ad;
    }
    else {
      piVar6 = (int *)SP_MessageServer();
      uVar5 = 0x635ae7e;
    }
    (**(code **)(*piVar6 + 0x14))((void *)(piVar6), uVar5,piVar1,0);
    piVar6 = (int *)SP_MessageServer();
    (**(code **)(*piVar6 + 0x18))((void *)(piVar6), 0x57f3749,0,0,0);
    uVar5 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  if (piVar1 != (int *)0x0) {
    uVar4 = (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  return uVar4 & 0xffffff00;
}

// FUN_00ff4310 @ 0x00ff4310 (SporeApp(V2).c:1901645) [ci_lift, frame, regvars, vcall_this]
void FUN_00ff4310_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  int *unaff_EDI;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_18 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_18;
  if (local_18 != (int *)0x0) {
    local_18 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0x59252ee9,0x30608f0b,&local_18);
  piVar3 = (int *)FUN_00b3d390();
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  if ((unaff_EDI != (int *)0x0) &&
     (cVar1 = (**(code **)(*unaff_EDI + 0x1c))((void *)(unaff_EDI), 0x6553d45), cVar1 != '\0')) {
    puVar4 = (undefined4 *)(**(code **)(*unaff_EDI + 0x28))((void *)(unaff_EDI), 0x6553d45);
    if ((*(ushort *)(puVar4 + 4) & 0x30) == 0) {
      puVar5 = (undefined4 *)(-(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4);
      uVar6 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      puVar5 = (undefined4 *)*puVar4;
      uVar6 = puVar4[2];
    }
    if (0 < (int)uVar6) {
      do {
        local_18 = (int *)*puVar5;
        uStack_10 = 0;
        uStack_14 = 0;
        FUN_0104e340(&local_18);
        puVar5 = puVar5 + 3;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (unaff_EDI != (int *)0x0) {
    (**(code **)(*unaff_EDI + 4))((void *)(unaff_EDI));
  }
  return;
}
#undef local_18
#undef uStack_14
#undef uStack_10

// FUN_00ff4470 @ 0x00ff4470 (SporeApp(V2).c:1901704) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ff4470_ghidra(void *this, int *param_1)
{
  char cVar1;
  bool bVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  iVar4 = *(int *)this;
  uVar3 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  iVar4 = (**(code **)(iVar4 + 100))(param_1[5],uVar3);
  if (-1 < iVar4) {
    piVar7 = *(int **)(*(int *)((int)this + 0x34) + iVar4 * 4);
    cVar1 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
    if (cVar1 == '\0') {
      piVar5 = (int *)(**(code **)(piVar7[3] + 0xc))((void *)(piVar7 + 3), 0x707459f0);
    }
    else {
      piVar5 = *(int **)((int)this + 0x88);
    }
    if (piVar5 != (int *)0x0) {
      bVar2 = FUN_0104feb0((int)piVar5);
      if ((!bVar2) && (uVar6 = FUN_0104ccd0((int)piVar5), (char)uVar6 == '\0')) {
        FUN_00ff3e80((int)this);
        FUN_00572620((void *)((int)this + 0x8c),piVar5);
        cVar1 = (**(code **)(*piVar7 + 0x20))((void *)(piVar7));
        if (cVar1 != '\0') {
          FUN_00572620((void *)((int)this + 0x90),piVar7);
          *(undefined1 *)(piVar7 + 10) = 1;
        }
      }
      *(undefined1 *)(piVar5 + 10) = 1;
      piVar7 = (int *)SP_MessageServer();
      (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0x61dae5c,piVar5,0);
      FUN_00b3d390();
      FUN_0104fbb0((int)piVar5);
    }
  }
  return;
}

// FUN_00ff4540 @ 0x00ff4540 (SporeApp(V2).c:1901750) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ff4540_ghidra(void *this, int *param_1)
{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  iVar3 = *(int *)this;
  uVar2 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  iVar3 = (**(code **)(iVar3 + 100))(param_1[5],uVar2);
  if (-1 < iVar3) {
    piVar4 = *(int **)(*(int *)((int)this + 0x34) + iVar3 * 4);
    cVar1 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
    if (cVar1 == '\0') {
      iVar3 = (**(code **)(piVar4[3] + 0xc))((void *)(piVar4 + 3), 0x707459f0);
    }
    else {
      iVar3 = *(int *)((int)this + 0x88);
    }
    if (iVar3 != 0) {
      if (iVar3 == *(int *)((int)this + 0x8c)) {
        FUN_00ff3e80((int)this);
        return;
      }
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x61dae65,iVar3,0);
      iVar5 = iVar3;
      FUN_00b3d390();
      FUN_0104fc10(iVar5);
      *(undefined1 *)(iVar3 + 0x28) = 0;
    }
  }
  return;
}

// FUN_00ff45e0 @ 0x00ff45e0 (SporeApp(V2).c:1901797) [ci_lift]
void FUN_00ff45e0_ghidra(void *this, undefined4 *param_1)
{
  FUN_00b3d390();
  FUN_0104e340(param_1);
  return;
}

// FUN_00ff46c0 @ 0x00ff46c0 (SporeApp(V2).c:1901807)
undefined4 * FUN_00ff46c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ff3ff0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ff46e0 @ 0x00ff46e0
/* GHIDRA-STUB: body failed to compile as C: called object is not a function or function pointer @@ (cVar1 = (*pcRam0000001c)(0xf0609ec3), cVar1 != '\0')) { */
void FUN_00ff46e0_ghidra(void)
{
  ghidra_unimplemented("FUN_00ff46e0_ghidra");
}
#if 0
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 local_10;
  
  piVar2 = (int *)PropertyManager();
  (**(code **)(*piVar2 + 0x2c))(0x59252ee9,0x30608f0b);
  piVar2 = (int *)FUN_00b3d390();
  if (piVar2 != (int *)0x0) {
    (**(code **)*piVar2)();
  }
  if (((code **)&stack0x00000000 != &pcRam0000001c) &&
     (cVar1 = (*pcRam0000001c)(0xf0609ec3), cVar1 != '\0')) {
    puVar3 = (undefined4 *)(*pcRam00000028)(0xf0609ec3);
    if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
      uVar4 = (uint)(*(short *)((int)puVar3 + 0x12) != 0);
    }
    else {
      uVar4 = puVar3[2];
    }
    FUN_00d01790((void *)0x34,uVar4);
    if ((*(byte *)(puVar3 + 4) & 0x30) == 0) {
      puVar3 = (undefined4 *)(-(uint)(*(short *)((int)puVar3 + 0x12) != 0) & (uint)puVar3);
    }
    else {
      puVar3 = (undefined4 *)*puVar3;
    }
    if (0 < (int)uVar4) {
      do {
        uStack_18 = *puVar3;
        local_10 = 0;
        uStack_14 = 0;
        FUN_0104e340(&uStack_18);
        puVar3 = puVar3 + 3;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))();
  }
  if ((code **)&stack0x00000000 != &pcRam0000001c) {
    (*_DAT_00000004)();
  }
  return;
#endif

// FUN_00ff4840 @ 0x00ff4840 (SporeApp(V2).c:1901881) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00ff4840_ghidra(void *this, int *param_1)
{
  int *in_EAX;
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x4c);
  piVar1 = *(int **)((int)this + 0x50);
  while( true ) {
    if (piVar2 == piVar1) {
      return (uint)in_EAX & 0xffffff00;
    }
    in_EAX = (int *)(**(code **)(*(int *)*piVar2 + 0x18))((void *)(*piVar2));
    if (((*in_EAX == *param_1) && (in_EAX[1] == param_1[1])) &&
       (in_EAX = (int *)in_EAX[2], in_EAX == (int *)param_1[2])) break;
    piVar2 = piVar2 + 1;
  }
  (**(code **)(*(int *)this + 0x80))((void *)(this), *piVar2,0,1);
  piVar1 = piVar2 + 1;
  if (piVar1 < *(int **)((int)this + 0x50)) {
    piVar1 = FUN_0062ffd0(piVar1,*(int **)((int)this + 0x50),piVar2);
  }
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + -4;
  if ((int *)**(int **)((int)this + 0x50) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*(int *)**(int **)((int)this + 0x50) + 8))();
  }
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}

// FUN_00ff48d0 @ 0x00ff48d0 (SporeApp(V2).c:1901913) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ff48d0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ff4ad2();
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int *piVar9;
  int *unaff_retaddr;
#define local_c GHIDRA_FARR(undefined4, [2], 0xc)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar8 = param_1;
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(param_1[3] + 0xc))((void *)(param_1 + 3), 0x707459f0);
  }
  piVar9 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)FUN_0104be80(piVar2,local_c);
    if (((*piVar3 != DAT_016dadec) || (piVar3[1] != DAT_016dadf0)) || (piVar3[2] != DAT_016dadf4)) {
      piVar9 = (int *)FUN_0104be80(piVar2,local_c);
      piVar9 = (int *)FUN_00ff3d40(this,piVar9);
      uVar5 = 0;
      if (piVar9 == (int *)0x0) return uVar5 & 0xffffff00;
    }
  }
  piVar3 = *(int **)this;
  uVar4 = (**(code **)(*param_1 + 0x18))((void *)(param_1));
  iStack_4 = (*(code *)piVar3[0x19])(param_1[5],uVar4);
  uVar5 = FUN_00c88060(this,param_1,unaff_retaddr,piVar3);
  if ((char)uVar5 == '\0') {
    return uVar5 & 0xffffff00;
  }
  GHIDRA_PART(uchar, param_1, 0) = (char)piVar3;
  if (piVar2 != (int *)0x0) {
    if ((char)param_1 != '\0') {
      iVar6 = FUN_0104bd80((int)piVar2);
      if (iVar6 == -0x57302426) {
        (**(code **)(*(int *)this + 0x94))((void *)(this), 5);
      }
      bVar1 = FUN_0104feb0((int)piVar2);
      if (bVar1) {
        FUN_00ff4470(this,piVar2);
      }
    }
    iVar6 = FUN_00ffbe50();
    if (iVar6 != 0) {
      iVar6 = FUN_00ffbe50();
      iVar6 = FUN_00a1ad60(iVar6);
      if (iVar6 != 0) {
        iVar6 = FUN_00ffbe50();
        iVar6 = FUN_00a1ad60(iVar6);
        piVar3 = (int *)(**(code **)(*(int *)(iVar6 + 0x508) + 8))((void *)(iVar6 + 0x508));
        FUN_00c70110(piVar2 + 0x45,piVar3);
      }
    }
    if ((char)param_1 == '\0') goto LAB_00ff4ad2;
    if (piVar9 != (int *)0x0) {
      if (*(int **)((int)this + 0x8c) == piVar9) {
        FUN_00ff4470(this,piVar2);
      }
      piVar8[9] = piVar9[9];
      puVar7 = (undefined4 *)(**(code **)(*piVar9 + 0x18))((void *)(piVar9));
      FUN_004e19a0((void *)((int)this + 0x74),puVar7);
      (**(code **)(*(int *)this + 0x78))((void *)(this), piVar9);
    }
  }
  iVar6 = iStack_4;
  if ((char)param_1 != '\0') {
    *(undefined1 *)((int)this + 0x94) = 1;
    piVar2 = (int *)SP_MessageServer();
    if (iVar6 < 0) {
      (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x5e793a6,piVar8);
      piVar8 = (int *)(**(code **)(*piVar8 + 0x18))((void *)(piVar8));
      if (((DAT_016daedc == *piVar8) && (DAT_016daee0 == piVar8[1])) && (DAT_016daee4 == piVar8[2]))
      {
        iVar6 = (**(code **)(*(int *)this + 0x68))((void *)(this), &DAT_016daedc);
        piVar8 = (int *)FUN_00c87070(iVar6);
        FUN_00572620((void *)((int)this + 0x88),piVar8);
      }
    }
    else {
      (**(code **)(*piVar2 + 0x14))
                ((void *)(piVar2), 0x635ae73,*(undefined4 *)(*(int *)((int)this + 0x34) + iVar6 * 4),0);
    }
  }
LAB_00ff4ad2: ;
  piVar8 = (int *)SP_MessageServer();
  uVar4 = (**(code **)(*piVar8 + 0x18))((void *)(piVar8), 0x57f3749,0,0,0);
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef local_c
#undef iStack_4

// FUN_00ff4b10 @ 0x00ff4b10 (SporeApp(V2).c:1902015) [vcall_this]
void FUN_00ff4b10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  for (piVar1 = *(int **)((int)this + 0x4c); piVar1 != *(int **)((int)this + 0x50);
      piVar1 = piVar1 + 1) {
    if ((int *)*piVar1 == param_1) {
      return;
    }
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x50);
  if (piVar1 < *(int **)((int)this + 0x54)) {
    *(int **)((int)this + 0x50) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  else {
    FUN_00f14270((void *)((int)this + 0x4c),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}

// FUN_00ff4b90 @ 0x00ff4b90
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*_DAT_00000004)(); */
void FUN_00ff4b90_ghidra(int *param_1)
{
  ghidra_unimplemented("FUN_00ff4b90_ghidra");
}
#if 0
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *unaff_ESI;
  int *unaff_EDI;
  int *piStack_c;
  undefined4 uStack_8;
  
  piVar3 = (int *)PropertyManager();
  (**(code **)(*piVar3 + 0x2c))(0x59252ee9);
  if (unaff_EDI != (int *)0x0) {
    cVar2 = (**(code **)(*unaff_EDI + 0x1c))(uStack_8);
    if (cVar2 != '\0') {
      piVar3 = param_1 + 0xd;
      FUN_005c2170(piVar3,(int *)param_1[0xd],(int *)param_1[0xe]);
      (**(code **)(*param_1 + 0x94))(10);
      puVar4 = (undefined4 *)FUN_00b3d390();
      if (puVar4 != (undefined4 *)0x0) {
        (**(code **)*puVar4)();
      }
      iVar5 = (**(code **)(iRam30608f0b + 0x28))(uStack_8);
      if ((*(byte *)(iVar5 + 0x10) & 0x30) == 0) {
        uVar6 = (uint)(*(short *)(iVar5 + 0x12) != 0);
      }
      else {
        uVar6 = *(uint *)(iVar5 + 8);
      }
      FUN_00d01790(piVar3,uVar6);
      if (0 < (int)uVar6) {
        do {
          piVar1 = piStack_c;
          if (piStack_c != (int *)0x0) {
            piStack_c = (int *)0x0;
            (**(code **)(*piVar1 + 8))();
          }
          FUN_0104e340((undefined4 *)&stack0xffffffe4);
          if (piStack_c != (int *)0x0) {
            (**(code **)(*piStack_c + 4))();
            piVar1 = (int *)param_1[0xe];
            if (piVar1 < (int *)param_1[0xf]) {
              param_1[0xe] = (int)(piVar1 + 1);
              if (piVar1 != (int *)0x0) {
                *piVar1 = (int)piStack_c;
                (**(code **)(*piStack_c + 4))();
              }
            }
            else {
              FUN_00f14270(piVar3,piVar1,(int *)&stack0xffffffdc);
            }
            if (piStack_c != (int *)0x0) {
              (**(code **)(*piStack_c + 8))();
            }
          }
          uVar6 = uVar6 - 1;
        } while (uVar6 != 0);
      }
      if (piStack_c != (int *)0x0) {
        (**(code **)(*piStack_c + 8))();
      }
      if (unaff_ESI != (int *)0x0) {
        (**(code **)(*unaff_ESI + 4))();
      }
    }
    if (&stack0x00000000 != (undefined1 *)0x18) {
      (*_DAT_00000004)();
    }
  }
  return;
#endif

// FUN_00ff4d50 @ 0x00ff4d50 (SporeApp(V2).c:1902147) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ff4d50_ghidra(void)
{
  GHIDRA_FRAME(0x38);
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffd8;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *unaff_ESI;
  int *piVar6;
#define piStack_38 GHIDRA_FVAR(int *, 0x38)
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define piStack_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_20 = (int *)0x0;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_20;
  if (local_20 != (int *)0x0) {
    local_20 = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piStack_34 = (int *)0x30608f0b;
  piStack_38 = (int *)0x59252ee9;
  (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  piVar3 = (int *)FUN_00b3d390();
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  if ((unaff_ESI != (int *)0x0) &&
     (cVar1 = (**(code **)(*unaff_ESI + 0x1c))((void *)(unaff_ESI), 0xf0609ec3), cVar1 != '\0')) {
    puVar4 = (undefined4 *)(**(code **)(*unaff_ESI + 0x28))((void *)(unaff_ESI), 0x63aa10b);
    if ((*(ushort *)(puVar4 + 4) & 0x30) == 0) {
      uVar5 = (uint)(*(short *)((int)puVar4 + 0x12) != 0);
      puVar4 = (undefined4 *)(-(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4);
    }
    else {
      uVar5 = puVar4[2];
      puVar4 = (undefined4 *)*puVar4;
    }
    if (0 < (int)uVar5) {
      do {
        piVar2 = piStack_34;
        uStack_1c = *puVar4;
        local_18 = 0;
        uStack_14 = 0;
        if (piStack_34 != (int *)0x0) {
          piStack_34 = (int *)0x0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        FUN_0104e340(&uStack_1c);
        if (piStack_34 != (int *)0x0) {
          piStack_24 = piStack_34;
          (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
          piVar2 = (int *)piVar3[0xe];
          if (piVar2 < (int *)piVar3[0xf]) {
            piVar3[0xe] = (int)(piVar2 + 1);
            piVar6 = piStack_34;
            if (piVar2 != (int *)0x0) {
              *piVar2 = (int)piStack_34;
              (**(code **)(*piStack_34 + 4))((void *)(piStack_34));
            }
          }
          else {
            FUN_00f14270(piVar3 + 0xd,piVar2,(int *)&piStack_24);
            piVar6 = piStack_24;
          }
          if (piVar6 != (int *)0x0) {
            (**(code **)(*piVar6 + 8))((void *)(piVar6));
          }
          *(undefined1 *)(piStack_34 + 10) = 1;
        }
        puVar4 = puVar4 + 3;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    puVar4 = (undefined4 *)(**(code **)(_DAT_00000000 + 0x28))(0x2c08e1e);
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      piVar2 = (int *)(uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      piVar2 = (int *)puVar4[2];
    }
    FUN_00d01790(unaff_ESI + 0x13,(uint)piVar2);
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      puVar4 = (undefined4 *)(-(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4);
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
    if (0 < (int)piVar2) {
      do {
        piStack_24 = piVar2;
        piVar2 = piStack_38;
        local_20 = (int *)*puVar4;
        uStack_1c = 0;
        local_18 = 0;
        if (piStack_38 != (int *)0x0) {
          piStack_38 = (int *)0x0;
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        FUN_0104e340(&local_20);
        if (piStack_38 != (int *)0x0) {
          (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
          piVar3 = (int *)unaff_ESI[0x14];
          if (piVar3 < (int *)unaff_ESI[0x15]) {
            unaff_ESI[0x14] = (int)(piVar3 + 1);
            if (piVar3 != (int *)0x0) {
              *piVar3 = (int)piStack_38;
              (**(code **)(*piStack_38 + 4))((void *)(piStack_38));
            }
          }
          else {
            FUN_00f14270(unaff_ESI + 0x13,piVar3,(int *)&stack0xffffffd8);
          }
          piVar3 = piStack_38;
          if (piStack_38 != (int *)0x0) {
            (**(code **)(*piStack_38 + 8))((void *)(piStack_38));
          }
        }
        puVar4 = puVar4 + 3;
        piVar2 = (int *)((int)piStack_24 - 1U);
      } while ((int *)((int)piStack_24 - 1U) != (int *)0x0);
      piStack_24 = (int *)0x0;
    }
    puVar4 = (undefined4 *)(**(code **)(*piStack_34 + 0x28))((void *)(piStack_34), 0x4ed333f);
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      piVar2 = (int *)(uint)(*(short *)((int)puVar4 + 0x12) != 0);
    }
    else {
      piVar2 = (int *)puVar4[2];
    }
    FUN_00d01790(piStack_24 + 0x18,(uint)piVar2);
    if ((*(byte *)(puVar4 + 4) & 0x30) == 0) {
      puVar4 = (undefined4 *)(-(uint)(*(short *)((int)puVar4 + 0x12) != 0) & (uint)puVar4);
    }
    else {
      puVar4 = (undefined4 *)*puVar4;
    }
    if (0 < (int)piVar2) {
      do {
        local_20 = piVar2;
        local_18 = *puVar4;
        uStack_10 = 0;
        uStack_14 = 0;
        FUN_0104e340(&local_18);
        puVar4 = puVar4 + 3;
        piVar2 = (int *)((int)local_20 - 1U);
      } while ((int *)((int)local_20 - 1U) != (int *)0x0);
      local_20 = (int *)0x0;
    }
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  if (unaff_ESI != (int *)0x0) {
    (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
  }
  return;
}
#undef piStack_38
#undef piStack_34
#undef piStack_24
#undef local_20
#undef uStack_1c
#undef local_18
#undef uStack_14
#undef uStack_10

// FUN_00ff5190 @ 0x00ff5190 (SporeApp(V2).c:1902314) [ci_lift]
undefined4 * FUN_00ff5190_ghidra(undefined4 *param_1)
{
  FUN_00c87b20(param_1);
  *param_1 = &PTR_FUN_01494d58;
  param_1[1] = &PTR_LAB_01494d44;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x25) = 0;
  FUN_00ff4d50();
  return param_1;
}

// FUN_00ff51f0 @ 0x00ff51f0 (SporeApp(V2).c:1902339)
void FUN_00ff51f0(void *param_1, double param_2_, undefined4 *param_3)
{
  float param_2 = (float)param_2_;
  if (param_1 != (void *)0x0) {
    if (1.0 < param_2) {
      SP_cUfoReactionHelper_SignalReactionEvent(param_1,0,param_3,0xbf800000);
      return;
    }
    if (0.0 < param_2) {
      SP_cUfoReactionHelper_SignalReactionEvent(param_1,1,param_3,0xbf800000);
      return;
    }
    if (param_2 == 0.0) {
      SP_cUfoReactionHelper_SignalReactionEvent(param_1,2,param_3,0xbf800000);
      return;
    }
    if (-1.0 < param_2) {
      SP_cUfoReactionHelper_SignalReactionEvent(param_1,3,param_3,0xbf800000);
      return;
    }
    SP_cUfoReactionHelper_SignalReactionEvent(param_1,4,param_3,0xbf800000);
  }
  return;
}

// FUN_00ff5270 @ 0x00ff5270 (SporeApp(V2).c:1902366) [ci_lift, regvars, vcall_this]
void FUN_00ff5270_ghidra(int *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  float unaff_ESI;
  undefined4 *unaff_retaddr;
  
  FUN_00b3d300();
  iVar1 = FUN_00b1f9d0();
  iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (iVar2 != iVar1) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x901f1362);
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x4f396a66);
    iVar3 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xee9b2232);
    pvVar4 = (void *)0x0;
    if (iVar1 != 0) {
      pvVar4 = (void *)FUN_00bef8e0(iVar1);
    }
    if (iVar2 != 0) {
      pvVar4 = (void *)FUN_00c8e7e0(iVar2);
    }
    if (iVar3 != 0) {
      iVar1 = FUN_00bd9bf0(iVar3);
      pvVar4 = (void *)FUN_00bef8e0(iVar1);
    }
    if (unaff_ESI != 0.0) {
      FUN_00ff51f0(pvVar4,unaff_ESI,unaff_retaddr);
    }
  }
  return;
}

// FUN_00ff5330 @ 0x00ff5330 (SporeApp(V2).c:1902403)
void FUN_00ff5330(int param_1, int *param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  *param_6 = 0;
  *param_5 = 0;
  *param_4 = 0;
  *param_3 = 0;
  *param_2 = 0;
  while (0 < param_1) {
    param_1 = param_1 + -1;
    switch(param_1) {
    case 0: ;
      *param_2 = *param_2 + 1;
      break;
    case 1: ;
    case 4: ;
    case 6: ;
    case 8: ;
    case 10: ;
    case 0xd: ;
    case 0xf: ;
    case 0x11: ;
      *param_6 = *param_6 + 1;
      break;
    case 2: ;
    case 5: ;
    case 7: ;
    case 0xb: ;
    case 0x10: ;
    case 0x13: ;
    case 0x14: ;
      *param_3 = *param_3 + 1;
      break;
    case 3: ;
    case 0xc: ;
    case 0x12: ;
      *param_5 = *param_5 + 1;
      break;
    case 9: ;
    case 0xe: ;
      *param_4 = *param_4 + 1;
    }
  }
  return;
}

// FUN_00ff53f0 @ 0x00ff53f0 (SporeApp(V2).c:1902452)
int FUN_00ff53f0(int param_1)
{
  int iVar1;
  
  iVar1 = param_1 * 5;
  if (100 < iVar1) {
    iVar1 = 100;
  }
  return iVar1;
}

// FUN_00ff5410 @ 0x00ff5410 (SporeApp(V2).c:1902466) [code_label, vcall_this]
void FUN_00ff5410(int param_1, int *param_2, int *param_3, int *param_4, int *param_5, int *param_6)
{
  extern uint LAB_00ff5485();
  int *piVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)FUN_00c8e810(param_1);
  iVar5 = 0;
  iVar4 = piVar1[1] - *piVar1 >> 2;
  if (0 < iVar4) {
    do {
      iVar2 = FUN_008e7f80(*(int *)(*piVar1 + iVar5 * 4) + 0x120);
      if (iVar2 != 2) {
        iVar2 = (**(code **)(**(int **)(*piVar1 + iVar5 * 4) + 0x38))((void *)(*(int *)(*piVar1 + iVar5 * 4)));
        if (iVar2 < 0xff10522) {
          piVar3 = param_2;
          if (((iVar2 == 0xff10521) || (piVar3 = param_3, iVar2 == 0x1a55e4d)) ||
             (piVar3 = param_4, iVar2 == 0xecade42)) {
LAB_00ff5485: ;
            *piVar3 = *piVar3 + 1;
          }
        }
        else {
          piVar3 = param_6;
          if (iVar2 == 0x1007ae63) goto LAB_00ff5485;
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 0x358) - *(int *)(param_1 + 0x354) >> 2;
  if (0 < iVar4) {
    do {
      iVar2 = FUN_008e7f80(*(int *)(*(int *)(param_1 + 0x354) + iVar5 * 4) + 0x588);
      if (iVar2 != 2) {
        *param_5 = *param_5 + 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return;
}

// FUN_00ff54e0 @ 0x00ff54e0 (SporeApp(V2).c:1902516)
undefined4 * FUN_00ff54e0(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01494ed4;
  FUN_00b63890(param_1 + 2);
  FUN_00bc30f0((int)(param_1 + 2));
  return param_1;
}

// FUN_00ff5510 @ 0x00ff5510 (SporeApp(V2).c:1902528) [frame, vcall_this]
int FUN_00ff5510(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  iVar6 = 0;
  local_28 = 0;
  if (param_1 != 0) {
    cVar2 = (**(code **)(*(int *)(param_1 + 0x120) + 0x58))((void *)(param_1 + 0x120));
    iVar3 = FUN_00bd8110();
    iStack_18 = 0;
    iStack_10 = 0;
    iStack_8 = 0;
    iStack_20 = 0;
    iStack_24 = 0;
    FUN_00ff5410(param_1,&iStack_18,&iStack_10,&iStack_8,&iStack_20,&iStack_24);
    iVar7 = iStack_24 + iStack_20 + iStack_8 + iStack_10 + iStack_18;
    iStack_1c = 0;
    iStack_14 = 0;
    iStack_c = 0;
    iStack_4 = 0;
    FUN_00ff5330(iVar3,&iStack_24,&iStack_1c,&iStack_14,&iStack_c,&iStack_4);
    if (cVar2 == '\0') {
      if ((iStack_18 < iStack_1c) || (iStack_1c < iStack_18)) {
        local_28 = iStack_1c - iStack_18;
        *param_2 = 0xff10521;
      }
      else {
        if ((iStack_10 < iStack_14) || (iStack_14 < iStack_10)) {
          *param_2 = 0x1a55e4d;
          return iStack_14 - iStack_10;
        }
        if ((iStack_8 < iStack_c) || (iStack_c < iStack_8)) {
          *param_2 = 0xecade42;
          return iStack_c - iStack_8;
        }
        if ((iStack_20 < iStack_4) || (iStack_4 < iStack_20)) {
          *param_2 = 0x436f315;
          return iStack_4 - iStack_20;
        }
      }
    }
    else if (iStack_4 + iStack_c + iStack_14 + iStack_1c + iStack_24 < iVar7) {
      if (iVar7 - iStack_20 < iStack_20) {
        *param_2 = 0x436f315;
        return -1;
      }
      piVar4 = (int *)FUN_00c8e810(param_1);
      iVar3 = piVar4[1] - *piVar4 >> 2;
      if (0 < iVar3) {
        do {
          piVar1 = *(int **)(*piVar4 + iVar6 * 4);
          iVar7 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
          if (iVar7 != 0x1007ae63) {
            uVar5 = (**(code **)(*piVar1 + 0x38))((void *)(piVar1));
            *param_2 = uVar5;
            return -1;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < iVar3);
        return 0;
      }
    }
  }
  return local_28;
}
#undef local_28
#undef iStack_24
#undef iStack_20
#undef iStack_1c
#undef iStack_18
#undef iStack_14
#undef iStack_10
#undef iStack_c
#undef iStack_8
#undef iStack_4

// FUN_00ff5720 @ 0x00ff5720 (SporeApp(V2).c:1902613) [ci_lift]
void FUN_00ff5720_ghidra(ushort *param_1)
{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  void *this;
  ushort *this_00;
  char cVar8;
  
  this_00 = param_1;
  if (param_1 != (ushort *)0x0) {
    iVar4 = FUN_00ff5510((int)param_1,&param_1);
    puVar3 = param_1;
    if (iVar4 < 1) {
      if (iVar4 < 0) {
        if (param_1 == (ushort *)0x436f315) {
          FUN_00be2070(this_00,(int *)0x0,0);
        }
        else {
          FUN_00be5130(this_00,(int)param_1);
        }
        FUN_00bd9e50(this_00);
      }
    }
    else if (param_1 == (ushort *)0x436f315) {
      uVar5 = FUN_00bdb470(this_00,0x436f315);
      if ((char)uVar5 == '\0') {
        FUN_00be3850(this_00);
      }
    }
    else {
      uVar5 = FUN_00bdb470(this_00,(int)param_1);
      if ((char)uVar5 == '\0') {
        iVar4 = FUN_00bd7ef0((int)puVar3);
        iVar4 = FUN_00bdb590(this_00,iVar4,(int *)0x0);
        if (iVar4 != 0) {
          FUN_00be7370(this_00,(int)puVar3);
        }
      }
    }
    iVar4 = *(int *)(this_00 + 0x1ac);
    iVar7 = *(int *)(this_00 + 0x1a2);
    iVar1 = *(int *)(this_00 + 0x1aa);
    iVar2 = *(int *)(this_00 + 0x1a0);
    iVar6 = FUN_00bd9b60((int)this_00);
    iVar4 = (((iVar4 - iVar1 >> 2) + (iVar7 - iVar2 >> 2)) - iVar6) * 5;
    if (100 < iVar4) {
      iVar4 = 100;
    }
    iVar7 = GetAtmosphereType((int)this_00);
    if (iVar4 != iVar7) {
      FUN_00c74860(this_00,iVar4);
      cVar8 = '\0';
      this = (void *)FUN_00b3d480();
      FUN_00ac8cd0(this,(int)this_00,cVar8);
    }
  }
  return;
}

// FUN_00ff5810 @ 0x00ff5810 (SporeApp(V2).c:1902680)
undefined4 * FUN_00ff5810(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01494ed4;
  FUN_00b638b0((undefined4 *)((int)this + 8));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ff5840 @ 0x00ff5840 (SporeApp(V2).c:1902696) [ci_lift, code_label, regvars, vcall_this]
void FUN_00ff5840_ghidra(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  ushort *puVar1;
  char cVar2;
  void *this;
  char *pcVar3;
  undefined **this_00;
  int iVar4;
  int *piVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  int *piVar6;
  undefined4 unaff_EDI;
  int iVar7;
  ulonglong uVar8;
  
  this = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  piVar6 = (int *)(pcVar3 + 4);
  this_00 = FUN_01029940();
  iVar4 = FUN_01029b50(this_00,unaff_EDI,unaff_ESI,unaff_EBP);
  uVar8 = FUN_00bc3190(param_1 + 8);
  if ((ulonglong)(longlong)(iVar4 * 1000) < uVar8) {
    FUN_00bc3130(param_1 + 8);
    iVar4 = 0;
    iVar7 = *(int *)(pcVar3 + 8) - *piVar6 >> 2;
    if (0 < iVar7) {
      do {
        puVar1 = *(ushort **)(*piVar6 + iVar4 * 4);
        if (*(int *)(puVar1 + 0x3a6) == -1) {
          FUN_00ff5720(puVar1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar7);
    }
  }
  iVar4 = 0;
  iVar7 = *(int *)(pcVar3 + 8) - *piVar6 >> 2;
  if (0 < iVar7) {
    do {
      piVar5 = (int *)FUN_00bd9e30(*(int *)(*piVar6 + iVar4 * 4));
      if ((piVar5 != (int *)0x0) && (cVar2 = (**(code **)(piVar5[0xd] + 0x50))((void *)(piVar5 + 0xd)), cVar2 != '\0')) {
        (**(code **)(*piVar5 + 0x68))((void *)(piVar5));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar7);
  }
  return;
}

// FUN_00ff5930 @ 0x00ff5930 (SporeApp(V2).c:1902749) [ci_lift]
int FUN_00ff5930_ghidra(int param_1)
{
  char cVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  void *this;
  int *piVar7;
  
  iVar3 = FUN_00b8de30(param_1);
  iVar4 = FUN_01021230();
  cVar1 = FUN_00c8b560(iVar4);
  if (cVar1 == '\0') {
    iVar4 = FUN_00b8dab0(param_1);
    if (iVar4 == 5) {
      iVar4 = FUN_00b1fdb0(iVar3);
      iVar5 = FUN_01021090();
      if (iVar4 != iVar5) {
        uVar6 = FUN_00b1fdb0(iVar3);
        this = (void *)FUN_00b3d2a0();
        uVar6 = FUN_00ba9370(this,uVar6);
        FUN_00b3d2a0();
        piVar7 = (int *)FUN_00baf700(uVar6);
        bVar2 = FUN_00c6fe50(param_1);
        if (bVar2) {
          iVar3 = FUN_0102b010(piVar7,(int *)0x67b69e3,(int *)0x67b69f1);
          return iVar3;
        }
        FUN_00b3d430();
        bVar2 = FUN_00bbe5c0(param_1);
        if (bVar2) {
          iVar3 = FUN_0102b010(piVar7,(int *)0x67b69d8,(int *)0x67b69eb);
          return iVar3;
        }
        iVar3 = FUN_0102b010(piVar7,(int *)0x67b69c4,(int *)0x67b69d0);
        return iVar3;
      }
    }
  }
  return 0;
}
