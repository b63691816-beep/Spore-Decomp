/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e93d50 @ 0x00e93d50 (SporeApp(V2).c:1681349)
undefined4 * FUN_00e93d50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e93c00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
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

// FUN_00e948b0 @ 0x00e948b0 (SporeApp(V2).c:1681738) [vcall_this]
void FUN_00e948b0(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar1 = (**(code **)(*param_1 + 100))((void *)(param_1), param_2);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*param_1 + 0x70))((void *)(param_1), param_2,DAT_015a8a3c,0,0,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}

// FUN_00e94900 @ 0x00e94900 (SporeApp(V2).c:1681759) [vcall_this]
void FUN_00e94900(int *param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if ((param_1 != (int *)0x0) && (param_2 != 0)) {
    iVar1 = (**(code **)(*param_1 + 100))((void *)(param_1), param_2);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        (**(code **)(*param_1 + 0x70))((void *)(param_1), param_2,DAT_015a8a3c,1,0,iVar2);
        (**(code **)(*param_1 + 0x74))((void *)(param_1), param_2,DAT_015a8a3c,0,iVar2);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
  }
  return;
}

// FUN_00e94a00 @ 0x00e94a00 (SporeApp(V2).c:1681781)
void FUN_00e94a00(void)
{
  DAT_016c5c88 = DAT_016c5c88 == '\0';
  return;
}

// FUN_00e94a10 @ 0x00e94a10 (SporeApp(V2).c:1681792) [vcall_this]
#undef _DAT_015a8aac
#define _DAT_015a8aac (*(undefined4 *)GIMG(0x15a8aac))
void FUN_00e94a10(void *this, undefined4 param_1, double param_2_, double param_3_, int *param_4, int param_5)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  if (((param_5 != 0) && ((*(uint *)(param_5 + 4) >> 0xe & 1) != 0)) &&
     ((*(uint *)(param_5 + 4) >> 0x12 & 1) == 0)) {
    if (0.1 < param_2) {
      if (*(char *)this == '\0') {
        FUN_00e948b0(param_4,param_5);
        *(undefined1 *)this = 1;
      }
      (**(code **)(*param_4 + 0x7c))((void *)(param_4), param_5,(param_3 / _DAT_015a8aac) * (param_2 / param_3));
      return;
    }
    if (*(char *)this != '\0') {
      FUN_00e94900(param_4,param_5);
      *(undefined1 *)this = 0;
      (**(code **)(*param_4 + 0x7c))((void *)(param_4), param_5,0x3f800000);
    }
  }
  return;
}
#undef _DAT_015a8aac

// FUN_00e94ad0 @ 0x00e94ad0 (SporeApp(V2).c:1681817) [vcall_this]
void FUN_00e94ad0(int *param_1, int param_2, undefined4 param_3)
{
  if (((param_1 != (int *)0x0) && (param_2 != 0)) && ((*(uint *)(param_2 + 4) >> 0xe & 1) != 0)) {
    (**(code **)(*param_1 + 0x74))((void *)(param_1), param_2,DAT_015a8a44,0,param_3);
    (**(code **)(*param_1 + 0x70))((void *)(param_1), param_2,DAT_015a8a44,0,0,param_3);
    (**(code **)(*param_1 + 0x74))((void *)(param_1), param_2,DAT_015a8a40,0,param_3);
    (**(code **)(*param_1 + 0x70))((void *)(param_1), param_2,DAT_015a8a40,2,0,param_3);
  }
  return;
}

// FUN_00e94b60 @ 0x00e94b60 (SporeApp(V2).c:1681831)
undefined4 * FUN_00e94b60(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  *param_1 = &PTR_FUN_01486d58;
  FUN_00b63890(param_1 + 0xe);
  FUN_00b63890(param_1 + 0x16);
  FUN_00b63890(param_1 + 0x1e);
  param_1[0x2b] = 0x40200000;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0x3f800000;
  param_1[0x2a] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = DAT_016c5ca0;
  param_1[0x2e] = DAT_016c5ca4;
  param_1[0x2f] = DAT_016c5ca8;
  param_1[0x30] = 0;
  param_1[0x31] = 0x40a00000;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  return param_1;
}

// FUN_00e94c50 @ 0x00e94c50 (SporeApp(V2).c:1681861) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e94c50_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486d58;
  if (param_1[0x26] != 0) {
    FUN_00572020();
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 0xc))(0);
    piVar1 = (int *)param_1[0x32];
    if (piVar1 != (int *)0x0) {
      param_1[0x32] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 0xc))(0);
    piVar1 = (int *)param_1[0x33];
    if (piVar1 != (int *)0x0) {
      param_1[0x33] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x33] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x33] + 4))();
  }
  if ((int *)param_1[0x32] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x32] + 4))();
  }
  FUN_00b638b0(param_1 + 0x1e);
  FUN_00b638b0(param_1 + 0x16);
  FUN_00b638b0(param_1 + 0xe);
  FUN_00e92660(param_1);
  return;
}

// FUN_00e94d10 @ 0x00e94d10 (SporeApp(V2).c:1681901) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e94d10_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0137e8e0();
  undefined4 stack0xffffffe0;
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  int *piVar4;
  int iVar5;
  undefined *puVar6;
  int iVar7;
  int unaff_EBX;
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xd0,"Simulator/cVehicleView",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00e94b60(puVar2);
  }
  if ((param_1 != (int *)0x0) &&
     (this = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0), this != (void *)0x0)) {
    cVar1 = (**(code **)(*(int *)((int)this + 0x34) + 0x90))((void *)((int)this + 0x34));
    if (cVar1 == '\0') {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), this);
    }
    else {
      puVar2 = (undefined4 *)(**(code **)(*(int *)((int)this + 0x34) + 0x98))((void *)((int)this + 0x34));
      local_1c = *puVar2;
      iVar5 = *piVar3;
      uStack_18 = puVar2[1];
      uStack_14 = puVar2[2];
      iVar7 = unaff_EBX + 0x18;
      puVar2 = &local_1c;
      piVar4 = FUN_00b3d520();
      (**(code **)(iVar5 + 0x28))(param_1,piVar4,puVar2,iVar7);
      iVar5 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
      if (iVar5 != 0) {
        puVar6 = (undefined *)FUN_00b5b800();
        if (puVar6 == &DAT_01654c10) {
          *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) & 0xfffffffb;
          piVar3[6] = DAT_015a8a48;
          piVar3[7] = DAT_015a8a4c;
          piVar3[8] = DAT_015a8a50;
        }
        else {
          *(uint *)(iVar5 + 4) = *(uint *)(iVar5 + 4) | 4;
          piVar4 = FUN_00c9f650(this,(int *)&stack0xffffffe0);
          piVar3[6] = *piVar4;
          piVar3[7] = piVar4[1];
          piVar3[8] = piVar4[2];
        }
        *(int *)(iVar5 + 0x4c) = piVar3[6];
        *(int *)(iVar5 + 0x50) = piVar3[7];
        *(int *)(iVar5 + 0x54) = piVar3[8];
        return piVar3;
      }
    }
  }
  return piVar3;
}
#undef local_1c
#undef uStack_18
#undef uStack_14

// FUN_00e94e50 @ 0x00e94e50 (SporeApp(V2).c:1681968) [ci_lift, frame, regvars, vcall_this]
void FUN_00e94e50_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  float fVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  int *piVar5;
  float unaff_retaddr;
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar5 = (int *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0xc0) = 0;
  puVar3 = (undefined4 *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
  *(undefined4 *)((int)this + 0xb4) = *puVar3;
  *(undefined4 *)((int)this + 0xb8) = puVar3[1];
  *(undefined4 *)((int)this + 0xbc) = puVar3[2];
  (**(code **)(*piVar5 + 0x70))((void *)(piVar5));
  pfVar4 = (float *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), auStack_c);
  fVar1 = pfVar4[1];
  fVar2 = pfVar4[2];
  *(float *)((int)this + 0xb4) = *pfVar4 * unaff_retaddr + *(float *)((int)this + 0xb4);
  *(float *)((int)this + 0xb8) = fVar1 * unaff_retaddr + *(float *)((int)this + 0xb8);
  *(float *)((int)this + 0xbc) = fVar2 * unaff_retaddr + *(float *)((int)this + 0xbc);
  return;
}
#undef auStack_c

// FUN_00e94f10 @ 0x00e94f10 (SporeApp(V2).c:1681997)
undefined4 * FUN_00e94f10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e94c50(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e94f30 @ 0x00e94f30 (SporeApp(V2).c:1682009) [frame, vcall_this, vcall_this_var]
void FUN_00e94f30(void *this, int *param_1, undefined4 param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x80);
  char param_4 = (char)param_4_;
  float fVar1;
  float fVar2;
  code *pcVar3;
  float fVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  int *piVar8;
  float *pfVar9;
  float10 fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define afStack_58 GHIDRA_FARR(float, [9], 0x58)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  piVar8 = param_1 + 0xd;
  cVar5 = (**(code **)(param_1[0xd] + 0x48))((void *)(param_1 + 0xd));
  if (cVar5 != '\0') {
    fVar4 = (float)param_3;
    if (param_3 < 0) {
      fVar4 = fVar4 + 4.2949673e+09;
    }
    fVar4 = fVar4 * 0.002;
    pfVar6 = (float *)(**(code **)(*piVar8 + 0x2c))((void *)(piVar8));
    fVar18 = *pfVar6;
    fVar1 = pfVar6[1];
    fVar2 = pfVar6[2];
    fVar15 = 1.0 / SQRT(fVar2 * fVar2 + fVar1 * fVar1 + fVar18 * fVar18 + 1e-08);
    fVar11 = fVar15 * fVar18;
    fVar13 = fVar1 * fVar15;
    fVar15 = fVar2 * fVar15;
    fStack_74 = fVar11;
    fStack_70 = fVar13;
    uStack_6c = fVar15;
    if (param_4 == '\0') {
      fVar10 = (float10)(**(code **)(*piVar8 + 0x70))((void *)(piVar8));
      fVar17 = (float)-(fVar10 + (float10)4.0);
      pfVar6 = (float *)(**(code **)(*piVar8 + 0x5c))((void *)(piVar8), &fStack_80);
      fVar12 = *pfVar6;
      fVar14 = pfVar6[1];
      fVar16 = pfVar6[2];
    }
    else {
      iVar7 = (**(code **)(*piVar8 + 0x68))((void *)(piVar8));
      fVar17 = *(float *)(iVar7 + 0x14) + *(float *)((int)this + 0xc4);
      fVar12 = fVar11;
      fVar14 = fVar13;
      fVar16 = fVar15;
    }
    pcVar3 = *(code **)(*piVar8 + 0x5c);
    fStack_78 = (fVar16 * fVar17 + fVar2) - *(float *)((int)this + 0xbc);
    fStack_7c = (fVar14 * fVar17 + fVar1) - *(float *)((int)this + 0xb8);
    fStack_80 = (fVar12 * fVar17 + fVar18) - *(float *)((int)this + 0xb4);
    *(float *)((int)this + 0xb4) = *(float *)((int)this + 0xb4) + fStack_80 * fVar4;
    *(float *)((int)this + 0xb8) = fStack_7c * fVar4 + *(float *)((int)this + 0xb8);
    *(float *)((int)this + 0xbc) = fStack_78 * fVar4 + *(float *)((int)this + 0xbc);
    pfVar6 = (float *)(*pcVar3)((void *)(piVar8), auStack_c);
    afStack_34[0] = fVar13 * pfVar6[1] - fVar11 * pfVar6[2];
    afStack_34[1] = fVar2 * pfVar6[2] - fVar13 * *pfVar6;
    afStack_34[2] = fVar11 * *pfVar6 - fVar2 * pfVar6[1];
    fVar18 = 1.0 / SQRT(afStack_34[1] * afStack_34[1] +
                        afStack_34[2] * afStack_34[2] + afStack_34[0] * afStack_34[0]);
    afStack_34[0] = fVar18 * afStack_34[0];
    afStack_34[2] = afStack_34[2] * fVar18;
    afStack_34[1] = afStack_34[1] * fVar18;
    fVar18 = afStack_34[2] * fVar11 - afStack_34[1] * fVar13;
    fStack_20 = afStack_34[1] * fVar2 - fVar11 * afStack_34[0];
    fStack_24 = fVar13 * afStack_34[0] - afStack_34[2] * fVar2;
    afStack_34[3] = 1.0 / SQRT(fVar18 * fVar18 + fStack_24 * fStack_24 + fStack_20 * fStack_20);
    fStack_20 = fStack_20 * afStack_34[3];
    fStack_24 = fStack_24 * afStack_34[3];
    afStack_34[3] = afStack_34[3] * fVar18;
    uStack_68 = DAT_016c62ac;
    fStack_18 = fStack_74;
    uStack_64 = DAT_016c62b0;
    fStack_1c = fStack_78;
    uStack_60 = DAT_016c62b4;
    fStack_14 = fStack_70;
    uStack_6c = 0.0;
    uStack_5c = 0x3f800000;
    FUN_0041cb40(afStack_58,(undefined4 *)&DAT_016c6288);
    fVar18 = *(float *)((int)this + 0xc0);
    pfVar6 = afStack_34;
    pfVar9 = afStack_58;
    for (iVar7 = 9; iVar7 != 0; iVar7 = iVar7 + -1) {
      *pfVar9 = *pfVar6;
      pfVar6 = pfVar6 + 1;
      pfVar9 = pfVar9 + 1;
    }
    GHIDRA_PART(ushort, uStack_6c, 0) = SUB42(uStack_6c,0) | 2;
    GHIDRA_PART(ushort, uStack_6c, 2) = GHIDRA_PART(ushort, uStack_6c, 2) + 1;
    fVar18 = (SQRT(fStack_80 * fStack_80 + fStack_7c * fStack_7c + fVar4 * fVar4) * 0.035 - fVar18)
             * fVar15 + fVar18;
    *(float *)((int)this + 0xc0) = fVar18;
    FUN_005a2d90(&uStack_6c,fVar18);
    uStack_60 = *(undefined4 *)((int)this + 0xbc);
    uStack_68 = *(undefined4 *)((int)this + 0xb4);
    uStack_64 = *(undefined4 *)((int)this + 0xb8);
    uStack_6c = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_6c, 2) + 1,(ushort)uStack_6c) | 4);
    (**(code **)(*param_1 + 0x18))((void *)(param_1), &uStack_6c);
  }
  return;
}
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef afStack_58
#undef afStack_34
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_c

// FUN_00e953a0 @ 0x00e953a0 (SporeApp(V2).c:1682140) [frame, vcall_this]
void FUN_00e953a0(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x140);
  float fVar1;
  char cVar2;
  float *pfVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
#define fStack_13c GHIDRA_FVAR(float, 0x13c)
#define fStack_138 GHIDRA_FVAR(float, 0x138)
#define fStack_134 GHIDRA_FVAR(float, 0x134)
#define fStack_130 GHIDRA_FVAR(float, 0x130)
#define fStack_12c GHIDRA_FVAR(float, 0x12c)
#define fStack_128 GHIDRA_FVAR(float, 0x128)
#define fStack_124 GHIDRA_FVAR(float, 0x124)
#define fStack_120 GHIDRA_FVAR(float, 0x120)
#define fStack_11c GHIDRA_FVAR(float, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define pfStack_114 GHIDRA_FVAR(float *, 0x114)
#define fStack_110 GHIDRA_FVAR(float, 0x110)
#define fStack_10c GHIDRA_FVAR(float, 0x10c)
#define pfStack_108 GHIDRA_FVAR(float *, 0x108)
#define pfStack_104 GHIDRA_FVAR(float *, 0x104)
#define pfStack_100 GHIDRA_FVAR(float *, 0x100)
#define pfStack_f8 GHIDRA_FVAR(float *, 0xf8)
#define afStack_f0 GHIDRA_FARR(float, [51], 0xf0)
#define afStack_24 GHIDRA_FARR(float, [6], 0x24)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar5 = (int *)(param_1 + 0x34);
  cVar2 = (**(code **)(*(int *)(param_1 + 0x34) + 0x48))((void *)(param_1 + 0x34));
  if (cVar2 != '\0') {
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
    fStack_13c = *pfVar3;
    fStack_138 = pfVar3[1];
    fStack_134 = pfVar3[2];
    iVar4 = (**(code **)(*piVar5 + 0x68))((void *)(piVar5));
    fStack_130 = *(float *)(iVar4 + 0x14) * 0.85;
    pfVar3 = (float *)(**(code **)(*piVar5 + 0x30))((void *)(piVar5));
    FUN_0059c190(afStack_24,pfVar3);
    fStack_128 = fStack_8 * fStack_130 + fStack_138;
    fStack_124 = fStack_4 * fStack_130 + fStack_134;
    fStack_12c = fStack_c * fStack_130 + fStack_13c;
    pfStack_108 = afStack_f0;
    fStack_110 = (*(float *)((int)this + 0xb8) - fStack_128) * 0.0625;
    pfStack_100 = afStack_24;
    pfStack_114 = (float *)ghidra_f2p(((*(float *)((int)this + 0xb4) - fStack_12c) * 0.0625));
    fStack_10c = (*(float *)((int)this + 0xbc) - fStack_124) * 0.0625;
    fStack_118 = 1.0 / SQRT(fStack_12c * fStack_12c +
                            fStack_124 * fStack_124 + fStack_128 * fStack_128 + 1e-08);
    fStack_120 = fStack_118 * fStack_12c;
    fStack_130 = 0.0;
    fStack_11c = fStack_128 * fStack_118;
    fStack_118 = fStack_118 * fStack_124;
    pfStack_104 = pfStack_108;
    pfStack_f8 = pfStack_108;
    do {
      fVar1 = fStack_130;
      fStack_130 = ABS(8.0 - (float)(int)fStack_130) * 0.125;
      fVar6 = 1.0 - fStack_130 * fStack_130;
      fStack_13c = fStack_12c - fStack_120 * fVar6;
      fStack_138 = fStack_128 - fStack_11c * fVar6;
      fStack_134 = fStack_124 - fStack_118 * fVar6;
      if (pfStack_104 < pfStack_100) {
        pfVar3 = pfStack_104 + 1;
        if (pfStack_104 != (float *)0x0) {
          *pfStack_104 = fStack_13c;
        }
      }
      else {
        FUN_00cc4160(&pfStack_108,pfStack_104,&fStack_13c);
        pfVar3 = pfStack_104;
      }
      pfStack_104 = pfVar3;
      if (pfStack_104 < pfStack_100) {
        pfVar3 = pfStack_104 + 1;
        if (pfStack_104 != (float *)0x0) {
          *pfStack_104 = fStack_138;
        }
      }
      else {
        FUN_00cc4160(&pfStack_108,pfStack_104,&fStack_138);
        pfVar3 = pfStack_104;
      }
      pfStack_104 = pfVar3;
      if (pfStack_104 < pfStack_100) {
        pfVar3 = pfStack_104 + 1;
        if (pfStack_104 != (float *)0x0) {
          *pfStack_104 = fStack_134;
        }
      }
      else {
        FUN_00cc4160(&pfStack_108,pfStack_104,&fStack_134);
        pfVar3 = pfStack_104;
      }
      pfStack_104 = pfVar3;
      fStack_12c = fStack_12c + ghidra_p2f((void *)(pfStack_114));
      fStack_128 = fStack_128 + fStack_110;
      fStack_124 = fStack_124 + fStack_10c;
      fStack_130 = (float)((int)fVar1 + 1);
    } while ((int)fStack_130 < 0x11);
    (**(code **)(*param_2 + 0x44))((void *)(param_2), 0xd,pfStack_108,0x33);
    if ((pfStack_114 != (float *)0x0) && (pfStack_114 != pfStack_104)) {
      FUN_00f47380((int)pfStack_114);
    }
  }
  return;
}
#undef fStack_13c
#undef fStack_138
#undef fStack_134
#undef fStack_130
#undef fStack_12c
#undef fStack_128
#undef fStack_124
#undef fStack_120
#undef fStack_11c
#undef fStack_118
#undef pfStack_114
#undef fStack_110
#undef fStack_10c
#undef pfStack_108
#undef pfStack_104
#undef pfStack_100
#undef pfStack_f8
#undef afStack_f0
#undef afStack_24
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00e972b0 @ 0x00e972b0 (SporeApp(V2).c:1682254)
undefined4 FUN_00e972b0(uint param_1, int param_2)
{
  if ((param_2 + -1 + (uint)(0x5b02bb2 < param_1) == 0) && (param_1 + 0xfa4fd44d < 6)) {
    return 1;
  }
  return 0;
}

// FUN_00e972e0 @ 0x00e972e0 (SporeApp(V2).c:1682265)
undefined4 * FUN_00e972e0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = 0;
  *param_1 = &PTR_FUN_01486efc;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  return param_1;
}

// FUN_00e97310 @ 0x00e97310 (SporeApp(V2).c:1682284) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e97310_ghidra(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)*param_1;
  if (piVar1 != (int *)param_1[1]) {
    do {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
      }
      piVar1 = piVar1 + 1;
    } while (piVar1 != (int *)param_1[1]);
  }
  return (undefined4)FUN_00533500(param_1,(int *)*param_1,(int *)param_1[1]);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e97350 @ 0x00e97350 (SporeApp(V2).c:1682304) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e97350_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffb4;
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int *piVar14;
  int *piVar15;
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  SP_ModelManager();
  piVar1 = (int *)FUN_00b3d240();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x70))((void *)(piVar1));
  iVar2 = FUN_01021080();
  if (iVar2 != 0) {
    puVar3 = (undefined4 *)FUN_00c713e0(param_1[0xd]);
    FUN_00b3d360();
    uVar4 = FUN_00b7d4f0(puVar3);
    if ((char)uVar4 == '\0') {
      piVar14 = (int *)param_1[0xd];
      FUN_00b3d360();
      FUN_00b7daf0(piVar14);
    }
  }
  uStack_1c = 0;
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  piStack_20 = (int *)0x0;
  puVar5 = (undefined4 *)FUN_00c713e0(param_1[0xd]);
  puVar3 = &uStack_28;
  uVar4 = *puVar5;
  puVar6 = &uStack_1c;
  uVar13 = 0;
  puVar12 = (undefined4 *)0x0;
  puVar11 = (undefined4 *)0x0;
  puVar10 = (undefined4 *)0x0;
  uVar8 = puVar5[1];
  uVar7 = puVar5[2];
  FUN_00b3d360();
  FUN_00b7d440(uVar4,uVar8,uVar7,puVar10,puVar11,puVar12,uVar13,puVar6,puVar3);
  piVar15 = (int *)0x0;
  piVar14 = piStack_20;
  puVar6 = (undefined4 *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), uStack_28);
  puVar3 = (undefined4 *)0x0;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[0x10] = puVar6[0x10] + 1;
    puVar3 = puVar6;
  }
  puVar5 = (undefined4 *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), uStack_28,piStack_20,0);
  puVar6 = (undefined4 *)0x0;
  if (puVar5 != (undefined4 *)0x0) {
    puVar5[0x10] = puVar5[0x10] + 1;
    puVar6 = puVar5;
  }
  if (puVar3 != (undefined4 *)0x0) {
    uVar7 = (**(code **)(*piVar15 + 0x28))((void *)(piVar15), 0x6f06a72e,"ModelGroupImpostorAtmosphere");
    if (uVar7 < 0x40) {
      puVar3[(uVar7 >> 5) + 0x11] = puVar3[(uVar7 >> 5) + 0x11] | 1 << ((byte)uVar7 & 0x1f);
    }
    uVar4 = *(undefined4 *)(param_1[0xd] + 0x184);
    *(short *)((int)puVar3 + 10) = *(short *)((int)puVar3 + 10) + 1;
    puVar3[6] = uVar4;
    puVar3[1] = puVar3[1] | 0x12;
    if (param_1[0xd] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1[0xd] + 0xd4);
    }
    piVar15 = (int *)puVar3[0x19];
    param_1 = piVar14;
    if (piVar1 != piVar15) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
        param_1 = piVar14;
      }
      puVar3[0x19] = piVar1;
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 4))((void *)(piVar15));
      }
    }
    piVar15 = (int *)DoAllocateBuckets_e68c90(0x10c,&DAT_013ebc58,0);
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)0x0;
    }
    else {
      *(undefined2 *)(piVar15 + 1) = 0x206;
      *(undefined2 *)((int)piVar15 + 6) = 0x100;
      *piVar15 = (int)&PTR_FUN_01453938;
      piVar15[2] = (int)(piVar15 + 3);
    }
    piVar15[3] = 0x3f800000;
    piVar15[4] = 0;
    piVar15[5] = 0;
    piVar15[6] = 0;
    piVar15[7] = 0;
    piVar15[8] = 0x3f800000;
    piVar15[9] = 0;
    piVar15[0xb] = 0;
    piVar15[10] = 0;
    piVar15[0xc] = 0;
    piVar15[0xd] = 0x3f800000;
    piVar15[0xf] = 0;
    piVar15[0xe] = 0;
    uStack_28 = 0;
    uStack_24 = 0x3f800000;
    piVar15[0x10] = 0;
    piVar15[0x11] = 0;
    piVar15[0x12] = 0x3f800000;
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar5 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0077d1d0(puVar5);
    }
    puVar5 = *(undefined4 **)(iVar2 + 0xc);
    if (puVar5 < *(undefined4 **)(iVar2 + 0x10)) {
      *(undefined4 **)(iVar2 + 0xc) = puVar5 + 1;
      if (puVar5 != (undefined4 *)0x0) {
        *puVar5 = piVar15;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar2 + 8),puVar5,(undefined4 *)&stack0xffffffb4);
    }
    (**(code **)(*param_1 + 0xa4))((void *)(param_1), puVar3,iVar2,0xffffffff);
    piVar14 = param_1;
    if ((void *)param_1[0xd] != (void *)0x0) {
      FUN_00c72450((void *)param_1[0xd],(int)puVar3);
      piVar14 = param_1;
    }
  }
  if (puVar6 != (undefined4 *)0x0) {
    pcVar9 = "ModelGroupImpostor";
    uVar7 = (**(code **)(*piVar15 + 0x28))((void *)(piVar15), 0x1d191e82);
    if (uVar7 < 0x40) {
      puVar6[(uVar7 >> 5) + 0x11] = puVar6[(uVar7 >> 5) + 0x11] | 1 << ((byte)uVar7 & 0x1f);
    }
    uVar4 = *(undefined4 *)(param_1[0xd] + 0x184);
    *(short *)((int)puVar6 + 10) = *(short *)((int)puVar6 + 10) + 1;
    puVar6[6] = uVar4;
    puVar6[1] = puVar6[1] | 0x12;
    if (param_1[0xd] == 0) {
      piVar1 = (int *)0x0;
    }
    else {
      piVar1 = (int *)(param_1[0xd] + 0xd4);
    }
    piVar15 = (int *)puVar6[0x19];
    if (piVar1 != piVar15) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      puVar6[0x19] = piVar1;
      if (piVar15 != (int *)0x0) {
        (**(code **)(*piVar15 + 4))((void *)(piVar15));
      }
    }
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,&DAT_013ebc58,0);
    if (puVar5 == (undefined4 *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      *(undefined2 *)(puVar5 + 1) = 0x206;
      *(undefined2 *)((int)puVar5 + 6) = 0x100;
      *puVar5 = &PTR_FUN_01453938;
      puVar5[2] = puVar5 + 3;
    }
    puVar5[3] = 0x3f800000;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0x3f800000;
    puVar5[9] = 0;
    puVar5[0xb] = 0;
    puVar5[10] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0x3f800000;
    puVar5[0xf] = 0;
    puVar5[0xe] = 0;
    uStack_28 = 0;
    uStack_24 = 0x3f800000;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0x3f800000;
    puVar10 = (undefined4 *)DoAllocateBuckets_e68c90(0x1c,"Simulator",0);
    if (puVar10 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      iVar2 = FUN_0077d1d0(puVar10);
    }
    puVar10 = *(undefined4 **)(iVar2 + 0xc);
    if (puVar10 < *(undefined4 **)(iVar2 + 0x10)) {
      *(undefined4 **)(iVar2 + 0xc) = puVar10 + 1;
      if (puVar10 != (undefined4 *)0x0) {
        *puVar10 = puVar5;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar2 + 8),puVar10,(undefined4 *)&stack0xffffffb4);
    }
    (**(code **)(*piVar14 + 0xa4))((void *)(piVar14), puVar6,iVar2,0xffffffff);
    (**(code **)(*(int *)pcVar9 + 0x30))((void *)(pcVar9), puVar6,piVar14);
    *(uint *)(*(int *)((int)pcVar9 + 0x34) + 0x1bc) =
         *(uint *)(*(int *)((int)pcVar9 + 0x34) + 0x1bc) | 4;
    if ((int)puVar6[0x10] < 2) {
      (**(code **)(*(int *)*puVar6 + 0x170))((void *)(*puVar6), puVar6,(uint)puVar6[1] >> 0x1f);
    }
    else {
      puVar6[0x10] = puVar6[0x10] + -1;
    }
  }
  if (puVar3 != (undefined4 *)0x0) {
    if (1 < (int)puVar3[0x10]) {
      puVar3[0x10] = puVar3[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*puVar3 + 0x170))((void *)(*puVar3), puVar3,(uint)puVar3[1] >> 0x1f);
  }
  return;
}
#undef uStack_28
#undef uStack_24
#undef piStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14

// FUN_00e978e0 @ 0x00e978e0 (SporeApp(V2).c:1682552) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e978e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0x00000000;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffffa0;
  float fVar1;
  char cVar2;
  int *piVar3;
  int iVar4;
  int *unaff_EBP;
  int unaff_EDI;
  int *piVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int *piVar8;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define auStack_48 GHIDRA_FARR(undefined1, [4], 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x34) + 0x13c);
  local_30 = 0x3f733333;
  local_2c = 0x3f733333;
  local_28 = 0x3f733333;
  local_24 = 0x3f733333;
  local_20 = 0x3f733333;
  local_1c = 0x3f733333;
  local_3c = 0x3f733333;
  local_38 = 0x3f733333;
  local_34 = 0x3f733333;
  local_18 = 0x3f200000;
  local_14 = 0x3f066666;
  local_10 = 0x3ef33333;
  local_c = 0x3e99999a;
  local_8 = 0x3dcccccd;
  local_4 = 0;
  piVar3 = (int *)PropertyManager();
  piVar8 = (int *)0x243ad2b;
  uVar7 = 0x12e95823;
  cVar2 = (**(code **)(*piVar3 + 0x2c))((void *)(piVar3));
  if (cVar2 != '\0') {
    uVar6 = 0x60321d8;
    piVar5 = unaff_EBP;
    FUN_006a1110(unaff_EBP,0x60321d8,&local_3c,uVar7,piVar8);
    uVar7 = 0x60321e4;
    piVar3 = unaff_EBP;
    FUN_006a1110(unaff_EBP,0x60321e4,&local_30,piVar5,uVar6);
    uVar6 = 0x60321e7;
    piVar5 = unaff_EBP;
    FUN_006a1110(unaff_EBP,0x60321e7,auStack_48,piVar3,uVar7);
    uVar7 = 0x60321e9;
    piVar3 = unaff_EBP;
    FUN_006a1110(unaff_EBP,0x60321e9,&local_24,piVar5,uVar6);
    FUN_006a1110(unaff_EBP,0x60321ee,&local_18,piVar3,uVar7);
  }
  if (unaff_EBP != (int *)0x0) {
    (**(code **)(*unaff_EBP + 4))((void *)(unaff_EBP));
  }
  fVar1 = *(float *)(iVar4 + 0xb0);
  uVar7 = 0x6b306eeb;
  if (0.25 < fVar1) {
    if (0.75 <= fVar1) {
      uVar7 = 0x6b306eea;
    }
  }
  else {
    uVar7 = 0x6b306eec;
  }
  local_50 = iStack_44;
  fVar1 = *(float *)(iVar4 + 0xb4);
  iVar4 = local_38;
  if ((((fVar1 <= 0.2) || (iVar4 = local_2c, fVar1 <= 0.4)) || (iVar4 = iStack_44, fVar1 <= 0.6)) ||
     ((iVar4 = local_20, fVar1 <= 0.8 || (iVar4 = local_14, fVar1 <= 1.0)))) {
    local_50 = iVar4;
  }
  iVar4 = FUN_00b3d470();
  piVar3 = (int *)0x0;
  cVar2 = (**(code **)(**(int **)(iVar4 + 0x9c) + 8))((void *)(*(int *)(iVar4 + 0x9c)), uVar7,0,&stack0xffffffa0);
  if (cVar2 != '\0') {
    iVar4 = *(int *)(unaff_EDI + 0x34);
    piVar5 = *(int **)(iVar4 + 0x174);
    if (piVar5 < *(int **)(iVar4 + 0x178)) {
      *(int **)(iVar4 + 0x174) = piVar5 + 1;
      if ((piVar5 != (int *)0x0) && (*piVar5 = (int)piVar8, piVar8 != (int *)0x0)) {
        (**(code **)*piVar8)((void *)(piVar8));
      }
    }
    else {
      FUN_00a0a360((void *)(iVar4 + 0x170),piVar5,(int *)&stack0xffffff94);
    }
    (**(code **)(*piVar8 + 0x40))((void *)(piVar8), 5,&stack0xffffffa0,1);
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
  }
  if (piVar8 != (int *)0x0) {
    (**(code **)(*piVar8 + 4))((void *)(piVar8));
  }
  if (&stack0x00000000 != (undefined1 *)0x50) {
    (**(code **)(local_50 + 4))();
  }
  return;
}
#undef local_50
#undef auStack_48
#undef iStack_44
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e97bf0 @ 0x00e97bf0 (SporeApp(V2).c:1682668) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00e97bf0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0xc8);
  extern uint LAB_00e97f73();
  extern uint LAB_00e981a8();
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  float fVar5;
  char cVar6;
  int *piVar7;
  void *pvVar8;
  float *pfVar9;
  int iVar10;
  float *pfVar11;
  uint uVar12;
  ushort *puVar13;
  undefined4 uVar14;
  int *piVar15;
  undefined4 *puVar16;
  float *pfVar17;
  int iVar18;
  undefined4 *puVar19;
  float10 fVar20;
