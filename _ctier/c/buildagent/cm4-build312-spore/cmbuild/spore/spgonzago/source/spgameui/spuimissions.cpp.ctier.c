/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_005fe6c0 @ 0x005fe6c0 (SporeApp(V2).c:258681) [vcall_this]
void FUN_005fe6c0(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x10) = 1;
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x18) = 0xffffffff;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x61b5e4e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,1);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x61f3ce5,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,1);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xc),0x61b2daa,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,*(undefined4 *)(param_1 + 0x1c),'\0');
  }
  return;
}

// FUN_00b6f650 @ 0x00b6f650 (SporeApp(V2).c:1186416) [vcall_this]
void FUN_00b6f650(int param_1)
{
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  float10 fVar6;
  float local_10;
  
  this = (void *)FUN_00b3d400();
  piVar4 = *(int **)(param_1 + 0x14);
  piVar1 = *(int **)(param_1 + 0x18);
  piVar5 = (int *)0x0;
  local_10 = 0.0;
  for (; piVar4 != piVar1; piVar4 = piVar4 + 1) {
    if (((int *)*piVar4 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0xd4066db3), piVar2 != (int *)0x0)) {
      fVar6 = FUN_00c2e9b0((int)piVar2);
      if ((float10)local_10 < fVar6) {
        piVar5 = piVar2;
        local_10 = (float)fVar6;
      }
    }
  }
  piVar4 = *(int **)(param_1 + 0x6c);
  if (piVar5 != piVar4) {
    if ((this != (void *)0x0) && (piVar4 != (int *)0x0)) {
      FUN_00e17fb0(this,(int)piVar4);
    }
    piVar4 = *(int **)(param_1 + 0x6c);
    if (piVar5 != piVar4) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)(param_1 + 0x6c) = piVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    if (this == (void *)0x0) {
      return;
    }
    if ((*(int *)(param_1 + 0x6c) != 0) &&
       (uVar3 = FUN_00e15cd0(this,*(int *)(param_1 + 0x6c)), (char)uVar3 == '\0')) {
      FUN_00e18200(this,*(int **)(param_1 + 0x6c),'\0',1,0);
      piVar4 = (int *)SP_MessageServer();
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4), 0x6417958,0,0,0);
    }
  }
  if (this != (void *)0x0) {
    FUN_00e17df0((int)this);
  }
  return;
}

// FUN_00dfe220 @ 0x00dfe220 (SporeApp(V2).c:1583710) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_016a1344
#define DAT_016a1344 (*(undefined4 *)GIMG(0x16a1344))
undefined4 FUN_00dfe220_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
#define aiStack_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  FUN_00df97e0((int)param_1);
  uVar5 = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  FUN_00df9c80(param_1,*(int *)param_1[3]);
  param_1[8] = *(int *)(param_1[3] + 0x20);
  *(undefined1 *)(param_1 + 0x1f) = 1;
  FUN_00423650(param_1 + 0x5a,&DAT_013ec468,&DAT_013ec468);
  param_1[0x29] = 0;
  param_1[0x2c] = 0;
  param_1[0x26] = 0;
  param_1[0x23] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x27] = 0;
  param_1[0x24] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x28] = 0;
  param_1[0x25] = 0;
  local_20[0] = 0x7ca16b4;
  local_20[1] = 0;
  local_20[2] = 0x7bfce80;
  local_20[3] = 1;
  local_20[4] = 0x7ca3288;
  local_20[5] = 0;
  local_20[6] = 0x7ca46c1;
  local_20[7] = 0;
  piVar4 = param_1 + 0x38;
  do {
    piVar4[-8] = 0;
    piVar4[-7] = 0;
    piVar4[-6] = 0;
    *(undefined1 *)piVar4 = 0;
    piVar2 = cSPUILayout_FindWindowByID(param_1 + 0x12,*(int *)((int)&DAT_0147ebd8 + uVar5),'\x01');
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0);
        piVar2 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 0x10,1);
      }
    }
    piVar2 = param_1 + 0x12;
    piVar3 = cSPUILayout_FindWindowByID(piVar2,*(int *)((int)&DAT_0147ebe4 + uVar5),'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,1);
    }
    uVar5 = uVar5 + 4;
    piVar4 = piVar4 + 0xe;
  } while (uVar5 < 0xc);
  uVar5 = 0;
  do {
    piVar4 = cSPUILayout_FindWindowByID(piVar2,local_20[uVar5],'\x01');
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,local_20[uVar5 + 1] != 0);
    uVar5 = uVar5 + 2;
  } while (uVar5 < 8);
  piVar4 = cSPUILayout_FindWindowByID(piVar2,0x7ccdc3b,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x80))((void *)(piVar4), &DAT_013ec468);
  }
  piVar4 = cSPUILayout_FindWindowByID(piVar2,0x7e0bb68,'\x01');
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
  }
  FUN_00df9b30(param_1,0);
  *(undefined1 *)((int)param_1 + 0x7e) = 1;
  piVar4 = (int *)FUN_0067dd00();
  cVar1 = (**(code **)(*piVar4 + 0x54))((void *)(piVar4));
  if ((cVar1 == '\0') && (*(int *)(DAT_016a1344 + 0x1f8) == 0)) {
    FUN_00dfda50();
    if (aiStack_2c[0] != 0) {
      (**(code **)(*param_1 + 0x40))((void *)(param_1), aiStack_2c);
      FUN_00df9ef0(param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_2c
#undef local_20
#undef DAT_016a1344
#define DAT_016a1344 (*(int *)GIMG(0x16a1344))

// FUN_00e13160 @ 0x00e13160 (SporeApp(V2).c:1597432) [vcall_this]
undefined4 FUN_00e13160(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
  
  if (param_1 == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x334c6eec);
  }
  if (param_2 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x334c6eec);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x334c6eef);
  }
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x334c6eef);
  }
  uVar4 = (uint3)((uint)iVar3 >> 8);
  if (iVar1 != 0) {
    if (iVar2 != 0) {
      if (*(float *)(iVar2 + 0x98) <= *(float *)(iVar1 + 0x98) &&
          *(float *)(iVar1 + 0x98) != *(float *)(iVar2 + 0x98)) {
        return 1;
      }
      return 0;
    }
    if (iVar3 != 0) {
      return CONCAT31(uVar4,1);
    }
  }
  return (uint)uVar4 << 8;
}

// FUN_00e133b0 @ 0x00e133b0 (SporeApp(V2).c:1597590) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e133b0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xd8);
  extern uint LAB_00e13756();
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined *puVar7;
  int *piVar8;
  int *piVar9;
  undefined4 *puVar10;
  float unaff_EBP;
  bool bVar11;
  float10 fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  undefined4 uVar20;
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define puStack_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define auStack_a0 GHIDRA_FARR(undefined4, [4], 0xa0)
#define uStack_90 GHIDRA_FVAR(undefined4, 0x90)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define iStack_18 GHIDRA_FVAR(int, 0x18)
  
  uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
  piVar5 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(uVar4);
  piVar8 = (int *)param_1[0x10];
  if ((piVar8 != (int *)0x0) && (piVar8 != piVar5)) {
    (**(code **)(*piVar8 + 0x7c))((void *)(piVar8), 1,0);
  }
  piVar8 = (int *)param_1[0x10];
  if (piVar5 != piVar8) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    param_1[0x10] = (int)piVar5;
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 4))((void *)(piVar8));
    }
  }
  if (param_1[0xc] == 0) {
    return;
  }
  if (param_1[0xe] == 0) {
    return;
  }
  if (param_1[0xf] == 0) {
    return;
  }
  if (param_1[0x11] == 0) {
    return;
  }
  if (piVar5 == (int *)0x0) {
    return;
  }
  fVar12 = FUN_00805080();
  fStack_d8 = (float)fVar12;
  FUN_007f8f00(param_1[10]);
  fStack_b8 = (float)(**(code **)(*(int *)param_1[0xe] + 0x38))();
  uStack_90 = (**(code **)(*(int *)param_1[0xf] + 0x38))();
  fStack_c4 = (float)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
  fStack_c0 = (float)(**(code **)(*(int *)param_1[0x11] + 0x38))();
  FUN_00806e40((int *)param_1[0xc],0);
  iVar6 = (**(code **)(*(int *)param_1[0xc] + 0x38))();
  fStack_d0 = *(float *)(iVar6 + 4);
  fStack_c8 = *(float *)(iVar6 + 0xc);
  puVar7 = (undefined *)FUN_00b5b800();
  fVar13 = fStack_c8;
  if (puVar7 == &DAT_01654c10) {
    piVar8 = (int *)SP_cUICard_FindWindowByID(param_1,0x7f453b8);
    piVar9 = (int *)SP_cUICard_FindWindowByID(param_1,0x7f5abd0);
    (**(code **)(*piVar9 + 0x38))((void *)(piVar9));
    iVar6 = (**(code **)(*(int *)param_1[0xc] + 0x38))();
    fVar13 = *(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4);
    iVar6 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    bVar11 = *(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4) < fVar13;
    sSetVisible(piVar8,CONCAT31((int3)((uint)fVar13 >> 8),bVar11));
    sSetVisible((int *)param_1[0xc],(uint)!bVar11);
    fVar13 = fStack_c8;
    if (bVar11) {
      iVar6 = (**(code **)(*piVar8 + 0x38))((void *)(piVar8));
      fStack_d0 = *(float *)(iVar6 + 4);
      fVar13 = *(float *)(iVar6 + 0xc);
    }
  }
  piVar8 = param_1 + 0xb;
  fVar13 = (fVar13 - fStack_d0) + fStack_d0;
  if (((int *)param_1[0xb] != (int *)0x0) &&
     (iVar6 = (**(code **)(*(int *)param_1[0xb] + 0x3c))(), iVar6 != 0)) {
    iVar6 = *(int *)*piVar8;
    puVar10 = (undefined4 *)(**(code **)(iVar6 + 0x38))();
    (**(code **)(iVar6 + 0x70))(*puVar10,fVar13);
    piVar9 = (int *)FUN_005e1fd0(piVar8);
    (**(code **)(*piVar9 + 0x14))((void *)(piVar9), 1);
    iVar6 = (**(code **)(*(int *)*piVar8 + 0x38))((void *)(*piVar8));
    fVar13 = (*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4)) + fVar13;
  }
  iVar6 = *(int *)param_1[0xd];
  puVar10 = (undefined4 *)(**(code **)(iVar6 + 0x38))();
  (**(code **)(iVar6 + 0x70))(*puVar10);
  puVar7 = (undefined *)FUN_00b5b800();
  bVar11 = puVar7 != &DAT_01654c10;
  piVar8 = (int *)FUN_005e1fd0(param_1 + 0xd);
  if (bVar11) {
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), 1);
  }
  iVar6 = (**(code **)(*(int *)param_1[0xd] + 0x38))();
  puVar10 = puStack_cc;
  (**(code **)(*piVar5 + 0x70))
            ((void *)(piVar5), *puStack_cc,(*(float *)(iVar6 + 0xc) - *(float *)(iVar6 + 4)) + *(float *)(iVar6 + 4));
  uVar20 = 1;
  uVar4 = 1;
  (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
  fVar14 = ((float)puVar10[3] - (float)puVar10[1]) + fVar13;
  if (iStack_18 == 1) {
    uVar19 = 0x574efda;
  }
  else {
    if (iStack_18 != 2) goto LAB_00e13756;
    uVar19 = 0xf5a74bec;
  }
  piVar8 = (int *)SP_cUICard_FindWindowByID(param_1,uVar19);
  if (piVar8 != (int *)0x0) {
    puVar10 = (undefined4 *)(**(code **)(*piVar8 + 0x38))((void *)(piVar8));
    fVar18 = (float)puVar10[3] - (float)puVar10[1];
    if (fVar14 - 1.4013e-45 < fVar18) {
      fVar14 = (fVar18 - (fVar14 - 1.4013e-45)) + fVar14;
    }
    (**(code **)(*piVar8 + 0x70))
              ((void *)(piVar8), *puVar10,((fVar14 - 1.4013e-45) * 0.5 + 1.4013e-45) - fVar18 * 0.5);
  }
LAB_00e13756: ;
  fStack_c4 = (float)param_1[0x1b];
  fStack_c8 = (float)param_1[0x1a];
  fVar18 = (float)param_1[0x22];
  fVar17 = (float)param_1[0x23];
  fStack_c0 = ((float)param_1[0x1c] - fStack_c8) + fStack_c8;
  fStack_b8 = (float)param_1[0x1e];
  fStack_bc = ABS(fVar14 - (float)param_1[0x1b]) + fStack_c4 + 8.0;
  fStack_b0 = ((float)param_1[0x20] - fStack_b8) + fStack_b8;
  fStack_b4 = (float)param_1[0x1f];
  fVar15 = ((float)param_1[0x24] - fVar18) + fVar18;
  fVar16 = fStack_bc - (float)param_1[0x1d];
  fVar3 = (float)param_1[0x25];
  fStack_ac = ABS(fVar14 - (float)param_1[0x1f]) + fStack_b4 + 8.0;
  piVar8 = (int *)SP_cUICard_FindWindowByID(param_1,0x35b08191);
  puVar10 = (undefined4 *)ghidra_f2p((fStack_bc - fStack_c4));
  if ((char)uStack_1c == '\0') {
    (**(code **)(*(int *)param_1[0xe] + 0x68))(fStack_c0 - fStack_c8,puVar10);
    if (bVar11) {
      (**(code **)(*(int *)param_1[0xf] + 0x68))(fStack_b8 - fStack_c0,fStack_b4 - fStack_bc);
    }
    fVar17 = fVar17 - unaff_EBP;
    fVar18 = fVar18 - fVar13;
    (**(code **)(*(int *)param_1[0x11] + 0x68))(fVar18,fVar17);
    if (piVar8 != (int *)0x0) {
      (**(code **)(*piVar8 + 0x68))((void *)(piVar8), fVar13,fVar14,uVar4,uVar20,fVar17,fVar18);
    }
  }
  else {
    pfVar1 = (float *)((int)fStack_d0 + 0xc);
    piVar5 = (int *)param_1[0xe];
    pfVar2 = (float *)((int)fStack_d0 + 4);
    fStack_d0 = fStack_c0 - fStack_c8;
    iVar6 = 0;
    puStack_cc = puVar10;
    puVar10 = SPUICreateWindowAnimationTargetSize(auStack_a0,piVar5,(int *)&fStack_d0,unaff_EBP,
                           (undefined **)ghidra_f2p((ABS(ghidra_p2f((void *)(puVar10)) - (*pfVar1 - *pfVar2)) * 0.002)),1);
    FUN_007f8d10((void *)param_1[10],(int)puVar10,piVar5,iVar6);
    FUN_0059a1e0(auStack_a0);
    if (bVar11) {
      pfVar1 = (float *)((int)fStack_a8 + 0xc);
      pfVar2 = (float *)((int)fStack_a8 + 4);
      fStack_d0 = fStack_ac - fStack_b4;
      piVar5 = (int *)param_1[0xf];
      fStack_a8 = fStack_b0 - fStack_b8;
      iVar6 = 0;
      fStack_a4 = fStack_d0;
      puVar10 = SPUICreateWindowAnimationTargetSize(auStack_a0,piVar5,(int *)&fStack_a8,unaff_EBP,
                             (undefined **)ghidra_f2p((ABS(fStack_d0 - (*pfVar1 - *pfVar2)) * 0.002)),1);
      FUN_007f8d10((void *)param_1[10],(int)puVar10,piVar5,iVar6);
      FUN_0059a1e0(auStack_a0);
    }
    fVar13 = fStack_d8;
    pfVar1 = (float *)((int)fStack_d8 + 0xc);
    pfVar2 = (float *)((int)fStack_d8 + 4);
    fVar17 = (fVar16 + (fVar3 - fVar17) + fVar17) - fVar17;
    piVar5 = (int *)param_1[0x11];
    fVar15 = fVar15 - fVar18;
    iVar6 = 0;
    fStack_d8 = fVar15;
    fStack_d4 = fVar17;
    puVar10 = SPUICreateWindowAnimationTargetSize(auStack_a0,piVar5,(int *)&fStack_d8,unaff_EBP,
                           (undefined **)ghidra_f2p((ABS(fVar17 - (*pfVar1 - *pfVar2)) * 0.002)),1);
    FUN_007f8d10((void *)param_1[10],(int)puVar10,piVar5,iVar6);
    FUN_0059a1e0(auStack_a0);
    if (piVar8 != (int *)0x0) {
      iVar6 = 0;
      fStack_d8 = fVar15;
      fStack_d4 = fVar17;
      puVar10 = SPUICreateWindowAnimationTargetSize(auStack_a0,piVar8,(int *)&fStack_d8,unaff_EBP,
                             (undefined **)ghidra_f2p(
                             (ABS(fVar17 - (*(float *)((int)fVar13 + 0xc) -
                                           *(float *)((int)fVar13 + 4))) * 0.002)),1);
      FUN_007f8d10((void *)param_1[10],(int)puVar10,piVar8,iVar6);
      FUN_0059a1e0(auStack_a0);
    }
  }
  piVar8 = (int *)SP_cUICard_FindWindowByID(param_1,0x5397388);
  if ((piVar8 != (int *)0x0) && (piVar8 = (int *)FUN_005ca960(piVar8), piVar8 != (int *)0x0)) {
    iStack_18 = 1;
    uStack_1c = 4;
                    // WARNING: Could not recover jumptable at 0x00e13b14. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar8 + 0x28))((void *)(piVar8));
    return;
  }
  return;
}
#undef fStack_d8
#undef fStack_d4
#undef fStack_d0
#undef puStack_cc
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef fStack_a4
#undef auStack_a0
#undef uStack_90
#undef uStack_1c
#undef iStack_18

