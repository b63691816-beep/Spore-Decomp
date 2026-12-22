/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c50c30 @ 0x00c50c30 (SporeApp(V2).c:1338011) [ci_lift, frame, vcall_this]
void FUN_00c50c30_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  undefined4 *puVar2;
  void *pvVar3;
  int *piVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_010666a0();
    if (iVar1 != 0) {
      iVar1 = FUN_010666a0();
      iVar1 = FUN_01067e60(iVar1);
      if (iVar1 != 0) {
        local_24 = 0;
        local_20 = 0;
        local_1c = 0;
        local_18 = 0xbf800000;
        local_10 = (int *)0x0;
        local_c = 0;
        local_8 = 0;
        local_4 = 0;
        local_14 = 0x20000;
        puVar2 = (undefined4 *)(**(code **)(param_1[0x48] + 0x2c))((void *)(param_1 + 0x48));
        local_20 = *puVar2;
        local_1c = puVar2[1];
        local_18 = puVar2[2];
        local_24 = 0xff000000;
        FUN_00b5f950(&local_10,param_1);
        piVar7 = (int *)0x0;
        uVar5 = 1;
        piVar4 = param_1;
        iVar1 = FUN_010666a0();
        pvVar3 = (void *)FUN_01067e60(iVar1);
        FUN_00e0f9c0(pvVar3,piVar4,uVar5,piVar7);
        iVar6 = 0;
        puVar2 = &local_24;
        iVar1 = FUN_010666a0();
        pvVar3 = (void *)FUN_01067e60(iVar1);
        FUN_00e10580(pvVar3,param_1,puVar2,iVar6);
        if (local_10 != (int *)0x0) {
          (**(code **)(*local_10 + 4))((void *)(local_10));
        }
      }
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00c51010 @ 0x00c51010 (SporeApp(V2).c:1338172) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
uint FUN_00c51010_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffac;
  char cVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 unaff_ESI;
  undefined4 uVar6;
  undefined4 *in_stack_ffffffac;
#define auStack_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define auStack_4c GHIDRA_FARR(undefined1, [4], 0x4c)
#define auStack_48 GHIDRA_FARR(uint, [18], 0x48)
  
  uVar2 = FUN_00c4ad50(param_1);
  if ((char)uVar2 != '\0') {
    (**(code **)(*param_1 + 0x16c))((void *)(param_1));
    if ((int *)param_1[0x60] != (int *)0x0) {
      cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x55bbd02,&stack0xffffffac);
      if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 1)) {
        puVar3 = FUN_0041e920(in_stack_ffffffac);
        *(undefined1 *)(param_1 + 0x7d) = *(undefined1 *)puVar3;
      }
    }
    if ((char)param_1[0x7d] != '\0') {
      piVar4 = (int *)param_1[0x60];
      uVar6 = 0x7a2db2dd;
      FUN_006a12a0(piVar4,0x7a2db2dd,auStack_50,unaff_ESI,in_stack_ffffffac);
      FUN_006a12a0((int *)param_1[0x60],0x55bbd04,auStack_4c,piVar4,uVar6);
      if ((int *)param_1[0x60] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x55bbd05,&stack0xffffffac);
        if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 0xd)) {
          piVar4 = FUN_0041ea70(in_stack_ffffffac);
          param_1[0x7e] = *piVar4;
        }
      }
      if ((int *)param_1[0x60] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x55bbd06,&stack0xffffffac);
        if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 0xd)) {
          piVar4 = FUN_0041ea70(in_stack_ffffffac);
          param_1[0x7f] = *piVar4;
        }
      }
      if ((int *)param_1[0x60] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x5ad6f10,&stack0xffffffac);
        if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 0xd)) {
          piVar4 = FUN_0041ea70(in_stack_ffffffac);
          param_1[0x80] = *piVar4;
        }
      }
      if ((int *)param_1[0x60] != (int *)0x0) {
        cVar1 = (**(code **)(*(int *)param_1[0x60] + 0x24))(0x55bbd07,&stack0xffffffac);
        if ((cVar1 != '\0') && (*(short *)((int)in_stack_ffffffac + 0x12) == 9)) {
          piVar4 = FUN_0041e990(in_stack_ffffffac);
          param_1[0x81] = *piVar4;
        }
      }
    }
    FUN_006a12a0((int *)param_1[0x60],0x55bbd08,param_1 + 0x83,unaff_ESI,in_stack_ffffffac);
    iVar5 = FUN_00c45b40((int)param_1);
    if (iVar5 != 0x2ca33bdb) {
      piVar4 = (int *)FUN_00c474b0(param_1,iVar5);
      if (piVar4 != (int *)0x0) {
        FUN_00c47180(param_1,piVar4);
      }
      iVar5 = FUN_00970b30((int)param_1);
      if (iVar5 == 0) {
        FUN_00ba7bd0(auStack_48);
        auStack_48[0] = 0x3c;
        piVar4 = (int *)FUN_00c47e20(param_1,auStack_48);
        if (piVar4 == (int *)0x0) {
          uVar2 = FUN_00ba8220((int)auStack_48);
          goto LAB_00c511f0;
        }
        FUN_00c47180(param_1,piVar4);
        FUN_00ba8220((int)auStack_48);
      }
    }
    uVar2 = (**(code **)(*param_1 + 0x128))((void *)(param_1));
    if ((char)uVar2 != '\0') {
      FUN_00c4a0c0(param_1);
      uVar6 = (**(code **)(*param_1 + 0x170))((void *)(param_1));
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
  }