#define piStack_c8 GHIDRA_FVAR(int *, 0xc8)
#define iStack_c4 GHIDRA_FVAR(int, 0xc4)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define piStack_bc GHIDRA_FVAR(int *, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define piStack_a8 GHIDRA_FVAR(int *, 0xa8)
#define pfStack_a4 GHIDRA_FVAR(float *, 0xa4)
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define piStack_90 GHIDRA_FVAR(int *, 0x90)
#define auStack_8c GHIDRA_FARR(undefined1, [36], 0x8c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define afStack_5c GHIDRA_FARR(float, [3], 0x5c)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
  
  piStack_c0 = (int *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  if (param_1[0xd] == 0) {
    iStack_c4 = 0;
  }
  else {
    iStack_c4 = FUN_00c71460(param_1[0xd]);
  }
  piStack_a8 = (int *)FUN_01021080();
  piVar7 = (int *)FUN_0067dd10();
  piVar7 = (int *)(**(code **)(*piVar7 + 0x50))((void *)(piVar7));
  pvVar8 = (void *)(**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
  FUN_007c3d30(pvVar8,&fStack_68,(undefined4 *)0x0,(undefined4 *)0x0,(undefined4 *)0x0);
  pfVar9 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
  fStack_b4 = fStack_68 - *pfVar9;
  fStack_b0 = fStack_64 - pfVar9[1];
  fStack_ac = fStack_60 - pfVar9[2];
  piVar7 = (int *)FUN_01034680(param_1[0xd]);
  piStack_bc = piVar7;
  iVar10 = FUN_01021080();
  fVar20 = FUN_01034630((int)piVar7,
                        SQRT(fStack_b0 * fStack_b0 + fStack_ac * fStack_ac + fStack_b4 * fStack_b4),
                        iVar10 == 0);
  fStack_b8 = (float)fVar20;
  pfVar11 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
  pfStack_a4 = pfVar11;
  pfVar9 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x30))();
  FUN_0059c190(&fStack_50,pfVar9);
  iVar10 = param_1[0xd];
  pfVar9 = (float *)(iVar10 + 0x114);
  pfVar17 = &fStack_9c;
  iVar18 = 3;
  do {
    fVar5 = fStack_4c;
    fVar1 = *pfVar9;
    fVar2 = pfVar9[-1];
    fVar3 = pfVar9[-2];
    pfVar17[-1] = fStack_44 * fVar2 + fStack_38 * fVar1 + fStack_50 * fVar3;
    *pfVar17 = fStack_34 * fVar1 + fVar5 * fVar3 + fStack_40 * fVar2;
    *(float *)(((int)&uStack_a0 - (iVar10 + 0x10c)) + (int)pfVar9) =
         fStack_30 * fVar1 + fStack_48 * fVar3 + fStack_3c * fVar2;
    pfVar17 = pfVar17 + 3;
    pfVar9 = pfVar9 + 3;
    iVar18 = iVar18 + -1;
  } while (iVar18 != 0);
  piStack_c8 = (int *)ghidra_f2p((*(float *)(param_1[0xd] + 0x184) * fStack_b8));
  if (piStack_bc == (int *)0x2) {
    piStack_c8 = (int *)ghidra_f2p((DAT_015a8ab4 * ghidra_p2f((void *)(piStack_c8))));
  }
  pvVar8 = *(void **)(param_1[0xd] + 0x188);
  if (pvVar8 != (void *)0x0) {
    if (piStack_bc == (int *)0x2) {
      fStack_b8 = ghidra_p2f((void *)(piStack_c8)) * 1.5;
    }
    else {
      fStack_b8 = ghidra_p2f((void *)(piStack_c8)) * 5.0;
    }
    FUN_00c3f160(pvVar8,pfVar11);
  }
  uVar12 = FUN_00b8d970(*(int *)(param_1[0xd] + 0x13c));
  if ((char)uVar12 == '\0') {
    if ((int *)param_1[0x19] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0x19] + 0xc))(0);
      piVar7 = (int *)param_1[0x19];
      if (piVar7 != (int *)0x0) {
        param_1[0x19] = 0;
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
      }
    }
    if ((piStack_c0 == (int *)0x0) || ((*(uint *)((int)piStack_c0 + 4) >> 0xf & 1) == 0)) {
      if (iStack_c4 == 0) {
        return;
      }
      if ((*(uint *)(iStack_c4 + 4) >> 0xf & 1) == 0) {
        return;
      }
    }
    if ((piStack_c0 != (int *)0x0) && ((*(uint *)((int)piStack_c0 + 4) >> 0xf & 1) != 0)) {
      puVar13 = (ushort *)((int)piStack_c0 + 8);
      *(float *)((int)piStack_c0 + 0xc) = *pfVar11;
      *(float *)((int)piStack_c0 + 0x10) = pfVar11[1];
      fVar1 = pfVar11[2];
      *puVar13 = *puVar13 | 4;
      *(float *)((int)piStack_c0 + 0x14) = fVar1;
      *(short *)((int)piStack_c0 + 10) = *(short *)((int)piStack_c0 + 10) + 1;
      *puVar13 = *puVar13 | 2;
      *(short *)((int)piStack_c0 + 10) = *(short *)((int)piStack_c0 + 10) + 1;
      puVar16 = &uStack_a0;
      puVar19 = (undefined4 *)((int)piStack_c0 + 0x1c);
      for (iVar10 = 9; iVar10 != 0; iVar10 = iVar10 + -1) {
        *puVar19 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar19 = puVar19 + 1;
      }
      *(short *)((int)piStack_c0 + 10) = *(short *)((int)piStack_c0 + 10) + 1;
      *(int **)((int)piStack_c0 + 0x18) = piStack_c8;
      pfVar11 = pfStack_a4;
      if (piStack_a8 == (int *)0x0) {
        SP_ConvertToRWMatrix((int)puVar13,&fStack_50);
        pfVar11 = pfStack_a4;
      }
    }
    iVar10 = iStack_c4;
    if ((iStack_c4 != 0) && ((*(uint *)(iStack_c4 + 4) >> 0xf & 1) != 0)) {
      *(float *)(iStack_c4 + 0xc) = *pfVar11;
      *(float *)(iStack_c4 + 0x10) = pfVar11[1];
      fVar1 = pfVar11[2];
      *(ushort *)(iStack_c4 + 8) = *(ushort *)(iStack_c4 + 8) | 4;
      *(short *)(iStack_c4 + 10) = *(short *)(iStack_c4 + 10) + 1;
      *(float *)(iStack_c4 + 0x14) = fVar1;
      *(ushort *)(iStack_c4 + 8) = *(ushort *)(iStack_c4 + 8) | 2;
      *(short *)(iStack_c4 + 10) = *(short *)(iStack_c4 + 10) + 1;
      puVar16 = &uStack_a0;
      puVar19 = (undefined4 *)(iStack_c4 + 0x1c);
      for (iVar18 = 9; iVar18 != 0; iVar18 = iVar18 + -1) {
        *puVar19 = *puVar16;
        puVar16 = puVar16 + 1;
        puVar19 = puVar19 + 1;
      }
      *(short *)(iStack_c4 + 10) = *(short *)(iStack_c4 + 10) + 1;
      *(int **)(iStack_c4 + 0x18) = piStack_c8;
    }
    pvVar8 = *(void **)(param_1[0xd] + 0x13c);
    iVar18 = FUN_01021090();
    uVar14 = FUN_00c8b920(pvVar8,iVar18);
    if (((char)uVar14 == '\0') || (iVar18 = FUN_01021080(), iVar18 != 1)) {
      if ((int *)param_1[0x18] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x18] + 0xc))(0);
        piVar7 = (int *)param_1[0x18];
        if (piVar7 != (int *)0x0) {
          param_1[0x18] = 0;
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
    }
    else {
      piVar7 = param_1 + 0x18;
      if (param_1[0x18] == 0) {
        piStack_a8 = (int *)FUN_0067ddd0();
        piStack_bc = (int *)(*piStack_a8 + 0x2c);
        piVar15 = FUN_00a16f40(piVar7);
        cVar6 = (*(code *)*piStack_bc)(0x69244d69,0,piVar15);
        if (cVar6 != '\0') {
          (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
        }
        if (*piVar7 == 0) goto LAB_00e981a8;
      }
      FUN_00434040((undefined2 *)&uStack_a0);
      puVar16 = (undefined4 *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
      FUN_00571d40(&uStack_a0,puVar16);
      (**(code **)(*(int *)*piVar7 + 0x14))((void *)(*piVar7), &uStack_a0);
    }
LAB_00e981a8: ;
    piVar7 = piStack_c0;
    if (piStack_c0 != (int *)0x0) {
      piVar15 = FUN_00b3d520();
      iVar18 = (**(code **)(*piVar15 + 0xa8))((void *)(piVar15), piVar7,0xffffffff);
      if (iVar18 != 0) {
        pfVar9 = *(float **)(**(int **)(iVar18 + 8) + 8);
        pfVar17 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
        FUN_00436ce0(afStack_5c,pfVar17);
        FUN_00409930((undefined2 *)&uStack_a0);
        fStack_b4 = 0.0;
        fStack_b0 = 0.0;
        fStack_ac = 1.0;
        FUN_006bac90(&uStack_a0,afStack_5c,&fStack_b4);
        FUN_006b9440(&uStack_a0,pfVar9);
      }
    }
    if (iVar10 != 0) {
      piVar7 = FUN_00b3d520();
      iVar10 = (**(code **)(*piVar7 + 0xa8))((void *)(piVar7), iVar10,0xffffffff);
      if (iVar10 != 0) {
        pfVar9 = *(float **)(**(int **)(iVar10 + 8) + 8);
        pfVar17 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
        FUN_00436ce0(afStack_5c,pfVar17);
        FUN_00409930((undefined2 *)&uStack_a0);
        fStack_b4 = 0.0;
        fStack_b0 = 0.0;
        fStack_ac = 1.0;
        FUN_006bac90(&uStack_a0,afStack_5c,&fStack_b4);
        FUN_006b9440(&uStack_a0,pfVar9);
      }
    }
    if (param_1[0xd] == 0) {
      iVar10 = 0;
    }
    else {
      iVar10 = param_1[0xd] + 0xd4;
    }
    piVar7 = (int *)FUN_00b3d240();
    iVar18 = (**(code **)(*piVar7 + 0x30))((void *)(piVar7));
    if (iVar18 == iVar10) {
      FUN_00e97310(param_1 + 0xe);
      if ((param_1[0x13] == param_1[0x14]) &&
         ((uVar12 = FUN_00bba100(*(int *)(param_1[0xd] + 0x13c)), (char)uVar12 != '\0' ||
          (iVar10 = FUN_00bb9d90(*(int *)(param_1[0xd] + 0x13c)), (char)iVar10 != '\0')))) {
        piStack_c8 = (int *)0x0;
        iVar10 = FUN_00b3d470();
        iVar10 = **(int **)(iVar10 + 0x94);
        piVar7 = FUN_00a16f40((int *)&piStack_c8);
        cVar6 = (**(code **)(iVar10 + 8))(0xc22c8057,0,piVar7);
        if (cVar6 != '\0') {
          FUN_00a7f430(param_1 + 0x13,(int *)&piStack_c8);
          (**(code **)(*piStack_c8 + 8))((void *)(piStack_c8), 0);
        }
        if (piStack_c8 != (int *)0x0) {
          (**(code **)(*piStack_c8 + 4))((void *)(piStack_c8));
        }
      }
      piVar7 = param_1 + 0x13;
    }
    else {
      FUN_00e97310(param_1 + 0x13);
      piVar7 = param_1 + 0xe;
    }
    if (*piVar7 != piVar7[1]) {
      FUN_00434040((undefined2 *)&uStack_a0);
      pfVar9 = (float *)(**(code **)(*(int *)param_1[0xd] + 0x2c))();
      fStack_9c = *pfVar9;
      piVar15 = (int *)*piVar7;
      fStack_98 = pfVar9[1];
      fStack_94 = pfVar9[2];
      GHIDRA_PART(ushort, uStack_a0, 0) = (ushort)uStack_a0 | 4;
      GHIDRA_PART(ushort, uStack_a0, 2) = GHIDRA_PART(ushort, uStack_a0, 2) + 1;
      if (piVar15 != (int *)piVar7[1]) {
        piStack_c0 = piVar15 + 1;
        do {
          piVar4 = (int *)*piVar15;
          cVar6 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4));
          if (cVar6 == '\0') {
            if (piStack_c0 < (int *)piVar7[1]) {
              FUN_0042f530(piStack_c0,(int *)piVar7[1],piVar15);
            }
            piVar7[1] = piVar7[1] + -4;
            if (*(int **)piVar7[1] != (int *)0x0) {
              (**(code **)(**(int **)piVar7[1] + 4))();
            }
          }
          else {
            (**(code **)(*piVar4 + 0x18))((void *)(piVar4), &uStack_a0);
            piVar15 = piVar15 + 1;
            piStack_c0 = piStack_c0 + 1;
          }
        } while (piVar15 != (int *)piVar7[1]);
      }
    }
    return;
  }
  if ((piStack_c0 != (int *)0x0) && ((*(byte *)((int)piStack_c0 + 4) & 1) != 0)) {
    *(uint *)((int)piStack_c0 + 4) = *(uint *)((int)piStack_c0 + 4) & 0xfffffffe;
  }
  if ((iStack_c4 != 0) && ((*(byte *)(iStack_c4 + 4) & 1) != 0)) {
    *(uint *)(iStack_c4 + 4) = *(uint *)(iStack_c4 + 4) & 0xfffffffe;
  }
  piVar7 = param_1 + 0x19;
  if (param_1[0x19] == 0) {
    iVar10 = FUN_00b3d470();
    piVar15 = (int *)*piVar7;
    piStack_bc = *(int **)(iVar10 + 0x9c);
    if (piVar15 != (int *)0x0) {
      *piVar7 = 0;
      (**(code **)(*piVar15 + 4))((void *)(piVar15));
    }
    cVar6 = (**(code **)(*piStack_bc + 8))((void *)(piStack_bc), 0x77f5813c,0,piVar7);
    if (cVar6 != '\0') {
      (**(code **)(*(int *)*piVar7 + 8))((void *)(*piVar7), 0);
    }
    if (*piVar7 == 0) goto LAB_00e97f73;
  }
  fStack_9c = DAT_016c6344;
  fStack_98 = (float)DAT_016c6348;
  GHIDRA_PART(ushort, uStack_a0, 0) = 0;
  fStack_94 = (float)DAT_016c634c;
  GHIDRA_PART(ushort, uStack_a0, 2) = 0;
  piStack_90 = (int *)0x3f800000;
  FUN_0041cb40(auStack_8c,(undefined4 *)&DAT_016c6320);
  fStack_9c = *pfVar11;
  fStack_98 = pfVar11[1];
  fStack_94 = pfVar11[2];
  GHIDRA_PART(ushort, uStack_a0, 0) = (ushort)uStack_a0 | 4;
  GHIDRA_PART(ushort, uStack_a0, 2) = GHIDRA_PART(ushort, uStack_a0, 2) + 2;
  piStack_90 = piStack_c8;
  (**(code **)(*(int *)*piVar7 + 0x18))((void *)(*piVar7), &uStack_a0);
LAB_00e97f73: ;
  FUN_00e97310((int *)(param_1[0xd] + 0x170));
  FUN_00e97310(param_1 + 0xe);
  FUN_00e97310(param_1 + 0x13);
  return;
}
#undef piStack_c8
#undef iStack_c4
#undef piStack_c0
#undef piStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef piStack_a8
#undef pfStack_a4
#undef uStack_a0
#undef fStack_9c
#undef fStack_98
#undef fStack_94
#undef piStack_90
#undef auStack_8c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef afStack_5c
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30

// FUN_00e98440 @ 0x00e98440 (SporeApp(V2).c:1683013) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e98440_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01486efc;
  if (param_1[0xd] != 0) {
    FUN_00e97310((int *)(param_1[0xd] + 0x170));
    FUN_00c723d0(param_1[0xd]);
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 0xc))(1);
    piVar1 = (int *)param_1[0x18];
    if (piVar1 != (int *)0x0) {
      param_1[0x18] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 0xc))(1);
    piVar1 = (int *)param_1[0x19];
    if (piVar1 != (int *)0x0) {
      param_1[0x19] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00e97310(param_1 + 0xe);
  FUN_00e97310(param_1 + 0x13);
  if ((int *)param_1[0x19] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x19] + 4))();
  }
  if ((int *)param_1[0x18] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x18] + 4))();
  }
  FUN_004b5440(param_1 + 0x13);
  FUN_004b5440(param_1 + 0xe);
  FUN_00e92660(param_1);
  return;
}

// FUN_00e98500 @ 0x00e98500 (SporeApp(V2).c:1683068) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
int * FUN_00e98500_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x30);
  extern undefined4 _DAT_00000000;
  undefined4 stack0x00000000;
  void *this;
  char cVar1;
  bool bVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  uint *puVar13;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define auStack_28 GHIDRA_FARR(uint, [7], 0x28)
#define apiStack_c GHIDRA_FARR(int *, [2], 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x68,"Simulator/cPlanetGfx",0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    FUN_00e92af0(piVar3);
    *piVar3 = (int)&PTR_FUN_01486efc;
    piVar3[0xd] = 0;
    piVar3[0xe] = 0;
    piVar3[0xf] = 0;
    piVar3[0x10] = 0;
    piVar3[0x13] = 0;
    piVar3[0x14] = 0;
    piVar3[0x15] = 0;
    piVar3[0x18] = 0;
    piVar3[0x19] = 0;
  }
  if (param_1 == (int *)0x0) {
    iVar4 = 0;
  }
  else {
    iVar4 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x44462a6);
  }
  piVar3[0xd] = *(int *)(iVar4 + 0x108);
  (**(code **)(*piVar3 + 0x24))((void *)(piVar3), param_1);
  this = (void *)piVar3[0xd];
  if (this != (void *)0x0) {
    if (*(int *)((int)this + 0x15c) == *(int *)((int)this + 0x160)) {
      if (*(int *)((int)this + 0x16c) != 0) {
        iVar4 = FUN_00b3d470();
        cVar1 = (**(code **)(**(int **)(iVar4 + 0x9c) + 8))
                          ((void *)(*(int *)(iVar4 + 0x9c)), *(undefined4 *)((int)this + 0x16c),0,&stack0x00000000);
        if (cVar1 != '\0') {
          FUN_00a7f430((void *)(piVar3[0xd] + 0x170),(int *)&stack0x00000000);
          (**(code **)(_DAT_00000000 + 8))(0);
          lVar12 = (**(code **)(*piStack_4 + 0x60))((void *)(piStack_4));
          if (lVar12 == 0x431c8c8) {
            uVar10 = 0x32;
            puVar13 = auStack_28;
            auStack_28[0] = 0;
            auStack_28[1] = 0;
            auStack_28[2] = 0;
            pcVar6 = FUN_00c708a0(piVar3[0xd]);
            FUN_00fe88d0(pcVar6,(int *)puVar13,uVar10);
            (**(code **)(_DAT_00000000 + 0x40))(0xd,auStack_28[0],0x32);
            FUN_00540520(auStack_28);
          }
        }
        iVar4 = FUN_00c70880((int)this);
        if (iVar4 == 1) {
          piVar7 = (int *)FUN_00b3d240();
          piVar7 = (int *)(**(code **)(*piVar7 + 0x70))((void *)(piVar7));
          piVar8 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x2e81370,DAT_016c62c8,0x10);
          piStack_2c = piVar8;
          if (piVar8 != (int *)0x0) {
            piVar8[0x10] = piVar8[0x10] + 1;
            (**(code **)(*piVar3 + 0x30))((void *)(piVar3), piVar8,piVar7);
            FUN_00b5f950(piVar8 + 0x19,(int *)((int)this + 0xd4));
          }
          FUN_005765e0((int *)&piStack_2c);
        }
      }
    }
    else {
      iVar4 = FUN_00c70880((int)this);
      if (iVar4 - 2U < 4) {
        puVar5 = FUN_00576b00(auStack_28,(float *)&DAT_015a8ab8);
        puVar11 = (undefined4 *)(piVar3[0xd] + 0x10c);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar11 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar11 = puVar11 + 1;
        }
        FUN_00e97350(piVar3);
        FUN_00e978e0((int)piVar3);
      }
      else {
        puVar5 = &DAT_016c62fc;
        puVar11 = (undefined4 *)(piVar3[0xd] + 0x10c);
        for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar11 = *puVar5;
          puVar5 = puVar5 + 1;
          puVar11 = puVar11 + 1;
        }
      }
    }
    iVar4 = FUN_00c707f0(this,'\0');
    if (iVar4 != 0) {
      iVar9 = FUN_00b3d470();
      cVar1 = (**(code **)(**(int **)(iVar9 + 0x9c) + 8))((void *)(*(int *)(iVar9 + 0x9c)), iVar4,0,&stack0x00000000);
      if (cVar1 != '\0') {
        FUN_00a7f430((void *)(piVar3[0xd] + 0x170),(int *)&stack0x00000000);
        (**(code **)(_DAT_00000000 + 8))(0);
      }
    }
    iVar4 = FUN_00c70880((int)this);
    if (iVar4 != 0) {
      cVar1 = FUN_00c71540(piVar3[0xd]);
      uVar10 = *(uint *)(*(int *)(piVar3[0xd] + 0x13c) + 0x2c);
      if ((uVar10 & 0x1000) == 0) {
        if ((uVar10 & 0x2000) == 0) {
          iVar4 = (-(uint)(cVar1 != '\0') & 3) + 0x5b02bb4;
        }
        else {
          iVar4 = (-(uint)(cVar1 != '\0') & 3) + 0x5b02bb5;
        }
      }
      else {
        iVar4 = (-(uint)(cVar1 != '\0') & 3) + 0x5b02bb3;
      }
      iVar9 = FUN_00b3d470();
      if (((iVar9 != 0) && (piStack_2c = *(int **)(iVar9 + 0x98), piStack_2c != (int *)0x0)) &&
         (cVar1 = (**(code **)(*piStack_2c + 8))((void *)(piStack_2c), iVar4,0,&stack0x00000000), cVar1 != '\0')) {
        FUN_00a7f430((void *)(piVar3[0xd] + 0x170),(int *)&stack0x00000000);
      }
    }
    iVar4 = FUN_01021080();
    if (iVar4 == 1) {
      iVar4 = *(int *)((int)this + 0x13c);
      bVar2 = FUN_00bb9b70(iVar4);
      if (bVar2) {
        iVar9 = FUN_00b3d470();
        cVar1 = (**(code **)(**(int **)(iVar9 + 0x94) + 8))((void *)(*(int *)(iVar9 + 0x94)), 0x43093342,0,&stack0x00000000);
        if (cVar1 != '\0') {
          FUN_00a7f430(piVar3 + 0xe,(int *)&stack0x00000000);
          (**(code **)(_DAT_00000000 + 8))(0);
        }
      }
      iVar9 = FUN_00b8d9b0();
      if (iVar9 != 0) {
        iVar9 = FUN_00b3d470();
        cVar1 = (**(code **)(**(int **)(iVar9 + 0x94) + 8))((void *)(*(int *)(iVar9 + 0x94)), 0xd33456e7,0,&stack0x00000000);
        if (cVar1 != '\0') {
          FUN_00a7f430(piVar3 + 0xe,(int *)&stack0x00000000);
          (**(code **)(_DAT_00000000 + 8))(0);
        }
      }
      uVar10 = FUN_00bba100(iVar4);
      if (((char)uVar10 != '\0') ||
         (iVar4 = FUN_00bb9d90(*(int *)((int)this + 0x13c)), (char)iVar4 != '\0')) {
        iVar4 = FUN_00b3d470();
        cVar1 = (**(code **)(**(int **)(iVar4 + 0x94) + 8))((void *)(*(int *)(iVar4 + 0x94)), 0x5dbcb07b,0,&stack0x00000000);
        if (cVar1 != '\0') {
          FUN_00a7f430(piVar3 + 0xe,(int *)apiStack_c);
          (**(code **)(*apiStack_c[0] + 8))(0);
        }
        if (apiStack_c[0] != (int *)0x0) {
          (**(code **)(*apiStack_c[0] + 4))();
        }
      }
    }
    *(uint *)(piVar3[0xd] + 0x1bc) = *(uint *)(piVar3[0xd] + 0x1bc) | 4;
  }
  return piVar3;
}
#undef piStack_2c
#undef auStack_28
#undef apiStack_c
#undef piStack_4

// FUN_00e98a20 @ 0x00e98a20 (SporeApp(V2).c:1683248)
undefined4 * FUN_00e98a20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e98440(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e98a40 @ 0x00e98a40 (SporeApp(V2).c:1683260) [vcall_this]
undefined4 FUN_00e98a40(int param_1)
{
  float fVar1;
  undefined4 uVar2;
  float10 fVar3;
  
  fVar1 = *(float *)(param_1 + 0x540);
  fVar3 = (float10)(**(code **)(*(int *)(param_1 + 0x508) + 0x58))((void *)(param_1 + 0x508));
  fVar3 = (float10)fVar1 / fVar3;
  fVar1 = (float)fVar3;
  if ((float10)0.5 <= fVar3) {
    return 0;
  }
  if (0.33 <= fVar1) {
    return 1;
  }
  uVar2 = 2;
  if (fVar1 < 0.2) {
    uVar2 = 3;
  }
  return uVar2;
}

// FUN_00e98ac0 @ 0x00e98ac0 (SporeApp(V2).c:1683286) [vcall_this]
undefined4 FUN_00e98ac0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x437443d);
    return uVar1;
  }
  return 0;
}

// FUN_00e98ae0 @ 0x00e98ae0 (SporeApp(V2).c:1683300) [vcall_this]
bool FUN_00e98ae0(float *param_1, undefined4 *param_2)
{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *this;
  int iVar8;
  void *local_c;
  void *local_8;
  
  iVar4 = FUN_01021260();
  iVar7 = 0;
  if (iVar4 == 0) {
    return false;
  }
  local_c = (void *)0x0;
  local_8 = (void *)0x0;
  FUN_00feb9f0();
  piVar5 = (int *)FUN_00fedd50();
  iVar8 = piVar5[1] - *piVar5 >> 2;
  this = (void *)0x0;
  if (0 < iVar8) {
    do {
      piVar1 = *(int **)(*piVar5 + iVar7 * 4);
      bVar2 = FUN_00c44c80((int)piVar1);
      if (((bVar2) && (cVar3 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1)), cVar3 == '\0')) &&
         (iVar6 = FUN_00970b30((int)piVar1), iVar6 == iVar4)) {
        if (local_c == (void *)0x0) {
          local_c = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2f9998c);
        }
        if (local_8 == (void *)0x0) {
          local_8 = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x437443d);
        }
      }
      iVar7 = iVar7 + 1;
      this = local_c;
    } while (iVar7 < iVar8);
  }
  bVar2 = false;
  if (this == (void *)0x0) {
    if (local_8 != (void *)0x0) {
      bVar2 = FUN_00c4cb90(local_8,param_1,param_2);
    }
    return bVar2;
  }
  bVar2 = FUN_00c50300(this,param_1,param_2);
  return bVar2;
}

// FUN_00e98bd0 @ 0x00e98bd0 (SporeApp(V2).c:1683356) [ci_lift, vcall_this]
bool FUN_00e98bd0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  void *this;
  int iVar8;
  
  iVar4 = FUN_01021260();
  if (iVar4 == 0) {
    return false;
  }
  this = (void *)0x0;
  FUN_00feb9f0();
  piVar5 = (int *)FUN_00fedd50();
  iVar7 = 0;
  iVar8 = piVar5[1] - *piVar5 >> 2;
  if (0 < iVar8) {
    do {
      if (this != (void *)0x0) break;
      piVar1 = *(int **)(*piVar5 + iVar7 * 4);
      bVar2 = FUN_00c44c80((int)piVar1);
      if (((bVar2) && (cVar3 = (**(code **)(*piVar1 + 0xf8))((void *)(piVar1)), cVar3 == '\0')) &&
         (iVar6 = FUN_00970b30((int)piVar1), iVar6 == iVar4)) {
        this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x3470926);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  bVar2 = false;
  if (this != (void *)0x0) {
    bVar2 = FUN_00c5eb50(this,param_1);
  }
  return bVar2;
}

// FUN_00e98c80 @ 0x00e98c80 (SporeApp(V2).c:1683399) [regvars, vcall_this]
uint FUN_00e98c80(float *param_1, undefined4 *param_2)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  int *piVar4;
  undefined3 extraout_var;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int *this;
  int iVar8;
  
  piVar3 = (int *)FUN_01021260();
  if (piVar3 == (int *)0x0) {
    return 0;
  }
  this = (int *)0x0;
  FUN_00feb9f0();
  piVar4 = (int *)FUN_00fedd50();
  iVar7 = 0;
  iVar8 = piVar4[1] - *piVar4 >> 2;
  piVar5 = piVar4;
  if (0 < iVar8) {
    do {
      piVar5 = piVar4;
      if (this != (int *)0x0) break;
      piVar1 = *(int **)(*piVar4 + iVar7 * 4);
      bVar2 = FUN_00c44c80((int)piVar1);
      piVar5 = (int *)CONCAT31(extraout_var,bVar2);
      if (((bVar2) && (piVar5 = (int *)(**(code **)(*piVar1 + 0xf8))((void *)(piVar1)), (char)piVar5 == '\0')) &&
         (piVar5 = (int *)FUN_00970b30((int)piVar1), piVar5 == piVar3)) {
        piVar5 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x2afd27e);
        this = piVar5;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar8);
  }
  uVar6 = (uint)piVar5 & 0xffffff00;
  if (this != (int *)0x0) {
    uVar6 = FUN_00c54f90(this,param_1,param_2);
  }
  return uVar6;
}

// FUN_00e98d30 @ 0x00e98d30 (SporeApp(V2).c:1683447) [frame]
uint FUN_00e98d30(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  puVar5 = local_c;
  this = (void *)FUN_00b3d430();
  piVar1 = (int *)FUN_00bbc510(this,puVar5);
  iVar2 = *(int *)(param_1 + 0xa4);
  if (((*(int *)(iVar2 + 0x504) == *piVar1) && (*(int *)(iVar2 + 0x508) == piVar1[1])) &&
     (*(int *)(iVar2 + 0x50c) == piVar1[2])) {
    piVar4 = *(int **)(param_1 + 0x40);
    iVar2 = *(int *)(param_1 + 0x44) - (int)piVar4;
    piVar1 = (int *)(iVar2 >> 2);
    iVar3 = 0;
    if (0 < (int)piVar1) {
      do {
        if (*(char *)(*piVar4 + 0xb5e) == '\0') {
          return CONCAT31((int3)(iVar2 >> 10),1);
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < (int)piVar1);
    }
  }
  return (uint)piVar1 & 0xffffff00;
}
#undef local_c

// FUN_00e98db0 @ 0x00e98db0 (SporeApp(V2).c:1683483) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e98db0_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  code *pcVar5;
  char cVar6;
  
  if (*(int **)((int)this + 0xc) == (int *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)), 0xb033b403);
  }
  cVar6 = (char)param_1;
  FUN_00e889f0(this,cVar6);
  pcVar5 = *(code **)(*(int *)this + 0x2c);
  *(char *)((int)this + 0x78) = cVar6;
  iVar2 = (*pcVar5)();
  if (cVar6 == '\0') {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) & 0xfffffffe;
  }
  else {
    *(uint *)(iVar2 + 4) = *(uint *)(iVar2 + 4) | 1;
  }
  piVar3 = FUN_00b3d520();
  (**(code **)(*piVar3 + 0xc4))((void *)(piVar3), iVar2,param_1,param_1,0);
  if (cVar6 == '\0') {
    if (*(int *)((int)this + 0x7c) != 0) {
      FUN_00572020();
      *(undefined4 *)((int)this + 0x7c) = 0;
    }
    if (*(int **)((int)this + 0x80) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)), 1);
    }
    if (*(int **)((int)this + 0x84) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0x84) + 0xc))((void *)(*(int *)((int)this + 0x84)), 1);
    }
    piVar3 = *(int **)((int)this + 0x88);
    goto LAB_00e98f3f;
  }
  if (((iVar1 != 0) && (*(int *)((int)this + 0x7c) == 0)) &&
     ((iVar2 = FUN_01021080(), iVar2 == 0 || (*(int *)(iVar1 + 0x714) != 3)))) {
    (**(code **)(*(int *)(iVar1 + 0x34) + 0x2c))((void *)(iVar1 + 0x34));
    piVar3 = (int *)EA_Audio_GetSystemAT();
    if (piVar3 == (int *)0x0) {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    }
    *(undefined4 *)((int)this + 0x7c) = uVar4;
    FUN_00571f80();
  }
  if ((*(int *)(iVar1 + 0x714) == 0) && (*(int **)((int)this + 0x80) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0x80) + 8))((void *)(*(int *)((int)this + 0x80)), 0);
  }
  iVar1 = FUN_01021080();
  piVar3 = *(int **)((int)this + 0x84);
  if (iVar1 == 0) {
    if (piVar3 != (int *)0x0) {
      pcVar5 = *(code **)(*piVar3 + 8);
      uVar4 = 0;
LAB_00e98ed2: ;
      (*pcVar5)(uVar4);
    }
  }
  else if (piVar3 != (int *)0x0) {
    pcVar5 = *(code **)(*piVar3 + 0xc);
    uVar4 = 1;
    goto LAB_00e98ed2;
  }
  iVar1 = FUN_01021080();
  piVar3 = *(int **)((int)this + 0x88);
  if (iVar1 == 2) {
    if (piVar3 == (int *)0x0) {
      return;
    }
    (**(code **)(*piVar3 + 8))((void *)(piVar3), 0);
    return;
  }
LAB_00e98f3f: ;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 1);
  }
  return;
}

// FUN_00e98f60 @ 0x00e98f60 (SporeApp(V2).c:1683575)
int FUN_00e98f60(int *param_1, float *param_2, undefined *param_3)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  float *pfVar4;
  int *piVar5;
  float fVar6;
  float local_8;
  int local_4;
  
  piVar1 = (int *)param_1[1];
  piVar5 = (int *)*param_1;
  local_4 = 0;
  local_8 = 3.4028235e+38;
  if (piVar5 == piVar1) {
    return 0;
  }
  do {
    iVar2 = *piVar5;
    cVar3 = (*(code *)param_3)(iVar2);
    if (cVar3 != '\0') {
      pfVar4 = (float *)FUN_00c6acc0(iVar2);
      fVar6 = (*pfVar4 - *param_2) * (*pfVar4 - *param_2) +
              (pfVar4[1] - param_2[1]) * (pfVar4[1] - param_2[1]) +
              (pfVar4[2] - param_2[2]) * (pfVar4[2] - param_2[2]);
      if (fVar6 < local_8) {
        local_8 = fVar6;
        local_4 = iVar2;
      }
    }
    piVar5 = piVar5 + 1;
  } while (piVar5 != piVar1);
  return local_4;
}

