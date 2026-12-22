/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e93c00 @ 0x00e93c00 (SporeApp(V2).c:1681284)
void FUN_00e93c00(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01486c9c;
  FUN_00c8ad30((void *)param_1[3],0x50b2c615,1);
  FUN_00c8ad30((void *)param_1[3],0x50b2c617,1);
  FUN_00c8ad30((void *)param_1[3],0x50b2c616,1);
  FUN_00c8ad30((void *)param_1[3],0x5daac1a,1);
  FUN_00b638b0(param_1 + 0x10);
  FUN_00e92660(param_1);
  return;
}

// FUN_00e93e10 @ 0x00e93e10 (SporeApp(V2).c:1681361) [vcall_this]
void FUN_00e93e10(void *this, int *param_1)
{
  int *piVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  undefined *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  undefined4 uVar9;
  
  bVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x24))((void *)(*(int *)((int)this + 0xc)));
  iVar4 = (**(code **)(**(int **)((int)this + 0xc) + 0xac))((void *)(*(int *)((int)this + 0xc)));
  puVar5 = (undefined *)FUN_00b5b800();
  if ((puVar5 == &DAT_01654c04) && (iVar4 != 0)) {
    cVar3 = '\0';
    piVar6 = (int *)FUN_00b30d70();
    if (piVar6 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar6 + 0xa8))((void *)(piVar6));
    }
    bVar2 = bVar2 & cVar3 == '\0';
    if (bVar2 == 0) {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffff7;
    }
    else {
      *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) | 8;
      *(undefined1 *)(iVar4 + 0x5c) = 2;
    }
    puVar7 = (undefined4 *)(**(code **)(*param_1 + 0xbc))((void *)(param_1));
    piVar1 = (int *)puVar7[1];
    for (piVar6 = (int *)*puVar7; piVar6 != piVar1; piVar6 = piVar6 + 1) {
      iVar4 = *piVar6;
      if (bVar2 == 0) {
        iVar4 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34));
        *(uint *)(iVar4 + 4) = *(uint *)(iVar4 + 4) & 0xfffffff7;
      }
      else {
        iVar8 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34));
        *(uint *)(iVar8 + 4) = *(uint *)(iVar8 + 4) | 8;
        iVar4 = (**(code **)(*(int *)(iVar4 + 0x34) + 0xac))((void *)(iVar4 + 0x34));
        *(undefined1 *)(iVar4 + 0x5c) = 2;
      }
    }
  }
  cVar3 = (**(code **)(param_1[0x48] + 0x58))((void *)(param_1 + 0x48));
  if (cVar3 == '\0') {
    uVar9 = FUN_00c88910(*(void **)((int)this + 0xc),0x50b2c616);
    if ((char)uVar9 != '\0') {
      FUN_00c8ad30(*(void **)((int)this + 0xc),0x50b2c616,1);
    }
  }
  else {
    uVar9 = FUN_00c88910(*(void **)((int)this + 0xc),0x50b2c616);
    if ((char)uVar9 == '\0') {
      Simulator_cSpatialObject_CreateAndStartEffect(*(void **)((int)this + 0xc),0x44c5ccd5,0,0x50b2c616);
      return;
    }
  }
  return;
}

