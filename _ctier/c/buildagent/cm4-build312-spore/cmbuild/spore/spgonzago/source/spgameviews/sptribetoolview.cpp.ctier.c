/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c91a40 @ 0x00c91a40 (SporeApp(V2).c:1381744) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00c91a40_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = FUN_00c8f6e0(param_1,10);
  local_c = 0x1ae006ab;
  local_8 = 0;
  local_4 = 0xf37c24e6;
  puVar3 = (undefined *)FUN_00b5b800();
  if (puVar3 == &DAT_01654c02) {
    iVar4 = FUN_00a1ad10((int)param_1);
    if (iVar4 == 0) {
      local_c = 0x1ae006ab;
    }
    else if (iVar4 == 1) {
      local_c = 0x1ae006a8;
    }
    else if (iVar4 == 2) {
      local_c = 0x1ae006a9;
    }
  }
  else {
    iVar4 = FUN_00a1ad10((int)param_1);
    if (iVar4 == 0) {
      local_c = 0x9ce9ce8c;
    }
    else if (iVar4 == 1) {
      local_c = 0x9ce9ce8f;
    }
    else if (iVar4 == 2) {
      local_c = 0x9ce9ce8e;
    }
  }
  piVar1 = piVar2 + 0xd;
  (**(code **)(piVar2[0xd] + 0x94))((void *)(piVar2 + 0xd), &local_c);
  iVar4 = *piVar1;
  piVar5 = FUN_00b3d520();
  (**(code **)(iVar4 + 0xa0))(piVar5);
  iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
  if (iVar4 != 0) {
    iVar4 = (**(code **)(*piVar1 + 0xac))((void *)(piVar1));
    piVar1 = *(int **)(iVar4 + 100);
    if (piVar2 != piVar1) {
      (**(code **)*piVar2)((void *)(piVar2));
      *(int **)(iVar4 + 100) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  SP_cTribeTool_GetToolTypeAsCharStar((int)piVar2);
  FUN_00c9dd50((int)piVar2);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00d0c170 @ 0x00d0c170 (SporeApp(V2).c:1460464) [ci_lift, code_label, frame, vcall_this]
#undef DAT_0169d590
#undef _DAT_0169d5e4
#undef _DAT_0169d5e8
#undef _DAT_0169d5ec
#define DAT_0169d590 (*(float *)GIMG(0x169d590))
#define _DAT_0169d5e4 (*(undefined4 *)GIMG(0x169d5e4))
#define _DAT_0169d5e8 (*(undefined4 *)GIMG(0x169d5e8))
#define _DAT_0169d5ec (*(undefined4 *)GIMG(0x169d5ec))
undefined4 FUN_00d0c170_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00d0c50c();
  extern uint LAB_00d0c582();
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
  undefined4 uVar8;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define afStack_24 GHIDRA_FARR(float, [9], 0x24)
  
  if (*(int *)(param_1 + 0xc4) == 0) {
    return 0;
  }
  local_58 = 1.917121e-38;
  piVar1 = (int *)FUN_00b3d240();
  local_5c = DAT_0169d590;
  local_58 = (float)DAT_0169d594;
  uVar8 = 0;
  pfVar3 = &local_38;
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), pfVar3,0,DAT_0169d58c);
  pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
  fStack_40 = fStack_4c - *pfVar2;
  local_38 = fStack_44 - pfVar2[2];
  fStack_3c = fStack_48 - pfVar2[1];
  fVar7 = 1.0 / SQRT(fStack_3c * fStack_3c + local_38 * local_38 + fStack_40 * fStack_40);
  fStack_40 = fVar7 * fStack_40;
  fStack_3c = fStack_3c * fVar7;
  local_5c = *(float *)(param_1 + 0xcc) - fStack_40;
  local_58 = *(float *)(param_1 + 0xd0) - fStack_3c;
  local_38 = local_38 * fVar7;
  fVar7 = *(float *)(param_1 + 0xd4) - local_38;
  if (SQRT(local_58 * local_58 + fVar7 * fVar7 + local_5c * local_5c) <= 0.01) goto LAB_00d0c582;
  FUN_00698180(&fStack_34,(float *)(param_1 + 0xcc),&fStack_40);
  fVar5 = (float10)ghidra_CIacos();
  fVar7 = (float)(fVar5 + fVar5);
  local_5c = fStack_34;
  local_58 = fStack_30;
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)), pfVar3,uVar8,fVar7);
  if (pfVar3[2] * fStack_2c + pfVar3[1] * local_58 + local_5c * *pfVar3 <= 0.0) {
    fVar5 = (float10)fVar7 * (float10)-0.5;
    fVar6 = (float10)fsin(fVar5);
    fVar5 = (float10)fcos(fVar5);
  }
  else {
    fVar5 = (float10)fVar7 * (float10)0.5;
    fVar6 = (float10)fsin(fVar5);
    fVar5 = (float10)fcos(fVar5);
  }
  fStack_2c = (float)fVar6;
  fStack_30 = fStack_2c * _DAT_0169d5e8;
  fStack_34 = fStack_2c * _DAT_0169d5e4;
  fStack_28 = (float)fVar5;
  fStack_2c = fStack_2c * _DAT_0169d5ec;
  local_5c = fStack_34;
  local_58 = fStack_30;
  pfVar3 = (float *)FUN_007dcb00(afStack_24,(float *)(param_1 + 0xd8),&fStack_34);
  local_5c = *pfVar3;
  local_58 = pfVar3[1];
  (**(code **)(**(int **)(param_1 + 0xc4) + 0x3c))((void *)(*(int *)(param_1 + 0xc4)), &local_5c);
  pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
  if (((*pfVar3 == *(float *)(param_1 + 0x2ac)) && (pfVar3[1] == *(float *)(param_1 + 0x2b0))) &&
     (pfVar3[2] == *(float *)(param_1 + 0x2b4))) {
    pfVar3 = (float *)(param_1 + 0x29c);
    pfVar2 = (float *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x30))((void *)(*(int *)(param_1 + 0xc4)));
    uVar8 = FUN_005b1c80(pfVar2,pfVar3);
    if ((char)uVar8 == '\0') goto LAB_00d0c50c;
    if (*(int *)(param_1 + 0x2b8) == 0) {
      (**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
      uVar8 = FUN_00435e90();
      *(undefined4 *)(param_1 + 0x2b8) = uVar8;
      FUN_00571f80();
    }
  }
  else {
LAB_00d0c50c: ;
    if (*(int *)(param_1 + 0x2b8) != 0) {
      FUN_00572020();
      *(undefined4 *)(param_1 + 0x2b8) = 0;
    }
  }
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x30))((void *)(*(int *)(param_1 + 0xc4)));
  *(undefined4 *)(param_1 + 0x29c) = *puVar4;
  *(undefined4 *)(param_1 + 0x2a0) = puVar4[1];
  *(undefined4 *)(param_1 + 0x2a4) = puVar4[2];
  *(undefined4 *)(param_1 + 0x2a8) = puVar4[3];
  puVar4 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0xc4) + 0x2c))((void *)(*(int *)(param_1 + 0xc4)));
  *(undefined4 *)(param_1 + 0x2ac) = *puVar4;
  *(undefined4 *)(param_1 + 0x2b0) = puVar4[1];
  *(undefined4 *)(param_1 + 0x2b4) = puVar4[2];