LAB_00c511f0: ;
  return uVar2 & 0xffffff00;
}
#undef auStack_50
#undef auStack_4c
#undef auStack_48

// FUN_00c51740 @ 0x00c51740 (SporeApp(V2).c:1338488) [code_label, frame, vcall_this]
void FUN_00c51740(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  float fVar1;
  void *pvVar2;
  char *pcVar3;
  undefined4 *puVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  float10 fVar8;
  float10 fVar9;
  float10 fVar10;
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if (*(char *)((int)param_1 + 0x210) == '\0') {
    *(undefined1 *)((int)param_1 + 0x210) = 1;
    pvVar2 = (void *)FUN_00b3d300();
    pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
    iVar6 = 0;
    if (0 < iVar7) {
      do {
        local_10 = 0;
        puVar4 = (undefined4 *)
                 (**(code **)(*(int *)(*(int *)(*(int *)(pcVar3 + 4) + iVar6 * 4) + 0x120) + 0x2c))
                           ((void *)(*(int *)(*(int *)(pcVar3 + 4) + iVar6 * 4) + 0x120));
        fVar1 = *(float *)((int)param_1 + 0x200);
        uStack_1c = *puVar4;
        uStack_18 = puVar4[1];
        uStack_14 = puVar4[2];
        fVar8 = FUN_009360d0((int *)&DAT_01601760);
        fVar9 = (float10)fVar1;
        fVar10 = (float10)-fVar1;
        fVar8 = fVar8 * (fVar9 - fVar10) + fVar10;
        if ((fVar8 < fVar9) && (fVar9 = fVar8, fVar8 < fVar10)) {
          fVar9 = fVar10;
        }
        puVar4 = *(undefined4 **)((int)param_1 + 0x218);
        fStack_c = (float)(fVar9 + (float10)*(float *)((int)param_1 + 0x1fc));
        if (puVar4 < *(undefined4 **)((int)param_1 + 0x21c)) {
          *(undefined4 **)((int)param_1 + 0x218) = puVar4 + 5;
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = uStack_1c;
            puVar4[1] = uStack_18;
            puVar4[2] = uStack_14;
            *(undefined1 *)(puVar4 + 3) = 0;
            puVar4[4] = fStack_c;
          }
        }
        else {
          FUN_00c512f0((void *)((int)param_1 + 0x214),puVar4,&uStack_1c);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar7);
    }
  }
  pvVar2 = (void *)FUN_00b3d300();
  pcVar3 = FUN_00b21340(pvVar2,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
  iVar7 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
  iVar6 = 0;
  if (0 < iVar7) {
    do {
      pvVar2 = *(void **)(*(int *)(pcVar3 + 4) + iVar6 * 4);
      pfVar5 = FUN_00c50d20(param_1,(int)pvVar2);
      if (pfVar5 != (float *)0x0) {
        FUN_00bd8380(pvVar2,*(char *)(pfVar5 + 3) == '\0',pfVar5[4]);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar7);
  }
  return;
}
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef local_10
#undef fStack_c

// FUN_00c51900 @ 0x00c51900 (SporeApp(V2).c:1338568) [ci_lift, code_label]
void FUN_00c51900_ghidra(void)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *this;
  void *this_00;
  char *pcVar3;
  int iVar4;
  
  iVar2 = FUN_010666a0();
  if (iVar2 != 0) {
    iVar2 = FUN_010666a0();
    iVar2 = FUN_01067e60(iVar2);
    if (iVar2 != 0) {
      iVar2 = FUN_010666a0();
      this = (void *)FUN_01067e60(iVar2);
      this_00 = (void *)FUN_00b3d300();
      pcVar3 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,
                            0x18c43e8);
      iVar2 = *(int *)(pcVar3 + 8) - *(int *)(pcVar3 + 4) >> 2;
      iVar4 = 0;
      if (0 < iVar2) {
        do {
          piVar1 = *(int **)(*(int *)(pcVar3 + 4) + iVar4 * 4);
          FUN_00e0f9c0(this,piVar1,1,(int *)0x0);
          FUN_01041d50(piVar1,this);
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar2);
      }
    }
  }
  return;
}