// FUN_00e142c0 @ 0x00e142c0 (SporeApp(V2).c:1598095) [ci_lift, vcall_this, vcall_unknown_this]
int FUN_00e142c0_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if ((*(int *)(param_1 + 0x9c) != 0) && (*(int **)(param_1 + 0x9c) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x9c) + 0xc))((void *)(*(int *)(param_1 + 0x9c)), 0x2aa5ada);
    if (piVar2 != (int *)0x0) {
      cVar1 = (**(code **)(*piVar2 + 0x158))((void *)(piVar2));
      iVar3 = *piVar2;
      if (cVar1 == '\0') {
LAB_00e1431d: ;
        cVar1 = (**(code **)(iVar3 + 0xf8))();
        if (cVar1 != '\0') {
          return -0x6c405a;
        }
        cVar1 = (**(code **)(*piVar2 + 0xfc))((void *)(piVar2));
        return (-(uint)(cVar1 != '\0') & 0x3e2e7) - 0x445241;
      }
      iVar3 = (**(code **)(iVar3 + 0xc))(0x422227c);
      if (iVar3 != 0) {
        piVar2 = (int *)FUN_00c59d90(iVar3);
        if (piVar2 != (int *)0x0) {
          iVar3 = *piVar2;
          goto LAB_00e1431d;
        }
      }
    }
  }
  return 0;
}

// FUN_00e14b70 @ 0x00e14b70 (SporeApp(V2).c:1598504) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e14b70_ghidra(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float fVar5;
  undefined4 local_8;
  
  uVar1 = *(undefined4 *)(param_1 + 0x60);
  iVar3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  fVar5 = *(float *)(param_1 + 0x5c);
  iVar4 = 0;
  local_8 = fVar5;
  if (0 < iVar3) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x28) + iVar4 * 4);
      if (iVar2 != 0) {
        *(undefined4 *)(iVar2 + 0x14) = uVar1;
        *(float *)(iVar2 + 0x18) = fVar5;
        (**(code **)(**(int **)(iVar2 + 0x24) + 0x70))((void *)(*(int *)(iVar2 + 0x24)), uVar1,local_8);
        iVar2 = (**(code **)(**(int **)(iVar2 + 0x38) + 0x34))((void *)(*(int *)(iVar2 + 0x38)));
        fVar5 = (*(float *)(iVar2 + 0xc) - *(float *)(iVar2 + 4)) + *(float *)(param_1 + 0x58) +
                local_8;
        local_8 = fVar5;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e14c10 @ 0x00e14c10 (SporeApp(V2).c:1598539) [vcall_this]
void FUN_00e14c10(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if ((iVar1 != 0) && (*(void **)(iVar1 + 0x1c) != (void *)0x0)) {
        FUN_00810590(*(void **)(iVar1 + 0x1c),param_1);
        if (*(int **)(iVar1 + 0x24) != (int *)0x0) {
          (**(code **)(**(int **)(iVar1 + 0x24) + 0x7c))((void *)(*(int *)(iVar1 + 0x24)), 1,param_1);
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// SP_cUICard_Init @ 0x00e15060 (SporeApp(V2).c:1598816) [code_label, vcall_this]
uint SP_cUICard_Init(void *this, undefined4 param_1)
{
  extern uint LAB_00e150b7();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int *piVar5;
  wchar_t *pwVar6;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)cSPUILayout_cSPUILayout(puVar1);
  }
  piVar5 = *(int **)((int)this + 0x1c);
  piVar3 = piVar2;
  if (piVar2 != piVar5) {
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(int **)((int)this + 0x1c) = piVar2;
    if (piVar5 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  if (*(int *)((int)this + 0x1c) == 0) goto LAB_00e150b7;
  uVar4 = FUN_00b5b800();
  switch(uVar4) {
  case 0x1654c00: ;
    pwVar6 = L"ClgMissionCard";
    break;
  case 0x1654c01: ;
    pwVar6 = L"CrgMissionCard";
    break;
  case 0x1654c02: ;
    pwVar6 = L"TrgMissionCard";
    break;
  default: ;
    goto switchD_00e150d9_caseD_1654c03;
  case 0x1654c04: ;
    pwVar6 = L"CvgMissionCard";
    break;
  case 0x1654c05: ;
    pwVar6 = L"SpgMissionCard";
    break;
  case 0x1654c10: ;
    pwVar6 = L"ScenarioMissionCard";
  }
  cSPUILayout_Init_fb5740(*(void **)((int)this + 0x1c),pwVar6,0x40464100,'\x01',0xec2fd2c3);
switchD_00e150d9_caseD_1654c03: ;
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x1c),0x55ebc68,'\x01');
  piVar2 = *(int **)((int)this + 0x24);
  piVar3 = piVar5;
  if (piVar5 != piVar2) {
    if (piVar5 != (int *)0x0) {
      piVar3 = (int *)(**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)this + 0x24) = piVar5;
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (*(int *)((int)this + 0x24) != 0) {
    FUN_00810590(*(void **)((int)this + 0x1c),param_1);
    (**(code **)(**(int **)((int)this + 0x24) + 0x7c))((void *)(*(int *)((int)this + 0x24)), 1,param_1);
    if (*(int *)((int)this + 0x28) == 0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,"UI/MissionCardAnimator",0);
      if (puVar1 == (undefined4 *)0x0) {
        uVar4 = 0;
      }
      else {
        uVar4 = FUN_007f83e0(puVar1);
      }
      *(undefined4 *)((int)this + 0x28) = uVar4;
    }
    (**(code **)(**(int **)((int)this + 0x24) + 0x104))((void *)(*(int *)((int)this + 0x24)), this);
    (**(code **)(**(int **)((int)this + 0x24) + 0x70))
              ((void *)(*(int *)((int)this + 0x24)), *(undefined4 *)((int)this + 0x14),*(undefined4 *)((int)this + 0x18));
    *(undefined1 *)((int)this + 0x11) = 1;
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x65b94b7,1);
    piVar2 = *(int **)((int)this + 0x2c);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x2c) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5235140,1);
    piVar2 = *(int **)((int)this + 0x30);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x30) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x74cb0c14,1);
    piVar2 = *(int **)((int)this + 0x34);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x34) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x54bf5692,1);
    piVar2 = *(int **)((int)this + 0x38);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x38) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x74bf56ae,1);
    piVar2 = *(int **)((int)this + 0x3c);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)this + 0x3c) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0xd5a34260,1);
    piVar2 = *(int **)((int)this + 0x44);
    piVar5 = piVar3;
    if (piVar3 != piVar2) {
      if (piVar3 != (int *)0x0) {
        piVar5 = (int *)(**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 0x44) = piVar3;
      if (piVar2 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if ((((*(int **)((int)this + 0x30) != (int *)0x0) && (*(int *)((int)this + 0x38) != 0)) &&
        (*(int *)((int)this + 0x3c) != 0)) && (*(int *)((int)this + 0x44) != 0)) {
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x30) + 0x38))((void *)(*(int *)((int)this + 0x30)));
      FUN_00572600((void *)((int)this + 0x58),puVar1);
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x38) + 0x38))((void *)(*(int *)((int)this + 0x38)));
      FUN_00572600((void *)((int)this + 0x68),puVar1);
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x3c) + 0x38))((void *)(*(int *)((int)this + 0x3c)));
      FUN_00572600((void *)((int)this + 0x78),puVar1);
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x44) + 0x38))((void *)(*(int *)((int)this + 0x44)));
      piVar5 = (int *)FUN_00572600((void *)((int)this + 0x88),puVar1);
    }
    if (*(int **)((int)this + 0x2c) != (int *)0x0) {
      piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x2c) + 0x38))((void *)(*(int *)((int)this + 0x2c)));
      *(int *)((int)this + 0x48) = *piVar5;
      *(int *)((int)this + 0x4c) = piVar5[1];
      *(int *)((int)this + 0x50) = piVar5[2];
      *(int *)((int)this + 0x54) = piVar5[3];
    }
    return CONCAT31((int3)((uint)piVar5 >> 8),1);
  }
LAB_00e150b7: ;
  return (uint)piVar3 & 0xffffff00;
}

// FUN_00e15b90 @ 0x00e15b90 (SporeApp(V2).c:1599352) [vcall_this]
void FUN_00e15b90(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if (((piVar1 != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), piVar1 != (int *)0x0)) &&
         (piVar1[0x27] == param_1)) {
                    // WARNING: Could not recover jumptable at 0x00e15bf4. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e15c00 @ 0x00e15c00 (SporeApp(V2).c:1599380) [vcall_this]
void FUN_00e15c00(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if (((piVar1 != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), piVar1 != (int *)0x0)) &&
         (piVar1[0x27] == param_1)) {
                    // WARNING: Could not recover jumptable at 0x00e15c64. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
        return;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e15c70 @ 0x00e15c70 (SporeApp(V2).c:1599408) [vcall_this]
void FUN_00e15c70(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if (((piVar1 != (int *)0x0) &&
          (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), piVar1 != (int *)0x0)) &&
         (piVar1[0x27] != param_1)) {
        (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), 1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e15cd0 @ 0x00e15cd0 (SporeApp(V2).c:1599433) [regvars, vcall_this]
uint FUN_00e15cd0(void *this, int param_1)
{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      in_EAX = *(int *)((int)this + 0x28) + iVar2 * 4;
      if (((piVar1 != (int *)0x0) &&
          (in_EAX = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), in_EAX != 0)) &&
         (*(int *)(in_EAX + 0x9c) == param_1)) {
        return CONCAT31((int3)(in_EAX >> 8),1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e15d30 @ 0x00e15d30 (SporeApp(V2).c:1599460) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00e15d30_ghidra(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int *in_EAX;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar4 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  iVar5 = 0;
  if (0 < iVar4) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar5 * 4);
      in_EAX = (int *)(*(int *)((int)this + 0x28) + iVar5 * 4);
      if (((piVar1 != (int *)0x0) &&
          (in_EAX = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eef), in_EAX != (int *)0x0)) &&
         (in_EAX[0x26] == param_1)) {
        (**(code **)(*in_EAX + 0x1c))((void *)(in_EAX));
        iVar4 = *(int *)((int)this + 0x28);
        piVar1 = *(int **)(iVar4 + iVar5 * 4);
        piVar2 = *(int **)(*(int *)((int)this + 0x2c) + -4);
        if (piVar2 != piVar1) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *(int **)(iVar4 + iVar5 * 4) = piVar2;
          if (piVar1 != (int *)0x0) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
          }
        }
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -4;
        if ((int *)**(int **)((int)this + 0x2c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x2c) + 4))();
        }
        uVar3 = FUN_00e14b70((int)this);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  return (uint)in_EAX & 0xffffff00;
}