// FUN_00e99010 @ 0x00e99010 (SporeApp(V2).c:1683614) [ci_lift, unknown_ret]
undefined4 FUN_00e99010_ghidra(float *param_1, undefined4 *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar7 = (float *)*param_2;
  pfVar6 = (float *)param_2[1];
  fVar11 = 3.4028235e+38;
  *param_1 = DAT_016c6350;
  param_1[1] = DAT_016c6354;
  param_1[2] = DAT_016c6358;
  if (pfVar7 != pfVar6) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    do {
      fVar4 = pfVar7[2];
      fVar5 = pfVar7[1];
      fVar8 = *pfVar7 - fVar1;
      fVar10 = fVar4 - fVar3;
      fVar9 = fVar5 - fVar2;
      fVar8 = fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9;
      if (fVar8 < fVar11) {
        *param_1 = *pfVar7;
        param_1[1] = fVar5;
        param_1[2] = fVar4;
        fVar11 = fVar8;
      }
      pfVar7 = pfVar7 + 3;
    } while (pfVar7 != pfVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e990f0 @ 0x00e990f0 (SporeApp(V2).c:1683660) [vcall_this]
undefined4 * FUN_00e990f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      puVar1 = (undefined4 *)param_1[3];
      param_3[3] = puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e99140 @ 0x00e99140 (SporeApp(V2).c:1683687) [vcall_this]
undefined4 * FUN_00e99140(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_3 = *param_1;
    param_3[1] = param_1[1];
    param_3[2] = param_1[2];
    piVar1 = (int *)param_1[3];
    piVar2 = (int *)param_3[3];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[3] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 4;
    param_3 = param_3 + 4;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e991b0 @ 0x00e991b0 (SporeApp(V2).c:1683719) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_00e991b0_ghidra(int *param_1)
{
  undefined4 stack0xffffffdc;
  int *piVar1;
  int *piVar2;
  uint in_EAX;
  int *piVar3;
  int unaff_EDI;
  int iVar4;
  undefined4 uVar5;
  
  piVar2 = param_1;
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  if (param_1[0x196] == 4) {
    param_1 = (int *)0x0;
    piVar3 = (int *)PropertyManager();
    piVar1 = param_1;
    if (param_1 != (int *)0x0) {
      param_1 = (int *)0x0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = (int *)piVar2[0x194];
    iVar4 = piVar2[0x193];
    uVar5 = 0x34d97fa;
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), iVar4,0x34d97fa,&param_1);
    in_EAX = FUN_006a1250(piVar1,0x34f1a4f,&stack0xffffffdc,iVar4,uVar5);
    if (unaff_EDI != 0x7ecbe6f5) {
      if (piVar1 != (int *)0x0) {
        in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      return in_EAX & 0xffffff00;
    }
    if (piVar1 != (int *)0x0) {
      in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00e99280 @ 0x00e99280 (SporeApp(V2).c:1683763) [frame, vcall_this]
void FUN_00e99280(int param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float *pfVar2;
  int iVar3;
  void *this;
  undefined4 *puVar4;
  ushort *puVar5;
  float *pfVar6;
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  fStack_4c = *pfVar2;
  fStack_48 = pfVar2[1];
  fStack_44 = pfVar2[2];
  fStack_38 = 1.0 / SQRT(fStack_4c * fStack_4c + fStack_44 * fStack_44 + fStack_48 * fStack_48);
  fStack_40 = fStack_38 * fStack_4c;
  fStack_3c = fStack_38 * fStack_48;
  fStack_38 = fStack_38 * fStack_44;
  iVar3 = (**(code **)(*(int *)(param_1 + 0x34) + 0x68))((void *)(param_1 + 0x34));
  fVar1 = *(float *)(iVar3 + 0x14);
  *param_2 = *param_2 | 4;
  param_2[1] = param_2[1] + 1;
  fStack_4c = fVar1 * fStack_40 + fStack_4c;
  fStack_48 = fVar1 * fStack_3c + fStack_48;
  fStack_44 = fVar1 * fStack_38 + fStack_44;
  *(float *)(param_2 + 2) = fStack_4c;
  *(float *)(param_2 + 4) = fStack_48;
  pfVar2 = &fStack_4c;
  pfVar6 = afStack_34;
  *(float *)(param_2 + 6) = fStack_44;
  this = (void *)FUN_00b3d350();
  FUN_00b7f190(this,pfVar6,pfVar2);
  FUN_0059c190(auStack_24,afStack_34);
  *param_2 = *param_2 | 2;
  param_2[1] = param_2[1] + 1;
  puVar4 = auStack_24;
  puVar5 = param_2 + 10;
  for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
    *(undefined4 *)puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 2;
  }
  return;
}
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef afStack_34
#undef auStack_24

// FUN_00e993c0 @ 0x00e993c0 (SporeApp(V2).c:1683819)
undefined4 * FUN_00e993c0(undefined4 *param_1)
{
  FUN_00e92af0(param_1);
  param_1[0xd] = &PTR_FUN_013ec458;
  param_1[0xe] = 0;
  param_1[0xf] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_01487000;
  param_1[0xd] = &PTR_LAB_01486ff0;
  param_1[0xf] = &PTR_LAB_01486fe0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  FUN_00b63890(param_1 + 0x16);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[9] = 0x9d5db21a;
  param_1[10] = 0;
  param_1[6] = 0x3f800000;
  param_1[0xb] = 0;
  param_1[7] = 0x3f800000;
  param_1[0x35] = 0xffffffff;
  param_1[8] = 0x3f800000;
  return param_1;
}

// FUN_00e99550 @ 0x00e99550 (SporeApp(V2).c:1683867) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00e99550_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x58);
  extern uint LAB_00e995af();
  undefined4 stack0xffffff9c;
  int *piVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  float *pfVar7;
  undefined *puVar8;
  int iVar9;
  undefined4 *puVar10;
  int unaff_EDI;
  undefined4 *puVar11;
  bool bVar12;
  float10 fVar13;
  float10 fVar14;
  undefined8 uVar15;
  float fVar16;
#define local_58 GHIDRA_FVAR(int, 0x58)
#define uStack_48 GHIDRA_FVAR(ushort, 0x48)
#define sStack_46 GHIDRA_FVAR(short, 0x46)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define auStack_34 GHIDRA_FARR(undefined4, [13], 0x34)
  
  if ((int *)param_1[3] == (int *)0x0) {
    local_58 = 0;
  }
  else {
    local_58 = (**(code **)(*(int *)param_1[3] + 0xb8))(0xb033b403);
  }
  bVar12 = *(int *)(local_58 + 0x714) != 0;
  FUN_00b3d460();
  iVar4 = FUN_01021080();
  iVar9 = 0;
  if (bVar12) {
    puVar8 = &DAT_01486fc0;
    if (iVar4 != 2) goto LAB_00e995af;
  }
  else {
    puVar8 = &DAT_01486fb0;
LAB_00e995af: ;
    iVar9 = FUN_00e98a40(local_58);
    iVar9 = *(int *)(puVar8 + iVar9 * 4);
    if ((!bVar12) && (iVar4 == 2)) {
      switch(*(undefined4 *)(local_58 + 0x76c)) {
      case 0: ;
      case 1: ;
      case 4: ;
        iVar9 = FUN_00e98a40(local_58);
        iVar9 = *(int *)(puVar8 + iVar9 * 4);
        break;
      case 2: ;
        iVar9 = 0x5c95b24;
        break;
      case 3: ;
        iVar9 = 0x5c95b28;
      }
    }
  }
  piVar1 = param_1 + 0x20;
  if ((int *)param_1[0x20] == (int *)0x0) {
    uVar15 = 0;
  }
  else {
    uVar15 = (**(code **)(*(int *)param_1[0x20] + 0x60))();
  }
  if ((iVar9 == (int)uVar15) && ((int)((ulonglong)uVar15 >> 0x20) == 0)) {
LAB_00e99692: ;
    if ((char)param_1[0x1e] == '\0') {
      return;
    }
  }
  else {
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    if (iVar9 != 0) {
      piVar5 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), iVar9,0,piVar1);
    }
    if ((char)param_1[0x1e] == '\0') {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 1);
      }
      goto LAB_00e99692;
    }
  }
  if (*piVar1 == 0) {
    return;
  }
  iVar9 = FUN_00c37360();
  cVar3 = FUN_00c37500(iVar9);
  if ((cVar3 == '\0') && (*(char *)(local_58 + 0x74c) != '\0')) {
    (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
    return;
  }
  (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 5,param_1 + 6,3);
  (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
  fVar16 = 1.0;
  uVar6 = FUN_01021080();
  switch(uVar6) {
  case 1: ;
    iVar9 = FUN_00c37360();
    fVar13 = FUN_00c37520(iVar9);
    break;
  case 2: ;
    iVar9 = FUN_00c37360();
    fVar13 = FUN_00c37530(iVar9);
    break;
  case 0xffffffff: ;
  case 0: ;
    iVar9 = FUN_00c37360();
    fVar13 = FUN_00c37510(iVar9);
    break;
  default: ;
    goto switchD_00e9970b_default;
  }
  fVar16 = (float)fVar13;
  if (fVar16 <= 1.5258789e-05) {
    fVar16 = 1.0;
  }
switchD_00e9970b_default: ;
  fVar13 = (float10)(**(code **)(*(int *)(unaff_EDI + 0x34) + 0x34))((void *)(unaff_EDI + 0x34));
  pfVar7 = (float *)FUN_00d20610(unaff_EDI + 0x34);
  fVar16 = SQRT(*pfVar7 * *pfVar7 + pfVar7[1] * pfVar7[1] + pfVar7[2] * pfVar7[2]) / fVar16;
  iVar9 = FUN_00c37360();
  fVar14 = FUN_00c37540(iVar9);
  if (fVar16 <= (float)fVar14) {
    fVar16 = (float)fVar14;
  }
  if (1.0 <= fVar16) {
    fVar16 = 1.0;
  }
  iVar9 = (**(code **)(*param_1 + 0x2c))((void *)(param_1));
  uStack_44 = DAT_016c6934;
  uStack_40 = DAT_016c6938;
  sStack_46 = 0;
  uStack_3c = DAT_016c693c;
  uStack_48 = 0;
  fStack_38 = 1.0;
  FUN_0041cb40(auStack_34,&DAT_016c6910);
  uStack_44 = *(undefined4 *)(iVar9 + 0xc);
  fStack_38 = fVar16 * (float)fVar13;
  uStack_40 = *(undefined4 *)(iVar9 + 0x10);
  uStack_3c = *(undefined4 *)(iVar9 + 0x14);
  puVar10 = (undefined4 *)(iVar9 + 0x1c);
  puVar11 = auStack_34;
  for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
    *puVar11 = *puVar10;
    puVar10 = puVar10 + 1;
    puVar11 = puVar11 + 1;
  }
  uStack_48 = uStack_48 | 6;
  sStack_46 = sStack_46 + 3;
  (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_48);
  (**(code **)(*(int *)*piVar1 + 0x44))((void *)(*piVar1), 0,&stack0xffffff9c,1);
  return;
}
#undef local_58
#undef uStack_48
#undef sStack_46
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef fStack_38
#undef auStack_34

// FUN_00e998d0 @ 0x00e998d0 (SporeApp(V2).c:1684045) [ci_lift, frame, regvars, stackref, vcall_this]
#undef _DAT_015a8b4c
#define _DAT_015a8b4c (*(undefined4 *)GIMG(0x15a8b4c))
void FUN_00e998d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xc8);
  undefined4 stack0xffffff34;
  char cVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  float unaff_EBX;
  undefined4 *puVar10;
  float10 fVar11;
  float *pfVar12;
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define fStack_c4 GHIDRA_FVAR(float, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a4 GHIDRA_FVAR(float, 0xa4)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define uStack_98 GHIDRA_FVAR(undefined4, 0x98)
#define uStack_94 GHIDRA_FVAR(undefined4, 0x94)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define auStack_64 GHIDRA_FARR(undefined4, [9], 0x64)
#define afStack_40 GHIDRA_FARR(float, [3], 0x40)
#define afStack_34 GHIDRA_FARR(float, [3], 0x34)
#define afStack_28 GHIDRA_FARR(float, [10], 0x28)
  
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = (**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0xb033b403);
  }
  iVar3 = FUN_01021080();
  if (iVar3 == 0) {
    piVar4 = (int *)FUN_0067dd10();
    piVar4 = (int *)(**(code **)(*piVar4 + 0x50))((void *)(piVar4));
    pvVar5 = (void *)(**(code **)(*piVar4 + 0x1c))((void *)(piVar4));
    fStack_a4 = DAT_016c6350;
    fStack_a0 = DAT_016c6354;
    fStack_9c = DAT_016c6358;
    fStack_80 = DAT_016c6350;
    fStack_7c = DAT_016c6354;
    uStack_78 = DAT_016c6358;
    if (pvVar5 != (void *)0x0) {
      FUN_007c3d30(pvVar5,&fStack_a4,&fStack_80,(undefined4 *)0x0,(undefined4 *)0x0);
    }
    piVar4 = (int *)(iVar2 + 0x34);
    pfVar6 = (float *)(**(code **)(*(int *)(iVar2 + 0x34) + 0x2c))((void *)(iVar2 + 0x34));
    if ((0.0 <= pfVar6[2] * fStack_9c + pfVar6[1] * fStack_a0 + *pfVar6 * fStack_a4) &&
       (*(char *)(param_1 + 0x78) != '\0')) {
      pfVar7 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
      pfVar6 = &fStack_8c;
      pfVar12 = pfVar7;
      pvVar5 = (void *)FUN_00b3d350();
      FUN_00b81630(pvVar5,pfVar6,pfVar12);
      iVar2 = FUN_01021080();
      if (iVar2 == 0) {
        pvVar5 = (void *)FUN_00b3d350();
        uVar8 = FUN_00b7e3e0(pvVar5,pfVar7);
        if ((char)uVar8 != '\0') {
          fVar11 = FUN_0040ae50();
          if (fVar11 - SQRT((float10)fStack_8c * (float10)fStack_8c +
                            (float10)fStack_84 * (float10)fStack_84 +
                            (float10)fStack_88 * (float10)fStack_88) < (float10)_DAT_015a8b4c) {
            cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x10))((void *)(*(int *)(param_1 + 0x84)));
            if (cVar1 == '\0') {
              (**(code **)(**(int **)(param_1 + 0x84) + 8))((void *)(*(int *)(param_1 + 0x84)), 0);
            }
            (**(code **)(*piVar4 + 0x5c))((void *)(piVar4), &fStack_b0);
            pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
            FUN_00436ce0((float *)&stack0xffffff34,pfVar6);
            pfVar6 = (float *)&stack0xffffff34;
            pfVar12 = &fStack_9c;
            pvVar5 = (void *)FUN_00b3d350();
            FUN_00b81630(pvVar5,pfVar12,pfVar6);
            fStack_c0 = fStack_b0 * fStack_c4 - fStack_ac * fStack_c8;
            fStack_bc = fStack_ac * unaff_EBX - fStack_c4 * fStack_b4;
            fStack_b8 = fStack_c8 * fStack_b4 - fStack_b0 * unaff_EBX;
            pfVar6 = FUN_00449c20(afStack_40,&fStack_c0);
            fStack_c0 = pfVar6[2] * fStack_c8 - pfVar6[1] * fStack_c4;
            fStack_bc = *pfVar6 * fStack_c4 - pfVar6[2] * unaff_EBX;
            fStack_b8 = pfVar6[1] * unaff_EBX - *pfVar6 * fStack_c8;
            pfVar6 = FUN_00449c20(afStack_34,&fStack_c0);
            fStack_b4 = *pfVar6;
            fStack_b0 = pfVar6[1];
            fStack_ac = pfVar6[2];
            FUN_00434040((undefined2 *)&uStack_78);
            GHIDRA_PART(ushort, uStack_78, 0) = SUB42(uStack_78,0) | 4;
            GHIDRA_PART(ushort, uStack_78, 2) = GHIDRA_PART(ushort, uStack_78, 2) + 1;
            fStack_74 = fStack_9c;
            uStack_70 = uStack_98;
            uStack_6c = uStack_94;
            puVar9 = (undefined4 *)FUN_0069b440(afStack_28,&fStack_b4,(float *)&stack0xffffff34);
            puVar10 = auStack_64;
            for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            uStack_78 = (float)(CONCAT22(GHIDRA_PART(ushort, uStack_78, 2) + 1,(ushort)uStack_78) | 2);
            (**(code **)(**(int **)(param_1 + 0x84) + 0x18))((void *)(*(int *)(param_1 + 0x84)), &uStack_78);
            return;
          }
        }
      }
      cVar1 = (**(code **)(**(int **)(param_1 + 0x84) + 0x10))((void *)(*(int *)(param_1 + 0x84)));
      if (cVar1 != '\0') {
        (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 0);
      }
      return;
    }
  }
  (**(code **)(**(int **)(param_1 + 0x84) + 0xc))((void *)(*(int *)(param_1 + 0x84)), 1);
  return;
}
#undef fStack_c8
#undef fStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a4
#undef fStack_a0
#undef fStack_9c
#undef uStack_98
#undef uStack_94
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef fStack_74
#undef uStack_70
#undef uStack_6c
#undef auStack_64
#undef afStack_40
#undef afStack_34
#undef afStack_28
#undef _DAT_015a8b4c

// FUN_00e99c50 @ 0x00e99c50 (SporeApp(V2).c:1684180) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00e99c50_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x68);
  extern uint LAB_00e99f5e();
  bool bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  float10 fVar8;
  float fVar9;
  uint uVar10;
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define afStack_5c GHIDRA_FARR(float, [8], 0x5c)
#define auStack_3c GHIDRA_FARR(undefined1, [2], 0x3c)
#define sStack_3a GHIDRA_FVAR(short, 0x3a)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if ((int *)param_1[3] == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (**(code **)(*(int *)param_1[3] + 0xb8))(0xb033b403);
  }
  if (*(int *)(iVar3 + 0x714) == 0) {
    iVar4 = FUN_01021080();
    if (iVar4 == 2) {
      uVar10 = 5;
      pvVar5 = (void *)FUN_01046fc0();
      bVar1 = IsFilterOn(pvVar5,uVar10);
      if (!bVar1) {
        uVar10 = 0;
        pvVar5 = (void *)FUN_01046fc0();
        bVar1 = IsFilterOn(pvVar5,uVar10);
        if (!bVar1) {
          uVar10 = 1;
          pvVar5 = (void *)FUN_01046fc0();
          bVar1 = IsFilterOn(pvVar5,uVar10);
          if (!bVar1) {
            uVar10 = 4;
            pvVar5 = (void *)FUN_01046fc0();
            bVar1 = IsFilterOn(pvVar5,uVar10);
            if (!bVar1) {
              uVar10 = 2;
              pvVar5 = (void *)FUN_01046fc0();
              bVar1 = IsFilterOn(pvVar5,uVar10);
              if (!bVar1) {
                uVar10 = 3;
                pvVar5 = (void *)FUN_01046fc0();
                bVar1 = IsFilterOn(pvVar5,uVar10);
                if (!bVar1) goto LAB_00e99f5e;
              }
            }
          }
        }
      }
      cVar2 = (**(code **)(*(int *)param_1[0x22] + 0x10))();
      if ((cVar2 == '\0') && ((char)param_1[0x1e] != '\0')) {
        (**(code **)(*(int *)param_1[0x22] + 8))(0);
      }
      (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      uStack_34 = DAT_016c6934;
      uStack_30 = DAT_016c6938;
      sStack_36 = 0;
      fStack_2c = (float)DAT_016c693c;
      uStack_38 = 0;
      fStack_28 = 1.0;
      FUN_0041cb40(auStack_24,&DAT_016c6910);
      if (*(char *)(iVar3 + 0x74c) == '\0') {
        uStack_34 = *(undefined4 *)(iVar3 + 0x718);
        uStack_30 = *(undefined4 *)(iVar3 + 0x71c);
        fStack_2c = *(float *)(iVar3 + 0x720);
      }
      else {
        iVar4 = FUN_01021240();
        puVar6 = (undefined4 *)FUN_005c65e0(iVar4);
        uStack_34 = *puVar6;
        uStack_30 = puVar6[1];
        fStack_2c = (float)puVar6[2];
      }
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      fVar9 = -*(float *)(iVar3 + 0x71c) * DAT_015a8b0c + -*(float *)(iVar3 + 0x720) * DAT_015a8b10
              + -*(float *)(iVar3 + 0x718) * DAT_015a8b08;
      fStack_60 = -*(float *)(iVar3 + 0x720) - fVar9 * DAT_015a8b10;
      fStack_64 = -*(float *)(iVar3 + 0x71c) - fVar9 * DAT_015a8b0c;
      fStack_68 = -*(float *)(iVar3 + 0x718) - fVar9 * DAT_015a8b08;
      fVar9 = 1.0 / SQRT(fStack_68 * fStack_68 + fStack_64 * fStack_64 + fStack_60 * fStack_60 +
                         1e-08);
      fStack_68 = fVar9 * fStack_68;
      fStack_64 = fStack_64 * fVar9;
      fStack_60 = fStack_60 * fVar9;
      puVar6 = (undefined4 *)FUN_0069b440(afStack_5c,&fStack_68,&DAT_015a8b08);
      puVar7 = auStack_24;
      for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar7 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar7 = puVar7 + 1;
      }
      uStack_38 = uStack_38 | 2;
      sStack_36 = sStack_36 + 1;
      iVar3 = FUN_00ffbe50();
      fVar8 = FUN_00ffbfc0(iVar3);
      fStack_28 = (float)fVar8;
      sStack_36 = sStack_36 + 1;
      (**(code **)(*(int *)param_1[0x22] + 0x18))(&uStack_38);
      cVar2 = (**(code **)(*(int *)param_1[0x23] + 0x10))();
      if ((cVar2 == '\0') && ((char)param_1[0x1e] != '\0')) {
        (**(code **)(*(int *)param_1[0x23] + 8))(0);
      }
      iVar3 = FUN_00ffbe50();
      fVar8 = FUN_00ffbfd0(iVar3);
      fStack_2c = (float)fVar8;
      sStack_3a = sStack_3a + 1;
      (**(code **)(*(int *)param_1[0x23] + 0x18))(auStack_3c);
      return;
    }
  }
LAB_00e99f5e: ;
  (**(code **)(*(int *)param_1[0x22] + 0xc))(1);
  (**(code **)(*(int *)param_1[0x23] + 0xc))(1);
  return;
}
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef afStack_5c
#undef auStack_3c
#undef sStack_3a
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef fStack_2c
#undef fStack_28
#undef auStack_24

// FUN_00e99f90 @ 0x00e99f90 (SporeApp(V2).c:1684315) [frame, vcall_this]
void FUN_00e99f90(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != (void *)0x0) {
    bVar4 = FUN_00c38990(param_1,2);
    if (bVar4) {
      FUN_00c389c0(param_1,2,'\0');
      iVar2 = *(int *)((int)param_1 + 0x714);
      piVar3 = *(int **)((int)this + 0x9c);
      piVar1 = (int *)((int)this + 0x9c);
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), (-(uint)(iVar2 != 0) & 0xb8438bce) + 0xa0018993,0,piVar1);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    if (*(int **)((int)this + 0x9c) != (int *)0x0) {
      cVar5 = (**(code **)(**(int **)((int)this + 0x9c) + 0x10))((void *)(*(int *)((int)this + 0x9c)));
      if (cVar5 != '\0') {
        FUN_00434040(&uStack_38);
        puVar7 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        uStack_34 = *puVar7;
        uStack_30 = puVar7[1];
        uStack_2c = puVar7[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0x9c) + 0x18))((void *)(*(int *)((int)this + 0x9c)), &uStack_38);
        return;
      }
      piVar1 = *(int **)((int)this + 0x9c);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x9c) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a0c0 @ 0x00e9a0c0 (SporeApp(V2).c:1684378) [frame, vcall_this]
void FUN_00e9a0c0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int iVar2;
  int *piVar3;
  bool bVar4;
  char cVar5;
  int *piVar6;
  undefined4 *puVar7;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != (void *)0x0) {
    bVar4 = FUN_00c38990(param_1,3);
    if (bVar4) {
      FUN_00c389c0(param_1,3,'\0');
      iVar2 = *(int *)((int)param_1 + 0x714);
      piVar3 = *(int **)((int)this + 0xa0);
      piVar1 = (int *)((int)this + 0xa0);
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      piVar6 = (int *)FUN_0067ddd0();
      piVar3 = (int *)*piVar1;
      if (piVar3 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      (**(code **)(*piVar6 + 0x2c))((void *)(piVar6), (-(uint)(iVar2 != 0) & 0xf3ab5d75) + 0x2c860712,0,piVar1);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    if (*(int **)((int)this + 0xa0) != (int *)0x0) {
      cVar5 = (**(code **)(**(int **)((int)this + 0xa0) + 0x10))((void *)(*(int *)((int)this + 0xa0)));
      if (cVar5 != '\0') {
        FUN_00434040(&uStack_38);
        puVar7 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        uStack_34 = *puVar7;
        uStack_30 = puVar7[1];
        uStack_2c = puVar7[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0xa0) + 0x18))((void *)(*(int *)((int)this + 0xa0)), &uStack_38);
        return;
      }
      piVar1 = *(int **)((int)this + 0xa0);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xa0) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a1f0 @ 0x00e9a1f0 (SporeApp(V2).c:1684441) [frame, vcall_this]
void FUN_00e9a1f0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  bool bVar2;
  char cVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
#define auStack_38 GHIDRA_FARR(ushort, [28], 0x38)
  
  if (param_1 == (void *)0x0) {
    return;
  }
  bVar2 = FUN_00c38990(param_1,7);
  if (bVar2) {
    FUN_00c389c0(param_1,7,'\0');
    pcVar7 = "UI_unlock_space_rare";
  }
  else {
    bVar2 = FUN_00c38990(param_1,5);
    if (!bVar2) {
      bVar2 = FUN_00c38990(param_1,6);
      if (bVar2) {
        FUN_00c389c0(param_1,6,'\0');
      }
      goto LAB_00e9a2aa;
    }
    FUN_00c389c0(param_1,5,'\0');
    pcVar7 = "UI_unlock_space_tool";
  }
  uVar4 = EA_Hash_FNV1_String8((byte *)pcVar7,0x811c9dc5,1);
  if (uVar4 != 0) {
    piVar5 = (int *)FUN_0067ddd0();
    piVar1 = *(int **)((int)this + 0xac);
    piVar6 = (int *)((int)this + 0xac);
    if (piVar1 != (int *)0x0) {
      *piVar6 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar4,0,piVar6);
    if (*piVar6 != 0) {
      FUN_00434040(auStack_38);
      FUN_00e99280((int)param_1,auStack_38);
      (**(code **)(*(int *)*piVar6 + 0x18))((void *)(*piVar6), auStack_38);
      (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
    }
  }
LAB_00e9a2aa: ;
  if (*(int **)((int)this + 0xac) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)((int)this + 0xac) + 0x10))((void *)(*(int *)((int)this + 0xac)));
    if (cVar3 != '\0') {
      FUN_00434040(auStack_38);
      FUN_00e99280((int)param_1,auStack_38);
      (**(code **)(**(int **)((int)this + 0xac) + 0x18))((void *)(*(int *)((int)this + 0xac)), auStack_38);
      return;
    }
    piVar1 = *(int **)((int)this + 0xac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0xac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}
#undef auStack_38

// FUN_00e9a360 @ 0x00e9a360 (SporeApp(V2).c:1684510) [frame, vcall_this]
void FUN_00e9a360(void *this, int param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  char cVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != 0) {
    cVar2 = FUN_00bfc480(param_1 + 0x508);
    if ((cVar2 == '\0') || (*(int *)(param_1 + 0x714) == 1)) {
      if (*(int **)((int)this + 0xa4) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xa4) + 0xc))((void *)(*(int *)((int)this + 0xa4)), 0);
        piVar5 = *(int **)((int)this + 0xa4);
        if (piVar5 != (int *)0x0) {
          *(int *)((int)this + 0xa4) = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
    }
    else {
      piVar5 = (int *)((int)this + 0xa4);
      if (*piVar5 == 0) {
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piVar3 = (int *)FUN_0067ddd0();
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0xdc08f952,0,piVar5);
        if ((int *)*piVar5 != (int *)0x0) {
          (**(code **)(*(int *)*piVar5 + 8))((void *)(*piVar5), 0);
        }
      }
    }
    piVar5 = *(int **)((int)this + 0xa4);
    if (piVar5 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar5 + 0x10))((void *)(piVar5));
      if (cVar2 != '\0') {
        FUN_00434040(&uStack_38);
        puVar4 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
        uStack_34 = *puVar4;
        uStack_30 = puVar4[1];
        uStack_2c = puVar4[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0xa4) + 0x18))((void *)(*(int *)((int)this + 0xa4)), &uStack_38);
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a470 @ 0x00e9a470 (SporeApp(V2).c:1684576) [frame, vcall_this]
void FUN_00e9a470(void *this, int param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  float *pfVar7;
  int iVar8;
  undefined4 *puVar9;
#define auStack_5c GHIDRA_FARR(undefined1, [36], 0x5c)
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  if (param_1 != 0) {
    uVar4 = FUN_00bfc600(param_1 + 0x508);
    piVar1 = (int *)((int)this + 0xbc);
    if ((char)uVar4 == '\0') {
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), 0);
        piVar2 = (int *)*piVar1;
        if (piVar2 != (int *)0x0) {
          *piVar1 = 0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
    }
    else if (*piVar1 == 0) {
      piVar5 = (int *)FUN_0067ddd0();
      piVar2 = (int *)*piVar1;
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x46cca23c,0,piVar1);
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    if (((int *)*piVar1 != (int *)0x0) &&
       (cVar3 = (**(code **)(*(int *)*piVar1 + 0x10))((void *)(*piVar1)), cVar3 != '\0')) {
      FUN_00434040(&uStack_38);
      puVar6 = (undefined4 *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
      uStack_34 = *puVar6;
      uStack_30 = puVar6[1];
      uStack_2c = puVar6[2];
      uStack_38 = uStack_38 | 4;
      sStack_36 = sStack_36 + 1;
      pfVar7 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x30))((void *)(param_1 + 0x34));
      puVar6 = FUN_0059c190(auStack_5c,pfVar7);
      puVar9 = auStack_24;
      for (iVar8 = 9; iVar8 != 0; iVar8 = iVar8 + -1) {
        *puVar9 = *puVar6;
        puVar6 = puVar6 + 1;
        puVar9 = puVar9 + 1;
      }
      uStack_38 = uStack_38 | 2;
      sStack_36 = sStack_36 + 1;
      (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
    }
  }
  return;
}
#undef auStack_5c
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef auStack_24

// FUN_00e9a590 @ 0x00e9a590 (SporeApp(V2).c:1684648) [frame, vcall_this]
void FUN_00e9a590(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != (void *)0x0) {
    bVar2 = FUN_00c38990(param_1,1);
    if ((bVar2) || (*(int *)((int)param_1 + 0x714) == 5)) {
      piVar6 = (int *)((int)this + 0xa8);
      if (*piVar6 == 0) {
        piVar1 = (int *)*piVar6;
        if (piVar1 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        piVar4 = (int *)FUN_0067ddd0();
        piVar1 = (int *)*piVar6;
        if (piVar1 != (int *)0x0) {
          *piVar6 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
        (**(code **)(*piVar4 + 0x2c))((void *)(piVar4), 0xaa0ddbdf,0,piVar6);
        if ((int *)*piVar6 != (int *)0x0) {
          (**(code **)(*(int *)*piVar6 + 8))((void *)(*piVar6), 0);
        }
      }
    }
    else if (*(int **)((int)this + 0xa8) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xa8) + 0xc))((void *)(*(int *)((int)this + 0xa8)), 0);
      piVar6 = *(int **)((int)this + 0xa8);
      if (piVar6 != (int *)0x0) {
        *(int *)((int)this + 0xa8) = 0;
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    piVar6 = *(int **)((int)this + 0xa8);
    if (piVar6 != (int *)0x0) {
      cVar3 = (**(code **)(*piVar6 + 0x10))((void *)(piVar6));
      if (cVar3 != '\0') {
        FUN_00434040(&uStack_38);
        puVar5 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        uStack_34 = *puVar5;
        uStack_30 = puVar5[1];
        uStack_2c = puVar5[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0xa8) + 0x18))((void *)(*(int *)((int)this + 0xa8)), &uStack_38);
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a6a0 @ 0x00e9a6a0 (SporeApp(V2).c:1684713) [frame, vcall_this]
void FUN_00e9a6a0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  bool bVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
#define uStack_38 GHIDRA_FVAR(ushort, 0x38)
#define sStack_36 GHIDRA_FVAR(short, 0x36)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  if (param_1 != (void *)0x0) {
    bVar3 = FUN_00c38990(param_1,8);
    if (bVar3) {
      FUN_00c389c0(param_1,8,'\0');
      piVar5 = (int *)FUN_0067ddd0();
      piVar2 = *(int **)((int)this + 0xb4);
      piVar1 = (int *)((int)this + 0xb4);
      if (piVar2 != (int *)0x0) {
        *piVar1 = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), 0x4338a32d,0,piVar1);
      if (*piVar1 != 0) {
        FUN_00434040(&uStack_38);
        FUN_00e99280((int)param_1,&uStack_38);
        (**(code **)(*(int *)*piVar1 + 0x18))((void *)(*piVar1), &uStack_38);
        (**(code **)(*(int *)*piVar1 + 8))((void *)(*piVar1), 0);
      }
    }
    if (*(int **)((int)this + 0xb4) != (int *)0x0) {
      cVar4 = (**(code **)(**(int **)((int)this + 0xb4) + 0x10))((void *)(*(int *)((int)this + 0xb4)));
      if (cVar4 != '\0') {
        FUN_00434040(&uStack_38);
        puVar6 = (undefined4 *)(**(code **)(*(int *)((int)param_1 + 0x34) + 0x2c))((void *)((int)param_1 + 0x34));
        uStack_34 = *puVar6;
        uStack_30 = puVar6[1];
        uStack_2c = puVar6[2];
        uStack_38 = uStack_38 | 4;
        sStack_36 = sStack_36 + 1;
        (**(code **)(**(int **)((int)this + 0xb4) + 0x18))((void *)(*(int *)((int)this + 0xb4)), &uStack_38);
        return;
      }
      piVar1 = *(int **)((int)this + 0xb4);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)((int)this + 0xb4) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}
#undef uStack_38
#undef sStack_36
#undef uStack_34
#undef uStack_30
#undef uStack_2c

// FUN_00e9a940 @ 0x00e9a940 (SporeApp(V2).c:1684781) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e9a940_ghidra(void *this, undefined4 *param_1, int param_2_)
{
  GHIDRA_FRAME(0x80);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffff94;
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc0;
  uint *puVar1;
  char cVar2;
  byte bVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined *puVar8;
  int *piVar9;
  uint uVar10;
  void *pvVar11;
  undefined4 *unaff_EBX;
  int *unaff_ESI;
  int *piVar12;
  undefined4 in_stack_ffffff6c;
  undefined4 uVar13;
#define piStack_80 GHIDRA_FVAR(int *, 0x80)
#define uStack_7c GHIDRA_FVAR(undefined4, 0x7c)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
  undefined4 uVar14;
  int *in_stack_ffffff9c;
  undefined2 *puVar15;
  float *pfVar16;
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define auStack_28 GHIDRA_FARR(undefined1, [4], 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define uStack_10 GHIDRA_FVAR(undefined2, 0x10)
#define uStack_e GHIDRA_FVAR(undefined2, 0xe)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  local_24 = *param_1;
  local_1c = param_1[2];
  local_20 = param_1[1];
  local_3c = FUN_00b3d520();
  piVar4 = (int *)(**(code **)(*(int *)this + 0xc))((void *)(this));
  if (piVar4 == (int *)0x0) {
    iStack_38 = 0;
  }
  else {
    iStack_38 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
  }
  iVar5 = *(int *)(iStack_38 + 0x714);
  if (param_2 != '\0') {
    piVar4 = (int *)FUN_00401010();
    (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
  }
  if ((iVar5 == 0) || (iVar5 = FUN_01021080(), iVar5 == 2)) {
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_006a1c40(puVar6);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
    }
    piVar7 = (int *)PropertyManager();
    cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
    if (cVar2 != '\0') {
      FUN_006a1710(piVar4,piStack_4);
    }
    uStack_10 = 0;
    unaff_EBX = (undefined4 *)0x461c4000;
    local_3c = (int *)0x461c4000;
    iStack_38 = 0x461c4000;
    uStack_e = 0;
    uStack_70 = 0xe9aabd;
    FUN_0093dd80(&local_20,0x33,0,&stack0xffffffc0,0x10,1);
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    if (((uint)piStack_18 & 4) != 0) {
      FUN_0093db80(auStack_28,'\0');
    }
    if ((char)uStack_10 != '\0') {
      unaff_ESI = (int *)0x0;
      piStack_18 = (int *)0x0;
      FUN_00422eb0(auStack_28,(undefined4 *)&stack0xffffffb8);
      (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
      if (((uint)piStack_18 & 4) != 0) {
        FUN_0093db80(auStack_28,'\0');
      }
    }
    param_1[2] = param_1[2] & 0xffff72ff | 0x7200;
    piVar7 = (int *)PropertyManager();
    in_stack_ffffff9c = (int *)param_1[2];
    uStack_70 = 0xe9ab58;
    (**(code **)(*piVar7 + 0x34))((void *)(piVar7));
    if (piStack_18 != (int *)0x0) {
      uStack_70 = 0xe9ab67;
      (**(code **)(*piStack_18 + 4))((void *)(piStack_18));
    }
    uStack_70 = 0xe9ab70;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  piVar4 = (int *)param_1[2];
  piVar7 = (int *)(**(code **)(*local_3c + 0xc))((void *)(local_3c));
  if (piVar7 != (int *)0x0) {
    piVar7[0x10] = piVar7[0x10] + 1;
    piStack_4 = piVar7;
    (**(code **)(*(int *)this + 0x30))((void *)(this));
    puVar8 = (undefined *)FUN_00b5b800();
    if (puVar8 != &DAT_01654c10) {
      piVar7[1] = piVar7[1] | 0x20;
    }
    piVar7[1] = piVar7[1] | 0x10;
    piVar12 = (int *)0x0;
    piVar7[0x11] = 0;
    piVar7[0x12] = 0;
    piVar9 = (int *)SP_ModelManager();
    in_stack_ffffff9c = (int *)0x0;
    uVar10 = (**(code **)(*piVar9 + 0x28))((void *)(piVar9));
    if (uVar10 < 0x40) {
      piVar7[(uVar10 >> 5) + 0x11] = piVar7[(uVar10 >> 5) + 0x11] & ~(1 << ((byte)uVar10 & 0x1f));
    }
    if (*(int **)((int)this + 0xc) != (int *)0x0) {
      uStack_70 = 0xe9ac13;
      piVar12 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0xb8))((void *)(*(int *)((int)this + 0xc)));
    }
    piVar9 = (int *)piVar7[0x19];
    if (piVar12 != piVar9) {
      if (piVar12 != (int *)0x0) {
        (**(code **)*piVar12)((void *)(piVar12));
      }
      piVar7[0x19] = (int)piVar12;
      if (piVar9 != (int *)0x0) {
        (**(code **)(*piVar9 + 4))((void *)(piVar9));
      }
    }
    uVar10 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
    pvVar11 = (void *)FUN_00b3d2a0();
    iVar5 = FUN_00ba9370(pvVar11,uVar10);
    if (((iVar5 != 0) && (piVar4[0x1c5] != 0)) && (piVar4[0x1c5] != 5)) {
      pfVar16 = (float *)&stack0xffffffc0;
      uVar10 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      pvVar11 = (void *)FUN_00b3d2a0();
      in_stack_ffffff9c = (int *)0xe9ac80;
      pvVar11 = (void *)FUN_00ba9370(pvVar11,uVar10);
      FUN_00c32cd0(pvVar11,pfVar16);
      *(undefined4 **)((int)this + 0x18) = unaff_EBX;
      *(int **)((int)this + 0x1c) = local_3c;
      *(int *)((int)this + 0x20) = iStack_38;
      piVar7[1] = piVar7[1] | 4;
      piVar7[0x13] = *(int *)((int)this + 0x18);
      piVar7[0x14] = *(int *)((int)this + 0x1c);
      piVar7[0x15] = *(int *)((int)this + 0x20);
    }
    if ((char)iStack_8 != '\0') {
      in_stack_ffffff9c = &iStack_8;
      iStack_8 = 0;
      uStack_70 = 0xe9acdc;
      (**(code **)(*unaff_ESI + 200))((void *)(unaff_ESI));
    }
    FUN_00c3b4d0((int)piVar4);
    bVar3 = ~(byte)((uint)piVar7[1] >> 0xe) & 1;
    *(byte *)((int)this + 0x30) = bVar3;
    if (bVar3 == 0) {
      puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x50);
      *puVar1 = *puVar1 & 0xffffffef;
    }
    else {
      puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x50);
      *puVar1 = *puVar1 | 0x10;
    }
    if (*(char *)((int)this + 0x30) == '\0') {
      in_stack_ffffff9c = (int *)0xe9ad20;
      (**(code **)(**(int **)((int)this + 0xc) + 100))((void *)(*(int *)((int)this + 0xc)));
    }
  }
  if (*(int **)((int)this + 0x80) == (int *)0x0) {
    piVar7 = (int *)FUN_0067ddd0();
    piVar4 = *(int **)((int)this + 0x80);
    if (piVar4 != (int *)0x0) {
      *(int *)((int)this + 0x80) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    in_stack_ffffff9c = (int *)0x3d6f0bf;
    (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
  }
  else {
    (**(code **)(**(int **)((int)this + 0x80) + 0xc))((void *)(*(int *)((int)this + 0x80)));
  }
  if (*(int **)((int)this + 0xb8) == (int *)0x0) {
    piVar7 = (int *)FUN_0067ddd0();
    piVar4 = *(int **)((int)this + 0xb8);
    if (piVar4 != (int *)0x0) {
      *(int *)((int)this + 0xb8) = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    uVar14 = 0;
    uStack_70 = 0x628a6b8e;
    piStack_74 = (int *)0xe9ada1;
    (**(code **)(*piVar7 + 0x2c))((void *)(piVar7));
  }
  else {
    uVar14 = 0xe9adac;
    (**(code **)(**(int **)((int)this + 0xb8) + 0xc))((void *)(*(int *)((int)this + 0xb8)));
  }
  piVar4 = (int *)((int)this + 0x84);
  if (*(int **)((int)this + 0x84) == (int *)0x0) {
    piStack_74 = (int *)0xe9adc1;
    piVar9 = (int *)FUN_0067ddd0();
    piVar7 = (int *)*piVar4;
    if (piVar7 != (int *)0x0) {
      *piVar4 = 0;
      piStack_74 = (int *)0xe9add6;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    uStack_78 = 0;
    uStack_7c = 0x3d6f0d2;
    piStack_74 = piVar4;
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9));
  }
  else {
    piStack_74 = (int *)&DAT_00000001;
    uStack_78 = 0xe9adf2;
    (**(code **)(**(int **)((int)this + 0x84) + 0xc))((void *)(*(int *)((int)this + 0x84)));
  }
  piStack_80 = (int *)((int)this + 0x88);
  if (*(int **)((int)this + 0x88) == (int *)0x0) {
    piVar7 = (int *)FUN_0067ddd0();
    piVar4 = (int *)*piStack_80;
    if (piVar4 != (int *)0x0) {
      *piStack_80 = 0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x829c3007,0);
  }
  else {
    piStack_80 = (int *)&DAT_00000001;
    (**(code **)(**(int **)((int)this + 0x88) + 0xc))((void *)(*(int *)((int)this + 0x88)));
  }
  piVar4 = (int *)((int)this + 0x8c);
  if (*(int **)((int)this + 0x8c) == (int *)0x0) {
    piVar9 = (int *)FUN_0067ddd0();
    piVar7 = (int *)*piVar4;
    if (piVar7 != (int *)0x0) {
      *piVar4 = 0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    uVar13 = 0;
    in_stack_ffffff6c = 0xdec8dff8;
    (**(code **)(*piVar9 + 0x2c))((void *)(piVar9), 0xdec8dff8,0,piVar4);
  }
  else {
    uVar13 = 0xe9ae7e;
    (**(code **)(**(int **)((int)this + 0x8c) + 0xc))((void *)(*(int *)((int)this + 0x8c)), 1);
  }
  bVar3 = FUN_00c37170((int)piStack_80);
  FUN_00e98db0(this,(uint)bVar3);
  if (unaff_EBX != (undefined4 *)0x0) {
    if (unaff_EBX[0x24] != 0) {
      piVar4 = (int *)FUN_0067dcd0();
      piStack_74 = in_stack_ffffff9c;
      uStack_7c = uVar14;
      uStack_78 = 0x30bdee3;
      cVar2 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), &uStack_7c,&stack0xffffffc0,0,0,0,0);
      if (cVar2 != '\0') {
        FUN_00b5f950(&stack0xffffffbc,(int *)0x0);
      }
      puVar8 = &_Src_01667bac;
      puVar15 = &DAT_01667bae;
      FUN_006a1400((int *)unaff_EBX[0x24],0x43afa7e,&stack0xffffff94,in_stack_ffffff6c,uVar13);
      FUN_00c3dac0(piStack_80,(undefined4 *)&stack0xffffff94);
      if ((2 < (int)((int)puVar15 - (int)puVar8 & 0xfffffffeU)) && (puVar8 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar8);
      }
    }
    if (1 < (int)unaff_EBX[0x10]) {
      unaff_EBX[0x10] = unaff_EBX[0x10] + -1;
      return;
    }
    (**(code **)(*(int *)*unaff_EBX + 0x170))((void *)(*unaff_EBX), unaff_EBX,(uint)unaff_EBX[1] >> 0x1f);
  }
  return;
}
#undef piStack_80
#undef uStack_7c
#undef uStack_78
#undef piStack_74
#undef uStack_70
#undef local_3c
#undef iStack_38
#undef auStack_28
#undef local_24
#undef local_20
#undef local_1c
#undef piStack_18
#undef uStack_10
#undef uStack_e
#undef iStack_8
#undef piStack_4