LAB_00d0c582: ;
  if (*(int **)(param_1 + 0xbc) != (int *)0x0) {
    DAT_0169dda0 = (**(code **)(**(int **)(param_1 + 0xbc) + 0xc))((void *)(*(int *)(param_1 + 0xbc)), 0x2ee8eeb);
  }
  return 0;
}
#undef local_5c
#undef local_58
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef local_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef afStack_24
#undef DAT_0169d590
#undef _DAT_0169d5e4
#undef _DAT_0169d5e8
#undef _DAT_0169d5ec
#define DAT_0169d590 (*(undefined4 *)GIMG(0x169d590))

// FUN_00e932d0 @ 0x00e932d0 (SporeApp(V2).c:1680991) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e932d0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_01486c4c;
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 0xc))(1);
    piVar1 = (int *)param_1[0x1a];
    if (piVar1 != (int *)0x0) {
      param_1[0x1a] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar2 = FUN_00c888e0((void *)param_1[3],0x49b925c);
  if (iVar2 != 0) {
    FUN_00c8ad30((void *)param_1[3],0x49b925c,1);
  }
  iVar2 = FUN_00c888e0((void *)param_1[3],0x49b925d);
  if (iVar2 != 0) {
    FUN_00c8ad30((void *)param_1[3],0x49b925d,1);
  }
  if ((int *)param_1[0x1a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a] + 4))();
  }
  FUN_00b638b0(param_1 + 0x10);
  FUN_00e92660(param_1);
  return;
}