// FUN_00e15e70 @ 0x00e15e70 (SporeApp(V2).c:1599543) [ci_lift, vcall_this]
void FUN_00e15e70_ghidra(int param_1)
{
  int *piVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  if (0 < iVar5) {
    iVar4 = 0;
    do {
      piVar3 = *(int **)(*(int *)(param_1 + 0x28) + iVar4 * 4);
      if ((piVar3 != (int *)0x0) &&
         (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x334c6eec), piVar3 != (int *)0x0)) {
        piVar1 = (int *)piVar3[0x27];
        if ((void *)piVar3[3] != (void *)0x0) {
          FUN_00e2e790((void *)piVar3[3],piVar1);
        }
        cVar2 = (**(code **)(*piVar1 + 100))((void *)(piVar1));
        if (cVar2 != '\0') {
          if ((char)piVar3[4] == '\0') {
            FUN_00e13b50(piVar3,1,1);
          }
          else {
            FUN_00e133b0(piVar3);
          }
        }
        FUN_00e145b0((int)piVar3);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  FUN_00e15de0(param_1);
  return;
}

// FUN_00e16090 @ 0x00e16090 (SporeApp(V2).c:1599684) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e16090_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff68;
  undefined4 stack0xffffff88;
  undefined4 stack0xffffff94;
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  int *piVar7;
  void *pvVar8;
  float *pfVar9;
  float *pfVar10;
  undefined1 *this_00;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *puVar11;
  int *piVar12;
  uint uVar13;
  undefined4 *puVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 *puVar24;
  undefined4 uVar25;
  undefined4 uVar26;
#define puStack_68 GHIDRA_FVAR(undefined *, 0x68)
#define iStack_60 GHIDRA_FVAR(int, 0x60)
#define puStack_58 GHIDRA_FVAR(undefined *, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined2 *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define uStack_24 GHIDRA_FVAR(undefined1, 0x24)
  
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 0x84))((void *)(param_1));
    if (*(int *)((int)this + 0x2c) != 0) {
      iVar2 = (**(code **)(*param_1 + 0xa4))((void *)(param_1));
      iVar3 = (**(code **)(*param_1 + 0x60))((void *)(param_1));
      if ((iVar3 == 5) || (iVar2 == 0)) {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)));
        (**(code **)(**(int **)((int)this + 0x2c) + 0x80))((void *)(*(int *)((int)this + 0x2c)));
      }
      else {
        (**(code **)(**(int **)((int)this + 0x2c) + 0x7c))((void *)(*(int *)((int)this + 0x2c)));
        puStack_58 = &_Src_01667bac;
        puStack_54 = &_Src_01667bac;
        puStack_50 = &DAT_01667bae;
        (**(code **)(*param_1 + 0xa8))((void *)(param_1));
        (**(code **)(**(int **)((int)this + 0x2c) + 0x80))((void *)(*(int *)((int)this + 0x2c)));
        if ((2 < (int)(iStack_48 - (int)puStack_50 & 0xfffffffeU)) &&
           (puStack_50 != (undefined2 *)0x0)) {
          FUN_00f47380((int)puStack_50);
        }
      }
    }
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
    piVar5 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
    fVar6 = (float)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
    if (((piVar4 != (int *)0x0) && (piVar5 != (int *)0x0)) && (fVar6 != 0.0)) {
      piVar12 = (int *)&stack0xffffff88;
      (**(code **)(*param_1 + 0xb4))((void *)(param_1));
      iVar2 = 1;
      uVar26 = 1;
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
      uVar25 = 1;
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4));
      piVar7 = (int *)FUN_005994b0(piVar4);
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 0x14))((void *)(piVar7), 0);
      }
      uStack_24 = 0;
      iVar2 = FUN_00c2ec30(param_1,uVar25,uVar26,iVar2);
      if (iVar2 == 0) {
        (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
      }
      else {
        uStack_24 = 1;
        iVar3 = FUN_00b3d400();
        pvVar8 = (void *)FUN_00e14c70(iVar3);
        SetWindowImageFromLayout(piVar5,pvVar8,iVar2,0xffffffff);
      }
      pfVar9 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      pfVar10 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fVar16 = *pfVar9 - 5.0;
      fVar17 = fVar16 - (pfVar10[2] - *pfVar10);
      (**(code **)(*piVar5 + 0x6c))((void *)(piVar5), &stack0xffffff88);
      puStack_68 = &_Src_01667bac;
      (**(code **)(*param_1 + 0x8c))((void *)(param_1), &stack0xffffff94);
      (**(code **)(*piVar12 + 0x80))((void *)(piVar12), fVar16);
      pfVar9 = (float *)(**(code **)(*piVar12 + 0x38))((void *)(piVar12));
      if ((char)puStack_30 != '\0') {
        fVar6 = 1.4013e-45;
      }
      (**(code **)(*piVar12 + 0x68))((void *)(piVar12), fVar6 - *pfVar9,pfVar9[3] - pfVar9[1]);
      if ((2 < (int)((int)puStack_50 - (int)puStack_58 & 0xfffffffeU)) &&
         (puStack_58 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_58);
      }
      if ((2 < (int)((int)fVar16 - (int)fVar17 & 0xfffffffeU)) && (fVar17 != 0.0)) {
        FUN_00f47380((int)fVar17);
      }
    }
    puStack_38 = &_Src_01667bac;
    puStack_34 = &_Src_01667bac;
    puStack_30 = &DAT_01667bae;
    (**(code **)(*param_1 + 0xa0))((void *)(param_1));
    iVar2 = 1;
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5235140);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), uStack_44);
    }
    puStack_54 = &_Src_01667bac;
    puStack_50 = (undefined2 *)&_Src_01667bac;
    puStack_4c = &DAT_01667bae;
    (**(code **)(*param_1 + 0x98))((void *)(param_1), &puStack_54);
    puVar24 = &DAT_00000001;
    uVar25 = 0x74cb0c14;
    piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x80))((void *)(piVar4), iStack_60);
    }
    uVar26 = 0x7406a570;
    this_00 = (undefined1 *)(**(code **)(*param_1 + 0xc))((void *)(param_1));
    puVar14 = (undefined4 *)0x0;
    if (this_00 != (undefined1 *)0x0) {
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5235098,1);
      puStack_38 = (undefined *)0x0;
      if ((piVar4 != (int *)0x0) &&
         (iVar3 = SP_cSPCreatureSpeciesMission_GetLoadedIcon(this_00,(int *)&puStack_38), (char)iVar3 != '\0')) {
        pvVar8 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
        this_00 = puVar24;
        if (pvVar8 != (void *)0x0) {
          puVar14 = (undefined4 *)FUN_008333b0(pvVar8,(int)puStack_38);
          this_00 = puVar24;
        }
        pvVar8 = (void *)DoAllocateBuckets_e68c90(0x2c,"UI/Image",0);
        if (pvVar8 == (void *)0x0) {
          piVar5 = (int *)0x0;
        }
        else {
          uVar22 = 0;
          uVar21 = 0x3f800000;
          uVar20 = 0x3f800000;
          uVar19 = 0;
          uVar18 = 0;
          uVar1 = FUN_008332d0((int)puVar14);
          uVar23 = CONCAT22(extraout_var,uVar1);
          uVar1 = FUN_008332a0((int)puVar14);
          piVar5 = UI_Image_Image(pvVar8,puVar14,CONCAT22(extraout_var_00,uVar1),uVar23,uVar18,uVar19,
                                uVar20,uVar21,uVar22);
          if (piVar5 != (int *)0x0) {
            (**(code **)*piVar5)((void *)(piVar5));
          }
        }
        FUN_008068d0(piVar4,(int)piVar5,0xffffffff);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      FUN_00c2e820((int)this_00);
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x94a4a6ea,1);
      if (piVar4 != (int *)0x0) {
        puVar14 = (undefined4 *)((int)this + 0x20);
        if (*(int *)((int)this + 0x20) == 0) {
          puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
          if (puVar11 == (undefined4 *)0x0) {
            piVar5 = (int *)0x0;
          }
          else {
            piVar5 = (int *)FUN_00e2ec40(puVar11);
          }
          FUN_00572620(puVar14,piVar5);
          SP_cSPUIRelationshipStrip_Init((void *)*puVar14,piVar4);
        }
        FUN_00e2ed70((void *)*puVar14,iVar2);
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
    }
    uVar23 = 0x34364118;
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1));
    if (iVar2 != 0) {
      fVar15 = (float10)FUN_00c2f650(iVar2);
      puStack_34 = (undefined *)ghidra_f2p((float)fVar15);
      piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x94a4a6ea,1);
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)((int)this + 0x20);
        if (*(int *)((int)this + 0x20) == 0) {
          puVar14 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
          if (puVar14 == (undefined4 *)0x0) {
            piVar12 = (int *)0x0;
          }
          else {
            piVar12 = (int *)FUN_00e2ec40(puVar14);
          }
          FUN_00572620(piVar5,piVar12);
          SP_cSPUIRelationshipStrip_Init((void *)*piVar5,piVar4);
        }
        FUN_00e2ef80(*piVar5);
        (**(code **)(*piVar4 + 0x104))((void *)(piVar4), this);
        (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      }
    }
    iVar2 = FUN_00c2ec80(param_1,uVar23,uVar26,uVar25);
    if (((iVar2 != 0) &&
        (piVar4 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x1c),iVar2,'\x01'), piVar4 != (int *)0x0)) &&
       (uVar13 = FUN_00c2e4f0(param_1,&stack0xffffff68), (char)uVar13 != '\0')) {
      piVar5 = (int *)((int)this + 0xc);
      if (*(void **)((int)this + 0xc) != (void *)0x0) {
        FUN_00811ad0(*(void **)((int)this + 0xc),'\x01');
        piVar12 = (int *)*piVar5;
        if (piVar12 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar12 + 8))((void *)(piVar12));
        }
      }
      puVar14 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
      if (puVar14 == (undefined4 *)0x0) {
        piVar12 = (int *)0x0;
      }
      else {
        piVar12 = (int *)cSPUILayout_cSPUILayout(puVar14);
      }
      FUN_00572620(piVar5,piVar12);
      cSPUILayout_Init((void *)*piVar5,(int *)&stack0xffffff68,'\x01',0x5b598fa);
      FUN_008121b0((void *)*piVar5,piVar4,'\x01',0x5b598fa);
      (**(code **)(*piVar4 + 0x94))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
      FUN_00e2e790((void *)*piVar5,param_1);
    }
    FUN_00e145b0((int)this);
    FUN_00e14690((int)this);
    fVar15 = (float10)(**(code **)(*param_1 + 0x7c))((void *)(param_1));
    *(float *)((int)this + 0x98) = (float)fVar15;
    (**(code **)(*param_1 + 0x88))((void *)(param_1));
    if ((2 < (int)(iStack_60 - (int)puStack_68 & 0xfffffffeU)) && (puStack_68 != (undefined *)0x0))
    {
      FUN_00f47380((int)puStack_68);
    }
    if ((2 < (int)((int)puStack_50 - (int)puStack_58 & 0xfffffffeU)) &&
       (puStack_58 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_58);
    }
  }
  return;
}
#undef puStack_68
#undef iStack_60
#undef puStack_58
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef iStack_48
#undef uStack_44
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef uStack_24

// FUN_00e16800 @ 0x00e16800 (SporeApp(V2).c:1599944) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e16800_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe8;
  int iVar1;
  void *this;
  int *piVar2;
  int unaff_EDI;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  iVar1 = FUN_01002bd0();
  this = (void *)FUN_00bfc5f0(iVar1);
  FUN_00fe4710(this,*(uint *)(param_1 + 0x98),&local_10);
  iVar1 = 0x5235140;
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x5235140,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), unaff_EDI);
  }
  FUN_00fe4900(this,*(uint *)(param_1 + 0x98),&stack0xffffffe8);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x74cb0c14,1);
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x80))((void *)(piVar2), iVar1);
  }
  if ((2 < (int)(unaff_EDI - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00e168d0 @ 0x00e168d0 (SporeApp(V2).c:1599979) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e168d0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffd0;
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  uint uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define auStack_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define cStack_10 GHIDRA_FVAR(char, 0x10)
  
  uVar1 = SP_cUICard_Init(param_1,1);
  if ((char)uVar1 != '\0') {
    SP_cString_cString_df0910(&local_14,0x2db6dad3,0x43af52b);
    piVar2 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x52350c8,1);
    if (piVar2 != (int *)0x0) {
      iVar5 = *piVar2;
      uVar1 = SP_cString_c_str((int)auStack_1c);
      (**(code **)(iVar5 + 0x80))(uVar1);
    }
    piVar2 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x55d3e68,1);
    piVar3 = (int *)(**(code **)(*(int *)param_1[9] + 0xf0))(0x740ea83e,1);
    if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      fVar10 = pfVar4[1];
      fVar9 = *pfVar4;
      fVar11 = pfVar4[2];
      iVar5 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      (**(code **)(*piVar2 + 0x70))((void *)(piVar2), *(float *)(iVar5 + 8) - (fVar11 - fVar9),fVar10);
      (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0xffffff00);
      uVar8 = 0xffffffff;
      iVar7 = 0x678d000;
      iVar5 = FUN_00b3d400();
      pvVar6 = (void *)FUN_00e14c70(iVar5);
      SetWindowImageFromLayout(piVar2,pvVar6,iVar7,uVar8);
    }
    param_1[0x26] = local_14;
    FUN_00e16800((int)param_1);
    if (cStack_10 != '\0') {
      (**(code **)(*param_1 + 0x28))((void *)(param_1));
      return (undefined4)SP_cString_cString((int *)&stack0xffffffd0);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), 0);
    SP_cString_cString((int *)&stack0xffffffd0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef auStack_1c
#undef local_14
#undef cStack_10

// FUN_00e17570 @ 0x00e17570 (SporeApp(V2).c:1600476) [ci_lift, code_label, frame, regvars, reloc_const, stackref, vcall_this, vcall_unknown_this]
void FUN_00e17570_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x110);
  extern uint LAB_00e17852();
  undefined4 stack0xffffff34;
  char cVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  float *pfVar7;
  void *pvVar8;
  undefined4 uVar9;
  uint uVar10;
  undefined4 *puVar11;
  int *piVar12;
  uint3 uVar13;
  float unaff_ESI;
  int *unaff_EDI;
  float fVar14;