// FUN_00e9b030 @ 0x00e9b030 (SporeApp(V2).c:1685069) [vcall_this]
void FUN_00e9b030(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 4;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-4];
      puVar1[1] = puVar1[-3];
      puVar1[2] = puVar1[-2];
      puVar3 = (undefined4 *)puVar1[-1];
      puVar1[3] = puVar3;
      if (puVar3 != (undefined4 *)0x0) {
        (**(code **)*puVar3)((void *)(puVar3));
      }
    }
    FUN_0065ce10((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    sym_4AssetInfo_d83d70(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 4;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00e9b0ee;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 4,"Simulator",0);
LAB_00e9b0ee: ;
  puVar1 = *(undefined4 **)this;
  puVar3 = FUN_00e990f0(puVar1,param_1,local_8);
  FUN_0065c750((int)puVar1,(int)param_1,(int)local_8);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar1 = (undefined4 *)param_2[3];
    puVar3[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar4 = FUN_00e990f0(param_1,puVar1,puVar3 + 4);
  FUN_0065c750((int)param_1,(int)puVar1,(int)(puVar3 + 4));
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar4;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 4;
  return;
}

// FUN_00e9b1a0 @ 0x00e9b1a0 (SporeApp(V2).c:1685141) [ci_lift, frame, vcall_this]
void FUN_00e9b1a0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  byte bVar1;
  void *this_00;
  int *piVar2;
  int iVar3;
  uint uVar4;
#define local_10 GHIDRA_FARR(char, [4], 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_10[0] = '\x01';
  local_c = 0;
  local_8 = 0;
  local_4 = 0;
  if (param_1 == (int *)0x0) {
    this_00 = (void *)0x0;
  }
  else {
    this_00 = (void *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    if (this_00 != (void *)0x0) {
      FUN_00c37230(this_00,&local_c,local_10);
      if (((local_c == 0) && (local_8 == 0)) && (local_4 == 0)) {
        local_8 = 0x476a98c7;
        local_4 = DAT_015a8b3c;
        local_c = -0x62a24de6;
        local_10[0] = '\x01';
      }
    }
  }
  FUN_00e92910(this,param_1);
  FUN_00e9a940(this,&local_c,local_10[0]);
  bVar1 = FUN_00c37170((int)this_00);
  FUN_00e98db0(this,(uint)bVar1);
  if (this == (void *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = (int)this + 0x3c;
  }
  piVar2 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x40) = piVar2;
  *(int *)((int)this + 0x44) = iVar3;
  *(undefined4 **)((int)this + 0x48) = &DAT_01486fa8;
  *(undefined4 *)((int)this + 0x4c) = 2;
  *(undefined4 *)((int)this + 0x50) = 0;
  if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
    uVar4 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), iVar3,*(undefined4 *)((int)&DAT_01486fa8 + uVar4));
      uVar4 = uVar4 + 4;
    } while (uVar4 < 8);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e9b2b0 @ 0x00e9b2b0 (SporeApp(V2).c:1685203) [frame, vcall_this]
#undef _DAT_015a8afc
#undef _DAT_015a8b04
#define _DAT_015a8afc (*(undefined4 *)GIMG(0x15a8afc))
#define _DAT_015a8b04 (*(undefined4 *)GIMG(0x15a8b04))
void FUN_00e9b2b0(int param_1)
{
  GHIDRA_FRAME(0x100);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  char cVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *pfVar9;
  undefined4 *puVar10;
  float *pfVar11;
  int iVar12;
  int iVar13;
#define local_fc GHIDRA_FVAR(uint, 0xfc)
#define local_e0 GHIDRA_FVAR(int, 0xe0)
#define uStack_9c GHIDRA_FVAR(ushort, 0x9c)
#define sStack_9a GHIDRA_FVAR(short, 0x9a)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define uStack_8c GHIDRA_FVAR(undefined4, 0x8c)
#define auStack_88 GHIDRA_FARR(undefined4, [4], 0x88)
#define uStack_78 GHIDRA_FVAR(undefined4, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define uStack_6c GHIDRA_FVAR(undefined4, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define uStack_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define afStack_34 GHIDRA_FARR(float, [4], 0x34)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  iVar13 = 0;
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_e0 = 0;
  }
  else {
    local_e0 = (**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0xb033b403);
  }
  local_fc = 0;
  if (*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 4 != 0) {
    do {
      cVar6 = (**(code **)(**(int **)(*(int *)(param_1 + 0xc0) + 0xc + iVar13) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0xc0) + 0xc + iVar13)));
      if (cVar6 == '\0') {
        puVar7 = (undefined4 *)(*(int *)(param_1 + 0xc0) + iVar13);
        puVar10 = puVar7 + 4;
        if (puVar10 < *(undefined4 **)(param_1 + 0xc4)) {
          FUN_00e99140(puVar10,*(undefined4 **)(param_1 + 0xc4),puVar7);
        }
        *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + -0x10;
        piVar5 = *(int **)(*(int *)(param_1 + 0xc4) + 0xc);
        if (piVar5 != (int *)0x0) {
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      else {
        fStack_98 = (float)DAT_016c6934;
        fStack_94 = (float)DAT_016c6938;
        fStack_90 = (float)DAT_016c693c;
        uStack_8c = 0x3f800000;
        uStack_64 = DAT_016c6910;
        uStack_60 = DAT_016c6914;
        uStack_5c = DAT_016c6918;
        uStack_9c = 0;
        sStack_9a = 0;
        auStack_88[0] = DAT_016c6910;
        auStack_88[1] = DAT_016c6914;
        auStack_88[2] = DAT_016c6918;
        auStack_88[3] = DAT_016c691c;
        uStack_78 = DAT_016c6920;
        uStack_74 = DAT_016c6924;
        uStack_70 = DAT_016c6928;
        uStack_6c = DAT_016c692c;
        uStack_68 = DAT_016c6930;
        pfVar8 = (float *)(**(code **)(*(int *)(local_e0 + 0x34) + 0x2c))((void *)(local_e0 + 0x34));
        pfVar9 = (float *)(**(code **)(*(int *)(local_e0 + 0x34) + 0x30))((void *)(local_e0 + 0x34));
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        pfVar11 = (float *)(*(int *)(param_1 + 0xc0) + iVar13);
        fStack_40 = ((fVar4 * fVar2 + fVar3 * fVar1) * pfVar11[2] +
                    (fVar2 * fVar1 - fVar4 * fVar3) * pfVar11[1]) * 2.0 +
                    (1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0) * *pfVar11;
        fStack_98 = *pfVar8 + fStack_40;
        fStack_94 = pfVar8[1] +
                    ((fVar4 * fVar3 + fVar2 * fVar1) * *pfVar11 +
                    (fVar3 * fVar2 - fVar4 * fVar1) * pfVar11[2]) * 2.0 +
                    (1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0) * pfVar11[1];
        uStack_9c = uStack_9c | 4;
        sStack_9a = sStack_9a + 1;
        fStack_90 = pfVar8[2] +
                    ((fVar3 * fVar1 - fVar4 * fVar2) * *pfVar11 +
                    (fVar4 * fVar1 + fVar3 * fVar2) * pfVar11[1]) * 2.0 +
                    (1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0) * pfVar11[2];
        fVar1 = *pfVar9;
        fVar2 = pfVar9[1];
        fVar3 = pfVar9[2];
        fVar4 = pfVar9[3];
        fStack_58 = ((fVar2 * fVar1 - fVar4 * fVar3) * DAT_015a8b00 +
                    (fVar4 * fVar2 + fVar3 * fVar1) * _DAT_015a8b04) * 2.0 +
                    (1.0 - (fVar3 * fVar3 + fVar2 * fVar2) * 2.0) * _DAT_015a8afc;
        fStack_50 = ((fVar4 * fVar1 + fVar3 * fVar2) * DAT_015a8b00 +
                    (fVar3 * fVar1 - fVar4 * fVar2) * _DAT_015a8afc) * 2.0 +
                    (1.0 - (fVar2 * fVar2 + fVar1 * fVar1) * 2.0) * _DAT_015a8b04;
        fStack_54 = ((fVar3 * fVar2 - fVar4 * fVar1) * _DAT_015a8b04 +
                    (fVar4 * fVar3 + fVar2 * fVar1) * _DAT_015a8afc) * 2.0 +
                    (1.0 - (fVar3 * fVar3 + fVar1 * fVar1) * 2.0) * DAT_015a8b00;
        fStack_4c = fStack_98 - *pfVar8;
        fStack_48 = fStack_94 - pfVar8[1];
        fStack_44 = fStack_90 - pfVar8[2];
        FUN_0069b600(afStack_34,&fStack_4c,&fStack_58);
        puVar10 = FUN_0059c190(auStack_24,afStack_34);
        puVar7 = auStack_88;
        for (iVar12 = 9; iVar12 != 0; iVar12 = iVar12 + -1) {
          *puVar7 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar7 = puVar7 + 1;
        }
        uStack_9c = uStack_9c | 2;
        sStack_9a = sStack_9a + 1;
        (**(code **)(**(int **)(*(int *)(param_1 + 0xc0) + 0xc + iVar13) + 0x18))((void *)(*(int *)(*(int *)(param_1 + 0xc0) + 0xc + iVar13)), &uStack_9c);
        local_fc = local_fc + 1;
        iVar13 = iVar13 + 0x10;
      }
    } while (local_fc < (uint)(*(int *)(param_1 + 0xc4) - *(int *)(param_1 + 0xc0) >> 4));
  }
  return;
}
#undef local_fc
#undef local_e0
#undef uStack_9c
#undef sStack_9a
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef uStack_8c
#undef auStack_88
#undef uStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_6c
#undef uStack_68
#undef uStack_64
#undef uStack_60
#undef uStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef afStack_34
#undef auStack_24
#undef _DAT_015a8afc
#undef _DAT_015a8b04

// FUN_00e9b8e0 @ 0x00e9b8e0 (SporeApp(V2).c:1685346) [vcall_this]
void FUN_00e9b8e0(void *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 local_4;
  
  FUN_00e98db0(param_1,0);
  piVar1 = (int *)((int)param_1 + 0xc0);
  local_4 = *(int *)((int)param_1 + 0xc4) - *(int *)((int)param_1 + 0xc0) >> 4;
  if (0 < local_4) {
    iVar4 = 0;
    do {
      (**(code **)(**(int **)(iVar4 + 0xc + *piVar1) + 0xc))((void *)(*(int *)(iVar4 + 0xc + *piVar1)), 1);
      piVar2 = (int *)(iVar4 + 0xc + *piVar1);
      piVar3 = (int *)*piVar2;
      if (piVar3 != (int *)0x0) {
        *piVar2 = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      iVar4 = iVar4 + 0x10;
      local_4 = local_4 + -1;
    } while (local_4 != 0);
  }
  FUN_0065ded0(piVar1,(undefined4 *)*piVar1,*(undefined4 **)((int)param_1 + 0xc4));
  if (*(int **)((int)param_1 + 0xa8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xa8) + 0xc))((void *)(*(int *)((int)param_1 + 0xa8)), 0);
    piVar1 = *(int **)((int)param_1 + 0xa8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xa8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x80) + 0xc))((void *)(*(int *)((int)param_1 + 0x80)), 0);
    piVar1 = *(int **)((int)param_1 + 0x80);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x80) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0xb8) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xb8) + 0xc))((void *)(*(int *)((int)param_1 + 0xb8)), 0);
    piVar1 = *(int **)((int)param_1 + 0xb8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x84) + 0xc))((void *)(*(int *)((int)param_1 + 0x84)), 0);
    piVar1 = *(int **)((int)param_1 + 0x84);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x84) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x88) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x88) + 0xc))((void *)(*(int *)((int)param_1 + 0x88)), 0);
    piVar1 = *(int **)((int)param_1 + 0x88);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x88) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x8c) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x8c) + 0xc))((void *)(*(int *)((int)param_1 + 0x8c)), 0);
    piVar1 = *(int **)((int)param_1 + 0x8c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x8c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x90) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x90) + 0xc))((void *)(*(int *)((int)param_1 + 0x90)), 0);
    piVar1 = *(int **)((int)param_1 + 0x90);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x90) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0x94) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0x94) + 0xc))((void *)(*(int *)((int)param_1 + 0x94)), 0);
    piVar1 = *(int **)((int)param_1 + 0x94);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x94) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0xb0) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xb0) + 0xc))((void *)(*(int *)((int)param_1 + 0xb0)), 0);
    piVar1 = *(int **)((int)param_1 + 0xb0);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xb0) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0xac) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xac) + 0xc))((void *)(*(int *)((int)param_1 + 0xac)), 0);
    piVar1 = *(int **)((int)param_1 + 0xac);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xac) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)param_1 + 0xbc) != (int *)0x0) {
    (**(code **)(**(int **)((int)param_1 + 0xbc) + 0xc))((void *)(*(int *)((int)param_1 + 0xbc)), 0);
    piVar1 = *(int **)((int)param_1 + 0xbc);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0xbc) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)param_1 + 0x40);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x40) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x44),*(int *)((int)param_1 + 0x48),
                 *(uint *)((int)param_1 + 0x4c),*(undefined4 *)((int)param_1 + 0x50));
  }
  return;
}

// FUN_00e9bb40 @ 0x00e9bb40 (SporeApp(V2).c:1685474) [code_label, frame, vcall_this]
#undef _DAT_015a8afc
#undef _DAT_015a8b04
#define _DAT_015a8afc (*(undefined4 *)GIMG(0x15a8afc))
#define _DAT_015a8b04 (*(undefined4 *)GIMG(0x15a8b04))
void FUN_00e9bb40(int param_1)
{
  GHIDRA_FRAME(0x1f0);
  extern uint LAB_00e9c515();
  float fVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  int iVar5;
  float *pfVar6;
  void *this;
  int *piVar7;
  float *pfVar8;
  float *pfVar9;
  float fVar10;
  float fVar11;
  float fVar12;
#define local_1ec GHIDRA_FVAR(int *, 0x1ec)
#define piStack_1e8 GHIDRA_FVAR(int *, 0x1e8)
#define fStack_1e4 GHIDRA_FVAR(float, 0x1e4)
#define fStack_1e0 GHIDRA_FVAR(float, 0x1e0)
#define fStack_1dc GHIDRA_FVAR(float, 0x1dc)
#define fStack_1d8 GHIDRA_FVAR(float, 0x1d8)
#define fStack_1d4 GHIDRA_FVAR(float, 0x1d4)
#define piStack_1d0 GHIDRA_FVAR(int *, 0x1d0)
#define piStack_1cc GHIDRA_FVAR(int *, 0x1cc)
#define fStack_1c8 GHIDRA_FVAR(float, 0x1c8)
#define fStack_1c4 GHIDRA_FVAR(float, 0x1c4)
#define uStack_1c0 GHIDRA_FVAR(undefined4, 0x1c0)
#define afStack_1bc GHIDRA_FARR(float, [22], 0x1bc)
#define fStack_164 GHIDRA_FVAR(float, 0x164)
#define fStack_160 GHIDRA_FVAR(float, 0x160)
#define fStack_15c GHIDRA_FVAR(float, 0x15c)
#define fStack_158 GHIDRA_FVAR(float, 0x158)
#define fStack_154 GHIDRA_FVAR(float, 0x154)
#define fStack_150 GHIDRA_FVAR(float, 0x150)
#define fStack_14c GHIDRA_FVAR(float, 0x14c)
#define fStack_148 GHIDRA_FVAR(float, 0x148)
#define fStack_144 GHIDRA_FVAR(float, 0x144)
#define piStack_140 GHIDRA_FVAR(int *, 0x140)
#define uStack_13c GHIDRA_FVAR(undefined4, 0x13c)
#define uStack_138 GHIDRA_FVAR(undefined4, 0x138)
#define uStack_134 GHIDRA_FVAR(undefined4, 0x134)
#define uStack_130 GHIDRA_FVAR(undefined4, 0x130)
#define uStack_12c GHIDRA_FVAR(undefined4, 0x12c)
#define uStack_128 GHIDRA_FVAR(undefined4, 0x128)
#define uStack_124 GHIDRA_FVAR(undefined4, 0x124)
#define uStack_120 GHIDRA_FVAR(undefined4, 0x120)
#define uStack_11c GHIDRA_FVAR(undefined4, 0x11c)
#define fStack_118 GHIDRA_FVAR(float, 0x118)
#define uStack_114 GHIDRA_FVAR(undefined4, 0x114)
#define uStack_110 GHIDRA_FVAR(undefined4, 0x110)
#define uStack_10c GHIDRA_FVAR(undefined4, 0x10c)
#define uStack_108 GHIDRA_FVAR(undefined4, 0x108)
#define uStack_104 GHIDRA_FVAR(undefined4, 0x104)
#define uStack_100 GHIDRA_FVAR(undefined4, 0x100)
#define uStack_fc GHIDRA_FVAR(undefined4, 0xfc)
#define uStack_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define uStack_f4 GHIDRA_FVAR(undefined4, 0xf4)
#define local_f0 GHIDRA_FVAR(int, 0xf0)
#define fStack_ec GHIDRA_FVAR(float, 0xec)
#define fStack_e8 GHIDRA_FVAR(float, 0xe8)
#define fStack_e4 GHIDRA_FVAR(float, 0xe4)
#define fStack_e0 GHIDRA_FVAR(float, 0xe0)
#define fStack_dc GHIDRA_FVAR(float, 0xdc)
#define fStack_d8 GHIDRA_FVAR(float, 0xd8)
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define afStack_d0 GHIDRA_FARR(float, [27], 0xd0)
#define afStack_64 GHIDRA_FARR(float, [4], 0x64)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define afStack_30 GHIDRA_FARR(float, [9], 0x30)
#define afStack_c GHIDRA_FARR(float, [3], 0xc)
  
  local_f0 = param_1;
  if (*(int **)(param_1 + 0xc) == (int *)0x0) {
    local_1ec = (int *)0x0;
  }
  else {
    local_1ec = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xb8))((void *)(*(int *)(param_1 + 0xc)), 0xb033b403);
  }
  uVar4 = FUN_00c38260((int)local_1ec);
  cVar3 = (char)uVar4;
  do {
    if (cVar3 == '\0') {
      return;
    }
    iVar5 = FUN_00c3c4d0(local_1ec,&fStack_1e4);
    pfVar6 = (float *)(**(code **)(local_1ec[0xd] + 0x30))((void *)(local_1ec + 0xd));
    fVar10 = *pfVar6;
    fVar11 = pfVar6[2];
    fStack_164 = fVar10 * fVar10;
    fVar12 = pfVar6[1];
    fStack_118 = fVar12 * fVar10;
    afStack_1bc[0x15] = fVar11 * fVar12;
    fVar1 = pfVar6[3];
    fStack_ec = fVar12 * fVar1;
    fStack_e8 = ((fStack_118 - fVar11 * fVar1) * DAT_015a8b00 +
                (fStack_ec + fVar11 * fVar10) * _DAT_015a8b04) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fVar12 * fVar12) * 2.0) * _DAT_015a8afc;
    fStack_e4 = ((afStack_1bc[0x15] - fVar10 * fVar1) * _DAT_015a8b04 +
                (fVar11 * fVar1 + fStack_118) * _DAT_015a8afc) * 2.0 +
                (1.0 - (fVar11 * fVar11 + fStack_164) * 2.0) * DAT_015a8b00;
    fStack_e0 = ((fVar10 * fVar1 + afStack_1bc[0x15]) * DAT_015a8b00 +
                (fVar11 * fVar10 - fStack_ec) * _DAT_015a8afc) * 2.0 +
                (1.0 - (fVar12 * fVar12 + fStack_164) * 2.0) * _DAT_015a8b04;
    uStack_1c0 = 0;
    afStack_1bc[0] = 0.0;
    afStack_1bc[1] = 1.2633633e-36;
    afStack_1bc[2] = 0.0;
    afStack_1bc[3] = 6.91715e-36;
    afStack_1bc[4] = 0.0;
    afStack_1bc[5] = 6.917152e-36;
    afStack_1bc[6] = 0.0;
    afStack_1bc[7] = 6.917155e-36;
    afStack_1bc[8] = 0.0;
    afStack_1bc[9] = 6.917156e-36;
    afStack_1bc[10] = 0.0;
    afStack_1bc[0xb] = 6.917157e-36;
    afStack_1bc[0xc] = 0.0;
    afStack_1bc[0xd] = 6.9171586e-36;
    afStack_1bc[0xe] = 0.0;
    afStack_1bc[0xf] = 6.91716e-36;
    afStack_1bc[0x10] = 0.0;
    afStack_1bc[0x11] = 6.9171615e-36;
    afStack_1bc[0x12] = 0.0;
    afStack_1bc[0x13] = 6.917162e-36;
    afStack_1bc[0x14] = 0.0;
    afStack_d0[0] = 0.0;
    afStack_d0[1] = 0.0;
    afStack_d0[2] = 5.536879e-35;
    afStack_d0[3] = 0.0;
    afStack_d0[4] = 5.53688e-35;
    afStack_d0[5] = 0.0;
    afStack_d0[6] = 5.5368803e-35;
    afStack_d0[7] = 0.0;
    afStack_d0[8] = 5.536881e-35;
    afStack_d0[9] = 0.0;
    afStack_d0[10] = 5.5368814e-35;
    afStack_d0[0xb] = 0.0;
    afStack_d0[0xc] = 5.536882e-35;
    afStack_d0[0xd] = 0.0;
    afStack_d0[0xe] = 5.5368826e-35;
    afStack_d0[0xf] = 0.0;
    afStack_d0[0x10] = 5.536883e-35;
    afStack_d0[0x11] = 0.0;
    afStack_d0[0x12] = 5.536884e-35;
    afStack_d0[0x13] = 0.0;
    afStack_d0[0x14] = 5.5368843e-35;
    afStack_d0[0x15] = 0.0;
    if (local_1ec[0x1c5] == 0) {
      fStack_1c8 = (float)(&uStack_1c0)[iVar5 * 2];
      fStack_1c4 = afStack_1bc[iVar5 * 2];
    }
    else {
      fStack_1c8 = afStack_d0[iVar5 * 2];
      fStack_1c4 = afStack_d0[iVar5 * 2 + 1];
    }
    if (iVar5 == 1) {
      pfVar6 = &fStack_1e4;
      pfVar9 = &fStack_154;
      this = (void *)FUN_00b3d350();
      FUN_00b7e3b0(this,pfVar9,pfVar6);
      piStack_1e8 = (int *)0x0;
      piVar7 = (int *)FUN_0067ddd0();
      piVar2 = piStack_1e8;
      if (piStack_1e8 != (int *)0x0) {
        piStack_1e8 = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), 0x3d6f334,0,&piStack_1e8);
      if (cVar3 != '\0') {
        fStack_160 = fStack_1e4;
        fStack_15c = fStack_1e0;
        fStack_158 = fStack_1dc;
        if (ABS(fStack_150 * fStack_1e0 + fStack_14c * fStack_1dc + fStack_1e4 * fStack_154) <
            1.5258789e-05) {
          pfVar6 = (float *)FUN_006985b0(afStack_c,&fStack_154);
          fStack_160 = *pfVar6;
          fStack_15c = pfVar6[1];
          fStack_158 = pfVar6[2];
        }
        afStack_1bc[3] = 1.0;
        uStack_fc = DAT_016c6910;
        uStack_f8 = DAT_016c6914;
        uStack_f4 = DAT_016c6918;
        uStack_130 = DAT_016c691c;
        uStack_12c = DAT_016c6920;
        uStack_128 = DAT_016c6924;
        afStack_1bc[4] = (float)DAT_016c6910;
        afStack_1bc[5] = (float)DAT_016c6914;
        afStack_1bc[6] = (float)DAT_016c6918;
        uStack_108 = DAT_016c6928;
        afStack_1bc[7] = (float)DAT_016c691c;
        uStack_104 = DAT_016c692c;
        afStack_1bc[8] = (float)DAT_016c6920;
        afStack_1bc[9] = (float)DAT_016c6924;
        uStack_100 = DAT_016c6930;
        afStack_1bc[10] = (float)DAT_016c6928;
        afStack_1bc[0xb] = (float)DAT_016c692c;
        afStack_1bc[0xc] = (float)DAT_016c6930;
        afStack_1bc[0] = fStack_1e4;
        afStack_1bc[1] = fStack_1e0;
        afStack_1bc[2] = fStack_1dc;
        GHIDRA_PART(ushort, uStack_1c0, 0) = 4;
        GHIDRA_PART(ushort, uStack_1c0, 2) = 1;
        pfVar6 = (float *)FUN_0069b440(afStack_30,&fStack_154,&fStack_160);
        pfVar9 = afStack_1bc + 4;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        }
        uStack_1c0 = CONCAT22(GHIDRA_PART(ushort, uStack_1c0, 2) + 1,(undefined2)uStack_1c0) | 2;
        (**(code **)(*piStack_1e8 + 0x18))((void *)(piStack_1e8), &uStack_1c0);
        (**(code **)(*local_1ec + 8))((void *)(local_1ec), 0);
      }
      if (piStack_1e8 != (int *)0x0) {
        (**(code **)(*piStack_1e8 + 4))((void *)(piStack_1e8));
      }
    }
    fVar10 = fStack_1c8;
    if (fStack_1c8 != 0.0 || fStack_1c4 != 0.0) {
      piStack_1cc = (int *)0x0;
      piVar7 = (int *)FUN_0067ddd0();
      piVar2 = piStack_1cc;
      if (piStack_1cc != (int *)0x0) {
        piStack_1cc = (int *)0x0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      cVar3 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), fVar10,fStack_1c4,&piStack_1cc);
      if (cVar3 != '\0') {
        pfVar8 = (float *)(**(code **)(local_1ec[0xd] + 0x2c))((void *)(local_1ec + 0xd));
        pfVar6 = (float *)(**(code **)(local_1ec[0xd] + 0x30))((void *)(local_1ec + 0xd));
        pfVar6 = FUN_0059c190(afStack_30,pfVar6);
        pfVar9 = afStack_64;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        }
        fVar11 = fStack_1e0 - pfVar8[1];
        fVar12 = fStack_1dc - pfVar8[2];
        fVar10 = fStack_1e4 - *pfVar8;
        fStack_1d8 = afStack_64[2] * fVar12 + afStack_64[1] * fVar11 + afStack_64[0] * fVar10;
        fStack_1d4 = fStack_50 * fVar12 + fStack_54 * fVar11 + afStack_64[3] * fVar10;
        afStack_1bc[3] = 1.0;
        piStack_1d0 = (int *)ghidra_f2p((fStack_44 * fVar12 + fStack_48 * fVar11 + fStack_4c * fVar10));
        uStack_13c = DAT_016c6910;
        uStack_138 = DAT_016c6914;
        uStack_134 = DAT_016c6918;
        afStack_1bc[4] = (float)DAT_016c6910;
        uStack_124 = DAT_016c691c;
        afStack_1bc[5] = (float)DAT_016c6914;
        uStack_120 = DAT_016c6920;
        afStack_1bc[6] = (float)DAT_016c6918;
        uStack_11c = DAT_016c6924;
        afStack_1bc[7] = (float)DAT_016c691c;
        afStack_1bc[8] = (float)DAT_016c6920;
        afStack_1bc[9] = (float)DAT_016c6924;
        uStack_114 = DAT_016c6928;
        afStack_1bc[10] = (float)DAT_016c6928;
        uStack_110 = DAT_016c692c;
        afStack_1bc[0xb] = (float)DAT_016c692c;
        uStack_10c = DAT_016c6930;
        afStack_1bc[0xc] = (float)DAT_016c6930;
        afStack_1bc[0] = *pfVar8;
        afStack_1bc[1] = pfVar8[1];
        afStack_1bc[2] = pfVar8[2];
        GHIDRA_PART(ushort, uStack_1c0, 0) = 4;
        GHIDRA_PART(ushort, uStack_1c0, 2) = 1;
        fStack_dc = fStack_1e4 - *pfVar8;
        fStack_d8 = fStack_1e0 - pfVar8[1];
        fStack_d4 = fStack_1dc - pfVar8[2];
        fStack_148 = fStack_1d8;
        fStack_144 = fStack_1d4;
        piStack_140 = piStack_1d0;
        FUN_0069b600(afStack_40,&fStack_dc,&fStack_e8);
        pfVar6 = FUN_0059c190(afStack_30,afStack_40);
        pfVar9 = afStack_1bc + 4;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *pfVar9 = *pfVar6;
          pfVar6 = pfVar6 + 1;
          pfVar9 = pfVar9 + 1;
        }
        uStack_1c0 = CONCAT22(GHIDRA_PART(ushort, uStack_1c0, 2) + 1,(undefined2)uStack_1c0) | 2;
        (**(code **)(*piStack_1cc + 0x18))((void *)(piStack_1cc), &uStack_1c0);
        (**(code **)(*piStack_1d0 + 8))((void *)(piStack_1d0), 0);
        pfVar6 = *(float **)(local_f0 + 0xc4);
        if (pfVar6 < *(float **)(local_f0 + 200)) {
          *(float **)(local_f0 + 0xc4) = pfVar6 + 4;
          if (pfVar6 != (float *)0x0) {
            *pfVar6 = fStack_1d8;
            pfVar6[1] = fStack_1d4;
            pfVar6[2] = ghidra_p2f((void *)(piStack_1d0));
            pfVar6[3] = ghidra_p2f((void *)(piStack_1cc));
            if (piStack_1cc == (int *)0x0) goto LAB_00e9c515;
            (**(code **)*piStack_1cc)((void *)(piStack_1cc));
          }
        }
        else {
          FUN_00e9b030((void *)(local_f0 + 0xc0),pfVar6,&fStack_1d8);
        }
      }
      if (piStack_1cc != (int *)0x0) {
        (**(code **)(*piStack_1cc + 4))((void *)(piStack_1cc));
      }
    }
LAB_00e9c515: ;
    uVar4 = FUN_00c38260((int)local_1ec);
    cVar3 = (char)uVar4;
  } while( true );
}
#undef local_1ec
#undef piStack_1e8
#undef fStack_1e4
#undef fStack_1e0
#undef fStack_1dc
#undef fStack_1d8
#undef fStack_1d4
#undef piStack_1d0
#undef piStack_1cc
#undef fStack_1c8
#undef fStack_1c4
#undef uStack_1c0
#undef afStack_1bc
#undef fStack_164
#undef fStack_160
#undef fStack_15c
#undef fStack_158
#undef fStack_154
#undef fStack_150
#undef fStack_14c
#undef fStack_148
#undef fStack_144
#undef piStack_140
#undef uStack_13c
#undef uStack_138
#undef uStack_134
#undef uStack_130
#undef uStack_12c
#undef uStack_128
#undef uStack_124
#undef uStack_120
#undef uStack_11c
#undef fStack_118
#undef uStack_114
#undef uStack_110
#undef uStack_10c
#undef uStack_108
#undef uStack_104
#undef uStack_100
#undef uStack_fc
#undef uStack_f8
#undef uStack_f4
#undef local_f0
#undef fStack_ec
#undef fStack_e8
#undef fStack_e4
#undef fStack_e0
#undef fStack_dc
#undef fStack_d8
#undef fStack_d4
#undef afStack_d0
#undef afStack_64
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef afStack_40
#undef afStack_30
#undef afStack_c
#undef _DAT_015a8afc
#undef _DAT_015a8b04

// FUN_00e9c530 @ 0x00e9c530 (SporeApp(V2).c:1685793) [ci_lift, vcall_unknown_this]
void FUN_00e9c530_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_01487000;
  param_1[0xd] = &PTR_LAB_01486ff0;
  param_1[0xf] = &PTR_LAB_01486fe0;
  FUN_00e9b8e0(param_1);
  FUN_0065cd30(param_1 + 0x30);
  if ((int *)param_1[0x2f] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2f] + 4))();
  }
  if ((int *)param_1[0x2e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2e] + 4))();
  }
  if ((int *)param_1[0x2d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2d] + 4))();
  }
  if ((int *)param_1[0x2c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2c] + 4))();
  }
  if ((int *)param_1[0x2b] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2b] + 4))();
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  if ((int *)param_1[0x28] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x28] + 4))();
  }
  if ((int *)param_1[0x27] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x27] + 4))();
  }
  if ((int *)param_1[0x26] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x26] + 4))();
  }
  if ((int *)param_1[0x25] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x25] + 4))();
  }
  if ((int *)param_1[0x24] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x24] + 4))();
  }
  if ((int *)param_1[0x23] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x23] + 4))();
  }
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  FUN_00b638b0(param_1 + 0x16);
  piVar1 = (int *)param_1[0x10];
  if (piVar1 != (int *)0x0) {
    param_1[0x10] = 0;
    FUN_00571db0(piVar1,param_1[0x11],param_1[0x12],param_1[0x13],param_1[0x14]);
  }
  param_1[0xf] = &PTR_FUN_013eb394;
  param_1[0xd] = &PTR_FUN_013ec458;
  FUN_00e92660(param_1);
  return;
}

// FUN_00e9c6b0 @ 0x00e9c6b0 (SporeApp(V2).c:1685865)
undefined4 * FUN_00e9c6b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e9c530(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e9c6d0 @ 0x00e9c6d0 (SporeApp(V2).c:1685877) [ci_lift, code_label, frame, vcall_this]
undefined4 FUN_00e9c6d0_ghidra(float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ad4930();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  void *this;
  char *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  undefined4 *puVar8;
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  this = (void *)FUN_00b3d300();
  pcVar2 = FUN_00b21340(this,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ad4930,&LAB_00b1e500,0x2dd8c42);
  piVar7 = (int *)(pcVar2 + 4);
  iVar6 = *(int *)(pcVar2 + 8) - *(int *)(pcVar2 + 4) >> 2;
  iVar5 = 0;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  puVar3 = (undefined4 *)0x0;
  if (0 < iVar6) {
    do {
      pcVar2 = (char *)FUN_00e991b0(*(int **)(*piVar7 + iVar5 * 4));
      puVar8 = puVar3;
      if ((char)pcVar2 != '\0') {
        pcVar2 = (char *)(**(code **)(*(int *)(*(int *)(*piVar7 + iVar5 * 4) + 0x34) + 0x2c))((void *)(*(int *)(*piVar7 + iVar5 * 4) + 0x34));
        if (puVar3 < local_c) {
          local_10 = puVar3 + 3;
          puVar8 = local_10;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = *(undefined4 *)pcVar2;
            puVar3[1] = *(undefined4 *)(pcVar2 + 4);
            puVar3[2] = *(undefined4 *)(pcVar2 + 8);
          }
        }
        else {
          pcVar2 = (char *)FUN_004b5ad0(&local_14,puVar3,(undefined4 *)pcVar2);
          puVar8 = local_10;
        }
      }
      puVar1 = local_14;
      iVar5 = iVar5 + 1;
      puVar3 = puVar8;
    } while (iVar5 < iVar6);
    if (local_14 != puVar8) {
      puVar3 = (undefined4 *)FUN_00c4bdc0(local_20,&local_14,param_1);
      *param_2 = *puVar3;
      param_2[1] = puVar3[1];
      uVar4 = puVar3[2];
      param_2[2] = uVar4;
      if ((puVar1 != (undefined4 *)0x0) && (puVar1[-1] != 0)) {
        uVar4 = FUN_00f47380((int)puVar1);
      }
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    if ((local_14 != (undefined4 *)0x0) && (local_14[-1] != 0)) {
      pcVar2 = (char *)FUN_00f47380((int)local_14);
    }
  }
  return (uint)pcVar2 & 0xffffff00;
}
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00e9c7f0 @ 0x00e9c7f0 (SporeApp(V2).c:1685947) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00e9c7f0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e9c885();
  extern uint LAB_00e9c98d();
  undefined4 stack0xffffffdc;
  int iVar1;
  bool bVar2;
  int *piVar3;
  undefined3 extraout_var;
  int *piVar4;
  int *piVar5;
  void *pvVar6;
  undefined3 extraout_var_00;
  undefined4 *puVar7;
  undefined4 uVar8;
  int iVar9;
  float *unaff_retaddr;
  uint uVar10;
  int iVar11;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  iVar11 = 0x7bdbb97d;
  FUN_00feb9f0();
  piVar3 = (int *)FUN_00fee480(iVar11);
  piVar4 = (int *)0x0;
  if (piVar3 == (int *)0x0) goto LAB_00e9c98d;
  piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x422227e);
  piVar4 = (int *)0x0;
  if (piVar3 == (int *)0x0) goto LAB_00e9c98d;
  bVar2 = FUN_00c44c80((int)piVar3);
  piVar4 = (int *)CONCAT31(extraout_var,bVar2);
  if (((!bVar2) || (piVar4 = (int *)(**(code **)(*piVar3 + 0xf8))((void *)(piVar3)), (char)piVar4 != '\0')) ||
     (piVar4 = (int *)FUN_01021080(), piVar4 != (int *)0x0)) goto LAB_00e9c98d;
  piVar5 = (int *)FUN_010212a0();
  piVar4 = (int *)FUN_00c5f3d0((int)piVar3);
  if (piVar5 == piVar4) {
    uVar10 = 0x4922e21;
    iVar11 = FUN_00b3d300();
    pvVar6 = (void *)FUN_00f67d90(iVar11);
    bVar2 = FUN_00c772c0(pvVar6,uVar10);
    if (bVar2) goto LAB_00e9c885;
  }
  else {
LAB_00e9c885: ;
    piVar4 = (int *)FUN_00c5f3b0((int)piVar3);
    if (piVar5 != piVar4) goto LAB_00e9c98d;
    uVar10 = 0x4922e1f;
    iVar11 = FUN_00b3d300();
    pvVar6 = (void *)FUN_00f67d90(iVar11);
    bVar2 = FUN_00c772c0(pvVar6,uVar10);
    piVar4 = (int *)CONCAT31(extraout_var_00,bVar2);
    if (bVar2) goto LAB_00e9c98d;
  }
  pvVar6 = (void *)FUN_00b3d300();
  piVar3 = (int *)FUN_00c5fd60(pvVar6);
  iVar9 = 0;
  iVar11 = piVar3[1] - *piVar3 >> 2;
  iStack_18 = 0;
  iStack_14 = 0;
  uStack_10 = 0;
  piVar4 = piVar3;
  if (0 < iVar11) {
    do {
      piVar4 = *(int **)(*piVar3 + iVar9 * 4);
      if ((piVar4 != (int *)0x0) && ((piVar4[0x8a] == 0x611a05e || (piVar4[0x8a] == 0x611a05f)))) {
        puVar7 = (undefined4 *)(**(code **)(piVar4[0x1c] + 0x2c))((void *)(piVar4 + 0x1c));
        piVar4 = (int *)FUN_004739d0(&iStack_18,puVar7);
      }
      iVar1 = iStack_18;
      iVar9 = iVar9 + 1;
    } while (iVar9 < iVar11);
    if (iStack_18 != iStack_14) {
      puVar7 = (undefined4 *)FUN_00c4bdc0((float *)&stack0xffffffdc,&iStack_18,unaff_retaddr);
      *param_1 = *puVar7;
      param_1[1] = puVar7[1];
      uVar8 = puVar7[2];
      param_1[2] = uVar8;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        uVar8 = FUN_00f47380(iVar1);
      }
      return CONCAT31((int3)((uint)uVar8 >> 8),1);
    }
    if ((iStack_18 != 0) && (*(int *)(iStack_18 + -4) != 0)) {
      piVar4 = (int *)FUN_00f47380(iStack_18);
    }
  }