// FUN_00e93f50 @ 0x00e93f50 (SporeApp(V2).c:1681428) [ci_lift, frame, reloc_const, vcall_this]
#undef DAT_0167a60c
#undef DAT_016c5c70
#undef DAT_016c5c74
#undef _DAT_016c5c84
#define DAT_0167a60c (*(int * *)GIMG(0x167a60c))
#define DAT_016c5c70 (*(float *)GIMG(0x16c5c70))
#define DAT_016c5c74 (*(float *)GIMG(0x16c5c74))
#define _DAT_016c5c84 (*(undefined4 *)GIMG(0x16c5c84))
void FUN_00e93f50_ghidra(void *this, int param_1, void *param_2)
{
  GHIDRA_FRAME(0x78);
  float fVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  undefined *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  float10 fVar11;
  longlong lVar12;
#define iStack_78 GHIDRA_FVAR(int, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define auStack_5c GHIDRA_FARR(undefined4, [9], 0x5c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(short, 0x36)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  iVar3 = FUN_00a1ad10((int)param_2);
  if (iVar3 == 0) {
    iVar3 = 0x79610ed9;
  }
  else if (iVar3 == 1) {
    iVar3 = 0x5de08196;
  }
  else {
    iVar3 = 0x4ae13146;
  }
  bVar2 = FUN_00c9bf10(param_1);
  if ((bVar2) && (uVar4 = FUN_00c88940(*(void **)((int)this + 0xc),iVar3), (char)uVar4 == '\0')) {
    FUN_00c8b1a0(*(void **)((int)this + 0xc),iVar3);
    piVar5 = (int *)FUN_00c888e0(*(void **)((int)this + 0xc),iVar3);
    local_34 = (float)DAT_016c5c70;
    local_30 = (float)DAT_016c5c74;
    local_36 = 0;
    local_2c = (float)DAT_016c5c78;
    local_38 = 0;
    local_28 = 0x3f800000;
    FUN_0041cb40(local_24,(undefined4 *)&DAT_016c5c4c);
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fStack_74 = *pfVar6;
    fStack_6c = 1.0 / SQRT(fStack_74 * fStack_74 + pfVar6[1] * pfVar6[1] + pfVar6[2] * pfVar6[2] +
                           1e-08);
    fStack_74 = fStack_74 * fStack_6c;
    puStack_70 = (undefined *)ghidra_f2p((fStack_6c * pfVar6[1]));
    fStack_6c = fStack_6c * pfVar6[2];
    iVar3 = (**(code **)(**(int **)((int)this + 0xc) + 0x68))((void *)(*(int *)((int)this + 0xc)));
    fStack_60 = *(float *)(iVar3 + 0x14);
    fStack_68 = fStack_60 * fStack_74;
    fStack_64 = fStack_60 * ghidra_p2f((void *)(puStack_70));
    fStack_60 = fStack_60 * fStack_6c;
    pfVar6 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fStack_68 = fStack_68 + *pfVar6;
    fStack_60 = pfVar6[2] + fStack_60;
    fStack_64 = pfVar6[1] + fStack_64;
    local_38 = local_38 | 4;
    local_36 = local_36 + 1;
    local_34 = fStack_68;
    local_30 = fStack_64;
    local_2c = fStack_60;
    pfVar6 = (float *)(**(code **)(**(int **)((int)this + 0xc) + 0x30))((void *)(*(int *)((int)this + 0xc)));
    FUN_0059c190(auStack_5c,pfVar6);
    puVar8 = auStack_5c;
    puVar10 = local_24;
    for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar10 = *puVar8;
      puVar8 = puVar8 + 1;
      puVar10 = puVar10 + 1;
    }
    local_38 = local_38 | 2;
    local_36 = local_36 + 1;
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), &local_38);
  }
  else {
    bVar2 = FUN_00c9bf10(param_1);
    if ((!bVar2) && (uVar4 = FUN_00c88940(*(void **)((int)this + 0xc),iVar3), (char)uVar4 != '\0'))
    {
      FUN_00c8ad30(*(void **)((int)this + 0xc),iVar3,1);
    }
  }
  if ((_DAT_016c5c84 & 1) == 0) {
    _DAT_016c5c84 = _DAT_016c5c84 | 1;
    fVar11 = FUN_00ce6940(((int)GIMG(0x1581208)));
    DAT_016c5c80 = (float)fVar11;
  }
  if ((_DAT_016c5c84 & 2) == 0) {
    _DAT_016c5c84 = _DAT_016c5c84 | 2;
    fVar11 = FUN_00ce6930(((int)GIMG(0x1581208)));
    DAT_016c5c7c = (float)fVar11;
  }
  fVar11 = FUN_00bfc490((int *)(param_1 + 0x120));
  fVar1 = (float)fVar11;
  if ((float10)0 < fVar11) {
    if (DAT_016c5c7c <= fVar1) {
      if (DAT_016c5c80 <= fVar1) {
        iStack_78 = 2;
        if (0.999 <= fVar1) {
          iStack_78 = 1;
        }
      }
      else {
        iStack_78 = 3;
      }
    }
    else {
      iStack_78 = 4;
    }
  }
  else {
    iStack_78 = 5;
  }
  bVar2 = false;
  if (iStack_78 != *(int *)((int)this + 0x60)) {
    if ((*(int *)((int)this + 0x60) == 0) || (iStack_78 == 1)) {
      bVar2 = true;
    }
    else if (iStack_78 == 5) {
      *(undefined1 *)((int)this + 0x35) = 1;
      FUN_00bc3130((int)this + 0x40);
      *(undefined4 *)((int)this + 0x38) = 300;
      *(undefined4 *)((int)this + 0x3c) = 0;
      iVar3 = FUN_00a1ad10((int)param_2);
      if (iVar3 == 0) {
        iVar3 = -0x7cdb17b8;
      }
      else if (iVar3 == 1) {
        iVar3 = 0x47604335;
      }
      else {
        iVar3 = -0x5b0ab69b;
      }
      FUN_00c8ad30(*(void **)((int)this + 0xc),iVar3,1);
      FUN_00c8b210(*(void **)((int)this + 0xc),iVar3);
    }
    else {
      *(undefined1 *)((int)this + 0x35) = 0;
      bVar2 = true;
    }
  }
  if (*(char *)((int)this + 0x35) != '\0') {
    lVar12 = FUN_00bc3190((int)this + 0x40);
    uVar9 = (uint)((ulonglong)lVar12 >> 0x20);
    if ((*(uint *)((int)this + 0x3c) <= uVar9) &&
       ((*(uint *)((int)this + 0x3c) < uVar9 || (*(uint *)((int)this + 0x38) < (uint)lVar12)))) {
      FUN_00bc3170((int)this + 0x40);
      *(undefined1 *)((int)this + 0x35) = 0;
      bVar2 = true;
    }
  }
  puVar7 = (undefined *)FUN_00b5b800();
  if (puVar7 == &DAT_01654c04) {
    if (DAT_0167a60c == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)DoAllocateBuckets_e68c90(200,"Simulator/SimSingleton",0);
      if (puVar8 == (undefined4 *)0x0) {
        DAT_0167a60c = (undefined4 *)0x0;
      }
      else {
        DAT_0167a60c = FUN_00ae5c30(puVar8);
      }
    }
    uVar9 = FUN_00ae3d40(DAT_0167a60c,(int)param_2);
    if ((char)uVar9 != '\0') {
      *(int *)((int)this + 0x60) = iStack_78;
      return;
    }
  }
  if (!bVar2) {
    *(int *)((int)this + 0x60) = iStack_78;
    return;
  }
  fStack_74 = 0.0;
  puStack_70 = (undefined *)0x0;
  fStack_6c = 0.0;
  switch(iStack_78) {
  case 1: ;
    fStack_74 = *(float *)(param_1 + 0x20c);
    puStack_70 = *(undefined **)(param_1 + 0x210);
    fStack_6c = *(float *)(param_1 + 0x214);
    break;
  case 2: ;
    fStack_74 = *(float *)(param_1 + 0x1e8);
    puStack_70 = *(undefined **)(param_1 + 0x1ec);
    fStack_6c = *(float *)(param_1 + 0x1f0);
    break;
  case 3: ;
    fStack_74 = *(float *)(param_1 + 500);
    puStack_70 = *(undefined **)(param_1 + 0x1f8);
    fStack_6c = *(float *)(param_1 + 0x1fc);
    break;
  case 4: ;
    fStack_74 = *(float *)(param_1 + 0x200);
    puStack_70 = *(undefined **)(param_1 + 0x204);
    fStack_6c = *(float *)(param_1 + 0x208);
    break;
  case 5: ;
    fStack_74 = -1290983.8;
    puStack_70 = &DAT_00b1b104;
    fStack_6c = 1.6441538e-12;
    break;
  default: ;
    goto switchD_00e94359_default;
  }
  if (fStack_74 != 0.0) {
    (**(code **)(*(int *)(param_1 + 0x34) + 0x94))((void *)(param_1 + 0x34), &fStack_74);
    *(int *)((int)this + 0x60) = iStack_78;
    return;
  }
