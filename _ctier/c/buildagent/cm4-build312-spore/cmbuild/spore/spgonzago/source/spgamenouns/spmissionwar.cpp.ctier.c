/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c52e30 @ 0x00c52e30 (SporeApp(V2).c:1339292) [vcall_this]
void FUN_00c52e30(int *param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  if (param_1[0x7c] == 2) {
    piVar1 = (int *)param_1[0x5f];
    if ((int *)param_1[0x5f] == (int *)0x0) {
      piVar1 = param_1;
    }
    iVar3 = -1;
    iVar2 = -1;
    this = (void *)FUN_00b3d4a0();
    FUN_00aea720(this,iVar2,iVar3,(int)piVar1);
    FUN_00c44f20((int)param_1);
  }
  (**(code **)(*param_1 + 0x70))((void *)(param_1));
  if (param_1[0x7c] != 3) {
    param_1[0x7c] = 3;
    FUN_00c47d80((int)param_1);
  }
  FUN_00c472e0(param_1);
  FUN_00c471c0(param_1);
  return;
}

// FUN_00c62ed0 @ 0x00c62ed0 (SporeApp(V2).c:1348549) [ci_lift]
void FUN_00c62ed0_ghidra(int *param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7c]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      FUN_00c487d0(param_1);
      return;
    case 3: ;
      FUN_00c487d0(param_1);
    }
  }
  return;
}

// FUN_00c62f60 @ 0x00c62f60 (SporeApp(V2).c:1348575) [ci_lift]
void FUN_00c62f60_ghidra(int *param_1)
{
  bool bVar1;
  
  bVar1 = FUN_00c44c80((int)param_1);
  if (bVar1) {
    switch(param_1[0x7c]) {
    case 0: ;
      FUN_00c487d0(param_1);
      return;
    case 1: ;
      FUN_00c487d0(param_1);
      return;
    case 2: ;
      FUN_00c487d0(param_1);
      return;
    case 3: ;
      FUN_00c487d0(param_1);
    }
  }
  return;
}

// FUN_00c62ff0 @ 0x00c62ff0 (SporeApp(V2).c:1348601) [ci_lift, code_label]
float10 FUN_00c62ff0_ghidra(int param_1, int param_2, char *param_3)
{
  extern uint LAB_00c630d0();
  extern uint LAB_00c63117();
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  void *pvVar6;
  int *piVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  float10 fVar11;
  
  iVar1 = param_2;
  fVar11 = FUN_00c44d00(param_2,param_3);
  if (fVar11 <= (float10)0) {
    return fVar11;
  }
  iVar3 = FUN_00b8de30(param_2);
  uVar4 = FUN_00b1fdb0(iVar3);
  pvVar5 = (void *)FUN_00b3d2a0();
  pvVar5 = (void *)FUN_00ba9370(pvVar5,uVar4);
  if (((pvVar5 == (void *)0x0) || (pvVar5 == *(void **)(param_1 + 0x90))) ||
     (pvVar6 = (void *)FUN_01021300(), pvVar5 == pvVar6)) {
    return (float10)0;
  }
  pvVar6 = (void *)FUN_00b3d2c0();
  piVar7 = FUN_00c451e0(param_1);
  fVar11 = FUN_00d00a10(pvVar6,*(float **)((int)pvVar5 + 0x84),(int *)piVar7[0x21],(int *)0x0);
  if ((float10)0 < fVar11) {
    return (float10)0;
  }
  if ((*(int *)(param_1 + 0x78) == -0x4e64721d) && (iVar3 = FUN_00c317a0((int)pvVar5), 0 < iVar3)) {
LAB_00c630d0: ;
    return (float10)0;
  }
  iVar10 = 0;
  iVar3 = FUN_00b8de30(param_2);
  piVar8 = FUN_00bba790(iVar3);
  piVar7 = (int *)*piVar8;
  piVar8 = (int *)piVar8[1];
  if (piVar7 != piVar8) {
    do {
      uVar9 = FUN_00c70150(*piVar7,(int)pvVar5,'\0');
      if ((char)uVar9 != '\0') {
        iVar10 = iVar10 + 1;
      }
      piVar7 = piVar7 + 1;
    } while (piVar7 != piVar8);
    if (1 < iVar10) goto LAB_00c630d0;
  }
  if (*(char *)(param_1 + 0x1fc) == '\0') {
    return (float10)1;
  }
  FUN_00b3d430();
  bVar2 = FUN_00bbe5c0(param_2);
  if (bVar2) {
    iVar3 = FUN_00c31730(pvVar5);
    param_2 = 1;
    if (iVar3 != iVar1) goto LAB_00c63117;
  }
  param_2 = 0;
LAB_00c63117: ;
  return (float10)param_2;
}