LAB_00e9c98d: ;
  return (uint)piVar4 & 0xffffff00;
}
#undef iStack_18
#undef iStack_14
#undef uStack_10

// FUN_00e9c9a0 @ 0x00e9c9a0 (SporeApp(V2).c:1686039) [code_label, frame]
undefined1 FUN_00e9c9a0(float *param_1, undefined4 *param_2, double param_3_)
{
  GHIDRA_FRAME(0xb0);
  float param_3 = (float)param_3_;
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  void *pvVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int **ppiVar8;
  undefined4 uVar9;
  char cVar10;
  uint *puVar11;
  int iVar12;
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(int *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_80 GHIDRA_FARR(int, [32], 0x80)
  
  puVar11 = &local_b0;
  uVar6 = 0;
  pvVar1 = (void *)FUN_00b3d430();
  FUN_00bbc4f0(pvVar1,puVar11);
  puVar11 = &local_a4;
  pvVar1 = (void *)FUN_00b3d430();
  FUN_00bbc510(pvVar1,puVar11);
  if (((DAT_016c6380 == local_b0) && (DAT_016c6384 == local_ac)) && (DAT_016c6388 == local_a8)) {
    if (((DAT_016c6380 != local_a4) || (DAT_016c6384 != local_a0)) || (DAT_016c6388 != local_9c)) {
      pvVar1 = (void *)FUN_00b3d300();
      pcVar4 = FUN_00b21340(pvVar1,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e
                           );
      iVar12 = FUN_00e98f60((int *)(pcVar4 + 4),param_1,FUN_00e98d30);
      if (iVar12 != 0) {
        puVar5 = (undefined4 *)FUN_00c6acc0(iVar12);
        *param_2 = *puVar5;
        param_2[1] = puVar5[1];
        param_2[2] = puVar5[2];
        return 1;
      }
    }
  }
  else {
    local_98 = local_80;
    puVar11 = &local_b0;
    cVar10 = '\x01';
    ppiVar8 = &local_98;
    local_94 = local_98;
    pvVar1 = (void *)FUN_00b3d440();
    FUN_00b09340(pvVar1,param_1,param_3,(int *)ppiVar8,cVar10,(int *)puVar11);
    if (local_98 != local_94) {
      iVar12 = *local_98;
      puVar11 = &local_b0;
      pvVar1 = (void *)FUN_00b3d420();
      iVar2 = FUN_00b90410(pvVar1,puVar11);
      if ((iVar12 != 0) && (iVar2 != 0)) {
        uVar9 = *(undefined4 *)(iVar12 + 0x10);
        iVar12 = 0;
        uVar3 = FUN_00b8f860(iVar2);
        FUN_00b3d3c0();
        uVar7 = FUN_00b72410(uVar3,uVar9);
        pvVar1 = (void *)FUN_00b3d3c0();
        iVar12 = FUN_00b74e90(pvVar1,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20),iVar12);
        if ((iVar12 != 0) && ((*(byte *)(iVar12 + 0x34) & 1) == 0)) {
          *param_2 = *(undefined4 *)(iVar12 + 0x38);
          param_2[1] = *(undefined4 *)(iVar12 + 0x3c);
          param_2[2] = *(undefined4 *)(iVar12 + 0x40);
          uVar6 = 1;
        }
      }
    }
    if ((local_98 != (int *)0x0) && (local_98[-1] != 0)) {
      FUN_00f47380((int)local_98);
    }
  }
  return uVar6;
}
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_80

// FUN_00e9cb50 @ 0x00e9cb50 (SporeApp(V2).c:1686124) [ci_lift, frame, regvars, stackref]
undefined1 FUN_00e9cb50_ghidra(float *param_1, float *param_2, double param_3_)
{
  GHIDRA_FRAME(0x88);
  float param_3 = (float)param_3_;
  undefined4 stack0x00000000;
  float *pfVar1;
  bool bVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  float *pfVar6;
  undefined1 uVar7;
#define local_84 GHIDRA_FVAR(float, 0x84)
#define local_80 GHIDRA_FVAR(float, 0x80)
#define local_7c GHIDRA_FVAR(float, 0x7c)
#define local_78 GHIDRA_FVAR(float, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define local_70 GHIDRA_FVAR(float, 0x70)
#define local_6c GHIDRA_FVAR(float, 0x6c)
#define local_68 GHIDRA_FVAR(float, 0x68)
#define local_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(float *, 0x54)
#define local_50 GHIDRA_FVAR(float *, 0x50)
#define local_3c GHIDRA_FARR(float, [15], 0x3c)
  
  local_84 = DAT_016c6350;
  local_80 = DAT_016c6354;
  local_7c = DAT_016c6358;
  local_54 = local_3c;
  local_50 = local_3c;
  uVar4 = FUN_00e9c6d0(param_1,&local_84);
  pfVar1 = local_50;
  pfVar6 = local_50;
  if ((char)uVar4 != '\0') {
    if (local_50 < &stack0x00000000) {
      pfVar6 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_84;
        local_50 = pfVar6;
        pfVar1[1] = local_80;
        pfVar1[2] = local_7c;
        pfVar6 = local_50;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_84);
      pfVar6 = local_50;
    }
  }
  local_50 = pfVar6;
  local_84 = DAT_016c6350;
  local_80 = DAT_016c6354;
  local_7c = DAT_016c6358;
  uVar4 = FUN_00e9c7f0(param_1);
  pfVar1 = local_50;
  if ((char)uVar4 != '\0') {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_84;
        local_50[1] = local_80;
        local_50[2] = local_7c;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_84);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  local_60 = DAT_016c6350;
  local_5c = DAT_016c6354;
  local_58 = DAT_016c6358;
  bVar2 = FUN_00e98ae0(param_1,&local_60);
  pfVar1 = local_50;
  if (bVar2) {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_60;
        local_50[1] = local_5c;
        local_50[2] = local_58;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_60);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  local_78 = DAT_016c6350;
  local_74 = DAT_016c6354;
  local_70 = DAT_016c6358;
  uVar5 = FUN_00e98c80(param_1,&local_78);
  pfVar1 = local_50;
  if ((char)uVar5 != '\0') {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_78;
        local_50[1] = local_74;
        local_50[2] = local_70;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_78);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  local_84 = DAT_016c6350;
  local_80 = DAT_016c6354;
  local_7c = DAT_016c6358;
  cVar3 = FUN_00e9c9a0(param_1,&local_84,param_3);
  pfVar1 = local_50;
  if (cVar3 != '\0') {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_84;
        local_50[1] = local_80;
        local_50[2] = local_7c;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_84);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  local_6c = DAT_016c6350;
  local_68 = DAT_016c6354;
  local_64 = DAT_016c6358;
  bVar2 = FUN_00e98bd0(param_1);
  pfVar1 = local_50;
  if (bVar2) {
    if (local_50 < &stack0x00000000) {
      pfVar1 = local_50 + 3;
      if (local_50 != (float *)0x0) {
        *local_50 = local_6c;
        local_50[1] = local_68;
        local_50[2] = local_64;
      }
    }
    else {
      FUN_00ac4720(&local_54,local_50,&local_6c);
      pfVar1 = local_50;
    }
  }
  local_50 = pfVar1;
  pfVar1 = local_54;
  uVar7 = 0;
  if (local_54 != local_50) {
    pfVar6 = (float *)FUN_00e99010(&local_84,&local_54,param_1);
    *param_2 = *pfVar6;
    param_2[1] = pfVar6[1];
    param_2[2] = pfVar6[2];
    if (((*param_2 != DAT_016c6350) || (param_2[1] != DAT_016c6354)) || (param_2[2] != DAT_016c6358)
       ) {
      uVar7 = 1;
    }
  }
  if ((pfVar1 != (float *)0x0) && (pfVar1 != local_3c)) {
    FUN_00f47380((int)pfVar1);
  }
  return uVar7;
}
#undef local_84
#undef local_80
#undef local_7c
#undef local_78
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_3c

// FUN_00e9cf30 @ 0x00e9cf30 (SporeApp(V2).c:1686295) [ci_lift, dup_call_resolved, frame, vcall_this, vcall_unknown_this]
void FUN_00e9cf30_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0xd8);
  char cVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  float10 fVar10;
  ulonglong uVar11;
  int *piVar12;
  undefined *puVar13;
#define fStack_d4 GHIDRA_FVAR(float, 0xd4)
#define fStack_d0 GHIDRA_FVAR(float, 0xd0)
#define fStack_cc GHIDRA_FVAR(float, 0xcc)
#define fStack_c8 GHIDRA_FVAR(float, 0xc8)
#define uStack_c4 GHIDRA_FVAR(uint, 0xc4)
#define fStack_c0 GHIDRA_FVAR(float, 0xc0)
#define fStack_bc GHIDRA_FVAR(float, 0xbc)
#define fStack_b8 GHIDRA_FVAR(float, 0xb8)
#define fStack_b4 GHIDRA_FVAR(float, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define uStack_a4 GHIDRA_FVAR(ushort, 0xa4)
#define sStack_a2 GHIDRA_FVAR(short, 0xa2)
#define fStack_a0 GHIDRA_FVAR(float, 0xa0)
#define fStack_9c GHIDRA_FVAR(float, 0x9c)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define auStack_90 GHIDRA_FARR(undefined4, [9], 0x90)
#define afStack_6c GHIDRA_FARR(float, [9], 0x6c)
#define auStack_48 GHIDRA_FARR(undefined1, [36], 0x48)
#define auStack_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x714) == 0)) {
    piVar12 = (int *)&DAT_016c6858;
    iVar2 = FUN_01002bd0();
    pvVar3 = (void *)FUN_00a1ad60(iVar2);
    iVar2 = FUN_00ff3d40(pvVar3,piVar12);
    iVar4 = FUN_01021080();
    if ((iVar4 != 0) && (*(int **)((int)this + 0x98) != (int *)0x0)) {
      (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 1);
      piVar12 = *(int **)((int)this + 0x98);
      if (piVar12 != (int *)0x0) {
        *(undefined4 *)((int)this + 0x98) = 0;
        (**(code **)(*piVar12 + 4))((void *)(piVar12));
      }
    }
    puVar13 = &DAT_016c6858;
    iVar4 = FUN_01002bd0();
    pvVar3 = (void *)FUN_00a1ad60(iVar4);
    uVar5 = FUN_00ff3bb0(pvVar3,puVar13);
    if (((char)uVar5 != '\0') && (iVar4 = FUN_01021080(), iVar4 == 0)) {
      fVar10 = FUN_0104be20(iVar2);
      fStack_b0 = (float)fVar10;
      fVar10 = FUN_0104be30(iVar2);
      fStack_c8 = (float)fVar10;
      fVar10 = FUN_00ce6940(iVar2);
      fStack_a8 = (float)fVar10;
      fVar10 = FUN_0104bdc0(iVar2);
      fStack_ac = (float)fVar10;
      iVar2 = FUN_00ffbe50();
      iVar2 = FUN_00a1ad60(iVar2);
      fStack_c0 = *(float *)(iVar2 + 0x718);
      fStack_bc = *(float *)(iVar2 + 0x71c);
      fStack_b8 = *(float *)(iVar2 + 0x720);
      fStack_d4 = DAT_016c6350;
      fStack_d0 = DAT_016c6354;
      fStack_cc = DAT_016c6358;
      cVar1 = FUN_00e9cb50(&fStack_c0,&fStack_d4,fStack_c8);
      if (cVar1 != '\0') {
        iVar2 = (int)this + 0x58;
        cVar1 = FUN_00feba90(iVar2);
        if (cVar1 == '\0') {
          FUN_00bc3130(iVar2);
        }
        fStack_b4 = SQRT((fStack_b8 - fStack_cc) * (fStack_b8 - fStack_cc) +
                         (fStack_bc - fStack_d0) * (fStack_bc - fStack_d0) +
                         (fStack_c0 - fStack_d4) * (fStack_c0 - fStack_d4));
        if (fStack_b4 < fStack_c8) {
          if (fStack_b4 < fStack_b0) {
            fStack_b4 = fStack_b0;
          }
          fStack_b0 = (fStack_b4 - fStack_b0) / (fStack_c8 - fStack_b0);
          fStack_b4 = 1.0 - fStack_b0;
          piVar12 = (int *)SP_MessageServer();
          (**(code **)(*piVar12 + 0x14))((void *)(piVar12), 0x5cbe8ff,&fStack_b4,0);
          uVar11 = FUN_00bc3190(iVar2);
          uVar8 = (uint)(uVar11 >> 0x20);
          uStack_c4 = uVar8 & 0x80000000;
          fStack_c8 = 0.0;
          if (((float10)fStack_ac - (float10)fStack_a8) * (float10)fStack_b0 + (float10)fStack_a8 <
              -(float10)(longlong)(((ulonglong)uVar8 & 0x80000000) << 0x20) +
              (float10)(uVar11 & 0x7fffffffffffffff)) {
            FUN_00bc3130(iVar2);
            piVar12 = (int *)((int)this + 0x98);
            if (*(int **)((int)this + 0x98) != (int *)0x0) {
              (**(code **)(**(int **)((int)this + 0x98) + 0xc))((void *)(*(int *)((int)this + 0x98)), 1);
              piVar6 = (int *)*piVar12;
              if (piVar6 != (int *)0x0) {
                *piVar12 = 0;
                (**(code **)(*piVar6 + 4))((void *)(piVar6));
              }
            }
            piVar6 = (int *)FUN_0067ddd0();
            iVar2 = *piVar6;
            piVar6 = FUN_00a16f40(piVar12);
            (**(code **)(iVar2 + 0x2c))(0x687d824e,0,piVar6);
            if ((int *)*piVar12 != (int *)0x0) {
              (**(code **)(*(int *)*piVar12 + 8))((void *)(*piVar12), 0);
            }
          }
        }
        if (*(int *)((int)this + 0x98) != 0) {
          FUN_00434040(&uStack_a4);
          fStack_d4 = fStack_d4 - fStack_c0;
          fStack_d0 = fStack_d0 - fStack_bc;
          fStack_cc = fStack_cc - fStack_b8;
          uStack_a4 = uStack_a4 | 4;
          fStack_a0 = fStack_c0;
          fStack_9c = fStack_bc;
          fStack_98 = fStack_b8;
          sStack_a2 = sStack_a2 + 1;
          FUN_0069b440(afStack_6c,&fStack_d4,&fStack_c0);
          fStack_d4 = 1.0;
          fStack_d0 = 0.0;
          fStack_cc = 0.0;
          FUN_00576b00(auStack_48,&fStack_d4);
          puVar7 = _Unchecked_idl0_T_dup2(auStack_24,(int)auStack_48,afStack_6c);
          puVar9 = auStack_90;
          for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
            *puVar9 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar9 = puVar9 + 1;
          }
          uStack_a4 = uStack_a4 | 2;
          sStack_a2 = sStack_a2 + 1;
          (**(code **)(**(int **)((int)this + 0x98) + 0x14))((void *)(*(int *)((int)this + 0x98)), &uStack_a4);
        }
      }
    }
  }
  return;
}
#undef fStack_d4
#undef fStack_d0
#undef fStack_cc
#undef fStack_c8
#undef uStack_c4
#undef fStack_c0
#undef fStack_bc
#undef fStack_b8
#undef fStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef uStack_a4
#undef sStack_a2
#undef fStack_a0
#undef fStack_9c
#undef fStack_98
#undef auStack_90
#undef afStack_6c
#undef auStack_48
#undef auStack_24

// FUN_00e9da50 @ 0x00e9da50 (SporeApp(V2).c:1686446)
void FUN_00e9da50(void *this, float *param_1)
{
  undefined1 uVar1;
  
  if (((*(float *)((int)this + 0x9c) == *param_1) && (*(float *)((int)this + 0xa0) == param_1[1]))
     && (*(float *)((int)this + 0xa4) == param_1[2])) {
    uVar1 = 0;
  }
  else {
    uVar1 = 1;
  }
  *(undefined1 *)((int)this + 0xac) = uVar1;
  *(float *)((int)this + 0x9c) = *param_1;
  *(float *)((int)this + 0xa0) = param_1[1];
  *(float *)((int)this + 0xa4) = param_1[2];
  return;
}

// FUN_00e9dac0 @ 0x00e9dac0 (SporeApp(V2).c:1686467) [regvars]
uint FUN_00e9dac0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  undefined4 uVar3;
  int *piVar4;
  
  piVar1 = *(int **)((int)this + 0xb4);
  piVar4 = *(int **)((int)this + 0xb0);
  while( true ) {
    if (piVar4 == piVar1) {
      return in_EAX & 0xffffff00;
    }
    iVar2 = *piVar4;
    in_EAX = FUN_00a42730(iVar2);
    if (in_EAX == param_1) break;
    piVar4 = piVar4 + 1;
  }
  uVar3 = FUN_00a34eb0(iVar2);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00e9db10 @ 0x00e9db10 (SporeApp(V2).c:1686493)
int FUN_00e9db10(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  float fVar11;
  
  fVar1 = *param_1;
  iVar4 = *(int *)((int)this + 0x28);
  fVar5 = ABS(fVar1);
  fVar2 = param_1[1];
  fVar11 = (float)iVar4 * 0.5;
  fVar7 = ABS(fVar2);
  fVar3 = param_1[2];
  fVar6 = ABS(fVar3);
  if ((fVar6 < fVar5) || (fVar6 < fVar7)) {
    if (fVar7 < fVar5) {
      iVar8 = (int)((fVar2 / fVar1 + 1.0) * fVar11);
      iVar9 = (int)((param_1[2] / fVar5 + 1.0) * fVar11);
      iVar10 = 2;
      if (*param_1 < 0.0) {
        iVar10 = 3;
      }
    }
    else {
      iVar8 = (int)((fVar3 / fVar2 + 1.0) * fVar11);
      iVar9 = (int)((*param_1 / fVar7 + 1.0) * fVar11);
      if (param_1[1] < 0.0) {
        iVar10 = 5;
      }
      else {
        iVar10 = 4;
      }
    }
  }
  else {
    iVar8 = (int)((fVar1 / fVar3 + 1.0) * fVar11);
    iVar9 = (int)((param_1[1] / fVar6 + 1.0) * fVar11);
    if (param_1[2] < 0.0) {
      iVar10 = 1;
    }
    else {
      iVar10 = 0;
    }
  }
  if (iVar8 == iVar4) {
    iVar8 = iVar8 + -1;
  }
  if (iVar9 == iVar4) {
    iVar9 = iVar9 + -1;
  }
  return (*(int *)((int)this + 0x28) * iVar10 + iVar9) * *(int *)((int)this + 0x28) + iVar8;
}

// FUN_00e9dcc0 @ 0x00e9dcc0 (SporeApp(V2).c:1686557) [regvars]
uint FUN_00e9dcc0(void *this, int param_1)
{
  int *piVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != 0) {
    iVar2 = FUN_00e9db10(this,(float *)(param_1 + 8));
    piVar4 = *(int **)(*(int *)((int)this + 0x2c) + iVar2 * 4);
    piVar1 = (int *)*piVar4;
    iVar2 = piVar4[1] - (int)piVar1;
    in_EAX = iVar2 >> 2;
    if (0 < (int)in_EAX) {
      iVar3 = 0;
      piVar4 = piVar1;
      do {
        if (*piVar4 == param_1) {
          piVar1[iVar3] = 0;
          return CONCAT31((int3)(iVar2 >> 10),1);
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
      } while (iVar3 < (int)in_EAX);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e9dd20 @ 0x00e9dd20 (SporeApp(V2).c:1686590)
int FUN_00e9dd20(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar1 = *(int **)((int)this + 0xb4);
  piVar4 = *(int **)((int)this + 0xb0);
  while( true ) {
    if (piVar4 == piVar1) {
      return 0;
    }
    iVar2 = *piVar4;
    iVar3 = FUN_00a42730(iVar2);
    if (iVar3 == param_1) break;
    piVar4 = piVar4 + 1;
  }
  return iVar2;
}

// FUN_00e9dd80 @ 0x00e9dd80 (SporeApp(V2).c:1686614)
void FUN_00e9dd80(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x68);
  puVar1 = *(undefined4 **)(param_1 + 0x6c);
  *(undefined4 **)(param_1 + 0x7c) = puVar2;
  for (; puVar2 != puVar1; puVar2 = puVar2 + 1) {
    *(uint *)*puVar2 = *(uint *)*puVar2 & 0xfffffffe;
  }
  *(undefined4 *)(param_1 + 0x7d4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)(param_1 + 0x7d8) = *(undefined4 *)(param_1 + 200);
  return;
}

// FUN_00e9ddc0 @ 0x00e9ddc0 (SporeApp(V2).c:1686633) [vcall_this]
void FUN_00e9ddc0(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  for (piVar2 = (int *)*param_1; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 0xc))((void *)(*piVar2));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00e9de00 @ 0x00e9de00 (SporeApp(V2).c:1686653) [vcall_this]
void FUN_00e9de00(void *param_1)
{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  void *pvVar6;
  
  pvVar6 = param_1;
  uVar1 = HasFlag(param_1,(char *)&_Str2_01401ac4);
  if ((char)uVar1 == '\0') {
    uVar1 = HasFlag(pvVar6,"dbg");
    if ((char)uVar1 == '\0') {
      uVar1 = FUN_00837ee0(pvVar6,"dbglayer");
      if ((char)uVar1 != '\0') {
        puVar4 = (undefined4 *)OptionArguments(pvVar6,"dbglayer",(int *)&param_1,1,0x7fffffff);
        uVar5 = EA_Hash_FNV1_String8((byte *)*puVar4,0x811c9dc5,1);
        piVar2 = (int *)FUN_0067cb00();
        pvVar6 = (void *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
        FUN_00e9dac0(pvVar6,uVar5);
        return;
      }
      uVar1 = FUN_00837ee0(pvVar6,"enable");
      if ((char)uVar1 != '\0') {
        piVar2 = (int *)FUN_0067cb00();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 1);
      }
      uVar1 = FUN_00837ee0(pvVar6,"disable");
      if ((char)uVar1 != '\0') {
        piVar2 = (int *)FUN_0067cb00();
        piVar2 = (int *)(**(code **)(*piVar2 + 0x24))((void *)(piVar2));
        param_1 = (void *)0x0;
                    // WARNING: Could not recover jumptable at 0x00e9def6. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar2 + 0x10))((void *)(piVar2));
        return;
      }
    }
    else {
      piVar2 = (int *)FUN_0067cb00();
      iVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      *(bool *)(iVar3 + 0x7b8) = *(char *)(iVar3 + 0x7b8) == '\0';
    }
  }
  return;
}

// FUN_00e9df00 @ 0x00e9df00 (SporeApp(V2).c:1686705) [vcall_this]
uint FUN_00e9df00(int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  (**(code **)(*param_1 + 0x14))((void *)(param_1));
  piVar1 = param_1 + 1;
  piVar2 = (int *)GetServer();
  param_1[5] = (int)piVar2;
  param_1[6] = (int)piVar1;
  param_1[7] = (int)&DAT_014870f8;
  param_1[8] = 0xe;
  param_1[9] = 0;
  if ((piVar2 != (int *)0x0) && (piVar1 != (int *)0x0)) {
    uVar5 = 0;
    do {
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), piVar1,*(undefined4 *)((int)&DAT_014870f8 + uVar5));
      uVar5 = uVar5 + 4;
    } while (uVar5 < 0x38);
  }
  iVar3 = FUN_0067de20();
  uVar5 = 0;
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"Audio",0);
    uVar5 = 0;
    if (puVar4 != (undefined4 *)0x0) {
      uVar5 = EA_ArgScript_cCommandBase_cCommandBase_022040(puVar4);
      *puVar4 = &PTR_FUN_014870d0;
    }
  }
  return uVar5 & 0xffffff00;
}

// FUN_00e9dfa0 @ 0x00e9dfa0 (SporeApp(V2).c:1686744) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined1 FUN_00e9dfa0_ghidra(void *this, uint param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffdc;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  void *this_00;
  undefined *puVar8;
  int unaff_EBX;
  int unaff_EBP;
  undefined4 uVar9;
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  puVar3 = param_2;
  if (param_1 < 0x279a67d) {
    if (param_1 != 0x279a67c) {
      if (0x20c089c < param_1) {
        if (param_1 != 0x279a5da) {
          return 0;
        }
        *(uint *)((int)this + 0x7c8) = *(uint *)((int)this + 0x7c8) & 0xfffffffb;
        return 0;
      }
      if (param_1 != 0x20c089c) {
        if (param_1 != 0xff0ec1) {
          if (param_1 != 0xff0ed1) {
            return 0;
          }
          uVar4 = (**(code **)(*(int *)((int)this + -4) + 0x2c))((void *)((int)this + -4), param_2[2]);
          return uVar4;
        }
        if ((((uint)param_2[0x22] >> 1 & 1) != 0) && (iVar1 = param_2[4], iVar1 != 0)) {
          param_2 = (undefined4 *)0x0;
          piVar7 = (int *)EA_Audio_GetSystemAT();
          iVar2 = *piVar7;
          uVar9 = 0x21407ee;
          piVar7 = FUN_00a16f40((int *)&param_2);
          cVar5 = (**(code **)(iVar2 + 0x14))(iVar1,piVar7,uVar9);
          if (cVar5 != '\0') {
            cVar5 = (**(code **)(*piStack_4 + 0x34))((void *)(piStack_4), DAT_015a8b70,&stack0xffffffdc);
            if ((cVar5 == '\0') || (unaff_EBX != DAT_015a8b6c)) {
              if (local_c == (int *)0x0) {
                return 0;
              }
              (**(code **)(*local_c + 4))((void *)(local_c));
              return 0;
            }
            cVar5 = (**(code **)(*local_c + 0x2c))((void *)(local_c), DAT_015a8b74,&local_10);
            if (cVar5 != '\0') {
              uVar4 = (**(code **)(*(int *)(unaff_EBP + -4) + 0x28))
                                ((void *)(unaff_EBP + -4), puVar3[6],puVar3[0xc],puVar3[0xe],puVar3[0x10],uStack_8);
              if (local_18 != (int *)0x0) {
                (**(code **)(*local_18 + 4))((void *)(local_18));
              }
              return uVar4;
            }
          }
          if (piStack_4 != (int *)0x0) {
            (**(code **)(*piStack_4 + 4))((void *)(piStack_4));
          }
          return 0;
        }
        return 0;
      }
      this_00 = (void *)FUN_00b3d350();
      if (this_00 == (void *)0x0) {
        return 0;
      }
      bVar6 = FUN_00b7ec40((int)this_00);
      if (!bVar6) {
        return 0;
      }
      local_18 = (int *)*param_2;
      local_14 = param_2[1];
      local_10 = param_2[2];
      FUN_00b815a0(this_00,(float *)&local_c,(float *)&local_18);
      FUN_00e9da50((void *)((int)this + -4),(float *)&local_c);
      return 0;
    }
  }
  else if ((param_1 != 0x279a680) && (param_1 != 0x281d424)) {
    if (param_1 != 0x60e4e46e) {
      return 0;
    }
    puVar8 = (undefined *)FUN_00b5b800();
    if ((puVar8 != &DAT_01654c01) && (puVar8 != &DAT_01654c10)) {
      *(float *)((int)this + 0xd4) = (float)param_2[2] / (float)param_2[4];
      return 0;
    }
    *(undefined4 *)((int)this + 0xd4) = 0;
    return 0;
  }
  *(uint *)((int)this + 0x7c8) = *(uint *)((int)this + 0x7c8) | 4;
  return 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef uStack_8
#undef piStack_4

// FUN_00e9e220 @ 0x00e9e220 (SporeApp(V2).c:1686851) [ci_lift, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00e9e220_ghidra(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0xb4)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + -4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0xb4) + -4;
      if ((int *)**(int **)(param_1 + 0xb4) != (int *)0x0) {
        (**(code **)(*(int *)**(int **)(param_1 + 0xb4) + 0xc))();
      }
      FUN_00a35f70(piVar1);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
      }
    } while (*(int *)(param_1 + 0xb0) != *(int *)(param_1 + 0xb4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e9e290 @ 0x00e9e290 (SporeApp(V2).c:1686877) [vcall_this]
uint FUN_00e9e290(int param_1)
{
  int *piVar1;
  uint uVar2;
  
  *(uint *)(param_1 + 0x7cc) = *(uint *)(param_1 + 0x7cc) | 1;
  piVar1 = (int *)FUN_0067de20();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), &DAT_01487130);
  }
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x18),*(int *)(param_1 + 0x1c),
                 *(uint *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24));
  }
  uVar2 = FUN_00e9e220(param_1);
  return uVar2 & 0xffffff00;
}

// FUN_00e9e2f0 @ 0x00e9e2f0 (SporeApp(V2).c:1686900) [frame]
#undef DAT_016c6a04
#define DAT_016c6a04 (*(int * *)GIMG(0x16c6a04))
uint FUN_00e9e2f0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x80),(int *)&local_4,&param_1);
  if ((local_4 != (void *)((int)this + 0x84)) &&
     (puVar1 = *(undefined4 **)((int)local_4 + 0x14), puVar1 != (undefined4 *)0x0)) {
    uVar2 = FUN_00e9dcc0(this,(int)puVar1);
    *puVar1 = DAT_016c6a04;
    DAT_016c6a04 = puVar1;
    return CONCAT31((int3)(uVar2 >> 8),1);
  }
  return (uint)local_4 & 0xffffff00;
}
#undef local_4
#undef DAT_016c6a04
#define DAT_016c6a04 (*(undefined4 * *)GIMG(0x16c6a04))

// FUN_00e9e350 @ 0x00e9e350 (SporeApp(V2).c:1686921)
void FUN_00e9e350(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  iVar2 = *(int *)(param_1 + 0x30) - *(int *)(param_1 + 0x2c) >> 2;
  if (0 < iVar2) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x2c) + iVar3 * 4);
      if (piVar1 != (int *)0x0) {
        if (*piVar1 != 0) {
          FUN_00f47380(*piVar1);
        }
        FUN_00f47380((int)piVar1);
      }
      *(undefined4 *)(*(int *)(param_1 + 0x2c) + iVar3 * 4) = 0;
      iVar3 = iVar3 + 1;
    } while (iVar3 < iVar2);
  }
  return;
}

// FUN_00e9e3a0 @ 0x00e9e3a0 (SporeApp(V2).c:1686948) [ci_lift, vcall_unknown_this]
void FUN_00e9e3a0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01487148;
  param_1[1] = &PTR_LAB_01487138;
  param_1[2] = &PTR_LAB_01487134;
  iVar1 = param_1[0x1ef];
  if ((1 < param_1[0x1f1] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x114];
  if ((iVar1 != 0) && (iVar1 != param_1[0x118])) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x3b];
  if ((iVar1 != 0) && (iVar1 != param_1[0x3f])) {
    FUN_00f47380(iVar1);
  }
  if (param_1[0x31] != 0) {
    FUN_00f47380(param_1[0x31]);
  }
  FUN_00e9ddc0(param_1 + 0x2c);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x23]);
  if (param_1[0x1a] != 0) {
    FUN_00f47380(param_1[0x1a]);
  }
  if (param_1[0x15] != 0) {
    FUN_00f47380(param_1[0x15]);
  }
  if (param_1[0x10] != 0) {
    FUN_00f47380(param_1[0x10]);
  }
  if (param_1[0xb] != 0) {
    FUN_00f47380(param_1[0xb]);
  }
  piVar2 = (int *)param_1[5];
  if (piVar2 != (int *)0x0) {
    param_1[5] = 0;
    FUN_00571db0(piVar2,param_1[6],param_1[7],param_1[8],param_1[9]);
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ef094;
  return;
}

// FUN_00e9e4f0 @ 0x00e9e4f0 (SporeApp(V2).c:1687001)
void FUN_00e9e4f0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar1[2] = puVar1[-1];
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)((int)this + 4);
    while (puVar2 + -3 != param_1) {
      puVar1[-3] = puVar2[-6];
      puVar1[-2] = puVar2[-5];
      puVar1[-1] = puVar2[-4];
      puVar1 = puVar1 + -3;
      puVar2 = puVar2 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar4 = ((int)puVar1 - *(int *)this) / 0xc;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00e9e5b5;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0xc,"Simulator",0);
LAB_00e9e5b5: ;
  puVar2 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
  }
  uVar3 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar2 + 3);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + iVar4 * 3;
  return;
}

// FUN_00e9e620 @ 0x00e9e620 (SporeApp(V2).c:1687065)
void FUN_00e9e620(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 3;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-3];
      puVar1[1] = puVar1[-2];
      puVar1[2] = puVar1[-1];
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    puVar2 = *(undefined4 **)((int)this + 4);
    while (puVar2 + -3 != param_1) {
      puVar1[-3] = puVar2[-6];
      puVar1[-2] = puVar2[-5];
      puVar1[-1] = puVar2[-4];
      puVar1 = puVar1 + -3;
      puVar2 = puVar2 + -3;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xc;
    return;
  }
  iVar4 = ((int)puVar1 - *(int *)this) / 0xc;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  else {
    iVar4 = iVar4 * 2;
    if (iVar4 == 0) {
      puVar1 = (undefined4 *)0x0;
      goto LAB_00e9e6e5;
    }
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(iVar4 * 0xc,"Simulator",0);
LAB_00e9e6e5: ;
  puVar2 = (undefined4 *)FUN_007ec550(*(undefined4 **)this,param_1,puVar1);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
  }
  uVar3 = FUN_007ec550(param_1,*(undefined4 **)((int)this + 4),puVar2 + 3);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = puVar1;
  *(undefined4 *)((int)this + 4) = uVar3;
  *(undefined4 **)((int)this + 8) = puVar1 + iVar4 * 3;
  return;
}

// FUN_00e9e750 @ 0x00e9e750 (SporeApp(V2).c:1687129)
undefined4 * FUN_00e9e750(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  param_1[1] = &PTR_FUN_013eb384;
  param_1[2] = &PTR_FUN_013ef094;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01487148;
  param_1[1] = &PTR_LAB_01487138;
  param_1[2] = &PTR_LAB_01487134;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  puVar1 = param_1 + 0x21;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  *puVar1 = puVar1;
  param_1[0x22] = puVar1;
  param_1[0x23] = 0;
  *(undefined1 *)(param_1 + 0x24) = 0;
  param_1[0x25] = 0;
  param_1[0x27] = DAT_016c6964;
  param_1[0x28] = DAT_016c6968;
  param_1[0x29] = DAT_016c696c;
  param_1[0x2a] = 0;
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0x41200000;
  param_1[0x39] = 0x41200000;
  param_1[0x3a] = 0;
  sym_0ResponseCurve(param_1 + 0x3b);
  sym_0ResponseCurve(param_1 + 0x114);
  *(undefined1 *)(param_1 + 0x1ee) = 0;
  param_1[0x1ed] = 0x40000000;
  param_1[0x1ef] = &_Src_01667bac;
  param_1[0x1f0] = &_Src_01667bac;
  param_1[0x1f1] = &DAT_01667bad;
  param_1[499] = 0;
  param_1[500] = 0;
  return param_1;
}