#define puStack_110 GHIDRA_FVAR(undefined2 *, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define puStack_104 GHIDRA_FVAR(undefined *, 0x104)
#define puStack_100 GHIDRA_FVAR(undefined *, 0x100)
#define puStack_fc GHIDRA_FVAR(undefined2 *, 0xfc)
#define fStack_f8 GHIDRA_FVAR(float, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define uStack_f0 GHIDRA_FVAR(undefined4, 0xf0)
#define puStack_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define uStack_dc GHIDRA_FVAR(undefined4, 0xdc)
#define uStack_d8 GHIDRA_FVAR(undefined4, 0xd8)
#define ppuStack_d4 GHIDRA_FVAR(undefined **, 0xd4)
#define apuStack_c0 GHIDRA_FARR(undefined4 *, [3], 0xc0)
#define local_b4 GHIDRA_FVAR(undefined *, 0xb4)
#define local_b0 GHIDRA_FVAR(undefined *, 0xb0)
#define local_ac GHIDRA_FVAR(undefined2 *, 0xac)
  
  local_b4 = &_Src_01667bac;
  local_b0 = &_Src_01667bac;
  ppuStack_d4 = &local_b4;
  local_ac = &DAT_01667bae;
  uStack_d8 = 0xe175a8;
  (**(code **)(*param_1 + 0xb8))((void *)(param_1));
  uStack_d8 = 1;
  uStack_dc = 0x5235140;
  puStack_e0 = (undefined4 *)0xe175bc;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  if (piVar3 != (int *)0x0) {
    puStack_e0 = apuStack_c0[0];
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
    if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
      puStack_e0 = (undefined4 *)0xffae2233;
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    }
  }
  puStack_e0 = apuStack_c0;
  (**(code **)(*param_1 + 0xbc))((void *)(param_1));
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  if (piVar3 != (int *)0x0) {
    uStack_f0 = 0xe17626;
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
    if ((*(byte *)(param_1 + 0x4c) & 1) != 0) {
      uStack_f0 = 0xe1763d;
      (**(code **)(*piVar3 + 0x5c))((void *)(piVar3));
    }
  }
  uStack_f0 = 1;
  uStack_f4 = 0x740ea83e;
  fStack_f8 = 2.0705432e-38;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  fStack_f8 = 1.4013e-45;
  puStack_fc = (undefined2 *)0x55d3e68;
  puStack_100 = (undefined *)0xe17668;
  piVar4 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  puStack_100 = (undefined *)0x1;
  puStack_104 = (undefined *)0x52350c8;
  iVar5 = (**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  if (((piVar3 != (int *)0x0) && (piVar4 != (int *)0x0)) && (iVar5 != 0)) {
    uStack_10c = 1;
    puStack_110 = (undefined2 *)0xe176a7;
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    puStack_110 = &DAT_013ec468;
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3));
    iVar6 = (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    iVar5 = *(int *)(iVar6 + 8);
    apuStack_c0[0] = *(undefined4 **)(iVar6 + 0xc);
    (**(code **)(*piVar3 + 0x6c))((void *)(piVar3), &stack0xffffff34);
    pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
    puStack_100 = (undefined *)ghidra_f2p(pfVar7[1]);
    fStack_f8 = pfVar7[3];
    puStack_104 = (undefined *)ghidra_f2p((unaff_ESI - (pfVar7[2] - *pfVar7)));
    (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &puStack_104);
    piVar3 = param_1;
    pvVar8 = (void *)FUN_00feb9f0();
    uVar9 = FUN_00febf80(pvVar8,(int)piVar3);
    fVar14 = 1.4013e-45;
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,1);
    (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), uVar9);
    pfVar7 = (float *)(**(code **)(*unaff_EDI + 0x38))((void *)(unaff_EDI));
    (**(code **)(*unaff_EDI + 0x68))((void *)(unaff_EDI), fVar14 - *pfVar7,pfVar7[3] - pfVar7[1]);
    puStack_104 = &_Src_01667bac;
    puStack_100 = &_Src_01667bac;
    puStack_fc = &DAT_01667bae;
    cVar1 = (**(code **)(*param_1 + 0x108))((void *)(param_1));
    if (cVar1 == '\0') {
LAB_00e17852: ;
      (**(code **)(*param_1 + 200))((void *)(param_1), &puStack_104);
    }
    else {
      bVar2 = FUN_00c44c80((int)param_1);
      if (!bVar2) goto LAB_00e17852;
      cVar1 = (**(code **)(*param_1 + 0xfc))((void *)(param_1));
      if (cVar1 != '\0') goto LAB_00e17852;
      uVar10 = (**(code **)(*param_1 + 0xac))((void *)(param_1));
      FUN_00881730(0,(int)(((ulonglong)uVar10 / 1000) / 0x3c),
                   (int)(((ulonglong)uVar10 / 1000) % 0x3c),(wchar_t *)&puStack_e0,0x40,((int)GIMG(0x146d3bc)));
      FUN_005c3d90(&puStack_104,(short *)&puStack_e0);
    }
    (**(code **)(*unaff_EDI + 0x80))((void *)(unaff_EDI), puStack_104);
    if ((2 < (int)(iVar5 - (int)ppuStack_d4 & 0xfffffffeU)) && (ppuStack_d4 != (undefined **)0x0)) {
      uStack_10c = 0xe17890;
      FUN_00f47380((int)ppuStack_d4);
    }
  }
  uStack_10c = 0x5397388;
  puStack_110 = (undefined2 *)0xe178a7;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)));
  if (piVar3 != (int *)0x0) {
    iVar5 = *piVar3;
    puStack_110 = (undefined2 *)0xe178b8;
    puStack_110 = (undefined2 *)FUN_00e142c0((int)this);
    (**(code **)(iVar5 + 0x5c))();
  }
  puStack_110 = (undefined2 *)0x1;
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x54bf5692);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
  }
  piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x24) + 0xf0))((void *)(*(int *)((int)this + 0x24)), 0x5397388,1);
  (**(code **)(*piVar3 + 0x104))((void *)(piVar3), this);
  iVar5 = (**(code **)(*param_1 + 0x178))((void *)(param_1));
  if (iVar5 == 0) {
    if (*(void **)((int)this + 0xc) != (void *)0x0) {
      FUN_00811ad0(*(void **)((int)this + 0xc),'\x01');
      piVar3 = *(int **)((int)this + 0xc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xc) = 0;
        (**(code **)(*piVar3 + 8))((void *)(piVar3));
      }
    }
  }
  else {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x1c),iVar5,'\x01');
    if (piVar3 != (int *)0x0) {
      puStack_110 = (undefined2 *)0x0;
      uStack_10c = 0;
      cVar1 = (**(code **)(*param_1 + 0x17c))((void *)(param_1), &puStack_110);
      if (cVar1 != '\0') {
        piVar4 = (int *)((int)this + 0xc);
        if (*(void **)((int)this + 0xc) != (void *)0x0) {
          FUN_00811ad0(*(void **)((int)this + 0xc),'\x01');
          piVar12 = (int *)*piVar4;
          if (piVar12 != (int *)0x0) {
            *piVar4 = 0;
            (**(code **)(*piVar12 + 8))((void *)(piVar12));
          }
        }
        puVar11 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
        if (puVar11 == (undefined4 *)0x0) {
          piVar12 = (int *)0x0;
        }
        else {
          piVar12 = (int *)cSPUILayout_cSPUILayout(puVar11);
        }
        FUN_00572620(piVar4,piVar12);
        cSPUILayout_Init((void *)*piVar4,(int *)&puStack_110,'\x01',0x5b598fa);
        FUN_008121b0((void *)*piVar4,piVar3,'\x01',0x5b598fa);
        (**(code **)(*piVar3 + 0x94))((void *)(piVar3));
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
        FUN_00e2e790((void *)*piVar4,param_1);
      }
    }
  }
  FUN_00e145b0((int)this);
  FUN_00e14690((int)this);
  iVar5 = FUN_01002bd0();
  if (*(int *)(iVar5 + 0x20) != 0) {
    iVar5 = FUN_01002bd0();
    bVar2 = FUN_00d09660(*(int *)(iVar5 + 0x20));
    if (bVar2) {
      bVar2 = true;
      goto LAB_00e17a49;
    }
  }
  bVar2 = false;
LAB_00e17a49: ;
  iVar5 = FUN_00b3d4a0();
  uVar9 = FUN_00ae9390(iVar5);
  uVar13 = (uint3)((uint)uVar9 >> 8);
  if ((bVar2) || ((char)uVar9 != '\0')) {
    iVar5 = (uint)uVar13 << 8;
  }
  else {
    iVar5 = CONCAT31(uVar13,1);
  }
  pvVar8 = (void *)FUN_00b3d400();
  FUN_00e14c10(pvVar8,iVar5);
  if ((2 < (int)((int)fStack_f8 - (int)puStack_100 & 0xfffffffeU)) &&
     (puStack_100 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_100);
  }
  return;
}
#undef puStack_110
#undef uStack_10c
#undef puStack_104
#undef puStack_100
#undef puStack_fc
#undef fStack_f8
#undef uStack_f4
#undef uStack_f0
#undef puStack_e0
#undef uStack_dc
#undef uStack_d8
#undef ppuStack_d4
#undef apuStack_c0
#undef local_b4
#undef local_b0
#undef local_ac

// FUN_00e17c10 @ 0x00e17c10 (SporeApp(V2).c:1600768) [ci_lift, vcall_this]
void FUN_00e17c10_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  char cVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  if (*(int *)((int)this + 0x9c) != 0) {
    uVar2 = FUN_00b5b800();
    switch(uVar2) {
    case 0x1654c00: ;
    case 0x1654c01: ;
    case 0x1654c02: ;
    case 0x1654c04: ;
      if (*(int **)((int)this + 0x9c) == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x9c) + 0xc))((void *)(*(int *)((int)this + 0x9c)), 0x14066ce5);
      }
      FUN_00e16090(this,piVar3);
      break;
    case 0x1654c05: ;
      if (*(int **)((int)this + 0x9c) == (int *)0x0) {
        FUN_00e17570(this,(int *)0x0);
      }
      else {
        piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x9c) + 0xc))((void *)(*(int *)((int)this + 0x9c)), 0x2aa5ada);
        FUN_00e17570(this,piVar3);
      }
    }
    if (param_1 == '\0') {
      cVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 100))((void *)(*(int *)((int)this + 0x9c)));
      if (cVar1 == '\0') {
        cVar1 = (**(code **)(**(int **)((int)this + 0x9c) + 0x68))((void *)(*(int *)((int)this + 0x9c)));
        if (cVar1 == '\0') {
          iVar4 = 0;
        }
        else {
          iVar4 = 2;
        }
      }
      else {
        iVar4 = 1;
      }
      if (*(char *)((int)this + 0x10) != '\0') {
        FUN_00e133b0(this);
        return;
      }
      FUN_00e13b50(this,1,iVar4);
    }
  }
  return;
}

// FUN_00e17cf0 @ 0x00e17cf0 (SporeApp(V2).c:1600826) [ci_lift, frame, vcall_this]
void FUN_00e17cf0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x50);
  int *piVar1;
#define pppuStack_4c GHIDRA_FVAR(undefined ***, 0x4c)
#define local_40 GHIDRA_FVAR(undefined **, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *(undefined1 *)((int)param_1 + 0x10) = 1;
  *(undefined1 *)((int)param_1 + 0x11) = 1;
  pppuStack_4c = (undefined ***)0xe17d05;
  FUN_00e17c10(param_1,'\0');
  local_10 = 0xf46092d0;
  LOCK();
  local_3c = 0;
  UNLOCK();
  local_38 = *(undefined4 *)((int)param_1 + 0x9c);
  local_40 = &PTR_FUN_013eb844;
  local_8 = 0;
  piVar1 = (int *)SP_MessageServer();
  pppuStack_4c = &local_40;
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), local_10);
  FUN_00421cf0(&pppuStack_4c);
  return;
}
#undef pppuStack_4c
#undef local_40
#undef local_3c
#undef local_38
#undef local_10
#undef local_8

// FUN_00e17d70 @ 0x00e17d70 (SporeApp(V2).c:1600857) [vcall_this]
void FUN_00e17d70(void *param_1)
{
  bool bVar1;
  uint uVar2;
  undefined *puVar3;
  int *piVar4;
  int iVar5;
  
  FUN_00805080();
  if ((*(int *)((int)param_1 + 0x28) != 0) &&
     (uVar2 = FUN_007f6340(*(int *)((int)param_1 + 0x28)), (char)uVar2 == '\0')) {
    *(undefined1 *)((int)param_1 + 0x11) = 1;
    FUN_007f63b0(*(int *)((int)param_1 + 0x28));
  }
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c05) {
    if (*(int **)((int)param_1 + 0x9c) == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(**(int **)((int)param_1 + 0x9c) + 0xc))((void *)(*(int *)((int)param_1 + 0x9c)), 0x2aa5ada);
    }
    bVar1 = FUN_00c44c90(piVar4);
    if ((bVar1) && (iVar5 = (**(code **)(*piVar4 + 0xac))((void *)(piVar4)), iVar5 != 0)) {
      FUN_00e17c10(param_1,'\x01');
    }
  }
  return;
}