// FUN_00c63130 @ 0x00c63130 (SporeApp(V2).c:1348671) [vcall_this]
void FUN_00c63130(int *param_1)
{
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x70))((void *)(param_1));
    if (param_1[0x7c] != 2) {
      param_1[0x7c] = 2;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c63170 @ 0x00c63170 (SporeApp(V2).c:1348689) [vcall_this]
void FUN_00c63170(int *param_1)
{
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x70))((void *)(param_1));
    if (param_1[0x7c] != 3) {
      param_1[0x7c] = 3;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c631b0 @ 0x00c631b0 (SporeApp(V2).c:1348707) [vcall_this]
void FUN_00c631b0(int *param_1)
{
  if (param_1[0x7c] == 0) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c631f0 @ 0x00c631f0 (SporeApp(V2).c:1348725)
int FUN_00c631f0(void *this, int param_1)
{
  bool bVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  char cVar9;
  int local_c;
  
  iVar2 = FUN_00c478b0(this,param_1);
  if ((iVar2 != 3) || (*(int *)((int)this + 0x1f0) != 0)) {
    return iVar2;
  }
  iVar2 = FUN_01021080();
  if (iVar2 != 0) {
    return 3;
  }
  iVar2 = FUN_00970b30((int)this);
  iVar3 = FUN_01021260();
  if (iVar3 == iVar2) {
    if (*(char *)((int)this + 0x1fc) != '\0') {
      bVar1 = false;
      local_c = 0;
      iVar2 = FUN_00970b30((int)this);
      iVar2 = FUN_00c710c0(iVar2);
      if (0 < iVar2) {
        do {
          iVar3 = local_c;
          pvVar4 = (void *)FUN_00970b30((int)this);
          iVar3 = FUN_00c71030(pvVar4,iVar3);
          iVar8 = 0;
          iVar7 = *(int *)(iVar3 + 0x40) - *(int *)(iVar3 + 0x3c) >> 2;
          if (0 < iVar7) {
            do {
              uVar5 = FUN_00ff0760(*(int *)(*(int *)(iVar3 + 0x3c) + iVar8 * 4));
              if (0 < (int)uVar5) {
                bVar1 = true;
                break;
              }
              iVar8 = iVar8 + 1;
            } while (iVar8 < iVar7);
          }
          local_c = local_c + 1;
        } while (local_c < iVar2);
        if (bVar1) {
          return 3;
        }
      }
      FUN_00c631b0(this);
      return 3;
    }
    cVar9 = '\0';
    piVar6 = FUN_00c452a0((int)this);
    pvVar4 = (void *)FUN_00970b30((int)this);
    uVar5 = FUN_00c70b20(pvVar4,(int)piVar6,cVar9);
    if ((char)uVar5 == '\0') {
      FUN_00c631b0(this);
    }
  }
  return 3;
}

// FUN_00c63380 @ 0x00c63380 (SporeApp(V2).c:1348813) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_00c63380_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define auStack_48 GHIDRA_FARR(uint, [4], 0x48)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 == '\0') goto LAB_00c63443;
  if ((int *)param_1[0x60] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x149a5cfc,&local_4c);
    if ((cVar1 != '\0') && (*(short *)((int)local_4c + 0x12) == 1)) {
      puVar3 = FUN_0041e920(local_4c);
      *(undefined1 *)(param_1 + 0x7f) = *(undefined1 *)puVar3;
    }
  }
  param_1[0x7e] = -1;
  param_1[0x7d] = 0;
  iVar4 = FUN_00c45b40((int)param_1);
  if (iVar4 != 0x2ca33bdb) {
    piVar5 = (int *)FUN_00c474b0(param_1,iVar4);
    if (piVar5 != (int *)0x0) {
      FUN_00c47180(param_1,piVar5);
    }
    iVar4 = FUN_00970b30((int)param_1);
    if (iVar4 == 0) {
      FUN_00ba7bd0(auStack_48);
      auStack_48[1] = 0x20;
      auStack_48[2] = 0x20;
      if ((char)param_1[0x7f] != '\0') {
        uStack_38 = uStack_38 & 0xfffffffe;
      }
      piVar5 = FUN_00c451e0((int)param_1);
      if (piVar5 != (int *)0x0) {
        piVar5 = (int *)FUN_00c47e20(param_1,auStack_48);
        if (piVar5 != (int *)0x0) {
          FUN_00c47180(param_1,piVar5);
          FUN_00ba8220((int)auStack_48);
          goto LAB_00c6346b;
        }
      }
      uVar2 = FUN_00ba8220((int)auStack_48);
      goto LAB_00c63443;
    }
  }
LAB_00c6346b: ;
  iVar4 = FUN_00970b30((int)param_1);
  piVar5 = (int *)FUN_00c71e30(iVar4);
  FUN_00c45250(param_1,piVar5);
  uVar2 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
  if ((char)uVar2 != '\0') {
    uVar6 = FUN_00c4a0c0(param_1);
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
LAB_00c63443: ;
  return uVar2 & 0xffffff00;
}
#undef local_4c
#undef auStack_48
#undef uStack_38

// FUN_00c634a0 @ 0x00c634a0 (SporeApp(V2).c:1348879) [ci_lift]
void FUN_00c634a0_ghidra(void *this, int *param_1)
{
  int *this_00;
  int iVar1;
  
  this_00 = (int *)((int)this + 0x14c);
  if (*(int *)((int)this + 0x14c) != *(int *)((int)this + 0x150)) {
    if (this_00 == param_1) {
      return;
    }
    FUN_00423650(param_1,(void *)*this_00,*(undefined2 **)((int)this + 0x150));
    return;
  }
  switch(*(undefined4 *)((int)this + 0x1f0)) {
  case 0: ;
    if ((*(char *)((int)this + 0x1fc) == '\0') && (iVar1 = FUN_01021080(), iVar1 == 0)) {
      FUN_00970b30((int)this);
      FUN_01021260();
    }
    break;
  case 1: ;
    break;
  case 2: ;
    break;
  case 3: ;
    break;
  default: ;
    goto switchD_00c634cc_default;
  }
  FUN_00c487d0(this);
switchD_00c634cc_default: ;
  if (param_1 != this_00) {
    FUN_00423650(this_00,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  return;
}

// FUN_00c635c0 @ 0x00c635c0 (SporeApp(V2).c:1348919) [code_label, vcall_this]
int FUN_00c635c0(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *this;
  char *pcVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  undefined4 *puVar9;
  uint uVar10;
  int *piVar11;
  int local_10;
  
  local_10 = 0;
  piVar2 = FUN_00c452a0(param_1);
  FUN_00970b30(param_1);
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    iVar3 = FUN_00970b30(param_1);
    iVar4 = FUN_01021260();
    if (iVar4 == iVar3) {
      this = (void *)FUN_00b3d300();
      pcVar5 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
      piVar11 = *(int **)(pcVar5 + 4);
      piVar8 = *(int **)(pcVar5 + 8);
      if (piVar11 == piVar8) {
        return 0;
      }
      do {
        iVar3 = *piVar11;
        iVar4 = FUN_00bd9bf0(iVar3);
        if (iVar4 != 0) {
          piVar6 = (int *)FUN_00bd9bf0(iVar3);
          iVar4 = piVar2[0x21];
          iVar7 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
          if (iVar7 == iVar4) {
            iVar4 = FUN_00bd9bb0(iVar3);
            iVar3 = FUN_00bd9b70(iVar3);
            if (0 < iVar4 + iVar3) {
              local_10 = local_10 + 1;
            }
          }
        }
        piVar11 = piVar11 + 1;
      } while (piVar11 != piVar8);
      return local_10;
    }
  }
  iVar3 = FUN_00970b30(param_1);
  piVar8 = (int *)FUN_00c71000(iVar3);
  piVar11 = (int *)*piVar8;
  piVar8 = (int *)piVar8[1];
  if (piVar11 != piVar8) {
    for (; piVar11 != piVar8; piVar11 = piVar11 + 1) {
      iVar3 = *piVar11;
      iVar4 = piVar2[0x21];
      iVar7 = FUN_00ff0420(iVar3);
      if (iVar7 == iVar4) {
        puVar9 = (undefined4 *)FUN_005c65e0(iVar3);
        piVar1 = (int *)puVar9[1];
        for (piVar6 = (int *)*puVar9; piVar6 != piVar1; piVar6 = piVar6 + 1) {
          iVar3 = *piVar6;
          iVar4 = FUN_00ff0870(iVar3);
          uVar10 = FUN_00ff0760(iVar3);
          if (0 < (int)(iVar4 + uVar10)) {
            local_10 = local_10 + 1;
          }
        }
      }
    }
    return local_10;
  }
  return -1;
}

// FUN_00c637b0 @ 0x00c637b0 (SporeApp(V2).c:1349000) [ci_lift, code_label, regvars, stackref, vcall_this]
void FUN_00c637b0_ghidra(void *this, uint param_1, int param_2)
{
  extern uint LAB_00c63952();
  undefined4 stack0xffffffd0;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  char *pcVar8;
  void *in_stack_ffffffd0;
  undefined1 *in_stack_ffffffd4;
  int in_stack_ffffffd8;
  undefined4 in_stack_ffffffdc;
  uint uVar9;
  undefined4 *puVar10;
  
  if (param_1 < 0x2489767) {
    if (param_1 == 0x2489766) {
      FUN_00c47d80((int)this + -0x34);
    }
    else if (param_1 == 0x248975f) {
      iVar3 = *(int *)(param_2 + 0x10);
      iVar5 = (int)this + -0x34;
      iVar2 = FUN_00970b30(iVar5);
      if (iVar3 == iVar2) {
        if (*(int *)((int)this + 0x1c4) == -1) {
          iVar3 = FUN_00c635c0(iVar5);
          *(int *)((int)this + 0x1c4) = iVar3;
        }
        if (*(char *)((int)this + 0x1c8) == '\0') {
          puVar10 = (undefined4 *)&DAT_00000001;
          uVar9 = 0x5fa70d2;
          FUN_0057ed80(&stack0xffffffd0,"SPG_WarEnteredPlanet");
          pvVar4 = (void *)FUN_01002bd0();
          FUN_0100a7c0(pvVar4,in_stack_ffffffd0,in_stack_ffffffd4,in_stack_ffffffd8,
                       in_stack_ffffffdc,uVar9,puVar10);
        }
      }
      FUN_00c47d80(iVar5);
    }
    else if (param_1 == 0x2489760) {
      iVar3 = *(int *)(param_2 + 8);
      iVar5 = (int)this + -0x34;
      iVar2 = FUN_00970b30(iVar5);
      if (iVar3 == iVar2) {
        FUN_00c44f20(iVar5);
      }
      FUN_00c47d80(iVar5);
    }
  }
  else if ((param_1 == 0x3337cbb) && (*(int *)((int)this + 0x1bc) == 0)) {
    piVar7 = (int *)((int)this + -0x34);
    iVar5 = FUN_00970b30((int)piVar7);
    iVar3 = FUN_01021260();
    if ((iVar3 == iVar5) &&
       ((*(int **)(param_2 + 8) != (int *)0x0 &&
        (piVar6 = (int *)(**(code **)(**(int **)(param_2 + 8) + 0xc))((void *)(*(int *)(param_2 + 8))), piVar6 != (int *)0x0)))) {
      if (*(char *)((int)this + 0x1c8) == '\0') {
        piVar7 = FUN_00c452a0((int)piVar7);
        iVar5 = piVar7[0x21];
        iVar3 = (**(code **)(*piVar6 + 0x4c))((void *)(piVar6));
        if (iVar3 == iVar5) {
          *(int *)((int)this + 0x1c0) = *(int *)((int)this + 0x1c0) + 1;
          pvVar4 = (void *)FUN_00b3d300();
          pcVar8 = FUN_00ace2c0(pvVar4);
          puVar1 = *(undefined4 **)(pcVar8 + 4);
          for (puVar10 = *(undefined4 **)pcVar8; puVar10 != puVar1; puVar10 = puVar10 + 1) {
            if (((int *)*puVar10 != piVar6) &&
               (iVar5 = piVar7[0x21], iVar3 = (**(code **)(*(int *)*puVar10 + 0x4c))((void *)(*puVar10)),
               iVar3 == iVar5)) goto LAB_00c63952;
          }
          FUN_00c631b0((int *)((int)this + -0x34));
LAB_00c63952: ;
          FUN_00c47d80((int)this + -0x34);
        }
      }
      else {
        FUN_00c63130(piVar7);
      }
    }
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_0134ca00 @ 0x0134ca00 (SporeApp(V2).c:2460350) [code_label, frame]
void FUN_0134ca00(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00692ca0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined1 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  local_3c[0] = "mWarMissionState";
  local_3c[1] = (char *)0x3855e61;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01577678;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumCitiesDestroyed";
  local_3c[1] = (char *)0x3978999;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015776b4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbTurretsOnly";
  local_3c[1] = (char *)0x3979000;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = &LAB_00ac8780;
  local_10 = &LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057ce00;
  local_3c[2] = (char *)0x1fc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015776f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mInitialNumCities";
  local_3c[1] = (char *)0x3979001;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = &LAB_00572840;
  local_10 = &LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = &LAB_0057cde0;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_0157772c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  return;
}
#undef local_3c
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