// FUN_00e9e8d0 @ 0x00e9e8d0 (SporeApp(V2).c:1687198)
undefined4 * FUN_00e9e8d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e9e3a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e9e8f0 @ 0x00e9e8f0 (SporeApp(V2).c:1687210) [vcall_this]
void FUN_00e9e8f0(void *this, int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  void *pvVar3;
  size_t sVar4;
  void *local_8;
  int local_4;
  
  piVar1 = *(int **)((int)this + 4);
  if (piVar1 != *(int **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < piVar1)) {
      param_2 = param_2 + 1;
    }
    if (piVar1 != (int *)0x0) {
      piVar2 = (int *)piVar1[-1];
      *piVar1 = (int)piVar2;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
    }
    FUN_00662870((int)param_1,(int)(*(int **)((int)this + 4) + -1),*(int **)((int)this + 4));
    piVar1 = (int *)*param_2;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)piVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00e9e9be;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Simulator",0);
LAB_00e9e9be: ;
  sVar4 = (int)param_1 - (int)*(void **)this;
  pvVar3 = memcpy(local_8,*(void **)this,sVar4);
  piVar1 = (int *)((int)pvVar3 + ((int)sVar4 >> 2) * 4);
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)*param_2;
    *piVar1 = (int)piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  sVar4 = *(int *)((int)this + 4) - (int)param_1;
  pvVar3 = memcpy(piVar1 + 1,param_1,sVar4);
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + ((int)sVar4 >> 2) * 4);
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 4);
  return;
}

// FUN_00e9ea40 @ 0x00e9ea40 (SporeApp(V2).c:1687283) [frame]
void FUN_00e9ea40(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  byte bVar2;
  byte bVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  int iVar7;
  void *this;
  int iVar8;
  uint uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float *pfVar13;
  float *pfVar14;
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(float, [4], 0x18)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_009e0480((void *)(param_1 + 0x40),*(undefined4 **)(param_1 + 0x40),
               *(undefined4 **)(param_1 + 0x44));
  iVar7 = FUN_00b3d350();
  if (iVar7 != 0) {
    local_44 = 0;
    do {
      iVar7 = *(int *)(param_1 + 0x28);
      local_48 = 0;
      if (0 < iVar7) {
        do {
          local_4c = 0;
          if (0 < iVar7) {
            iVar1 = ((int)local_44 >> 1) * 4;
            do {
              fVar11 = ((float)local_48 + 0.5) * (1.0 / (float)iVar7) * 2.0 - 1.0;
              fVar10 = ((float)local_4c + 0.5) * (1.0 / (float)iVar7) * 2.0 - 1.0;
              fVar6 = 1.0 / SQRT(fVar10 * fVar10 + fVar11 * fVar11 + 1.0);
              fVar12 = fVar6;
              if ((local_44 & 1) != 0) {
                fVar12 = -fVar6;
              }
              bVar2 = (&DAT_0148707d)[iVar1];
              bVar3 = (&DAT_0148707e)[iVar1];
              local_18[(byte)(&DAT_0148707c)[iVar1]] = fVar12 * fVar10;
              local_18[bVar2] = fVar6 * fVar11;
              pfVar14 = local_18;
              pfVar13 = local_18 + 3;
              local_18[bVar3] = fVar12;
              local_24 = local_4c;
              local_20 = local_48;
              local_1c = local_44;
              this = (void *)FUN_00b3d350();
              FUN_00b815a0(this,pfVar13,pfVar14);
              fVar6 = local_18[3] - *(float *)(param_1 + 0x9c);
              fVar12 = local_8 - *(float *)(param_1 + 0xa0);
              fVar10 = local_4 - *(float *)(param_1 + 0xa4);
              if (SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar6 * fVar6) <
                  *(float *)(param_1 + 0xa8)) {
                piVar4 = *(int **)(param_1 + 0x44);
                if (piVar4 < *(int **)(param_1 + 0x48)) {
                  *(int **)(param_1 + 0x44) = piVar4 + 3;
                  iVar7 = local_48;
                  iVar8 = local_4c;
                  uVar9 = local_44;
                  if (piVar4 != (int *)0x0) {
                    *piVar4 = local_4c;
                    piVar4[1] = local_48;
                    piVar4[2] = local_44;
                  }
                }
                else {
                  FUN_00e9e4f0((void *)(param_1 + 0x40),piVar4,&local_24);
                  iVar7 = local_20;
                  iVar8 = local_24;
                  uVar9 = local_1c;
                }
                piVar4 = *(int **)(*(int *)(param_1 + 0x2c) +
                                  ((*(int *)(param_1 + 0x28) * uVar9 + iVar7) *
                                   *(int *)(param_1 + 0x28) + iVar8) * 4);
                iVar7 = piVar4[1] - *piVar4 >> 2;
                local_40 = 0;
                if (0 < iVar7) {
                  do {
                    iVar8 = *(int *)(*piVar4 + local_40 * 4);
                    fVar6 = *(float *)(iVar8 + 8) - *(float *)(param_1 + 0x9c);
                    fVar12 = *(float *)(iVar8 + 0xc) - *(float *)(param_1 + 0xa0);
                    fVar10 = *(float *)(iVar8 + 0x10) - *(float *)(param_1 + 0xa4);
                    if (SQRT(fVar10 * fVar10 + fVar12 * fVar12 + fVar6 * fVar6) <
                        *(float *)(param_1 + 0xa8)) {
                      piVar5 = *(int **)(param_1 + 0x58);
                      local_28 = iVar8;
                      if (piVar5 < *(int **)(param_1 + 0x5c)) {
                        *(int **)(param_1 + 0x58) = piVar5 + 1;
                        if (piVar5 != (int *)0x0) {
                          *piVar5 = iVar8;
                        }
                      }
                      else {
                        FUN_00ea9440((void *)(param_1 + 0x54),piVar5,&local_28);
                      }
                    }
                    local_40 = local_40 + 1;
                  } while (local_40 < iVar7);
                }
              }
              iVar7 = *(int *)(param_1 + 0x28);
              local_4c = local_4c + 1;
            } while (local_4c < iVar7);
          }
          iVar7 = *(int *)(param_1 + 0x28);
          local_48 = local_48 + 1;
        } while (local_48 < iVar7);
      }
      local_44 = local_44 + 1;
    } while ((int)local_44 < 6);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_8
#undef local_4

// FUN_00e9ed00 @ 0x00e9ed00 (SporeApp(V2).c:1687414) [regvars]
uint FUN_00e9ed00(void *this, int param_1)
{
  int *this_00;
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint in_EAX;
  int iVar4;
  int3 iVar5;
  int iVar6;
  int *piVar7;
  
  iVar3 = param_1;
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  iVar4 = FUN_00e9db10(this,(float *)(param_1 + 8));
  this_00 = *(int **)(*(int *)((int)this + 0x2c) + iVar4 * 4);
  piVar1 = (int *)this_00[1];
  piVar2 = (int *)*this_00;
  iVar4 = (int)piVar1 - (int)piVar2 >> 2;
  iVar6 = 0;
  iVar5 = (int3)((int)piVar1 - (int)piVar2 >> 10);
  piVar7 = piVar2;
  if (0 < iVar4) {
    do {
      if (*piVar7 == 0) {
        piVar2[iVar6] = iVar3;
        return CONCAT31(iVar5,1);
      }
      iVar6 = iVar6 + 1;
      piVar7 = piVar7 + 1;
    } while (iVar6 < iVar4);
  }
  if (piVar1 < (int *)this_00[2]) {
    this_00[1] = (int)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = iVar3;
      return CONCAT31(iVar5,1);
    }
  }
  else {
    iVar4 = FUN_00ea9440(this_00,piVar1,&param_1);
  }
  return CONCAT31((int3)((uint)iVar4 >> 8),1);
}

// FUN_00e9ed80 @ 0x00e9ed80 (SporeApp(V2).c:1687464) [frame, vcall_this]
void FUN_00e9ed80(int param_1)
{
  GHIDRA_FRAME(0x90);
  void *this;
  int *piVar1;
  void *this_00;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_4c GHIDRA_FVAR(float, 0x4c)
#define fStack_48 GHIDRA_FVAR(float, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_009e0480((void *)(param_1 + 0xc4),*(undefined4 **)(param_1 + 0xc4),
               *(undefined4 **)(param_1 + 200));
  *(undefined4 *)(param_1 + 0xdc) = 0;
  this = (void *)FUN_00b3d350();
  if ((((this != (void *)0x0) && (piVar1 = (int *)FUN_0067dd10(), piVar1 != (int *)0x0)) &&
      (piVar1 = (int *)(**(code **)(*piVar1 + 0x50))((void *)(piVar1)), piVar1 != (int *)0x0)) &&
     (this_00 = (void *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1)), this_00 != (void *)0x0)) {
    FUN_007c3d30(this_00,(undefined4 *)0x0,&fStack_60,&fStack_48,&fStack_54);
    fVar9 = 1.0 / SQRT(fStack_60 * fStack_60 + fStack_58 * fStack_58 + fStack_5c * fStack_5c + 1e-08
                      );
    fStack_5c = fStack_5c * fVar9;
    fStack_58 = fStack_58 * fVar9;
    fStack_60 = fVar9 * fStack_60;
    fVar9 = 1.0 / SQRT(fStack_54 * fStack_54 + fStack_50 * fStack_50 + fStack_4c * fStack_4c + 1e-08
                      );
    fVar14 = fVar9 * fStack_54;
    fVar5 = fStack_50 * fVar9;
    fVar9 = fStack_4c * fVar9;
    fStack_68 = SQRT(*(float *)(param_1 + 0x9c) * *(float *)(param_1 + 0x9c) +
                     *(float *)(param_1 + 0xa0) * *(float *)(param_1 + 0xa0) +
                     *(float *)(param_1 + 0xa4) * *(float *)(param_1 + 0xa4));
    fStack_54 = fVar14;
    fStack_50 = fVar5;
    fStack_4c = fVar9;
    if (fStack_68 <= 0.01) {
      pfVar2 = FUN_00449c20(&fStack_1c,&fStack_48);
      fStack_70 = *pfVar2;
      fStack_6c = pfVar2[1];
      fStack_68 = pfVar2[2];
    }
    else {
      fStack_68 = 1.0 / fStack_68;
      fStack_70 = *(float *)(param_1 + 0x9c) * fStack_68;
      fStack_6c = *(float *)(param_1 + 0xa0) * fStack_68;
      fStack_68 = *(float *)(param_1 + 0xa4) * fStack_68;
    }
    fStack_44 = fStack_6c;
    fVar11 = fStack_6c * fVar9 - fStack_68 * fVar5;
    fVar5 = fVar5 * fStack_70 - fStack_6c * fVar14;
    fStack_40 = fStack_68;
    fVar14 = fStack_68 * fVar14 - fVar9 * fStack_70;
    fStack_48 = fStack_70;
    fVar9 = 1.0 / SQRT(fVar14 * fVar14 + fVar5 * fVar5 + fVar11 * fVar11 + 1e-08);
    dVar15 = ceil((double)(*(float *)(param_1 + 0xe0) / *(float *)(param_1 + 0xe4)));
    fStack_38 = *(float *)(param_1 + 0xe0) / (float)dVar15;
    iStack_90 = (int)dVar15;
    if (0 < iStack_90) {
      fVar12 = 1.0 / fStack_38;
      fVar10 = fStack_38;
      fVar13 = DAT_016c69c0;
      fStack_2c = fVar12;
      fStack_28 = fStack_38;
      do {
        fStack_80 = 0.0;
        iVar3 = (int)(fVar12 * fVar13 * fStack_38);
        fStack_24 = fVar13 / (float)iVar3;
        if (0 < iVar3) {
          fVar6 = fVar9 * fVar11 * fStack_38;
          fVar7 = fVar14 * fVar9 * fStack_38;
          fVar8 = fVar5 * fVar9 * fStack_38;
          do {
            fVar4 = (float10)fsin((float10)fStack_80 * (float10)0.5);
            fVar10 = (float)fVar4;
            fVar4 = (float10)fcos((float10)fStack_80 * (float10)0.5);
            fVar13 = fStack_40 * fVar10;
            fStack_20 = fStack_44 * fVar10;
            fVar10 = fVar10 * fStack_48;
            fStack_34 = fStack_20 * fStack_20;
            fStack_3c = fVar13 * fStack_20;
            fStack_30 = fStack_20 * fVar10;
            fStack_4 = (float)fVar4;
            fStack_20 = fStack_4 * fStack_20;
            fStack_64 = 1.0 - (fVar13 * fVar13 + fVar10 * fVar10) * 2.0;
            fStack_18 = ((fStack_4 * fVar13 + fStack_30) * fVar6 +
                        (fStack_3c - fStack_4 * fVar10) * fVar8) * 2.0 + fStack_64 * fVar7 +
                        *(float *)(param_1 + 0xa0);
            fStack_14 = ((fVar13 * fVar10 - fStack_20) * fVar6 +
                        (fStack_4 * fVar10 + fStack_3c) * fVar7) * 2.0 +
                        (1.0 - (fVar10 * fVar10 + fStack_34) * 2.0) * fVar8 +
                        *(float *)(param_1 + 0xa4);
            fStack_1c = *(float *)(param_1 + 0x9c) +
                        ((fStack_20 + fVar13 * fVar10) * fVar8 +
                        (fStack_30 - fStack_4 * fVar13) * fVar7) * 2.0 +
                        (1.0 - (fVar13 * fVar13 + fStack_34) * 2.0) * fVar6;
            FUN_00b81630(this,&fStack_70,&fStack_1c);
            pfVar2 = *(float **)(param_1 + 200);
            if (pfVar2 < *(float **)(param_1 + 0xcc)) {
              *(float **)(param_1 + 200) = pfVar2 + 3;
              if (pfVar2 != (float *)0x0) {
                *pfVar2 = fStack_70;
                pfVar2[1] = fStack_6c;
                pfVar2[2] = fStack_68;
              }
            }
            else {
              FUN_00e9e620((void *)(param_1 + 0xc4),pfVar2,&fStack_70);
            }
            *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
            iVar3 = iVar3 + -1;
            fStack_80 = fStack_24 + fStack_80;
            fVar10 = fStack_28;
            fVar13 = DAT_016c69c0;
            fVar12 = fStack_2c;
          } while (iVar3 != 0);
        }
        iStack_90 = iStack_90 + -1;
        fStack_38 = fStack_38 + fVar10;
      } while (iStack_90 != 0);
    }
  }
  return;
}
#undef iStack_90
#undef fStack_80
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_4c
#undef fStack_48
#undef fStack_44
#undef fStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_4

// FUN_00e9f3d0 @ 0x00e9f3d0 (SporeApp(V2).c:1687627) [ci_lift, unknown_ret]
#undef DAT_016c6a04
#define DAT_016c6a04 (*(int * *)GIMG(0x16c6a04))
undefined4 FUN_00e9f3d0_ghidra(void *this, int *param_1, uint *param_2, uint param_3)
{
  undefined4 *puVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  
  piVar3 = param_1;
  if (*param_1 == *(int *)((int)this + 0x6c)) {
    do {
      piVar6 = DAT_016c6a04;
      if (DAT_016c6a04 != (int *)0x0) {
        piVar4 = (int *)*DAT_016c6a04;
        *DAT_016c6a04 = 0;
        DAT_016c6a04 = piVar4;
        piVar6[1] = 0;
        piVar6[5] = 0;
        goto LAB_00e9f3fb;
      }
      uVar5 = FUN_00926650(&DAT_016c69f4,(int *)0x0,0);
    } while ((char)uVar5 != '\0');
    piVar6 = (int *)0x0;
LAB_00e9f3fb: ;
    puVar1 = *(undefined4 **)((int)this + 0x6c);
    if (puVar1 < *(undefined4 **)((int)this + 0x70)) {
      *(undefined4 **)((int)this + 0x6c) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = piVar6;
      }
    }
    else {
      param_1 = piVar6;
      FUN_00ea9440((void *)((int)this + 0x68),puVar1,&param_1);
    }
    *piVar3 = *(int *)((int)this + 0x6c) + -4;
  }
  puVar2 = *(uint **)*piVar3;
  *puVar2 = *puVar2 | 1;
  *piVar3 = *piVar3 + 4;
  puVar2[2] = *param_2;
  puVar2[3] = param_2[1];
  puVar2[4] = param_2[2];
  puVar2[1] = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016c6a04
#define DAT_016c6a04 (*(undefined4 * *)GIMG(0x16c6a04))

// FUN_00e9f480 @ 0x00e9f480 (SporeApp(V2).c:1687678) [ci_lift, frame, regvars, vcall_this]
void FUN_00e9f480_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x450);
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  void *unaff_EBX;
  int *piVar6;
  float10 fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float *pfVar11;
  undefined1 **ppuVar12;
  uint uVar13;
  char cVar14;
  float *pfVar15;
  uint uVar16;
  int *piVar17;
  LARGE_INTEGER LStack_458;
#define local_450 GHIDRA_FVAR(float, 0x450)
#define local_44c GHIDRA_FVAR(int *, 0x44c)
#define local_438 GHIDRA_FARR(undefined1, [8], 0x438)
#define uStack_430 GHIDRA_FVAR(uint, 0x430)
#define iStack_42c GHIDRA_FVAR(int, 0x42c)
#define puStack_428 GHIDRA_FVAR(undefined1 *, 0x428)
#define puStack_424 GHIDRA_FVAR(undefined1 *, 0x424)
#define puStack_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define uStack_414 GHIDRA_FVAR(undefined4, 0x414)
#define auStack_410 GHIDRA_FARR(undefined1, [1024], 0x410)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  FUN_0093a560(local_438,3,'\0');
  FUN_0093a480(local_438,500,'\x01');
  local_450 = (float)FUN_00b3d350();
  if (local_450 != 0.0) {
    iVar1 = FUN_00b3d350();
    piVar6 = *(int **)(iVar1 + 0x24);
    if (piVar6 != (int *)0x0) {
      local_44c = piVar6;
      piVar2 = (int *)FUN_0067ddd0();
      piVar17 = (int *)0x0;
      piVar2 = (int *)(**(code **)(*piVar2 + 0x8c))((void *)(piVar2), 0x2c9c762);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar3 = (int *)FUN_0067ddd0();
      piVar4 = (int *)(**(code **)(*piVar3 + 0x8c))((void *)(piVar3), 0x1c8a626,0);
      piVar3 = piVar4;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      fVar8 = *(float *)((int)param_1 + 0xe0);
      pfVar15 = (float *)0x0;
      puStack_428 = auStack_410;
      cVar14 = '\0';
      puStack_420 = auStack_10;
      uVar13 = 7;
      ppuVar12 = &puStack_428;
      pfVar11 = (float *)((int)param_1 + 0x9c);
      uStack_414 = 0;
      puStack_424 = puStack_428;
      this = (void *)FUN_00b3d3c0();
      FUN_00b79c30(this,pfVar11,ppuVar12,uVar13,fVar8,cVar14,pfVar15);
      uVar13 = (int)puStack_424 - (int)puStack_428 >> 2;
      if (*(int *)((int)param_1 + 0x7d4) != *(int *)((int)param_1 + 0x7d8)) {
        do {
          QueryPerformanceCounter(&LStack_458);
          local_44c = (int *)((iStack_42c - GHIDRA_PART(uint, LStack_458, 4)) -
                             (uint)(uStack_430 < LStack_458.s.LowPart));
          if ((int)local_44c < 0) break;
          pfVar11 = *(float **)((int)param_1 + 0x7d4);
          uVar5 = FUN_00b7e3e0(unaff_EBX,pfVar11);
          if ((char)uVar5 == '\0') {
            iVar1 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
            local_450 = (*(float *)(iVar1 + 0x44) + *(float *)(iVar1 + 0x3c)) *
                        *(float *)(iVar1 + 0x38) + *(float *)(iVar1 + 0x34);
            pfVar15 = pfVar11;
            iVar1 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6));
            fVar7 = FUN_00f927c0(iVar1,pfVar15);
            piVar4 = piVar3;
            if (fVar7 < (float10)local_450) {
              uVar16 = 0x9a1731dc;
              goto LAB_00e9f621;
            }
          }
          else {
            uVar16 = 0x9e3c3dfa;
LAB_00e9f621: ;
            FUN_00e9f3d0(param_1,(int *)((int)param_1 + 0x7c),(uint *)pfVar11,uVar16);
            piVar4 = piVar3;
          }
          uVar16 = 0;
          if (uVar13 != 0) {
            do {
              iVar1 = *(int *)(puStack_428 + uVar16 * 4);
              fVar10 = *(float *)(iVar1 + 0x40) - pfVar11[2];
              fVar9 = *(float *)(iVar1 + 0x3c) - pfVar11[1];
              fVar8 = *(float *)(iVar1 + 0x38) - *pfVar11;
              if (fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8 <
                  *(float *)(iVar1 + 0x48) * *(float *)(iVar1 + 0x48)) {
                FUN_00e9f3d0(param_1,(int *)((int)param_1 + 0x7c),(uint *)pfVar11,0x6d5c48c);
              }
              uVar16 = uVar16 + 1;
            } while (uVar16 < uVar13);
          }
          if ((((piVar17 != (int *)0x0) &&
               (fVar7 = (float10)(**(code **)(*piVar17 + 0x20))((void *)(piVar17), pfVar11), fVar7 == (float10)1)) &&
              (piVar4 != (int *)0x0)) &&
             (fVar7 = (float10)(**(code **)(*piVar4 + 0x20))((void *)(piVar4), pfVar11), fVar7 == (float10)1)) {
            FUN_00e9f3d0(param_1,(int *)((int)param_1 + 0x7c),(uint *)pfVar11,0xfd3d2ed9);
          }
          *(int *)((int)param_1 + 0x7d4) = *(int *)((int)param_1 + 0x7d4) + 0xc;
          piVar6 = piVar2;
          piVar3 = piVar4;
        } while (*(int *)((int)param_1 + 0x7d4) != *(int *)((int)param_1 + 0x7d8));
      }
      FUN_00e9f3d0(param_1,(int *)((int)param_1 + 0x7c),(uint *)((int)param_1 + 0x9c),0x76822486);
      if ((puStack_428 != (undefined1 *)0x0) && (*(int *)(puStack_428 + -4) != 0)) {
        FUN_00f47380((int)puStack_428);
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      if (piVar17 != (int *)0x0) {
        (**(code **)(*piVar17 + 4))((void *)(piVar17));
      }
    }
    if (*(int *)((int)param_1 + 0x7d4) == *(int *)((int)param_1 + 0x7d8)) {
      *(undefined4 *)((int)param_1 + 2000) = 2;
    }
  }
  return;
}
#undef local_450
#undef local_44c
#undef local_438
#undef uStack_430
#undef iStack_42c
#undef puStack_428
#undef puStack_424
#undef puStack_420
#undef uStack_414
#undef auStack_410
#undef auStack_10

// FUN_00e9faa0 @ 0x00e9faa0 (SporeApp(V2).c:1687863) [ci_lift, regvars, vcall_this]
uint FUN_00e9faa0_ghidra(void *this, byte *param_1)
{
  int *piVar1;
  byte *pbVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  byte *this_00;
  undefined4 extraout_EAX;
  undefined4 uVar6;
  float10 fVar7;
  
  pbVar2 = param_1;
  uVar3 = EA_Hash_FNV1_String8(param_1,0x811c9dc5,1);
  uVar4 = FUN_00e9dd20(this,uVar3);
  if (uVar4 != 0) {
    return uVar4 & 0xffffff00;
  }
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x298,"Audio",0);
  if (puVar5 == (undefined4 *)0x0) {
    this_00 = (byte *)0x0;
  }
  else {
    this_00 = (byte *)SP_Audio_cAmbienceLayer_Construct(puVar5);
  }
  param_1 = this_00;
  if (this_00 != (byte *)0x0) {
    (**(code **)(*(int *)this_00 + 8))((void *)(this_00));
  }
  FUN_00a355e0(this_00,(char *)pbVar2);
  FUN_00ed4890(this_00,uVar3);
  uVar3 = FUN_00a36570(this_00);
  if ((char)uVar3 == '\0') {
    if (this_00 != (byte *)0x0) {
      uVar3 = (**(code **)(*(int *)this_00 + 0xc))((void *)(this_00));
    }
    return uVar3 & 0xffffff00;
  }
  piVar1 = *(int **)((int)this + 0xb4);
  if (piVar1 < *(int **)((int)this + 0xb8)) {
    *(int **)((int)this + 0xb4) = piVar1 + 1;
    if ((piVar1 != (int *)0x0) && (*piVar1 = (int)this_00, this_00 != (byte *)0x0)) {
      (**(code **)(*(int *)this_00 + 8))((void *)(this_00));
    }
  }
  else {
    FUN_00e9e8f0((void *)((int)this + 0xb0),piVar1,(int *)&param_1);
  }
  pbVar2 = param_1;
  fVar7 = Priority((int)param_1);
  param_1 = (byte *)ghidra_f2p((float)fVar7);
  if ((float10)*(float *)((int)this + 0xa8) < fVar7) {
    *(byte **)((int)this + 0xa8) = param_1;
  }
  uVar6 = extraout_EAX;
  if (pbVar2 != (byte *)0x0) {
    uVar6 = (**(code **)(*(int *)pbVar2 + 0xc))((void *)(pbVar2));
  }
  return CONCAT31((int3)((uint)uVar6 >> 8),1);
}

// FUN_00e9fbc0 @ 0x00e9fbc0 (SporeApp(V2).c:1687927)
void FUN_00e9fbc0(int param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  void *_Dst;
  int iVar4;
  int *piVar5;
  
  FUN_00e9e350(param_1);
  uVar2 = *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x28) * 6;
  FUN_00eb0230((int *)(param_1 + 0x2c),uVar2);
  iVar4 = 0;
  if (0 < (int)uVar2) {
    do {
      piVar3 = (int *)DoAllocateBuckets_e68c90(0x14,"Audio",0);
      piVar5 = (int *)0x0;
      if (piVar3 != (int *)0x0) {
        *piVar3 = 0;
        piVar3[1] = 0;
        piVar3[2] = 0;
        piVar5 = piVar3;
      }
      if ((uint)(piVar5[2] - *piVar5 >> 2) < 100) {
        _Dst = (void *)DoAllocateBuckets_e68c90(400,"Simulator",0);
        memcpy(_Dst,(void *)*piVar5,piVar5[1] - *piVar5);
        if (*piVar5 != 0) {
          FUN_00f47380(*piVar5);
        }
        iVar1 = *piVar5;
        *piVar5 = (int)_Dst;
        piVar5[2] = (int)_Dst + 400;
        piVar5[1] = (int)((int)_Dst + (piVar5[1] - iVar1 >> 2) * 4);
      }
      *(int **)(*(int *)(param_1 + 0x2c) + iVar4 * 4) = piVar5;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uVar2);
  }
  return;
}

// FUN_00e9fca0 @ 0x00e9fca0 (SporeApp(V2).c:1687971) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined4 FUN_00e9fca0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00e9fd5e();
  undefined4 stack0xffffffe8;
  undefined4 *puVar1;
  undefined4 **ppuVar2;
  undefined4 **unaff_EBX;
  undefined4 *puVar3;
  undefined4 **ppuVar4;
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define ppuStack_c GHIDRA_FVAR(undefined4 **, 0xc)
#define uStack_4 GHIDRA_FVAR(ushort, 0x4)
#define sStack_2 GHIDRA_FVAR(short, 0x2)
  
  FUN_00e9e220((int)param_1);
  ppuVar2 = &local_14;
  (**(code **)(**(int **)((int)param_1 + 0x10) + 0x1c))((void *)(*(int *)((int)param_1 + 0x10)), 0xc49b97a3);
  if (ppuVar2 != (undefined4 **)0x0) {
    if ((uStack_4 & 0x30) == 0) {
      if (sStack_2 == 0) {
        return CONCAT31((int3)((uint)ppuVar2 >> 8),1);
      }
    }
    else if (ppuStack_c == (undefined4 **)0x0) goto LAB_00e9fd5e;
    puVar3 = local_14;
    if ((uStack_4 & 0x30) == 0) {
      ppuStack_c = (undefined4 **)(uint)(sStack_2 != 0);
      puVar3 = (undefined4 *)(-(uint)(sStack_2 != 0) & (uint)ppuVar2);
    }
    ppuVar2 = ppuStack_c;
    ppuVar4 = ppuVar2;
    if (0 < (int)ppuVar2) {
      do {
        puVar1 = ConvertToString8((undefined4 *)&stack0xffffffe8,puVar3);
        FUN_00e9faa0(param_1,(byte *)*puVar1);
        ppuVar2 = unaff_EBX;
        if ((1 < iStack_10 - (int)unaff_EBX) && (unaff_EBX != (undefined4 **)0x0)) {
          ppuVar2 = (undefined4 **)FUN_00f47380((int)unaff_EBX);
        }
        puVar3 = puVar3 + 4;
        ppuVar4 = (undefined4 **)((int)ppuVar4 - 1);
      } while (ppuVar4 != (undefined4 **)0x0);
    }
  }
LAB_00e9fd5e: ;
  return CONCAT31((int3)((uint)ppuVar2 >> 8),1);
}
#undef local_14
#undef iStack_10
#undef ppuStack_c
#undef uStack_4
#undef sStack_2

// FUN_00e9fd70 @ 0x00e9fd70 (SporeApp(V2).c:1688021) [ci_lift, vcall_this]
undefined1 FUN_00e9fd70_ghidra(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  
  piVar4 = (int *)EA_Audio_GetSystemAT();
  piVar2 = *(int **)((int)param_1 + 0x10);
  puVar1 = (undefined4 *)((int)param_1 + 0x10);
  if (piVar2 != (int *)0x0) {
    *puVar1 = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  cVar3 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x6ff1e689,puVar1,0x21407ee);
  if (cVar3 == '\0') {
    return 0;
  }
  *(undefined4 *)((int)param_1 + 0x28) = 10;
  (**(code **)(*(int *)*puVar1 + 0x28))((void *)(*puVar1), DAT_015a8b78,(undefined4 *)((int)param_1 + 0x28));
  (**(code **)(*(int *)*puVar1 + 0x30))((void *)(*puVar1), 0xf5a18499,(int)param_1 + 0x7b4);
  FUN_00a1a9d0((void *)((int)param_1 + 0xec),(int *)*puVar1,0xdc079eb6);
  FUN_00a1a9d0((void *)((int)param_1 + 0x450),(int *)*puVar1,0x2f826725);
  FUN_00e9fbc0((int)param_1);
  FUN_00e9fca0(param_1);
  return 1;
}

// FUN_00e9fe90 @ 0x00e9fe90 (SporeApp(V2).c:1688052) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e9fe90_ghidra(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x108))((void *)(*(int *)((int)this + 0xc)), this);
    (**(code **)(**(int **)((int)this + 0xc) + 0x98))((void *)(*(int *)((int)this + 0xc)));
  }
  piVar1 = *(int **)((int)this + 0xc);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xc) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x104))((void *)(*(int *)((int)this + 0xc)), this);
    (**(code **)(**(int **)((int)this + 0xc) + 0x98))((void *)(*(int *)((int)this + 0xc)));
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)));
                    // WARNING: Could not recover jumptable at 0x00e9ff18. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0xe8))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e9ff20 @ 0x00e9ff20 (SporeApp(V2).c:1688085) [ci_lift]
float10 FUN_00e9ff20_ghidra(int param_1, int param_2, int param_3)
{
  uint uVar1;
  float10 fVar2;
  float fVar3;
  float fVar4;
  
  if ((param_2 < 0) && (param_3 == 0)) {
    if (param_1 == param_2) {
      return (float10)0.0;
    }
    fVar2 = (float10)ghidra_CIpow();
    return fVar2;
  }
  fVar3 = (float)(param_1 - param_2) / (float)(param_3 - param_2);
  fVar4 = 1.0;
  uVar1 = 2;
  while( true ) {
    if ((uVar1 & 1) != 0) {
      fVar4 = fVar4 * fVar3;
    }
    uVar1 = uVar1 >> 1;
    if (uVar1 == 0) break;
    fVar3 = fVar3 * fVar3;
  }
  return (float10)fVar4;
}

// FUN_00e9ffb0 @ 0x00e9ffb0 (SporeApp(V2).c:1688116) [vcall_this]
void FUN_00e9ffb0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0xd8);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0xd8) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00eb10d0(*(void **)((int)this + 0xd8));
  FUN_00ea2d50(*(void **)((int)this + 0xe0),param_1);
  FUN_00ea23a0(*(void **)((int)this + 0xf8),param_1);
  return;
}

// FUN_00ea0010 @ 0x00ea0010 (SporeApp(V2).c:1688139) [ci_lift, vcall_this]
void FUN_00ea0010_ghidra(void *this, undefined4 param_1)
{
  undefined4 uVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  
  uVar1 = FUN_00810070(*(int *)((int)this + 0xdc));
  cVar3 = (char)param_1;
  if ((char)uVar1 != cVar3) {
    FUN_00ea3040(*(void **)((int)this + 0xe0),cVar3);
    FUN_005ca880();
    uVar4 = 0;
    if (cVar3 == '\0') {
      do {
        FUN_00435f40(*(undefined4 *)((int)&DAT_01487190 + uVar4),0xdb83a083,0,0);
        uVar1 = *(undefined4 *)((int)&DAT_01487190 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab40);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xad57725a);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar1 = *(undefined4 *)((int)&DAT_01487190 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab40);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xdf08e251);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x18);
    }
    else {
      do {
        FUN_00435f40(*(undefined4 *)((int)&DAT_01487190 + uVar4),0xdb83a083,0x3f800000,0);
        uVar1 = *(undefined4 *)((int)&DAT_01487190 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab38);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xad57725a);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar1 = *(undefined4 *)((int)&DAT_01487190 + uVar4);
        piVar2 = (int *)EA_Audio_GetSystemAT();
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x407ab38);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a7,0xdf08e251);
          (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        }
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x18);
    }
    FUN_00810590(*(void **)((int)this + 0xdc),param_1);
  }
  return;
}

// FUN_00ea0200 @ 0x00ea0200 (SporeApp(V2).c:1688204) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ea0200_ghidra(int param_1)
{
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4f8c2b2,'\x01');
  iVar5 = *piVar3;
  FUN_00ead820(*(int *)(param_1 + 0xd8));
  (**(code **)(iVar5 + 0x7c))(2);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4f8c2bd,'\x01');
  iVar5 = *piVar3;
  uVar4 = FUN_00ead840(*(int *)(param_1 + 0xd8));
  (**(code **)(iVar5 + 0x7c))(2,uVar4 & 0xff);
  FUN_00ea3b50(*(void **)(param_1 + 0xe0));
  iVar5 = 0;
  iVar6 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
  if (0 < iVar6) {
    do {
      if (*(int *)(*(int *)(*(int *)(param_1 + 0xe4) + iVar5 * 4) + 0xc) != 0) {
        uVar1 = (&DAT_01487190)[iVar5];
        fVar7 = 0.0;
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x30))((void *)(piVar3), uVar1,0xad57725a,&stack0xffffffec);
        }
        uVar1 = (&DAT_01487190)[iVar5];
        piVar3 = (int *)EA_Audio_GetSystemAT();
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x30))((void *)(piVar3), uVar1,0xdf08e251,&stack0xffffffe8);
        }
        iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + iVar5 * 4);
        fVar7 = (fVar7 + 0.0) * 5.0 + 1.0;
        if (fVar7 != *(float *)(iVar2 + 0x10)) {
          *(float *)(iVar2 + 0x10) = fVar7;
          if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
            (**(code **)(**(int **)(iVar2 + 0xc) + 0x98))((void *)(*(int *)(iVar2 + 0xc)));
          }
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return;
}

// FUN_00ea0350 @ 0x00ea0350 (SporeApp(V2).c:1688257) [vcall_this]
void FUN_00ea0350(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar1 = (int *)*param_3;
    piVar2 = (int *)*param_1;
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *param_1 = (int)piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00ea03a0 @ 0x00ea03a0 (SporeApp(V2).c:1688281) [vcall_this]
undefined4 * FUN_00ea03a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea03e0 @ 0x00ea03e0 (SporeApp(V2).c:1688297) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ea03e0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_1);
  (**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &stack0xfffffff8);
  for (; this != unaff_EDI; this = *(void **)this) {
    FUN_00ea03e0((undefined4 *)((int)this + -4),(undefined4 *)((int)this + -4));
  }
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,unaff_retaddr);
  }
  return;
}