// FUN_00e17df0 @ 0x00e17df0 (SporeApp(V2).c:1600890) [vcall_this]
void FUN_00e17df0(int param_1)
{
  int *piVar1;
  void *this;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)(param_1 + 0x2c) - *(int *)(param_1 + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x28) + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec);
        if (this != (void *)0x0) {
          FUN_00e17c10(this,'\0');
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e17e40 @ 0x00e17e40 (SporeApp(V2).c:1600917) [vcall_this]
void FUN_00e17e40(void *this, int param_1)
{
  int *piVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  
  iVar2 = 0;
  iVar3 = *(int *)((int)this + 0x2c) - *(int *)((int)this + 0x28) >> 2;
  if (0 < iVar3) {
    do {
      piVar1 = *(int **)(*(int *)((int)this + 0x28) + iVar2 * 4);
      if (((piVar1 != (int *)0x0) &&
          (this_00 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x334c6eec), this_00 != (void *)0x0)) &&
         (*(int *)((int)this_00 + 0x9c) == param_1)) {
        FUN_00e17c10(this_00,'\0');
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < iVar3);
  }
  return;
}

// FUN_00e17f40 @ 0x00e17f40 (SporeApp(V2).c:1600974) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e17f40_ghidra(void *this, int *param_1, int param_2_, undefined4 param_3)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  undefined4 uVar2;
  
  uVar2 = SP_cUICard_Init(this,param_3);
  if ((char)uVar2 != '\0') {
    piVar1 = *(int **)((int)this + 0x9c);
    if (param_1 != piVar1) {
      if (param_1 != (int *)0x0) {
        (**(code **)*param_1)((void *)(param_1));
      }
      *(int **)((int)this + 0x9c) = param_1;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    FUN_00e17c10(this,'\0');
    if (param_2 != '\0') {
      (**(code **)(*(int *)this + 0x28))((void *)(this));
      return GHIDRA_UNKNOWN_RET;
    }
    (**(code **)(*(int *)this + 0x2c))((void *)(this), 0);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e17fb0 @ 0x00e17fb0 (SporeApp(V2).c:1601004) [ci_lift, regvars, vcall_this, vcall_unknown_this]
uint FUN_00e17fb0_ghidra(void *this, int param_1)
{
  uint in_EAX;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  
  piVar2 = *(int **)((int)this + 0x2c);
  piVar4 = *(int **)((int)this + 0x28);
  do {
    if (piVar4 == piVar2) {
      return in_EAX & 0xffffff00;
    }
    if ((int *)*piVar4 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 0x334c6eec);
      in_EAX = 0;
      if ((piVar1 != (int *)0x0) && (in_EAX = param_1, piVar1[0x27] == param_1)) {
        if ((*(int *)((int)this + 0x3c) != 0) &&
           (piVar2 = (int *)FUN_006c0200(*(int *)((int)this + 0x3c)), piVar2 == piVar1)) {
          FUN_00e49360(*(void **)((int)this + 0x3c),(int *)0x0);
        }
        (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
        if (piVar4 + 1 < *(int **)((int)this + 0x2c)) {
          FUN_006782c0(piVar4 + 1,*(int **)((int)this + 0x2c),piVar4);
        }
        *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -4;
        if ((int *)**(int **)((int)this + 0x2c) != (int *)0x0) {
          (**(code **)(*(int *)**(int **)((int)this + 0x2c) + 4))();
        }
        uVar3 = FUN_00e14b70((int)this);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    piVar4 = piVar4 + 1;
  } while( true );
}

// FUN_00e18150 @ 0x00e18150 (SporeApp(V2).c:1601112) [ci_lift, code_label, frame, vcall_this]
int * FUN_00e18150_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00e181d4();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_00e147a0(puVar2);
  }
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 < (int *)param_1[0xc]) {
    param_1[0xb] = (int)(piVar1 + 1);
    piVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) goto LAB_00e181d4;
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00aea5d0(param_1 + 10,piVar1,(int *)&local_4);
    piVar4 = local_4;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
LAB_00e181d4: ;
  FUN_00e168d0(piVar3);
  FUN_00e14b70((int)param_1);
  return piVar3;
}
#undef local_4

// FUN_00e18200 @ 0x00e18200 (SporeApp(V2).c:1601158) [code_label, frame, vcall_this]
int * FUN_00e18200(void *this, int *param_1, int param_2_, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x8);
  char param_2 = (char)param_2_;
  extern uint LAB_00e18287();
  undefined4 *puVar1;
  int *this_00;
  int *piVar2;
  int *piVar3;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = this;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,&DAT_013f6b3c,0);
  if (puVar1 == (undefined4 *)0x0) {
    this_00 = (int *)0x0;
  }
  else {
    this_00 = (int *)FUN_00e141a0(puVar1);
  }
  local_4 = this_00;
  if (this_00 != (int *)0x0) {
    (**(code **)*this_00)((void *)(this_00));
  }
  piVar2 = *(int **)((int)this + 0x2c);
  if (piVar2 < *(int **)((int)this + 0x30)) {
    *(int **)((int)this + 0x2c) = piVar2 + 1;
    piVar3 = this_00;
    if (piVar2 != (int *)0x0) {
      *piVar2 = (int)this_00;
      if (this_00 == (int *)0x0) goto LAB_00e18287;
      (**(code **)*this_00)((void *)(this_00));
    }
  }
  else {
    FUN_00aea5d0((undefined4 *)((int)this + 0x28),piVar2,(int *)&local_4);
    piVar3 = local_4;
  }
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
LAB_00e18287: ;
  FUN_00e17f40(this_00,param_1,param_2,param_3);
  FUN_00e18050(*(int **)((int)this + 0x28),*(int **)((int)this + 0x2c),param_4);
  FUN_00e14b70((int)this);
  if ((char)param_4 != '\0') {
    if (*(void **)((int)this + 0x3c) == (void *)0x0) {
      puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xa4,"Simulator",0);
      if (puVar1 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_00e4a6e0(puVar1);
      }
      piVar3 = *(int **)((int)this + 0x3c);
      if (piVar2 != piVar3) {
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 8))((void *)(piVar2));
        }
        *(int **)((int)this + 0x3c) = piVar2;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
        }
      }
      SP_cSpaceRelationshipTuning_HandleMessage(*(void **)((int)this + 0x3c),this_00);
      return this_00;
    }
    FUN_00e49360(*(void **)((int)this + 0x3c),this_00);
  }
  return this_00;
}
#undef local_4

// FUN_00e184d0 @ 0x00e184d0 (SporeApp(V2).c:1601247) [code_label]
void FUN_00e184d0(int *param_1)
{
  extern uint LAB_00e18543();
  extern uint LAB_00e18561();
  undefined *puVar1;
  int *piVar2;
  undefined4 uVar3;
  void *this;
  uint uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  int iVar9;
  uint *puVar10;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
    FUN_00feb9f0();
    piVar2 = (int *)FUN_00fedd50();
    iVar7 = 0;
    iVar9 = piVar2[1] - *piVar2 >> 2;
    if (0 < iVar9) {
      do {
        piVar6 = *(int **)(*piVar2 + iVar7 * 4);
        if (piVar6 != (int *)0x0) {
          piVar8 = (int *)piVar6[0x5f];
          if ((int *)piVar6[0x5f] == (int *)0x0) {
            piVar8 = piVar6;
          }
          uVar3 = FUN_00e15cd0(param_1,(int)piVar8);
          if ((char)uVar3 == '\0') {
            if (piVar8 == (int *)0x0) {
LAB_00e18543: ;
              iVar5 = FUN_00feb9f0();
              piVar6 = (int *)FUN_00febc70(iVar5);
              if (piVar6 != piVar8) goto LAB_00e18561;
            }
            else {
              puVar10 = (uint *)0x0;
              piVar6 = piVar8;
              this = (void *)FUN_00feb9f0();
              uVar4 = FUN_00febe50(this,(int)piVar6,puVar10);
              if ((char)uVar4 == '\0') goto LAB_00e18543;
            }
            FUN_00e18200(param_1,piVar8,'\0',1,0);
          }
        }
LAB_00e18561: ;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar9);
    }
    iVar7 = FUN_01002bd0();
    iVar7 = FUN_00bfc5f0(iVar7);
    iVar7 = FUN_00575ea0(iVar7);
    if (iVar7 != 0) {
      FUN_00e18150(param_1);
    }
  }
  return;
}

// FUN_00e19d30 @ 0x00e19d30 (SporeApp(V2).c:1602521) [vcall_this]
bool FUN_00e19d30(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2aa5ada);
  }
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x2aa5ada);
  }
  FUN_00feb9f0();
  piVar1 = (int *)FUN_00fedd50();
  piVar4 = (int *)*piVar1;
  iVar5 = -1;
  iVar2 = piVar1[1] - (int)piVar4 >> 2;
  iVar7 = -1;
  iVar3 = 0;
  iVar6 = iVar5;
  if (0 < iVar2) {
    do {
      iVar5 = iVar3;
      if (((int *)*piVar4 != param_1) && (iVar5 = iVar6, (int *)*piVar4 == param_2)) {
        iVar7 = iVar3;
      }
      if ((iVar5 != -1) && (iVar7 != -1)) break;
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
      iVar6 = iVar5;
    } while (iVar3 < iVar2);
  }
  return iVar5 < iVar7;
}

// FUN_00e19dd0 @ 0x00e19dd0 (SporeApp(V2).c:1602569) [vcall_this]
uint FUN_00e19dd0(int *param_1, int *param_2)
{
  undefined *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  puVar1 = (undefined *)FUN_00b5b800();
  switch((int)(puVar1 + -0x1654c01)) {
  case 0x0: ;
  case 0x1: ;
  case 0x3: ;
    break;
  default: ;
    return (uint)(puVar1 + -0x1654c01) & 0xffffff00;
  case 0x4: ;
    if (param_1 == (int *)0x0) {
      param_1 = (int *)0x0;
    }
    else {
      param_1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2aa5ada);
    }
    if (param_2 == (int *)0x0) {
      param_2 = (int *)0x0;
    }
    else {
      param_2 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x2aa5ada);
    }
    FUN_00feb9f0();
    piVar2 = (int *)FUN_00fedd50();
    piVar5 = (int *)*piVar2;
    iVar6 = -1;
    iVar3 = piVar2[1] - (int)piVar5 >> 2;
    iVar8 = -1;
    iVar4 = 0;
    iVar7 = iVar6;
    if (0 < iVar3) {
      do {
        iVar6 = iVar4;
        if (((int *)*piVar5 != param_1) && (iVar6 = iVar7, (int *)*piVar5 == param_2)) {
          iVar8 = iVar4;
        }
        if ((iVar6 != -1) && (iVar8 != -1)) break;
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        iVar7 = iVar6;
      } while (iVar4 < iVar3);
    }
    return (uint)(iVar8 < iVar6);
  }
  if (param_1 == (int *)0x0) {
    param_1 = (int *)0x0;
  }
  else {
    param_1 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x14066ce5);
  }
  if (param_2 == (int *)0x0) {
    param_2 = (int *)0x0;
  }
  else {
    param_2 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x14066ce5);
  }
  if (puVar1 == &DAT_01654c01) {
    iVar6 = FUN_00d37cb0();
  }
  else if (puVar1 == &DAT_01654c02) {
    iVar6 = FUN_00cd3440();
  }
  else {
    iVar6 = FUN_00d004b0();
  }
  piVar2 = (int *)FUN_009892e0(iVar6);
  piVar5 = (int *)*piVar2;
  iVar6 = -1;
  iVar3 = piVar2[1] - (int)piVar5 >> 2;
  iVar8 = -1;
  iVar4 = 0;
  iVar7 = iVar6;
  if (0 < iVar3) {
    do {
      iVar6 = iVar4;
      if (((int *)*piVar5 != param_1) && (iVar6 = iVar7, (int *)*piVar5 == param_2)) {
        iVar8 = iVar4;
      }
      if ((iVar6 != -1) && (iVar8 != -1)) break;
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
      iVar7 = iVar6;
    } while (iVar4 < iVar3);
  }
  return (uint)(iVar8 < iVar6);
}

// FUN_00e19f60 @ 0x00e19f60 (SporeApp(V2).c:1602669) [code_label, vcall_this]
bool FUN_00e19f60(int *param_1, int *param_2)
{
  extern uint LAB_00e19fe1();
  ushort uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  bool bVar9;
  
  if (param_1 == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2aa5ada);
  }
  if (param_2 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x2aa5ada);
  }
  piVar4 = FUN_00c451e0(iVar2);
  piVar5 = FUN_00c451e0(iVar3);
  if (piVar4 != (int *)0x0) {
    if (piVar5 == (int *)0x0) {
      return true;
    }
    iVar2 = FUN_01021090();
    if (piVar4[0x21] == iVar2) {
      if (piVar5[0x21] != iVar2) {
        return true;
      }
      if (piVar4[0x21] == iVar2) goto LAB_00e19fe1;
    }
    if (piVar5[0x21] != iVar2) {
LAB_00e19fe1: ;
      puVar6 = (undefined4 *)FUN_005c65e0((int)piVar5);
      puVar8 = (ushort *)*puVar6;
      puVar6 = (undefined4 *)FUN_005c65e0((int)piVar4);
      puVar7 = (ushort *)*puVar6;
      while( true ) {
        uVar1 = *puVar7;
        bVar9 = uVar1 < *puVar8;
        if (uVar1 != *puVar8) break;
        if (uVar1 == 0) {
          return false;
        }
        uVar1 = puVar7[1];
        bVar9 = uVar1 < puVar8[1];
        if (uVar1 != puVar8[1]) break;
        puVar7 = puVar7 + 2;
        puVar8 = puVar8 + 2;
        if (uVar1 == 0) {
          return false;
        }
      }
      return (int)((1 - (uint)bVar9) - (uint)(bVar9 != 0)) < 0;
    }
  }
  return false;
}

// FUN_00e1a040 @ 0x00e1a040 (SporeApp(V2).c:1602737) [vcall_this]
uint FUN_00e1a040(int *param_1, int *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  float *pfVar11;
  float *pfVar12;
  
  if (param_1 == (int *)0x0) {
    iVar7 = 0;
  }
  else {
    iVar7 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x2aa5ada);
  }
  if (param_2 == (int *)0x0) {
    iVar8 = 0;
  }
  else {
    iVar8 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x2aa5ada);
  }
  iVar7 = FUN_00c45ce0(iVar7);
  uVar9 = FUN_00c45ce0(iVar8);
  if (iVar7 == 0) {
    return uVar9 & 0xffffff00;
  }
  if (uVar9 == 0) {
    return 1;
  }
  iVar7 = FUN_00b8de30(*(int *)(iVar7 + 0x13c));
  iVar8 = FUN_00b8de30(*(int *)(uVar9 + 0x13c));
  iVar10 = FUN_01021230();
  pfVar11 = (float *)FUN_005c65e0(*(int *)(iVar10 + 0x48));
  pfVar12 = (float *)FUN_005c65e0(iVar7);
  fVar1 = *pfVar12;
  fVar2 = *pfVar11;
  fVar3 = pfVar12[1];
  fVar4 = pfVar11[1];
  fVar5 = pfVar12[2];
  fVar6 = pfVar11[2];
  pfVar11 = (float *)FUN_005c65e0(*(int *)(iVar10 + 0x48));
  pfVar12 = (float *)FUN_005c65e0(iVar8);
  if ((fVar3 - fVar4) * (fVar3 - fVar4) + (fVar5 - fVar6) * (fVar5 - fVar6) +
      (fVar1 - fVar2) * (fVar1 - fVar2) <
      (pfVar12[2] - pfVar11[2]) * (pfVar12[2] - pfVar11[2]) +
      (pfVar12[1] - pfVar11[1]) * (pfVar12[1] - pfVar11[1]) +
      (*pfVar12 - *pfVar11) * (*pfVar12 - *pfVar11)) {
    return 1;
  }
  return 0;
}