// FUN_00e934f0 @ 0x00e934f0 (SporeApp(V2).c:1681038) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_0167a60c
#undef _DAT_016c5b9c
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define _DAT_016c5b9c (*(undefined4 *)GIMG(0x16c5b9c))
void FUN_00e934f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x88);
  bool bVar1;
  undefined4 uVar2;
  int *piVar3;
  float *pfVar4;
  int iVar5;
  undefined *puVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  float10 fVar11;
  longlong lVar12;
#define local_88 GHIDRA_FVAR(int *, 0x88)
#define iStack_84 GHIDRA_FVAR(int, 0x84)
#define iStack_80 GHIDRA_FVAR(int, 0x80)
#define iStack_7c GHIDRA_FVAR(int, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define uStack_5c GHIDRA_FVAR(ushort, 0x5c)
#define sStack_5a GHIDRA_FVAR(short, 0x5a)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define auStack_48 GHIDRA_FARR(undefined4, [9], 0x48)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_88 = (int *)0x0;
  }
  else {
    local_88 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0x116d858);
  }
  bVar1 = FUN_00c9cfc0((int)local_88);
  if ((bVar1) && (uVar2 = FUN_00c88940(*(void **)(param_1 + 0xc),0x4a6b8058), (char)uVar2 == '\0'))
  {
    FUN_00c8b1a0(*(void **)(param_1 + 0xc),0x4a6b8058);
    piVar3 = (int *)FUN_00c888e0(*(void **)(param_1 + 0xc),0x4a6b8058);
    fStack_58 = (float)DAT_016c5c00;
    fStack_54 = (float)DAT_016c5c04;
    sStack_5a = 0;
    fStack_50 = (float)DAT_016c5c08;
    uStack_5c = 0;
    uStack_4c = 0x3f800000;
    FUN_0041cb40(auStack_48,(undefined4 *)&DAT_016c5bdc);
    pfVar4 = (float *)(**(code **)(local_88[0xd] + 0x2c))((void *)(local_88 + 0xd));
    fStack_68 = *pfVar4;
    fStack_78 = 1.0 / SQRT(fStack_68 * fStack_68 + pfVar4[1] * pfVar4[1] + pfVar4[2] * pfVar4[2] +
                           1e-08);
    fStack_68 = fStack_68 * fStack_78;
    fStack_64 = fStack_78 * pfVar4[1];
    fStack_60 = fStack_78 * pfVar4[2];
    iVar5 = (**(code **)(**(int **)(param_1 + 0xc) + 0x68))((void *)(*(int *)(param_1 + 0xc)));
    fStack_6c = *(float *)(iVar5 + 0x14);
    fStack_74 = fStack_6c * fStack_68;
    fStack_70 = fStack_6c * fStack_64;
    fStack_6c = fStack_6c * fStack_60;
    pfVar4 = (float *)(**(code **)(local_88[0xd] + 0x2c))((void *)(local_88 + 0xd));
    fStack_74 = fStack_74 + *pfVar4;
    fStack_6c = pfVar4[2] + fStack_6c;
    fStack_70 = pfVar4[1] + fStack_70;
    uStack_5c = uStack_5c | 4;
    sStack_5a = sStack_5a + 1;
    fStack_58 = fStack_74;
    fStack_54 = fStack_70;
    fStack_50 = fStack_6c;
    pfVar4 = (float *)(**(code **)(**(int **)(param_1 + 0xc) + 0x30))((void *)(*(int *)(param_1 + 0xc)));
    FUN_0059c190(auStack_24,pfVar4);
    puVar7 = auStack_24;
    puVar10 = auStack_48;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *puVar7;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
    }
    uStack_5c = uStack_5c | 2;
    sStack_5a = sStack_5a + 1;
    (**(code **)(*piVar3 + 0x18))((void *)(piVar3), &uStack_5c);
  }
  else {
    bVar1 = FUN_00c9cfc0((int)local_88);
    if ((!bVar1) &&
       (uVar2 = FUN_00c88940(*(void **)(param_1 + 0xc),0x4a6b8058), (char)uVar2 != '\0')) {
      FUN_00c8ad30(*(void **)(param_1 + 0xc),0x4a6b8058,1);
    }
  }
  if ((_DAT_016c5b9c & 1) == 0) {
    _DAT_016c5b9c = _DAT_016c5b9c | 1;
    fVar11 = SP_FIGHT_memory_block_GetAttackAngle(((int)GIMG(0x1581208)));
    DAT_016c5b98 = (float)fVar11;
  }
  if ((_DAT_016c5b9c & 2) == 0) {
    _DAT_016c5b9c = _DAT_016c5b9c | 2;
    fVar11 = GetDepthFallOff(((int)GIMG(0x1581208)));
    DAT_016c5b94 = (float)fVar11;
  }
  fVar11 = FUN_00bfc490(local_88 + 0x48);
  fStack_78 = (float)fVar11;
  if ((float10)0 < fVar11) {
    if (DAT_016c5b94 <= fStack_78) {
      if (DAT_016c5b98 <= fStack_78) {
        iVar5 = 2;
        if (0.999 <= fStack_78) {
          iVar5 = 1;
        }
      }
      else {
        iVar5 = 3;
      }
    }
    else {
      iVar5 = 4;
    }
  }
  else {
    iVar5 = 5;
  }
  iStack_84 = 0;
  iStack_80 = 0;
  iStack_7c = 0;
  bVar1 = false;
  if (iVar5 != *(int *)(param_1 + 0x38)) {
    if (*(int *)(param_1 + 0x38) == 0) {
      bVar1 = true;
    }
    else if (iVar5 == 1) {
      *(undefined1 *)(param_1 + 0x35) = 1;
      FUN_00bc3130(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x60) = 500;
      *(undefined4 *)(param_1 + 100) = 0;
    }
    else if (iVar5 == 5) {
      *(undefined1 *)(param_1 + 0x35) = 1;
      FUN_00bc3130(param_1 + 0x40);
      *(undefined4 *)(param_1 + 0x60) = 300;
      *(undefined4 *)(param_1 + 100) = 0;
      FUN_00c8b210(*(void **)(param_1 + 0xc),-0x3c010fd5);
    }
    else {
      *(undefined1 *)(param_1 + 0x35) = 0;
      bVar1 = true;
    }
  }
  if (*(char *)(param_1 + 0x35) != '\0') {
    lVar12 = FUN_00bc3190(param_1 + 0x40);
    uVar9 = (uint)((ulonglong)lVar12 >> 0x20);
    if ((*(uint *)(param_1 + 100) <= uVar9) &&
       ((*(uint *)(param_1 + 100) < uVar9 || (*(uint *)(param_1 + 0x60) < (uint)lVar12)))) {
      FUN_00bc3170(param_1 + 0x40);
      *(undefined1 *)(param_1 + 0x35) = 0;
      bVar1 = true;
    }
  }
  puVar6 = (undefined *)FUN_00b5b800();
  if (puVar6 == &DAT_01654c04) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar7 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar7);
      }
    }
    puVar7 = DAT_0167a60c;
    iVar8 = FUN_00c9d9e0((int)local_88);
    uVar9 = FUN_00ae3d40(puVar7,iVar8);
    if ((char)uVar9 != '\0') {
      bVar1 = false;
    }
  }
  *(int *)(param_1 + 0x38) = iVar5;
  if (!bVar1) {
    return;
  }
  iVar5 = (**(code **)(*local_88 + 0x58))((void *)(local_88));
  switch(*(undefined4 *)(param_1 + 0x38)) {
  case 1: ;
    if (iVar5 != 10) {
      iVar5 = FUN_00c9cec0(iVar5);
      piVar3 = (int *)(iVar5 + 0x14);
      break;
    }
    goto switchD_00e938f8_default;
  case 2: ;
    iVar5 = FUN_00c9cec0(iVar5);
    piVar3 = (int *)(iVar5 + 0x5c);
    break;
  case 3: ;
    iVar5 = FUN_00c9cec0(iVar5);
    piVar3 = (int *)(iVar5 + 0x50);
    break;
  case 4: ;
    iVar5 = FUN_00c9cec0(iVar5);
    piVar3 = (int *)(iVar5 + 0x44);
    break;
  case 5: ;
    iVar5 = FUN_00c9cec0(iVar5);
    iStack_80 = *(int *)(iVar5 + 0x18);
    iStack_7c = *(int *)(iVar5 + 0x1c);
    iStack_84 = 0x790cb2;
    goto LAB_00e93980;
  default: ;
    goto switchD_00e938f8_default;
  }
  iStack_84 = *piVar3;
  iStack_80 = piVar3[1];
  iStack_7c = piVar3[2];
switchD_00e938f8_default: ;
  if (iStack_84 != 0) {
LAB_00e93980: ;
    (**(code **)(local_88[0xd] + 0x94))((void *)(local_88 + 0xd), &iStack_84);
  }
  return;
}
#undef local_88
#undef iStack_84
#undef iStack_80
#undef iStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef uStack_5c
#undef sStack_5a
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef uStack_4c
#undef auStack_48
#undef auStack_24
#undef DAT_0167a60c
#undef _DAT_016c5b9c
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