// FUN_00ea0460 @ 0x00ea0460 (SporeApp(V2).c:1688319) [ci_lift, vcall_this]
void FUN_00ea0460_ghidra(int param_1)
{
  float fVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  void *this;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  iVar8 = 0;
  iVar7 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
  if (iVar7 != 0) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0xe4) + iVar8 * 4);
      if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x108))((void *)(*(int *)(iVar2 + 0xc)), iVar2);
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x98))((void *)(*(int *)(iVar2 + 0xc)));
      }
      piVar3 = *(int **)(iVar2 + 0xc);
      if (piVar3 != (int *)0x0) {
        *(undefined4 *)(iVar2 + 0xc) = 0;
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      if (*(int **)(iVar2 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x104))((void *)(*(int *)(iVar2 + 0xc)), iVar2);
        (**(code **)(**(int **)(iVar2 + 0xc) + 0x98))((void *)(*(int *)(iVar2 + 0xc)));
        piVar3 = (int *)(**(code **)(**(int **)(iVar2 + 0xc) + 0x10))((void *)(*(int *)(iVar2 + 0xc)));
        (**(code **)(*piVar3 + 0xe8))((void *)(piVar3), *(undefined4 *)(iVar2 + 0xc));
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 != iVar7);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x45958e0,'\x01');
  FUN_00ea03e0(this,piVar3);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4d82fc8,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf00a8a0);
  }
  fVar1 = **(float **)(*(int *)(param_1 + 0xd8) + 0x198);
  iVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  iVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  if ((iVar8 < 0) && (iVar7 == 0)) {
    if (fVar1 != 0.0) {
      iVar8 = (int)(((fVar1 * 0.6931472) / 6.931472) * 20.0);
    }
  }
  else {
    iVar8 = (int)(SQRT(fVar1) * (float)(iVar7 - iVar8)) + iVar8;
  }
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar8,0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4d82fb8,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf00a8a0);
  }
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0xd8) + 0x198) + 4);
  iVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  iVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  if ((iVar8 < 0) && (iVar7 == 0)) {
    if (fVar1 != 0.0) {
      iVar8 = (int)(((fVar1 * 0.6931472) / 6.931472) * 20.0);
    }
  }
  else {
    iVar8 = (int)(SQRT(fVar1) * (float)(iVar7 - iVar8)) + iVar8;
  }
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar8,0);
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x4d82fc0,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0xf00a8a0);
  }
  fVar1 = *(float *)(*(int *)(*(int *)(param_1 + 0xd8) + 0x198) + 8);
  iVar7 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  iVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
  if ((iVar8 < 0) && (iVar7 == 0)) {
    if (fVar1 != 0.0) {
      iVar8 = (int)(((fVar1 * 0.6931472) / 6.931472) * 20.0);
    }
  }
  else {
    iVar8 = (int)(SQRT(fVar1) * (float)(iVar7 - iVar8)) + iVar8;
  }
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar8,0);
  piVar4 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x41914e9,'\x01');
  uVar10 = *(int *)(*(int *)(param_1 + 0xd8) + 0x118) - *(int *)(*(int *)(param_1 + 0xd8) + 0x114)
           >> 2;
  uVar9 = 0;
  piVar3 = piVar4;
  if (uVar10 != 0) {
    do {
      iVar7 = *(int *)(*(int *)(*(int *)(param_1 + 0xd8) + 0x114) + uVar9 * 4);
      if (iVar7 != 0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 0xf0))((void *)(piVar4), iVar7,0);
        if (piVar5 == (int *)0x0) {
          piVar6 = (int *)0x0;
          piVar4 = piVar3;
        }
        else {
          piVar6 = (int *)(**(code **)(*piVar5 + 0xc))((void *)(piVar5), 0x8ed27e7a);
          piVar4 = piVar3;
        }
        (**(code **)(*piVar6 + 0x28))((void *)(piVar6), 4,1);
        FUN_00e9fe90(*(void **)(*(int *)(param_1 + 0xe4) + 8 + uVar9 * 4),piVar5);
        piVar3 = piVar4;
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < uVar10);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x41914f0,'\x01');
  iVar7 = *(int *)(*(int *)(param_1 + 0xd8) + 0x1c4);
  if (iVar7 != 0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar7,0);
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    }
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
    FUN_00e9fe90((void *)**(undefined4 **)(param_1 + 0xe4),piVar3);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x41914f3,'\x01');
  iVar7 = *(int *)(*(int *)(param_1 + 0xd8) + 0x1c8);
  if (iVar7 != 0) {
    piVar3 = (int *)(**(code **)(*piVar3 + 0xf0))((void *)(piVar3), iVar7,0);
    if (piVar3 == (int *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
    }
    (**(code **)(*piVar4 + 0x28))((void *)(piVar4), 4,1);
    FUN_00e9fe90(*(void **)(*(int *)(param_1 + 0xe4) + 4),piVar3);
  }
  FUN_00ea3420(*(void **)(param_1 + 0xe0),*(int *)(*(int *)(param_1 + 0xd8) + 0x1c8) != 0);
  FUN_00ea3120(*(void **)(param_1 + 0xe0));
  return;
}

// FUN_00ea0910 @ 0x00ea0910 (SporeApp(V2).c:1688474) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00ea0910_ghidra(void *this, undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ea0b15();
  void *this_00;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 unaff_ESI;
  uint uVar8;
  bool bVar9;
  float10 fVar10;
  undefined1 uVar11;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FARR(undefined4, [3], 0xc)
  
  piVar7 = param_2;
  uVar8 = param_2[2];
  if (uVar8 < 0x18) {
    if (uVar8 != 0x17) {
      if (uVar8 == 0xc) {
        uVar2 = FUN_00810070(*(int *)((int)this + 0xdc));
        if ((char)uVar2 != '\0') {
          FUN_00ea0200((int)this);
          return 1;
        }
      }
      else {
        if (uVar8 != 0xd) {
          return 0;
        }
        uVar2 = FUN_00810070(*(int *)((int)this + 0xdc));
        if ((char)uVar2 != '\0') {
          uVar8 = 0;
          do {
            FUN_00435f40(*(undefined4 *)((int)&DAT_01487190 + uVar8),0xdb83a083,0x3f800000,0);
            uVar8 = uVar8 + 4;
          } while (uVar8 < 0x18);
          return 1;
        }
      }
      return 1;
    }
    uVar8 = param_2[3];
    if (uVar8 < 0x4ed09b9) {
      if (uVar8 == 0x4ed09b8) {
        FUN_00eb0120(*(void **)((int)this + 0xd8));
        FUN_00ea3120(*(void **)((int)this + 0xe0));
LAB_00ea0a8e: ;
        FUN_00eaceb0();
        FUN_00eb1170(*(void **)((int)this + 0xd8));
        return 1;
      }
      if (uVar8 < 0x419154e) {
        if (uVar8 == 0x419154d) {
          this_00 = *(void **)((int)this + 0xd8);
          FUN_00eae610(this_00,(*(int *)((int)this_00 + 0x1d0) - *(int *)((int)this_00 + 0x1cc) >> 2
                               ) - 1);
          FUN_00ea3120(*(void **)((int)this + 0xe0));
          FUN_00eb1170(*(void **)((int)this + 0xd8));
          return 1;
        }
        if (uVar8 == 0x4191520) goto LAB_00ea0b15;
        if (uVar8 == 0x4191529) {
          FUN_00eaf510(*(void **)((int)this + 0xd8),local_c);
          FUN_00ea3120(*(void **)((int)this + 0xe0));
          FUN_00eacf10();
          FUN_00eb1170(*(void **)((int)this + 0xd8));
          return 1;
        }
      }
      else if (uVar8 == 0x456ff90) {
        FUN_00eb0460(*(void **)((int)this + 0xd8));
        FUN_00ea0460((int)this);
        goto LAB_00ea0a8e;
      }
    }
    else if (uVar8 < 0x5023c01) {
      if (uVar8 == 0x5023c00) {
        FUN_00ea2a60(*(void **)((int)this + 0xf8));
        return 1;
      }
      if (uVar8 == 0x4f8c2c3) {
        FUN_00eb0c30(*(void **)((int)this + 0xd8));
LAB_00ea0b15: ;
        FUN_00eaceb0();
        return 1;
      }
      if (uVar8 == 0x4f8c2c7) {
        FUN_00eb0c70(*(void **)((int)this + 0xd8));
        FUN_00eaceb0();
        return 1;
      }
    }
    else if (uVar8 == 0x5023c10) {
      FUN_00ea20a0(*(int *)((int)this + 0xf8));
      return 1;
    }
  }
  else if (uVar8 == 0x18) {
    uVar8 = param_2[3];
    uVar6 = (**(code **)(*(int *)*param_2 + 0x1c))((void *)(*param_2));
    bVar9 = piVar7[5] != 0;
    param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),bVar9);
    if (uVar8 < 0x419151d) {
      if (uVar8 == 0x419151c) {
        bVar9 = FUN_00eace30(*(void **)((int)this + 0xd8),uVar6);
        param_2 = (int *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),bVar9);
        if (bVar9) {
          FUN_00eaceb0();
          FUN_00e9fe90(*(void **)(*(int *)((int)this + 0xe4) + 4),(int *)*piVar7);
        }
        else {
          FUN_00e9fe90(*(void **)(*(int *)((int)this + 0xe4) + 4),(int *)0x0);
          piVar7 = (int *)FUN_005ca960((int *)*piVar7);
          (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,0);
        }
        FUN_00ea3420(*(void **)((int)this + 0xe0),(char)param_2);
        FUN_00eb1170(*(void **)((int)this + 0xd8));
        return 1;
      }
      if (uVar8 == 0x419150a) {
        if (bVar9) {
          param_2 = (int *)0x0;
          SP_Audio_cPlayerCityMusic_SelectAmbience(*(void **)((int)this + 0xd8),uVar6,&uStack_10,(int *)&param_2);
          FUN_00e9fe90(*(void **)(*(int *)((int)this + 0xe4) + 8 + uStack_10 * 4),(int *)*piVar7);
          if (param_2 != (int *)0x0) {
            piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0xdc),0x41914e9,'\x01');
            uVar11 = 0;
            piVar7 = (int *)(**(code **)(*piVar7 + 0xf0))((void *)(piVar7), param_2);
            piVar7 = (int *)FUN_005ca960(piVar7);
            (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,0);
            FUN_00eb1170(*(void **)((int)this + 0xd8));
            return uVar11;
          }
        }
        else {
          FUN_00eadd60(*(void **)((int)this + 0xd8),uVar6,(uint *)&param_2);
          FUN_00e9fe90(*(void **)(*(int *)((int)this + 0xe4) + 8 + (int)param_2 * 4),(int *)0x0);
        }
        FUN_00eb1170(*(void **)((int)this + 0xd8));
        return 1;
      }
      if (uVar8 == 0x4191515) {
        bVar9 = FUN_00eacdb0(*(void **)((int)this + 0xd8),uVar6);
        if (bVar9) {
          FUN_00e9fe90((void *)**(undefined4 **)((int)this + 0xe4),(int *)*piVar7);
          FUN_00eb1170(*(void **)((int)this + 0xd8));
          return 1;
        }
        FUN_00e9fe90((void *)**(undefined4 **)((int)this + 0xe4),(int *)0x0);
        piVar7 = (int *)FUN_005ca960((int *)*piVar7);
        (**(code **)(*piVar7 + 0x28))((void *)(piVar7), 4,0);
        FUN_00eb1170(*(void **)((int)this + 0xd8));
        return (char)((uint)unaff_ESI >> 0x18);
      }
    }
    else if (uVar8 == 0x4ee92a8) {
      FUN_00ea3040(*(void **)((int)this + 0xe0),bVar9);
      return 1;
    }
  }
  else if (uVar8 == 0xef00a884) {
    iVar1 = param_2[3];
    if ((int *)*param_2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(**(code **)(*(int *)*param_2 + 0xc))((void *)(*param_2), 0xf00a8a0);
    }
    iVar4 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3));
    iVar5 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    fVar10 = FUN_00e9ff20(piVar7[5],iVar5,iVar4);
    if (iVar1 == 0x4d83000) {
      FUN_00ead090(*(void **)((int)this + 0xd8),1,(float)fVar10);
      return 1;
    }
    if (iVar1 == 0x4d83008) {
      FUN_00ead090(*(void **)((int)this + 0xd8),2,(float)fVar10);
      return 1;
    }
    if (iVar1 == 0x4d83010) {
      FUN_00ead090(*(void **)((int)this + 0xd8),0,(float)fVar10);
      return 1;
    }
  }
  return 0;
}
#undef uStack_10
#undef local_c

// FUN_00ea0e60 @ 0x00ea0e60 (SporeApp(V2).c:1688668) [vcall_this]
void FUN_00ea0e60(int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)param_1[1];
  for (piVar2 = (int *)*param_1; piVar2 < piVar1; piVar2 = piVar2 + 1) {
    if ((int *)*piVar2 != (int *)0x0) {
      (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
    }
  }
  if (*param_1 != 0) {
    FUN_00f47380(*param_1);
  }
  return;
}

// FUN_00ea0ea0 @ 0x00ea0ea0 (SporeApp(V2).c:1688688) [vcall_this]
undefined4 * FUN_00ea0ea0(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *this;
  
  param_1[1] = &PTR_FUN_013eb394;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_014871f0;
  param_1[1] = &PTR_LAB_014871e8;
  param_1[2] = &PTR_LAB_014871d8;
  FUN_00eb19e0(param_1 + 4);
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  param_1[0x41] = 0;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = (int *)param_1[0x37];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[0x37] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"Audio",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00ea2170(puVar2);
  }
  piVar1 = (int *)param_1[0x3e];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[0x3e] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  this = (void *)DoAllocateBuckets_e68c90(200,"Audio",0);
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00ea3c20(this,param_1 + 4);
  }
  piVar1 = (int *)param_1[0x38];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x38] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_00ea1060 @ 0x00ea1060 (SporeApp(V2).c:1688772) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ea1060_ghidra(int param_1)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
#define piStack_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(int *, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define piStack_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  local_18[0] = 0x41914e9;
  local_18[1] = 0x41914f0;
  local_18[2] = 0x41914f3;
  local_24 = 0;
  piVar5 = (int *)(param_1 + 0xc4);
  local_1c = param_1;
  do {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),local_18[local_24],'\x01');
    (**(code **)(*piVar2 + 0xcc))((void *)(piVar2), &local_28);
    (**(code **)(*piVar2 + 0xd0))((void *)(piVar2), &local_24);
    if (local_28 != piStack_20) {
      do {
        piVar2 = local_28 + -1;
        piVar3 = (int *)(**(code **)(local_28[-1] + 0xf0))(0x5bfe9d0,0);
        if ((piVar3 != (int *)0x0) && (*piVar5 != 0)) {
          iVar4 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
          pfVar1 = (float *)(*piVar5 + -0xc + iVar4 * 0xc);
          fStack_c = *pfVar1;
          fStack_8 = pfVar1[1];
          fStack_4 = pfVar1[2];
          piStack_2c = (int *)0x0;
          FUN_00806230(&fStack_c,(int *)&piStack_2c,'\0',-ghidra_nanf,-ghidra_nanf);
          piVar2 = (int *)(**(code **)(*piVar3 + 0xa8))((void *)(piVar3));
          if (piVar2 == (int *)0x0) {
            piVar2 = (int *)0x0;
          }
          else {
            piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x103c1908);
          }
          (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0,piStack_2c);
          if (piStack_2c != (int *)0x0) {
            (**(code **)(*piStack_2c + 4))((void *)(piStack_2c));
          }
        }
        local_28 = (int *)*local_28;
        param_1 = local_1c;
      } while (local_28 != piStack_20);
    }
    local_24 = local_24 + 1;
    piVar5 = piVar5 + 1;
  } while (local_24 < 3);
  FUN_00ea3f10(*(int *)(param_1 + 0xe0));
  FUN_00ea0460(param_1);
  piVar5 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0xdc),0x45958e0,'\x01');
  (**(code **)(*piVar5 + 0x104))((void *)(piVar5), param_1);
  return;
}
#undef piStack_2c
#undef local_28
#undef local_24
#undef piStack_20
#undef local_1c
#undef local_18
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ea1220 @ 0x00ea1220 (SporeApp(V2).c:1688840) [vcall_this]
void FUN_00ea1220(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_00b2ac90(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_00829110((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      EA_XHTML_Style_Stylesheet_0b9540((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00ea0350(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_00b2ac90(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_00829110((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00ea0350(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00ea13e0 @ 0x00ea13e0 (SporeApp(V2).c:1688915)
void FUN_00ea13e0(void *param_1)
{
  int *piVar1;
  
  FUN_00ea0010(param_1,0);
  piVar1 = *(int **)((int)param_1 + 0x100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x100) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)((int)param_1 + 0x104),*(int *)((int)param_1 + 0x108),
                 *(uint *)((int)param_1 + 0x10c),*(undefined4 *)((int)param_1 + 0x110));
  }
  FUN_00e25bd0((void *)((int)param_1 + 0xe4),*(int **)((int)param_1 + 0xe4),
               *(int **)((int)param_1 + 0xe8));
  FUN_00ea3ed0(*(int *)((int)param_1 + 0xe0));
  FUN_00ea26f0(*(void **)((int)param_1 + 0xf8));
  FUN_00811ad0(*(void **)((int)param_1 + 0xdc),'\x01');
  return;
}

// FUN_00ea1470 @ 0x00ea1470 (SporeApp(V2).c:1688937) [ci_lift, vcall_unknown_this]
void FUN_00ea1470_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_014871f0;
  param_1[1] = &PTR_LAB_014871e8;
  param_1[2] = &PTR_LAB_014871d8;
  FUN_00ea13e0(param_1);
  piVar1 = (int *)param_1[0x40];
  if (piVar1 != (int *)0x0) {
    param_1[0x40] = 0;
    FUN_00571db0(piVar1,param_1[0x41],param_1[0x42],param_1[0x43],param_1[0x44]);
  }
  if ((int *)param_1[0x3e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3e] + 8))();
  }
  FUN_00ea0e60(param_1 + 0x39);
  if ((int *)param_1[0x38] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x38] + 4))();
  }
  if ((int *)param_1[0x37] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x37] + 8))();
  }
  if ((int *)param_1[0x36] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x36] + 4))();
  }
  if ((int *)param_1[0x35] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x35] + 4))();
  }
  if ((int *)param_1[0x34] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x34] + 4))();
  }
  if (param_1[0x15] != 0) {
    FUN_00f47380(param_1[0x15]);
  }
  if (param_1[0x10] != 0) {
    FUN_00f47380(param_1[0x10]);
  }
  param_1[2] = &PTR_FUN_013ec458;
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00ea1570 @ 0x00ea1570 (SporeApp(V2).c:1688984) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00ea1570_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  this = (int *)(param_1 + 0xe4);
  uVar6 = *(int *)(param_1 + 0xe8) - *(int *)(param_1 + 0xe4) >> 2;
  uVar5 = 0;
  local_8 = param_1;
  if (uVar6 != 0) {
    do {
      iVar1 = *(int *)(*this + uVar5 * 4);
      if (*(int **)(iVar1 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x108))((void *)(*(int *)(iVar1 + 0xc)), iVar1);
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x98))((void *)(*(int *)(iVar1 + 0xc)));
      }
      piVar4 = *(int **)(iVar1 + 0xc);
      if (piVar4 != (int *)0x0) {
        *(undefined4 *)(iVar1 + 0xc) = 0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      if (*(int **)(iVar1 + 0xc) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x104))((void *)(*(int *)(iVar1 + 0xc)), iVar1);
        (**(code **)(**(int **)(iVar1 + 0xc) + 0x98))((void *)(*(int *)(iVar1 + 0xc)));
        piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 0xc) + 0x10))((void *)(*(int *)(iVar1 + 0xc)));
        (**(code **)(*piVar4 + 0xe8))((void *)(piVar4), *(undefined4 *)(iVar1 + 0xc));
      }
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar6);
  }
  piVar4 = *(int **)(param_1 + 0xe8);
  iVar1 = *this;
  uVar5 = *(int *)(local_8 + 0x1c) + 2;
  local_4 = uVar5;
  if ((uint)((int)piVar4 - iVar1 >> 2) < uVar5) {
    local_c = 0;
    FUN_00ea1220(this,piVar4,(void *)(uVar5 - ((int)piVar4 - iVar1 >> 2)),(int *)&local_c);
  }
  else {
    FUN_00e25bd0(this,(int *)(iVar1 + uVar5 * 4),piVar4);
  }
  local_c = 0;
  if (uVar5 != 0) {
    do {
      piVar4 = (int *)DoAllocateBuckets_e68c90(0x14,"Audio",0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = (int)&PTR_FUN_013ec458;
        piVar4[2] = 0;
        *piVar4 = (int)&PTR_FUN_014871bc;
        piVar4[1] = (int)&PTR_LAB_014871ac;
        piVar4[3] = 0;
        piVar4[4] = 0x3f800000;
      }
      iVar2 = *this;
      piVar3 = *(int **)(iVar2 + local_c * 4);
      iVar1 = local_c * 4;
      if (piVar4 != piVar3) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *(int **)(iVar2 + iVar1) = piVar4;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      local_c = local_c + 1;
    } while (local_c < local_4);
  }
  FUN_00ea1060(local_8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ea1710 @ 0x00ea1710 (SporeApp(V2).c:1689070) [ci_lift]
char FUN_00ea1710_ghidra(void *this, int param_1, int param_2)
{
  char cVar1;
  undefined4 uVar2;
  
  cVar1 = '\0';
  if (param_1 == 0xf62def) {
    uVar2 = FUN_00eb14c0((void *)((int)this + 0xc),*(int *)(param_2 + 0x18),*(int *)(param_2 + 8),
                         *(int *)(param_2 + 0x10));
    cVar1 = (char)uVar2;
    if (cVar1 != '\0') {
      FUN_00ea1570((int)this + -4);
    }
  }
  else if ((param_1 == 0x510b72f) && (cVar1 = '\0', *(int *)((int)this + 0xd4) == param_2)) {
    FUN_00ea0460((int)this + -4);
    return '\x01';
  }
  return cVar1;
}

// FUN_00ea1790 @ 0x00ea1790 (SporeApp(V2).c:1689094)
undefined4 * FUN_00ea1790(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea1470(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea17b0 @ 0x00ea17b0 (SporeApp(V2).c:1689106) [ci_lift, code_label, vcall_unknown_this]
undefined4 FUN_00ea17b0_ghidra(void *param_1)
{
  extern uint LAB_00ea1200();
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if ((int *)piVar1[0x9d] == (int *)0x0) {
    return (uint)piVar1 & 0xffffff00;
  }
  piVar1 = (int *)(**(code **)(*(int *)piVar1[0x9d] + 0xc))(0x4223298);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = cSPUILayout_Init(*(void **)((int)param_1 + 0xdc),(int *)&DAT_015a8ba8,'\x01',0x5b598fa);
    if ((char)uVar2 != '\0') {
      uVar2 = FUN_00ea4250(*(void **)((int)param_1 + 0xe0),*(int **)((int)param_1 + 0xdc),1);
      if ((char)uVar2 != '\0') {
        uVar2 = FUN_00ea2310(*(int *)((int)param_1 + 0xf8));
        if ((char)uVar2 != '\0') {
          FUN_00e9ffb0(param_1,piVar1);
          FUN_00810590(*(void **)((int)param_1 + 0xdc),0);
          uVar2 = 2;
          iVar4 = (int)param_1 + 4;
          puVar5 = &DAT_01487304;
          piVar1 = (int *)SP_MessageServer();
          FUN_004db620((void *)((int)param_1 + 0x100),piVar1,iVar4,(int)puVar5,uVar2);
          FUN_00810090(*(void **)((int)param_1 + 0xdc),&LAB_00ea1200,param_1);
          uVar3 = FUN_00ea1570((int)param_1);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
      }
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_00ea1900 @ 0x00ea1900 (SporeApp(V2).c:1689148) [vcall_this]
undefined4 * FUN_00ea1900(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  param_1[1] = &PTR_purecall_01442690;
  param_1[2] = &PTR_FUN_013ec458;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_01487238;
  param_1[1] = &PTR_LAB_0148721c;
  param_1[2] = &PTR_LAB_0148720c;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x220,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00eb0ea0(puVar3);
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    param_1[0xe] = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00ea4a10(puVar3);
  }
  puVar2 = (undefined4 *)param_1[0xf];
  if (puVar3 != puVar2) {
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(puVar3[1] + 4))((void *)(puVar3 + 1));
    }
    param_1[0xf] = puVar3;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)(puVar2[1] + 8))((void *)(puVar2 + 1));
    }
  }
  FUN_00ea4af0((void *)param_1[0xf],(int *)param_1[0xe]);
  return param_1;
}

// FUN_00ea1a30 @ 0x00ea1a30 (SporeApp(V2).c:1689214) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ea1a30_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01487238;
  param_1[1] = &PTR_LAB_0148721c;
  param_1[2] = &PTR_LAB_0148720c;
  if (param_1[0xf] != 0) {
    (**(code **)(*(int *)(param_1[0xf] + 4) + 8))((void *)(param_1[0xf] + 4));
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if (param_1[0xc] != 0) {
    (**(code **)(*(int *)(param_1[0xc] + 0x10) + 4))((void *)(param_1[0xc] + 0x10));
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 4))();
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  param_1[1] = &PTR_purecall_013eb938;
  param_1[2] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ea1b00 @ 0x00ea1b00 (SporeApp(V2).c:1689260) [vcall_this]
void FUN_00ea1b00(int param_1)
{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0x35) = 0;
  (**(code **)(**(int **)(param_1 + 0x38) + 0x28))((void *)(*(int *)(param_1 + 0x38)));
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00ea1b33. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00ea1b50 @ 0x00ea1b50 (SporeApp(V2).c:1689283) [vcall_this]
void FUN_00ea1b50(int param_1)
{
  int *piVar1;
  
  if (*(char *)(param_1 + 0x34) != '\0') {
    FUN_00ea4b40(*(void **)(param_1 + 0x3c));
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x108))((void *)(*(int *)(param_1 + 0x18)), param_1 + 4);
    }
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x20) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x28) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    *(undefined1 *)(param_1 + 0x34) = 0;
  }
  return;
}

// FUN_00ea1bf0 @ 0x00ea1bf0 (SporeApp(V2).c:1689330)
undefined4 * FUN_00ea1bf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea1a30(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea1c10 @ 0x00ea1c10 (SporeApp(V2).c:1689342) [ci_lift, frame, regvars, vcall_this]
void FUN_00ea1c10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
  int iVar3;
  wchar_t *pwVar4;
  undefined4 unaff_ESI;
#define puStack_10 GHIDRA_FVAR(undefined *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(char *)(param_1 + 0x34) == '\0') {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0xc3923e7,'\x01');
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x18) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x18) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x18) + 0x104))((void *)(*(int *)(param_1 + 0x18)), param_1 + 4);
      FUN_00806bf0(*(int **)(param_1 + 0x18));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x34ac3265,'\x01');
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x1c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (((*(int **)(param_1 + 0x14) != (int *)0x0) && (*(int *)(param_1 + 0x18) != 0)) &&
       (*(int *)(param_1 + 0x1c) != 0)) {
      (**(code **)(**(int **)(param_1 + 0x14) + 0xe8))((void *)(*(int *)(param_1 + 0x14)), *(int *)(param_1 + 0x1c));
      (**(code **)(**(int **)(param_1 + 0x14) + 0xe8))((void *)(*(int *)(param_1 + 0x14)), *(undefined4 *)(param_1 + 0x18));
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x53d6fe29,'\x01');
    piVar1 = *(int **)(param_1 + 0x20);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x20) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x20) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)));
      if (iVar3 == 0) {
        pwVar4 = L"<Missing>";
      }
      else {
        pwVar4 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)));
      }
      (**(code **)(**(int **)(param_1 + 0x20) + 0x80))((void *)(*(int *)(param_1 + 0x20)), pwVar4);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x53d6fe2a,'\x01');
    piVar1 = *(int **)(param_1 + 0x24);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x24) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x24) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
      iVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x10))((void *)(*(int *)(param_1 + 0x30)));
      if (iVar3 == 0) {
        pwVar4 = L"<Missing>";
      }
      else {
        pwVar4 = (wchar_t *)(**(code **)(**(int **)(param_1 + 0x30) + 0x10))((void *)(*(int *)(param_1 + 0x30)));
      }
      (**(code **)(**(int **)(param_1 + 0x24) + 0x80))((void *)(*(int *)(param_1 + 0x24)), pwVar4);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0x4ba95b7d,'\x01');
    piVar1 = *(int **)(param_1 + 0x28);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x28) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    iVar3 = (**(code **)(**(int **)(param_1 + 0x30) + 0x14))((void *)(*(int *)(param_1 + 0x30)));
    if (((*(int **)(param_1 + 0x28) != (int *)0x0) && (*(int *)(param_1 + 0x30) != 0)) &&
       (iVar3 != 0)) {
      (**(code **)(**(int **)(param_1 + 0x28) + 0x80))((void *)(*(int *)(param_1 + 0x28)), iVar3);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-0x4ba95b86,'\x01');
    piVar1 = *(int **)(param_1 + 0x2c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x2c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if ((*(int *)(param_1 + 0x2c) != 0) && (*(int **)(param_1 + 0x30) != (int *)0x0)) {
      puStack_10 = &_Src_01667bac;
      puStack_c = &_Src_01667bac;
      puStack_8 = &DAT_01667bae;
      (**(code **)(**(int **)(param_1 + 0x30) + 0x20))((void *)(*(int *)(param_1 + 0x30)), &puStack_10);
      (**(code **)(**(int **)(param_1 + 0x2c) + 0x80))((void *)(*(int *)(param_1 + 0x2c)), unaff_ESI);
      if ((2 < (int)((int)puStack_8 - (int)puStack_10 & 0xfffffffeU)) &&
         (puStack_10 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_10);
      }
    }
    FUN_00ea4f00(*(void **)(param_1 + 0x3c),*(int **)(param_1 + 0x10));
    *(undefined1 *)(param_1 + 0x34) = 1;
  }
  return;
}
#undef puStack_10
#undef puStack_c
#undef puStack_8

// FUN_00ea1ee0 @ 0x00ea1ee0 (SporeApp(V2).c:1689474) [ci_lift, code_label, frame, vcall_this]
void FUN_00ea1ee0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ea1ec0();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Editor",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)(param_1 + 0x10) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  local_c[0] = 0x72959eb5;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(*(void **)(param_1 + 0x10),local_c,'\x01',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x10),*(int **)(param_1 + 0x14),'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x10),&LAB_00ea1ec0,param_1);
  FUN_00ea1c10(param_1);
  return;
}
#undef local_c

// FUN_00ea1f90 @ 0x00ea1f90 (SporeApp(V2).c:1689511) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ea1f90_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int *unaff_EBX;
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
  
  piVar3 = param_2;
  *(undefined1 *)((int)this + 0x35) = 1;
  piVar1 = *(int **)((int)this + 0x30);
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      uStack_20 = 0xea1fb6;
      (**(code **)param_2[4])((void *)(param_2 + 4));
    }
    *(int **)((int)this + 0x30) = piVar3;
    if (piVar1 != (int *)0x0) {
      uStack_20 = 0xea1fc8;
      (**(code **)(piVar1[4] + 4))((void *)(piVar1 + 4));
    }
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      uStack_20 = 0xea1fdf;
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar1 != (int *)0x0) {
      uStack_20 = 0xea1ff0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  uStack_20 = 0xea1ff7;
  FUN_00ea1ee0((int)this);
  param_2 = (int *)0x0;
  uStack_20 = 0xea2002;
  piVar4 = (int *)FUN_0067dcd0();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    uStack_20 = 0xea2017;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = *piVar4;
  uStack_20 = 0;
  uStack_24 = 0;
  uVar5 = (**(code **)(*piVar3 + 0x40))((void *)(piVar3), &param_2,0,0);
  uVar5 = (**(code **)(iVar2 + 0xc))(uVar5);
  if ((char)uVar5 != '\0') {
    FUN_00eb0b70(*(void **)((int)this + 0x38),(int)unaff_EBX);
    FUN_00eacda0(*(void **)((int)this + 0x38),0x7b1e9d20);
    uStack_24 = 0;
    uStack_20 = 0;
    uVar5 = (**(code **)(**(int **)((int)this + 0x38) + 0x24))((void *)(*(int *)((int)this + 0x38)), &uStack_24);
  }
  if (unaff_EBX != (int *)0x0) {
    uVar5 = (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}
#undef uStack_24
#undef uStack_20

// FUN_00ea20a0 @ 0x00ea20a0 (SporeApp(V2).c:1689580) [code_label]
void FUN_00ea20a0(int param_1)
{
  extern uint LAB_00ad0e52();
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = param_1 + 8;
  }
  FUN_0064bc50(-0x3ecdf9e6,iVar1,&LAB_00ad0e52);
  *(undefined1 *)(param_1 + 0x24) = 1;
  return;
}

// FUN_00ea20d0 @ 0x00ea20d0 (SporeApp(V2).c:1689598) [vcall_this]
void FUN_00ea20d0(void *this, int *param_1)
{
  int iVar1;
  
  FUN_008099a0(param_1,0,'\x01');
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,1);
  if (this == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)this + 0xc;
  }
  (**(code **)(*param_1 + 0x104))((void *)(param_1), iVar1);
  *(undefined1 *)((int)this + 0x25) = 1;
  return;
}

// FUN_00ea2120 @ 0x00ea2120 (SporeApp(V2).c:1689618) [ci_lift, vcall_this]
void FUN_00ea2120_ghidra(void *this, int *param_1)
{
  int iVar1;
  
  if (this == (void *)0x0) {
    iVar1 = 0;
  }
  else {
    iVar1 = (int)this + 0xc;
  }
  (**(code **)(*param_1 + 0x108))((void *)(param_1), iVar1);
  (**(code **)(*param_1 + 0x7c))((void *)(param_1), 1,0);
  FUN_00809c50(param_1,0);
  *(undefined1 *)((int)this + 0x25) = 0;
  return;
}

// FUN_00ea2170 @ 0x00ea2170 (SporeApp(V2).c:1689638) [vcall_this]
undefined4 * FUN_00ea2170(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  
  param_1[1] = 0;
  param_1[2] = &PTR_purecall_0140b5a0;
  param_1[3] = &PTR_purecall_01442690;
  param_1[4] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_01487278;
  param_1[2] = &PTR_FUN_01487274;
  param_1[3] = &PTR_LAB_01487258;
  param_1[4] = &PTR_LAB_01487250;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(undefined1 *)(param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 0x25) = 0;
  *(undefined1 *)((int)param_1 + 0x26) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x10c,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00ea4a10(puVar3);
  }
  puVar1 = (undefined4 *)param_1[6];
  if (puVar3 != puVar1) {
    if (puVar3 != (undefined4 *)0x0) {
      (**(code **)(puVar3[1] + 4))((void *)(puVar3 + 1));
    }
    param_1[6] = puVar3;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)(puVar1[1] + 8))((void *)(puVar1 + 1));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar2 = (int *)param_1[7];
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    param_1[7] = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar2 = (int *)param_1[8];
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    param_1[8] = piVar4;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return param_1;
}

// FUN_00ea2310 @ 0x00ea2310 (SporeApp(V2).c:1689720) [vcall_this]
undefined4 FUN_00ea2310(int param_1)
{
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
  
  uVar1 = cSPUILayout_Init(*(void **)(param_1 + 0x20),(int *)&DAT_015a8bfc,'\x01',0x5b598fa);
  if ((char)uVar1 != '\0') {
    uVar1 = cSPUILayout_Init(*(void **)(param_1 + 0x1c),(int *)&DAT_015a8c08,'\x01',0x5b598fa);
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_00ea4f00(*(void **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
      if ((char)uVar1 != '\0') {
        FUN_00810590(*(void **)(param_1 + 0x20),0);
        FUN_00ea4330(*(void **)(param_1 + 0x18),0);
        piVar2 = (int *)SP_MessageServer();
        (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1 + 0x10,0x50b4709);
        piVar2 = (int *)SP_MessageServer();
        uVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1 + 0x10,0x5132389);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00ea23a0 @ 0x00ea23a0 (SporeApp(V2).c:1689748) [vcall_this]
void FUN_00ea23a0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x14);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x14) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00ea4af0(*(void **)((int)this + 0x18),param_1);
  return;
}

// FUN_00ea23e0 @ 0x00ea23e0 (SporeApp(V2).c:1689769) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ea23e0_ghidra(int param_1)
{
  undefined4 stack0xffffffb0;
  undefined4 stack0xffffffd4;
  short *psVar1;
  int *piVar2;
  int *piVar3;
  short *psVar4;
  undefined *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  int unaff_ESI;
  char cVar11;
  int iStack_10;
  
  if ((*(char *)(param_1 + 0x25) == '\0') && (*(char *)(param_1 + 0x26) == '\0')) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x20),0x50229a8,'\x01');
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x20),0x5023398,'\x01');
    pvVar10 = *(void **)(param_1 + 0x14);
    psVar4 = (short *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    FUN_00eae090(pvVar10,psVar4);
    pvVar10 = *(void **)(param_1 + 0x14);
    psVar4 = (short *)(**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
    FUN_00eae0c0(pvVar10,psVar4);
    puVar5 = FUN_006b1f90();
    piVar2 = (int *)FUN_0067de60();
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x6c,"Audio",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)FUN_00eb1d70(puVar6);
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
    }
    piVar2[2] = unaff_ESI;
    piVar2[3] = (int)puVar5;
    piVar2[4] = iStack_10;
    FUN_00eb0390(*(void **)(param_1 + 0x14),(int)piVar2);
    piVar3 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"Audio",0);
    if (puVar6 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = FUN_00550450(puVar6);
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
    }
    psVar4 = *(short **)(*(int *)(param_1 + 0x14) + 0x178);
    psVar1 = *(short **)(*(int *)(param_1 + 0x14) + 0x188);
    cVar11 = '\0';
    puVar6 = (undefined4 *)FUN_005507e0((int)piVar3);
    SP_Pollen_PollinatorAssetMetadata_SetMetadataFromFields(piVar3,(undefined4 *)&stack0xffffffd4,psVar4,psVar1,(short *)0x0,puVar6,cVar11);
    piVar7 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar7 + 0x20))((void *)(piVar7), piVar3,0);
    piVar8 = (int *)FUN_0067dda0();
    piVar9 = (int *)(**(code **)(*piVar8 + 0x18))
                              ((void *)(piVar8), *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    piVar7 = piVar2;
    pvVar10 = (void *)FUN_005f7930();
    FUN_005fa8d0(pvVar10,(int)piVar7,piVar9);
    (**(code **)(*piVar8 + 0x14))((void *)(piVar8), *(undefined4 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
    piVar7 = (int *)FUN_0067cb40();
    (**(code **)(*piVar7 + 0x70))((void *)(piVar7), &stack0xffffffb0);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}

// FUN_00ea25f0 @ 0x00ea25f0 (SporeApp(V2).c:1689850) [vcall_this]
void FUN_00ea25f0(void *param_1)
{
  int iVar1;
  int *piVar2;
  
  if ((*(char *)((int)param_1 + 0x26) != '\0') || (*(char *)((int)param_1 + 0x25) != '\0')) {
    iVar1 = FUN_0067dda0();
    if (iVar1 != 0) {
      piVar2 = (int *)FUN_0067dda0();
      (**(code **)(*piVar2 + 0x14))
                ((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x2c),*(undefined4 *)((int)param_1 + 0x30));
    }
    if (*(char *)((int)param_1 + 0x26) != '\0') {
      iVar1 = SP_Renderer();
      if (iVar1 != 0) {
        piVar2 = (int *)SP_Renderer();
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x28));
      }
    }
    *(undefined1 *)((int)param_1 + 0x26) = 0;
    if (*(char *)((int)param_1 + 0x25) != '\0') {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x50232c0,'\x01');
      FUN_00ea2120(param_1,piVar2);
    }
    *(undefined1 *)((int)param_1 + 0x25) = 0;
  }
  return;
}