// FUN_00c519a0 @ 0x00c519a0 (SporeApp(V2).c:1338605) [code_label]
void FUN_00c519a0(int param_1)
{
  extern uint LAB_00acdff0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  
  if (*(char *)(param_1 + 500) != '\0') {
    pvVar1 = (void *)FUN_00b3d300();
    pcVar2 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00acdff0,&LAB_00b1e500,0x18c43e8);
    iVar3 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
    iVar4 = 0;
    if (0 < iVar3) {
      do {
        pvVar1 = *(void **)(*(int *)(pcVar2 + 4) + iVar4 * 4);
        FUN_00bd8380(pvVar1,0,*(undefined4 *)((int)pvVar1 + 0x300));
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar3);
    }
  }
  return;
}

// FUN_00c51aa0 @ 0x00c51aa0 (SporeApp(V2).c:1338631)
void FUN_00c51aa0(int *param_1)
{
  FUN_00c46590(param_1);
  FUN_00c519a0((int)param_1);
  FUN_00c51900();
  return;
}

// FUN_00c51ac0 @ 0x00c51ac0 (SporeApp(V2).c:1338642) [vcall_this]
void FUN_00c51ac0(int *param_1)
{
  if (param_1[0x7c] != 1) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    FUN_00c519a0((int)param_1);
    return;
  }
  return;
}

// FUN_00c51b10 @ 0x00c51b10 (SporeApp(V2).c:1338661)
void FUN_00c51b10(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0x248975f) {
    if (*(char *)((int)this + 0x1c0) != '\0') {
      iVar1 = FUN_00970b30((int)this + -0x34);
      iVar2 = FUN_01021260();
      if (iVar2 == iVar1) {
        iVar1 = FUN_01021080();
        if (iVar1 == 0) {
          FUN_00c51740((void *)((int)this + -0x34));
        }
      }
    }
  }
  else if ((param_1 == 0x2489760) && (*(char *)((int)this + 0x1c0) != '\0')) {
    iVar1 = FUN_00970b30((int)this + -0x34);
    iVar2 = FUN_01021260();
    if (iVar2 == iVar1) {
      iVar1 = FUN_01021080();
      if (iVar1 == 0) {
        FUN_00c519a0((int)this + -0x34);
        FUN_00c4a6b0(this,0x2489760,param_2);
        return;
      }
    }
  }
  FUN_00c4a6b0(this,param_1,param_2);
  return;
}