// FUN_00e1bbc0 @ 0x00e1bbc0 (SporeApp(V2).c:1604443) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00e1bbc0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00e1c159();
  extern uint LAB_00e1c370();
  extern uint LAB_00e1c424();
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  uint uVar4;
  code *pcVar5;
  short *psVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *unaff_EBP;
  int *piVar11;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint *puVar12;
  float fVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  float *pfVar16;
#define local_60 GHIDRA_FVAR(int *, 0x60)
#define piStack_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int *, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define aiStack_3c GHIDRA_FARR(int, [2], 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define aiStack_20 GHIDRA_FARR(int, [3], 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  if (param_1[6] == 0) {
    return;
  }
  iVar7 = param_1[0x24];
  if ((iVar7 < 0) || (param_1[0x12] - param_1[0x11] >> 2 <= iVar7)) {
    local_48 = (int *)0x0;
  }
  else {
    local_48 = *(int **)(param_1[0x11] + iVar7 * 4);
  }
  piVar11 = (int *)0x0;
  local_50 = (int *)0x0;
  local_60 = (int *)0x0;
  local_54 = 0;
  local_4c = 0;
  if ((undefined *)param_1[4] == &DAT_01654c05) {
    if (local_48 == (int *)0x0) {
      piVar11 = (int *)0x0;
      local_50 = (int *)0x0;
    }
    else {
      piVar11 = (int *)(**(code **)(*local_48 + 0xc))((void *)(local_48), 0x2aa5ada);
      local_50 = piVar11;
    }
  }
  else if (local_48 == (int *)0x0) {
    local_60 = (int *)0x0;
  }
  else {
    local_60 = (int *)(**(code **)(*local_48 + 0xc))((void *)(local_48), 0x14066ce5);
    if (local_60 != (int *)0x0) {
      (**(code **)(*local_60 + 0x80))((void *)(local_60));
      (**(code **)(*local_60 + 0x84))((void *)(local_60));
      local_50 = (int *)(**(code **)(*local_60 + 0xc))((void *)(local_60), 0x7406a570);
      local_54 = (**(code **)(*local_60 + 0xc))((void *)(local_60), 0x34364118);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[6],0x51d2fb8,'\x01');
  if ((piVar1 != (int *)0x0) &&
     (piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a), piVar1 != (int *)0x0)) {
    if (piVar11 == (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    }
    else {
      piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 1,1);
      iVar7 = *piVar1;
      puVar12 = (uint *)0x0;
      piVar1 = piVar11;
      pvVar3 = (void *)FUN_00feb9f0();
      uVar4 = FUN_00febe50(pvVar3,(int)piVar1,puVar12);
      (**(code **)(iVar7 + 0x28))(4,uVar4 & 0xff);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[6],0x3c4925e,'\x01');
  if (piVar1 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar1 + 0x7c);
    if (piVar11 == (int *)0x0) {
      uVar15 = 0;
      uVar14 = 1;
    }
    else {
      (*pcVar5)(1,1);
      if ((((uint)piVar11[0x4c] >> 4 & 1) == 0) && ((piVar11[0x4c] & 1U) == 0)) {
        uVar15 = 1;
        pcVar5 = *(code **)(*piVar1 + 0x7c);
        uVar14 = 2;
      }
      else {
        uVar15 = 0;
        pcVar5 = *(code **)(*piVar1 + 0x7c);
        uVar14 = 2;
      }
    }
    (*pcVar5)(uVar14,uVar15);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[6],0x519cac8,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
    local_4c = 0;
    local_48 = (int *)0x0;
    fStack_44 = 0.0;
    FUN_00579a90(&local_4c,&DAT_013ec468);
    if (piVar11 == (int *)0x0) {
      if (unaff_EBP == (int *)0x0) {
        if (param_1 == (int *)0x0) {
          puVar9 = SP_cString_cString_df0910(aiStack_3c,0x8b96f855,0x667c672);
          psVar6 = (short *)SP_cString_c_str((int)puVar9);
          FUN_005c3d90(&local_4c,psVar6);
          SP_cString_cString(aiStack_3c);
        }
        else {
          (**(code **)(*param_1 + 0x9c))((void *)(param_1), &local_4c);
        }
      }
      else {
        (**(code **)(*unaff_EBP + 0x9c))((void *)(unaff_EBP), &local_4c);
      }
    }
    else {
      (**(code **)(*piVar11 + 0xc4))((void *)(piVar11), &local_4c);
    }
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_4c);
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), 1);
    }
    if ((void *)param_1[0x16] != (void *)0x0) {
      FUN_0082a500((void *)param_1[0x16],'\x01');
    }
    if ((2 < (int)(aiStack_3c[0] - (int)fStack_44 & 0xfffffffeU)) && (fStack_44 != 0.0)) {
      FUN_00f47380((int)fStack_44);
    }
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[6],-0xc13abd7,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
    local_4c = 0;
    local_48 = (int *)0x0;
    fStack_44 = 0.0;
    FUN_00579a90(&local_4c,&DAT_013ec468);
    if (piVar11 == (int *)0x0) {
      piVar11 = unaff_EBP;
      if ((unaff_EBP == (int *)0x0) || (iVar7 = (**(code **)(*unaff_EBP + 0xa4))((void *)(unaff_EBP)), iVar7 == 0)) {
        unaff_EBP = piVar11;
        if ((param_1 == (int *)0x0) || (iVar7 = (**(code **)(*param_1 + 0xa4))((void *)(param_1)), iVar7 == 0))
        goto LAB_00e1bf38;
        pcVar5 = *(code **)(*param_1 + 0xa8);
      }
      else {
        pcVar5 = *(code **)(*unaff_EBP + 0xa8);
        unaff_EBP = piVar11;
      }
      (*pcVar5)(&local_4c);
    }
    else {
      FUN_00c48c20(piVar11,&local_4c);
    }
LAB_00e1bf38: ;
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), local_4c);
    if ((2 < (int)(aiStack_3c[0] - (int)fStack_44 & 0xfffffffeU)) && (fStack_44 != 0.0)) {
      FUN_00f47380((int)fStack_44);
    }
  }
  piVar11 = param_1 + 0x1a;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 0x20))();
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 8))();
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[6],0x519ccf8,'\x01');
  FUN_0092e3d0(aiStack_20,2);
  iStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  piStack_58 = (int *)0x0;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    if (local_50 == (int *)0x0) {
      if ((local_60 != (int *)0x0) && (iVar8 = FUN_0067de90(), iVar7 = local_4c, iVar8 != 0)) {
        if ((local_4c == 0) || (iVar8 = FUN_00c2e780(local_4c), iVar8 == 0)) {
          iVar7 = local_54;
          if ((local_54 != 0) && (iVar8 = FUN_00c2f680(local_54), iVar8 != 0)) {
            pfVar16 = &fStack_44;
            fStack_44 = 0.0;
            iStack_40 = 0;
            aiStack_3c[0] = 0;
            pvVar3 = (void *)FUN_00c2f680(iVar7);
            uVar14 = FUN_00c8eb50(pvVar3,pfVar16);
            if ((char)uVar14 != '\0') {
              piVar2 = (int *)(((undefined *)param_1[4] != &DAT_01654c02) + 9);
              fVar13 = fStack_44;
              iVar7 = iStack_40;
              iVar8 = aiStack_3c[0];
              goto LAB_00e1c141;
            }
          }
        }
        else {
          iVar8 = FUN_00c2e780(iVar7);
          piVar2 = (int *)&DAT_00000008;
          fVar13 = *(float *)(iVar8 + 0x504);
          iVar7 = *(int *)(iVar8 + 0x508);
          iVar8 = *(int *)(iVar8 + 0x50c);
LAB_00e1c141: ;
          pvVar3 = (void *)FUN_0067de90();
          piStack_58 = FUN_00ba54f0(pvVar3,piVar2,(int)fVar13,iVar7,iVar8);
          if (piStack_58 != (int *)0x0) goto LAB_00e1c159;
        }
      }
    }
    else {
      piVar2 = FUN_00c451e0((int)local_50);
      if ((piVar2 != (int *)0x0) && (iVar7 = FUN_00c30c80((int)piVar2), iVar7 != 0)) {
        FUN_007eb820(aiStack_20,0xc);
        *(undefined4 *)(iStack_14 + 4) = *(undefined4 *)(iVar7 + 0x508);
        *(undefined4 *)(iStack_14 + 8) = *(undefined4 *)(iVar7 + 0x504);
        *(undefined4 *)(iStack_14 + 0xc) = *(undefined4 *)(iVar7 + 0x50c);
        iVar7 = FUN_00c31730(piVar2);
        if (iVar7 != 0) {
          uVar14 = XML_GetIdAttributeIndex_08d0e0(iVar7);
          *(undefined4 *)(iStack_14 + 0x14) = uVar14;
        }
        *(undefined4 *)(iStack_14 + 0x18) = 5;
        *(int *)(iStack_14 + 0x1c) = piVar2[4];
        *(int *)(iStack_14 + 0x24) = piVar2[0x21];
        piStack_58 = aiStack_20;
        *(undefined4 *)(iStack_14 + 0x28) = 0;
LAB_00e1c159: ;
        piStack_28 = piStack_58;
        iVar7 = piStack_58[3];
        uStack_34 = *(undefined4 *)(iVar7 + 8);
        uStack_2c = *(undefined4 *)(iVar7 + 0xc);
        uStack_30 = *(undefined4 *)(iVar7 + 4);
        piVar2 = param_1 + 0x19;
        if (*piVar2 == 0) {
          puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x9c,"UI/AssetDiscovery_Data",0);
          if (puVar9 == (undefined4 *)0x0) {
            puVar9 = (undefined4 *)0x0;
          }
          else {
            puVar9 = FUN_00dd0da0(puVar9);
          }
          SP_cSPAssetData_operator(piVar2,(int)puVar9);
        }
        (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2), &uStack_34);
        if (*piVar11 == 0) {
          puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x108,"UI/AssetDiscovery_View",0);
          if (puVar9 == (undefined4 *)0x0) {
            piVar10 = (int *)0x0;
          }
          else {
            piVar10 = FUN_00657f70(puVar9);
          }
          FUN_00b5f950(piVar11,piVar10);
        }
        (**(code **)(*(int *)*piVar11 + 0x1c))((void *)(*piVar11), piVar1,*piVar2,0,0);
        (**(code **)(*(int *)*piVar11 + 0x30))((void *)(*piVar11), 0,0);
        (**(code **)(*(int *)*piVar11 + 0x28))((void *)(*piVar11), 1);
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
      }
    }
  }
  piVar11 = cSPUILayout_FindWindowByID((void *)param_1[6],-0x6bf6a66e,'\x01');
  if (piVar11 != (int *)0x0) {
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,0);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)param_1[6],0xaaa0012,'\x01');
  if ((piVar1 != (int *)0x0) && ((**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0), piStack_58 == (int *)0x0)) {
    piStack_58 = (int *)0x0;
    if (local_50 == (int *)0x0) {
      if (local_60 == (int *)0x0) goto LAB_00e1c370;
      iVar7 = *local_60;
      piVar2 = FUN_00a16f40((int *)&piStack_58);
      (**(code **)(iVar7 + 0xb0))(piVar2);
    }
    else {
      FUN_00c45ca0(local_50,&fStack_44);
      piVar2 = piStack_58;
      if (piStack_58 != (int *)0x0) {
        piStack_58 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      FUN_00806230(&fStack_44,(int *)&piStack_58,'\0',-ghidra_nanf,-ghidra_nanf);
    }
    if (piStack_58 != (int *)0x0) {
      if (piVar11 != (int *)0x0) {
        (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,1);
      }
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
      piVar11 = (int *)(**(code **)(*piVar1 + 0xa8))((void *)(piVar1));
      if ((piVar11 != (int *)0x0) &&
         (piVar11 = (int *)(**(code **)(*piVar11 + 0xc))((void *)(piVar11), 0xef3c47cf), piVar11 != (int *)0x0)) {
        (**(code **)(*piVar11 + 0x14))((void *)(piVar11), piStack_58);
        (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      }
      if (piStack_58 != (int *)0x0) {
        (**(code **)(*piStack_58 + 4))((void *)(piStack_58));
      }
    }
  }
LAB_00e1c370: ;
  piVar11 = cSPUILayout_FindWindowByID((void *)param_1[6],-0x6b5b5916,'\x01');
  if ((piVar11 != (int *)0x0) &&
     (((**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,0), iVar8 = local_4c, iVar7 = local_54, local_4c != 0 ||
      (local_54 != 0)))) {
    piVar1 = param_1 + 0x18;
    if (*piVar1 == 0) {
      puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
      if (puVar9 == (undefined4 *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = (int *)FUN_00e2ec40(puVar9);
      }
      FUN_00572620(piVar1,piVar2);
      SP_cSPUIRelationshipStrip_Init((void *)*piVar1,piVar11);
    }
    if (iVar8 == 0) {
      if (iVar7 == 0) goto LAB_00e1c424;
      FUN_00c2f650(iVar7);
      FUN_00e2ef80(*piVar1);
    }
    else {
      uVar14 = FUN_00c2e820(iVar8);
      FUN_00e2ed70((void *)*piVar1,uVar14);
    }
    (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,1);
  }
LAB_00e1c424: ;
  if (local_60 != (int *)0x0) {
    iVar7 = FUN_00c2ec80(local_60,unaff_EDI,unaff_ESI,unaff_EBP);
    if (iVar7 == 0) {
      if ((void *)param_1[0x17] != (void *)0x0) {
        FUN_00811ad0((void *)param_1[0x17],'\x01');
        piVar11 = (int *)param_1[0x17];
        if (piVar11 != (int *)0x0) {
          param_1[0x17] = 0;
          (**(code **)(*piVar11 + 8))((void *)(piVar11));
        }
      }
    }
    else {
      piVar11 = cSPUILayout_FindWindowByID((void *)param_1[6],iVar7,'\x01');
      if (piVar11 != (int *)0x0) {
        fStack_44 = 0.0;
        iStack_40 = 0;
        aiStack_3c[0] = 0;
        uVar4 = FUN_00c2e4f0(local_60,&fStack_44);
        if ((char)uVar4 != '\0') {
          piVar1 = param_1 + 0x17;
          if ((void *)param_1[0x17] != (void *)0x0) {
            FUN_008121b0((void *)param_1[0x17],(int *)0x0,'\x01',0x5b598fa);
            FUN_00811ad0((void *)*piVar1,'\x01');
            piVar2 = (int *)*piVar1;
            if (piVar2 != (int *)0x0) {
              *piVar1 = 0;
              (**(code **)(*piVar2 + 8))((void *)(piVar2));
            }
          }
          puVar9 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
          if (puVar9 == (undefined4 *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)cSPUILayout_cSPUILayout(puVar9);
          }
          FUN_00572620(piVar1,piVar2);
          cSPUILayout_Init((void *)*piVar1,(int *)&fStack_44,'\x01',0x5b598fa);
          FUN_008121b0((void *)*piVar1,piVar11,'\x01',0x5b598fa);
          (**(code **)(*piVar11 + 0x94))((void *)(piVar11));
          (**(code **)(*piVar11 + 0x7c))((void *)(piVar11), 1,1);
          FUN_00e2e790((void *)*piVar1,local_48);
        }
      }
    }
    (**(code **)(*local_60 + 0x88))((void *)(local_60));
  }
  if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
    FUN_00f47380(iStack_14);
  }
  return;
}
#undef local_60
#undef piStack_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef fStack_44
#undef iStack_40
#undef aiStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef piStack_28
#undef aiStack_20
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_00e1d020 @ 0x00e1d020 (SporeApp(V2).c:1605410) [ci_lift, code_label, frame, regvars, unknown_ret, vcall_this]
undefined4 FUN_00e1d020_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e1d432();
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  int **ppiVar10;
  void *pvVar11;
  int *piVar12;
  uint uVar13;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1[0x1c] != 0) {
    FUN_006657a0(param_1[0x1c]);
  }
  if (param_1[0x1d] != 0) {
    FUN_006657a0(param_1[0x1d]);
  }
  piVar12 = param_1 + 0x11;
  FUN_00e25bd0(piVar12,(int *)param_1[0x11],(int *)param_1[0x12]);
  FUN_00e1bbc0(param_1);
  switch(param_1[4]) {
  case 0x1654c01: ;
    iVar6 = FUN_00d37cb0();
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)FUN_009892e0(iVar6);
      puVar1 = (undefined4 *)puVar5[1];
      for (puVar5 = (undefined4 *)*puVar5; puVar5 != puVar1; puVar5 = puVar5 + 1) {
        piVar7 = (int *)*puVar5;
        local_18 = piVar7;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        piVar9 = (int *)param_1[0x12];
        if (piVar9 < (int *)param_1[0x13]) {
          param_1[0x12] = (int)(piVar9 + 1);
          if (piVar9 == (int *)0x0) goto LAB_00e1d1d5;
          *piVar9 = (int)piVar7;
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)((void *)(piVar7));
            goto LAB_00e1d1d5;
          }
        }
        else {
          FUN_00aea5d0(piVar12,piVar9,(int *)&local_18);
          piVar7 = local_18;
LAB_00e1d1d5: ;
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        }
      }
    }
    break;
  case 0x1654c02: ;
    iVar6 = FUN_00cd3440();
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)FUN_009892e0(iVar6);
      puVar1 = (undefined4 *)puVar5[1];
      for (puVar5 = (undefined4 *)*puVar5; puVar5 != puVar1; puVar5 = puVar5 + 1) {
        piVar7 = (int *)*puVar5;
        local_18 = piVar7;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        piVar9 = (int *)param_1[0x12];
        if (piVar9 < (int *)param_1[0x13]) {
          param_1[0x12] = (int)(piVar9 + 1);
          if (piVar9 == (int *)0x0) goto LAB_00e1d255;
          *piVar9 = (int)piVar7;
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)((void *)(piVar7));
            goto LAB_00e1d255;
          }
        }
        else {
          FUN_00aea5d0(piVar12,piVar9,(int *)&local_18);
          piVar7 = local_18;
LAB_00e1d255: ;
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        }
      }
    }
    break;
  default: ;
    goto switchD_00e1d06f_caseD_1654c03;
  case 0x1654c04: ;
    iVar6 = FUN_00d004b0();
    if (iVar6 != 0) {
      puVar5 = (undefined4 *)FUN_009892e0(iVar6);
      puVar1 = (undefined4 *)puVar5[1];
      for (puVar5 = (undefined4 *)*puVar5; puVar5 != puVar1; puVar5 = puVar5 + 1) {
        piVar7 = (int *)*puVar5;
        local_18 = piVar7;
        if (piVar7 != (int *)0x0) {
          (**(code **)*piVar7)((void *)(piVar7));
        }
        piVar9 = (int *)param_1[0x12];
        if (piVar9 < (int *)param_1[0x13]) {
          param_1[0x12] = (int)(piVar9 + 1);
          if (piVar9 == (int *)0x0) goto LAB_00e1d2c9;
          *piVar9 = (int)piVar7;
          if (piVar7 != (int *)0x0) {
            (**(code **)*piVar7)((void *)(piVar7));
            goto LAB_00e1d2c9;
          }
        }
        else {
          FUN_00aea5d0(piVar12,piVar9,(int *)&local_18);
          piVar7 = local_18;
LAB_00e1d2c9: ;
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        }
      }
    }
    break;
  case 0x1654c05: ;
    FUN_00feb9f0();
    pcVar4 = FUN_00fedd50();
    puVar1 = *(undefined4 **)(pcVar4 + 4);
    for (puVar5 = *(undefined4 **)pcVar4; puVar5 != puVar1; puVar5 = puVar5 + 1) {
      piVar7 = (int *)*puVar5;
      if (((piVar7[0x5f] == 0) &&
          (cVar2 = FUN_00c45340(piVar7,unaff_EDI,unaff_ESI,unaff_EBP), cVar2 != '\0')) &&
         (bVar3 = FUN_00c44c80((int)piVar7), bVar3)) {
        local_18 = piVar7;
        (**(code **)*piVar7)((void *)(piVar7));
        FUN_00e1c7f0(piVar12,(int *)&local_18);
        if (local_18 != (int *)0x0) {
          (**(code **)(*local_18 + 4))((void *)(local_18));
        }
      }
    }
    uVar13 = param_1[0x23];
    if (0x67a2b48 < uVar13) {
      if (uVar13 == 0x67a2be0) {
        FUN_00e1c9b0((int *)*piVar12,(int *)param_1[0x12],local_14);
      }
      goto switchD_00e1d06f_caseD_1654c03;
    }
    if (uVar13 == 0x67a2b48) {
      FUN_00e1c930((int *)*piVar12,(int *)param_1[0x12],local_14);
      goto switchD_00e1d06f_caseD_1654c03;
    }
    if (uVar13 != 0x67a2878) {
      if (uVar13 == 0x67a2ae0) {
        FUN_00e1cb80((int *)*piVar12,(int *)param_1[0x12],local_14);
      }
      goto switchD_00e1d06f_caseD_1654c03;
    }
    piVar7 = (int *)param_1[0x12];
    piVar9 = (int *)*piVar12;
    goto LAB_00e1d2ed;
  }
  piVar7 = (int *)param_1[0x12];
  piVar9 = (int *)*piVar12;