// FUN_00ea267c @ 0x00ea267c (SporeApp(V2).c:1689882) [ci_lift, regvars, vcall_this]
char FUN_00ea267c_ghidra(int param_1)
{
  undefined4 *in_EAX;
  int iVar1;
  int *piVar2;
  void *this;
  char unaff_BL;
  uint uVar3;
  
  if (unaff_BL != '\0') {
    iVar1 = (**(code **)(*(int *)*in_EAX + 0x1c))((void *)(*in_EAX));
    if (iVar1 != 0x50229b0) {
      if (iVar1 != 0x50229b8) {
        return '\0';
      }
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x14),0x50232c0,'\x01');
      FUN_00ea2120((void *)(param_1 + -0xc),piVar2);
      FUN_00ea23e0(param_1 + -0xc);
      iVar1 = 1;
      uVar3 = 0x1f9c52ae;
      this = (void *)FUN_00675250();
      FUN_00676e90(this,uVar3,iVar1);
      return unaff_BL;
    }
    FUN_00ea25f0((void *)(param_1 + -0xc));
  }
  return unaff_BL;
}

// FUN_00ea26f0 @ 0x00ea26f0 (SporeApp(V2).c:1689914) [vcall_this]
void FUN_00ea26f0(void *param_1)
{
  int iVar1;
  void *pvVar2;
  int *piVar3;
  
  if (*(char *)((int)param_1 + 0x24) != '\0') {
    iVar1 = FUN_00401030();
    if (iVar1 != 0) {
      pvVar2 = (void *)FUN_00401030();
      FUN_0064ab20(pvVar2);
    }
  }
  *(undefined1 *)((int)param_1 + 0x24) = 0;
  FUN_00ea25f0(param_1);
  piVar3 = *(int **)((int)param_1 + 0x14);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x14) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), (int)param_1 + 0x10,0x50b4709,0xffffd8f1);
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), (int)param_1 + 0x10,0x5132389,0xffffd8f1);
  FUN_00ea4b40(*(void **)((int)param_1 + 0x18));
  FUN_00811ad0(*(void **)((int)param_1 + 0x1c),'\x01');
  FUN_00811ad0(*(void **)((int)param_1 + 0x20),'\x01');
  return;
}

// FUN_00ea2790 @ 0x00ea2790 (SporeApp(V2).c:1689947) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_015a8bf8
#define DAT_015a8bf8 (*(int *)GIMG(0x15a8bf8))
undefined1 FUN_00ea2790_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffdc;
  void *pvVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  undefined4 uVar5;
  undefined4 unaff_EBX;
  int iVar6;
  int *piVar7;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
  
  if (DAT_015a8bf8 == param_4) {
    iVar6 = 0;
    local_1c = (int *)0x0;
    local_18 = param_2;
    local_14 = 0x30bdee3;
    local_10 = param_4;
    piVar2 = (int *)FUN_0067dcd0();
    piVar7 = local_1c;
    if (local_1c != (int *)0x0) {
      local_1c = (int *)0x0;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    piVar7 = (int *)0x0;
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_18,&local_1c,0,0,0);
    if (piVar7 == (int *)0x0) {
      iVar3 = 0;
    }
    else {
      iVar3 = (**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0x30bdee3);
    }
    unaff_EBX = local_14;
    local_1c = piStack_c;
    piVar2 = (int *)FUN_0067dcd0();
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
    (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &stack0xffffffdc,&stack0xffffffcc,0,0,0,0);
    if (local_1c != (int *)0x0) {
      iVar6 = (**(code **)(*local_1c + 0xc))((void *)(local_1c));
    }
    if ((iVar3 != 0) && (iVar6 != 0)) {
      pvVar1 = *(void **)(param_1 + 0x14);
      psVar4 = (short *)FUN_00414e10(iVar3);
      FUN_00eae090(pvVar1,psVar4);
      pvVar1 = *(void **)(param_1 + 0x14);
      psVar4 = (short *)FUN_005508c0(iVar3);
      FUN_00eae0c0(pvVar1,psVar4);
      uVar5 = FUN_00eb0b70(*(void **)(param_1 + 0x14),iVar6);
      if ((char)uVar5 != '\0') {
        FUN_00eaceb0();
      }
    }
    if (local_1c != (int *)0x0) {
      (**(code **)(*local_1c + 4))((void *)(local_1c));
    }
  }
  return (char)unaff_EBX;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef piStack_c
#undef DAT_015a8bf8
#define DAT_015a8bf8 (*(undefined4 *)GIMG(0x15a8bf8))

// FUN_00ea29b0 @ 0x00ea29b0 (SporeApp(V2).c:1690015) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ea29b0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01487278;
  param_1[2] = &PTR_FUN_01487274;
  param_1[3] = &PTR_LAB_01487258;
  param_1[4] = &PTR_LAB_01487250;
  FUN_00ea26f0(param_1);
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 8))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 8))();
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 4) + 8))((void *)(param_1[6] + 4));
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 4))();
  }
  param_1[4] = &PTR_FUN_013eb394;
  param_1[3] = &PTR_purecall_013eb938;
  *param_1 = &PTR_FUN_013ec458;
  return;
}

// FUN_00ea2a30 @ 0x00ea2a30 (SporeApp(V2).c:1690043) [ci_lift]
void FUN_00ea2a30_ghidra(void *this, undefined4 *param_1)
{
  FUN_00ea2790((int)this + -8,*param_1,param_1[1],param_1[2]);
  *(undefined1 *)((int)this + 0x1c) = 0;
  return;
}

// FUN_00ea2a60 @ 0x00ea2a60 (SporeApp(V2).c:1690053) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ea2a60_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x80);
  undefined4 stack0xffffff60;
  short *psVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *in_stack_ffffff44;
  undefined4 uVar8;
  int iVar9;
#define piStack_7c GHIDRA_FVAR(int *, 0x7c)
#define puStack_78 GHIDRA_FVAR(undefined4 *, 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
  
  if ((*(char *)((int)param_1 + 0x25) == '\0') && (*(char *)((int)param_1 + 0x26) == '\0')) {
    uStack_74 = 0xea2a8d;
    FUN_008121b0(*(void **)((int)param_1 + 0x1c),(int *)0x0,'\x01',0x5b598fa);
    FUN_00810590(*(void **)((int)param_1 + 0x1c),1);
    FUN_00ea4610(*(int *)((int)param_1 + 0x18));
    uStack_74 = 0xea2aae;
    FUN_008121b0(*(void **)((int)param_1 + 0x1c),(int *)0x0,'\0',0x5b598fa);
    piVar3 = (int *)FUN_0067dda0();
    uStack_74 = 0x15;
    puStack_78 = (undefined4 *)0x80;
    piStack_7c = (int *)0x80;
    puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x10))((void *)(piVar3));
    *(undefined4 *)((int)param_1 + 0x2c) = *puVar4;
    *(undefined4 *)((int)param_1 + 0x30) = puVar4[1];
    piVar3 = (int *)FUN_0067dda0();
    (**(code **)(*piVar3 + 0x48))((void *)(piVar3));
    this = (void *)DoAllocateBuckets_e68c90(0x30,"Audio",0);
    if (this == (void *)0x0) {
      puStack_78 = (undefined4 *)0x0;
    }
    else {
      puStack_78 = FUN_00e36150(this,0x43000000,*(int **)((int)param_1 + 0x1c),
                                *(undefined4 *)((int)param_1 + 0x2c),
                                *(undefined4 *)((int)param_1 + 0x30));
      if (puStack_78 != (undefined4 *)0x0) {
        (**(code **)*puStack_78)((void *)(puStack_78));
      }
    }
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x18,"Audio",0);
    if (piVar3 == (int *)0x0) {
      piStack_7c = (int *)0x0;
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[4] = 0;
      *piVar3 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar3[1] = 0;
      UNLOCK();
      *piVar3 = (int)&PTR_LAB_01452a28;
      piStack_7c = piVar3;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    piVar3[2] = (int)param_1;
    piVar5 = (int *)SP_Renderer();
    uVar6 = (**(code **)(*piVar5 + 0x78))((void *)(piVar5));
    *(undefined4 *)((int)param_1 + 0x28) = uVar6;
    *(undefined1 *)((int)param_1 + 0x26) = 1;
    piVar5 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x20),0x50232c0,'\x01');
    iVar9 = 0x50229a8;
    piVar7 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5));
    psVar1 = *(short **)(*(int *)((int)param_1 + 0x14) + 0x178);
    if (*psVar1 == 0) {
      if (piVar7 == (int *)0x0) {
        piVar3 = (int *)0x0;
      }
      else {
        piVar3 = (int *)(**(code **)(*piVar7 + 0xc))((void *)(piVar7), 0xcf428691);
      }
      SP_cString_cString_df0910(&piStack_7c,0xc047e881,0x58c84e6);
      iVar2 = *piVar3;
      uVar8 = 0;
      uVar6 = SP_cString_c_str((int)&piStack_7c);
      (**(code **)(iVar2 + 0x60))(uVar6,uVar8);
      (**(code **)(*piVar3 + 0x8c))((void *)(piVar3), 0,0);
      in_stack_ffffff44 = (int *)0x9;
      (**(code **)(*piVar3 + 0x9c))((void *)(piVar3), 9,0);
      piVar3 = (int *)WindowManager();
      (**(code **)(*piVar3 + 0x4c))((void *)(piVar3), 0,iVar9);
      SP_cString_cString((int *)&stack0xffffff60);
      piVar3 = (int *)&DAT_00000001;
    }
    else {
      (**(code **)(*piVar7 + 0x80))((void *)(piVar7), psVar1);
    }
    piVar7 = (int *)(**(code **)(*piVar5 + 0xf0))((void *)(piVar5), 0x5023398,0);
    (**(code **)(*piVar7 + 0x80))((void *)(piVar7), *(undefined4 *)(*(int *)((int)param_1 + 0x14) + 0x188));
    FUN_00ea20d0(param_1,piVar5);
    (**(code **)(*piVar3 + 8))((void *)(piVar3));
    if (in_stack_ffffff44 != (int *)0x0) {
      (**(code **)(*in_stack_ffffff44 + 4))((void *)(in_stack_ffffff44));
    }
  }
  return;
}
#undef piStack_7c
#undef puStack_78
#undef uStack_74

// FUN_00ea2d20 @ 0x00ea2d20 (SporeApp(V2).c:1690159)
undefined4 * FUN_00ea2d20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea29b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// ssl3_pending @ 0x00ea2d40 (SporeApp(V2).c:1690171)
undefined4 ssl3_pending(void)
{
  return 0x41;
}

// FUN_00ea2d50 @ 0x00ea2d50 (SporeApp(V2).c:1690179) [vcall_this]
void FUN_00ea2d50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x10);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x10) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    FUN_00eacf70(*(void **)((int)this + 0x10),0 < *(int *)((int)this + 0x60));
    return;
  }
  return;
}

// FUN_00ea2da0 @ 0x00ea2da0 (SporeApp(V2).c:1690203) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00ea2da0_ghidra(void *this, int param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  undefined4 stack0xffffffdc;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  float unaff_EBP;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(*(int *)((int)this + 0x2c) + param_1 * 4),0x4506b98,'\x01');
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(*(int *)((int)this + 0x18) + param_1 * 4),0x4515be8,'\x01');
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)((int)this + 0x2c) + param_1 * 4),0x4515bb0,'\x01');
  pfVar4 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
  fStack_10 = *pfVar4;
  fStack_8 = pfVar4[2];
  fStack_14 = (1.0 / *(float *)(*(int *)((int)this + 0xc) + 0x20)) * param_2;
  fStack_20 = *(float *)((int)this + 100) * fStack_14;
  fStack_1c = *(float *)((int)this + 0x68) * fStack_14;
  fStack_18 = *(float *)((int)this + 0x6c) * fStack_14;
  fStack_14 = *(float *)((int)this + 0x70) * fStack_14;
  (**(code **)(*piVar1 + 0x60))((void *)(piVar1), &fStack_20);
  (**(code **)(*piVar2 + 0x60))((void *)(piVar2), &stack0xffffffdc);
  fStack_4 = (fStack_10 - fStack_18) / ((fStack_20 - unaff_EBP) + (fStack_10 - fStack_18));
  for (piVar1 = (int *)(**(code **)(*piVar2 + 0x10c))((void *)(piVar2), 0); piVar1 != (int *)0x0;
      piVar1 = (int *)(**(code **)(*piVar2 + 0x10c))((void *)(piVar2), piVar1)) {
    piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8f2b630b);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), fStack_8);
    }
    piVar3 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xaf3dad29);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x18))((void *)(piVar3), fStack_10);
    }
  }
  return;
}
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef fStack_10
#undef fStack_8
#undef fStack_4

// FUN_00ea2f40 @ 0x00ea2f40 (SporeApp(V2).c:1690249) [float_local, vcall_this]
int FUN_00ea2f40(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  uint uVar6;
  uint uVar7;
  float local_c;
  
  iVar2 = *(int *)((int)this + 0x5c);
  if (param_1 != iVar2) {
    if (iVar2 == 0) {
      local_c = 0.0;
    }
    else {
      local_c = (float)iVar2;
      if (iVar2 < 0) {
        local_c = local_c + 4.2949673e+09;
      }
      local_c = 60.0 / local_c;
    }
    iVar1 = *(int *)((int)this + 0x10);
    iVar2 = iVar1 + 0x1cc;
    uVar6 = *(int *)(iVar1 + 0x1d0) - *(int *)(iVar1 + 0x1cc) >> 2;
    uVar7 = 0;
    if (uVar6 != 0) {
      do {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(*(int *)((int)this + 0x18) + uVar7 * 4),0x4515be8,'\x01');
        for (piVar4 = (int *)(**(code **)(*piVar3 + 0x10c))((void *)(piVar3), 0); piVar4 != (int *)0x0;
            piVar4 = (int *)(**(code **)(*piVar3 + 0x10c))((void *)(piVar3), piVar4)) {
          piVar5 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x8f2b630b);
          if (piVar5 != (int *)0x0) {
            (**(code **)(*piVar5 + 0x18))((void *)(piVar5), local_c);
          }
        }
        uVar7 = uVar7 + 1;
      } while (uVar7 < uVar6);
      iVar2 = 0;
    }
    *(int *)((int)this + 0x5c) = param_1;
  }
  return iVar2;
}

// FUN_00ea3040 @ 0x00ea3040 (SporeApp(V2).c:1690298) [vcall_this]
void FUN_00ea3040(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  *(int *)((int)this + 0x60) = *(int *)((int)this + 0x60) + (uint)(param_1 != '\0') * 2 + -1;
  if (*(void **)((int)this + 0x10) != (void *)0x0) {
    FUN_00eacf70(*(void **)((int)this + 0x10),0 < *(int *)((int)this + 0x60));
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x4efc540,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0 < *(int *)((int)this + 0x60));
    }
  }
  return;
}

// FUN_00ea30b0 @ 0x00ea30b0 (SporeApp(V2).c:1690319) [ci_lift, regvars, stackref, vcall_this]
void FUN_00ea30b0_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff8;
  int *piVar1;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  
  piVar1 = param_1;
  (**(code **)(*param_1 + 0xcc))((void *)(param_1), &param_1);
  (**(code **)(*piVar1 + 0xd0))((void *)(piVar1), &stack0xfffffff8);
  for (; this != unaff_EDI; this = *(void **)this) {
    FUN_00ea30b0((undefined4 *)((int)this + -4),(undefined4 *)((int)this + -4));
  }
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,unaff_retaddr);
  return;
}

// FUN_00ea3120 @ 0x00ea3120 (SporeApp(V2).c:1690338) [frame, vcall_this]
void FUN_00ea3120(void *param_1)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int **ppiVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  iVar7 = *(int *)((int)param_1 + 0x10);
  if (iVar7 != 0) {
    local_1c = *(int **)(iVar7 + 0x15c);
    local_18 = 1;
    ppiVar5 = (int **)&local_18;
    if (*(int **)(iVar7 + 0x15c) != (int *)0x0) {
      ppiVar5 = &local_1c;
    }
    *(int **)((int)param_1 + 0x5c) = *ppiVar5;
    uVar6 = *(int *)(iVar7 + 0x1d0) - *(int *)(iVar7 + 0x1cc) >> 2;
    local_18 = uVar6;
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x4ecfe40,'\x01');
    piVar3 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x4ecfe08,'\x01');
    if ((piVar2 != (int *)0x0) && (piVar3 != (int *)0x0)) {
      if ((*(char *)((int)param_1 + 0x55) == '\0') ||
         (*(uint *)(*(int *)((int)param_1 + 0xc) + 0x14) <= uVar6)) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,uVar4);
      if ((*(char *)((int)param_1 + 0x55) == '\0') ||
         (uVar6 <= *(uint *)(*(int *)((int)param_1 + 0xc) + 0x10))) {
        uVar4 = 0;
      }
      else {
        uVar4 = 1;
      }
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,uVar4);
    }
    piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x4efc540,'\x01');
    if ((piVar2 != (int *)0x0) &&
       (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x8ed27e7a), piVar2 != (int *)0x0)) {
      (**(code **)(*piVar2 + 0x28))((void *)(piVar2), 4,0 < *(int *)((int)param_1 + 0x60));
    }
    fStack_14 = (float)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x14) - uVar6);
    fVar1 = (float)(int)fStack_14;
    if ((int)fStack_14 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    uVar8 = 0;
    *(float *)((int)param_1 + 0x7c) =
         fVar1 * *(float *)((int)param_1 + 0x80) * 0.5 + *(float *)((int)param_1 + 0x74);
    if (uVar6 != 0) {
      do {
        fStack_14 = *(float *)((int)param_1 + 0x80);
        fVar1 = (float)(int)uVar8;
        if ((int)uVar8 < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fStack_10 = fVar1 * fStack_14 + *(float *)((int)param_1 + 0x7c);
        local_1c = (int *)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x60) -
                          *(int *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x1cc) + uVar8 * 4));
        fVar1 = (float)(int)local_1c;
        if ((int)local_1c < 0) {
          fVar1 = fVar1 + 4.2949673e+09;
        }
        fStack_8 = fStack_14 + fStack_10;
        fStack_c = fVar1 * *(float *)((int)param_1 + 0x88) + *(float *)((int)param_1 + 0x78);
        fStack_4 = fStack_c + *(float *)((int)param_1 + 0x84);
        FUN_00ea2da0(param_1,uVar8,
                     *(float *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x1e0) + uVar8 * 4));
        local_1c = (int *)((int)param_1 + 0x18);
        uVar6 = 0;
        do {
          piVar2 = cSPUILayout_FindWindowByID(*(void **)(*local_1c + uVar8 * 4),0x4515bb0,'\x01');
          (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), &fStack_10);
          if (uVar6 != 1) {
            (**(code **)(*piVar2 + 0x5c))
                      ((void *)(piVar2), *(undefined4 *)
                        (*(int *)((int)param_1 + 0xc) + 0xa0 +
                        *(int *)(*(int *)(*(int *)((int)param_1 + 0x10) + 0x128) + uVar8 * 4) * 4));
          }
          piVar2 = local_1c;
          FUN_00810590(*(void **)(*local_1c + uVar8 * 4),1);
          uVar6 = uVar6 + 1;
          local_1c = piVar2 + 5;
        } while (uVar6 < 3);
        uVar8 = uVar8 + 1;
        uVar6 = local_18;
      } while (uVar8 < local_18);
    }
    if (uVar6 < *(uint *)(*(int *)((int)param_1 + 0xc) + 0x14)) {
      do {
        piVar2 = (int *)((int)param_1 + 0x18);
        iVar7 = 3;
        do {
          FUN_00810590(*(void **)(*piVar2 + uVar6 * 4),0);
          piVar2 = piVar2 + 5;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
        uVar6 = uVar6 + 1;
      } while (uVar6 < *(uint *)(*(int *)((int)param_1 + 0xc) + 0x14));
    }
  }
  return;
}
#undef local_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ea3390 @ 0x00ea3390 (SporeApp(V2).c:1690458) [ci_lift]
void FUN_00ea3390_ghidra(void *this, int param_1)
{
  int *piVar1;
  void *this_00;
  void *this_01;
  int iVar2;
  int *piVar3;
  
  if (param_1 != *(int *)((int)this + 0x58)) {
    if (*(int *)((int)this + 0x58) != 0) {
      piVar3 = (int *)((int)this + 0x18);
      iVar2 = 3;
      do {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)(*piVar3 + -4 + *(int *)((int)this + 0x58) * 4),0x4515bb0,
                              '\x01');
        FUN_00ea03e0(this_00,piVar1);
        piVar3 = piVar3 + 5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    if (param_1 != 0) {
      piVar3 = (int *)((int)this + 0x18);
      iVar2 = 3;
      do {
        piVar1 = cSPUILayout_FindWindowByID(*(void **)(*piVar3 + -4 + param_1 * 4),0x4515bb0,'\x01');
        FUN_00ea03e0(this_01,piVar1);
        piVar3 = piVar3 + 5;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *(int *)((int)this + 0x58) = param_1;
  }
  return;
}

// FUN_00ea3420 @ 0x00ea3420 (SporeApp(V2).c:1690496) [ci_lift, vcall_this]
void FUN_00ea3420_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  int *piVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  uint3 uVar6;
  void *this_00;
  uint uVar7;
  
  *(undefined1 *)((int)this + 0x55) = param_1;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x4595798,'\x01');
  FUN_00ea30b0(this_00,piVar1);
  uVar7 = *(int *)(*(int *)((int)this + 0x10) + 0x1d0) -
          *(int *)(*(int *)((int)this + 0x10) + 0x1cc) >> 2;
  piVar1 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x4ecfe40,'\x01');
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x4ecfe08,'\x01');
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    piVar4 = piVar2;
    if ((*(char *)((int)this + 0x55) == '\0') ||
       (piVar4 = *(int **)((int)this + 0xc), (uint)piVar4[5] <= uVar7)) {
      uVar3 = (uint)piVar4 & 0xffffff00;
    }
    else {
      uVar3 = CONCAT31((int3)((uint)piVar4 >> 8),1);
    }
    uVar5 = (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,uVar3);
    uVar6 = (uint3)((uint)uVar5 >> 8);
    if ((*(char *)((int)this + 0x55) != '\0') &&
       (*(uint *)(*(int *)((int)this + 0xc) + 0x10) < uVar7)) {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,CONCAT31(uVar6,1));
      return;
    }
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,(uint)uVar6 << 8);
  }
  return;
}

// FUN_00ea34f0 @ 0x00ea34f0 (SporeApp(V2).c:1690538) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined1 FUN_00ea34f0_ghidra(void *this, undefined4 param_1, double param_2_)
{
  GHIDRA_FRAME(0x28);
  float param_2 = (float)param_2_;
  int iVar1;
  float fVar2;
  undefined4 *puVar3;
  float *pfVar4;
  uint uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  undefined4 unaff_EBX;
  uint uVar10;
  uint uVar11;
  undefined4 unaff_EBP;
#define auStack_24 GHIDRA_FARR(undefined1, [3], 0x24)
#define local_21 GHIDRA_FVAR(undefined1, 0x21)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define afStack_1c GHIDRA_FARR(float, [3], 0x1c)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar2 = param_2;
  local_21 = 0;
  switch(*(undefined4 *)((int)param_2 + 8)) {
  case 1: ;
  case 9: ;
    iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4)));
    if (iVar6 != 0x4506b88) {
      return 0;
    }
    iVar6 = 0;
    if (*(int *)((int)fVar2 + 8) == 9) {
      iVar6 = *(int *)((int)fVar2 + 0x18) / *(int *)(*(int *)((int)this + 0xc) + 0x24);
    }
    else if (*(int *)((int)fVar2 + 0x10) == *(int *)(*(int *)((int)this + 0xc) + 0x28)) {
      iVar6 = 1;
    }
    else if (*(int *)((int)fVar2 + 0x10) == *(int *)(*(int *)((int)this + 0xc) + 0x2c)) {
      iVar6 = -1;
    }
    local_21 = iVar6 != 0;
    if (!(bool)local_21) {
      return 0;
    }
    iVar8 = (**(code **)(**(int **)((int)fVar2 + 4) + 0x20))((void *)(*(int *)((int)fVar2 + 4)));
    param_2 = *(float *)(*(int *)(*(int *)((int)this + 0x10) + 0x1e0) + iVar8 * 4);
    if (*(int *)((int)this + 0xb0) == 0 && *(int *)((int)this + 0xb4) == 0) {
      *(float *)((int)this + 0xa4) = param_2;
    }
    FUN_00571e80((DWORD *)((int)this + 0xb0));
    fVar2 = param_2;
    iVar1 = *(int *)((int)this + 0xc);
    pfVar4 = (float *)(iVar1 + 0x1c);
    pfVar9 = (float *)(iVar1 + 0x20);
    param_2 = (float)iVar6 * *pfVar4 + param_2;
    if (param_2 < *(float *)(iVar1 + 0x20)) {
      pfVar9 = &param_2;
    }
    if (*pfVar9 < *pfVar4 || *pfVar9 == *pfVar4) {
      pfVar9 = pfVar4;
    }
    param_2 = *pfVar9;
    *(float *)((int)this + 0xa8) = param_2;
    if (param_2 == fVar2) {
      return local_21;
    }
    FUN_00ead0c0(*(void **)((int)this + 0x10),iVar8,param_2);
    FUN_00ea2da0(this,iVar8,param_2);
    return local_21;
  case 6: ;
    if (((*(int *)((int)this + 0x8c) == 0) &&
        (iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4))), iVar6 == 0x4506b88)) &&
       (uVar10 = (**(code **)(**(int **)((int)fVar2 + 4) + 0x28))((void *)(*(int *)((int)fVar2 + 4))), (uVar10 & 2) != 0)) {
      local_21 = 1;
      iVar6 = (**(code **)(**(int **)((int)fVar2 + 4) + 0x20))((void *)(*(int *)((int)fVar2 + 4)));
      *(int *)((int)this + 0x9c) = iVar6;
      *(undefined4 *)((int)this + 0xa0) =
           *(undefined4 *)(*(int *)(*(int *)((int)this + 0x10) + 0x1cc) + iVar6 * 4);
      *(int *)((int)this + 0x8c) = iVar6 + 1;
      (**(code **)(**(int **)((int)fVar2 + 4) + 0xc0))
                ((void *)(*(int *)((int)fVar2 + 4)), &fStack_20,*(undefined4 *)((int)fVar2 + 0xc),*(undefined4 *)((int)fVar2 + 0x10));
      piVar7 = (int *)(**(code **)(**(int **)((int)fVar2 + 4) + 0x10))((void *)(*(int *)((int)fVar2 + 4)));
      puVar3 = (undefined4 *)(**(code **)(*piVar7 + 0xc4))((void *)(piVar7), auStack_24,unaff_EBP,unaff_EBX);
      *(undefined4 *)((int)this + 0x94) = *puVar3;
      *(undefined4 *)((int)this + 0x98) = puVar3[1];
      piVar7 = (int *)WindowManager();
      iVar6 = *piVar7;
      piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x41918a2,'\x01');
      (**(code **)(iVar6 + 0x58))(1,piVar7);
      if (*(int *)((int)fVar2 + 0x18) != 1000) {
        return local_21;
      }
      FUN_00ea3040(this,'\0');
      FUN_00eacf10();
      *(undefined1 *)((int)this + 0x90) = 1;
      return local_21;
    }
    break;
  case 7: ;
    if ((*(int *)((int)this + 0x8c) != 0) &&
       (iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4))), iVar6 == 0x41918a2)) {
      iVar6 = *(int *)((int)this + 0x8c) + -1;
      local_21 = 1;
      if ((iVar6 != *(int *)((int)this + 0x9c)) ||
         (*(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x1cc) + iVar6 * 4) !=
          *(int *)((int)this + 0xa0))) {
        FUN_00eb1170(*(void **)((int)this + 0x10));
      }
      *(undefined4 *)((int)this + 0x8c) = 0;
      piVar7 = (int *)WindowManager();
      iVar6 = *piVar7;
      piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x41918a2,'\x01');
      (**(code **)(iVar6 + 0x5c))(1,piVar7);
LAB_00ea36c1: ;
      if (*(char *)((int)this + 0x90) == '\0') {
        return local_21;
      }
      FUN_00ea3040(this,'\x01');
      *(undefined1 *)((int)this + 0x90) = 0;
      return local_21;
    }
    break;
  case 8: ;
    if ((*(int *)((int)this + 0x8c) != 0) &&
       (iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4))), iVar6 == 0x41918a2)) {
      local_21 = 1;
      uVar10 = *(int *)((int)this + 0x8c) - 1;
      pfVar4 = (float *)(**(code **)(**(int **)((int)fVar2 + 4) + 0x38))((void *)(*(int *)((int)fVar2 + 4)));
      fStack_20 = *(float *)((int)fVar2 + 0xc);
      afStack_1c[0] = *(float *)((int)fVar2 + 0x10);
      if ((0.0 <= fStack_20) &&
         (((0.0 <= afStack_1c[0] && (fStack_20 < pfVar4[2] - *pfVar4)) &&
          (afStack_1c[0] < pfVar4[3] - pfVar4[1])))) {
        fStack_10 = *(float *)((int)this + 0x7c);
        fStack_20 = fStack_20 - *(float *)((int)this + 0x94);
        fStack_c = *(float *)((int)this + 0x78);
        afStack_1c[0] = afStack_1c[0] - *(float *)((int)this + 0x98);
        fStack_8 = ((pfVar4[2] - *pfVar4) - *(float *)((int)this + 0x80)) - fStack_10;
        fStack_4 = ((pfVar4[3] - pfVar4[1]) - *(float *)((int)this + 0x84)) - fStack_c;
        pfVar4 = &fStack_20;
        if (fStack_8 <= fStack_20) {
          pfVar4 = &fStack_8;
        }
        if (*pfVar4 <= fStack_10) {
          pfVar4 = &fStack_10;
        }
        fStack_20 = *pfVar4;
        pfVar9 = afStack_1c;
        if (fStack_4 <= afStack_1c[0]) {
          pfVar9 = &fStack_4;
        }
        if (*pfVar9 <= fStack_c) {
          pfVar9 = &fStack_c;
        }
        afStack_1c[0] = *pfVar9;
        param_2 = (*pfVar4 - fStack_10) / *(float *)((int)this + 0x80);
        uVar5 = (uint)ROUND(param_2);
        uVar11 = uVar10;
        if (uVar10 != uVar5) {
          FUN_00eaf8d0(*(void **)((int)this + 0x10),uVar10,uVar5);
          *(uint *)((int)this + 0x8c) = uVar5 + 1;
          uVar11 = uVar5;
        }
        param_2 = (afStack_1c[0] - fStack_c) / *(float *)((int)this + 0x88);
        iVar6 = *(int *)(*(int *)((int)this + 0xc) + 0x60) - (int)ROUND(param_2);
        if (*(int *)(*(int *)((int)*(void **)((int)this + 0x10) + 0x1cc) + uVar11 * 4) == iVar6) {
          if (uVar10 == uVar5) {
            return local_21;
          }
        }
        else {
          FUN_00ead870(*(void **)((int)this + 0x10),uVar11,iVar6);
          if (*(char *)((int)this + 0x90) != '\0') {
            FUN_00eacf10();
            FUN_00ea3120(this);
            return local_21;
          }
        }
        FUN_00ea3120(this);
        return local_21;
      }
      FUN_00eae610(*(void **)((int)this + 0x10),uVar10);
      FUN_00ea3120(this);
      FUN_00eb1170(*(void **)((int)this + 0x10));
      *(undefined4 *)((int)this + 0x8c) = 0;
      piVar7 = (int *)WindowManager();
      iVar6 = *piVar7;
      piVar7 = cSPUILayout_FindWindowByID(*(void **)((int)this + 0x14),0x41918a2,'\x01');
      (**(code **)(iVar6 + 0x5c))(1,piVar7);
      goto LAB_00ea36c1;
    }
    break;
  case 10: ;
    if (*(int *)((int)param_2 + 0xc) != 1) {
      return 0;
    }
    iVar6 = (**(code **)(**(int **)((int)param_2 + 4) + 0x1c))((void *)(*(int *)((int)param_2 + 4)));
    if (iVar6 != 0x4506b88) {
      return local_21;
    }
    piVar7 = (int *)WindowManager();
    (**(code **)(*piVar7 + 0x4c))((void *)(piVar7), 0,*(undefined4 *)((int)fVar2 + 0x18));
    return (char)((uint)unaff_EBP >> 0x18);
  }
  return 0;
}
#undef auStack_24
#undef local_21
#undef fStack_20
#undef afStack_1c
#undef fStack_10
#undef fStack_c
#undef fStack_8
#undef fStack_4

// FUN_00ea3ab0 @ 0x00ea3ab0 (SporeApp(V2).c:1690751) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ea3ab0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int local_4;
  
  *param_1 = &PTR_FUN_014872b8;
  param_1[1] = &PTR_LAB_014872a8;
  piVar2 = param_1 + 0x15;
  local_4 = 2;
  do {
    piVar1 = (int *)piVar2[-4];
    piVar3 = piVar2 + -5;
    piVar2 = piVar2 + -5;
    for (piVar3 = (int *)*piVar3; piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 8))((void *)(*piVar3));
      }
    }
    if (*piVar2 != 0) {
      FUN_00f47380(*piVar2);
    }
    local_4 = local_4 + -1;
  } while (-1 < local_4);
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 8))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00ea3b50 @ 0x00ea3b50 (SporeApp(V2).c:1690790) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ea3b50_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  float10 fVar3;
  ulonglong uVar4;
  
  FUN_00ea2f40(param_1,*(int *)(*(int *)((int)param_1 + 0x10) + 0x15c));
  FUN_00ea3390(param_1,*(int *)(*(int *)((int)param_1 + 0x10) + 0x158));
  piVar2 = cSPUILayout_FindWindowByID(*(void **)((int)param_1 + 0x14),0x508dc80,'\x01');
  if ((piVar2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x10edf11), piVar2 != (int *)0x0)) {
    iVar1 = *piVar2;
    fVar3 = FUN_00ead040(*(int *)((int)param_1 + 0x10));
    (**(code **)(iVar1 + 4))((float)(fVar3 * (float10)100.0));
  }
  if (*(int *)((int)param_1 + 0xb0) != 0 || *(int *)((int)param_1 + 0xb4) != 0) {
    uVar4 = FUN_0093a5e0((uint *)((int)param_1 + 0xb0));
    if ((((int)(uVar4 >> 0x20) != 0) ||
        (*(uint *)(*(int *)((int)param_1 + 0xc) + 0xb0) < (uint)uVar4)) &&
       (FUN_0093a2e0((uint *)((int)param_1 + 0xb0)),
       *(float *)((int)param_1 + 0xa4) != *(float *)((int)param_1 + 0xa8))) {
      FUN_00eb1170(*(void **)((int)param_1 + 0x10));
      return;
    }
  }
  return;
}

// FUN_00ea3c20 @ 0x00ea3c20 (SporeApp(V2).c:1690822)
undefined4 * FUN_00ea3c20(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined ***)this = &PTR_FUN_014872b8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014872a8;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(undefined1 *)((int)this + 0x55) = 1;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined1 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0;
  FUN_0093a560((void *)((int)this + 0xb0),4,'\0');
  return this;
}

// FUN_00ea3cf0 @ 0x00ea3cf0 (SporeApp(V2).c:1690866)
undefined4 * FUN_00ea3cf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ea3ab0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ea3d10 @ 0x00ea3d10 (SporeApp(V2).c:1690878) [vcall_this]
void FUN_00ea3d10(void *this, int *param_1, void *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  void *pvVar5;
  uint uVar6;
  void *pvVar7;
  size_t sVar8;
  
  pvVar5 = param_2;
  if ((void *)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) < param_2) {
    iVar3 = *(int *)((int)this + 4) - *(int *)this >> 2;
    uVar6 = iVar3 * 2;
    if (iVar3 == 0) {
      uVar6 = 1;
    }
    uVar4 = iVar3 + (int)param_2;
    if (uVar4 < uVar6) {
      uVar4 = uVar6;
    }
    if (uVar4 == 0) {
      param_2 = (void *)0x0;
    }
    else {
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"Simulator",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_005769d0(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    if (*(int *)this != 0) {
      FUN_00f47380(*(int *)this);
    }
    *(void **)this = param_2;
    *(void **)((int)this + 4) = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)param_2 + uVar4 * 4);
  }
  else if (param_2 != (void *)0x0) {
    param_3 = (int *)*param_3;
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 4))((void *)(param_3));
    }
    piVar1 = *(int **)((int)this + 4);
    pvVar7 = (void *)(*(int *)((int)this + 4) - (int)param_1 >> 2);
    if (pvVar5 < pvVar7) {
      FUN_01022c60((int *)&param_2,piVar1 + -(int)pvVar5,piVar1,(int)piVar1);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar5 * 4;
      FUN_005c1dc0((int)param_1,(int)(piVar1 + -(int)pvVar5),piVar1);
      FUN_00657f20(piVar2,piVar2 + (int)pvVar5,(int *)&param_3);
    }
    else {
      FUN_005769d0(piVar1,(int)pvVar5 - (int)pvVar7,(int *)&param_3);
      piVar2 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)pvVar5 - (int)pvVar7) * 4;
      FUN_01022c60((int *)&param_1,param_1,piVar1,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)pvVar7 * 4;
      FUN_00657f20(piVar2,piVar1,(int *)&param_3);
    }
    if (param_3 != (int *)0x0) {
      (**(code **)(*param_3 + 8))((void *)(param_3));
      return;
    }
  }
  return;
}

// FUN_00ea3ed0 @ 0x00ea3ed0 (SporeApp(V2).c:1690953)
void FUN_00ea3ed0(int param_1)
{
  undefined4 *this;
  int iVar1;
  
  if (*(void **)(param_1 + 0x10) != (void *)0x0) {
    FUN_00eacf70(*(void **)(param_1 + 0x10),'\0');
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  this = (undefined4 *)(param_1 + 0x18);
  iVar1 = 3;
  do {
    FUN_005c2170(this,(int *)*this,(int *)this[1]);
    this = this + 5;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}