switchD_00e94359_default: ;
  FUN_00c99c30(param_2);
  *(int *)((int)this + 0x60) = iStack_78;
  return;
}
#undef iStack_78
#undef fStack_74
#undef puStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef auStack_5c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_0167a60c
#undef DAT_016c5c70
#undef DAT_016c5c74
#undef _DAT_016c5c84
#define DAT_0167a60c (*(undefined * *)GIMG(0x167a60c))
#define DAT_016c5c70 (*(undefined4 *)GIMG(0x16c5c70))
#define DAT_016c5c74 (*(undefined4 *)GIMG(0x16c5c74))

// FUN_00e94450 @ 0x00e94450 (SporeApp(V2).c:1681656) [frame, vcall_this]
#undef DAT_016c5c70
#undef DAT_016c5c74
#define DAT_016c5c70 (*(float *)GIMG(0x16c5c70))
#define DAT_016c5c74 (*(float *)GIMG(0x16c5c74))
void FUN_00e94450(void *this, int param_1)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  int *piVar7;
  float *pfVar8;
  float fVar9;
  int iVar10;
#define uStack_3c GHIDRA_FVAR(ushort, 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((*(char *)(param_1 + 0x218) == '\0') && (*(int *)(param_1 + 0x21c) < 1)) {
    FUN_00e93160(this,(int *)0x0);
    uVar6 = FUN_00c88910(*(void **)((int)this + 0xc),0x50b2c615);
    if ((char)uVar6 != '\0') {
      FUN_00c8ad30(*(void **)((int)this + 0xc),0x50b2c615,1);
    }
    uVar6 = FUN_00c88910(*(void **)((int)this + 0xc),0x50b2c617);
    if ((char)uVar6 != '\0') {
      FUN_00c8ad30(*(void **)((int)this + 0xc),0x50b2c617,1);
      return;
    }
  }
  else {
    FUN_00e93160(this,(int *)&DAT_00000001);
    if (*(char *)(param_1 + 0x218) == '\0') {
      uVar6 = FUN_00c88910(*(void **)((int)this + 0xc),0x50b2c617);
      if ((char)uVar6 != '\0') {
        return;
      }
      Simulator_cSpatialObject_CreateAndStartEffect(*(void **)((int)this + 0xc),0x55d8efe6,0,0x50b2c617);
      iVar10 = 0x50b2c617;
    }
    else {
      uVar6 = FUN_00c88910(*(void **)((int)this + 0xc),0x50b2c615);
      if ((char)uVar6 != '\0') {
        return;
      }
      Simulator_cSpatialObject_CreateAndStartEffect(*(void **)((int)this + 0xc),-0x1f5a593e,0,0x50b2c615);
      iVar10 = 0x50b2c615;
    }
    piVar7 = (int *)FUN_00c888e0(*(void **)((int)this + 0xc),iVar10);
    if (piVar7 != (int *)0x0) {
      local_34 = DAT_016c5c70;
      local_30 = DAT_016c5c74;
      local_2c = DAT_016c5c78;
      local_38 = 0.0;
      local_28 = 0x3f800000;
      FUN_0041cb40(local_24,(undefined4 *)&DAT_016c5c4c);
      (**(code **)(*piVar7 + 0x20))((void *)(piVar7), &local_38);
      fVar5 = local_30;
      fVar4 = local_34;
      fVar3 = local_38;
      iVar10 = (**(code **)(*(int *)(param_1 + 0x34) + 0x68))((void *)(param_1 + 0x34));
      fVar9 = *(float *)(iVar10 + 0x14) - *(float *)(iVar10 + 8);
      pfVar8 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      fVar1 = *pfVar8;
      fVar2 = 1.0 / SQRT(fVar1 * fVar1 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2] + 1e-08);
      uStack_3c = uStack_3c | 4;
      sStack_3a = sStack_3a + 1;
      local_38 = fVar1 * fVar2 * fVar9 + fVar3;
      local_34 = pfVar8[1] * fVar2 * fVar9 + fVar4;
      local_30 = pfVar8[2] * fVar2 * fVar9 + fVar5;
      (**(code **)(*piVar7 + 0x18))((void *)(piVar7), &uStack_3c);
    }
  }
  return;
}
#undef uStack_3c
#undef sStack_3a
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef DAT_016c5c70
#undef DAT_016c5c74
#define DAT_016c5c70 (*(undefined4 *)GIMG(0x16c5c70))
#define DAT_016c5c74 (*(undefined4 *)GIMG(0x16c5c74))