LAB_00e1d2ed: ;
  FUN_00e1c830(piVar9,piVar7,local_14);
switchD_00e1d06f_caseD_1654c03: ;
  if (param_1[0x12] - *piVar12 >> 2 == 0) {
    uVar13 = 0xffffffff;
  }
  else {
    uVar13 = (uint)param_1[0x24] % (uint)(param_1[0x12] - *piVar12 >> 2);
  }
  param_1[0x24] = uVar13;
  if ((param_1[0x1d] != 0) && (param_1[0x1c] != 0)) {
    local_18 = (int *)0x0;
    local_14 = param_1[0x12] - *piVar12 >> 2;
    if (0 < local_14) {
      do {
        if (((undefined *)param_1[4] == &DAT_01654c05) ||
           (iVar6 = (**(code **)(**(int **)(*piVar12 + (int)local_18 * 4) + 0x60))((void *)(*(int *)(*piVar12 + (int)local_18 * 4))), iVar6 != 5)) {
          pvVar11 = (void *)param_1[0x1c];
        }
        else {
          pvVar11 = (void *)param_1[0x1d];
        }
        piVar7 = FUN_00665410(pvVar11,0x81b50b35,(int *)0xffffffff);
        if (piVar7 != (int *)0x0) {
          iVar6 = (int)local_18 * 4;
          piVar7[0x53] = 0x51cf9f0;
          piVar7[0x62] = (int)local_18 + 0x6146391;
          piVar9 = *(int **)(*piVar12 + iVar6);
          if (piVar9 == (int *)0x0) {
            iVar8 = 0;
          }
          else {
            iVar8 = (**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x2aa5ada);
          }
          piStack_10 = (int *)0x0;
          uStack_c = 0;
          iStack_8 = 0;
          FUN_00579a90(&piStack_10,&DAT_013ec468);
          if (iVar8 == 0) {
            piVar9 = *(int **)(*piVar12 + iVar6);
            if ((piVar9 != (int *)0x0) &&
               (piVar9 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9), 0x14066ce5), piVar9 != (int *)0x0)) {
              (**(code **)(*piVar9 + 0x84))((void *)(piVar9));
              (**(code **)(*piVar9 + 0x90))((void *)(piVar9), &piStack_10);
              (**(code **)(*piVar9 + 0x88))((void *)(piVar9));
            }
          }
          else {
            if ((*(byte *)(iVar8 + 0x130) & 1) == 0) {
              piVar9 = FUN_00c451e0(iVar8);
              if (piVar9 != (int *)0x0) {
                piVar9 = FUN_00c451e0(iVar8);
LAB_00e1d432: ;
                ppiVar10 = (int **)FUN_005c65e0((int)piVar9);
                if (ppiVar10 != &piStack_10) {
                  FUN_00423650(&piStack_10,*ppiVar10,(undefined2 *)ppiVar10[1]);
                }
              }
            }
            else {
              iVar6 = FUN_00970b30(iVar8);
              if (iVar6 != 0) {
                iVar6 = FUN_00970b30(iVar8);
                piVar9 = (int *)FUN_00c71e30(iVar6);
                if (piVar9 != (int *)0x0) goto LAB_00e1d432;
              }
            }
            fVar14 = DAT_015a50d4;
            uVar15 = DAT_015a50d8;
            uVar16 = DAT_015a50dc;
            if ((*(byte *)(iVar8 + 0x130) & 1) != 0) {
              fVar14 = DAT_015a50e0;
              uVar15 = DAT_015a50e4;
              uVar16 = DAT_015a50e8;
            }
            FUN_006668e0(piVar7,fVar14,uVar15,uVar16);
            pvVar11 = (void *)FUN_00feb9f0();
            FUN_00febf80(pvVar11,iVar8);
            FUN_00666a40((int)piVar7);
          }
          FUN_00668000(piVar7,piStack_10);
          if ((2 < (int)(iStack_8 - (int)piStack_10 & 0xfffffffeU)) && (piStack_10 != (int *)0x0)) {
            FUN_00f47380((int)piStack_10);
          }
        }
        local_18 = (int *)((int)local_18 + 1);
      } while ((int)local_18 < local_14);
    }
    pvVar11 = (void *)param_1[0x1d];
    if ((undefined *)param_1[4] == &DAT_01654c05) {
      iVar6 = FUN_00664600((int)pvVar11);
      FUN_006644e0(pvVar11,(uint)(iVar6 != 0));
    }
    else {
      iVar6 = FUN_00664600((int)pvVar11);
      FUN_00664580(pvVar11,(uint)(iVar6 != 0));
    }
    pvVar11 = (void *)param_1[0x1c];
    iVar6 = FUN_00664600((int)pvVar11);
    FUN_00664580(pvVar11,(uint)(iVar6 != 0));
  }
  piVar12 = (int *)FUN_006646c0((void *)param_1[0x1c],param_1[0x24] + 0x6146391);
  if ((piVar12 != (int *)0x0) ||
     (piVar12 = (int *)FUN_006646c0((void *)param_1[0x1d],param_1[0x24] + 0x6146391),
     piVar12 != (int *)0x0)) {
    FUN_00662c10((void *)param_1[0x1b],piVar12);
  }
  FUN_00e1bbc0(param_1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_18
#undef local_14
#undef piStack_10
#undef uStack_c
#undef iStack_8

// FUN_00e1d7a0 @ 0x00e1d7a0 (SporeApp(V2).c:1605771) [ci_lift, code_label, frame, regvars, vcall_this]
uint FUN_00e1d7a0_ghidra(void *this, undefined4 param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00e1d7ef();
  extern uint LAB_00e1d978();
  byte bVar1;
  bool bVar2;
  char cVar3;
  uint in_EAX;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  int iVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  void *pvVar8;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined4 uVar9;
  int *piVar10;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_2[2] != 0x287259f6) goto LAB_00e1d7ef;
  in_EAX = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
  if (in_EAX < 0x67a2ae1) {
    if (in_EAX != 0x67a2ae0) {
      if (in_EAX == 0x3c4925e) {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar9 = 0;
        }
        else {
          uVar9 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        FUN_00435ed0(0xa03e74b2,uVar9);
        *(undefined4 *)((int)this + 0x8c) = 0xbf7ce923;
        uStack_c = 0xbf7ce923;
        puStack_8 = &DAT_00b1b104;
        uStack_4 = 0xf5f6fde8;
        if (this != &DAT_00000008) {
          FUN_00809db0((int)this + 0x38,&uStack_c);
          return CONCAT31(extraout_var_01,1);
        }
        FUN_00809db0(0,&uStack_c);
        return CONCAT31(extraout_var_02,1);
      }
      if (in_EAX == 0x51d2fb8) {
        uVar9 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar9);
        bVar1 = (**(code **)(*(int *)*param_2 + 0x2c))((void *)(*param_2));
        piVar4 = (int *)FUN_00e1a1a0((int)this + -8);
        piVar5 = (int *)FUN_00e19cd0(piVar4);
        uVar9 = 0;
        if (piVar5 != (int *)0x0) {
          pvVar6 = (void *)FUN_00b3d400();
          uVar9 = 0;
          if (pvVar6 != (void *)0x0) {
            if ((bVar1 & 4) == 4) {
              iVar7 = FUN_01002bd0();
              iVar7 = FUN_00bfc5f0(iVar7);
              bVar2 = FUN_00fe3d10(iVar7);
              iVar7 = FUN_00feb9f0();
              cVar3 = FUN_00febe90(iVar7);
              if (CONCAT31(extraout_var,bVar2) + CONCAT31(extraout_var_00,cVar3) < 3) {
                piVar10 = piVar5;
                pvVar8 = (void *)FUN_00feb9f0();
                uVar9 = FUN_00fec960(pvVar8,piVar10);
                if ((char)uVar9 != '\0') {
                  uVar9 = FUN_00e15cd0(pvVar6,(int)piVar4);
                  if ((char)uVar9 == '\0') {
                    FUN_00e18200(pvVar6,piVar4,'\0',1,0);
                  }
                  goto LAB_00e1d92a;
                }
              }
              *(undefined4 *)((int)this + 0x8c) = 0x29bcd888;
              uStack_c = 0x29bcd888;
              puStack_8 = &DAT_00b1b104;
              uStack_4 = 0xf5f6fde8;
              if (this == &DAT_00000008) {
                iVar7 = 0;
              }
              else {
                iVar7 = (int)this + 0x38;
              }
              FUN_00809db0(iVar7,&uStack_c);
              piVar4 = (int *)FUN_005ca960((int *)*param_2);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,0);
              }
            }
            else {
              piVar10 = piVar5;
              pvVar8 = (void *)FUN_00feb9f0();
              FUN_00febe00(pvVar8,piVar10);
              FUN_00e17fb0(pvVar6,(int)piVar4);
            }
    LAB_00e1d92a: ;
            iVar7 = FUN_006646c0(*(void **)((int)this + 0x68),*(int *)((int)this + 0x88) + 0x6146391);
            if (iVar7 == 0) {
              iVar7 = FUN_006646c0(*(void **)((int)this + 0x6c),*(int *)((int)this + 0x88) + 0x6146391);
              uVar9 = 0;
              if (iVar7 == 0) goto LAB_00e1d978;
            }
            pvVar6 = (void *)FUN_00feb9f0();
            FUN_00febf80(pvVar6,(int)piVar5);
            uVar9 = FUN_00666a40(iVar7);
          }
        }
LAB_00e1d978: ;
        return CONCAT31((int3)((uint)uVar9 >> 8),1);
      }
      if (in_EAX != 0x67a2878) goto LAB_00e1d7ef;
    }
  }
  else if ((in_EAX != 0x67a2b48) && (in_EAX != 0x67a2be0)) goto LAB_00e1d7ef;
  in_EAX = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
  if (in_EAX != *(uint *)((int)this + 0x84)) {
    uVar9 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    *(undefined4 *)((int)this + 0x84) = uVar9;
    uVar9 = FUN_00e1d020((int *)((int)this + -8));
    return CONCAT31((int3)((uint)uVar9 >> 8),1);
  }