// FUN_00c51bb0 @ 0x00c51bb0 (SporeApp(V2).c:1338697) [frame, vcall_this]
int FUN_00c51bb0(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  void *pvVar6;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  float fVar13;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  iVar4 = FUN_00c478b0(this,param_1);
  if (iVar4 != 3) {
    return iVar4;
  }
  if (*(int *)((int)this + 0x1f0) != 0) {
    return 3;
  }
  iVar4 = FUN_00970b30((int)this);
  if (iVar4 == 0) {
    if (*(int *)((int)this + 0x20c) == -0xf4a6bc3) {
      iVar4 = FUN_01021080();
      if (iVar4 != 0) {
        return 3;
      }
      iVar4 = FUN_01021260();
      if (iVar4 == 0) {
        return 3;
      }
      iVar4 = FUN_01021260();
      iVar4 = FUN_00c70e00(iVar4);
      if (iVar4 != 2) {
        return 3;
      }
      FUN_00c51ac0(this);
      return 3;
    }
    if (*(int *)((int)this + 0x20c) != 0x7ecbe6f5) {
      return 3;
    }
    iVar4 = FUN_01021080();
    if (iVar4 != 0) {
      return 3;
    }
    iVar4 = FUN_01021260();
    if (iVar4 == 0) {
      return 3;
    }
    iVar4 = FUN_010212a0();
    iVar4 = FUN_00bb9d40(iVar4);
    cVar3 = (char)iVar4;
  }
  else {
    if (*(char *)((int)this + 500) != '\0') {
      iVar4 = FUN_01021080();
      if (iVar4 != 0) {
        return 3;
      }
      iVar4 = FUN_00970b30((int)this);
      iVar5 = FUN_01021260();
      if (iVar5 != iVar4) {
        return 3;
      }
      fVar1 = *(float *)((int)this + 0x1f8);
      iVar4 = FUN_00ffbe50();
      iVar4 = FUN_00a1ad60(iVar4);
      local_18 = *(float *)(iVar4 + 0x718);
      local_14 = *(float *)(iVar4 + 0x71c);
      local_10 = *(float *)(iVar4 + 0x720);
      pvVar6 = (void *)FUN_00b3d300();
      piVar7 = (int *)FUN_00ace2c0(pvVar6);
      piVar7 = (int *)FUN_00ac9dd0(piVar7,&local_18);
      pfVar8 = FUN_00c50d20(this,(int)piVar7);
      if ((pfVar8 != (float *)0x0) && (*(char *)(pfVar8 + 3) == '\0')) {
        pfVar9 = (float *)(**(code **)(piVar7[0x48] + 0x2c))((void *)(piVar7 + 0x48));
        fVar2 = pfVar8[4];
        pfVar10 = (float *)FUN_006e6df0(afStack_c,pfVar9);
        fVar11 = local_18 - (*pfVar9 + fVar2 * *pfVar10);
        fVar12 = local_14 - (pfVar9[1] + pfVar10[1] * fVar2);
        fVar13 = local_10 - (pfVar9[2] + pfVar10[2] * fVar2);
        if (fVar13 * fVar13 + fVar12 * fVar12 + fVar11 * fVar11 < fVar1 * fVar1) {
          *(undefined1 *)(pfVar8 + 3) = 1;
          FUN_00bd8380(piVar7,0,fVar2);
          *(int *)((int)this + 0x208) = *(int *)((int)this + 0x208) + 1;
          FUN_00c50c30(piVar7);
          FUN_00c47d80((int)this);
        }
      }
      if (*(int *)((int)this + 0x208) < *(int *)((int)this + 0x204)) {
        return 3;
      }
      FUN_00c51ac0(this);
      return 3;
    }
    iVar4 = FUN_00970b30((int)this);
    if (iVar4 == 0) {
      return 3;
    }
    iVar4 = FUN_00970b30((int)this);
    cVar3 = FUN_00c73250(iVar4);
  }
  if (cVar3 != '\0') {
    FUN_00c51ac0(this);
  }
  return 3;
}
#undef local_18
#undef local_14
#undef local_10
#undef afStack_c

// FUN_013413f0 @ 0x013413f0 (SporeApp(V2).c:2459066) [code_label, frame]
void FUN_013413f0(void)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_00572810();
  extern uint LAB_00572840();
  extern uint LAB_0057cde0();
  extern uint LAB_0057ce00();
  extern uint LAB_00675ca0();
  extern uint LAB_00692ca0();
  extern uint LAB_00692fb0();
  extern uint LAB_00692ff0();
  extern uint LAB_00693090();
  extern uint LAB_006930b0();
  extern uint LAB_00ac8750();
  extern uint LAB_00ac8780();
  extern uint LAB_00ac88f0();
  extern uint LAB_00acbb80();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(code *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_3c[0] = "mExploreMissionState";
  local_3c[1] = (char *)0x3852454;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x1f0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575978;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mVisitCities";
  local_3c[1] = (char *)0x3852455;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x1f4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015759b4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mVisitRadius";
  local_3c[1] = (char *)0x3852456;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1f8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_015759f0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumVisitedCities";
  local_3c[1] = (char *)0x3852457;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x208;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575a2c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCityVisitInfosInitialized";
  local_3c[1] = (char *)0x3852459;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x210;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575a68;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mEffectHeight";
  local_3c[1] = (char *)0x3852460;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0x1fc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575aa4;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mNumCitiesToVisit";
  local_3c[1] = (char *)0x3852461;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x204;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575ae0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mExploreType";
  local_3c[1] = (char *)0x3852462;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = (code *)&LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[2] = (char *)0x20c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575b1c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCityVisitInfos";
  local_3c[1] = (char *)0x3852463;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = FUN_00c51630;
  local_14 = FUN_00c50e00;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = FUN_00b1fbf0;
  local_4 = FUN_00c51440;
  local_3c[2] = (char *)0x214;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01575b58;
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