LAB_00e1d7ef: ;
  return in_EAX & 0xffffff00;
}
#undef uStack_c
#undef puStack_8
#undef uStack_4

// FUN_00e2e790 @ 0x00e2e790 (SporeApp(V2).c:1617405) [vcall_this]
void FUN_00e2e790(void *param_1, int *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  
  if ((param_1 != (void *)0x0) && (param_2 != (int *)0x0)) {
    uVar2 = (**(code **)(*param_2 + 0x54))((void *)(param_2));
    uVar3 = (**(code **)(*param_2 + 0x58))((void *)(param_2));
    uVar4 = (**(code **)(*param_2 + 0x5c))((void *)(param_2));
    piVar5 = cSPUILayout_FindWindowByID(param_1,-0xbbc0000,'\x01');
    uVar1 = 0;
    while (piVar5 != (int *)0x0) {
      piVar6 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x105a93d);
      if (piVar6 != (int *)0x0) {
        if (uVar1 < uVar2) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 0);
        }
        else if (uVar1 < uVar3) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 1);
        }
        else if ((uVar1 < uVar4) && (uVar4 != 0)) {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,1);
          (**(code **)(*piVar6 + 0x14))((void *)(piVar6), 2);
        }
        else {
          (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,0);
        }
      }
      piVar5 = cSPUILayout_FindWindowByID(param_1,uVar1 + 0xf4440001,'\x01');
      uVar1 = uVar1 + 1;
    }
  }
  return;
}

// FUN_00ed5d70 @ 0x00ed5d70 (SporeApp(V2).c:1721725) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
uint FUN_00ed5d70_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *piVar2;
  char cVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint *puVar9;
#define local_20 GHIDRA_FARR(int, [8], 0x20)
  
  local_20[0] = 0x396f69f5;
  local_20[1] = 0x510a95b;
  local_20[2] = 0x40464100;
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar7 = *(int **)((int)param_1 + 0x24);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x24) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  uVar6 = cSPUILayout_Init(*(void **)((int)param_1 + 0x24),local_20,'\x01',0x2edd95ca);
  if ((char)uVar6 == '\0') {
    uVar6 = FUN_00811ad0(*(void **)((int)param_1 + 0x24),'\x01');
    piVar5 = *(int **)((int)param_1 + 0x24);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x24) = 0;
      uVar6 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
    return uVar6 & 0xffffff00;
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),-1,'\x01');
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), (int)param_1 + 8);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x73bd748,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"UI/cScenarioComplexityMeter/World",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00ed02c0(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x30);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x30) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00ed0400(*(void **)((int)param_1 + 0x30),piVar5,
                 *(undefined4 **)(*(int *)(DAT_016c7aa4 + 0x74) + 0xd0));
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x74b85c8,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"UI/cScenarioComplexityMeter/Terra",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00ed02c0(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x34);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x34) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00ed0400(*(void **)((int)param_1 + 0x34),piVar5,
                 *(undefined4 **)(*(int *)(DAT_016c7aa4 + 0x74) + 0xd0));
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x771f0a0,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"UI/cScenarioTutorialsChecklistUI",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00ef7900(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x38);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x38) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00efb9c0(*(void **)((int)param_1 + 0x38),piVar5,0);
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7736c78,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"UI/cScenarioTutorialsChecklistUI",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = (int *)FUN_00ef7900(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x3c);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x3c) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00efb9c0(*(void **)((int)param_1 + 0x3c),piVar5,1);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xa0,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00ed2e40(puVar4);
  }
  piVar7 = *(int **)((int)param_1 + 0x14);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x14) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  uVar8 = FUN_00ed3c00(*(void **)((int)param_1 + 0x14));
  if (((char)uVar8 == '\0') && (piVar5 = *(int **)((int)param_1 + 0x14), piVar5 != (int *)0x0)) {
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013f6b3c,0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00ee9180(puVar4);
  }
  piVar7 = *(int **)((int)param_1 + 0x28);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x28) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
  }
  cVar3 = (**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))((void *)(*(int *)((int)param_1 + 0x28)), 0);
  if ((cVar3 == '\0') && (piVar5 = *(int **)((int)param_1 + 0x28), piVar5 != (int *)0x0)) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
    (**(code **)(*piVar5 + 8))((void *)(piVar5));
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x7108388,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"UI/cScenarioEditModeScriptUI",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00edd580(puVar4);
    }
    piVar7 = *(int **)((int)param_1 + 0x18);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x18) = piVar5;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 8))((void *)(piVar7));
      }
    }
    uVar8 = FUN_00ee3940(*(int *)((int)param_1 + 0x18));
    if (((char)uVar8 == '\0') && (piVar5 = *(int **)((int)param_1 + 0x18), piVar5 != (int *)0x0)) {
      *(undefined4 *)((int)param_1 + 0x18) = 0;
      (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x24),0x272eb68e,'\x01');
  if (piVar5 != (int *)0x0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0xe0,&DAT_013f6b3c,0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar7 = (int *)0x0;
    }
    else {
      piVar7 = FUN_00edaf10(puVar4);
    }
    piVar2 = *(int **)((int)param_1 + 0x2c);
    if (piVar7 != piVar2) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      *(int **)((int)param_1 + 0x2c) = piVar7;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00edb4c0(*(void **)((int)param_1 + 0x2c),piVar5);
  }
  if (*(int *)((int)param_1 + 0x44) == 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"Simulator/cSPUIGlobalOptions",0);
    if (puVar4 == (undefined4 *)0x0) {
      piVar5 = (int *)0x0;
    }
    else {
      piVar5 = FUN_00e00ec0(puVar4);
    }
    piVar7 = *(int **)((int)param_1 + 0x44);
    if (piVar5 != piVar7) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 0x44) = piVar5;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
  }
  piVar5 = (int *)FUN_009512c0();
  puVar9 = FUN_009512d0(0x20c,4,"UI/Posse",piVar5);
  if (puVar9 == (uint *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5 = FUN_00e25710(puVar9);
  }
  piVar7 = *(int **)((int)param_1 + 0x40);
  if (piVar5 != piVar7) {
    if (piVar5 != (int *)0x0) {
      (**(code **)*piVar5)((void *)(piVar5));
    }
    *(int **)((int)param_1 + 0x40) = piVar5;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  cVar3 = (**(code **)(**(int **)((int)param_1 + 0x40) + 0x84))((void *)(*(int *)((int)param_1 + 0x40)), &DAT_015ac28c);
  if (cVar3 == '\0') {
    piVar5 = *(int **)((int)param_1 + 0x40);
    if (piVar5 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x40) = 0;
      (**(code **)(*piVar5 + 4))((void *)(piVar5));
    }
  }
  else {
    SP_cString_cString_df0910(local_20 + 1,0xefdb68ec,0x760b242);
    iVar1 = **(int **)((int)param_1 + 0x40);
    uVar8 = SP_cString_c_str((int)(local_20 + 1));
    (**(code **)(iVar1 + 0xb8))(uVar8);
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0x90))((void *)(*(int *)((int)param_1 + 0x40)), 0,0x437a0000,0,0);
    (**(code **)(**(int **)((int)param_1 + 0x40) + 0xc0))((void *)(*(int *)((int)param_1 + 0x40)), 0);
    FUN_00e21950(*(void **)((int)param_1 + 0x40),1);
    SP_cString_cString(local_20 + 1);
  }
  piVar5 = (int *)WindowManager();
  piVar5 = (int *)(**(code **)(*piVar5 + 4))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x774b060,1);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 0x104))((void *)(piVar5), (int)param_1 + 8);
  }
  iVar1 = (int)param_1 + 0x10;
  piVar5 = (int *)SP_MessageServer();
  *(int **)((int)param_1 + 0x70) = piVar5;
  *(int *)((int)param_1 + 0x74) = iVar1;
  *(undefined **)((int)param_1 + 0x78) = &DAT_01489d30;
  *(undefined4 *)((int)param_1 + 0x7c) = 1;
  *(undefined4 *)((int)param_1 + 0x80) = 0;
  if ((piVar5 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar5 + 0x24))((void *)(piVar5), iVar1,0x30c11c7);
  }
  if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
    FUN_00810590(*(void **)((int)param_1 + 0x24),0);
  }
  *(undefined1 *)((int)param_1 + 0x94) = 0;
  uVar8 = FUN_00ed5890(param_1,-1);
  *(undefined4 *)((int)param_1 + 0x20) = 0xffffffff;
  return CONCAT31((int3)((uint)uVar8 >> 8),1);
}
#undef local_20
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))

// FUN_00edb4c0 @ 0x00edb4c0 (SporeApp(V2).c:1725442) [ci_lift, frame, vcall_this]
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int * *)GIMG(0x16c7aa4))
void FUN_00edb4c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  int *piVar5;
  uint uVar6;
#define aiStack_34 GHIDRA_FARR(int, [8], 0x34)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  if (*(int *)(DAT_016c7aa4 + 0x74) == 0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(*(int *)(DAT_016c7aa4 + 0x74) + 4);
  }
  FUN_005bfd40(this,piVar3,param_1,0x3109197d,'\x01',0x7e1310a);
  SP_cString_cString_df0910(local_14,0x21851ebe,0x7312e6e);
  psVar4 = (short *)SP_cString_c_str((int)local_14);
  FUN_005c0320(this,psVar4);
  if (((*(void **)((int)this + 0x18) != (void *)0x0) &&
      (piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x18),0x730f688,'\x01'), piVar3 != (int *)0x0))
     && (piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x4c058d5), piVar3 != (int *)0x0)) {
    (**(code **)(piVar3[1] + 0x104))((void *)(piVar3 + 1), this);
    piVar5 = *(int **)((int)this + 0x38);
    if (piVar3 != piVar5) {
      (**(code **)*piVar3)((void *)(piVar3));
      *(int **)((int)this + 0x38) = piVar3;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    aiStack_34[0] = -0x5ef27bb6;
    aiStack_34[1] = 0x510a95b;
    aiStack_34[2] = 0x40464100;
    uVar6 = 0;
    do {
      FUN_006b5060(aiStack_34 + 3);
      if (*(uint *)((int)&DAT_015ac44c + uVar6) != 0) {
        FUN_006b54b0(aiStack_34 + 3,*(uint *)((int)&DAT_015ac44c + uVar6),
                     *(int *)((int)&DAT_015ac450 + uVar6));
        SP_cString_c_str((int)(aiStack_34 + 3));
      }
      piVar5 = (int *)FUN_0081b6a0(piVar3,aiStack_34,0);
      param_1 = piVar5;
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      piVar2 = *(int **)((int)this + 0x40);
      if (piVar2 < *(int **)((int)this + 0x44)) {
        *(int **)((int)this + 0x40) = piVar2 + 1;
        if (piVar2 == (int *)0x0) goto LAB_00edb629;
        *piVar2 = (int)piVar5;
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
          goto LAB_00edb629;
        }
      }
      else {
        FUN_00edafd0((void *)((int)this + 0x3c),piVar2,(int *)&param_1);
        piVar5 = param_1;
LAB_00edb629: ;
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      SP_cString_cString(aiStack_34 + 3);
      uVar6 = uVar6 + 0xc;
    } while (uVar6 < 0x78);
  }
  FUN_00edaca0((int)this);
  FUN_00edad00((int)this);
  iVar1 = (int)this + 4;
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0xcc) = piVar3;
  *(int *)((int)this + 0xd0) = iVar1;
  *(undefined **)((int)this + 0xd4) = &DAT_0148a458;
  *(undefined4 *)((int)this + 0xd8) = 1;
  *(undefined4 *)((int)this + 0xdc) = 0;
  if ((piVar3 != (int *)0x0) && (iVar1 != 0)) {
    (**(code **)(*piVar3 + 0x24))((void *)(piVar3), iVar1,0x7e1e46d);
  }
  SP_cString_cString(local_14);
  return;
}
#undef aiStack_34
#undef local_14
#undef DAT_016c7aa4
#define DAT_016c7aa4 (*(int *)GIMG(0x16c7aa4))
