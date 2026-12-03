/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_010971f0 @ 0x010971f0 (SporeApp(V2).c:2002691) [ci_lift, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_015b9b20
#undef DAT_016e42d0
#define DAT_015b9b20 (*(float *)GIMG(0x15b9b20))
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
undefined4 * FUN_010971f0_ghidra(int param_1)
{
  undefined4 *this;
  undefined4 uVar1;
  
  this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x100,0x2b);
  *(undefined2 *)(this + 1) = 0x100;
  FUN_01095b60(this,&DAT_016e42d0,(float *)&DAT_015b9b20);
  *this = &PTR_FUN_014a1cf8;
  memCpy(this + 2,(undefined4 *)(param_1 + 8),0xf8);
  if ((int *)this[0x3c] != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)this[0x3c] + 0x20))();
    this[0x3c] = uVar1;
  }
  return this;
}
#undef DAT_015b9b20
#undef DAT_016e42d0
#define DAT_015b9b20 (*(undefined4 *)GIMG(0x15b9b20))
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_01097280 @ 0x01097280 (SporeApp(V2).c:2002711)
void FUN_01097280(void *this, int param_1)
{
  FUN_010888c0((void *)(param_1 + 0x10),(undefined4 *)((int)this + 0x10));
  *(undefined4 *)(param_1 + 0xdc) = 0;
  *(undefined4 *)(param_1 + 0xd8) = 0;
  *(undefined4 *)(param_1 + 0xd4) = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  *(undefined4 *)(param_1 + 0xec) = 0;
  *(undefined4 *)(param_1 + 0xe8) = 0;
  *(undefined4 *)(param_1 + 0xe4) = 0;
  *(undefined4 *)(param_1 + 0xe0) = 0;
  return;
}

// FUN_01097300 @ 0x01097300 (SporeApp(V2).c:2002728)
undefined4 FUN_01097300(void)
{
  return 0;
}

// FUN_01097340 @ 0x01097340 (SporeApp(V2).c:2002736)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01097340(void *this, int *param_1)
{
  LPVOID pvVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)((int)this + 0x18);
  if ((int)(param_1[2] & 0x3fffffffU) < *(int *)(iVar4 + 0x2c)) {
    if (-1 < param_1[2]) {
      pvVar1 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)*param_1,param_1[2] << 2,0x14);
    }
    pvVar1 = TlsGetValue(DAT_016e4174);
    iVar2 = allocateChunk(pvVar1,*(int *)(iVar4 + 0x2c) << 2,0x14);
    *param_1 = iVar2;
    param_1[2] = param_1[2] & 0x40000000U | *(uint *)(iVar4 + 0x2c);
  }
  iVar2 = *(int *)(iVar4 + 0x2c);
  puVar3 = (undefined4 *)*param_1;
  param_1[1] = iVar2;
  if (0 < iVar2) {
    iVar4 = *(int *)(iVar4 + 0x28) - (int)puVar3;
    do {
      *puVar3 = *(undefined4 *)(iVar4 + (int)puVar3);
      puVar3 = puVar3 + 1;
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010973e0 @ 0x010973e0 (SporeApp(V2).c:2002771) [ci_lift, frame, vcall_this]
void FUN_010973e0_ghidra(void *this, float *param_1, float *param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x80);
  int iVar1;
  undefined4 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define local_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
  
  *(float *)((int)this + 0xa0) = *param_1;
  *(float *)((int)this + 0xa4) = param_1[1];
  *(float *)((int)this + 0xa8) = param_1[2];
  *(float *)((int)this + 0xac) = param_1[3];
  (**(code **)(**(int **)((int)this + 0x1c) + 0xc))
            ((void *)(*(int *)((int)this + 0x1c)), (int)this + 0x70,
             *(float *)(*(int *)(*(int *)((int)this + 8) + 0x78) + 8) * 0.5 + param_2[5],&local_60);
  fStack_3c = *param_2 - *param_1;
  fStack_38 = param_2[1] - param_1[1];
  fStack_34 = param_2[2] - param_1[2];
  fStack_30 = param_2[3] - param_1[3];
  fStack_7c = fStack_3c;
  if (0.0 < fStack_3c) {
    fStack_7c = 0.0;
  }
  fVar3 = fStack_38;
  if (0.0 < fStack_38) {
    fVar3 = 0.0;
  }
  fVar4 = fStack_34;
  if (0.0 < fStack_34) {
    fVar4 = 0.0;
  }
  fVar5 = fStack_30;
  if (0.0 < fStack_30) {
    fVar5 = 0.0;
  }
  fVar6 = fStack_3c;
  if (fStack_3c < 0.0) {
    fVar6 = 0.0;
  }
  fVar7 = fStack_38;
  if (fStack_38 < 0.0) {
    fVar7 = 0.0;
  }
  fVar8 = fStack_34;
  if (fStack_34 < 0.0) {
    fVar8 = 0.0;
  }
  fVar9 = fStack_30;
  if (fStack_30 < 0.0) {
    fVar9 = 0.0;
  }
  fStack_6c = fStack_7c + fStack_6c;
  fStack_68 = fStack_68 + fVar3;
  fStack_64 = fStack_64 + fVar4;
  local_60 = local_60 + fVar5;
  fStack_5c = fStack_5c + fVar6;
  fStack_58 = fStack_58 + fVar7;
  fStack_54 = fStack_54 + fVar8;
  fStack_50 = fStack_50 + fVar9;
  FUN_0108e680(this,(int *)&fStack_6c);
  iVar1 = *(int *)((int)this + 0x124);
  puVar2 = *(undefined4 **)(*(int *)((int)this + 8) + 0x78);
  uStack_4c = *puVar2;
  uStack_48 = puVar2[1];
  fStack_28 = SQRT(fStack_3c * fStack_3c + fStack_38 * fStack_38 + fStack_34 * fStack_34);
  uStack_40 = puVar2[3];
  uStack_24 = puVar2[8];
  fStack_44 = param_2[5];
  fStack_2c = param_2[4];
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x120) + iVar1 * 8) + 0x10))
              ((void *)(*(int *)(*(int *)((int)this + 0x120) + iVar1 * 8)), (int)this + 0x1c,*(undefined4 *)(*(int *)((int)this + 0x120) + iVar1 * 8 + 4),
               &uStack_4c,param_3,param_4);
  }
  return;
}
#undef fStack_7c
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef local_60
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef uStack_4c
#undef uStack_48
#undef fStack_44
#undef uStack_40
#undef fStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef uStack_24

// getClosestPoints @ 0x01097690 (SporeApp(V2).c:2002876) [frame, vcall_this]
void getClosestPoints(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)(*(int *)((int)this + 8) + 0x78);
  local_10 = *puVar1;
  iVar2 = *(int *)((int)this + 0x124) + -1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  local_4 = puVar1[3];
  if (-1 < iVar2) {
    do {
      (**(code **)(**(int **)(*(int *)((int)this + 0x120) + iVar2 * 8) + 0xc))
                ((void *)(*(int *)(*(int *)((int)this + 0x120) + iVar2 * 8)), (int)this + 0x1c,*(undefined4 *)(*(int *)((int)this + 0x120) + iVar2 * 8 + 4),
                 &local_10,param_1);
      iVar2 = iVar2 + -1;
    } while (-1 < iVar2);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// getPenetrations @ 0x01097700 (SporeApp(V2).c:2002905) [frame, vcall_this]
void getPenetrations(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)(*(int *)((int)this + 8) + 0x78);
  local_10 = *puVar1;
  iVar2 = *(int *)((int)this + 0x124);
  local_c = puVar1[1];
  local_8 = puVar1[2];
  local_4 = puVar1[3];
  do {
    iVar2 = iVar2 + -1;
    if (iVar2 < 0) {
      return;
    }
    (**(code **)(**(int **)(*(int *)((int)this + 0x120) + iVar2 * 8) + 8))
              ((void *)(*(int *)(*(int *)((int)this + 0x120) + iVar2 * 8)), (int)this + 0x1c,*(undefined4 *)(*(int *)((int)this + 0x120) + iVar2 * 8 + 4),
               &local_10,param_1);
  } while (*(char *)(param_1 + 4) == '\0');
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010977d0 @ 0x010977d0 (SporeApp(V2).c:2002935) [frame, vcall_this]
void FUN_010977d0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
#define local_c GHIDRA_FVAR(void *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  if (*param_1 != 0) {
    iVar4 = *(int *)((int)this + 0x124) + -1;
    if (-1 < iVar4) {
      piVar2 = (int *)(*(int *)((int)this + 0x120) + 4 + iVar4 * 8);
      do {
        if ((int *)*piVar2 == param_1) {
          FUN_0108c100(this,param_1,1);
          piVar2 = *(int **)(*(int *)((int)this + 0x120) + iVar4 * 8);
          if (piVar2 != (int *)0x0) {
            (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
          }
          iVar3 = *(int *)((int)this + 0x124) + -1;
          *(int *)((int)this + 0x124) = iVar3;
          iVar1 = *(int *)((int)this + 0x120);
          *(undefined4 *)(iVar1 + iVar4 * 8) = *(undefined4 *)(iVar1 + iVar3 * 8);
          *(undefined4 *)(iVar1 + 4 + iVar4 * 8) = *(undefined4 *)(iVar1 + 4 + iVar3 * 8);
          return;
        }
        iVar4 = iVar4 + -1;
        piVar2 = piVar2 + -2;
      } while (-1 < iVar4);
    }
    iVar4 = *(int *)((int)this + 0x5c);
    local_4 = 0;
    local_c = this;
    local_8 = param_1;
    while (iVar4 = iVar4 + -1, -1 < iVar4) {
      piVar2 = *(int **)(*(int *)((int)this + 0x58) + iVar4 * 4);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2), &local_c);
      }
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// updateShapeCollectionFilter_b079b0 @ 0x01097880 (SporeApp(V2).c:2002984) [frame, vcall_this]
void updateShapeCollectionFilter_b079b0(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)(*(int *)(param_1 + 8) + 0x78);
  local_10 = *puVar1;
  local_c = puVar1[1];
  local_8 = puVar1[2];
  local_4 = puVar1[3];
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x124)) {
    do {
      (**(code **)(**(int **)(*(int *)(param_1 + 0x120) + iVar2 * 8) + 0x1c))
                ((void *)(*(int *)(*(int *)(param_1 + 0x120) + iVar2 * 8)), param_1 + 0x1c,*(undefined4 *)(*(int *)(param_1 + 0x120) + iVar2 * 8 + 4),&local_10
                );
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x124));
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_010978f0 @ 0x010978f0 (SporeApp(V2).c:2003013) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_010978f0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  int *piVar7;
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(char, 0x20)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*param_1 != 0) {
    iVar2 = fireCollidableAdded(this,param_1);
    if (iVar2 == 0) {
      if (*(uint *)((int)this + 0x124) == (*(uint *)((int)this + 0x128) & 0x3fffffff)) {
        reserveMore((int *)((int)this + 0x120),8);
      }
      puVar1 = (undefined4 *)(*(int *)((int)this + 0x120) + *(int *)((int)this + 0x124) * 8);
      *(int *)((int)this + 0x124) = *(int *)((int)this + 0x124) + 1;
      piVar6 = *(int **)(*(int *)((int)this + 8) + 0x78);
      piVar7 = local_2c;
      for (iVar2 = 0xb; iVar2 != 0; iVar2 = iVar2 + -1) {
        *piVar7 = *piVar6;
        piVar6 = piVar6 + 1;
        piVar7 = piVar7 + 1;
      }
      local_4 = local_2c[0] + 0x1a50;
      local_20 = '\0';
      iVar3 = (**(code **)(**(int **)((int)this + 0x1c) + 8))((void *)(*(int *)((int)this + 0x1c)));
      iVar4 = (**(code **)(*(int *)*param_1 + 8))((void *)(*param_1));
      iVar2 = local_2c[0] + 0x590;
      if (local_20 == '\0') {
        iVar2 = local_2c[0] + 400;
      }
      uVar5 = (**(code **)(local_2c[0] + 0x990 +
                          (uint)*(byte *)(iVar3 * 0x20 + iVar2 + iVar4) * 0x14))
                        ((int)this + 0x1c,param_1,local_2c,0);
      *puVar1 = uVar5;
      puVar1[1] = param_1;
    }
  }
  return;
}
#undef local_2c
#undef local_20
#undef local_4

// calcStatistics_b07bb0 @ 0x010979d0 (SporeApp(V2).c:2003062) [vcall_this]
void calcStatistics_b07bb0(void *this, int *param_1)
{
  int iVar1;
  
  (**(code **)(*param_1 + 4))((void *)(param_1), "CachngPhantm",2,this);
  FUN_0108e4e0(this,param_1);
  if (-1 < *(int *)((int)this + 0x128)) {
    (**(code **)(*param_1 + 8))
              ((void *)(param_1), "AgentPtr",8,*(undefined4 *)((int)this + 0x120),*(int *)((int)this + 0x124) << 3,
               *(int *)((int)this + 0x128) << 3);
  }
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x124)) {
    do {
      (**(code **)(*param_1 + 0xc))
                ((void *)(param_1), "Agent",8,*(undefined4 *)(*(int *)((int)this + 0x120) + iVar1 * 8));
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)((int)this + 0x124));
  }
  (**(code **)(*param_1 + 0x18))((void *)(param_1));
  return;
}

// FUN_01097a60 @ 0x01097a60 (SporeApp(V2).c:2003088)
void FUN_01097a60(undefined4 *param_1)
{
  if (param_1 != (undefined4 *)0x0) {
    FUN_010826e0(param_1,1);
    param_1[0x16] = 0;
    param_1[0x17] = 0;
    param_1[0x18] = 0x80000000;
    param_1[0x19] = 0;
    param_1[0x1a] = 0;
    param_1[0x1b] = 0x80000000;
    *param_1 = &PTR_FUN_014a1dbc;
    param_1[0x48] = 0;
    param_1[0x49] = 0;
    param_1[0x4a] = 0x80000000;
  }
  return;
}

// FUN_01097ab0 @ 0x01097ab0 (SporeApp(V2).c:2003109) [vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01097ab0(undefined4 *param_1)
{
  int iVar1;
  LPVOID this;
  
  iVar1 = param_1[0x49];
  *param_1 = &PTR_FUN_014a1dbc;
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    (**(code **)(**(int **)(param_1[0x48] + iVar1 * 8) + 0x18))((void *)(*(int *)(param_1[0x48] + iVar1 * 8)));
  }
  param_1[0x49] = 0;
  if (-1 < (int)param_1[0x4a]) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,(undefined4 *)param_1[0x48],param_1[0x4a] << 3,0x14);
  }
  FUN_0108e550(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01097c90 @ 0x01097c90 (SporeApp(V2).c:2003131)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_01097c90(int param_1)
{
  LPVOID this;
  
  if (*(int *)(param_1 + 0x124) == 0) {
    if (-1 < *(int *)(param_1 + 0x128)) {
      this = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(this,*(undefined4 **)(param_1 + 0x120),*(int *)(param_1 + 0x128) << 3,0x14);
    }
    *(undefined4 *)(param_1 + 0x120) = 0;
    *(undefined4 *)(param_1 + 0x124) = 0;
    *(uint *)(param_1 + 0x128) = *(uint *)(param_1 + 0x128) & 0xc0000000 | 0x80000000;
  }
  thunk_FUN_0108e5e0(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_01097d10 @ 0x01097d10 (SporeApp(V2).c:2003151) [global_type_by_use, vcall_this]
undefined4 * FUN_01097d10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_01097ab0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2e);
  }
  return this;
}

// FUN_01097d90 @ 0x01097d90 (SporeApp(V2).c:2003163) [frame, vcall_this]
void FUN_01097d90(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x60);
  float fVar1;
  float fVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float *pfVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  char *pcVar12;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(void *, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(undefined1, 0x34)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
  
  uVar9 = (uint)*(ushort *)((int)this + 0x12);
  iVar3 = *(int *)(param_1 + 0x44);
  pcVar12 = (char *)((uint)*(ushort *)((int)this + 0x10) + iVar3);
  if (*(char *)((uint)*(ushort *)((int)this + 0x10) + iVar3) == '\0') {
    fVar1 = 0.0;
    iVar11 = 0;
    local_5c = 0.0;
    if (3 < uVar9) {
      iVar10 = (uVar9 - 4 >> 2) + 1;
      iVar11 = iVar10 * 4;
      pfVar8 = (float *)(iVar3 + 0x10);
      do {
        iVar10 = iVar10 + -1;
        fVar1 = pfVar8[2] * pfVar8[2] +
                *pfVar8 * *pfVar8 + pfVar8[-2] * pfVar8[-2] + pfVar8[-4] * pfVar8[-4] + fVar1;
        pfVar8 = pfVar8 + 8;
        local_5c = fVar1;
      } while (iVar10 != 0);
    }
    for (; iVar11 < (int)uVar9; iVar11 = iVar11 + 1) {
      fVar1 = *(float *)(iVar3 + iVar11 * 8);
      local_5c = fVar1 * fVar1 + local_5c;
    }
    if (*(float *)((int)this + 0x18) * *(float *)((int)this + 0x18) < local_5c) {
      *pcVar12 = '\x01';
      if (*(int *)((int)this + 0x20) != 0) {
        local_38 = SQRT(local_5c);
        local_40 = *(float *)(param_1 + 0x40);
        local_34 = *(undefined1 *)((int)this + 0x1c);
        local_3c = this;
        (**(code **)**(undefined4 **)((int)this + 0x20))((void *)(*(int *)((int)this + 0x20)), &local_40);
      }
      if (*(char *)((int)this + 0x1d) != '\0') {
        fVar4 = *(float *)(pcVar12 + 0xc);
        fVar5 = *(float *)(pcVar12 + 8);
        local_38 = *(float *)(pcVar12 + 0x18);
        local_1c = *(float *)(pcVar12 + 0x2c);
        local_40 = *(float *)(pcVar12 + 0x10);
        iVar11 = *(int *)(param_1 + 0x28);
        local_3c = *(void **)(pcVar12 + 0x14);
        fStack_2c = *(float *)(pcVar12 + 0x20);
        fStack_28 = *(float *)(pcVar12 + 0x24);
        fStack_18 = *(float *)(pcVar12 + 0x30);
        fVar6 = *(float *)((int)this + 0x18) / SQRT(local_5c);
        fVar1 = *(float *)(pcVar12 + 0x1c);
        fVar2 = *(float *)(pcVar12 + 0x28);
        fVar7 = 1.0 - fVar6;
        *(float *)(iVar11 + 0x10) =
             fVar6 * *(float *)(iVar11 + 0x10) + *(float *)(pcVar12 + 4) * fVar7;
        *(float *)(iVar11 + 0x14) = fVar6 * *(float *)(iVar11 + 0x14) + fVar5 * fVar7;
        *(float *)(iVar11 + 0x18) = fVar6 * *(float *)(iVar11 + 0x18) + fVar4 * fVar7;
        *(float *)(iVar11 + 0x1c) = fVar7 * 0.0 + fVar6 * *(float *)(iVar11 + 0x1c);
        iVar11 = *(int *)(param_1 + 0x2c);
        *(float *)(iVar11 + 0x10) = fVar6 * *(float *)(iVar11 + 0x10) + local_40 * fVar7;
        *(float *)(iVar11 + 0x14) = fVar6 * *(float *)(iVar11 + 0x14) + ghidra_p2f((void *)(local_3c)) * fVar7;
        *(float *)(iVar11 + 0x18) = fVar6 * *(float *)(iVar11 + 0x18) + local_38 * fVar7;
        *(float *)(iVar11 + 0x1c) = fVar7 * 0.0 + fVar6 * *(float *)(iVar11 + 0x1c);
        iVar11 = *(int *)(param_1 + 0x28);
        *(float *)(iVar11 + 0x20) = fVar6 * *(float *)(iVar11 + 0x20) + fVar7 * fVar1;
        *(float *)(iVar11 + 0x24) = fVar6 * *(float *)(iVar11 + 0x24) + fStack_2c * fVar7;
        *(float *)(iVar11 + 0x28) = fVar6 * *(float *)(iVar11 + 0x28) + fStack_28 * fVar7;
        *(float *)(iVar11 + 0x2c) = fVar7 * 0.0 + fVar6 * *(float *)(iVar11 + 0x2c);
        iVar11 = *(int *)(param_1 + 0x2c);
        *(float *)(iVar11 + 0x20) = fVar6 * *(float *)(iVar11 + 0x20) + fVar7 * fVar2;
        *(float *)(iVar11 + 0x24) = fVar6 * *(float *)(iVar11 + 0x24) + local_1c * fVar7;
        *(float *)(iVar11 + 0x28) = fVar6 * *(float *)(iVar11 + 0x28) + fStack_18 * fVar7;
        *(float *)(iVar11 + 0x2c) = fVar7 * 0.0 + fVar6 * *(float *)(iVar11 + 0x2c);
      }
    }
    if (*pcVar12 == '\0') {
      iVar11 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(pcVar12 + 4) = *(undefined4 *)(iVar11 + 0x10);
      *(undefined4 *)(pcVar12 + 8) = *(undefined4 *)(iVar11 + 0x14);
      *(undefined4 *)(pcVar12 + 0xc) = *(undefined4 *)(iVar11 + 0x18);
      iVar11 = *(int *)(param_1 + 0x2c);
      *(undefined4 *)(pcVar12 + 0x10) = *(undefined4 *)(iVar11 + 0x10);
      *(undefined4 *)(pcVar12 + 0x14) = *(undefined4 *)(iVar11 + 0x14);
      *(undefined4 *)(pcVar12 + 0x18) = *(undefined4 *)(iVar11 + 0x18);
      iVar11 = *(int *)(param_1 + 0x28);
      *(undefined4 *)(pcVar12 + 0x1c) = *(undefined4 *)(iVar11 + 0x20);
      *(undefined4 *)(pcVar12 + 0x20) = *(undefined4 *)(iVar11 + 0x24);
      *(undefined4 *)(pcVar12 + 0x24) = *(undefined4 *)(iVar11 + 0x28);
      iVar11 = *(int *)(param_1 + 0x2c);
      *(undefined4 *)(pcVar12 + 0x28) = *(undefined4 *)(iVar11 + 0x20);
      *(undefined4 *)(pcVar12 + 0x2c) = *(undefined4 *)(iVar11 + 0x24);
      *(undefined4 *)(pcVar12 + 0x30) = *(undefined4 *)(iVar11 + 0x28);
      (**(code **)(**(int **)((int)this + 0xc) + 0x1c))((void *)(*(int *)((int)this + 0xc)), param_1,param_2);
      goto LAB_010980a9;
    }
  }
  FUN_010aa080(param_1,param_2,0,8);
  if (*(char *)((int)this + 0x1c) != '\0') {
    (**(code **)(**(int **)(*(int *)(param_1 + 0x40) + 8) + 8))((void *)(*(int *)(*(int *)(param_1 + 0x40) + 8)), *(int *)(param_1 + 0x40));
  }
LAB_010980a9: ;
  iVar11 = 0;
  if (uVar9 != 0) {
    do {
      *(undefined4 *)(iVar3 + iVar11 * 8) = 0;
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)uVar9);
  }
  return;
}
#undef local_5c
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_2c
#undef fStack_28
#undef local_1c
#undef fStack_18

// FUN_010980d0 @ 0x010980d0 (SporeApp(V2).c:2003295) [global_type_by_use, vcall_this]
undefined4 * FUN_010980d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_014a1df8;
  if ((*(short *)(puVar1 + 1) != 0) &&
     (*(short *)((int)puVar1 + 6) = *(short *)((int)puVar1 + 6) + -1,
     *(short *)((int)puVar1 + 6) == 0)) {
    (**(code **)*puVar1)((void *)(puVar1), 1);
  }
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x29);
  }
  return this;
}

// FUN_01098140 @ 0x01098140 (SporeApp(V2).c:2003316)
undefined4 * FUN_01098140(void *this, undefined4 *param_1, float *param_2)
{
  FUN_01088500(this,param_1,param_2);
  *(undefined ***)this = &PTR_LAB_014a18a8;
  *(undefined4 *)((int)this + 0xf0) = 0x3f800000;
  *(undefined4 *)((int)this + 0xf4) = 0x3f800000;
  *(undefined4 *)((int)this + 0xf8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xfc) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc4) = 0xbf800000;
  return this;
}

// getInertiaLocal_b08140 @ 0x01098190 (SporeApp(V2).c:2003331) [ci_lift, unknown_ret]
undefined4 getInertiaLocal_b08140_ghidra(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)((int)this + 0xf0);
  fVar2 = *(float *)((int)this + 0xf4);
  fVar3 = *(float *)((int)this + 0xf8);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = 1.0 / fVar1;
  param_1[5] = 1.0 / fVar2;
  param_1[10] = 1.0 / fVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// getInertiaInvLocal_b08200 @ 0x01098250 (SporeApp(V2).c:2003361) [ci_lift, unknown_ret]
undefined4 getInertiaInvLocal_b08200_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)((int)this + 0xf8);
  uVar1 = *(undefined4 *)((int)this + 0xf0);
  uVar2 = *(undefined4 *)((int)this + 0xf4);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = uVar1;
  param_1[5] = uVar2;
  param_1[10] = uVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010982e0 @ 0x010982e0 (SporeApp(V2).c:2003391) [frame]
void FUN_010982e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_14 = *(float *)((int)this + 0xf8);
  local_34 = *(float *)((int)this + 0xf0);
  local_24 = *(float *)((int)this + 0xf4);
  local_40 = local_34 * *(float *)((int)this + 0x10);
  local_3c = local_34 * *(float *)((int)this + 0x14);
  local_38 = local_34 * *(float *)((int)this + 0x18);
  local_34 = local_34 * *(float *)((int)this + 0x1c);
  local_30 = local_24 * *(float *)((int)this + 0x20);
  local_2c = local_24 * *(float *)((int)this + 0x24);
  local_28 = local_24 * *(float *)((int)this + 0x28);
  local_24 = local_24 * *(float *)((int)this + 0x2c);
  local_20 = local_14 * *(float *)((int)this + 0x30);
  local_1c = local_14 * *(float *)((int)this + 0x34);
  local_18 = local_14 * *(float *)((int)this + 0x38);
  local_14 = local_14 * *(float *)((int)this + 0x3c);
  hkMatrix3_setMulInverse(param_1,&local_40,(float *)((int)this + 0x10));
  return;
}
#undef local_40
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

// FUN_01098390 @ 0x01098390 (SporeApp(V2).c:2003428)
void FUN_01098390(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = *(float *)((int)this + 0xf0);
  fVar2 = *(float *)((int)this + 0xf4);
  fVar3 = *(float *)((int)this + 0xf8);
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  param_1[3] = 0.0;
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 0.0;
  param_1[8] = 0.0;
  param_1[9] = 0.0;
  param_1[10] = 0.0;
  param_1[0xb] = 0.0;
  *param_1 = 1.0 / fVar1;
  param_1[5] = 1.0 / fVar2;
  param_1[10] = 1.0 / fVar3;
  FUN_01082130(param_1,(float *)((int)this + 0x10));
  return;
}

// FUN_01098430 @ 0x01098430 (SporeApp(V2).c:2003459)
void FUN_01098430(void *this, double param_1_, float *param_2)
{
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  fVar3 = param_2[3];
  fVar4 = *(float *)((int)this + 0xc0);
  *(float *)((int)this + 0xd0) = fVar4 * param_1 * *param_2 + *(float *)((int)this + 0xd0);
  *(float *)((int)this + 0xd4) = fVar4 * param_1 * fVar1 + *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) = param_1 * fVar2 * fVar4 + *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0xdc) = param_1 * fVar3 * fVar4 + *(float *)((int)this + 0xdc);
  return;
}

// FUN_010984c0 @ 0x010984c0 (SporeApp(V2).c:2003480) [frame, vcall_this]
void FUN_010984c0(void *this, double param_1_, float *param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x20);
  float param_1 = (float)param_1_;
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  local_20 = param_1 * *param_2;
  local_1c = param_1 * param_2[1];
  local_18 = param_1 * param_2[2];
  local_14 = param_1 * param_2[3];
  (**(code **)(*(int *)this + 100))((void *)(this), &local_20,param_3);
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01098510 @ 0x01098510 (SporeApp(V2).c:2003498) [global_type_by_use, vcall_this]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
undefined4 * FUN_01098510(int param_1)
{
  undefined4 *this;
  
  this = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x100,0x2b);
  *(undefined2 *)(this + 1) = 0x100;
  FUN_01088500(this,&DAT_016e42d0,(float *)&DAT_015b9b50);
  *this = &PTR_LAB_014a18a8;
  this[0x3c] = 0x3f800000;
  this[0x3d] = 0x3f800000;
  this[0x3e] = 0x3f800000;
  this[0x3f] = 0x3f800000;
  this[0x31] = 0xbf800000;
  memCpy(this + 2,(undefined4 *)(param_1 + 8),0xf8);
  return this;
}
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// applyPointImpulse_b08680 @ 0x010985b0 (SporeApp(V2).c:2003518)
void applyPointImpulse_b08680(void *this, float *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *(float *)((int)this + 0xc0);
  *(float *)((int)this + 0xd0) = fVar1 * *param_1 + *(float *)((int)this + 0xd0);
  *(float *)((int)this + 0xd4) = fVar1 * param_1[1] + *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) = fVar1 * param_1[2] + *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0xdc) = fVar1 * param_1[3] + *(float *)((int)this + 0xdc);
  fVar1 = *param_2 - *(float *)((int)this + 0x60);
  fVar3 = param_2[1] - *(float *)((int)this + 100);
  fVar2 = param_2[2] - *(float *)((int)this + 0x68);
  fVar4 = fVar3 * param_1[2] - fVar2 * param_1[1];
  fVar5 = fVar2 * *param_1 - fVar1 * param_1[2];
  fVar1 = fVar1 * param_1[1] - fVar3 * *param_1;
  fVar2 = (fVar4 * *(float *)((int)this + 0x10) +
          fVar5 * *(float *)((int)this + 0x14) + fVar1 * *(float *)((int)this + 0x18)) *
          *(float *)((int)this + 0xf0);
  fVar3 = (fVar4 * *(float *)((int)this + 0x20) +
          fVar5 * *(float *)((int)this + 0x24) + fVar1 * *(float *)((int)this + 0x28)) *
          *(float *)((int)this + 0xf4);
  fVar1 = (fVar4 * *(float *)((int)this + 0x30) +
          fVar5 * *(float *)((int)this + 0x34) + fVar1 * *(float *)((int)this + 0x38)) *
          *(float *)((int)this + 0xf8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xec);
  *(float *)((int)this + 0xe0) =
       fVar2 * *(float *)((int)this + 0x10) +
       fVar3 * *(float *)((int)this + 0x20) + fVar1 * *(float *)((int)this + 0x30) +
       *(float *)((int)this + 0xe0);
  *(float *)((int)this + 0xe4) =
       fVar2 * *(float *)((int)this + 0x14) +
       fVar3 * *(float *)((int)this + 0x24) + fVar1 * *(float *)((int)this + 0x34) +
       *(float *)((int)this + 0xe4);
  *(float *)((int)this + 0xe8) =
       fVar2 * *(float *)((int)this + 0x18) +
       fVar3 * *(float *)((int)this + 0x28) + fVar1 * *(float *)((int)this + 0x38) +
       *(float *)((int)this + 0xe8);
  return;
}

// applyAngularImpulse_b087f0 @ 0x01098720 (SporeApp(V2).c:2003565)
void applyAngularImpulse_b087f0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar3 = param_1[2];
  fVar4 = (fVar1 * *(float *)((int)this + 0x10) +
          fVar2 * *(float *)((int)this + 0x14) + fVar3 * *(float *)((int)this + 0x18)) *
          *(float *)((int)this + 0xf0);
  fVar5 = (fVar1 * *(float *)((int)this + 0x20) +
          fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x28)) *
          *(float *)((int)this + 0xf4);
  fVar1 = (fVar1 * *(float *)((int)this + 0x30) +
          fVar2 * *(float *)((int)this + 0x34) + fVar3 * *(float *)((int)this + 0x38)) *
          *(float *)((int)this + 0xf8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)((int)this + 0xec);
  *(float *)((int)this + 0xe0) =
       fVar4 * *(float *)((int)this + 0x10) +
       fVar5 * *(float *)((int)this + 0x20) + fVar1 * *(float *)((int)this + 0x30) +
       *(float *)((int)this + 0xe0);
  *(float *)((int)this + 0xe4) =
       fVar4 * *(float *)((int)this + 0x14) +
       fVar5 * *(float *)((int)this + 0x24) + fVar1 * *(float *)((int)this + 0x34) +
       *(float *)((int)this + 0xe4);
  *(float *)((int)this + 0xe8) =
       fVar4 * *(float *)((int)this + 0x18) +
       fVar5 * *(float *)((int)this + 0x28) + fVar1 * *(float *)((int)this + 0x38) +
       *(float *)((int)this + 0xe8);
  return;
}

// FUN_01098810 @ 0x01098810 (SporeApp(V2).c:2003604) [frame]
void FUN_01098810(void *this, undefined4 *param_1, float *param_2)
{
  GHIDRA_FRAME(0x38);
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(float *)((int)this + 0xd0) = *(float *)((int)this + 0xd0) + *param_2;
  *(float *)((int)this + 0xd4) = param_2[1] + *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) = param_2[2] + *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0xdc) = param_2[3] + *(float *)((int)this + 0xdc);
  fVar1 = (float)param_1[2];
  fVar2 = 1.0 - fVar1 * *(float *)((int)this + 200);
  if (fVar2 < 0.0) {
    fVar2 = 0.0;
  }
  *(float *)((int)this + 0xd0) = fVar2 * *(float *)((int)this + 0xd0);
  *(float *)((int)this + 0xd4) = fVar2 * *(float *)((int)this + 0xd4);
  *(float *)((int)this + 0xd8) = fVar2 * *(float *)((int)this + 0xd8);
  *(float *)((int)this + 0xdc) = fVar2 * *(float *)((int)this + 0xdc);
  fVar1 = 1.0 - fVar1 * *(float *)((int)this + 0xcc);
  if (fVar1 < 0.0) {
    fVar1 = 0.0;
  }
  *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
  *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
  *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
  *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0) +
          *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(undefined4 *)((int)this + 0x78) = local_18;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set((float *)((int)this + 0x10),(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *(float *)((int)this + 0x10) +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  return;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01098e50 @ 0x01098e50 (SporeApp(V2).c:2003729) [frame]
int FUN_01098e50(void *this, undefined4 *param_1, int param_2)
{
  GHIDRA_FRAME(0x38);
  float *this_00;
  float fVar1;
  float fVar2;
  float fVar3;
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_2 + 0x44);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_2 + 0x48);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_2 + 0x4c);
  fVar1 = *(float *)(param_2 + 0x50);
  fVar2 = *(float *)(param_2 + 0x54);
  this_00 = (float *)((int)this + 0x10);
  fVar3 = *(float *)(param_2 + 0x58);
  *(float *)((int)this + 0xe0) =
       fVar1 * *this_00 +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30);
  *(float *)((int)this + 0xe4) =
       fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34);
  *(float *)((int)this + 0xe8) =
       fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0xec) = 0;
  *(undefined2 *)((int)this + 0xbe) = *(undefined2 *)(param_2 + 4);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)((int)this + 0x60);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)((int)this + 100);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)((int)this + 0x68);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0x5c) = *param_1;
  fVar1 = *(float *)((int)this + 0xd8) * *(float *)((int)this + 0xd8) +
          *(float *)((int)this + 0xd4) * *(float *)((int)this + 0xd4) +
          *(float *)((int)this + 0xd0) * *(float *)((int)this + 0xd0);
  if (*(float *)((int)this + 0xb4) * *(float *)((int)this + 0xb4) < fVar1) {
    fVar1 = *(float *)((int)this + 0xb4) / SQRT(fVar1);
    *(float *)((int)this + 0xd0) = fVar1 * *(float *)((int)this + 0xd0);
    *(float *)((int)this + 0xd4) = fVar1 * *(float *)((int)this + 0xd4);
    *(float *)((int)this + 0xd8) = fVar1 * *(float *)((int)this + 0xd8);
    *(float *)((int)this + 0xdc) = fVar1 * *(float *)((int)this + 0xdc);
  }
  fVar1 = (float)param_1[2];
  *(float *)((int)this + 0x60) = fVar1 * *(float *)((int)this + 0xd0) + *(float *)((int)this + 0x60)
  ;
  *(float *)((int)this + 100) = fVar1 * *(float *)((int)this + 0xd4) + *(float *)((int)this + 100);
  *(float *)((int)this + 0x68) = fVar1 * *(float *)((int)this + 0xd8) + *(float *)((int)this + 0x68)
  ;
  *(float *)((int)this + 0x6c) = fVar1 * *(float *)((int)this + 0xdc) + *(float *)((int)this + 0x6c)
  ;
  *(undefined4 *)((int)this + 0x6c) = param_1[3];
  local_20 = *(float *)((int)this + 0x80);
  local_1c = *(undefined4 *)((int)this + 0x84);
  local_18 = *(undefined4 *)((int)this + 0x88);
  local_14 = *(undefined4 *)((int)this + 0x8c);
  *(undefined4 *)((int)this + 0x74) = local_1c;
  *(float *)((int)this + 0x70) = local_20;
  *(undefined4 *)((int)this + 0x7c) = local_14;
  *(undefined4 *)((int)this + 0x78) = local_18;
  local_28 = (float)param_1[2] * 0.5;
  local_30 = local_28 * *(float *)((int)this + 0xe0);
  local_2c = local_28 * *(float *)((int)this + 0xe4);
  local_28 = local_28 * *(float *)((int)this + 0xe8);
  local_38 = (local_30 * local_30 + local_2c * local_2c + local_28 * local_28) * 0.4052847;
  fVar1 = *(float *)((int)this + 0xb8) * (float)param_1[2];
  if (0.9 < fVar1) {
    fVar1 = 0.9;
  }
  fVar2 = fVar1 * fVar1;
  if (local_38 < fVar2 == (local_38 == fVar2)) {
    fVar1 = fVar1 / SQRT(local_38);
    *(float *)((int)this + 0xe0) = fVar1 * *(float *)((int)this + 0xe0);
    *(float *)((int)this + 0xe4) = fVar1 * *(float *)((int)this + 0xe4);
    *(float *)((int)this + 0xe8) = fVar1 * *(float *)((int)this + 0xe8);
    *(float *)((int)this + 0xec) = fVar1 * *(float *)((int)this + 0xec);
    local_30 = local_30 * fVar1;
    local_2c = local_2c * fVar1;
    local_28 = local_28 * fVar1;
    local_38 = fVar2;
  }
  local_24 = ((1.0 - local_38 * 0.822948) - local_38 * local_38 * 0.130529) -
             local_38 * local_38 * local_38 * 0.044408;
  hkQuaternion_setMul(&local_20,&local_30,&local_20);
  hkQuaternion_normalize(&local_20);
  *(float *)((int)this + 0xa0) = local_30 + local_30;
  *(float *)((int)this + 0xa4) = local_2c + local_2c;
  *(float *)((int)this + 0xa8) = local_28 + local_28;
  *(float *)((int)this + 0xac) = local_24 + local_24;
  *(float *)((int)this + 0xac) = SQRT(local_38) * 3.1415927;
  *(float *)((int)this + 0x80) = local_20;
  *(undefined4 *)((int)this + 0x84) = local_1c;
  *(undefined4 *)((int)this + 0x8c) = local_14;
  *(undefined4 *)((int)this + 0x88) = local_18;
  hkRotation_set(this_00,(float *)((int)this + 0x80));
  fVar1 = *(float *)((int)this + 0x90);
  fVar2 = *(float *)((int)this + 0x94);
  fVar3 = *(float *)((int)this + 0x98);
  *(float *)((int)this + 0x40) =
       *(float *)((int)this + 0x60) -
       (fVar1 * *this_00 +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30));
  *(float *)((int)this + 0x44) =
       *(float *)((int)this + 100) -
       (fVar1 * *(float *)((int)this + 0x14) +
       fVar2 * *(float *)((int)this + 0x24) + fVar3 * *(float *)((int)this + 0x34));
  *(float *)((int)this + 0x48) =
       *(float *)((int)this + 0x68) -
       (fVar1 * *(float *)((int)this + 0x18) +
       fVar2 * *(float *)((int)this + 0x28) + fVar3 * *(float *)((int)this + 0x38));
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)((int)this + 0x6c);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_2 + 0x10);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_2 + 0x14);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_2 + 0x1c);
  fVar1 = *(float *)(param_2 + 0x20);
  fVar2 = *(float *)(param_2 + 0x24);
  fVar3 = *(float *)(param_2 + 0x28);
  *(float *)((int)this + 0xe0) =
       fVar1 * *this_00 +
       fVar2 * *(float *)((int)this + 0x20) + fVar3 * *(float *)((int)this + 0x30);
  *(float *)((int)this + 0xe4) =
       fVar2 * *(float *)((int)this + 0x24) +
       fVar1 * *(float *)((int)this + 0x14) + fVar3 * *(float *)((int)this + 0x34);
  *(float *)((int)this + 0xe8) =
       fVar2 * *(float *)((int)this + 0x28) +
       fVar1 * *(float *)((int)this + 0x18) + fVar3 * *(float *)((int)this + 0x38);
  *(undefined4 *)((int)this + 0xec) = 0;
  return param_2 + 0x80;
}
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// FUN_01099330 @ 0x01099330 (SporeApp(V2).c:2003870) [frame]
void FUN_01099330(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  fVar1 = *(float *)((int)this + 0x10);
  fVar2 = *(float *)((int)this + 0x14);
  pfVar4 = *(float **)(param_1 + 0x30);
  fVar3 = *(float *)((int)this + 0x18);
  local_20 = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8] + pfVar4[0xc];
  local_1c = fVar1 * pfVar4[1] + fVar2 * pfVar4[5] + fVar3 * pfVar4[9] + pfVar4[0xd];
  local_18 = fVar1 * pfVar4[2] + fVar2 * pfVar4[6] + fVar3 * pfVar4[10] + pfVar4[0xe];
  pfVar4 = *(float **)(param_1 + 0x34);
  local_14 = 0;
  fVar1 = *(float *)((int)this + 0x20);
  fVar2 = *(float *)((int)this + 0x24);
  fVar3 = *(float *)((int)this + 0x28);
  local_30 = fVar1 * *pfVar4 + fVar2 * pfVar4[4] + fVar3 * pfVar4[8] + pfVar4[0xc];
  local_2c = fVar1 * pfVar4[1] + fVar2 * pfVar4[5] + fVar3 * pfVar4[9] + pfVar4[0xd];
  local_28 = fVar1 * pfVar4[2] + fVar2 * pfVar4[6] + fVar3 * pfVar4[10] + pfVar4[0xe];
  local_24 = 0;
  FUN_010aa080(param_1,param_2,*(undefined4 *)(param_1 + 0x44),8);
  FUN_010ab2d0(&local_20,&local_30,param_1,param_2);
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14

// hkStepInfo_hkStepInfo @ 0x01099430 (SporeApp(V2).c:2003909)
float * hkStepInfo_hkStepInfo(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  
  fVar1 = param_2 - param_1;
  *(float *)this = param_1;
  *(float *)((int)this + 4) = param_2;
  *(float *)((int)this + 8) = fVar1;
  if (fVar1 == 0.0) {
    *(undefined4 *)((int)this + 0xc) = 0;
    return this;
  }
  *(float *)((int)this + 0xc) = 1.0 / fVar1;
  return this;
}

// FUN_01099480 @ 0x01099480 (SporeApp(V2).c:2003928) [ci_lift, frame, vcall_unknown_this]
void FUN_01099480_ghidra(void *this, double param_1_, float *param_2)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  int *piVar1;
  int iVar2;
  float fVar3;
  float *pfVar4;
  float *pfVar5;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  pfVar4 = param_2;
  fVar3 = param_1;
  *(int *)((int)param_1 + 0x8c) = *(int *)((int)param_1 + 0x8c) + 1;
  param_2 = param_2 + 1;
  local_14 = 2;
  do {
    param_1 = *param_2;
    iVar2 = *(int *)((int)param_1 + 0x58);
    if ((*(char *)((int)param_1 + 0x9a) == '\0') && (*(float *)(iVar2 + 0x6c) != 0.0)) {
      FUN_0120a260(*pfVar4,(float *)(iVar2 + 0x10));
      *(undefined4 *)(iVar2 + 0x50) = *(undefined4 *)(iVar2 + 0x60);
      *(undefined4 *)(iVar2 + 0x54) = *(undefined4 *)(iVar2 + 100);
      *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(iVar2 + 0x68);
      *(undefined4 *)(iVar2 + 0x5c) = *(undefined4 *)(iVar2 + 0x6c);
      *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(iVar2 + 0x80);
      *(undefined4 *)(iVar2 + 0x74) = *(undefined4 *)(iVar2 + 0x84);
      *(undefined4 *)(iVar2 + 0x78) = *(undefined4 *)(iVar2 + 0x88);
      *(undefined4 *)(iVar2 + 0x7c) = *(undefined4 *)(iVar2 + 0x8c);
      *(float *)(iVar2 + 0x5c) = *pfVar4;
      *(undefined4 *)(iVar2 + 0x6c) = 0;
      FUN_010a3890((int)param_1,*(int **)((int)fVar3 + 0x78));
      if (*(int *)((int)this + 0x2c) == 1) {
        FUN_010a08b0((int)this,(int)param_1);
        collideEntitiesOfOneIslandContinuous((int)&param_1,1,*(undefined4 *)((int)fVar3 + 0x78));
      }
      else if (*(int *)((int)this + 0x2c) == 0) {
        iVar2 = *(int *)this;
        pfVar5 = hkStepInfo_hkStepInfo(local_10,*(float *)((int)fVar3 + 0xc),*(float *)((int)fVar3 + 0x18));
        (**(code **)(iVar2 + 0x2c))(&param_1,1,fVar3,pfVar5);
      }
    }
    param_2 = param_2 + 1;
    local_14 = local_14 + -1;
  } while (local_14 != 0);
  piVar1 = (int *)((int)fVar3 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)((int)fVar3 + 0x88) != 0)) &&
     (*(char *)((int)fVar3 + 0x94) == '\0')) {
    FUN_01082bf0((int)fVar3);
  }
  return;
}
#undef local_14
#undef local_10

// FUN_010995d0 @ 0x010995d0 (SporeApp(V2).c:2003984) [vcall_this]
#undef DAT_016e4178
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
void FUN_010995d0(char *param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  param_3[0xc0d] = 0x7f7fffee;
  param_3[0xc10] = 0;
  *param_3 = (int)(param_3 + 0xc);
  param_2[10] = *param_2 + 0x1a50;
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(param_1[8] * 0x3c + 0x1a24 + *param_2);
  FUN_010fc180(param_1,param_2,param_3);
  iVar1 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
  if ((*(int *)(DAT_016e4178 + 8) <= iVar1) || (*(int *)(DAT_016e4178 + 8) == iVar1)) {
    *(undefined4 *)(DAT_016e4178 + 4) = 1;
  }
  if ((*(int *)(DAT_016e4178 + 4) != 1) && ((int *)*param_3 != param_3 + 0xc)) {
    (**(code **)(**(int **)(param_1 + 0x10) + 0x14))
              ((void *)(*(int *)(param_1 + 0x10)), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),param_2,param_3);
  }
  return;
}
#undef DAT_016e4178
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// FUN_01099690 @ 0x01099690 (SporeApp(V2).c:2004008) [ci_lift, frame, vcall_this]
void FUN_01099690_ghidra(int param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x48);
  int *piVar1;
  float fVar2;
  undefined8 uVar3;
  int iVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar4 = param_1;
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "LtIntegrate";
    puVar7[3] = &DAT_014a1eb0;
    uVar3 = rdtsc();
    puVar7[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar7 + 4);
  }
  *(undefined4 *)(param_1 + 0x170) = *param_2;
  *(undefined4 *)(param_1 + 0x174) = param_2[1];
  *(undefined4 *)(param_1 + 0x178) = param_2[2];
  *(undefined4 *)(param_1 + 0x17c) = param_2[3];
  *(float *)(param_1 + 0x2a4) = *(float *)(param_1 + 0x2b0) * (float)param_2[2];
  *(float *)(param_1 + 0x2a8) = (float)*(int *)(param_1 + 0x2ac) * (float)param_2[3];
  fVar2 = *(float *)(param_1 + 0x2a4);
  *(float *)(param_1 + 400) = fVar2 * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x194) = fVar2 * *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x198) = fVar2 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x19c) = fVar2 * *(float *)(param_1 + 0x2c);
  fVar2 = (float)param_2[2];
  *(float *)(param_1 + 0x1a0) = fVar2 * *(float *)(param_1 + 0x20);
  *(float *)(param_1 + 0x1a4) = fVar2 * *(float *)(param_1 + 0x24);
  *(float *)(param_1 + 0x1a8) = fVar2 * *(float *)(param_1 + 0x28);
  *(float *)(param_1 + 0x1ac) = fVar2 * *(float *)(param_1 + 0x2c);
  sys_gui();
  cleanupDirtyIslands(param_1);
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "StActions";
    uVar3 = rdtsc();
    puVar7[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  piVar1 = (int *)(param_1 + 0x3c);
  param_1 = 0;
  if (0 < *piVar1) {
    do {
      iVar8 = *(int *)(*(int *)(iVar4 + 0x38) + param_1 * 4);
      iVar9 = 0;
      if (0 < *(int *)(iVar8 + 0x68)) {
        do {
          (**(code **)(**(int **)(*(int *)(iVar8 + 100) + iVar9 * 4) + 8))((void *)(*(int *)(*(int *)(iVar8 + 100) + iVar9 * 4)), iVar4 + 0x170);
          iVar9 = iVar9 + 1;
        } while (iVar9 < *(int *)(iVar8 + 0x68));
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(iVar4 + 0x3c));
  }
  iVar8 = *(int *)(iVar4 + 0x8c) + -1;
  *(int *)(iVar4 + 0x90) = *(int *)(iVar4 + 0x90) + 1;
  *(int *)(iVar4 + 0x8c) = iVar8;
  if (((iVar8 == 0) && (*(int *)(iVar4 + 0x88) != 0)) && (*(char *)(iVar4 + 0x94) == '\0')) {
    FUN_01082bf0(iVar4);
  }
  *(int *)(iVar4 + 0x8c) = *(int *)(iVar4 + 0x8c) + 1;
  fStack_34 = *(float *)(iVar4 + 0x1d4) * *(float *)(iVar4 + 0x2a8);
  uStack_48 = *(undefined4 *)(iVar4 + 0x2a4);
  uStack_c = *(undefined4 *)(iVar4 + 0x188);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_10 = *(undefined4 *)(iVar4 + 0x184);
  fStack_2c = *(float *)(iVar4 + 0x1dc) * *(float *)(iVar4 + 0x2a8);
  uStack_40 = param_2[2];
  uStack_38 = *(undefined4 *)(iVar4 + 0x2b0);
  uStack_44 = *(undefined4 *)(iVar4 + 0x2a8);
  uStack_3c = param_2[3];
  uStack_30 = *(undefined4 *)(iVar4 + 0x188);
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "StIntegrate";
    uVar3 = rdtsc();
    puVar7[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  iVar8 = *(int *)(iVar4 + 0x3c);
  while (iVar8 = iVar8 + -1, -1 < iVar8) {
    iVar9 = *(int *)(*(int *)(iVar4 + 0x38) + iVar8 * 4);
    if (*(int *)(iVar9 + 0xc) == 0) {
      pvVar5 = TlsGetValue(DAT_016e42a8);
      pvVar6 = TlsGetValue(DAT_016e42a4);
      if (pvVar6 < pvVar5) {
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = "TtSingleObj";
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
      }
      iVar10 = *(int *)(iVar9 + 0x40) + -1;
      if (-1 < iVar10) {
        do {
          (**(code **)(**(int **)(*(int *)(*(int *)(iVar9 + 0x3c) + iVar10 * 4) + 0x58) + 0x10))
                    ((void *)(*(int *)(*(int *)(*(int *)(iVar9 + 0x3c) + iVar10 * 4) + 0x58)), iVar4 + 0x170,iVar4 + 0x1a0);
          iVar10 = iVar10 + -1;
        } while (-1 < iVar10);
      }
      pvVar5 = TlsGetValue(DAT_016e42a8);
      pvVar6 = TlsGetValue(DAT_016e42a4);
      if (pvVar6 < pvVar5) {
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = &DAT_0149cc24;
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
      }
    }
    else {
      FUN_010a5070(iVar4 + 0x170,(float *)(iVar4 + 0x180),(int)&uStack_48,iVar9,
                   *(int **)(iVar9 + 0x3c),*(int *)(iVar9 + 0x40));
    }
    if (*(int *)(iVar4 + 0x148) != 0) {
      pvVar5 = TlsGetValue(DAT_016e42a8);
      pvVar6 = TlsGetValue(DAT_016e42a4);
      if (pvVar6 < pvVar5) {
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = "StPostIntegrateCb";
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
      }
      iVar9 = *(int *)(iVar4 + 0x3c);
      while (iVar9 = iVar9 + -1, -1 < iVar9) {
        fireIslandPostIntegrateCallback(iVar4,*(undefined4 *)(*(int *)(iVar4 + 0x38) + iVar9 * 4),param_2);
      }
    }
  }
  piVar1 = (int *)(iVar4 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar4 + 0x88) != 0)) && (*(char *)(iVar4 + 0x94) == '\0')) {
    FUN_01082bf0(iVar4);
  }
  if (*(int *)(iVar4 + 0x130) != 0) {
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "TtPostIntegrateCb";
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar7 + 3);
    }
    firePostIntegrateCallback(iVar4,param_2);
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = &DAT_0149cc24;
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar7 + 3);
    }
  }
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = &DAT_0143cd94;
    uVar3 = rdtsc();
    puVar7[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  return;
}
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38
#undef fStack_34
#undef uStack_30
#undef fStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_10
#undef uStack_c

// FUN_01099be0 @ 0x01099be0 (SporeApp(V2).c:2004210) [ci_lift, code_label, frame]
#undef DAT_016e4178
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
void FUN_01099be0_ghidra(int param_1, int param_2, undefined4 param_3, undefined *param_4)
{
  GHIDRA_FRAME(0x3078);
  extern uint LAB_01099c91();
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
#define local_3074 GHIDRA_FVAR(int, 0x3074)
#define local_3070 GHIDRA_FARR(undefined4, [2], 0x3070)
#define local_3068 GHIDRA_FVAR(int, 0x3068)
#define local_3060 GHIDRA_FARR(undefined1, [12340], 0x3060)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x1099bf0;
  long_4a34f0(local_3070);
  FUN_0107e5b0(local_3070,param_2);
  local_2c = 0x7f7fffee;
  local_3074 = 0;
  if (0 < param_2) {
    do {
      iVar1 = *(int *)(param_1 + local_3074 * 4);
      FUN_0107de70(local_3070,iVar1 + 0x1c,0);
      iVar4 = 0;
      if (0 < *(int *)(iVar1 + 0x44)) {
        do {
          iVar2 = *(int *)(iVar1 + 0x40);
          uVar3 = long_findKey(local_3070,*(uint *)(iVar2 + 4 + iVar4 * 8));
          if ((local_3068 < (int)uVar3) &&
             ((*(code *)param_4)(*(undefined4 *)(iVar2 + iVar4 * 8),param_3,local_3060),
             *(int *)(DAT_016e4178 + 4) == 1)) goto LAB_01099c91;
          iVar4 = iVar4 + 1;
        } while (iVar4 < *(int *)(iVar1 + 0x44));
      }
      local_3074 = local_3074 + 1;
    } while (local_3074 < param_2);
  }
LAB_01099c91: ;
  long_4a3540(local_3070);
  return;
}
#undef local_3074
#undef local_3070
#undef local_3068
#undef local_3060
#undef local_2c
#undef uStack_14
#undef DAT_016e4178
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// FUN_01099cb0 @ 0x01099cb0 (SporeApp(V2).c:2004254) [code_label]
void FUN_01099cb0(int param_1, int param_2, int param_3)
{
  extern uint LAB_01099670();
  FUN_01099be0(param_1,param_2,*(undefined4 *)(param_3 + 0x78),&LAB_01099670);
  return;
}

// collideEntitiesBroadPhaseDiscrete @ 0x01099cd0 (SporeApp(V2).c:2004263) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_016e4174
#undef DAT_016e4178
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
void collideEntitiesBroadPhaseDiscrete_ghidra(int *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0109a161();
  undefined4 stack0xffffffcc;
  int iVar1;
  undefined8 uVar2;
  LPVOID pvVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int *unaff_EBX;
  uint uVar11;
  int iVar12;
  code *pcVar13;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  piVar8 = param_1;
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "LtBroadPhase";
    puVar5[3] = "InitMem";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 4);
  }
  uVar7 = *(uint *)(param_3 + 0x2e8);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0x80000000;
  piVar6 = TlsGetValue(DAT_016e4174);
  local_14 = piVar6[8];
  uVar9 = uVar7 * 8 + 0x10 & 0xfffffff0;
  uVar11 = local_14 + uVar9;
  if ((uint)piVar6[0xb] < uVar11) {
    local_14 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), uVar9);
  }
  else {
    piVar6[8] = uVar11;
  }
  local_10[0] = 0;
  local_10[1] = 0;
  local_18 = uVar7 | 0x80000000;
  uVar7 = *(uint *)(param_3 + 0x2e8);
  local_10[2] = 0x80000000;
  local_20 = local_14;
  piVar6 = TlsGetValue(DAT_016e4174);
  local_10[3] = piVar6[8];
  uVar9 = uVar7 * 8 + 0x10 & 0xfffffff0;
  uVar11 = local_10[3] + uVar9;
  if ((uint)piVar6[0xb] < uVar11) {
    local_10[3] = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), uVar9);
  }
  else {
    piVar6[8] = uVar11;
  }
  local_10[2] = uVar7 | 0x80000000;
  local_10[0] = local_10[3];
  piVar6 = TlsGetValue(DAT_016e4174);
  uVar7 = piVar6[8];
  iVar10 = param_2 * 0x20 + 0x10;
  uVar11 = uVar7 + iVar10;
  if ((uint)piVar6[0xb] < uVar11) {
    uVar7 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), iVar10);
  }
  else {
    piVar6[8] = uVar11;
  }
  piVar6 = TlsGetValue(DAT_016e4174);
  iVar10 = piVar6[8];
  uVar9 = param_2 * 4 + 0x10U & 0xfffffff0;
  uVar11 = uVar9 + iVar10;
  if ((uint)piVar6[0xb] < uVar11) {
    iVar10 = (**(code **)(*piVar6 + 0xc))((void *)(piVar6), uVar9);
  }
  else {
    piVar6[8] = uVar11;
  }
  local_24 = (int *)ghidra_f2p((*(float *)(*(int *)(param_3 + 0x78) + 8) * 0.5));
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "StCalcAabbs";
    uVar2 = rdtsc();
    local_28 = (int)uVar2;
    puVar5[1] = local_28;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  if (-1 < param_2 + -1) {
    iVar12 = iVar10 - (int)param_1;
    param_1 = (int *)param_2;
    uVar11 = uVar7;
    do {
      iVar1 = *piVar8;
      *(int *)((int)piVar8 + iVar12) = iVar1 + 0x30;
      (**(code **)(**(int **)(iVar1 + 0x1c) + 0xc))((void *)(*(int *)(iVar1 + 0x1c)), *(undefined4 *)(iVar1 + 0x24),local_24,uVar11);
      uVar11 = uVar11 + 0x20;
      piVar8 = piVar8 + 1;
      param_1 = (int *)((int)param_1 + -1);
    } while (param_1 != (int *)0x0);
  }
  pvVar3 = TlsGetValue(DAT_016e42a8);
  pvVar4 = TlsGetValue(DAT_016e42a4);
  if (pvVar4 < pvVar3) {
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = "St3AxisSweep";
    uVar2 = rdtsc();
    puVar5[1] = (int)uVar2;
    TlsSetValue(DAT_016e42a4,puVar5 + 3);
  }
  (**(code **)(**(int **)(param_3 + 100) + 0x1c))((void *)(*(int *)(param_3 + 100)), iVar10,uVar7,param_2,&local_20,local_10);
  piVar8 = TlsGetValue(DAT_016e4174);
  piVar8[8] = iVar10;
  if (iVar10 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), iVar10);
  }
  piVar8 = TlsGetValue(DAT_016e4174);
  piVar8[8] = uVar7;
  if (uVar7 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), uVar7);
  }
  pcVar13 = ((code *)TlsSetValue);
  if (local_20 + iVar10 < 1) {
LAB_0109a120: ;
    pvVar3 = TlsGetValue(DAT_016e42a8);
    pvVar4 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 <= pvVar4) goto LAB_0109a161;
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0143cd94;
    uVar2 = rdtsc();
    local_10[2] = (int)uVar2;
  }
  else {
    pvVar3 = TlsGetValue(DAT_016e42a8);
    pvVar4 = TlsGetValue(DAT_016e42a4);
    pcVar13 = ((code *)TlsSetValue);
    if (pvVar4 < pvVar3) {
      puVar5 = TlsGetValue(DAT_016e42a4);
      *puVar5 = "StRemoveDup";
      pcVar13 = ((code *)TlsSetValue);
      uVar2 = rdtsc();
      local_10[2] = (int)uVar2;
      puVar5[1] = local_10[2];
      TlsSetValue(DAT_016e42a4,puVar5 + 3);
    }
    FUN_010cc560((int *)&stack0xffffffcc,(int *)&local_24);
    pvVar3 = TlsGetValue(DAT_016e42a8);
    pvVar4 = TlsGetValue(DAT_016e42a4);
    if (pvVar4 < pvVar3) {
      puVar5 = TlsGetValue(DAT_016e42a4);
      *puVar5 = "StRemoveAgt";
      uVar2 = rdtsc();
      local_10[2] = (int)uVar2;
      puVar5[1] = local_10[2];
      (*pcVar13)(DAT_016e42a4,puVar5 + 3);
    }
    removePairs(*(void **)(param_3 + 0x68),local_24,local_20);
    iVar12 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
    if (iVar12 < *(int *)(DAT_016e4178 + 8)) {
      iVar12 = *(int *)(DAT_016e4178 + 8) - iVar12;
    }
    else {
      iVar12 = 0;
    }
    if (iVar10 * 0x280 <= iVar12) {
      pvVar3 = TlsGetValue(DAT_016e42a8);
      pvVar4 = TlsGetValue(DAT_016e42a4);
      if (pvVar4 < pvVar3) {
        puVar5 = TlsGetValue(DAT_016e42a4);
        *puVar5 = "StAddAgt";
        uVar2 = rdtsc();
        local_10[2] = (int)uVar2;
        puVar5[1] = local_10[2];
        (*pcVar13)(DAT_016e42a4,puVar5 + 3);
      }
      if (*(int *)(param_3 + 0x7c) == 0) {
        piVar8 = (int *)0x0;
      }
      else {
        piVar8 = (int *)(*(int *)(param_3 + 0x7c) + 8);
      }
      addPairs(*(void **)(param_3 + 0x68),unaff_EBX,iVar10,piVar8);
      goto LAB_0109a120;
    }
    *(undefined4 *)(DAT_016e4178 + 4) = 1;
    pvVar3 = TlsGetValue(DAT_016e42a8);
    pvVar4 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 <= pvVar4) goto LAB_0109a161;
    puVar5 = TlsGetValue(DAT_016e42a4);
    *puVar5 = &DAT_0143cd94;
    uVar2 = rdtsc();
    local_10[2] = (int)uVar2;
  }
  puVar5[1] = local_10[2];
  (*pcVar13)(DAT_016e42a4,puVar5 + 3);
LAB_0109a161: ;
  uVar11 = local_18;
  piVar8 = TlsGetValue(DAT_016e4174);
  piVar8[8] = uVar11;
  if (uVar11 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), uVar11);
  }
  if ((local_1c & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,local_24,local_1c << 3,0x14);
  }
  piVar8 = TlsGetValue(DAT_016e4174);
  piVar8[8] = local_28;
  if (local_28 == piVar8[10]) {
    (**(code **)(*piVar8 + 0x10))((void *)(piVar8), local_28);
  }
  if ((uVar7 & 0x80000000) == 0) {
    pvVar3 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar3,unaff_EBX,uVar7 << 3,0x14);
  }
  return;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef DAT_016e4174
#undef DAT_016e4178
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// FUN_0109a200 @ 0x0109a200 (SporeApp(V2).c:2004494) [ci_lift]
#undef DAT_016e4178
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
void FUN_0109a200_ghidra(int param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  int iVar8;
  code *pcVar9;
  
  iVar4 = param_1;
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "LtSimulate";
    puVar7[3] = "Collide";
    uVar3 = rdtsc();
    puVar7[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar7 + 4);
  }
  *(undefined4 *)(param_1 + 0x170) = *param_2;
  *(undefined4 *)(param_1 + 0x174) = param_2[1];
  *(undefined4 *)(param_1 + 0x178) = param_2[2];
  iVar8 = *(int *)(param_1 + 0x78);
  *(undefined4 *)(param_1 + 0x17c) = param_2[3];
  *(undefined4 *)(iVar8 + 0x10) = *param_2;
  *(undefined4 *)(iVar8 + 0x14) = param_2[1];
  *(undefined4 *)(iVar8 + 0x18) = param_2[2];
  *(undefined4 *)(iVar8 + 0x1c) = param_2[3];
  iVar8 = 0;
  *(float *)(param_1 + 0x2a4) = *(float *)(param_1 + 0x2b0) * (float)param_2[2];
  *(float *)(param_1 + 0x2a8) = (float)*(int *)(param_1 + 0x2ac) * (float)param_2[3];
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x38) + iVar8 * 4);
      collideEntitiesBroadPhaseDiscrete(*(int **)(iVar2 + 0x3c),*(int *)(iVar2 + 0x40),param_1);
      if (*(int *)(DAT_016e4178 + 4) == 1) {
        piVar1 = (int *)(param_1 + 0x8c);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(param_1 + 0x88) != 0)) &&
           (*(char *)(param_1 + 0x94) == '\0')) {
          FUN_01082bf0(param_1);
        }
        pvVar5 = TlsGetValue(DAT_016e42a8);
        pvVar6 = TlsGetValue(DAT_016e42a4);
        if (pvVar5 <= pvVar6) {
          return;
        }
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = &DAT_0143cd94;
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
                    // WARNING: Could not recover jumptable at 0x0109a416. Too many branches
                    // WARNING: Treating indirect jump as call
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
        return;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x3c));
  }
  piVar1 = (int *)(param_1 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0')) {
    FUN_01082bf0(param_1);
  }
  piVar1 = (int *)(param_1 + 0x3c);
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  param_1 = 0;
  if (0 < *piVar1) {
    do {
      iVar8 = *(int *)(*(int *)(iVar4 + 0x38) + param_1 * 4);
      piVar1 = *(int **)(iVar4 + 0x78);
      pvVar5 = TlsGetValue(DAT_016e42a8);
      pvVar6 = TlsGetValue(DAT_016e42a4);
      pcVar9 = ((code *)TlsSetValue);
      if (pvVar6 < pvVar5) {
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = "TtNarrowPhase";
        pcVar9 = ((code *)TlsSetValue);
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
      }
      piVar1[10] = *piVar1 + 0x1a50;
      *(undefined1 *)(piVar1 + 3) = 0;
      C_0O_EGCAPGAI_TtNarrowPhase_AA((int *)(iVar8 + 0x4c),piVar1);
      pvVar5 = TlsGetValue(DAT_016e42a8);
      pvVar6 = TlsGetValue(DAT_016e42a4);
      if (pvVar6 < pvVar5) {
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = &DAT_0149cc24;
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
        (*pcVar9)(DAT_016e42a4,puVar7 + 3);
      }
      if (*(int *)(DAT_016e4178 + 4) == 1) {
        piVar1 = (int *)(iVar4 + 0x8c);
        *piVar1 = *piVar1 + -1;
        if (((*piVar1 == 0) && (*(int *)(iVar4 + 0x88) != 0)) && (*(char *)(iVar4 + 0x94) == '\0'))
        {
          FUN_01082bf0(iVar4);
        }
        pvVar5 = TlsGetValue(DAT_016e42a8);
        pvVar6 = TlsGetValue(DAT_016e42a4);
        if (pvVar5 <= pvVar6) {
          return;
        }
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = &DAT_0143cd94;
        uVar3 = rdtsc();
        puVar7[1] = (int)uVar3;
        (*pcVar9)(DAT_016e42a4,puVar7 + 3);
        return;
      }
      if (*(int *)(iVar4 + 0x154) != 0) {
        pvVar5 = TlsGetValue(DAT_016e42a8);
        pvVar6 = TlsGetValue(DAT_016e42a4);
        if (pvVar6 < pvVar5) {
          puVar7 = TlsGetValue(DAT_016e42a4);
          *puVar7 = "TtIslandPostCollideCb";
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          (*pcVar9)(DAT_016e42a4,puVar7 + 3);
        }
        hkWorldCallbackUtil_fireIslandPostCollideCallback(iVar4,iVar8,param_2);
        pvVar5 = TlsGetValue(DAT_016e42a8);
        pvVar6 = TlsGetValue(DAT_016e42a4);
        if (pvVar6 < pvVar5) {
          puVar7 = TlsGetValue(DAT_016e42a4);
          *puVar7 = &DAT_0149cc24;
          uVar3 = rdtsc();
          puVar7[1] = (int)uVar3;
          (*pcVar9)(DAT_016e42a4,puVar7 + 3);
        }
      }
      param_1 = param_1 + 1;
    } while (param_1 < *(int *)(iVar4 + 0x3c));
  }
  piVar1 = (int *)(iVar4 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(iVar4 + 0x88) != 0)) && (*(char *)(iVar4 + 0x94) == '\0')) {
    FUN_01082bf0(iVar4);
  }
  if (*(int *)(iVar4 + 0x13c) != 0) {
    pvVar5 = TlsGetValue(DAT_016e42a8);
    pvVar6 = TlsGetValue(DAT_016e42a4);
    if (pvVar6 < pvVar5) {
      puVar7 = TlsGetValue(DAT_016e42a4);
      *puVar7 = "StPostCollideCB";
      uVar3 = rdtsc();
      puVar7[1] = (int)uVar3;
      TlsSetValue(DAT_016e42a4,puVar7 + 3);
    }
    hkWorldCallbackUtil_firePostCollideCallback(iVar4,param_2);
  }
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar5 <= pvVar6) {
    return;
  }
  puVar7 = TlsGetValue(DAT_016e42a4);
  *puVar7 = &DAT_0143cd94;
  uVar3 = rdtsc();
  puVar7[1] = (int)uVar3;
                    // WARNING: Could not recover jumptable at 0x0109a61d. Too many branches
                    // WARNING: Treating indirect jump as call
  TlsSetValue(DAT_016e42a4,puVar7 + 3);
  return;
}
#undef DAT_016e4178
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// FUN_0109a6a0 @ 0x0109a6a0 (SporeApp(V2).c:2004671) [ci_lift, frame, vcall_this]
void FUN_0109a6a0_ghidra(int *param_1, int param_2, void *param_3)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
#define local_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int *)((int)param_3 + 0x8c) == 0) {
    local_c = *(float *)((int)param_3 + 0x18);
    *(undefined4 *)((int)param_3 + 0x8c) = 1;
    local_10 = *(float *)((int)param_3 + 0xc);
    local_8 = local_c - local_10;
    if (local_8 == 0.0) {
      local_4 = 0.0;
    }
    else {
      local_4 = 1.0 / local_8;
    }
    iVar2 = *(int *)((int)param_3 + 0x78);
    *(float *)(iVar2 + 0x10) = local_10;
    *(float *)(iVar2 + 0x14) = local_c;
    *(float *)(iVar2 + 0x18) = local_8;
    iVar1 = 0;
    *(float *)(iVar2 + 0x1c) = local_4;
    if (0 < param_2) {
      do {
        iVar2 = param_1[iVar1];
        FUN_0120a260(*(float *)((int)param_3 + 0xc),(float *)(*(int *)(iVar2 + 0x58) + 0x10));
        (**(code **)(**(int **)(iVar2 + 0x58) + 0xc))((void *)(*(int *)(iVar2 + 0x58)), &local_10);
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_2);
    }
    collideEntitiesBroadPhaseDiscrete(param_1,param_2,(int)param_3);
    iVar2 = 0;
    if (0 < param_2) {
      do {
        FUN_010a3890(param_1[iVar2],*(int **)((int)param_3 + 0x78));
        iVar2 = iVar2 + 1;
      } while (iVar2 < param_2);
    }
    FUN_01099be0((int)param_1,param_2,*(undefined4 *)((int)param_3 + 0x78),FUN_010995d0);
    iVar2 = *(int *)((int)param_3 + 0x8c) + -1;
    *(int *)((int)param_3 + 0x8c) = iVar2;
    if (((iVar2 == 0) && (*(int *)((int)param_3 + 0x88) != 0)) &&
       (*(char *)((int)param_3 + 0x94) == '\0')) {
      FUN_01082bf0((int)param_3);
    }
    return;
  }
  local_14 = (undefined2)param_2;
  local_1c[0] = 0x16;
  local_18 = param_1;
  FUN_010829d0(param_3,(undefined4 *)local_1c);
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0109a800 @ 0x0109a800 (SporeApp(V2).c:2004735) [ci_lift]
void FUN_0109a800_ghidra(int *param_1, int param_2, int param_3, undefined4 *param_4)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  uVar2 = *param_4;
  uVar3 = param_4[1];
  uVar4 = param_4[2];
  uVar5 = param_4[3];
  iVar6 = *(int *)(param_3 + 0x78);
  *(undefined4 *)(iVar6 + 0x10) = *param_4;
  *(undefined4 *)(iVar6 + 0x14) = param_4[1];
  *(undefined4 *)(iVar6 + 0x18) = param_4[2];
  *(undefined4 *)(iVar6 + 0x1c) = param_4[3];
  *(int *)(param_3 + 0x8c) = *(int *)(param_3 + 0x8c) + 1;
  collideEntitiesBroadPhaseDiscrete(param_1,param_2,param_3);
  FUN_01099be0((int)param_1,param_2,iVar6,FUN_010995d0);
  piVar1 = (int *)(param_3 + 0x8c);
  *piVar1 = *piVar1 + -1;
  if (((*piVar1 == 0) && (*(int *)(param_3 + 0x88) != 0)) && (*(char *)(param_3 + 0x94) == '\0')) {
    FUN_01082bf0(param_3);
  }
  *(undefined4 *)(iVar6 + 0x10) = uVar2;
  *(undefined4 *)(iVar6 + 0x14) = uVar3;
  *(undefined4 *)(iVar6 + 0x18) = uVar4;
  *(undefined4 *)(iVar6 + 0x1c) = uVar5;
  return;
}

// hkDiscreteSimulation_stepDeltaTime @ 0x0109a8d0 (SporeApp(V2).c:2004771) [frame, vcall_this]
#undef DAT_016e4174
#undef DAT_016e4178
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
undefined4 hkDiscreteSimulation_stepDeltaTime(void *this, int param_1, undefined4 param_2, double param_3_)
{
  GHIDRA_FRAME(0x18);
  float param_3 = (float)param_3_;
  undefined8 uVar1;
  LPVOID pvVar2;
  LPVOID pvVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  local_18 = this;
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtSimulate";
    uVar1 = rdtsc();
    local_14 = (undefined4)uVar1;
    puVar4[1] = local_14;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  *(float *)((int)this + 8) = param_3;
  iVar5 = FUN_01082ca0(param_1);
  pvVar2 = TlsGetValue(DAT_016e4174);
  if ((*(int *)((int)pvVar2 + 0x2c) - *(int *)((int)pvVar2 + 0x20)) + -0x10 < iVar5) {
    iVar6 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
    if (iVar6 < *(int *)(DAT_016e4178 + 8)) {
      iVar6 = *(int *)(DAT_016e4178 + 8) - iVar6;
    }
    else {
      iVar6 = 0;
    }
    if (iVar6 < iVar5) {
      *(undefined4 *)(DAT_016e4178 + 4) = 1;
      pvVar2 = TlsGetValue(DAT_016e42a8);
      pvVar3 = TlsGetValue(DAT_016e42a4);
      if (pvVar3 < pvVar2) {
        puVar4 = TlsGetValue(DAT_016e42a4);
        *puVar4 = &DAT_0149cc24;
        uVar1 = rdtsc();
        puVar4[1] = (int)uVar1;
        TlsSetValue(DAT_016e42a4,puVar4 + 3);
      }
      return 1;
    }
  }
  local_c = param_3 + *(float *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
  *(float *)(param_1 + 0x18) = local_c;
  *(float *)(param_1 + 0x10) = local_c;
  local_10 = *(float *)(param_1 + 0x14);
  local_8 = local_c - local_10;
  if (local_8 == 0.0) {
    local_4 = 0.0;
  }
  else {
    local_4 = 1.0 / local_8;
  }
  (**(code **)(**(int **)(param_1 + 0x5c) + 0xc))((void *)(*(int *)(param_1 + 0x5c)), param_1,&local_10);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtIntegrate";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  FUN_01099690(param_1,&local_18);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtCollide";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  FUN_0109a200(param_1,&local_18);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  if (*(int *)(DAT_016e4178 + 4) == 1) {
    pvVar2 = TlsGetValue(DAT_016e42a8);
    pvVar3 = TlsGetValue(DAT_016e42a4);
    if (pvVar3 < pvVar2) {
      puVar4 = TlsGetValue(DAT_016e42a4);
      *puVar4 = &DAT_0149cc24;
      uVar1 = rdtsc();
      puVar4[1] = (int)uVar1;
      TlsSetValue(DAT_016e42a4,puVar4 + 3);
    }
    return 2;
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = "TtPostSimulateCb";
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  FUN_0109f5a0(param_1,&local_18);
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  pvVar2 = TlsGetValue(DAT_016e42a8);
  pvVar3 = TlsGetValue(DAT_016e42a4);
  if (pvVar3 < pvVar2) {
    puVar4 = TlsGetValue(DAT_016e42a4);
    *puVar4 = &DAT_0149cc24;
    uVar1 = rdtsc();
    puVar4[1] = (int)uVar1;
    TlsSetValue(DAT_016e42a4,puVar4 + 3);
  }
  return 0;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#undef DAT_016e4178
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// FUN_0109ae00 @ 0x0109ae00 (SporeApp(V2).c:2004981) [vcall_this]
void FUN_0109ae00(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar1 = param_1[1];
    if (*(char *)(iVar1 + 4) == '\x03') {
      return;
    }
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
    (**(code **)(*(int *)(*(int *)(iVar2 + 0x10) + iVar2) + 0x20))((void *)(*(int *)(iVar2 + 0x10) + iVar2), *(char *)(iVar1 + 5) + iVar1);
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 4) != '\x03') {
    return;
  }
  iVar2 = *(char *)(iVar2 + 5) + iVar2;
                    // WARNING: Could not recover jumptable at 0x0109ae57. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(*(int *)(iVar2 + 0x10) + iVar2) + 0x20))((void *)(*(int *)(iVar2 + 0x10) + iVar2));
  return;
}

// hkWorldObject_removeReference @ 0x0109ae60 (SporeApp(V2).c:2005009) [ci_lift, unknown_ret, vcall_this]
undefined4 hkWorldObject_removeReference_ghidra(undefined4 *param_1)
{
  if ((*(short *)(param_1 + 1) != 0) &&
     (*(short *)((int)param_1 + 6) = *(short *)((int)param_1 + 6) + -1,
     *(short *)((int)param_1 + 6) == 0)) {
    (**(code **)*param_1)((void *)(param_1), 1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0109aed0 @ 0x0109aed0 (SporeApp(V2).c:2005022)
void FUN_0109aed0(void *this, int param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar7 = param_2[1];
  uVar1 = *(int *)((int)this + 4) + iVar7;
  iVar4 = *(int *)((int)this + 4) - param_1;
  uVar5 = *(uint *)((int)this + 8) & 0x3fffffff;
  if ((int)uVar5 < (int)uVar1) {
    uVar5 = uVar5 * 2;
    if ((int)uVar5 <= (int)uVar1) {
      uVar5 = uVar1;
    }
    FUN_0107f4a0(this,uVar5,0x14);
  }
  iVar3 = *(int *)this;
  iVar6 = param_1 * 0x14;
  iVar2 = iVar3 + (iVar7 + param_1) * 0x14;
  iVar8 = iVar4 + -1;
  if (-1 < iVar8) {
    puVar9 = (undefined4 *)(iVar2 + iVar8 * 0x14);
    param_1 = iVar4;
    do {
      puVar10 = (undefined4 *)(((iVar3 + iVar6) - iVar2) + (int)puVar9);
      *puVar9 = *puVar10;
      puVar9[1] = puVar10[1];
      puVar9[2] = puVar10[2];
      puVar9[3] = puVar10[3];
      puVar9[4] = puVar10[4];
      puVar9 = puVar9 + -5;
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  iVar4 = *param_2;
  iVar6 = *(int *)this + iVar6;
  if (iVar7 + -1 < 0) {
    *(uint *)((int)this + 4) = uVar1;
    return;
  }
  puVar9 = (undefined4 *)(iVar6 + (iVar7 + -1) * 0x14);
  do {
    puVar10 = (undefined4 *)((iVar4 - iVar6) + (int)puVar9);
    *puVar9 = *puVar10;
    puVar9[1] = puVar10[1];
    puVar9[2] = puVar10[2];
    puVar9[3] = puVar10[3];
    iVar7 = iVar7 + -1;
    puVar9[4] = puVar10[4];
    puVar9 = puVar9 + -5;
  } while (iVar7 != 0);
  *(uint *)((int)this + 4) = uVar1;
  return;
}

// hkWorldOperationQueue_queueOperation @ 0x0109afe0 (SporeApp(V2).c:2005088) [global_type_by_use, vcall_this]
void hkWorldOperationQueue_queueOperation(void *this, undefined4 *param_1)
{
  short *psVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  int iVar8;
  
  hkCriticalSection_enter((LPCRITICAL_SECTION)((int)this + 0x20));
  if (*(uint *)((int)this + 4) == (*(uint *)((int)this + 8) & 0x3fffffff)) {
    reserveMore(this,0x14);
  }
  iVar8 = *(int *)((int)this + 4);
  iVar4 = *(int *)this;
  *(int *)((int)this + 4) = iVar8 + 1;
  piVar2 = (int *)(*(int *)((int)this + 0xc) + 0x88);
  *piVar2 = *piVar2 + 1;
  puVar3 = (undefined4 *)(iVar4 + iVar8 * 0x14);
  memCpy(puVar3,param_1,0x14);
  switch(*(undefined1 *)puVar3) {
  case 1: ;
  case 2: ;
  case 3: ;
  case 4: ;
  case 8: ;
  case 9: ;
  case 10: ;
  case 0xb: ;
  case 0xd: ;
  case 0xe: ;
  case 0x12: ;
  case 0x13: ;
  case 0x15: ;
  case 0x17: ;
  case 0x18: ;
  case 0x19: ;
  case 0x1a: ;
  case 0x1b: ;
  case 0x1c: ;
  case 0x20: ;
  case 0x21: ;
  case 0x22: ;
    iVar8 = puVar3[1];
    goto LAB_0109b32f;
  case 5: ;
    if (*(short *)(puVar3[1] + 4) != 0) {
      psVar1 = (short *)(puVar3[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    iVar8 = puVar3[2];
LAB_0109b32f: ;
    if (*(short *)(iVar8 + 4) != 0) {
      *(short *)(iVar8 + 6) = *(short *)(iVar8 + 6) + 1;
    }
    break;
  case 6: ;
    puVar7 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), (uint)*(ushort *)(puVar3 + 2) << 2,4)
    ;
    puVar3[1] = puVar7;
    memCpy(puVar7,(undefined4 *)param_1[1],(uint)*(ushort *)(param_1 + 2) << 2);
    piVar6 = (int *)puVar3[1];
    piVar2 = piVar6 + *(ushort *)(puVar3 + 2);
    for (; piVar6 < piVar2; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 7: ;
    puVar7 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), (uint)*(ushort *)(puVar3 + 2) << 2,4)
    ;
    puVar3[1] = puVar7;
    memCpy(puVar7,(undefined4 *)param_1[1],(uint)*(ushort *)(param_1 + 2) << 2);
    piVar6 = (int *)puVar3[1];
    piVar2 = piVar6 + *(ushort *)(puVar3 + 2);
    for (; piVar6 < piVar2; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 0xc: ;
    if (*(short *)(puVar3[1] + 4) != 0) {
      psVar1 = (short *)(puVar3[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    if (*(short *)(puVar3[2] + 4) != 0) {
      psVar1 = (short *)(puVar3[2] + 6);
      *psVar1 = *psVar1 + 1;
    }
    if (*(char *)((int)this + 0x1c) != '\0') {
      if (*(uint *)((int)this + 0x14) == (*(uint *)((int)this + 0x18) & 0x3fffffff)) {
        reserveMore((int *)((int)this + 0x10),0x14);
      }
      puVar7 = (undefined4 *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 0x14);
      *puVar7 = *puVar3;
      puVar7[1] = puVar3[1];
      puVar7[2] = puVar3[2];
      puVar7[3] = puVar3[3];
      puVar7[4] = puVar3[4];
      *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
    }
    break;
  case 0xf: ;
    puVar7 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), (uint)*(ushort *)(puVar3 + 2) << 2,4)
    ;
    puVar3[1] = puVar7;
    memCpy(puVar7,(undefined4 *)param_1[1],(uint)*(ushort *)(param_1 + 2) << 2);
    piVar6 = (int *)puVar3[1];
    piVar2 = piVar6 + *(ushort *)(puVar3 + 2);
    for (; piVar6 < piVar2; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 0x10: ;
    puVar7 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), (uint)*(ushort *)(puVar3 + 2) << 2,4)
    ;
    puVar3[1] = puVar7;
    memCpy(puVar7,(undefined4 *)param_1[1],(uint)*(ushort *)(param_1 + 2) << 2);
    piVar6 = (int *)puVar3[1];
    piVar2 = piVar6 + *(ushort *)(puVar3 + 2);
    for (; piVar6 < piVar2; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 0x11: ;
    if (*(short *)(puVar3[1] + 4) != 0) {
      psVar1 = (short *)(puVar3[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    puVar7 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x20,0x24);
    if (puVar7 == (undefined4 *)0x0) {
      puVar3[2] = 0;
    }
    else {
      puVar5 = (undefined4 *)param_1[2];
      *puVar7 = *puVar5;
      puVar7[1] = puVar5[1];
      puVar7[2] = puVar5[2];
      puVar7[3] = puVar5[3];
      puVar7[4] = puVar5[4];
      puVar7[5] = puVar5[5];
      puVar7[6] = puVar5[6];
      puVar7[7] = puVar5[7];
      puVar3[2] = puVar7;
    }
    break;
  case 0x16: ;
    puVar7 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), (uint)*(ushort *)(puVar3 + 2) << 2,4)
    ;
    puVar3[1] = puVar7;
    memCpy(puVar7,(undefined4 *)param_1[1],(uint)*(ushort *)(param_1 + 2) << 2);
    piVar6 = (int *)puVar3[1];
    piVar2 = piVar6 + *(ushort *)(puVar3 + 2);
    for (; piVar6 < piVar2; piVar6 = piVar6 + 1) {
      if (*(short *)(*piVar6 + 4) != 0) {
        psVar1 = (short *)(*piVar6 + 6);
        *psVar1 = *psVar1 + 1;
      }
    }
    break;
  case 0x1d: ;
    if (*(short *)(puVar3[1] + 4) != 0) {
      psVar1 = (short *)(puVar3[1] + 6);
      *psVar1 = *psVar1 + 1;
    }
    goto LAB_0109b31e;
  case 0x1e: ;
    hkWorldObject_removeReference((undefined4 *)puVar3[1]);
LAB_0109b31e: ;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + -1;
    piVar2 = (int *)(*(int *)((int)this + 0xc) + 0x88);
    *piVar2 = *piVar2 + -1;
  }
  *(undefined4 *)((int)this + 0x38) = 0xffffffff;
  *(undefined4 *)((int)this + 0x3c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x20));
  return;
}

// FUN_0109b3e0 @ 0x0109b3e0 (SporeApp(V2).c:2005283)
undefined4 * FUN_0109b3e0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 8) = 0x80000000;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x18) = 0x80000000;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)((int)this + 0x20),4000);
  *(undefined4 *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x1c) = 0;
  return this;
}

// FUN_0109b420 @ 0x0109b420 (SporeApp(V2).c:2005300)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0109b420(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 8));
  if (-1 < (int)param_1[6]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[4],(param_1[6] & 0x3fffffff) * 0x14,0x14);
  }
  if (-1 < (int)param_1[2]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)*param_1,(param_1[2] & 0x3fffffff) * 0x14,0x14);
  }
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// hkWorldOperationQueue_executeAllPending @ 0x0109b490 (SporeApp(V2).c:2005319) [ci_lift, code_label, frame, global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void hkWorldOperationQueue_executeAllPending_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x1b8);
  extern uint LAB_0109ae80();
  extern uint LAB_0109b804();
  uint uVar1;
  int *piVar2;
  void *this;
  int iVar3;
  undefined1 *puVar4;
  LPVOID pvVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
#define uStack_1b6 GHIDRA_FVAR(undefined1, 0x1b6)
#define uStack_1b5 GHIDRA_FVAR(undefined1, 0x1b5)
#define puStack_1b4 GHIDRA_FVAR(undefined4 *, 0x1b4)
#define iStack_1b0 GHIDRA_FVAR(int, 0x1b0)
#define iStack_1ac GHIDRA_FVAR(int, 0x1ac)
#define local_1a8 GHIDRA_FVAR(int, 0x1a8)
#define iStack_1a4 GHIDRA_FVAR(int, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined4, 0x1a0)
#define uStack_19c GHIDRA_FVAR(undefined4, 0x19c)
#define uStack_198 GHIDRA_FVAR(undefined4, 0x198)
#define uStack_194 GHIDRA_FVAR(undefined4, 0x194)
#define uStack_190 GHIDRA_FVAR(undefined4, 0x190)
#define uStack_18c GHIDRA_FVAR(undefined4, 0x18c)
#define uStack_188 GHIDRA_FVAR(undefined4, 0x188)
#define uStack_184 GHIDRA_FVAR(undefined4, 0x184)
#define uStack_180 GHIDRA_FVAR(undefined4, 0x180)
#define uStack_17c GHIDRA_FVAR(undefined4, 0x17c)
#define uStack_178 GHIDRA_FVAR(undefined4, 0x178)
#define uStack_174 GHIDRA_FVAR(undefined4, 0x174)
#define uStack_170 GHIDRA_FVAR(undefined4, 0x170)
#define uStack_16c GHIDRA_FVAR(undefined4, 0x16c)
#define uStack_168 GHIDRA_FVAR(undefined4, 0x168)
#define uStack_164 GHIDRA_FVAR(undefined4, 0x164)
#define local_160 GHIDRA_FVAR(undefined4 *, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FARR(undefined1, [336], 0x154)
  
  iVar6 = param_1[5];
  if (iVar6 != 0) {
    if (1 < iVar6) {
      FUN_01115a50(param_1[4],0,iVar6 + -1,&LAB_0109ae80);
    }
    FUN_0109aed0(param_1,0,param_1 + 4);
    param_1[5] = 0;
  }
  iVar6 = 0x10;
  puVar4 = local_154;
  do {
    *puVar4 = 0;
    puVar4 = puVar4 + 0x14;
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  local_160 = (undefined4 *)*param_1;
  local_15c = param_1[1];
  *param_1 = (int)local_154;
  param_1[1] = 0;
  local_158 = param_1[2];
  param_1[2] = -0x7ffffff0;
  *(int *)(param_1[3] + 0x9c) = *(int *)(param_1[3] + 0x9c) + 1;
  local_1a8 = 0;
  if (0 < local_15c) {
    do {
      puVar4 = (undefined1 *)((int)local_160 + local_1a8 * 0x14);
      switch(*puVar4) {
      case 1: ;
        if ((*(int **)(puVar4 + 4))[2] == 0) {
          addEntity((void *)param_1[3],*(int **)(puVar4 + 4),*(int *)(puVar4 + 8));
        }
        goto LAB_0109bc50;
      case 2: ;
        if ((void *)(*(int **)(puVar4 + 4))[2] == (void *)param_1[3]) {
          hkWorld_removeEntity((void *)param_1[3],&uStack_1b5,*(int **)(puVar4 + 4));
        }
        goto LAB_0109bc50;
      case 3: ;
        if (*(void **)(*(int *)(puVar4 + 4) + 8) == (void *)param_1[3]) {
          FUN_010a0970((void *)param_1[3],*(int *)(puVar4 + 4));
        }
        hkWorldObject_removeReference(*(undefined4 **)(puVar4 + 4));
        break;
      case 4: ;
        FUN_01087520(*(void **)(puVar4 + 4),(float *)(uint)(byte)puVar4[8],(uint)(byte)puVar4[9],
                     (uint)(byte)puVar4[10]);
        goto LAB_0109bcec;
      case 5: ;
        (**(code **)(**(int **)(puVar4 + 4) + 8))((void *)(*(int *)(puVar4 + 4)), *(undefined4 *)(puVar4 + 8));
        puVar7 = *(undefined4 **)(puVar4 + 4);
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
        puVar7 = *(undefined4 **)(puVar4 + 8);
        goto LAB_0109bcef;
      case 6: ;
        hkWorld_addEntityBatch((void *)param_1[3],*(int *)(puVar4 + 4),(uint)*(ushort *)(puVar4 + 8),
                     (uint)(byte)puVar4[10]);
        piVar8 = *(int **)(puVar4 + 4);
        piVar2 = piVar8 + *(ushort *)(puVar4 + 8);
        for (; piVar8 < piVar2; piVar8 = piVar8 + 1) {
          puVar7 = (undefined4 *)*piVar8;
          if ((*(short *)(puVar7 + 1) != 0) &&
             (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
             *(short *)((int)puVar7 + 6) == 0)) {
            (**(code **)*puVar7)((void *)(puVar7), 1);
          }
        }
        (**(code **)(*DAT_016e4178 + 0x14))
                  ((void *)(DAT_016e4178), *(undefined4 *)(puVar4 + 4),(uint)*(ushort *)(puVar4 + 8) << 2,4);
        break;
      case 7: ;
        hkWorld_removeEntityBatch((void *)param_1[3],*(int **)(puVar4 + 4),(uint)*(ushort *)(puVar4 + 8));
        piVar8 = *(int **)(puVar4 + 4);
        piVar2 = piVar8 + *(ushort *)(puVar4 + 8);
        for (; piVar8 < piVar2; piVar8 = piVar8 + 1) {
          puVar7 = (undefined4 *)*piVar8;
          if ((*(short *)(puVar7 + 1) != 0) &&
             (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
             *(short *)((int)puVar7 + 6) == 0)) {
            (**(code **)*puVar7)((void *)(puVar7), 1);
          }
        }
        goto LAB_0109bcc2;
      case 8: ;
        piVar2 = *(int **)(puVar4 + 4);
        if (((piVar2[2] == 0) && (this = (void *)param_1[3], *(void **)(piVar2[4] + 8) == this)) &&
           (*(void **)(piVar2[5] + 8) == this)) {
          FUN_01086da0(this,piVar2);
        }
        goto LAB_0109b75d;
      case 9: ;
        if ((*(int **)(puVar4 + 4))[2] != 0) {
          FUN_01086e90((void *)param_1[3],&uStack_1b6,*(int **)(puVar4 + 4));
        }
        goto LAB_0109bc50;
      case 10: ;
        if ((*(int **)(puVar4 + 4))[2] == 0) {
          puStack_1b4 = (undefined4 *)0x0;
          iStack_1b0 = 0;
          iStack_1ac = -0x80000000;
          (**(code **)(**(int **)(puVar4 + 4) + 0xc))((void *)(*(int *)(puVar4 + 4)), &puStack_1b4);
          iVar6 = 0;
          if (0 < iStack_1b0) {
            do {
              if (*(int *)(puStack_1b4[iVar6] + 8) != param_1[3]) goto LAB_0109b804;
              iVar6 = iVar6 + 1;
            } while (iVar6 < iStack_1b0);
          }
          FUN_01085e60((void *)param_1[3],*(int **)(puVar4 + 4));
LAB_0109b804: ;
          if (-1 < iStack_1ac) {
            pvVar5 = TlsGetValue(DAT_016e4174);
            hkThreadMemory_deallocateChunk(pvVar5,puStack_1b4,iStack_1ac << 2,0x14);
          }
        }
        goto LAB_0109b75d;
      case 0xb: ;
        if ((*(int **)(puVar4 + 4))[3] != 0) {
          FUN_01086f40((void *)param_1[3],*(int **)(puVar4 + 4));
        }
        goto LAB_0109bc50;
      case 0xc: ;
        iVar6 = *(int *)(puVar4 + 4);
        if ((((*(int *)(iVar6 + 8) == param_1[3]) &&
             (iVar3 = *(int *)(puVar4 + 8), *(int *)(iVar3 + 8) == param_1[3])) &&
            (*(char *)(iVar6 + 0x99) == '\0')) &&
           ((*(char *)(iVar3 + 0x99) == '\0' && (*(int *)(iVar6 + 0x5c) != *(int *)(iVar3 + 0x5c))))
           ) {
          FUN_010a1170(*(void **)(iVar6 + 8),iVar6,iVar3);
        }
        puVar7 = *(undefined4 **)(puVar4 + 4);
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
        puVar7 = *(undefined4 **)(puVar4 + 8);
        goto LAB_0109b760;
      case 0xd: ;
        if ((*(int **)(puVar4 + 4))[2] == 0) {
          FUN_01083320((void *)param_1[3],*(int **)(puVar4 + 4));
        }
        goto LAB_0109bc50;
      case 0xe: ;
        if ((void *)(*(int **)(puVar4 + 4))[2] == (void *)param_1[3]) {
          FUN_01083400((void *)param_1[3],*(int **)(puVar4 + 4));
        }
        goto LAB_0109b75d;
      case 0xf: ;
        FUN_010861c0((void *)param_1[3],*(int *)(puVar4 + 4),
                     (undefined4 *)(uint)*(ushort *)(puVar4 + 8));
        piVar8 = *(int **)(puVar4 + 4);
        piVar2 = piVar8 + *(ushort *)(puVar4 + 8);
        for (; piVar8 < piVar2; piVar8 = piVar8 + 1) {
          puVar7 = (undefined4 *)*piVar8;
          if ((*(short *)(puVar7 + 1) != 0) &&
             (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
             *(short *)((int)puVar7 + 6) == 0)) {
            (**(code **)*puVar7)((void *)(puVar7), 1);
          }
        }
        goto LAB_0109bcc2;
      case 0x10: ;
        FUN_01086500((void *)param_1[3],*(int *)(puVar4 + 4),(uint)*(ushort *)(puVar4 + 8));
        piVar8 = *(int **)(puVar4 + 4);
        piVar2 = piVar8 + *(ushort *)(puVar4 + 8);
        for (; piVar8 < piVar2; piVar8 = piVar8 + 1) {
          puVar7 = (undefined4 *)*piVar8;
          if ((*(short *)(puVar7 + 1) != 0) &&
             (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
             *(short *)((int)puVar7 + 6) == 0)) {
            (**(code **)*puVar7)((void *)(puVar7), 1);
          }
        }
        goto LAB_0109bcc2;
      case 0x11: ;
        if (*(int *)((int)*(void **)(puVar4 + 4) + 8) == param_1[3]) {
          FUN_0108e680(*(void **)(puVar4 + 4),*(int **)(puVar4 + 8));
        }
        puVar7 = *(undefined4 **)(puVar4 + 4);
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
        (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *(undefined4 *)(puVar4 + 8),0x20,0x24);
        break;
      case 0x12: ;
        if (*(void **)(*(int *)(puVar4 + 4) + 8) == (void *)param_1[3]) {
          FUN_01084fa0((void *)param_1[3],*(int *)(puVar4 + 4),(uint)(byte)puVar4[8],
                       (uint)(byte)puVar4[9]);
        }
        goto LAB_0109b75d;
      case 0x13: ;
        if ((void *)(*(int **)(puVar4 + 4))[2] == (void *)param_1[3]) {
          updateCollisionFilterOnPhantom((void *)param_1[3],*(int **)(puVar4 + 4),puVar4[8]);
        }
LAB_0109b75d: ;
        puVar7 = *(undefined4 **)(puVar4 + 4);
LAB_0109b760: ;
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
        break;
      case 0x14: ;
        FUN_010869e0((void *)param_1[3],(uint)(byte)puVar4[1],(uint)(byte)puVar4[2]);
        break;
      case 0x15: ;
        FUN_01087750(*(void **)(puVar4 + 4));
        goto LAB_0109bc16;
      case 0x16: ;
        (**(code **)(**(int **)(param_1[3] + 8) + 0x28))
                  ((void *)(*(int *)(param_1[3] + 8)), *(undefined4 *)(puVar4 + 4),*(undefined2 *)(puVar4 + 8),param_1[3]);
        piVar8 = *(int **)(puVar4 + 4);
        piVar2 = piVar8 + *(ushort *)(puVar4 + 8);
        for (; piVar8 < piVar2; piVar8 = piVar8 + 1) {
          puVar7 = (undefined4 *)*piVar8;
          if ((*(short *)(puVar7 + 1) != 0) &&
             (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
             *(short *)((int)puVar7 + 6) == 0)) {
            (**(code **)*puVar7)((void *)(puVar7), 1);
          }
        }
LAB_0109bcc2: ;
        (**(code **)(*DAT_016e4178 + 0x14))
                  ((void *)(DAT_016e4178), *(undefined4 *)(puVar4 + 4),(uint)*(ushort *)(puVar4 + 8) << 2,4);
        break;
      case 0x17: ;
        FUN_01087860(*(void **)(puVar4 + 4),*(int *)(puVar4 + 8),*(int *)(puVar4 + 8) + 0x10);
        (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *(undefined4 *)(puVar4 + 8),0x20,4);
        puVar7 = *(undefined4 **)(puVar4 + 4);
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
        break;
      case 0x18: ;
        uStack_16c = *(undefined4 *)(puVar4 + 0xc);
        iVar6 = *(int *)(puVar4 + 4);
        uStack_170 = *(undefined4 *)(puVar4 + 8);
        uStack_168 = *(undefined4 *)(puVar4 + 0x10);
        uStack_164 = 0;
        hkEntity_activate(iVar6);
        (**(code **)(**(int **)(iVar6 + 0x58) + 0x58))((void *)(*(int *)(iVar6 + 0x58)), &uStack_170);
        goto LAB_0109bcec;
      case 0x19: ;
        uStack_1a0 = *(undefined4 *)(puVar4 + 8);
        iVar6 = *(int *)(puVar4 + 4);
        uStack_19c = *(undefined4 *)(puVar4 + 0xc);
        uStack_198 = *(undefined4 *)(puVar4 + 0x10);
        uStack_194 = 0;
        hkEntity_activate(iVar6);
        (**(code **)(**(int **)(iVar6 + 0x58) + 0x5c))((void *)(*(int *)(iVar6 + 0x58)), &uStack_1a0);
        goto LAB_0109bc16;
      case 0x1a: ;
        uStack_18c = *(undefined4 *)(puVar4 + 0xc);
        iVar6 = *(int *)(puVar4 + 4);
        uStack_190 = *(undefined4 *)(puVar4 + 8);
        uStack_188 = *(undefined4 *)(puVar4 + 0x10);
        uStack_184 = 0;
        hkEntity_activate(iVar6);
        (**(code **)(**(int **)(iVar6 + 0x58) + 0x60))((void *)(*(int *)(iVar6 + 0x58)), &uStack_190);
        goto LAB_0109bcec;
      case 0x1b: ;
        iVar6 = *(int *)(puVar4 + 8);
        iVar3 = *(int *)(puVar4 + 4);
        iStack_1a4 = iVar6 + 0x10;
        hkEntity_activate(iVar3);
        (**(code **)(**(int **)(iVar3 + 0x58) + 100))((void *)(*(int *)(iVar3 + 0x58)), iStack_1a4,iVar6);
        (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *(undefined4 *)(puVar4 + 8),0x20,4);
        puVar7 = *(undefined4 **)(puVar4 + 4);
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
        break;
      case 0x1c: ;
        uStack_17c = *(undefined4 *)(puVar4 + 0xc);
        iVar6 = *(int *)(puVar4 + 4);
        uStack_180 = *(undefined4 *)(puVar4 + 8);
        uStack_178 = *(undefined4 *)(puVar4 + 0x10);
        uStack_174 = 0;
        hkEntity_activate(iVar6);
        (**(code **)(**(int **)(iVar6 + 0x58) + 0x68))((void *)(*(int *)(iVar6 + 0x58)), &uStack_180);
        goto LAB_0109bcec;
      case 0x1f: ;
        FUN_01083ff0((void *)param_1[3],*(undefined4 *)(puVar4 + 4));
        (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *(undefined4 *)(puVar4 + 4),0x20,4);
        break;
      case 0x20: ;
        hkEntity_activate(*(int *)(puVar4 + 4));
LAB_0109bc16: ;
        puVar7 = *(undefined4 **)(puVar4 + 4);
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
        break;
      case 0x21: ;
        if (*(int *)(*(int *)(puVar4 + 4) + 8) == param_1[3]) {
          FUN_01088b10(*(int *)(puVar4 + 4));
        }
LAB_0109bc50: ;
        puVar7 = *(undefined4 **)(puVar4 + 4);
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
        break;
      case 0x22: ;
        (**(code **)(**(int **)(puVar4 + 4) + 8))((void *)(*(int *)(puVar4 + 4)), *(undefined4 *)(puVar4 + 8));
LAB_0109bcec: ;
        puVar7 = *(undefined4 **)(puVar4 + 4);
LAB_0109bcef: ;
        if ((*(short *)(puVar7 + 1) != 0) &&
           (*(short *)((int)puVar7 + 6) = *(short *)((int)puVar7 + 6) + -1,
           *(short *)((int)puVar7 + 6) == 0)) {
          (**(code **)*puVar7)((void *)(puVar7), 1);
        }
      }
      if (param_1[1] != 0) {
        hkWorldOperationQueue_executeAllPending(param_1);
      }
      local_1a8 = local_1a8 + 1;
    } while (local_1a8 < local_15c);
  }
  puVar7 = (undefined4 *)*param_1;
  local_15c = param_1[1];
  *param_1 = (int)local_160;
  uVar1 = param_1[2];
  param_1[2] = local_158;
  param_1[1] = 0;
  *(int *)(param_1[3] + 0x9c) = *(int *)(param_1[3] + 0x9c) + -1;
  if (-1 < (int)uVar1) {
    local_160 = puVar7;
    local_158 = uVar1;
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_160,(local_158 & 0x3fffffff) * 0x14,0x14);
  }
  return;
}
#undef uStack_1b6
#undef uStack_1b5
#undef puStack_1b4
#undef iStack_1b0
#undef iStack_1ac
#undef local_1a8
#undef iStack_1a4
#undef uStack_1a0
#undef uStack_19c
#undef uStack_198
#undef uStack_194
#undef uStack_190
#undef uStack_18c
#undef uStack_188
#undef uStack_184
#undef uStack_180
#undef uStack_17c
#undef uStack_178
#undef uStack_174
#undef uStack_170
#undef uStack_16c
#undef uStack_168
#undef uStack_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0109c230 @ 0x0109c230 (SporeApp(V2).c:2005712)
void FUN_0109c230(undefined4 *param_1)
{
  *param_1 = 0xffffffd1;
  return;
}

// FUN_0109c240 @ 0x0109c240 (SporeApp(V2).c:2005721) [ci_lift, vcall_this]
void FUN_0109c240_ghidra(int *param_1)
{
  int iVar1;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
    (**(code **)(*(int *)(*(int *)(iVar1 + 0x10) + iVar1) + 0x20))
              ((void *)(*(int *)(iVar1 + 0x10) + iVar1), (int)*(char *)(param_1[1] + 5) + param_1[1]);
  }
  iVar1 = param_1[1];
  if (*(char *)(iVar1 + 4) == '\x02') {
    iVar1 = *(char *)(iVar1 + 5) + iVar1;
                    // WARNING: Could not recover jumptable at 0x0109c28d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)(*(int *)(iVar1 + 0x10) + iVar1) + 0x20))((void *)(*(int *)(iVar1 + 0x10) + iVar1));
    return;
  }
  return;
}

// FUN_0109c2a0 @ 0x0109c2a0 (SporeApp(V2).c:2005745) [vcall_this]
void FUN_0109c2a0(int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = *param_1;
  if (*(char *)(iVar2 + 4) == '\x03') {
    iVar1 = param_1[1];
    if (*(char *)(iVar1 + 4) == '\x03') {
      return;
    }
    iVar2 = *(char *)(iVar2 + 5) + iVar2;
    (**(code **)(*(int *)(*(int *)(iVar2 + 0x10) + iVar2) + 0x18))((void *)(*(int *)(iVar2 + 0x10) + iVar2), *(char *)(iVar1 + 5) + iVar1);
  }
  iVar2 = param_1[1];
  if (*(char *)(iVar2 + 4) != '\x03') {
    return;
  }
  iVar2 = *(char *)(iVar2 + 5) + iVar2;
                    // WARNING: Could not recover jumptable at 0x0109c2f7. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)(*(int *)(iVar2 + 0x10) + iVar2) + 0x18))((void *)(*(int *)(iVar2 + 0x10) + iVar2));
  return;
}

// FUN_0109c3b0 @ 0x0109c3b0 (SporeApp(V2).c:2005773)
undefined4 FUN_0109c3b0(undefined4 *param_1, undefined4 *param_2)
{
  int *piVar1;
  int iVar2;
  
  switch(*param_1) {
  case 0: ;
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
    if (1 < (int)param_1[2]) {
      *(short *)(param_1 + 1) = *(short *)(param_1 + 1) + 1;
      param_1[2] = param_1[2] + -1;
      param_2[2] = 1;
      return 1;
    }
    break;
  case 1: ;
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
    param_2[3] = param_1[3];
    if (0x80 < *(ushort *)((int)param_1 + 0xe)) {
      *(int *)(param_1[2] + 0x18) = *(int *)(param_1[2] + 0x18) + 1;
      *(short *)((int)param_1 + 0xe) = *(short *)((int)param_1 + 0xe) + -0x80;
      *(short *)(param_1 + 3) = *(short *)(param_1 + 3) + 0x80;
      *(undefined2 *)((int)param_2 + 0xe) = 0x80;
      return 1;
    }
    break;
  default: ;
    for (iVar2 = 0x20; iVar2 != 0; iVar2 = iVar2 + -1) {
      *param_2 = *param_1;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    }
    break;
  case 3: ;
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
    if (*(int *)param_1[2] != 0) {
      piVar1 = (int *)(((int *)param_1[2])[1] + 0x18);
      *piVar1 = *piVar1 + 1;
      param_1[2] = *(undefined4 *)param_1[2];
      return 1;
    }
    break;
  case 7: ;
    *param_2 = *param_1;
    param_2[1] = param_1[1];
    param_2[2] = param_1[2];
    param_2[3] = param_1[3];
    if (4 < (int)param_1[3]) {
      param_1[3] = param_1[3] + -4;
      param_1[2] = param_1[2] + 4;
      param_2[3] = 4;
      return 1;
    }
  }
  return 0;
}

// SP_cSPEditorBlock_GetBoneLengthHandleIndex @ 0x0109c5e0 (SporeApp(V2).c:2005839) [vcall_this]
#undef DAT_016e4178
#define DAT_016e4178 (*(int *)GIMG(0x16e4178))
void SP_cSPEditorBlock_GetBoneLengthHandleIndex(char *param_1, int *param_2, int *param_3, void *param_4)
{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(undefined4 *)(param_1 + 0x14);
  uVar2 = *(undefined4 *)(param_1 + 0x18);
  iVar3 = param_1[8] * 0x3c + 0x1a14 + *param_2;
  param_2[10] = iVar3;
  *(undefined1 *)(param_2 + 3) = *(undefined1 *)(iVar3 + 0x10);
  *param_3 = (int)(param_3 + 0xc);
  param_3[0xc0d] = 0x7f7fffee;
  param_3[0xc10] = 0;
  FUN_010fc180(param_1,param_2,param_3);
  iVar3 = *(int *)(DAT_016e4178 + 0x28) + *(int *)(DAT_016e4178 + 0x14);
  if ((*(int *)(DAT_016e4178 + 8) <= iVar3) || (*(int *)(DAT_016e4178 + 8) == iVar3)) {
    *(undefined4 *)(DAT_016e4178 + 4) = 1;
  }
  if (*(int *)(DAT_016e4178 + 4) != 1) {
    if ((int *)*param_3 != param_3 + 0xc) {
      (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)), uVar1,uVar2,param_2,param_3);
    }
    if ((float)param_3[0xc0d] < 3.40282e+38) {
      hkCriticalSection_enter((LPCRITICAL_SECTION)((int)param_4 + 0x180));
      FUN_010f0b00(param_4,(int)param_3,(int)param_1);
      *(undefined4 *)((int)param_4 + 0x198) = 0xffffffff;
      *(undefined4 *)((int)param_4 + 0x19c) = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)param_4 + 0x180));
    }
  }
  return;
}
#undef DAT_016e4178
#define DAT_016e4178 (*(int * *)GIMG(0x16e4178))

// FUN_0109c6d0 @ 0x0109c6d0 (SporeApp(V2).c:2005876)
undefined4 FUN_0109c6d0(int param_1)
{
  int iVar1;
  
  hkCriticalSection_enter((LPCRITICAL_SECTION)(param_1 + 0x100));
  iVar1 = *(int *)(param_1 + 0xc0) + 1;
  *(int *)(param_1 + 0xc0) = iVar1;
  if (iVar1 == 1) {
    return 0;
  }
  *(undefined4 *)(param_1 + 0x118) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x11c) = 0xffffffff;
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x100));
  return 1;
}

// hkMtThreadStructure_hkMtThreadStructure @ 0x0109c730 (SporeApp(V2).c:2005895)
void hkMtThreadStructure_hkMtThreadStructure(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(int *)((int)this + 4) = param_2;
  *(int *)((int)this + 8) = param_3;
  *(int *)this = param_1;
  puVar2 = *(undefined4 **)(param_1 + 0x78);
  puVar3 = (undefined4 *)((int)this + 0xc);
  for (iVar1 = 0xb; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x2a4);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x2a8);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x2b0);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x184);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x188);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x17c);
  *(float *)((int)this + 0x4c) = *(float *)(param_1 + 0x1d4) * *(float *)(param_1 + 0x2a8);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x188);
  *(float *)((int)this + 0x54) = *(float *)(param_1 + 0x1dc) * *(float *)(param_1 + 0x2a8);
  return;
}

// FUN_0109c940 @ 0x0109c940 (SporeApp(V2).c:2005929) [code_label]
undefined4 * FUN_0109c940(void *this, int param_1)
{
  extern uint LAB_0109c4f0();
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  FUN_010f19b0(this,0);
  *(undefined ***)this = &PTR_FUN_014a1fd0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined ***)((int)this + 0x30) = &PTR_LAB_014a1f8c;
  *(undefined2 *)((int)this + 0x36) = 1;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined2 *)((int)this + 0x42) = 1;
  puVar1 = (undefined4 *)((int)this + 0x3c);
  *puVar1 = &PTR_LAB_0149daac;
  *(undefined2 *)((int)this + 0x4e) = 1;
  puVar2 = (undefined4 *)((int)this + 0x48);
  *(undefined4 *)((int)this + 0x50) = 0;
  *puVar2 = &PTR_LAB_0149da74;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0x80000000;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)((int)this + 0x68),4000);
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0;
  *(undefined4 *)((int)this + 0x90) = 0x80000000;
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)((int)this + 0x98),4000);
  hkMultithreadConfig_hkMultithreadConfig((undefined4 *)((int)this + 0xb8));
  FUN_010a5a90((LPCRITICAL_SECTION)((int)this + 0x100));
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)((int)this + 0x180),4000);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)((int)this + 0x1c0),100000);
  InitializeCriticalSectionAndSpinCount((LPCRITICAL_SECTION)((int)this + 0x200),4000);
  *(int *)((int)this + 0x2c) = param_1;
  *(undefined4 *)((int)this + 0xc0) = 0;
  *(undefined1 *)((int)this + 0x54) = 0;
  *(void **)((int)this + 0x38) = this;
  *(int *)((int)this + 0x44) = (int)this + 0x200;
  *(int *)(*(int *)(param_1 + 0x68) + 0x24) = (int)this + 0x30;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + 0x44) = puVar1;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + 0x28) = puVar1;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + 0x48) = puVar1;
  *(int *)((int)this + 0x50) = (int)this + 0x200;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + 0x2c) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + 100) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + 0x4c) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + 0x68) = puVar2;
  *(undefined4 **)(*(int *)(param_1 + 0x68) + 0x6c) = puVar2;
  *(code **)((int)this + 0x15c) = FUN_0109c3b0;
  *(undefined1 **)((int)this + 0x160) = &LAB_0109c4f0;
  return this;
}

// FUN_0109cab0 @ 0x0109cab0 (SporeApp(V2).c:2005983)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_0109cab0(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  *param_1 = &PTR_FUN_014a1fd0;
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x80));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x60));
  hkJobQueue_dtor_hkJobQueue((LPCRITICAL_SECTION)(param_1 + 0x40));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x26));
  if (-1 < (int)param_1[0x24]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0x22],param_1[0x24] << 3,0x14);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1a));
  if (-1 < (int)param_1[0x18]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0x16],param_1[0x18] << 3,0x14);
  }
  param_1[0x12] = &PTR_FUN_013ef094;
  param_1[0xf] = &PTR_FUN_013ef094;
  param_1[0xc] = &PTR_FUN_013ef094;
  FUN_010f1a10(param_1);
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_0109cb70 @ 0x0109cb70 (SporeApp(V2).c:2006012) [global_type_by_use, vcall_this]
undefined4 * FUN_0109cb70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0109cab0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x12);
  }
  return this;
}

// processNextJob @ 0x0109cba0 (SporeApp(V2).c:2006026) [ci_lift, frame, global_type_by_use, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void processNextJob_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x3568);
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  LPVOID pvVar9;
  LPVOID pvVar10;
  undefined4 *puVar11;
  void *this_00;
  uint uVar12;
  int *piVar13;
  float *pfVar14;
  int *piVar15;
  uint uVar16;
  char *pcVar17;
  uint uVar18;
  char *pcVar19;
#define local_3568 GHIDRA_FVAR(int, 0x3568)
#define iStack_3564 GHIDRA_FVAR(int, 0x3564)
#define local_3550 GHIDRA_FVAR(undefined4, 0x3550)
#define local_354c GHIDRA_FVAR(ushort, 0x354c)
#define local_3548 GHIDRA_FVAR(int *, 0x3548)
#define local_3544 GHIDRA_FVAR(uint, 0x3544)
#define iStack_3540 GHIDRA_FVAR(int, 0x3540)
#define iStack_353c GHIDRA_FVAR(int, 0x353c)
#define iStack_3538 GHIDRA_FVAR(int, 0x3538)
#define iStack_3534 GHIDRA_FVAR(int, 0x3534)
#define iStack_3530 GHIDRA_FVAR(int, 0x3530)
#define piStack_352c GHIDRA_FVAR(int *, 0x352c)
#define uStack_34cc GHIDRA_FVAR(undefined4, 0x34cc)
#define uStack_34c8 GHIDRA_FVAR(undefined4, 0x34c8)
#define uStack_34c4 GHIDRA_FVAR(undefined4, 0x34c4)
#define uStack_34c0 GHIDRA_FVAR(undefined4, 0x34c0)
#define uStack_34bc GHIDRA_FVAR(undefined4, 0x34bc)
#define uStack_34b8 GHIDRA_FVAR(undefined4, 0x34b8)
#define uStack_34b4 GHIDRA_FVAR(undefined4, 0x34b4)
#define local_34b0 GHIDRA_FVAR(undefined4, 0x34b0)
#define uStack_34ac GHIDRA_FVAR(undefined4, 0x34ac)
#define uStack_34a8 GHIDRA_FVAR(undefined4, 0x34a8)
#define uStack_34a4 GHIDRA_FVAR(undefined4, 0x34a4)
#define local_34a0 GHIDRA_FVAR(undefined4, 0x34a0)
#define uStack_349c GHIDRA_FVAR(undefined4, 0x349c)
#define local_3498 GHIDRA_FVAR(undefined4, 0x3498)
#define uStack_3494 GHIDRA_FVAR(undefined4, 0x3494)
#define uStack_3490 GHIDRA_FVAR(undefined4, 0x3490)
#define uStack_348c GHIDRA_FVAR(undefined4, 0x348c)
#define uStack_3488 GHIDRA_FVAR(undefined4, 0x3488)
#define uStack_3484 GHIDRA_FVAR(undefined4, 0x3484)
#define uStack_3480 GHIDRA_FVAR(undefined4, 0x3480)
#define uStack_347c GHIDRA_FVAR(ushort, 0x347c)
#define piStack_3478 GHIDRA_FVAR(int *, 0x3478)
#define puStack_3470 GHIDRA_FVAR(undefined4 *, 0x3470)
#define uStack_346c GHIDRA_FVAR(uint, 0x346c)
#define uStack_3468 GHIDRA_FVAR(uint, 0x3468)
#define auStack_3464 GHIDRA_FARR(undefined4, [257], 0x3464)
#define local_3060 GHIDRA_FARR(int, [3085], 0x3060)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  uStack_14 = 0x109cbb0;
  this_00 = (void *)((int)this + 0x100);
  iVar6 = hkJobQueue_getNextJob(this_00,param_1[2],&local_3550,0);
joined_r0x0109cbd2: ;
  if (iVar6 != 0) {
    return;
  }
switchD_0109cbea_caseD_2: ;
  piVar15 = local_3548;
  switch(local_3550) {
  case 0: ;
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = "LtIntegrate";
      puVar11[3] = "Actions";
      uVar5 = rdtsc();
      uStack_3488 = (undefined4)uVar5;
      puVar11[1] = uStack_3488;
      TlsSetValue(DAT_016e42a4,puVar11 + 4);
    }
    iVar8 = *param_1;
    iVar3 = *(int *)(*(int *)(iVar8 + 0x38) + (uint)local_354c * 4);
    iVar6 = iVar8 + 0x170;
    if ((*(char *)(iVar8 + 0xa8) == '\0') && (local_3568 = 0, 0 < *(int *)(iVar3 + 0x68))) {
      do {
        piVar15 = *(int **)(*(int *)(iVar3 + 100) + local_3568 * 4);
        if (piVar15 != (int *)0x0) {
          (**(code **)(*piVar15 + 8))((void *)(piVar15), iVar6);
        }
        local_3568 = local_3568 + 1;
      } while (local_3568 < *(int *)(iVar3 + 0x68));
    }
    piVar15 = *(int **)(iVar3 + 0x3c);
    iVar4 = *(int *)(iVar3 + 0x40);
    if (*(int *)(iVar3 + 0xc) == 0) {
      pvVar9 = TlsGetValue(DAT_016e42a8);
      pvVar10 = TlsGetValue(DAT_016e42a4);
      if (pvVar10 < pvVar9) {
        puVar11 = TlsGetValue(DAT_016e42a4);
        *puVar11 = "StSingleObj";
        uVar5 = rdtsc();
        uStack_34b4 = (undefined4)uVar5;
        puVar11[1] = uStack_34b4;
        TlsSetValue(DAT_016e42a4,puVar11 + 3);
      }
      iVar4 = *(int *)(iVar3 + 0x40);
      while (iVar4 = iVar4 + -1, -1 < iVar4) {
        (**(code **)(**(int **)(*(int *)(*(int *)(iVar3 + 0x3c) + iVar4 * 4) + 0x58) + 0x10))
                  ((void *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x3c) + iVar4 * 4) + 0x58)), iVar6,iVar8 + 0x1a0);
      }
    }
    else {
      if (*(char *)(param_1[1] + 0xbc) != '\0') {
        pvVar9 = TlsGetValue(DAT_016e42a8);
        pvVar10 = TlsGetValue(DAT_016e42a4);
        if (pvVar10 < pvVar9) {
          puVar11 = TlsGetValue(DAT_016e42a4);
          *puVar11 = "StInit nCpu";
          uVar5 = rdtsc();
          uStack_349c = (undefined4)uVar5;
          puVar11[1] = uStack_349c;
          TlsSetValue(DAT_016e42a4,puVar11 + 3);
        }
        uVar7 = FUN_010a4b30(iVar3);
        pvVar9 = TlsGetValue(DAT_016e42a8);
        pvVar10 = TlsGetValue(DAT_016e42a4);
        if (pvVar10 < pvVar9) {
          puVar11 = TlsGetValue(DAT_016e42a4);
          *puVar11 = "StAllocate";
          uVar5 = rdtsc();
          uStack_34bc = (undefined4)uVar5;
          puVar11[1] = uStack_34bc;
          TlsSetValue(DAT_016e42a4,puVar11 + 3);
        }
        iVar6 = (**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), uVar7,0x29);
        pvVar9 = TlsGetValue(DAT_016e42a8);
        pvVar10 = TlsGetValue(DAT_016e42a4);
        if (pvVar10 < pvVar9) {
          puVar11 = TlsGetValue(DAT_016e42a4);
          *puVar11 = "StBuild Jobs";
          uVar5 = rdtsc();
          uStack_3490 = (undefined4)uVar5;
          puVar11[1] = uStack_3490;
          TlsSetValue(DAT_016e42a4,puVar11 + 3);
        }
        pvVar9 = TlsGetValue(DAT_016e4174);
        piVar15 = *(int **)((int)pvVar9 + 0x44);
        if (piVar15 == (int *)0x0) {
          piVar15 = (int *)(**(code **)(*DAT_016e4178 + 0x18))((void *)(DAT_016e4178), 3,0x29);
        }
        else {
          *(int *)((int)pvVar9 + 0x88) = *(int *)((int)pvVar9 + 0x88) + -1;
          *(int *)((int)pvVar9 + 0x44) = *piVar15;
        }
        if (piVar15 == (int *)0x0) {
          piVar15 = (int *)0x0;
        }
        else {
          *piVar15 = 0;
          piVar15[1] = 0;
          piVar15[2] = 0;
          piVar15[3] = 0;
          piVar15[4] = 0;
          piVar15[5] = 0;
          piVar15[6] = 0;
          piVar15[7] = 0;
        }
        FUN_010a4a70(iVar3,iVar6,uVar7,piVar15);
        local_3550 = 1;
        piVar15[6] = 2;
        local_3544 = iVar4 << 0x10;
        local_3548 = piVar15;
        FUN_010a5ba0(this_00,&local_3550,0,1);
        piVar13 = *(int **)(iVar3 + 0x3c);
        iVar6 = piVar15[3];
        iVar8 = piVar15[4];
        iVar3 = *(int *)(iVar3 + 0x40);
        iVar4 = piVar15[5];
        pvVar9 = TlsGetValue(DAT_016e4174);
        puVar11 = *(undefined4 **)((int)pvVar9 + 0x6c);
        if (puVar11 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)(**(code **)(*DAT_016e4178 + 0x18))((void *)(DAT_016e4178), 0xd,0x29);
        }
        else {
          *(int *)((int)pvVar9 + 0xb0) = *(int *)((int)pvVar9 + 0xb0) + -1;
          *(undefined4 *)((int)pvVar9 + 0x6c) = *puVar11;
        }
        if (puVar11 == (undefined4 *)0x0) {
          puVar11 = (undefined4 *)0x0;
        }
        else {
          puVar11[5] = puVar11 + 8;
          puVar11[6] = 0;
          puVar11[7] = 0x800000f0;
        }
        puVar11[2] = iVar6;
        puVar11[3] = iVar8;
        puVar11[4] = iVar4;
        *puVar11 = 0;
        puVar11[1] = piVar15;
        piVar15[7] = (int)puVar11;
        puStack_3470 = auStack_3464;
        piVar1 = piVar13 + iVar3;
        uVar16 = 0x80000100;
        uStack_346c = 0;
        uStack_3468 = 0x80000100;
        for (; piVar13 < piVar1; piVar13 = piVar13 + 1) {
          uVar18 = *(uint *)(*piVar13 + 0x70);
          uVar12 = *(int *)(*piVar13 + 0x74) * 0x1c + uVar18;
          for (; uVar18 < uVar12; uVar18 = uVar18 + 0x1c) {
            if (*(byte *)(uVar18 + 0x10) < 3) {
              if (puVar11[6] == (puVar11[7] & 0x3fffffff)) {
                reserveMore(puVar11 + 5,4);
              }
              *(uint *)(puVar11[5] + puVar11[6] * 4) = uVar18;
              puVar11[6] = puVar11[6] + 1;
            }
            else {
              if (uStack_346c == (uVar16 & 0x3fffffff)) {
                reserveMore(&puStack_3470,4);
              }
              puStack_3470[uStack_346c] = uVar18;
              uStack_346c = uStack_346c + 1;
            }
            uVar16 = uStack_3468;
          }
        }
        iStack_3564 = 0;
        if (0 < (int)uStack_346c) {
          do {
            puVar2 = puStack_3470 + iStack_3564;
            if (puVar11[6] == (puVar11[7] & 0x3fffffff)) {
              reserveMore(puVar11 + 5,4);
            }
            *(undefined4 *)(puVar11[5] + puVar11[6] * 4) = *puVar2;
            puVar11[6] = puVar11[6] + 1;
            iStack_3564 = iStack_3564 + 1;
            uVar16 = uStack_3468;
          } while (iStack_3564 < (int)uStack_346c);
        }
        if (-1 < (int)uVar16) {
          pvVar9 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar9,puStack_3470,uStack_3468 << 2,0x14);
        }
        pvVar9 = TlsGetValue(DAT_016e42a8);
        pvVar10 = TlsGetValue(DAT_016e42a4);
        if (pvVar10 < pvVar9) {
          puVar11 = TlsGetValue(DAT_016e42a4);
          *puVar11 = &DAT_0143cd94;
          uVar5 = rdtsc();
          uStack_3494 = (undefined4)uVar5;
          puVar11[1] = uStack_3494;
          TlsSetValue(DAT_016e42a4,puVar11 + 3);
        }
        uStack_347c = local_354c;
        uStack_3480 = 2;
        piStack_3478 = piVar15;
        iVar6 = FUN_010a5c20(this_00,param_1[2],(int)&uStack_3480,&local_3550,param_1,0);
        goto joined_r0x0109cbd2;
      }
      pvVar9 = TlsGetValue(DAT_016e42a8);
      pvVar10 = TlsGetValue(DAT_016e42a4);
      if (pvVar10 < pvVar9) {
        puVar11 = TlsGetValue(DAT_016e42a4);
        *puVar11 = "StSolver 1Cpu";
        uVar5 = rdtsc();
        uStack_34ac = (undefined4)uVar5;
        puVar11[1] = uStack_34ac;
        TlsSetValue(DAT_016e42a4,puVar11 + 3);
      }
      FUN_010a5070(iVar6,(float *)(iVar8 + 0x180),(int)(param_1 + 0xe),iVar3,piVar15,iVar4);
    }
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = &DAT_0143cd94;
      uVar5 = rdtsc();
      uStack_34c4 = (undefined4)uVar5;
      puVar11[1] = uStack_34c4;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    local_3550 = 6;
    FUN_010a6110(this_00,0,1,param_1[2],&local_3550,0);
    goto switchD_0109cbea_caseD_2;
  case 1: ;
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = "LtIntegrate";
      puVar11[3] = "BuildAccum";
      uVar5 = rdtsc();
      uStack_34cc = (undefined4)uVar5;
      puVar11[1] = uStack_34cc;
      TlsSetValue(DAT_016e42a4,puVar11 + 4);
    }
    FUN_010a4b50(param_1 + 7,
                 *(int *)(*(int *)(*(int *)(*param_1 + 0x38) + (uint)local_354c * 4) + 0x3c),
                 local_3544 & 0xffff,(local_3544 >> 0x10) + (local_3544 & 0xffff),local_3548[2]);
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = &DAT_0143cd94;
      uVar5 = rdtsc();
      uStack_348c = (undefined4)uVar5;
      puVar11[1] = uStack_348c;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    iVar6 = param_1[2];
    break;
  default: ;
    goto switchD_0109cbea_caseD_2;
  case 3: ;
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = "LtIntegrate";
      puVar11[3] = "BuildJac";
      uVar5 = rdtsc();
      uStack_34a4 = (undefined4)uVar5;
      puVar11[1] = uStack_34a4;
      TlsSetValue(DAT_016e42a4,puVar11 + 4);
    }
    if (*piVar15 == 0) {
      iVar6 = 0;
    }
    else {
      iVar6 = *(int *)(*piVar15 + 0xc);
    }
    FUN_010a4bb0((int)(param_1 + 0xe),(int *)piVar15[5],piVar15[6],*(int *)(piVar15[1] + 8),
                 (undefined4 *)piVar15[3],piVar15[2],iVar6);
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = &DAT_0143cd94;
      uVar5 = rdtsc();
      uStack_3484 = (undefined4)uVar5;
      puVar11[1] = uStack_3484;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    iVar6 = param_1[2];
    break;
  case 4: ;
    pcVar19 = (char *)(iStack_3540 + (int)local_3548);
    pcVar17 = (char *)(iStack_3538 + (int)local_3548);
    pfVar14 = (float *)(iStack_3534 + (int)local_3548);
    iVar6 = iStack_353c + (int)local_3548;
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = "LtIntegrate";
      puVar11[3] = "ZeroSolverRes";
      uVar5 = rdtsc();
      uStack_34c8 = (undefined4)uVar5;
      puVar11[1] = uStack_34c8;
      TlsSetValue(DAT_016e42a4,puVar11 + 4);
    }
    iVar8 = 0;
    if (0 < iStack_3530) {
      do {
        pfVar14[iVar8] = 0.0;
        iVar8 = iVar8 + 1;
      } while (iVar8 < iStack_3530);
    }
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = "StSolve";
      uVar5 = rdtsc();
      uStack_34c0 = (undefined4)uVar5;
      puVar11[1] = uStack_34c0;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    FUN_010b8b30((float *)(*param_1 + 0x180),pcVar17,pcVar19,iVar6,pfVar14);
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = &DAT_0143cd94;
      uVar5 = rdtsc();
      uStack_34b8 = (undefined4)uVar5;
      puVar11[1] = uStack_34b8;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    local_3548 = piStack_352c;
    local_3550 = 5;
    FUN_010a6110(this_00,1,0,param_1[2],&local_3550,0);
    goto switchD_0109cbea_caseD_2;
  case 5: ;
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = "TtwriteBackConstraints";
      uVar5 = rdtsc();
      local_34b0 = (undefined4)uVar5;
      puVar11[1] = local_34b0;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    FUN_010bd5e0(*param_1 + 0x180,(char *)local_3548[4],local_3548[2],local_3548[3],
                 (float *)local_3548[5]);
    piVar15 = local_3548;
    iVar6 = *(int *)(*(int *)(*param_1 + 0x38) + (uint)local_354c * 4);
    integrate_b1c0d0(*param_1 + 0x170,*(int **)(iVar6 + 0x3c),*(int *)(iVar6 + 0x40),local_3548[2]);
    iVar6 = piVar15[7];
    while (iVar6 != 0) {
      piVar13 = (int *)piVar15[7];
      piVar15[7] = *piVar13;
      if (-1 < piVar13[7]) {
        pvVar9 = TlsGetValue(DAT_016e4174);
        hkThreadMemory_deallocateChunk(pvVar9,(undefined4 *)piVar13[5],piVar13[7] << 2,0x14);
      }
      pvVar9 = TlsGetValue(DAT_016e4174);
      if (*(int *)((int)pvVar9 + 0xb0) < *(int *)((int)pvVar9 + 0x34)) {
        *(int *)((int)pvVar9 + 0xb0) = *(int *)((int)pvVar9 + 0xb0) + 1;
        *piVar13 = *(int *)((int)pvVar9 + 0x6c);
        *(int **)((int)pvVar9 + 0x6c) = piVar13;
      }
      else {
        (**(code **)(*DAT_016e4178 + 0x1c))((void *)(DAT_016e4178), piVar13,0xd,0x29);
      }
      iVar6 = piVar15[7];
    }
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), *piVar15,piVar15[1],0x29);
    pvVar9 = TlsGetValue(DAT_016e4174);
    if (*(int *)((int)pvVar9 + 0x88) < *(int *)((int)pvVar9 + 0x34)) {
      *(int *)((int)pvVar9 + 0x88) = *(int *)((int)pvVar9 + 0x88) + 1;
      *piVar15 = *(int *)((int)pvVar9 + 0x44);
      *(int **)((int)pvVar9 + 0x44) = piVar15;
    }
    else {
      (**(code **)(*DAT_016e4178 + 0x1c))((void *)(DAT_016e4178), piVar15,3,0x29);
    }
    pvVar9 = TlsGetValue(DAT_016e42a8);
    pvVar10 = TlsGetValue(DAT_016e42a4);
    if (pvVar10 < pvVar9) {
      puVar11 = TlsGetValue(DAT_016e42a4);
      *puVar11 = &DAT_0149cc24;
      uVar5 = rdtsc();
      uStack_34a8 = (undefined4)uVar5;
      puVar11[1] = uStack_34a8;
      TlsSetValue(DAT_016e42a4,puVar11 + 3);
    }
    local_3550 = 6;
    FUN_010a6110(this_00,1,0,param_1[2],&local_3550,0);
    goto switchD_0109cbea_caseD_2;
  case 6: ;
    iVar8 = *(int *)(*(int *)(*param_1 + 0x38) + (uint)local_354c * 4);
    FUN_010f1df0(*(int **)(iVar8 + 0x3c),*(int *)(iVar8 + 0x40),*param_1,
                 (LPCRITICAL_SECTION)(param_1[1] + 0x1c0));
    iVar6 = param_1[2];
    if ((int)*(uint *)(iVar8 + 0x50) < 1) break;
    local_3550 = 7;
    local_3548 = (int *)0x0;
    local_3544 = *(uint *)(iVar8 + 0x50);
    FUN_010a6110(this_00,1,1,iVar6,&local_3550,0);
    goto switchD_0109cbea_caseD_2;
  case 7: ;
    goto switchD_0109cbea_caseD_7;
  }
  iVar6 = FUN_010a5c20(this_00,iVar6,(int)&local_3550,&local_3550,param_1,0);
  if (iVar6 != 0) {
    return;
  }
  goto switchD_0109cbea_caseD_2;
switchD_0109cbea_caseD_7: ;
  iVar6 = *(int *)(*(int *)(*param_1 + 0x38) + (uint)local_354c * 4);
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = "TtNarrowPhase";
    uVar5 = rdtsc();
    local_34a0 = (undefined4)uVar5;
    puVar11[1] = local_34a0;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  local_2c = 0x7f7fffee;
  while (local_3544 = local_3544 - 1, -1 < (int)local_3544) {
    pcVar19 = *(char **)(*(int *)(iVar6 + 0x4c) + (int)local_3548 * 4);
    if ((int)local_3548 < *(int *)(iVar6 + 0x50) + -1) {
      uVar16 = (uint)*(ushort *)(iVar6 + 0x62);
    }
    else {
      uVar16 = *(uint *)(iVar6 + 0x5c);
    }
    pcVar17 = pcVar19 + uVar16;
    for (; pcVar19 < pcVar17; pcVar19 = pcVar19 + (byte)pcVar19[3]) {
      SP_cSPEditorBlock_GetBoneLengthHandleIndex(pcVar19,param_1 + 3,local_3060,(void *)param_1[1]);
    }
    local_3548 = (int *)((int)local_3548 + 1);
  }
  pvVar9 = TlsGetValue(DAT_016e42a8);
  pvVar10 = TlsGetValue(DAT_016e42a4);
  if (pvVar10 < pvVar9) {
    puVar11 = TlsGetValue(DAT_016e42a4);
    *puVar11 = &DAT_0149cc24;
    uVar5 = rdtsc();
    local_3498 = (undefined4)uVar5;
    puVar11[1] = local_3498;
    TlsSetValue(DAT_016e42a4,puVar11 + 3);
  }
  iVar6 = FUN_010a5c20(this_00,param_1[2],(int)&local_3550,&local_3550,param_1,0);
  goto joined_r0x0109cbd2;
}
#undef local_3568
#undef iStack_3564
#undef local_3550
#undef local_354c
#undef local_3548
#undef local_3544
#undef iStack_3540
#undef iStack_353c
#undef iStack_3538
#undef iStack_3534
#undef iStack_3530
#undef piStack_352c
#undef uStack_34cc
#undef uStack_34c8
#undef uStack_34c4
#undef uStack_34c0
#undef uStack_34bc
#undef uStack_34b8
#undef uStack_34b4
#undef local_34b0
#undef uStack_34ac
#undef uStack_34a8
#undef uStack_34a4
#undef local_34a0
#undef uStack_349c
#undef local_3498
#undef uStack_3494
#undef uStack_3490
#undef uStack_348c
#undef uStack_3488
#undef uStack_3484
#undef uStack_3480
#undef uStack_347c
#undef piStack_3478
#undef puStack_3470
#undef uStack_346c
#undef uStack_3468
#undef auStack_3464
#undef local_3060
#undef local_2c
#undef uStack_14
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// masterThreadFunc @ 0x0109d9c0 (SporeApp(V2).c:2006549) [ci_lift, code_label, frame, regvars, vcall_this]
void masterThreadFunc_ghidra(void *this, int param_1, double param_2_, double param_3_)
{
  GHIDRA_FRAME(0x3128);
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  extern uint LAB_0109dd8a();
  char cVar1;
  char cVar2;
  int *piVar3;
  undefined8 uVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 uVar10;
  float fVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  code *pcVar16;
  uint unaff_ESI;
  code *pcVar17;
#define uStack_3124 GHIDRA_FVAR(uint, 0x3124)
#define fStack_3120 GHIDRA_FVAR(float, 0x3120)
#define fStack_311c GHIDRA_FVAR(float, 0x311c)
#define piStack_3118 GHIDRA_FVAR(int *, 0x3118)
#define fStack_3114 GHIDRA_FVAR(float, 0x3114)
#define fStack_3110 GHIDRA_FVAR(float, 0x3110)
#define pvStack_310c GHIDRA_FVAR(void *, 0x310c)
#define fStack_3108 GHIDRA_FVAR(float, 0x3108)
#define fStack_3104 GHIDRA_FVAR(float, 0x3104)
#define local_3100 GHIDRA_FVAR(float, 0x3100)
#define local_30fc GHIDRA_FVAR(void *, 0x30fc)
#define uStack_30f8 GHIDRA_FVAR(undefined4, 0x30f8)
#define uStack_30f4 GHIDRA_FVAR(undefined4, 0x30f4)
#define uStack_30ec GHIDRA_FVAR(undefined4, 0x30ec)
#define uStack_30e8 GHIDRA_FVAR(undefined2, 0x30e8)
#define uStack_30e4 GHIDRA_FVAR(undefined4, 0x30e4)
#define aiStack_30e0 GHIDRA_FARR(int, [28], 0x30e0)
#define aiStack_3070 GHIDRA_FARR(int, [3085], 0x3070)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
  
  pcVar16 = ((code *)TlsGetValue);
  uStack_14 = 0x109d9d0;
  local_30fc = this;
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "TtSimulate";
    uVar4 = rdtsc();
    local_3100 = (float)uVar4;
    puVar7[1] = local_3100;
    TlsSetValue(DAT_016e42a4,puVar7 + 3);
  }
  *(float *)((int)this + 8) = param_3;
  if (((*(char *)((int)this + 0xc) != '\0') &&
      (ABS(*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x18)) < param_3 * 0.01)) &&
     (0.1 < param_2 / param_3)) {
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_1 + 0x18);
  }
  fVar11 = param_2 + *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x10) = fVar11;
  *(bool *)((int)this + 0xc4) = *(float *)(param_1 + 0x18) < fVar11;
  do {
    *(undefined1 *)((int)this + 0x54) = 1;
    *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
    *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x1c) = 1;
    if (*(char *)((int)this + 0xc4) == '\0') {
LAB_0109dd8a: ;
      *(undefined4 *)((int)this + 0x118) = 0xffffffff;
      *(undefined4 *)((int)this + 0x11c) = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
    }
    else {
      if (*(int *)((int)this + 0x1c) == 0) {
        (**(code **)(**(int **)((int)this + 0x24) + 8))((void *)(*(int *)((int)this + 0x24)));
        pvStack_310c = (void *)ghidra_f2p((param_3 + *(float *)(param_1 + 0x18)));
        *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x18);
        *(void **)(param_1 + 0x18) = pvStack_310c;
        fStack_3110 = *(float *)(param_1 + 0x14);
        fStack_3108 = ghidra_p2f((void *)(pvStack_310c)) - fStack_3110;
        if (fStack_3108 == 0.0) {
          fStack_3104 = 0.0;
        }
        else {
          fStack_3104 = 1.0 / fStack_3108;
        }
        *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x14);
        *(float *)(param_1 + 0x170) = fStack_3110;
        *(void **)(param_1 + 0x174) = pvStack_310c;
        *(float *)(param_1 + 0x178) = fStack_3108;
        *(float *)(param_1 + 0x17c) = fStack_3104;
        iVar14 = *(int *)(param_1 + 0x78);
        *(float *)(iVar14 + 0x10) = fStack_3110;
        *(void **)(iVar14 + 0x14) = pvStack_310c;
        *(float *)(iVar14 + 0x18) = fStack_3108;
        *(float *)(iVar14 + 0x1c) = fStack_3104;
        (**(code **)(**(int **)(param_1 + 0x5c) + 0xc))((void *)(*(int *)(param_1 + 0x5c)), param_1,&fStack_3110);
        cleanupDirtyIslands(param_1);
        sys_gui();
        if (0 < *(int *)(param_1 + 0x3c)) {
          iVar14 = 0;
          iVar15 = 0;
          iVar13 = 0;
          if (0 < *(int *)(param_1 + 0x3c)) {
            piStack_3118 = *(int **)(param_1 + 0x38);
            do {
              if (iVar14 < *(int *)(*piStack_3118 + 0xc)) {
                iVar14 = *(int *)(*piStack_3118 + 0xc);
                iVar15 = iVar13;
              }
              piStack_3118 = piStack_3118 + 1;
              iVar13 = iVar13 + 1;
            } while (iVar13 < *(int *)(param_1 + 0x3c));
          }
          puVar7 = *(undefined4 **)(param_1 + 0x38);
          uVar10 = *puVar7;
          *puVar7 = puVar7[iVar15];
          puVar7[iVar15] = uVar10;
          *(undefined2 *)(**(int **)(param_1 + 0x38) + 0x20) = 0;
          *(short *)(*(int *)(*(int *)(param_1 + 0x38) + iVar15 * 4) + 0x20) = (short)iVar15;
        }
        *(float *)(param_1 + 0x170) = fStack_3110;
        *(void **)(param_1 + 0x174) = pvStack_310c;
        *(float *)(param_1 + 0x178) = fStack_3108;
        *(float *)(param_1 + 0x17c) = fStack_3104;
        fVar11 = fStack_3108 * *(float *)(param_1 + 0x2b0);
        *(float *)(param_1 + 0x2a4) = fVar11;
        *(float *)(param_1 + 0x2a8) = (float)*(int *)(param_1 + 0x2ac) * fStack_3104;
        *(float *)(param_1 + 400) = fVar11 * *(float *)(param_1 + 0x20);
        *(float *)(param_1 + 0x194) = fVar11 * *(float *)(param_1 + 0x24);
        *(float *)(param_1 + 0x198) = fVar11 * *(float *)(param_1 + 0x28);
        *(float *)(param_1 + 0x19c) = fVar11 * *(float *)(param_1 + 0x2c);
        *(float *)(param_1 + 0x1a0) = fStack_3108 * *(float *)(param_1 + 0x20);
        *(float *)(param_1 + 0x1a4) = fStack_3108 * *(float *)(param_1 + 0x24);
        *(float *)(param_1 + 0x1a8) = fStack_3108 * *(float *)(param_1 + 0x28);
        *(float *)(param_1 + 0x1ac) = fStack_3108 * *(float *)(param_1 + 0x2c);
        if (0 < *(int *)(param_1 + 0x3c)) {
          if (*(char *)(param_1 + 0xa8) != '\0') {
            *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + -1;
            fStack_311c = 0.0;
            if (0 < *(int *)(param_1 + 0x3c)) {
              do {
                iVar14 = *(int *)(*(int *)(param_1 + 0x38) + (int)fStack_311c * 4);
                piStack_3118 = (int *)0x0;
                if (0 < *(int *)(iVar14 + 0x68)) {
                  do {
                    (**(code **)(**(int **)(*(int *)(iVar14 + 100) + (int)piStack_3118 * 4) + 8))
                              ((void *)(*(int *)(*(int *)(iVar14 + 100) + (int)piStack_3118 * 4)), param_1 + 0x170);
                    piStack_3118 = (int *)((int)piStack_3118 + 1);
                  } while ((int)piStack_3118 < *(int *)(iVar14 + 0x68));
                }
                fStack_311c = (float)((int)fStack_311c + 1);
              } while ((int)fStack_311c < *(int *)(param_1 + 0x3c));
            }
            *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
          }
          uStack_30ec = 0;
          uStack_30e8 = 0;
          uStack_30e4 = *(undefined4 *)(param_1 + 0x3c);
          setInitialNumSpuJobs((void *)((int)this + 0x100),uStack_30e4);
          FUN_010a5ba0((void *)((int)this + 0x100),&uStack_30ec,1,1);
        }
        *(undefined4 *)((int)this + 0x118) = 0xffffffff;
        *(undefined4 *)((int)this + 0x11c) = 0xffffffff;
        LeaveCriticalSection((LPCRITICAL_SECTION)((int)this + 0x100));
        hkMtThreadStructure_hkMtThreadStructure(aiStack_30e0,param_1,(int)this,0);
        processNextJob(this,aiStack_30e0);
        *(bool *)((int)this + 0xc4) = *(float *)(param_1 + 0x18) < *(float *)(param_1 + 0x10);
        hkCriticalSection_enter((LPCRITICAL_SECTION)((int)this + 0x100));
        pcVar16 = ((code *)TlsGetValue);
      }
      if (*(char *)((int)this + 0xc4) == '\0') goto LAB_0109dd8a;
    }
    if (*(int *)((int)this + 0x5c) + *(int *)((int)this + 0x8c) != 0) {
      fStack_3120 = (float)(*pcVar16)(DAT_016e42a8);
      uVar8 = (*pcVar16)(DAT_016e42a4);
      if (uVar8 < uStack_3124) {
        puVar7 = (undefined4 *)(*pcVar16)(DAT_016e42a4);
        *puVar7 = "LtInterIsland";
        puVar7[3] = "duplicates";
        uVar4 = rdtsc();
        uStack_30f8 = (undefined4)uVar4;
        puVar7[1] = uStack_30f8;
        TlsSetValue(DAT_016e42a4,puVar7 + 4);
      }
      FUN_010cc560((int *)((int)this + 0x58),(int *)((int)this + 0x88));
      (*pcVar16)(DAT_016e42a8);
      uVar8 = (*pcVar16)(DAT_016e42a4);
      if (uVar8 < unaff_ESI) {
        puVar7 = (undefined4 *)(*pcVar16)(DAT_016e42a4);
        *puVar7 = "StaddAgt";
        uVar4 = rdtsc();
        fStack_3108 = (float)uVar4;
        puVar7[1] = fStack_3108;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
      }
      uStack_3c = 0x7f7fffee;
      unaff_ESI = 0;
      if (0 < *(int *)((int)this + 0x5c)) {
        do {
          iVar14 = *(int *)(*(int *)((int)this + 0x58) + unaff_ESI * 8);
          puVar7 = (undefined4 *)(*(char *)(iVar14 + 5) + iVar14);
          iVar14 = *(int *)(*(int *)((int)this + 0x58) + unaff_ESI * 8 + 4);
          cVar1 = *(char *)(iVar14 + 5);
          piVar3 = *(int **)(*(int *)((int)this + 0x2c) + 0x78);
          cVar2 = *(char *)((uint)*(ushort *)(cVar1 + 0x1a + iVar14) + *piVar3 + 0x19d4 +
                           (uint)*(ushort *)((int)puVar7 + 0x1a) * 8);
          this = pvStack_310c;
          if (cVar2 != '\0') {
            *(undefined1 *)(piVar3 + 3) = *(undefined1 *)(cVar2 * 0x3c + 0x1a24 + *piVar3);
            pcVar9 = (char *)FUN_010a3920(puVar7,(undefined4 *)(cVar1 + iVar14),piVar3);
            this = pvStack_310c;
            if (pcVar9 != (char *)0x0) {
              SP_cSPEditorBlock_GetBoneLengthHandleIndex(pcVar9,*(int **)(*(int *)((int)pvStack_310c + 0x2c) + 0x78),aiStack_3070,
                           pvStack_310c);
            }
          }
          unaff_ESI = unaff_ESI + 1;
          pcVar16 = ((code *)TlsGetValue);
        } while ((int)unaff_ESI < *(int *)((int)this + 0x5c));
      }
      *(undefined4 *)((int)this + 0x5c) = 0;
      uVar10 = (*pcVar16)(DAT_016e42a8);
      fVar11 = (float)(*pcVar16)(DAT_016e42a4);
      if ((uint)fVar11 < (uint)fStack_311c) {
        puVar7 = (undefined4 *)(*pcVar16)(DAT_016e42a4,uVar10);
        *puVar7 = "StremoveAgt";
        uVar4 = rdtsc();
        uStack_30f4 = (undefined4)uVar4;
        puVar7[1] = uStack_30f4;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
      }
      iVar14 = 0;
      if (0 < *(int *)((int)this + 0x8c)) {
        do {
          iVar15 = *(int *)(*(int *)((int)this + 0x88) + iVar14 * 8);
          iVar13 = *(int *)(*(int *)((int)this + 0x88) + iVar14 * 8 + 4);
          pcVar9 = (char *)FUN_010fbb30(*(char *)(iVar15 + 5) + iVar15,
                                        *(char *)(iVar13 + 5) + iVar13);
          if (pcVar9 != (char *)0x0) {
            hkWorldAgentUtil_removeAgent(pcVar9);
          }
          iVar14 = iVar14 + 1;
        } while (iVar14 < *(int *)((int)this + 0x8c));
      }
      *(undefined4 *)((int)this + 0x8c) = 0;
      pvVar5 = TlsGetValue(DAT_016e42a8);
      pvVar6 = TlsGetValue(DAT_016e42a4);
      pcVar16 = ((code *)TlsGetValue);
      if (pvVar6 < pvVar5) {
        puVar7 = TlsGetValue(DAT_016e42a4);
        *puVar7 = &DAT_0143cd94;
        uVar4 = rdtsc();
        fStack_3114 = (float)uVar4;
        puVar7[1] = fStack_3114;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
        pcVar16 = ((code *)TlsGetValue);
      }
    }
    *(undefined1 *)((int)this + 0x54) = 0;
    *(undefined1 *)(*(int *)(param_1 + 0x84) + 0x1c) = 0;
    piVar3 = (int *)(param_1 + 0x8c);
    *piVar3 = *piVar3 + -1;
    if (((*piVar3 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0'))
    {
      FUN_01082bf0(param_1);
    }
    if (*(int *)((int)this + 0x1c) != 0) {
      local_3100 = *(float *)(param_1 + 0x10);
      fStack_311c = *(float *)(param_1 + 0x18);
      if (fStack_311c < local_3100) {
        local_3100 = fStack_311c;
      }
      handleAllToisTill(this,param_1,local_3100);
    }
    if (*(char *)((int)this + 0xc4) == '\0') {
      *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_1 + 0x10);
      uVar8 = (*pcVar16)(DAT_016e42a8);
      uVar12 = (*pcVar16)(DAT_016e42a4);
      pcVar17 = ((code *)TlsSetValue);
      if (uVar12 < uVar8) {
        puVar7 = (undefined4 *)(*pcVar16)(DAT_016e42a4);
        *puVar7 = &DAT_0149cc24;
        pcVar17 = ((code *)TlsSetValue);
        uVar4 = rdtsc();
        fStack_311c = (float)uVar4;
        puVar7[1] = fStack_311c;
        TlsSetValue(DAT_016e42a4,puVar7 + 3);
      }
      if (*(int *)(param_1 + 0x124) != 0) {
        fStack_3120 = (float)(*pcVar16)(DAT_016e42a8);
        uVar8 = (*pcVar16)(DAT_016e42a4);
        if (uVar8 < uStack_3124) {
          puVar7 = (undefined4 *)(*pcVar16)(DAT_016e42a4);
          *puVar7 = "TtPostSimulateCb";
          uVar4 = rdtsc();
          puVar7[1] = (int)uVar4;
          (*pcVar17)(DAT_016e42a4,puVar7 + 3);
        }
        fStack_311c = *(float *)(param_1 + 0x18);
        fStack_3120 = *(float *)(param_1 + 0x14);
        piStack_3118 = (int *)ghidra_f2p((fStack_311c - fStack_3120));
        if (ghidra_p2f((void *)(piStack_3118)) == 0.0) {
          fStack_3114 = 0.0;
        }
        else {
          fStack_3114 = 1.0 / ghidra_p2f((void *)(piStack_3118));
        }
        FUN_0109f5a0(param_1,&fStack_3120);
        uVar8 = (*pcVar16)(DAT_016e42a8);
        uVar12 = (*pcVar16)(DAT_016e42a4);
        if (uVar12 < uVar8) {
          puVar7 = (undefined4 *)(*pcVar16)(DAT_016e42a4);
          *puVar7 = &DAT_0149cc24;
          uVar4 = rdtsc();
          puVar7[1] = (int)uVar4;
          (*pcVar17)(DAT_016e42a4,puVar7 + 3);
        }
      }
      return;
    }
  } while( true );
}
#undef uStack_3124
#undef fStack_3120
#undef fStack_311c
#undef piStack_3118
#undef fStack_3114
#undef fStack_3110
#undef pvStack_310c
#undef fStack_3108
#undef fStack_3104
#undef local_3100
#undef local_30fc
#undef uStack_30f8
#undef uStack_30f4
#undef uStack_30ec
#undef uStack_30e8
#undef uStack_30e4
#undef aiStack_30e0
#undef aiStack_3070
#undef uStack_3c
#undef uStack_14

// FUN_0109e300 @ 0x0109e300 (SporeApp(V2).c:2006877) [ci_lift]
undefined4 FUN_0109e300_ghidra(void *this, int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  LPCRITICAL_SECTION lpCriticalSection;
  
  hkCriticalSection_enter(*(LPCRITICAL_SECTION *)(param_1 + 0xb0));
  masterThreadFunc(this,param_1,param_2,param_3);
  lpCriticalSection = *(LPCRITICAL_SECTION *)(param_1 + 0xb0);
  lpCriticalSection[1].DebugInfo = (PRTL_CRITICAL_SECTION_DEBUG)0xffffffff;
  lpCriticalSection[1].LockCount = -1;
  LeaveCriticalSection(lpCriticalSection);
  return 0;
}

// FUN_0109e350 @ 0x0109e350 (SporeApp(V2).c:2006893) [frame]
undefined4 FUN_0109e350(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, float *param_4)
{
  GHIDRA_FRAME(0x60);
  void *this_00;
  void *this_01;
#define local_60 GHIDRA_FVAR(float, 0x60)
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(float, 0x58)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_28 GHIDRA_FVAR(float *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2, 0x14)
#define local_12 GHIDRA_FVAR(undefined2, 0x12)
  
  this_00 = *(void **)((int)this + 0xc);
  this_01 = *(void **)((int)this + 0x10);
  FUN_0108cf90(this_00,param_4,&local_50);
  FUN_0108cf90(this_01,param_4,&local_60);
  local_38 = param_1;
  local_24 = 0;
  local_1c = 0;
  local_14 = 0;
  local_12 = 0;
  local_34 = param_2;
  local_30 = 1;
  local_28 = param_4;
  local_20 = (local_60 - local_50) * param_4[4] +
             (local_5c - local_4c) * param_4[5] + (local_58 - local_48) * param_4[6];
  local_18 = this;
  FUN_0109f040(*(int *)((int)this + 8),(int)&local_38);
  if (*(int *)((int)this_00 + 0xa0) != 0) {
    FUN_0109e7c0((int)this_00,(int)&local_38);
  }
  if (*(int *)((int)this_01 + 0xa0) != 0) {
    FUN_0109e7c0((int)this_01,(int)&local_38);
  }
  if (local_1c == 0) {
    *(undefined2 *)((int)this + 0x14) = local_12;
    return 0;
  }
  return CONCAT22((short)((uint)local_1c >> 0x10),0xffff);
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_50
#undef local_4c
#undef local_48
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_12

// FUN_0109e510 @ 0x0109e510 (SporeApp(V2).c:2006986) [frame, vcall_this]
void FUN_0109e510(void *this, undefined4 param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
#define local_18 GHIDRA_FARR(short, [2], 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_18[0] = (short)param_1;
  iVar1 = *(int *)((int)this + 0x10);
  iVar2 = *(int *)((int)this + 0xc);
  local_14 = 0;
  local_10 = iVar2;
  local_c = iVar1;
  local_4 = this;
  if (local_18[0] != -1) {
    local_14 = (**(code **)(*(int *)this + 0x20))((void *)(this), param_1);
    if (local_14 == 0) {
      local_14 = 0;
    }
    else {
      local_14 = local_14 + 8;
    }
  }
  fireContactPointRemoved_b16cd0(*(int *)((int)this + 8),(int)local_18);
  if (*(int *)(iVar2 + 0xa0) != 0) {
    fireContactPointRemovedInternal(iVar2,(int)local_18);
  }
  if (*(int *)(iVar1 + 0xa0) != 0) {
    fireContactPointRemovedInternal(iVar1,(int)local_18);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_0109e6a0 @ 0x0109e6a0 (SporeApp(V2).c:2007025) [ci_lift, unknown_ret]
undefined4 FUN_0109e6a0_ghidra(void *this, undefined4 param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a20e8;
  *(undefined4 *)((int)this + 8) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// fireEntityAdded @ 0x0109e730 (SporeApp(V2).c:2007036) [vcall_this]
void fireEntityAdded(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xb8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_1);
    }
  }
  return;
}

// fireEntityShapeSet @ 0x0109e760 (SporeApp(V2).c:2007054) [vcall_this]
void fireEntityShapeSet(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xb8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_1);
    }
  }
  return;
}

// FUN_0109e790 @ 0x0109e790 (SporeApp(V2).c:2007072) [vcall_this]
void FUN_0109e790(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0xb8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xb4) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x10))((void *)(piVar2), param_1);
    }
  }
  return;
}

// FUN_0109e7c0 @ 0x0109e7c0 (SporeApp(V2).c:2007090) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0109e7c0_ghidra(int param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_2 + 0xc) = param_1;
  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x9c) + iVar1 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x9c) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xa0) + -1, *(int *)(param_1 + 0xa0) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x9c) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xa0));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// fireContactPointConfirmedInternal @ 0x0109e850 (SporeApp(V2).c:2007123) [vcall_this]
void fireContactPointConfirmedInternal(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_2 + 8) = param_1;
  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x9c) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x9c) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xa0) + -1, *(int *)(param_1 + 0xa0) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x9c) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xa0));
    }
  }
  return;
}

// fireContactPointRemovedInternal @ 0x0109e8e0 (SporeApp(V2).c:2007156) [vcall_this]
void fireContactPointRemovedInternal(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_2 + 0x10) = param_1;
  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x9c) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x9c) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xa0) + -1, *(int *)(param_1 + 0xa0) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x9c) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xa0));
    }
  }
  return;
}

// fireContactProcessInternal @ 0x0109e970 (SporeApp(V2).c:2007189) [vcall_this]
void fireContactProcessInternal(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(int *)(param_2 + 8) = param_1;
  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x9c) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xa0);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x9c) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xa0) + -1, *(int *)(param_1 + 0xa0) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x9c) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x9c) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xa0));
    }
  }
  return;
}

// fireEntityRemoved @ 0x0109ea00 (SporeApp(V2).c:2007222) [ci_lift, vcall_this, vcall_unknown_this]
void fireEntityRemoved_ghidra(int param_1)
{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xb8);
  while (iVar2 = iVar2 + -1, -1 < iVar2) {
    piVar1 = *(int **)(*(int *)(param_1 + 0xb4) + iVar2 * 4);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1), param_1);
    }
  }
  iVar2 = *(int *)(param_1 + 0x74);
  while (iVar2 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x70) + 0xc))(param_1);
    iVar2 = *(int *)(param_1 + 0x74);
  }
  iVar2 = *(int *)(param_1 + 0x80);
  while (iVar2 != 0) {
    (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x7c) + 0xc))(param_1);
    iVar2 = *(int *)(param_1 + 0x80);
  }
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc4)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0xc0) + iVar2 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x14))((void *)(piVar1), param_1);
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_1 + 0xc4));
  }
  return;
}

// hkWorldCallbackUtil_fireActionAdded @ 0x0109eaa0 (SporeApp(V2).c:2007260) [vcall_this]
void hkWorldCallbackUtil_fireActionAdded(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xdc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xd8) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xd8) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xdc) + -1, *(int *)(param_1 + 0xdc) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xd8) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xd8) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xdc));
    }
  }
  return;
}

// hkWorldCallbackUtil_fireActionRemoved @ 0x0109eb30 (SporeApp(V2).c:2007292) [vcall_this]
void hkWorldCallbackUtil_fireActionRemoved(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xdc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xd8) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xdc);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xd8) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xdc) + -1, *(int *)(param_1 + 0xdc) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xd8) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xd8) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xdc));
    }
  }
  return;
}

// hkWorldCallbackUtil_fireEntityAdded @ 0x0109ebc0 (SporeApp(V2).c:2007324) [vcall_this]
void hkWorldCallbackUtil_fireEntityAdded(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xe4) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xe4) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xe8) + -1, *(int *)(param_1 + 0xe8) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xe4) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xe4) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xe8));
    }
  }
  return;
}

// hkWorldCallbackUtil_fireEntityRemoved @ 0x0109ec50 (SporeApp(V2).c:2007356) [vcall_this]
void hkWorldCallbackUtil_fireEntityRemoved(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xe4) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xe4) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xe8) + -1, *(int *)(param_1 + 0xe8) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xe4) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xe4) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xe8));
    }
  }
  return;
}

// fireEntityShapeSet_b16850 @ 0x0109ece0 (SporeApp(V2).c:2007388) [vcall_this]
void fireEntityShapeSet_b16850(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xe8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xe4) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xe8);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xe4) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xe8) + -1, *(int *)(param_1 + 0xe8) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xe4) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xe4) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xe8));
    }
  }
  return;
}

// hkWorldCallbackUtil_firePhantomAdded @ 0x0109ed70 (SporeApp(V2).c:2007420) [vcall_this]
void hkWorldCallbackUtil_firePhantomAdded(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xf0) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xf0) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xf4) + -1, *(int *)(param_1 + 0xf4) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xf0) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xf0) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xf4));
    }
  }
  return;
}

// hkWorldCallbackUtil_firePhantomRemoved @ 0x0109ee00 (SporeApp(V2).c:2007452) [vcall_this]
void hkWorldCallbackUtil_firePhantomRemoved(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xf0) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xf0) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xf4) + -1, *(int *)(param_1 + 0xf4) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xf0) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xf0) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xf4));
    }
  }
  return;
}

// firePhantomShapeSet_b16a00 @ 0x0109ee90 (SporeApp(V2).c:2007484) [vcall_this]
void firePhantomShapeSet_b16a00(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0xf4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xf0) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0xf4);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xf0) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0xf4) + -1, *(int *)(param_1 + 0xf4) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xf0) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xf0) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0xf4));
    }
  }
  return;
}

// FUN_0109ef20 @ 0x0109ef20 (SporeApp(V2).c:2007516) [vcall_this]
void FUN_0109ef20(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x100);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xfc) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x100);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xfc) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x100) + -1, *(int *)(param_1 + 0x100) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xfc) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xfc) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x100));
    }
  }
  return;
}

// FUN_0109efb0 @ 0x0109efb0 (SporeApp(V2).c:2007548) [vcall_this]
void FUN_0109efb0(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x100);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0xfc) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x100);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0xfc) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x100) + -1, *(int *)(param_1 + 0x100) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0xfc) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0xfc) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x100));
    }
  }
  return;
}

// FUN_0109f040 @ 0x0109f040 (SporeApp(V2).c:2007580) [vcall_this]
void FUN_0109f040(int param_1, int param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_2 + 0xc) = 0;
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x15c) + iVar1 * 4);
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)((void *)(puVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x15c) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x160) + -1, *(int *)(param_1 + 0x160) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x15c) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x15c) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x160));
    }
  }
  return;
}

// hkWorldCallbackUtil_fireContactPointConfirmed @ 0x0109f0d0 (SporeApp(V2).c:2007613) [vcall_this]
void hkWorldCallbackUtil_fireContactPointConfirmed(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x15c) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x160) + -1, *(int *)(param_1 + 0x160) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x15c) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x15c) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x160));
    }
  }
  return;
}

// fireContactPointRemoved_b16cd0 @ 0x0109f160 (SporeApp(V2).c:2007646) [vcall_this]
void fireContactPointRemoved_b16cd0(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_2 + 0x10) = 0;
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x15c) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x160) + -1, *(int *)(param_1 + 0x160) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x15c) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x15c) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x160));
    }
  }
  return;
}

// fireContactProcess_b16d60 @ 0x0109f1f0 (SporeApp(V2).c:2007679) [vcall_this]
void fireContactProcess_b16d60(int param_1, int param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  *(undefined4 *)(param_2 + 8) = 0;
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x15c) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xc))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x160);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x15c) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x160) + -1, *(int *)(param_1 + 0x160) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x15c) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x15c) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x160));
    }
  }
  return;
}

// hkWorldCallbackUtil_fireWorldDeleted @ 0x0109f280 (SporeApp(V2).c:2007712) [vcall_this]
void hkWorldCallbackUtil_fireWorldDeleted(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x10c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x108) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_1);
    }
  }
  iVar1 = *(int *)(param_1 + 0x10c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x108) + iVar1 * 4) == 0) &&
       (iVar3 = *(int *)(param_1 + 0x10c) + -1, *(int *)(param_1 + 0x10c) = iVar3, iVar4 = iVar1,
       iVar1 < iVar3)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x108) + iVar4 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x108) + 4 + iVar4 * 4);
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(int *)(param_1 + 0x10c));
    }
  }
  return;
}

// FUN_0109f300 @ 0x0109f300 (SporeApp(V2).c:2007744) [vcall_this]
void FUN_0109f300(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  iVar5 = *(int *)(param_1 + 0x118);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    piVar6 = *(int **)(*(int *)(param_1 + 0x114) + iVar5 * 4);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6), param_2);
    }
  }
  iVar5 = *(int *)(param_1 + 0x118);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    if ((*(int *)(*(int *)(param_1 + 0x114) + iVar5 * 4) == 0) &&
       (iVar7 = *(int *)(param_1 + 0x118) + -1, *(int *)(param_1 + 0x118) = iVar7, iVar2 = iVar5,
       iVar5 < iVar7)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x114) + iVar2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x114) + 4 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x118));
    }
  }
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 0x40)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x3c) + iVar5 * 4);
      iVar7 = *(int *)(iVar2 + 0xac);
      piVar6 = (int *)(iVar2 + 0xa8);
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        piVar1 = *(int **)(*piVar6 + iVar7 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 8))((void *)(piVar1), *(undefined4 *)(*(int *)(param_2 + 0x3c) + iVar5 * 4));
        }
      }
      iVar7 = *(int *)(iVar2 + 0xac);
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        if ((*(int *)(*piVar6 + iVar7 * 4) == 0) &&
           (iVar3 = *(int *)(iVar2 + 0xac) + -1, *(int *)(iVar2 + 0xac) = iVar3, iVar4 = iVar7,
           iVar7 < iVar3)) {
          do {
            *(undefined4 *)(*piVar6 + iVar4 * 4) = *(undefined4 *)(*piVar6 + 4 + iVar4 * 4);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar2 + 0xac));
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x40));
  }
  iVar5 = *(int *)(param_1 + 0x8c) + -1;
  *(int *)(param_1 + 0x8c) = iVar5;
  if (((iVar5 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0')) {
    FUN_01082bf0(param_1);
    return;
  }
  return;
}

// fireIslandDeactivated @ 0x0109f450 (SporeApp(V2).c:2007812) [vcall_this]
void fireIslandDeactivated(int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  iVar5 = *(int *)(param_1 + 0x118);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    piVar6 = *(int **)(*(int *)(param_1 + 0x114) + iVar5 * 4);
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 8))((void *)(piVar6), param_2);
    }
  }
  iVar5 = *(int *)(param_1 + 0x118);
  while (iVar5 = iVar5 + -1, -1 < iVar5) {
    if ((*(int *)(*(int *)(param_1 + 0x114) + iVar5 * 4) == 0) &&
       (iVar7 = *(int *)(param_1 + 0x118) + -1, *(int *)(param_1 + 0x118) = iVar7, iVar2 = iVar5,
       iVar5 < iVar7)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x114) + iVar2 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x114) + 4 + iVar2 * 4);
        iVar2 = iVar2 + 1;
      } while (iVar2 < *(int *)(param_1 + 0x118));
    }
  }
  iVar5 = 0;
  if (0 < *(int *)(param_2 + 0x40)) {
    do {
      iVar2 = *(int *)(*(int *)(param_2 + 0x3c) + iVar5 * 4);
      iVar7 = *(int *)(iVar2 + 0xac);
      piVar6 = (int *)(iVar2 + 0xa8);
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        piVar1 = *(int **)(*piVar6 + iVar7 * 4);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)(*(int *)(param_2 + 0x3c) + iVar5 * 4));
        }
      }
      iVar7 = *(int *)(iVar2 + 0xac);
      while (iVar7 = iVar7 + -1, -1 < iVar7) {
        if ((*(int *)(*piVar6 + iVar7 * 4) == 0) &&
           (iVar3 = *(int *)(iVar2 + 0xac) + -1, *(int *)(iVar2 + 0xac) = iVar3, iVar4 = iVar7,
           iVar7 < iVar3)) {
          do {
            *(undefined4 *)(*piVar6 + iVar4 * 4) = *(undefined4 *)(*piVar6 + 4 + iVar4 * 4);
            iVar4 = iVar4 + 1;
          } while (iVar4 < *(int *)(iVar2 + 0xac));
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_2 + 0x40));
  }
  iVar5 = *(int *)(param_1 + 0x8c) + -1;
  *(int *)(param_1 + 0x8c) = iVar5;
  if (((iVar5 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0')) {
    FUN_01082bf0(param_1);
    return;
  }
  return;
}

// FUN_0109f5a0 @ 0x0109f5a0 (SporeApp(V2).c:2007880) [vcall_this]
void FUN_0109f5a0(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x124);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x120) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_1,param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x124);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x120) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x124) + -1, *(int *)(param_1 + 0x124) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x120) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x120) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x124));
    }
  }
  return;
}

// firePostIntegrateCallback @ 0x0109f630 (SporeApp(V2).c:2007912) [vcall_this]
void firePostIntegrateCallback(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x130);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 300) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_1,param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x130);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 300) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x130) + -1, *(int *)(param_1 + 0x130) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 300) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 300) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x130));
    }
  }
  return;
}

// hkWorldCallbackUtil_firePostCollideCallback @ 0x0109f6c0 (SporeApp(V2).c:2007944) [vcall_this]
void hkWorldCallbackUtil_firePostCollideCallback(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x13c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x138) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_1,param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x13c);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x138) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x13c) + -1, *(int *)(param_1 + 0x13c) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x138) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x138) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x13c));
    }
  }
  return;
}

// fireIslandPostIntegrateCallback @ 0x0109f750 (SporeApp(V2).c:2007976) [vcall_this]
void fireIslandPostIntegrateCallback(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x148);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x144) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_2,param_3);
    }
  }
  iVar1 = *(int *)(param_1 + 0x148);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x144) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x148) + -1, *(int *)(param_1 + 0x148) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x144) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x144) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x148));
    }
  }
  return;
}

// hkWorldCallbackUtil_fireIslandPostCollideCallback @ 0x0109f7e0 (SporeApp(V2).c:2008008) [vcall_this]
void hkWorldCallbackUtil_fireIslandPostCollideCallback(int param_1, undefined4 param_2, undefined4 param_3)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x154);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x150) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2), param_2,param_3);
    }
  }
  iVar1 = *(int *)(param_1 + 0x154);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x150) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x154) + -1, *(int *)(param_1 + 0x154) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x150) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x150) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x154));
    }
  }
  return;
}

// fireInactiveEntityMoved @ 0x0109f870 (SporeApp(V2).c:2008040) [vcall_this]
void fireInactiveEntityMoved(int param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *(int *)(param_1 + 0x124);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    piVar2 = *(int **)(*(int *)(param_1 + 0x120) + iVar1 * 4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 8))((void *)(piVar2), param_2);
    }
  }
  iVar1 = *(int *)(param_1 + 0x124);
  while (iVar1 = iVar1 + -1, -1 < iVar1) {
    if ((*(int *)(*(int *)(param_1 + 0x120) + iVar1 * 4) == 0) &&
       (iVar4 = *(int *)(param_1 + 0x124) + -1, *(int *)(param_1 + 0x124) = iVar4, iVar3 = iVar1,
       iVar1 < iVar4)) {
      do {
        *(undefined4 *)(*(int *)(param_1 + 0x120) + iVar3 * 4) =
             *(undefined4 *)(*(int *)(param_1 + 0x120) + 4 + iVar3 * 4);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x124));
    }
  }
  return;
}

// FUN_0109f930 @ 0x0109f930 (SporeApp(V2).c:2008072) [ci_lift]
int FUN_0109f930_ghidra(int param_1, int param_2, int param_3)
{
  int *piVar1;
  
  FUN_0108bff0(param_2);
  if (*(int *)(param_1 + 0x8c) == 0) {
    *(undefined4 *)(param_1 + 0x8c) = 1;
    FUN_010a6860(param_1,param_2);
    if (param_3 != 0) {
      FUN_0109ef20(param_1,param_2);
    }
    piVar1 = (int *)(param_1 + 0x8c);
    *piVar1 = *piVar1 + -1;
    if (((*piVar1 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0'))
    {
      FUN_01082bf0(param_1);
    }
  }
  else {
    FUN_010a6860(param_1,param_2);
    if (param_3 != 0) {
      FUN_0109ef20(param_1,param_2);
      return param_2;
    }
  }
  return param_2;
}

// FUN_0109fa10 @ 0x0109fa10 (SporeApp(V2).c:2008103)
void FUN_0109fa10(int param_1, undefined4 *param_2, int param_3)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x8c) == 0) {
    *(undefined4 *)(param_1 + 0x8c) = 1;
    if ((param_3 != 0) && (*(int *)(param_1 + 0x100) != 0)) {
      FUN_0109efb0(param_1,param_2);
    }
    FUN_010a6640(param_2);
    iVar1 = *(int *)(param_1 + 0x8c) + -1;
    *(int *)(param_1 + 0x8c) = iVar1;
    if (((iVar1 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0')) {
      FUN_01082bf0(param_1);
      return;
    }
  }
  else {
    if ((param_3 != 0) && (*(int *)(param_1 + 0x100) != 0)) {
      FUN_0109efb0(param_1,param_2);
    }
    FUN_010a6640(param_2);
  }
  return;
}

// FUN_0109fab0 @ 0x0109fab0 (SporeApp(V2).c:2008132)
void FUN_0109fab0(int *param_1, int param_2, int *param_3, int param_4)
{
  uint *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_2 + 0x44)) {
    do {
      puVar1 = (uint *)(*(int *)(param_2 + 0x40) + iVar3 * 8);
      iVar4 = *(int *)(puVar1[1] + 0x10) + puVar1[1];
      if (*(char *)(iVar4 + 0x99) == '\0') {
        if ((param_4 == 7) &&
           (iVar2 = FUN_010a3810(*puVar1,*(int *)(param_2 + 0x5c),*(int *)(iVar4 + 0x5c)),
           iVar2 == *(int *)(param_2 + 0x5c))) {
          puVar5 = (undefined4 *)*puVar1;
          FUN_010fbd10((int *)(*(int *)(iVar4 + 0x5c) + 0x4c),puVar5);
          goto LAB_0109fb24;
        }
      }
      else {
        puVar5 = (undefined4 *)*puVar1;
        FUN_010fbd10(param_3,puVar5);
LAB_0109fb24: ;
        FUN_010fbc50(param_1,puVar5);
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_2 + 0x44));
  }
  return;
}

// hkWorldOperationUtil_removeIslandFromDirtyList @ 0x0109fb40 (SporeApp(V2).c:2008169)
void hkWorldOperationUtil_removeIslandFromDirtyList(int param_1, int param_2)
{
  if (*(ushort *)(param_2 + 0x22) != 0xffff) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(param_2 + 0x22) * 4) = 0;
    *(undefined2 *)(param_2 + 0x22) = 0xffff;
  }
  return;
}

// hkWorldOperationUtil_addEntitySI @ 0x0109fb70 (SporeApp(V2).c:2008181) [global_type_by_use, ramvar, vcall_this]
void hkWorldOperationUtil_addEntitySI(int param_1, int param_2, int param_3)
{
  extern int iRam00000039;
  extern undefined4 uRam0000003d;
  extern undefined4 uRam00000041;
  void *pvVar1;
  int *piVar2;
  
  *(int *)(param_2 + 8) = param_1;
  if (*(char *)(param_2 + 0x99) != '\0') {
    internalAddEntity(*(void **)(param_1 + 0x30),param_2);
    return;
  }
  if (*(char *)(param_1 + 0xb4) != '\0') {
    pvVar1 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x74,0x2f);
    *(undefined2 *)((int)pvVar1 + 4) = 0x74;
    pvVar1 = (void *)sym_0hkSimulationIsland(pvVar1,param_1);
    if (param_1 == 1) {
      *(undefined1 *)((int)pvVar1 + 0x28) = 1;
      *(undefined1 *)((int)pvVar1 + 0x29) = 1;
      piVar2 = (int *)0x39;
      *(undefined2 *)((int)pvVar1 + 0x20) = (undefined2)uRam0000003d;
      if (uRam0000003d == (uRam00000041 & 0x3fffffff)) {
        reserveMore((undefined4 *)0x39,4);
      }
      *(void **)(iRam00000039 + uRam0000003d * 4) = pvVar1;
    }
    else {
      *(undefined1 *)((int)pvVar1 + 0x28) = 0;
      *(undefined1 *)((int)pvVar1 + 0x29) = 0;
      piVar2 = (int *)(param_1 + 0x44);
      *(undefined2 *)((int)pvVar1 + 0x20) = *(undefined2 *)(param_1 + 0x48);
      if (*(uint *)(param_1 + 0x48) == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
        reserveMore(piVar2,4);
      }
      *(void **)(*piVar2 + *(int *)(param_1 + 0x48) * 4) = pvVar1;
    }
    piVar2[1] = piVar2[1] + 1;
    internalAddEntity(pvVar1,param_2);
    return;
  }
  if (param_3 == 1) {
    internalAddEntity((void *)**(undefined4 **)(param_1 + 0x38),param_2);
  }
  return;
}

// FUN_0109fc70 @ 0x0109fc70 (SporeApp(V2).c:2008228)
void FUN_0109fc70(int param_1, int param_2, int *param_3)
{
  int iVar1;
  int local_4;
  
  local_4 = 0;
  if (0 < *(int *)(param_2 + 0xc4)) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0xc0) + local_4 * 4);
      if ((iVar1 != 0) && (*(int *)(iVar1 + 0xc) == *(int *)(param_1 + 0x30))) {
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          reserveMore(param_3,4);
        }
        *(int *)(*param_3 + param_3[1] * 4) = iVar1;
        param_3[1] = param_3[1] + 1;
        if (*(short *)(iVar1 + 4) != 0) {
          *(short *)(iVar1 + 6) = *(short *)(iVar1 + 6) + 1;
        }
        FUN_010a20b0(*(void **)(param_1 + 0x30),iVar1);
        *(undefined1 *)(*(int *)(param_1 + 0x30) + 0x27) = 1;
        iVar1 = *(int *)(param_1 + 0x30);
        if (*(short *)(iVar1 + 0x22) == -1) {
          *(undefined2 *)(iVar1 + 0x22) = *(undefined2 *)(param_1 + 0x54);
          if (*(uint *)(param_1 + 0x54) == (*(uint *)(param_1 + 0x58) & 0x3fffffff)) {
            reserveMore((int *)(param_1 + 0x50),4);
          }
          *(int *)(*(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x54) * 4) = iVar1;
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        }
      }
      local_4 = local_4 + 1;
    } while (local_4 < *(int *)(param_2 + 0xc4));
  }
  return;
}

// FUN_0109fd50 @ 0x0109fd50 (SporeApp(V2).c:2008267)
void FUN_0109fd50(int param_1, int param_2)
{
  if (*(char *)(param_2 + 0x29) == '\0') {
    *(undefined4 *)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x44) + -4 + *(int *)(param_1 + 0x48) * 4);
    *(ushort *)(*(int *)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
         *(ushort *)(param_2 + 0x20);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  }
  else {
    *(undefined4 *)(*(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
         *(undefined4 *)(*(int *)(param_1 + 0x38) + -4 + *(int *)(param_1 + 0x3c) * 4);
    *(ushort *)(*(int *)(*(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
         *(ushort *)(param_2 + 0x20);
    *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  }
  if (*(ushort *)(param_2 + 0x22) != 0xffff) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)(param_2 + 0x22) * 4) = 0;
    *(undefined2 *)(param_2 + 0x22) = 0xffff;
  }
  return;
}

// FUN_0109fdd0 @ 0x0109fdd0 (SporeApp(V2).c:2008293)
void FUN_0109fdd0(int param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int local_4;
  
  local_4 = *(int *)(param_1 + 0x74);
  iVar1 = *(int *)(param_1 + 8);
  if (-1 < local_4 + -1) {
    iVar4 = (local_4 + -1) * 0x1c;
    do {
      puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x70) + iVar4);
      if (*(short *)(puVar2 + 1) != 0) {
        *(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + 1;
      }
      if (*(int *)(iVar1 + 0x8c) == 0) {
        *(undefined4 *)(iVar1 + 0x8c) = 1;
        FUN_010a6640(puVar2);
        iVar3 = *(int *)(iVar1 + 0x8c) + -1;
        *(int *)(iVar1 + 0x8c) = iVar3;
        if (((iVar3 == 0) && (*(int *)(iVar1 + 0x88) != 0)) && (*(char *)(iVar1 + 0x94) == '\0')) {
          FUN_01082bf0(iVar1);
        }
      }
      else {
        FUN_010a6640(puVar2);
      }
      if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
        reserveMore(param_2,4);
      }
      *(undefined4 **)(*param_2 + param_2[1] * 4) = puVar2;
      iVar4 = iVar4 + -0x1c;
      local_4 = local_4 + -1;
      param_2[1] = param_2[1] + 1;
    } while (local_4 != 0);
  }
  iVar4 = *(int *)(param_1 + 0x80);
  while (iVar4 = iVar4 + -1, -1 < iVar4) {
    puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x7c) + iVar4 * 4);
    if (*(short *)(puVar2 + 1) != 0) {
      *(short *)((int)puVar2 + 6) = *(short *)((int)puVar2 + 6) + 1;
    }
    if (*(int *)(iVar1 + 0x8c) == 0) {
      *(undefined4 *)(iVar1 + 0x8c) = 1;
      FUN_010a6640(puVar2);
      iVar3 = *(int *)(iVar1 + 0x8c) + -1;
      *(int *)(iVar1 + 0x8c) = iVar3;
      if (((iVar3 == 0) && (*(int *)(iVar1 + 0x88) != 0)) && (*(char *)(iVar1 + 0x94) == '\0')) {
        FUN_01082bf0(iVar1);
      }
    }
    else {
      FUN_010a6640(puVar2);
    }
    if (param_2[1] == (param_2[2] & 0x3fffffffU)) {
      reserveMore(param_2,4);
    }
    *(undefined4 **)(*param_2 + param_2[1] * 4) = puVar2;
    param_2[1] = param_2[1] + 1;
  }
  return;
}

// FUN_0109ff50 @ 0x0109ff50 (SporeApp(V2).c:2008361)
void FUN_0109ff50(int param_1, int param_2)
{
  int iVar1;
  
  if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
    reserveMore((int *)(param_1 + 0x38),4);
  }
  *(int *)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4) = param_2;
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x44) + -4 + *(int *)(param_1 + 0x48) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x44) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + -1;
  *(short *)(param_2 + 0x20) = *(short *)(param_1 + 0x3c) + -1;
  *(undefined1 *)(param_2 + 0x29) = 1;
  iVar1 = 0;
  *(undefined4 *)(param_2 + 0x34) = 0;
  *(undefined4 *)(param_2 + 0x38) = 0;
  if (0 < *(int *)(param_2 + 0x40)) {
    do {
      hkSweptTransformUtil_setTimeInformation(0,0,*(int *)(*(int *)(*(int *)(param_2 + 0x3c) + iVar1 * 4) + 0x58) + 0x10);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_2 + 0x40));
  }
  FUN_010a38c0(param_2,*(float *)(param_2 + 0x70),*(undefined4 *)(param_1 + 0x170),
               *(int **)(param_1 + 0x78));
  FUN_0109f300(param_1,param_2);
  return;
}

// internalDeactivateIsland @ 0x010a0020 (SporeApp(V2).c:2008395) [vcall_this]
#undef DAT_016e42d0
#define DAT_016e42d0 (*(float *)GIMG(0x16e42d0))
void internalDeactivateIsland(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  if (*(uint *)(param_1 + 0x48) == (*(uint *)(param_1 + 0x4c) & 0x3fffffff)) {
    reserveMore((int *)(param_1 + 0x44),4);
  }
  *(int *)(*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x48) * 4) = param_2;
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + 1;
  *(undefined4 *)(*(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_2 + 0x20) * 4) =
       *(undefined4 *)(*(int *)(param_1 + 0x38) + -4 + *(int *)(param_1 + 0x3c) * 4);
  *(ushort *)(*(int *)(*(int *)(param_1 + 0x38) + (uint)*(ushort *)(param_2 + 0x20) * 4) + 0x20) =
       *(ushort *)(param_2 + 0x20);
  *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -1;
  *(short *)(param_2 + 0x20) = *(short *)(param_1 + 0x48) + -1;
  iVar2 = 0;
  *(undefined1 *)(param_2 + 0x29) = 0;
  *(undefined4 *)(param_2 + 0x70) = *(undefined4 *)(param_1 + 0x170);
  if (0 < *(int *)(param_2 + 0x40)) {
    do {
      iVar1 = *(int *)(*(int *)(param_2 + 0x3c) + iVar2 * 4);
      freezeMotionState(*(float *)(param_2 + 0x70),(float *)(*(int *)(iVar1 + 0x58) + 0x10));
      (**(code **)(**(int **)(iVar1 + 0x58) + 0x58))((void *)(*(int *)(iVar1 + 0x58)), &DAT_016e42d0);
      (**(code **)(**(int **)(iVar1 + 0x58) + 0x5c))((void *)(*(int *)(iVar1 + 0x58)), &DAT_016e42d0);
      iVar2 = iVar2 + 1;
    } while (iVar2 < *(int *)(param_2 + 0x40));
  }
  fireIslandDeactivated(param_1,param_2);
  return;
}
#undef DAT_016e42d0
#define DAT_016e42d0 (*(undefined4 *)GIMG(0x16e42d0))

// FUN_010a00e0 @ 0x010a00e0 (SporeApp(V2).c:2008430)
void FUN_010a00e0(int param_1, int param_2)
{
  *(undefined1 *)(param_2 + 0x28) = 0;
  if (*(short *)(param_2 + 0x22) == -1) {
    *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x54);
    if (*(uint *)(param_1 + 0x54) == (*(uint *)(param_1 + 0x58) & 0x3fffffff)) {
      reserveMore((int *)(param_1 + 0x50),4);
    }
    *(int *)(*(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x54) * 4) = param_2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  return;
}

// FUN_010a0130 @ 0x010a0130 (SporeApp(V2).c:2008447)
void FUN_010a0130(int param_1, int param_2)
{
  *(undefined1 *)(param_2 + 0x28) = 1;
  *(undefined1 *)(param_2 + 0x25) = 0;
  *(undefined1 *)(param_2 + 0x24) = 0;
  if (*(short *)(param_2 + 0x22) == -1) {
    *(undefined2 *)(param_2 + 0x22) = *(undefined2 *)(param_1 + 0x54);
    if (*(uint *)(param_1 + 0x54) == (*(uint *)(param_1 + 0x58) & 0x3fffffff)) {
      reserveMore((int *)(param_1 + 0x50),4);
    }
    *(int *)(*(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x54) * 4) = param_2;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  return;
}

// FUN_010a0190 @ 0x010a0190 (SporeApp(V2).c:2008466) [frame, global_type_by_use, vcall_this]
void FUN_010a0190(int param_1, float *param_2, int param_3_, int param_4_, int param_5)
{
  GHIDRA_FRAME(0x48);
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  int iVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float fVar8;
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define auStack_40 GHIDRA_FARR(undefined1, [60], 0x40)
  
  if (param_3 == '\0') {
    piVar4 = *(int **)(param_1 + 0x58);
    if (param_2 == (float *)&DAT_00000007) {
      pvVar5 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178));
      *(undefined2 *)((int)pvVar5 + 4) = 0x100;
      puVar6 = FUN_01097110(pvVar5,(undefined4 *)(*(int *)(param_1 + 0x58) + 0x40),
                            (float *)(*(int *)(param_1 + 0x58) + 0x80));
      FUN_010888c0(puVar6 + 4,piVar4 + 4);
      if ((float)piVar4[0x1b] != 0.0) {
        if (param_5 == 0) {
          fVar8 = 1.0 / (float)piVar4[0x1b] + (float)piVar4[0x17];
        }
        else {
          fVar8 = *(float *)(param_5 + 0xc);
        }
        freezeMotionState(fVar8,(float *)(puVar6 + 4));
      }
    }
    else {
      pvVar5 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x100,0x2b);
      *(undefined2 *)((int)pvVar5 + 4) = 0x100;
      puVar6 = FUN_01095b60(pvVar5,(undefined4 *)(*(int *)(param_1 + 0x58) + 0x40),
                            (float *)(*(int *)(param_1 + 0x58) + 0x80));
      (**(code **)(*piVar4 + 0x78))((void *)(piVar4), puVar6);
    }
    if (param_4 == '\0') {
      puVar6[0x3c] = piVar4[0x3c];
      puVar6[0x3d] = piVar4[0x3d];
      *(undefined4 **)(param_1 + 0x58) = puVar6;
      (**(code **)*piVar4)((void *)(piVar4), 1);
    }
    else {
      puVar6[0x3c] = piVar4;
      puVar6[0x3d] = (uint)*(ushort *)(param_1 + 0x36);
      *(undefined4 **)(param_1 + 0x58) = puVar6;
    }
    *(ushort *)(param_1 + 0x36) = (param_2 != (float *)&DAT_00000007) + 1;
  }
  else {
    if (param_4 == '\0') {
      piVar4 = *(int **)(param_1 + 0x58);
      iVar1 = piVar4[0x3c];
      *(int *)(param_1 + 0x58) = iVar1;
      *(short *)(param_1 + 0x36) = (short)piVar4[0x3d];
      (**(code **)(*piVar4 + 0x78))((void *)(piVar4), iVar1);
      piVar4[0x3c] = 0;
      (**(code **)*piVar4)((void *)(piVar4), 1);
    }
    pfVar3 = (float *)(**(code **)(**(int **)(param_1 + 0x58) + 8))((void *)(*(int *)(param_1 + 0x58)));
    if ((pfVar3 != param_2) && (param_2 != (float *)&DAT_00000001)) {
      piVar2 = *(int **)(param_1 + 0x58);
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), auStack_40);
      piVar4 = piVar2 + 0x24;
      pfVar3 = &fStack_44;
      fVar7 = hkRigidMotion_getMass((int)piVar2);
      piVar4 = FUN_01087290(param_2,piVar2 + 0x10,piVar2 + 0x20,(float)fVar7,pfVar3,(int)piVar4);
      (**(code **)(*piVar2 + 0x78))((void *)(piVar2), piVar4);
      piVar4[0x32] = piVar2[0x32];
      piVar4[0x33] = piVar2[0x33];
      *(int **)(param_1 + 0x58) = piVar4;
      (**(code **)*piVar2)((void *)(piVar2), 1);
    }
  }
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x58) + 0x10;
  *(bool *)(param_1 + 0x99) = param_2 == (float *)&DAT_00000007;
  if ((param_2 != (float *)&DAT_00000007) && (param_2 != (float *)0x6)) {
    *(undefined1 *)(param_1 + 0x9a) = 0;
    return;
  }
  *(undefined1 *)(param_1 + 0x9a) = 1;
  return;
}
#undef fStack_44
#undef auStack_40

// hkWorldOperationUtil_removeEntitySI @ 0x010a03c0 (SporeApp(V2).c:2008555) [vcall_this]
void hkWorldOperationUtil_removeEntitySI(int param_1, int param_2)
{
  undefined4 *this;
  
  this = *(undefined4 **)(param_2 + 0x5c);
  *(undefined4 *)(param_2 + 8) = 0;
  FUN_010a2040(this,param_2);
  if (((*(short *)(this + 8) != -1) && (this[0x10] == 0)) && (*(char *)(param_1 + 0xb4) != '\0')) {
    FUN_0109fd50(param_1,(int)this);
    (**(code **)*this)((void *)(this), 1);
  }
  return;
}

// FUN_010a0410 @ 0x010a0410 (SporeApp(V2).c:2008572) [vcall_this]
undefined4 * FUN_010a0410(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  ushort uVar1;
  int iVar2;
  undefined8 uVar3;
  bool bVar4;
  byte bVar5;
  undefined1 uVar6;
  LPVOID pvVar7;
  LPVOID pvVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  int *piVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  undefined4 *puVar17;
  
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = "TtMergeIsle";
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  puVar9 = param_3;
  puVar17 = param_2;
  if ((int)param_2[0x10] < (int)param_3[0x10]) {
    puVar9 = param_2;
    puVar17 = param_3;
  }
  *(int *)(param_1 + 0x8c) = *(int *)(param_1 + 0x8c) + 1;
  if ((*(char *)((int)puVar17 + 0x29) == '\0') && (*(char *)((int)puVar9 + 0x29) == '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if ((*(char *)(puVar17 + 10) != '\0') || (GHIDRA_PART(uchar, param_2, 0) = 0, *(char *)(puVar9 + 10) != '\0')) {
    GHIDRA_PART(uchar, param_2, 0) = 1;
  }
  if (bVar4) {
    if (*(char *)((int)puVar17 + 0x29) == '\0') {
      *(undefined1 *)(puVar17 + 10) = 1;
      FUN_0109ff50(param_1,(int)puVar17);
      *(undefined1 *)(puVar17 + 9) = *(undefined1 *)(puVar9 + 9);
      *(undefined1 *)((int)puVar17 + 0x25) = *(undefined1 *)((int)puVar9 + 0x25);
    }
    else if (*(char *)((int)puVar9 + 0x29) == '\0') {
      *(undefined1 *)(puVar9 + 10) = 1;
      FUN_0109ff50(param_1,(int)puVar9);
    }
    else {
      bVar5 = *(byte *)(puVar9 + 9);
      if (*(byte *)(puVar17 + 9) < *(byte *)(puVar9 + 9)) {
        bVar5 = *(byte *)(puVar17 + 9);
      }
      *(byte *)(puVar17 + 9) = bVar5;
      bVar5 = *(byte *)((int)puVar9 + 0x25);
      if (*(byte *)((int)puVar17 + 0x25) < *(byte *)((int)puVar9 + 0x25)) {
        bVar5 = *(byte *)((int)puVar17 + 0x25);
      }
      *(byte *)((int)puVar17 + 0x25) = bVar5;
    }
  }
  FUN_010fc090(puVar17 + 0x13,puVar9 + 0x13);
  uVar15 = puVar17[0x10];
  uVar16 = puVar9[0x10] + uVar15;
  if ((int)(puVar17[0x11] & 0x3fffffff) < (int)uVar16) {
    uVar10 = (puVar17[0x11] & 0x3fffffff) * 2;
    if ((int)uVar10 <= (int)uVar16) {
      uVar10 = uVar16;
    }
    FUN_0107f4a0(puVar17 + 0xf,uVar10,4);
  }
  puVar17[0x10] = uVar16;
  iVar11 = 0;
  if (0 < (int)puVar9[0x10]) {
    do {
      *(undefined4 *)(puVar17[0xf] + (uVar15 & 0xffff) * 4) =
           *(undefined4 *)(puVar9[0xf] + iVar11 * 4);
      *(undefined4 **)(*(int *)(puVar9[0xf] + iVar11 * 4) + 0x5c) = puVar17;
      *(short *)(*(int *)(puVar9[0xf] + iVar11 * 4) + 0x94) = (short)uVar15;
      iVar11 = iVar11 + 1;
      uVar15 = uVar15 + 1;
    } while (iVar11 < (int)puVar9[0x10]);
  }
  uVar15 = puVar17[0x1a];
  piVar13 = puVar17 + 0x19;
  uVar16 = puVar9[0x1a] + uVar15;
  if ((int)(puVar17[0x1b] & 0x3fffffff) < (int)uVar16) {
    uVar10 = (puVar17[0x1b] & 0x3fffffff) * 2;
    uVar12 = uVar16;
    if ((int)uVar16 < (int)uVar10) {
      uVar12 = uVar10;
    }
    FUN_0107f4a0(piVar13,uVar12,4);
  }
  puVar17[0x1a] = uVar16;
  iVar11 = 0;
  if (0 < (int)puVar9[0x1a]) {
    do {
      iVar14 = *(int *)(puVar9[0x19] + iVar11 * 4);
      if (iVar14 != 0) {
        *(int *)(*piVar13 + uVar15 * 4) = iVar14;
        *(undefined4 **)(*(int *)(*piVar13 + uVar15 * 4) + 0xc) = puVar17;
        uVar15 = uVar15 + 1;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)puVar9[0x1a]);
  }
  if ((int)(puVar17[0x1b] & 0x3fffffff) < (int)uVar15) {
    uVar16 = (puVar17[0x1b] & 0x3fffffff) * 2;
    if ((int)uVar16 <= (int)uVar15) {
      uVar16 = uVar15;
    }
    FUN_0107f4a0(piVar13,uVar16,4);
  }
  puVar17[0x1a] = uVar15;
  iVar11 = 0;
  if (0 < (int)puVar9[0x10]) {
    do {
      iVar14 = *(int *)(puVar9[0xf] + iVar11 * 4);
      piVar13 = *(int **)(iVar14 + 0x70);
      iVar14 = *(int *)(iVar14 + 0x74);
      if (-1 < iVar14 + -1) {
        do {
          iVar2 = *piVar13;
          piVar13 = piVar13 + 7;
          iVar14 = iVar14 + -1;
          *(undefined4 **)(iVar2 + 8) = puVar17;
        } while (iVar14 != 0);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < (int)puVar9[0x10]);
  }
  iVar11 = puVar9[2];
  if ((int)puVar9[2] < (int)puVar17[2]) {
    iVar11 = puVar17[2];
  }
  puVar17[2] = iVar11;
  puVar17[3] = puVar17[3] + puVar9[3];
  puVar17[4] = puVar17[4] + puVar9[4];
  puVar17[6] = puVar17[6] + puVar9[6];
  puVar17[5] = puVar17[5] + puVar9[5];
  uVar1 = *(ushort *)(puVar9 + 8);
  if (*(char *)((int)puVar9 + 0x29) == '\0') {
    piVar13 = (int *)(param_1 + 0x44);
  }
  else {
    piVar13 = (int *)(param_1 + 0x38);
  }
  uVar15 = (uint)uVar1;
  if ((int)uVar15 < piVar13[1] + -1) {
    *(undefined4 *)(*piVar13 + uVar15 * 4) = *(undefined4 *)(*piVar13 + -4 + piVar13[1] * 4);
    *(ushort *)(*(int *)(*piVar13 + uVar15 * 4) + 0x20) = uVar1;
  }
  piVar13[1] = piVar13[1] + -1;
  if ((*(char *)((int)puVar17 + 0x26) == '\0') && (*(char *)((int)puVar9 + 0x26) == '\0')) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)((int)puVar17 + 0x26) = uVar6;
  if ((*(char *)((int)puVar17 + 0x27) == '\0') && (*(char *)((int)puVar9 + 0x27) == '\0')) {
    uVar6 = 0;
  }
  else {
    uVar6 = 1;
  }
  *(undefined1 *)((int)puVar17 + 0x27) = uVar6;
  *(undefined1 *)(puVar17 + 10) = GHIDRA_PART(uchar, param_2, 0);
  if ((*(short *)((int)puVar9 + 0x22) != -1) && (*(short *)((int)puVar17 + 0x22) == -1)) {
    *(undefined2 *)((int)puVar17 + 0x22) = *(undefined2 *)(param_1 + 0x54);
    if (*(uint *)(param_1 + 0x54) == (*(uint *)(param_1 + 0x58) & 0x3fffffff)) {
      reserveMore((int *)(param_1 + 0x50),4);
    }
    *(undefined4 **)(*(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x54) * 4) = puVar17;
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  if (*(ushort *)((int)puVar9 + 0x22) != 0xffff) {
    *(undefined4 *)(*(int *)(param_1 + 0x50) + (uint)*(ushort *)((int)puVar9 + 0x22) * 4) = 0;
    *(undefined2 *)((int)puVar9 + 0x22) = 0xffff;
  }
  (**(code **)*puVar9)((void *)(puVar9), 1);
  pvVar7 = TlsGetValue(DAT_016e42a8);
  pvVar8 = TlsGetValue(DAT_016e42a4);
  if (pvVar8 < pvVar7) {
    puVar9 = TlsGetValue(DAT_016e42a4);
    *puVar9 = &DAT_0149cc24;
    uVar3 = rdtsc();
    puVar9[1] = (int)uVar3;
    TlsSetValue(DAT_016e42a4,puVar9 + 3);
  }
  piVar13 = (int *)(param_1 + 0x8c);
  *piVar13 = *piVar13 + -1;
  if (((*piVar13 == 0) && (*(int *)(param_1 + 0x88) != 0)) && (*(char *)(param_1 + 0x94) == '\0')) {
    FUN_01082bf0(param_1);
  }
  return puVar17;
}

// cleanupDirtyIslands @ 0x010a07c0 (SporeApp(V2).c:2008782)
void cleanupDirtyIslands(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  iVar2 = *(int *)(param_1 + 0x54);
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar2 = *(int *)(*(int *)(param_1 + 0x50) + -4 + *(int *)(param_1 + 0x54) * 4);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
    if (iVar2 != 0) {
      *(undefined2 *)(iVar2 + 0x22) = 0xffff;
      if (*(char *)(iVar2 + 0x27) != '\0') {
        piVar1 = (int *)(iVar2 + 100);
        uVar7 = 0xffffffff;
        uVar4 = 0;
        if (0 < *(int *)(iVar2 + 0x68)) {
          piVar6 = (int *)*piVar1;
          uVar5 = uVar4;
          do {
            if (*piVar6 == 0) {
              uVar4 = uVar5 + 1;
              uVar7 = uVar5;
              break;
            }
            uVar4 = uVar5 + 1;
            piVar6 = piVar6 + 1;
            uVar5 = uVar4;
          } while ((int)uVar4 < *(int *)(iVar2 + 0x68));
        }
        if ((int)uVar4 < *(int *)(iVar2 + 0x68)) {
          do {
            iVar3 = *(int *)(*piVar1 + uVar4 * 4);
            if (iVar3 != 0) {
              *(int *)(*piVar1 + uVar7 * 4) = iVar3;
              uVar7 = uVar7 + 1;
            }
            uVar4 = uVar4 + 1;
          } while ((int)uVar4 < *(int *)(iVar2 + 0x68));
        }
        if (uVar7 != 0xffffffff) {
          uVar4 = *(uint *)(iVar2 + 0x6c) & 0x3fffffff;
          if ((int)uVar4 < (int)uVar7) {
            uVar4 = uVar4 * 2;
            if ((int)uVar4 <= (int)uVar7) {
              uVar4 = uVar7;
            }
            FUN_0107f4a0(piVar1,uVar4,4);
          }
          *(uint *)(iVar2 + 0x68) = uVar7;
        }
        *(undefined1 *)(iVar2 + 0x27) = 0;
      }
      if ((int)*(char *)(iVar2 + 0x28) != (uint)(*(char *)(iVar2 + 0x29) != '\0')) {
        if (*(char *)(iVar2 + 0x28) == '\0') {
          internalDeactivateIsland(param_1,iVar2);
        }
        else {
          FUN_0109ff50(param_1,iVar2);
        }
      }
    }
    iVar2 = *(int *)(param_1 + 0x54);
  } while( true );
}

// FUN_010a08b0 @ 0x010a08b0 (SporeApp(V2).c:2008858)
void FUN_010a08b0(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x1c)) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x18);
      if ((*(int *)(iVar2 + 4 + iVar1) == param_2) || (*(int *)(iVar2 + 8 + iVar1) == param_2)) {
        iVar3 = *(int *)(param_1 + 0x1c) + -1;
        *(int *)(param_1 + 0x1c) = iVar3;
        iVar3 = iVar3 * 0x40;
        *(undefined4 *)(iVar2 + iVar1) = *(undefined4 *)(iVar3 + iVar1);
        *(undefined4 *)(iVar2 + 4 + iVar1) = *(undefined4 *)(iVar3 + 4 + iVar1);
        iVar4 = iVar3 + iVar1;
        *(undefined4 *)(iVar2 + 8 + iVar1) = *(undefined4 *)(iVar3 + 8 + iVar1);
        *(undefined4 *)(iVar2 + 0xc + iVar1) = *(undefined4 *)(iVar4 + 0xc);
        *(undefined4 *)(iVar2 + 0x10 + iVar1) = *(undefined4 *)(iVar4 + 0x10);
        *(undefined4 *)(iVar2 + 0x14 + iVar1) = *(undefined4 *)(iVar4 + 0x14);
        *(undefined4 *)(iVar2 + 0x18 + iVar1) = *(undefined4 *)(iVar4 + 0x18);
        *(undefined4 *)(iVar2 + 0x20 + iVar1) = *(undefined4 *)(iVar4 + 0x20);
        *(undefined4 *)(iVar2 + 0x24 + iVar1) = *(undefined4 *)(iVar4 + 0x24);
        *(undefined4 *)(iVar2 + 0x28 + iVar1) = *(undefined4 *)(iVar4 + 0x28);
        *(undefined4 *)(iVar2 + 0x2c + iVar1) = *(undefined4 *)(iVar4 + 0x2c);
        *(undefined4 *)(iVar2 + 0x30 + iVar1) = *(undefined4 *)(iVar4 + 0x30);
        *(undefined4 *)(iVar2 + 0x34 + iVar1) = *(undefined4 *)(iVar4 + 0x34);
        *(undefined4 *)(iVar2 + 0x38 + iVar1) = *(undefined4 *)(iVar4 + 0x38);
        *(undefined4 *)(iVar2 + 0x3c + iVar1) = *(undefined4 *)(iVar4 + 0x3c);
        iVar5 = iVar5 + -1;
        iVar2 = iVar2 + -0x40;
      }
      iVar5 = iVar5 + 1;
      iVar2 = iVar2 + 0x40;
    } while (iVar5 < *(int *)(param_1 + 0x1c));
  }
  return;
}

// FUN_010a0970 @ 0x010a0970 (SporeApp(V2).c:2008904) [frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010a0970(void *param_1, int param_2)
{
  GHIDRA_FRAME(0x68);
  uint uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  LPVOID pvVar6;
  uint uVar7;
#define aiStack_64 GHIDRA_FARR(int, [2], 0x64)
#define auStack_5c GHIDRA_FARR(undefined1, [4], 0x5c)
#define local_58 GHIDRA_FARR(undefined1, [4], 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(int *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_30 GHIDRA_FARR(undefined1, [44], 0x30)
  
  if (*(int *)((int)param_1 + 0x8c) != 0) {
    local_58[0] = 3;
    local_54 = param_2;
    FUN_010829d0(param_1,(undefined4 *)local_58);
    return;
  }
  iVar2 = *(int *)(param_2 + 0x1c);
  *(undefined4 *)((int)param_1 + 0x8c) = 1;
  if (iVar2 != 0) {
    uVar3 = *(uint *)((int)param_1 + 0x2e4);
    local_40 = (int *)0x0;
    local_3c = 0;
    local_38 = 0x80000000;
    piVar4 = TlsGetValue(DAT_016e4174);
    local_34 = (int *)piVar4[8];
    uVar7 = uVar3 * 8 + 0x10 & 0xfffffff0;
    uVar1 = (int)local_34 + uVar7;
    if ((uint)piVar4[0xb] < uVar1) {
      local_34 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar7);
    }
    else {
      piVar4[8] = uVar1;
    }
    local_38 = uVar3 | 0x80000000;
    uVar3 = *(uint *)((int)param_1 + 0x2e4);
    local_50 = (int *)0x0;
    local_4c = 0;
    local_48 = 0x80000000;
    local_40 = local_34;
    piVar4 = TlsGetValue(DAT_016e4174);
    local_44 = (int *)piVar4[8];
    uVar7 = uVar3 * 8 + 0x10 & 0xfffffff0;
    uVar1 = (int)local_44 + uVar7;
    if ((uint)piVar4[0xb] < uVar1) {
      local_44 = (int *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar7);
    }
    else {
      piVar4[8] = uVar1;
    }
    local_48 = uVar3 | 0x80000000;
    local_50 = local_44;
    (**(code **)(**(int **)(param_2 + 0x1c) + 0xc))
              ((void *)(*(int *)(param_2 + 0x1c)), *(undefined4 *)(param_2 + 0x24),*(float *)(*(int *)((int)param_1 + 0x78) + 8) * 0.5,
               local_30);
    aiStack_64[0] = param_2 + 0x30;
    (**(code **)(**(int **)((int)param_1 + 100) + 0x1c))
              ((void *)(*(int *)((int)param_1 + 100)), aiStack_64,&local_3c,1,&local_4c,auStack_5c);
    if (0 < local_4c + local_3c) {
      FUN_010cc560((int *)&local_40,(int *)&local_50);
      removePairs(*(void **)((int)param_1 + 0x68),local_50,local_4c);
      if (*(int *)((int)param_1 + 0x7c) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)((int)param_1 + 0x7c) + 8);
      }
      addPairs(*(void **)((int)param_1 + 0x68),local_40,local_3c,piVar4);
    }
    piVar4 = local_44;
    piVar5 = TlsGetValue(DAT_016e4174);
    piVar5[8] = (int)piVar4;
    if (piVar4 == (int *)piVar5[10]) {
      (**(code **)(*piVar5 + 0x10))((void *)(piVar5), piVar4);
    }
    if (-1 < (int)local_48) {
      pvVar6 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar6,local_50,local_48 << 3,0x14);
    }
    piVar4 = local_34;
    piVar5 = TlsGetValue(DAT_016e4174);
    piVar5[8] = (int)piVar4;
    if (piVar4 == (int *)piVar5[10]) {
      (**(code **)(*piVar5 + 0x10))((void *)(piVar5), piVar4);
    }
    if (-1 < (int)local_38) {
      pvVar6 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar6,local_40,local_38 << 3,0x14);
    }
  }
  piVar4 = (int *)((int)param_1 + 0x8c);
  *piVar4 = *piVar4 + -1;
  if (((*piVar4 == 0) && (*(int *)((int)param_1 + 0x88) != 0)) &&
     (*(char *)((int)param_1 + 0x94) == '\0')) {
    FUN_01082bf0((int)param_1);
  }
  return;
}
#undef aiStack_64
#undef auStack_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// addEntityBP @ 0x010a0be0 (SporeApp(V2).c:2009018) [ci_lift, frame, regvars, stackref, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void addEntityBP_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x40);
  undefined4 stack0xffffffb4;
  uint uVar1;
  uint uVar2;
  int *piVar3;
  LPVOID this;
  int *piVar4;
  uint uVar5;
  int unaff_ESI;
  int unaff_EDI;
  undefined1 *puVar6;
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FARR(undefined1, [44], 0x30)
  
  if (*(int *)(param_2 + 0x1c) != 0) {
    uVar2 = *(uint *)(param_1 + 0x2e4);
    local_3c = 0;
    local_38 = 0x80000000;
    piVar3 = TlsGetValue(DAT_016e4174);
    local_34 = piVar3[8];
    uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
    uVar1 = local_34 + uVar5;
    if ((uint)piVar3[0xb] < uVar1) {
      local_34 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar5);
    }
    else {
      piVar3[8] = uVar1;
    }
    puVar6 = local_30;
    local_38 = uVar2 | 0x80000000;
    piVar3 = (int *)ghidra_f2p((*(float *)(*(int *)(param_1 + 0x78) + 8) * 0.5));
    (**(code **)(**(int **)(param_2 + 0x1c) + 0xc))((void *)(*(int *)(param_2 + 0x1c)), *(undefined4 *)(param_2 + 0x24));
    (**(code **)(**(int **)(param_1 + 100) + 8))((void *)(*(int *)(param_1 + 100)), param_2 + 0x30,&local_3c,&stack0xffffffb4);
    if (0 < (int)puVar6) {
      if (*(int *)(param_1 + 0x7c) == 0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4 = (int *)(*(int *)(param_1 + 0x7c) + 8);
      }
      addPairs(*(void **)(param_1 + 0x68),piVar3,(int)puVar6,piVar4);
    }
    piVar4 = TlsGetValue(DAT_016e4174);
    piVar4[8] = unaff_ESI;
    if (unaff_ESI == piVar4[10]) {
      (**(code **)(*piVar4 + 0x10))((void *)(piVar4), unaff_ESI);
    }
    if (-1 < unaff_EDI) {
      this = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(this,piVar3,unaff_EDI << 3,0x14);
    }
  }
  return;
}
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010a0d10 @ 0x010a0d10 (SporeApp(V2).c:2009078) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010a0d10_ghidra(int param_1, int *param_2)
{
  GHIDRA_FRAME(0x48);
  uint uVar1;
  uint uVar2;
  int *piVar3;
  LPVOID this;
  uint uVar4;
  int unaff_EBX;
  int unaff_ESI;
  int *unaff_EDI;
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(undefined4, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FARR(undefined1, [44], 0x30)
  
  uVar2 = *(uint *)(param_1 + 0x2e4);
  local_40 = 0;
  local_3c = 0;
  local_38 = 0x80000000;
  piVar3 = TlsGetValue(DAT_016e4174);
  local_34 = piVar3[8];
  uVar4 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_34 + uVar4;
  if ((uint)piVar3[0xb] < uVar1) {
    local_34 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar4);
  }
  else {
    piVar3[8] = uVar1;
  }
  local_38 = uVar2 | 0x80000000;
  local_40 = local_34;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), local_30);
  (**(code **)(**(int **)(param_1 + 100) + 8))((void *)(*(int *)(param_1 + 100)), param_2 + 0xc,&local_34,&iStack_44);
  if (unaff_ESI != 0) {
    if (*(int *)(param_1 + 0x7c) == 0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)(*(int *)(param_1 + 0x7c) + 8);
    }
    addPairs(*(void **)(param_1 + 0x68),unaff_EDI,unaff_ESI,piVar3);
  }
  piVar3 = TlsGetValue(DAT_016e4174);
  piVar3[8] = iStack_44;
  if (iStack_44 == piVar3[10]) {
    (**(code **)(*piVar3 + 0x10))((void *)(piVar3), iStack_44);
  }
  if (-1 < unaff_EBX) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,unaff_EDI,unaff_EBX << 3,0x14);
  }
  return;
}
#undef iStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// removeEntityBP @ 0x010a0e20 (SporeApp(V2).c:2009137) [frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void removeEntityBP(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  LPVOID this;
  uint uVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  uVar2 = *(uint *)(param_1 + 0x2e4);
  local_10 = (int *)0x0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar3 = TlsGetValue(DAT_016e4174);
  local_4 = (int *)piVar3[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = (int)local_4 + uVar5;
  if ((uint)piVar3[0xb] < uVar1) {
    local_4 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar5);
  }
  else {
    piVar3[8] = uVar1;
  }
  local_8 = uVar2 | 0x80000000;
  local_10 = local_4;
  if (*(int *)(param_2 + 0x1c) != 0) {
    (**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)), param_2 + 0x30,&local_10);
    if (0 < local_c) {
      removePairs(*(void **)(param_1 + 0x68),local_10,local_c);
    }
  }
  piVar3 = local_4;
  piVar4 = TlsGetValue(DAT_016e4174);
  piVar4[8] = (int)piVar3;
  if (piVar3 == (int *)piVar4[10]) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), piVar3);
  }
  if (-1 < (int)local_8) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,local_10,local_8 << 3,0x14);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010a0f20 @ 0x010a0f20 (SporeApp(V2).c:2009188) [ci_lift, frame, regvars, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010a0f20_ghidra(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  LPVOID this;
  uint uVar5;
  int unaff_EBX;
  int *unaff_ESI;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  uVar2 = *(uint *)(param_1 + 0x2e4);
  local_10 = 0;
  local_c = 0;
  local_8 = 0x80000000;
  piVar4 = TlsGetValue(DAT_016e4174);
  local_4 = piVar4[8];
  uVar5 = uVar2 * 8 + 0x10 & 0xfffffff0;
  uVar1 = local_4 + uVar5;
  if ((uint)piVar4[0xb] < uVar1) {
    local_4 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), uVar5);
  }
  else {
    piVar4[8] = uVar1;
  }
  local_8 = uVar2 | 0x80000000;
  local_10 = local_4;
  (**(code **)(**(int **)(param_1 + 100) + 0x10))((void *)(*(int *)(param_1 + 100)), param_2 + 0x30,&local_10);
  if (unaff_EBX != 0) {
    removePairs(*(void **)(param_1 + 0x68),unaff_ESI,unaff_EBX);
  }
  iVar3 = local_c;
  piVar4 = TlsGetValue(DAT_016e4174);
  piVar4[8] = iVar3;
  if (iVar3 == piVar4[10]) {
    (**(code **)(*piVar4 + 0x10))((void *)(piVar4), iVar3);
  }
  if (-1 < local_10) {
    this = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this,unaff_ESI,local_10 << 3,0x14);
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010a1010 @ 0x010a1010 (SporeApp(V2).c:2009239) [frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010a1010(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x50);
  void *this;
  int *piVar1;
  LPVOID this_00;
  int iVar2;
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_4c = local_40;
  this = *(void **)(param_2 + 0x5c);
  local_48 = 0;
  local_44 = -0x7ffffff0;
  local_50 = 0;
  if (0 < *(int *)(param_2 + 0xc4)) {
    do {
      piVar1 = *(int **)(*(int *)(param_2 + 0xc0) + local_50 * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_4c);
        iVar2 = 0;
        if (0 < local_48) {
          do {
            if ((*(char *)(local_4c[iVar2] + 0x99) == '\0') && (local_4c[iVar2] != param_2))
            goto LAB_010a1118;
            iVar2 = iVar2 + 1;
          } while (iVar2 < local_48);
        }
        if (param_3[1] == (param_3[2] & 0x3fffffffU)) {
          reserveMore(param_3,4);
        }
        *(int **)(*param_3 + param_3[1] * 4) = piVar1;
        param_3[1] = param_3[1] + 1;
        if ((short)piVar1[1] != 0) {
          *(short *)((int)piVar1 + 6) = *(short *)((int)piVar1 + 6) + 1;
        }
        FUN_010a20b0(this,(int)piVar1);
        *(undefined1 *)((int)this + 0x27) = 1;
        if (*(short *)((int)this + 0x22) == -1) {
          *(undefined2 *)((int)this + 0x22) = *(undefined2 *)(param_1 + 0x54);
          if (*(uint *)(param_1 + 0x54) == (*(uint *)(param_1 + 0x58) & 0x3fffffff)) {
            reserveMore((int *)(param_1 + 0x50),4);
          }
          *(void **)(*(int *)(param_1 + 0x50) + *(int *)(param_1 + 0x54) * 4) = this;
          *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
        }
      }
LAB_010a1118: ;
      local_50 = local_50 + 1;
    } while (local_50 < *(int *)(param_2 + 0xc4));
  }
  if (-1 < local_44) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,local_4c,local_44 << 2,0x14);
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010a1170 @ 0x010a1170 (SporeApp(V2).c:2009302) [frame]
void FUN_010a1170(void *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  if (*(int *)((int)param_1 + 0x8c) != 0) {
    local_8 = param_2;
    local_c[0] = 0xc;
    local_4 = param_3;
    FUN_010829d0(param_1,(undefined4 *)local_c);
    return;
  }
  FUN_010a0410((int)param_1,*(undefined4 **)(param_2 + 0x5c),*(undefined4 **)(param_3 + 0x5c));
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_010a11d0 @ 0x010a11d0 (SporeApp(V2).c:2009322) [frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010a11d0(int param_1, int param_2, int *param_3)
{
  GHIDRA_FRAME(0x50);
  void *this;
  int *piVar1;
  int iVar2;
  LPVOID this_00;
  int iVar3;
  int iVar4;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  local_4c = local_40;
  this = *(void **)(param_2 + 0x5c);
  iVar3 = 0;
  local_48 = 0;
  local_44 = -0x7ffffff0;
  if (0 < param_3[1]) {
    do {
      piVar1 = *(int **)(*param_3 + iVar3 * 4);
      if (this == *(void **)(param_1 + 0x30)) {
        FUN_010a24b0(*(void **)(param_1 + 0x30),(int)piVar1);
        if (((short)piVar1[1] != 0) &&
           (*(short *)((int)piVar1 + 6) = *(short *)((int)piVar1 + 6) + -1,
           *(short *)((int)piVar1 + 6) == 0)) {
          (**(code **)*piVar1)((void *)(piVar1), 1);
        }
      }
      else {
        FUN_010a24b0(this,(int)piVar1);
        if (((short)piVar1[1] != 0) &&
           (*(short *)((int)piVar1 + 6) = *(short *)((int)piVar1 + 6) + -1,
           *(short *)((int)piVar1 + 6) == 0)) {
          (**(code **)*piVar1)((void *)(piVar1), 1);
        }
        local_48 = 0;
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), &local_4c);
        iVar4 = 0;
        if (0 < local_48) {
          do {
            iVar2 = local_4c[iVar4];
            if ((((*(char *)(iVar2 + 0x99) == '\0') && (iVar2 != param_2)) &&
                (*(char *)(param_2 + 0x99) == '\0')) &&
               (*(int *)(iVar2 + 0x5c) != *(int *)(param_2 + 0x5c))) {
              FUN_010a1170(*(void **)(iVar2 + 8),iVar2,param_2);
            }
            iVar4 = iVar4 + 1;
          } while (iVar4 < local_48);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 < param_3[1]);
  }
  if (-1 < local_44) {
    this_00 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(this_00,local_4c,local_44 << 2,0x14);
  }
  return;
}
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// hkWorldOperationUtil_splitSimulationIslands @ 0x010a1320 (SporeApp(V2).c:2009386) [ci_lift, code_label, frame, global_type_by_use, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void hkWorldOperationUtil_splitSimulationIslands_ghidra(int param_1)
{
  GHIDRA_FRAME(0x1c8);
  extern uint LAB_010a1434();
  extern uint LAB_010a18ac();
  uint uVar1;
  undefined8 uVar2;
  int *piVar3;
  void *pvVar4;
  LPVOID pvVar5;
  LPVOID pvVar6;
  undefined4 *puVar7;
  void *pvVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined4 *puVar15;
#define local_1c4 GHIDRA_FVAR(int, 0x1c4)
#define iStack_1c0 GHIDRA_FVAR(int, 0x1c0)
#define local_1b8 GHIDRA_FVAR(int, 0x1b8)
#define puStack_1b4 GHIDRA_FVAR(undefined4 *, 0x1b4)
#define iStack_1b0 GHIDRA_FVAR(int, 0x1b0)
#define iStack_1ac GHIDRA_FVAR(int, 0x1ac)
#define uStack_1a8 GHIDRA_FVAR(undefined4, 0x1a8)
#define uStack_1a4 GHIDRA_FVAR(uint, 0x1a4)
#define uStack_1a0 GHIDRA_FVAR(undefined2, 0x1a0)
#define uStack_19e GHIDRA_FVAR(ushort, 0x19e)
#define local_19c GHIDRA_FVAR(undefined4 *, 0x19c)
#define local_198 GHIDRA_FVAR(undefined4, 0x198)
#define local_194 GHIDRA_FVAR(uint, 0x194)
#define local_190 GHIDRA_FVAR(undefined4 *, 0x190)
#define local_18c GHIDRA_FVAR(int, 0x18c)
#define local_188 GHIDRA_FARR(char, [4], 0x188)
#define local_184 GHIDRA_FVAR(int, 0x184)
#define local_180 GHIDRA_FVAR(int, 0x180)
#define local_17c GHIDRA_FVAR(undefined4, 0x17c)
#define local_178 GHIDRA_FVAR(int, 0x178)
#define iStack_174 GHIDRA_FVAR(int, 0x174)
#define iStack_170 GHIDRA_FVAR(int, 0x170)
#define iStack_16c GHIDRA_FVAR(int, 0x16c)
#define iStack_168 GHIDRA_FVAR(int, 0x168)
#define puStack_164 GHIDRA_FVAR(undefined4 *, 0x164)
#define iStack_160 GHIDRA_FVAR(int, 0x160)
#define iStack_15c GHIDRA_FVAR(int, 0x15c)
#define auStack_158 GHIDRA_FARR(undefined4, [16], 0x158)
#define local_118 GHIDRA_FVAR(void **, 0x118)
#define local_114 GHIDRA_FVAR(uint, 0x114)
#define local_110 GHIDRA_FVAR(uint, 0x110)
#define local_10c GHIDRA_FARR(void *, [32], 0x10c)
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(int, 0x88)
#define local_84 GHIDRA_FVAR(uint, 0x84)
#define local_80 GHIDRA_FARR(int, [32], 0x80)
  
  if (*(char *)(param_1 + 0xb4) == '\0') {
    return;
  }
  local_180 = *(int *)(param_1 + 0x3c);
joined_r0x010a1346: ;
  do {
    do {
      local_180 = local_180 + -1;
      if (local_180 < 0) {
        return;
      }
      pvVar4 = *(void **)(*(int *)(param_1 + 0x38) + local_180 * 4);
    } while (*(char *)((int)pvVar4 + 0x26) == '\0');
    *(undefined1 *)((int)pvVar4 + 0x26) = 0;
    uVar1 = *(uint *)((int)pvVar4 + 0x40);
    local_19c = (undefined4 *)0x0;
    local_198 = 0;
    local_194 = 0x80000000;
    piVar3 = TlsGetValue(DAT_016e4174);
    puVar7 = (undefined4 *)piVar3[8];
    uVar13 = uVar1 * 4 + 0x10 & 0xfffffff0;
    uVar11 = (int)puVar7 + uVar13;
    if ((uint)piVar3[0xb] < uVar11) {
      puVar7 = (undefined4 *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), uVar13);
    }
    else {
      piVar3[8] = uVar11;
    }
    local_194 = uVar1 | 0x80000000;
    local_19c = puVar7;
    local_190 = puVar7;
    hkUnionFind_hkUnionFind(&local_1b8,&local_19c,*(uint *)((int)pvVar4 + 0x40));
    isFullyConnected(pvVar4,local_188,&local_1b8);
    puVar7 = local_190;
    if (local_188[0] == '\0') goto LAB_010a1434;
    piVar3 = TlsGetValue(DAT_016e4174);
    piVar3[8] = (int)puVar7;
    if (puVar7 == (undefined4 *)piVar3[10]) {
      (**(code **)(*piVar3 + 0x10))((void *)(piVar3), puVar7);
    }
  } while ((int)local_194 < 0);
  pvVar4 = TlsGetValue(DAT_016e4174);
  goto LAB_010a1aee;
LAB_010a1434: ;
  pvVar5 = TlsGetValue(DAT_016e42a8);
  pvVar6 = TlsGetValue(DAT_016e42a4);
  if (pvVar6 < pvVar5) {
    puVar7 = TlsGetValue(DAT_016e42a4);
    *puVar7 = "Ltsplit";
    puVar7[3] = "createGroups";
    uVar2 = rdtsc();
    local_17c = (undefined4)uVar2;
    puVar7[1] = local_17c;
    TlsSetValue(DAT_016e42a4,puVar7 + 4);
  }
  local_178 = *(int *)((int)pvVar4 + 0x40);
  local_8c = local_80;
  local_88 = 0;
  local_84 = 0x80000020;
  hkUnionFind_assignGroups(&local_1b8,(int *)&local_8c);
  iVar12 = *local_8c;
  local_118 = local_10c;
  local_110 = 0x80000020;
  local_114 = 1;
  local_1c4 = 1;
  local_10c[0] = pvVar4;
  if (1 < local_88) {
    do {
      pvVar8 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0x74,0x2f);
      *(undefined2 *)((int)pvVar8 + 4) = 0x74;
      pvVar8 = (void *)sym_0hkSimulationIsland(pvVar8,param_1);
      if (*(uint *)(param_1 + 0x3c) == (*(uint *)(param_1 + 0x40) & 0x3fffffff)) {
        reserveMore((int *)(param_1 + 0x38),4);
      }
      *(void **)(*(int *)(param_1 + 0x38) + *(int *)(param_1 + 0x3c) * 4) = pvVar8;
      *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
      *(short *)((int)pvVar8 + 0x20) = *(short *)(param_1 + 0x3c) + -1;
      if (local_114 == (local_110 & 0x3fffffff)) {
        reserveMore(&local_118,4);
      }
      local_118[local_114] = pvVar8;
      local_114 = local_114 + 1;
      if ((int)(*(uint *)((int)pvVar8 + 0x44) & 0x3fffffff) < local_8c[local_1c4]) {
        FUN_0107f4a0((undefined4 *)((int)pvVar8 + 0x3c),local_8c[local_1c4],4);
      }
      local_1c4 = local_1c4 + 1;
    } while (local_1c4 < local_88);
  }
  local_184 = *(int *)((int)pvVar4 + 0x3c);
  local_18c = *(int *)((int)pvVar4 + 0x40);
  *(undefined4 *)((int)pvVar4 + 0x40) = 0;
  local_1c4 = 0;
  if (0 < local_18c) {
    do {
      pvVar8 = local_118[local_19c[local_1c4]];
      iVar14 = *(int *)(local_184 + local_1c4 * 4);
      *(void **)(iVar14 + 0x5c) = pvVar8;
      *(undefined2 *)(iVar14 + 0x94) = *(undefined2 *)((int)pvVar8 + 0x40);
      if (*(uint *)((int)pvVar8 + 0x40) == (*(uint *)((int)pvVar8 + 0x44) & 0x3fffffff)) {
        reserveMore((int *)((int)pvVar8 + 0x3c),4);
      }
      *(int *)(*(int *)((int)pvVar8 + 0x3c) + *(int *)((int)pvVar8 + 0x40) * 4) = iVar14;
      *(int *)((int)pvVar8 + 0x40) = *(int *)((int)pvVar8 + 0x40) + 1;
      if (pvVar4 != pvVar8) {
        iVar9 = (**(code **)(**(int **)(iVar14 + 0x58) + 0x1c))((void *)(*(int *)(iVar14 + 0x58)));
        *(int *)((int)pvVar4 + 0x14) = *(int *)((int)pvVar4 + 0x14) - iVar9;
        *(int *)((int)pvVar8 + 0x14) = *(int *)((int)pvVar8 + 0x14) + iVar9;
        piVar3 = *(int **)(iVar14 + 0x70);
        iStack_1c0 = 0;
        if (0 < *(int *)(iVar14 + 0x74)) {
          do {
            (**(code **)(*(int *)piVar3[3] + 0x20))(&iStack_174);
            iStack_174 = *(int *)((int)pvVar4 + 8);
            *(int *)((int)pvVar4 + 0xc) = *(int *)((int)pvVar4 + 0xc) - iStack_170;
            *(int *)((int)pvVar4 + 0x10) = *(int *)((int)pvVar4 + 0x10) - iStack_16c;
            *(int *)((int)pvVar4 + 0x18) = *(int *)((int)pvVar4 + 0x18) - iStack_168;
            iVar9 = iStack_174;
            if (iStack_174 < *(int *)((int)pvVar8 + 8)) {
              iVar9 = *(int *)((int)pvVar8 + 8);
            }
            *(int *)((int)pvVar8 + 8) = iVar9;
            if (iVar9 <= iStack_170) {
              iVar9 = iStack_170;
            }
            *(int *)((int)pvVar8 + 8) = iVar9;
            *(int *)((int)pvVar8 + 0xc) = *(int *)((int)pvVar8 + 0xc) + iStack_170;
            *(int *)((int)pvVar8 + 0x10) = *(int *)((int)pvVar8 + 0x10) + iStack_16c;
            *(int *)((int)pvVar8 + 0x18) = *(int *)((int)pvVar8 + 0x18) + iStack_168;
            iVar9 = *piVar3;
            piVar3 = piVar3 + 7;
            *(void **)(iVar9 + 8) = pvVar8;
            iStack_1c0 = iStack_1c0 + 1;
          } while (iStack_1c0 < *(int *)(iVar14 + 0x74));
        }
      }
      local_1c4 = local_1c4 + 1;
    } while (local_1c4 < local_18c);
  }
  local_184 = *(int *)(param_1 + 0x30);
  local_18c = *(int *)((int)pvVar4 + 100);
  iVar14 = *(int *)((int)pvVar4 + 0x68);
  *(undefined4 *)((int)pvVar4 + 0x68) = 0;
  iStack_1c0 = 0;
  if (0 < iVar14) {
    do {
      piVar3 = *(int **)(local_18c + iStack_1c0 * 4);
      if (piVar3 != (int *)0x0) {
        puStack_164 = auStack_158;
        iVar9 = 0;
        iStack_160 = 0;
        iStack_15c = -0x7ffffff0;
        (**(code **)(*piVar3 + 0xc))((void *)(piVar3), &puStack_164);
        iVar10 = 0;
        if (0 < iStack_160) {
          do {
            iVar9 = *(int *)(puStack_164[iVar10] + 0x5c);
            if (iVar9 != local_184) break;
            iVar10 = iVar10 + 1;
          } while (iVar10 < iStack_160);
        }
        if (-1 < iStack_15c) {
          pvVar5 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar5,puStack_164,iStack_15c << 2,0x14);
        }
        piVar3[3] = iVar9;
        if (*(uint *)(iVar9 + 0x68) == (*(uint *)(iVar9 + 0x6c) & 0x3fffffff)) {
          reserveMore((int *)(iVar9 + 100),4);
        }
        *(int **)(*(int *)(iVar9 + 100) + *(int *)(iVar9 + 0x68) * 4) = piVar3;
        *(int *)(iVar9 + 0x68) = *(int *)(iVar9 + 0x68) + 1;
      }
      iStack_1c0 = iStack_1c0 + 1;
    } while (iStack_1c0 < iVar14);
  }
  if ((local_178 - iVar12) * 8 < local_178) {
    iVar12 = *(int *)((int)pvVar4 + 0x50);
    iVar14 = 0;
    if (0 < iVar12) {
      do {
        puVar7 = *(undefined4 **)(*(int *)((int)pvVar4 + 0x4c) + iVar14 * 4);
        iVar9 = iVar14 + 1;
        puVar15 = puVar7;
        do {
          while( true ) {
            if (iVar9 == iVar12) {
              uVar11 = *(uint *)((int)pvVar4 + 0x5c);
            }
            else {
              uVar11 = (uint)*(ushort *)((int)pvVar4 + 0x62);
            }
            if ((undefined4 *)(uVar11 + (int)puVar7) <= puVar15) goto LAB_010a18ac;
            pvVar8 = *(void **)(*(int *)(puVar15[5] + 0x10) + 0x5c + puVar15[5]);
            if (*(short *)((int)pvVar8 + 0x20) == -1) {
              pvVar8 = *(void **)(*(int *)(puVar15[6] + 0x10) + 0x5c + puVar15[6]);
            }
            if (pvVar8 != pvVar4) break;
            puVar15 = (undefined4 *)((int)puVar15 + (uint)*(byte *)((int)puVar15 + 3));
          }
          FUN_010fbd10((int *)((int)pvVar8 + 0x4c),puVar15);
          FUN_010fbc50((int *)((int)pvVar4 + 0x4c),puVar15);
          iVar12 = *(int *)((int)pvVar4 + 0x50);
        } while (iVar14 < iVar12);
LAB_010a18ac: ;
        iVar12 = *(int *)((int)pvVar4 + 0x50);
        iVar14 = iVar9;
      } while (iVar9 < iVar12);
    }
  }
  else {
    uStack_1a4 = *(uint *)(*(int *)(param_1 + 0x80) + 0x1bf8);
    uStack_19e = (ushort)uStack_1a4;
    uStack_1a4 = uStack_1a4 & 0xffff;
    puStack_1b4 = &uStack_1a8;
    iStack_1b0 = 0;
    iStack_1ac = -0x7fffffff;
    uStack_1a0 = (undefined2)*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x1bfc);
    if (*(int *)((int)pvVar4 + 0x50) == 1) {
      uStack_1a8 = **(undefined4 **)((int)pvVar4 + 0x4c);
      *(undefined4 *)((int)pvVar4 + 0x50) = 0;
      iStack_1b0 = 1;
    }
    else if (1 < *(int *)((int)pvVar4 + 0x50)) {
      FUN_0107f4a0(&puStack_1b4,2,4);
      puVar7 = *(undefined4 **)((int)pvVar4 + 0x4c);
      *(undefined4 **)((int)pvVar4 + 0x4c) = puStack_1b4;
      iVar12 = *(int *)((int)pvVar4 + 0x50);
      iVar14 = *(int *)((int)pvVar4 + 0x54);
      *(int *)((int)pvVar4 + 0x50) = iStack_1b0;
      *(int *)((int)pvVar4 + 0x54) = iStack_1ac;
      puStack_1b4 = puVar7;
      iStack_1b0 = iVar12;
      iStack_1ac = iVar14;
    }
    uVar11 = *(uint *)((int)pvVar4 + 0x5c);
    *(uint *)((int)pvVar4 + 0x5c) = uStack_1a4;
    uStack_1a4 = uVar11;
    if (0 < iStack_1b0) {
      iVar12 = 0;
      do {
        puVar7 = (undefined4 *)puStack_1b4[iVar12];
        iVar12 = iVar12 + 1;
        uVar11 = uStack_1a4;
        if (iVar12 != iStack_1b0) {
          uVar11 = (uint)uStack_19e;
        }
        for (puVar15 = puVar7; puVar15 < (undefined4 *)(uVar11 + (int)puVar7);
            puVar15 = (undefined4 *)((int)puVar15 + (uint)*(byte *)((int)puVar15 + 3))) {
          iVar14 = *(int *)(*(int *)(puVar15[5] + 0x10) + 0x5c + puVar15[5]);
          if (*(short *)(iVar14 + 0x20) == -1) {
            iVar14 = *(int *)(*(int *)(puVar15[6] + 0x10) + 0x5c + puVar15[6]);
          }
          FUN_010fbd10((int *)(iVar14 + 0x4c),puVar15);
        }
        (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), puVar7,uStack_19e,0x24);
      } while (iVar12 < iStack_1b0);
    }
    iStack_1b0 = 0;
    if (-1 < iStack_1ac) {
      pvVar5 = TlsGetValue(DAT_016e4174);
      hkThreadMemory_deallocateChunk(pvVar5,puStack_1b4,iStack_1ac << 2,0x14);
    }
  }
  if (((*(uint *)((int)pvVar4 + 0x54) & 0x80000000) == 0) &&
     ((*(int *)((int)pvVar4 + 0x50) < 1 ||
      (*(int *)((int)pvVar4 + 0x50) * 2 < (int)(*(uint *)((int)pvVar4 + 0x54) & 0x3fffffff))))) {
    FUN_0107f5d0((undefined4 *)((int)pvVar4 + 0x4c),4,(undefined4 *)((int)pvVar4 + 0x58),1);
  }
  if ((local_110 & 0x80000000) == 0) {
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_118,local_110 << 2,0x14);
  }
  if ((local_84 & 0x80000000) == 0) {
    pvVar5 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar5,local_8c,local_84 << 2,0x14);
  }
  puVar7 = local_190;
  piVar3 = TlsGetValue(DAT_016e4174);
  piVar3[8] = (int)puVar7;
  if (puVar7 == (undefined4 *)piVar3[10]) {
    (**(code **)(*piVar3 + 0x10))((void *)(piVar3), puVar7);
  }
  if ((local_194 & 0x80000000) == 0) {
    pvVar4 = TlsGetValue(DAT_016e4174);
LAB_010a1aee: ;
    hkThreadMemory_deallocateChunk(pvVar4,local_19c,local_194 << 2,0x14);
  }
  goto joined_r0x010a1346;
}
#undef local_1c4
#undef iStack_1c0
#undef local_1b8
#undef puStack_1b4
#undef iStack_1b0
#undef iStack_1ac
#undef uStack_1a8
#undef uStack_1a4
#undef uStack_1a0
#undef uStack_19e
#undef local_19c
#undef local_198
#undef local_194
#undef local_190
#undef local_18c
#undef local_188
#undef local_184
#undef local_180
#undef local_17c
#undef local_178
#undef iStack_174
#undef iStack_170
#undef iStack_16c
#undef iStack_168
#undef puStack_164
#undef iStack_160
#undef iStack_15c
#undef auStack_158
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_8c
#undef local_88
#undef local_84
#undef local_80
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010a1b30 @ 0x010a1b30 (SporeApp(V2).c:2009732) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010a1b30_ghidra(undefined4 *param_1, float *param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  void *this;
  uint uVar2;
  undefined4 *puVar3;
  float *pfVar4;
  char cVar5;
  float *pfVar6;
  int iVar7;
  LPVOID pvVar8;
  char cVar9;
  undefined4 *puVar10;
  int iVar11;
#define puStack_b0 GHIDRA_FVAR(undefined4 *, 0xb0)
#define uStack_ac GHIDRA_FVAR(undefined4, 0xac)
#define uStack_a8 GHIDRA_FVAR(uint, 0xa8)
#define uStack_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define uStack_a0 GHIDRA_FVAR(uint, 0xa0)
#define uStack_9c GHIDRA_FVAR(undefined2, 0x9c)
#define uStack_9a GHIDRA_FVAR(undefined2, 0x9a)
#define puStack_98 GHIDRA_FVAR(undefined4 *, 0x98)
#define iStack_94 GHIDRA_FVAR(int, 0x94)
#define uStack_90 GHIDRA_FVAR(uint, 0x90)
#define auStack_8c GHIDRA_FARR(undefined4, [16], 0x8c)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(uint, 0x44)
#define auStack_40 GHIDRA_FARR(undefined4, [16], 0x40)
  
  pfVar6 = (float *)(**(code **)(*(int *)param_1[0x16] + 8))();
  pfVar4 = param_2;
  if (pfVar6 != param_2) {
    if ((param_2 == (float *)&DAT_00000007) || (param_2 == (float *)0x6)) {
      cVar9 = '\0';
    }
    else {
      cVar9 = '\x01';
    }
    if ((pfVar6 == (float *)&DAT_00000007) || (pfVar6 == (float *)0x6)) {
      cVar5 = '\0';
    }
    else {
      cVar5 = '\x01';
    }
    if (((cVar9 == '\0') || (cVar5 != '\0')) || (*(int *)(param_1[0x16] + 0xf0) != 0)) {
      FUN_01082590((int)param_1);
      this = (void *)param_1[2];
      if ((this == (void *)0x0) ||
         ((pfVar6 == (float *)&DAT_00000007) == (pfVar4 == (float *)&DAT_00000007))) {
        FUN_010a0190((int)param_1,pfVar4,cVar9,cVar5,(int)this);
        if (this != (void *)0x0) {
          *(undefined1 *)((int)this + 0x95) = 0;
          if ((3 < *(int *)((int)this + 0xc4)) && (pfVar4 == (float *)0x6)) {
            FUN_010a08b0(*(int *)((int)this + 8),(int)param_1);
          }
          *(undefined1 *)((int)this + 0x95) = 1;
          FUN_01084fa0(this,(int)param_1,param_4,1);
        }
      }
      else {
        puStack_98 = auStack_8c;
        uStack_90 = 0x80000010;
        uStack_44 = 0x80000010;
        iVar11 = 0;
        puStack_4c = auStack_40;
        iStack_94 = 0;
        uStack_48 = 0;
        uVar2 = *(uint *)(*(int *)((int)this + 0x80) + 0x1bf8);
        uStack_9c = (undefined2)*(undefined4 *)(*(int *)((int)this + 0x80) + 0x1bfc);
        uStack_a0 = uVar2 & 0xffff;
        puStack_b0 = &uStack_a4;
        uStack_9a = (undefined2)uVar2;
        *(undefined1 *)((int)this + 0x94) = 1;
        *(undefined1 *)((int)this + 0x95) = 0;
        uStack_ac = 0;
        uStack_a8 = 0x80000001;
        FUN_0109fdd0((int)param_1,(int *)&puStack_98);
        if (pfVar4 == (float *)&DAT_00000007) {
          FUN_010a1010((int)this,(int)param_1,(int *)&puStack_4c);
        }
        else {
          FUN_0109fc70((int)this,(int)param_1,(int *)&puStack_4c);
        }
        FUN_0109fab0((int *)(param_1[0x17] + 0x4c),(int)param_1,(int *)&puStack_b0,(int)pfVar4);
        if ((pfVar6 != (float *)&DAT_00000007) && (2 < *(int *)(param_1[0x17] + 0x40))) {
          *(undefined1 *)(param_1[0x17] + 0x26) = 1;
        }
        hkWorldOperationUtil_removeEntitySI((int)this,(int)param_1);
        FUN_010a0190((int)param_1,pfVar4,cVar9,cVar5,(int)this);
        hkWorldOperationUtil_addEntitySI((int)this,(int)param_1,param_3);
        FUN_010a11d0((int)this,(int)param_1,(int *)&puStack_4c);
        *(undefined1 *)((int)this + 0x95) = 1;
        if (0 < iStack_94) {
          do {
            puVar3 = (undefined4 *)puStack_98[iVar11];
            FUN_0108bff0((int)puVar3);
            if (*(int *)((int)this + 0x8c) == 0) {
              *(undefined4 *)((int)this + 0x8c) = 1;
              FUN_010a6860(this,(int)puVar3);
              iVar7 = *(int *)((int)this + 0x8c) + -1;
              *(int *)((int)this + 0x8c) = iVar7;
              if (((iVar7 == 0) && (*(int *)((int)this + 0x88) != 0)) &&
                 (*(char *)((int)this + 0x94) == '\0')) {
                FUN_01082bf0((int)this);
              }
            }
            else {
              FUN_010a6860(this,(int)puVar3);
            }
            if ((*(short *)(puVar3 + 1) != 0) &&
               (*(short *)((int)puVar3 + 6) = *(short *)((int)puVar3 + 6) + -1,
               *(short *)((int)puVar3 + 6) == 0)) {
              (**(code **)*puVar3)((void *)(puVar3), 1);
            }
            iVar11 = iVar11 + 1;
          } while (iVar11 < iStack_94);
        }
        puVar3 = param_1;
        puVar10 = param_1;
        if (pfVar4 != (float *)&DAT_00000007) {
          piVar1 = param_1 + 0x10;
          iVar11 = 0;
          if (0 < (int)param_1[0x11]) {
            do {
              iVar7 = *(int *)(*piVar1 + 4 + iVar11 * 8);
              iVar7 = *(int *)(iVar7 + 0x10) + iVar7;
              if (((*(char *)((int)puVar10 + 0x99) == '\0') && (*(char *)(iVar7 + 0x99) == '\0')) &&
                 (puVar10[0x17] != *(int *)(iVar7 + 0x5c))) {
                FUN_010a1170((void *)puVar10[2],(int)puVar10,iVar7);
                puVar10 = param_1;
              }
              iVar11 = iVar11 + 1;
            } while (iVar11 < (int)puVar3[0x11]);
          }
        }
        FUN_010fc090((int *)(puVar10[0x17] + 0x4c),(int *)&puStack_b0);
        if (pfVar4 == (float *)&DAT_00000007) {
          freezeMotionState(*(float *)((int)this + 0x170),(float *)(param_1[0x16] + 0x10));
          *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + 1;
          collideEntitiesBroadPhaseDiscrete((int *)&param_1,1,(int)this);
          (**(code **)(**(int **)((int)this + 8) + 0x30))((void *)(*(int *)((int)this + 8)), &param_1,1,this);
          fireInactiveEntityMoved(param_1[2],param_1);
          *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + -1;
        }
        FUN_01084fa0(this,(int)param_1,param_4,1);
        *(undefined1 *)((int)this + 0x94) = 0;
        if ((*(int *)((int)this + 0x8c) == 0) && (*(int *)((int)this + 0x88) != 0)) {
          FUN_01082bf0((int)this);
        }
        if ((uStack_a8 & 0x80000000) == 0) {
          pvVar8 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar8,puStack_b0,uStack_a8 << 2,0x14);
        }
        if ((uStack_44 & 0x80000000) == 0) {
          pvVar8 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar8,puStack_4c,uStack_44 << 2,0x14);
        }
        if ((uStack_90 & 0x80000000) == 0) {
          pvVar8 = TlsGetValue(DAT_016e4174);
          hkThreadMemory_deallocateChunk(pvVar8,puStack_98,uStack_90 << 2,0x14);
          hkWorldObject_removeReference(param_1);
          return;
        }
      }
      hkWorldObject_removeReference(param_1);
    }
  }
  return;
}
#undef puStack_b0
#undef uStack_ac
#undef uStack_a8
#undef uStack_a4
#undef uStack_a0
#undef uStack_9c
#undef uStack_9a
#undef puStack_98
#undef iStack_94
#undef uStack_90
#undef auStack_8c
#undef puStack_4c
#undef uStack_48
#undef uStack_44
#undef auStack_40
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// FUN_010a2040 @ 0x010a2040 (SporeApp(V2).c:2009906) [vcall_this, vcall_this_dataflow]
void FUN_010a2040(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)(*(int *)((int)this + 0x3c) + (uint)*(ushort *)(param_1 + 0x94) * 4) =
       *(undefined4 *)(*(int *)((int)this + 0x3c) + -4 + *(int *)((int)this + 0x40) * 4);
  *(ushort *)(*(int *)(*(int *)((int)this + 0x3c) + (uint)*(ushort *)(param_1 + 0x94) * 4) + 0x94) =
       *(ushort *)(param_1 + 0x94);
  *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -1;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined2 *)(param_1 + 0x94) = 0xffff;
  iVar1 = *(int *)this;
  iVar2 = (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))((void *)(*(int *)(param_1 + 0x58)));
  (**(code **)(iVar1 + 0x14))((void *)(this), -iVar2);
  *(undefined1 *)((int)this + 0x26) = 1;
  return;
}

// FUN_010a20b0 @ 0x010a20b0 (SporeApp(V2).c:2009928) [code_label]
void FUN_010a20b0(void *this, int param_1)
{
  extern uint LAB_010a20d1();
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (0 < *(int *)((int)this + 0x68)) {
    piVar2 = *(int **)((int)this + 100);
    do {
      if (*piVar2 == param_1) goto LAB_010a20d1;
      iVar1 = iVar1 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar1 < *(int *)((int)this + 0x68));
  }
  iVar1 = -1;
LAB_010a20d1: ;
  *(undefined4 *)(*(int *)((int)this + 100) + iVar1 * 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined1 *)((int)this + 0x26) = 1;
  *(undefined1 *)((int)this + 0x27) = 1;
  return;
}

// FUN_010a20f0 @ 0x010a20f0 (SporeApp(V2).c:2009954) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_010a20f0_ghidra(void *this, undefined1 *param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int *piVar1;
  bool bVar2;
  char *pcVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)((int)this + 0x1c);
  *(float *)((int)this + 0x34) = *(float *)((int)param_2 + 8) + *(float *)((int)this + 0x34);
  param_2 = *(float *)((int)this + 0x38) + *(float *)((int)param_2 + 8);
  *(float *)((int)this + 0x38) = param_2;
  if (*(float *)((int)this + 0x34) <= *(float *)(iVar5 + 0xb8)) {
    if (*(float *)(iVar5 + 0xbc) < param_2) {
      iVar6 = 0;
      bVar2 = true;
      *(float *)((int)this + 0x38) = param_2 - *(float *)(iVar5 + 0xbc);
      if (0 < *(int *)((int)this + 0x40)) {
        do {
          iVar5 = *(int *)(*(int *)((int)this + 0x3c) + iVar6 * 4);
          if ((*(int *)(iVar5 + 0x6c) == 0) ||
             (pcVar3 = (char *)(**(code **)(**(int **)(iVar5 + 0x6c) + 0xc))((void *)(*(int *)(iVar5 + 0x6c)), &param_2,iVar5),
             *pcVar3 == '\0')) {
            bVar2 = false;
          }
          iVar6 = iVar6 + 1;
        } while (iVar6 < *(int *)((int)this + 0x40));
        if (!bVar2) {
          *(undefined1 *)((int)this + 0x25) = 0;
          goto LAB_010a2236;
        }
      }
      bVar4 = *(char *)((int)this + 0x25) + 1;
      *(byte *)((int)this + 0x25) = bVar4;
      if (4 < bVar4) {
        *(undefined1 *)((int)this + 0x25) = 0;
        *param_1 = 1;
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  else {
    bVar2 = true;
    *(float *)((int)this + 0x34) = *(float *)((int)this + 0x34) - *(float *)(iVar5 + 0xb8);
    if (0 < *(int *)((int)this + 0x40)) {
      iVar5 = 0;
      do {
        iVar6 = *(int *)(*(int *)((int)this + 0x3c) + iVar5 * 4);
        piVar1 = *(int **)(iVar6 + 0x6c);
        if ((piVar1 == (int *)0x0) ||
           (pcVar3 = (char *)(**(code **)(*piVar1 + 8))((void *)(piVar1), &param_2,iVar6), *pcVar3 == '\0')) {
          bVar2 = false;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < *(int *)((int)this + 0x40));
      if (!bVar2) {
        *(undefined1 *)((int)this + 0x24) = 0;
        *param_1 = 0;
        return GHIDRA_UNKNOWN_RET;
      }
    }
    bVar4 = *(char *)((int)this + 0x24) + 1;
    *(byte *)((int)this + 0x24) = bVar4;
    if (4 < bVar4) {
      *(undefined1 *)((int)this + 0x24) = 0;
      *param_1 = 1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
LAB_010a2236: ;
  *param_1 = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// internalAddEntity @ 0x010a2250 (SporeApp(V2).c:2010032) [vcall_this, vcall_this_dataflow]
void internalAddEntity(void *this, int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  *(void **)(param_1 + 0x5c) = this;
  *(undefined2 *)(param_1 + 0x94) = *(undefined2 *)((int)this + 0x40);
  if (*(uint *)((int)this + 0x40) == (*(uint *)((int)this + 0x44) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 0x3c),4);
  }
  *(int *)(*(int *)((int)this + 0x3c) + *(int *)((int)this + 0x40) * 4) = param_1;
  *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + 1;
  iVar1 = *(int *)this;
  uVar2 = (**(code **)(**(int **)(param_1 + 0x58) + 0x1c))((void *)(*(int *)(param_1 + 0x58)));
  (**(code **)(iVar1 + 0x14))((void *)(this), uVar2);
  return;
}

// FUN_010a24b0 @ 0x010a24b0 (SporeApp(V2).c:2010053)
void FUN_010a24b0(void *this, int param_1)
{
  if (*(uint *)((int)this + 0x68) == (*(uint *)((int)this + 0x6c) & 0x3fffffff)) {
    reserveMore((int *)((int)this + 100),4);
  }
  *(int *)(*(int *)((int)this + 100) + *(int *)((int)this + 0x68) * 4) = param_1;
  *(int *)((int)this + 0x68) = *(int *)((int)this + 0x68) + 1;
  *(void **)(param_1 + 0xc) = this;
  return;
}

// FUN_010a24f0 @ 0x010a24f0 (SporeApp(V2).c:2010067)
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
void FUN_010a24f0(undefined4 *param_1)
{
  LPVOID pvVar1;
  
  *param_1 = &PTR_FUN_014a2190;
  if (-1 < (int)param_1[0x1b]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0x19],param_1[0x1b] << 2,0x14);
  }
  if (-1 < (int)param_1[0x15]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0x13],param_1[0x15] << 2,0x14);
  }
  if (-1 < (int)param_1[0x11]) {
    pvVar1 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar1,(undefined4 *)param_1[0xf],param_1[0x11] << 2,0x14);
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// isFullyConnected @ 0x010a2590 (SporeApp(V2).c:2010091) [code_label, frame, vcall_this]
#undef DAT_016e4174
#define DAT_016e4174 (*(undefined4 *)GIMG(0x16e4174))
undefined1 * isFullyConnected(void *this, undefined1 *param_1, int *param_2)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_010a2756();
  extern uint LAB_010a27b3();
  int *piVar1;
  int iVar2;
  int *this_00;
  int iVar3;
  LPVOID pvVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
#define local_34 GHIDRA_FVAR(undefined4 *, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FARR(undefined4, [10], 0x28)
  
  this_00 = param_2;
  iVar6 = 0;
  if (0 < *(int *)((int)this + 0x40)) {
    do {
      iVar7 = *(int *)(*(int *)((int)this + 0x3c) + iVar6 * 4);
      iVar8 = 0;
      if (0 < *(int *)(iVar7 + 0x44)) {
        do {
          iVar3 = *(int *)(*(int *)(iVar7 + 0x40) + 4 + iVar8 * 8);
          iVar3 = *(int *)(iVar3 + 0x10) + iVar3;
          if ((*(char *)(iVar3 + 0x99) == '\0') &&
             (addEdge(param_2,iVar6,(uint)*(ushort *)(iVar3 + 0x94)),
             **(int **)*param_2 == -((undefined4 *)*param_2)[1])) goto LAB_010a27b3;
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(iVar7 + 0x44));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)this + 0x40));
  }
  param_2 = (int *)0x0;
  if (0 < *(int *)((int)this + 0x40)) {
    do {
      iVar6 = *(int *)(*(int *)((int)this + 0x3c) + (int)param_2 * 4);
      iVar7 = 0;
      if (0 < *(int *)(iVar6 + 0x74)) {
        iVar8 = 0;
        do {
          iVar3 = *(int *)(*(int *)(iVar6 + 0x70) + 4 + iVar8);
          if (((*(char *)(iVar3 + 0x99) == '\0') &&
              (iVar2 = *(int *)(*(int *)(iVar6 + 0x70) + iVar8 + 8), *(char *)(iVar2 + 0x99) == '\0'
              )) && (addEdge(this_00,(uint)*(ushort *)(iVar3 + 0x94),
                                  (uint)*(ushort *)(iVar2 + 0x94)),
                    **(int **)*this_00 == -((undefined4 *)*this_00)[1])) {
LAB_010a27b3: ;
            *param_1 = 1;
            return param_1;
          }
          iVar7 = iVar7 + 1;
          iVar8 = iVar8 + 0x1c;
        } while (iVar7 < *(int *)(iVar6 + 0x74));
      }
      param_2 = (int *)((int)param_2 + 1);
    } while ((int)param_2 < *(int *)((int)this + 0x40));
  }
  local_34 = local_28;
  iVar6 = 0;
  local_30 = 0;
  local_2c = -0x7ffffff6;
  if (0 < *(int *)((int)this + 0x68)) {
    do {
      piVar1 = (int *)(*(int *)((int)this + 100) + iVar6 * 4);
      if (*piVar1 != 0) {
        local_30 = 0;
        (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1), &local_34);
        iVar8 = 0;
        iVar7 = -1;
        do {
          if (local_30 <= iVar8) goto LAB_010a2756;
          if (*(char *)(local_34[iVar8] + 0x99) == '\0') {
            iVar7 = iVar8;
          }
          iVar8 = iVar8 + 1;
        } while (iVar7 == -1);
        puVar5 = local_34;
        iVar3 = local_30;
        if (iVar8 < local_30) {
          do {
            if ((*(char *)(puVar5[iVar8] + 0x99) == '\0') &&
               (addEdge(this_00,(uint)*(ushort *)(puVar5[iVar7] + 0x94),
                             (uint)*(ushort *)(puVar5[iVar8] + 0x94)), puVar5 = local_34,
               iVar3 = local_30, **(int **)*this_00 == -((undefined4 *)*this_00)[1])) {
              *param_1 = 1;
              if (-1 < local_2c) {
                pvVar4 = TlsGetValue(DAT_016e4174);
                hkThreadMemory_deallocateChunk(pvVar4,local_34,local_2c << 2,0x14);
              }
              return param_1;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < iVar3);
        }
      }
LAB_010a2756: ;
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)((int)this + 0x68));
  }
  if (-1 < local_2c) {
    pvVar4 = TlsGetValue(DAT_016e4174);
    hkThreadMemory_deallocateChunk(pvVar4,local_34,local_2c << 2,0x14);
  }
  *param_1 = **(int **)*this_00 == -((undefined4 *)*this_00)[1];
  return param_1;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef DAT_016e4174
#define DAT_016e4174 (*(DWORD *)GIMG(0x16e4174))

// sym_0hkSimulationIsland @ 0x010a2810 (SporeApp(V2).c:2010204) [ci_lift, unknown_ret]
undefined4 sym_0hkSimulationIsland_ghidra(void *this, int param_1)
{
  uint uVar1;
  
  *(int *)((int)this + 0x1c) = param_1;
  *(undefined ***)this = &PTR_FUN_014a2190;
  *(undefined2 *)((int)this + 0x22) = 0xffff;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined1 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x25) = 0;
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined1 *)((int)this + 0x26) = 0;
  *(undefined1 *)((int)this + 0x27) = 0;
  *(undefined1 *)((int)this + 0x28) = 1;
  *(undefined1 *)((int)this + 0x29) = 1;
  *(undefined4 *)((int)this + 0x2c) = 0xffffffd1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0x80000001;
  *(int *)((int)this + 0x3c) = (int)this + 0x48;
  uVar1 = *(uint *)(*(int *)(param_1 + 0x80) + 0x1bf8);
  *(short *)((int)this + 0x60) = (short)*(undefined4 *)(*(int *)(param_1 + 0x80) + 0x1bfc);
  *(short *)((int)this + 0x62) = (short)uVar1;
  *(int *)((int)this + 0x4c) = (int)this + 0x58;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0x80000001;
  *(uint *)((int)this + 0x5c) = uVar1 & 0xffff;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0x80000000;
  *(undefined4 *)((int)this + 0x70) = 0xc1200000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010a28c0 @ 0x010a28c0 (SporeApp(V2).c:2010247) [global_type_by_use, vcall_this]
undefined4 * FUN_010a28c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010a24f0(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0x2f);
  }
  return this;
}

// FUN_010a2910 @ 0x010a2910 (SporeApp(V2).c:2010259) [ci_lift, unknown_ret]
undefined4 FUN_010a2910_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *param_1 = &PTR_LAB_014a21b0;
  param_1[2] = 0x42040000;
  param_1[3] = 0x427c0000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010a2960 @ 0x010a2960 (SporeApp(V2).c:2010271) [vcall_this]
void FUN_010a2960(void *this, int param_1, float *param_2)
{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  
  fVar4 = param_2[1] - *param_2;
  *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)((int)this + 8);
  pfVar1 = (float *)(param_1 + 0x170);
  iVar6 = 0;
  *(float *)(param_1 + 0x174) = fVar4 + *(float *)((int)this + 8);
  *(float *)(param_1 + 0x178) = fVar4;
  *(float *)(param_1 + 0x17c) = 1.0 / fVar4;
  fVar4 = *pfVar1 - *param_2;
  *(float *)(param_1 + 0xc) = fVar4 + *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0x10) = fVar4 + *(float *)(param_1 + 0x10);
  *(float *)(param_1 + 0x14) = *pfVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x174);
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      iVar2 = *(int *)(*(int *)(param_1 + 0x38) + iVar6 * 4);
      iVar5 = 0;
      if (0 < *(int *)(iVar2 + 0x40)) {
        do {
          iVar3 = *(int *)(*(int *)(*(int *)(iVar2 + 0x3c) + iVar5 * 4) + 0x58);
          iVar5 = iVar5 + 1;
          *(float *)(iVar3 + 0x5c) = fVar4 + *(float *)(iVar3 + 0x5c);
        } while (iVar5 < *(int *)(iVar2 + 0x40));
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x3c));
  }
  iVar6 = 0;
  if (0 < *(int *)(param_1 + 0x3c)) {
    do {
      FUN_010a38c0(*(int *)(*(int *)(param_1 + 0x38) + iVar6 * 4),param_2[1],
                   *(undefined4 *)(param_1 + 0x174),*(int **)(param_1 + 0x78));
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_1 + 0x3c));
  }
  (**(code **)(**(int **)(param_1 + 8) + 0x34))((void *)(*(int *)(param_1 + 8)), param_1,fVar4);
  *param_2 = *pfVar1;
  param_2[1] = *(float *)(param_1 + 0x174);
  param_2[2] = *(float *)(param_1 + 0x178);
  param_2[3] = *(float *)(param_1 + 0x17c);
  iVar6 = *(int *)(param_1 + 0x78);
  *(float *)(iVar6 + 0x10) = *pfVar1;
  *(undefined4 *)(iVar6 + 0x14) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(iVar6 + 0x18) = *(undefined4 *)(param_1 + 0x178);
  *(undefined4 *)(iVar6 + 0x1c) = *(undefined4 *)(param_1 + 0x17c);
  return;
}

// FUN_010a2a70 @ 0x010a2a70 (SporeApp(V2).c:2010330)
void FUN_010a2a70(int param_1, double param_2_)
{
  float param_2 = (float)param_2_;
  int iVar1;
  void *this;
  int iVar2;
  float fVar3;
  char *pcVar4;
  
  fVar3 = param_2;
  iVar2 = param_1;
  if (*(char *)(param_1 + 0xb5) != '\0') {
    iVar1 = *(int *)(param_1 + 0x3c);
    while (iVar1 = iVar1 + -1, -1 < iVar1) {
      this = *(void **)(*(int *)(iVar2 + 0x38) + iVar1 * 4);
      pcVar4 = (char *)FUN_010a20f0(this,(undefined1 *)&param_1,fVar3);
      if (*pcVar4 != '\0') {
        FUN_010a00e0(iVar2,(int)this);
      }
    }
  }
  return;
}

// FUN_010a2c60 @ 0x010a2c60 (SporeApp(V2).c:2010356)
void FUN_010a2c60(undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_014a2208;
  param_1[2] = &PTR_LAB_014a2200;
  param_1[3] = &PTR_LAB_014a21f4;
  puVar2 = param_1 + 5;
  iVar1 = 6;
  do {
    if ((undefined4 *)*puVar2 != (undefined4 *)0x0) {
      hkWorldObject_removeReference((undefined4 *)*puVar2);
      *puVar2 = 0;
    }
    puVar2 = puVar2 + 1;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  param_1[3] = &PTR_purecall_014612d8;
  param_1[2] = &PTR_LAB_014a21ec;
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_010a2cf0 @ 0x010a2cf0 (SporeApp(V2).c:2010383) [ci_lift, vcall_this]
void FUN_010a2cf0_ghidra(uint param_1)
{
  undefined4 uStack00000004;
  
  FUN_01082a40(*(void **)(param_1 + 8),-(uint)(param_1 != 8) & param_1);
  if ((*(short *)(param_1 - 4) != 0) &&
     (*(short *)(param_1 - 2) = *(short *)(param_1 - 2) + -1, *(short *)(param_1 - 2) == 0)) {
    uStack00000004 = 1;
                    // WARNING: Could not recover jumptable at 0x010a2d25. Too many branches
                    // WARNING: Treating indirect jump as call
    (*(code *)**(undefined4 **)(param_1 - 8))((void *)(param_1 - 8));
    return;
  }
  return;
}

// FUN_010a2db0 @ 0x010a2db0 (SporeApp(V2).c:2010402) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
undefined4 * FUN_010a2db0_ghidra(void *this, void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffa8;
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  int *piVar6;
  int *this_00;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(int *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4, 0x40)
#define local_3c GHIDRA_FVAR(int *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puVar1 = (undefined4 *)((int)this + 8);
  *(undefined2 *)((int)this + 6) = 1;
  *puVar1 = &PTR_LAB_014a21ec;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_014612d8;
  puVar2 = (undefined4 *)((int)this + 0xc);
  *(undefined ***)this = &PTR_FUN_014a2208;
  *puVar1 = &PTR_LAB_014a2200;
  *puVar2 = &PTR_LAB_014a21f4;
  *(void **)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x2c) = param_2;
  if (*(short *)((int)this + 4) != 0) {
    *(short *)((int)this + 6) = *(short *)((int)this + 6) + 1;
  }
  FUN_01083530(param_1,puVar1);
  iVar3 = *(int *)((int)this + 0x10);
  local_40 = *(undefined4 *)(iVar3 + 0x2c0);
  local_3c = *(int **)(iVar3 + 0x2c4);
  local_38 = *(undefined4 *)(iVar3 + 0x2c8);
  local_34 = *(undefined4 *)(iVar3 + 0x2cc);
  local_50 = *(undefined4 *)(iVar3 + 0x2d0);
  local_4c = *(int **)(iVar3 + 0x2d4);
  local_48 = *(undefined4 *)(iVar3 + 0x2d8);
  local_44 = *(int **)(iVar3 + 0x2dc);
  local_24 = 0;
  local_14 = 0;
  uVar9 = 0xa0;
  local_30 = local_50;
  local_2c = local_3c;
  local_28 = local_38;
  local_20 = local_50;
  local_1c = local_4c;
  local_18 = local_48;
  pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
  *(undefined2 *)((int)pvVar4 + 4) = 0xa0;
  piVar5 = FUN_0108dfe0(pvVar4,&local_38,0);
  *(undefined1 *)(piVar5 + 0xd) = 3;
  FUN_0108e4a0(piVar5,puVar2);
  *(int **)((int)this + 0x14) = piVar5;
  FUN_01083320(param_1,piVar5);
  local_30 = local_40;
  local_34 = local_44;
  local_20 = local_50;
  local_38 = local_48;
  local_2c = (int *)0x0;
  local_28 = local_48;
  local_1c = 0;
  uVar8 = 0xa0;
  pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
  *(undefined2 *)((int)pvVar4 + 4) = 0xa0;
  piVar6 = FUN_0108dfe0(pvVar4,&local_40,0);
  *(undefined1 *)(piVar6 + 0xd) = 3;
  FUN_0108e4a0(piVar6,puVar2);
  *(int **)((int)this + 0x18) = piVar6;
  FUN_01083320(param_1,piVar6);
  local_38 = local_48;
  local_40 = local_50;
  local_34 = 0;
  local_24 = 0;
  uVar7 = 0xa0;
  local_3c = piVar5;
  local_2c = piVar5;
  pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
  *(undefined2 *)((int)pvVar4 + 4) = 0xa0;
  piVar6 = FUN_0108dfe0(pvVar4,&local_48,0);
  *(undefined1 *)(piVar6 + 0xd) = 3;
  FUN_0108e4a0(piVar6,puVar2);
  *(int **)((int)this + 0x1c) = piVar6;
  FUN_01083320(param_1,piVar6);
  local_40 = local_50;
  local_3c = (int *)0x0;
  local_2c = (int *)0x0;
  local_38 = uVar9;
  pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
  *(undefined2 *)((int)pvVar4 + 4) = 0xa0;
  this_00 = FUN_0108dfe0(pvVar4,&local_50,0);
  *(undefined1 *)(this_00 + 0xd) = 3;
  FUN_0108e4a0(this_00,puVar2);
  *(int **)((int)this + 0x20) = this_00;
  FUN_01083320(param_1,this_00);
  local_44 = (int *)0x0;
  local_34 = 0;
  local_4c = piVar5;
  local_48 = uVar9;
  local_40 = uVar8;
  local_3c = piVar6;
  local_38 = uVar9;
  pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
  *(undefined2 *)((int)pvVar4 + 4) = 0xa0;
  piVar5 = FUN_0108dfe0(pvVar4,(undefined4 *)&stack0xffffffa8,0);
  *(undefined1 *)(piVar5 + 0xd) = 3;
  FUN_0108e4a0(piVar5,puVar2);
  *(int **)((int)this + 0x24) = piVar5;
  FUN_01083320(param_1,piVar5);
  local_4c = (int *)0x0;
  local_3c = (int *)0x0;
  local_48 = uVar7;
  local_44 = this_00;
  pvVar4 = (void *)(**(code **)(*DAT_016e4178 + 0x10))((void *)(DAT_016e4178), 0xa0,0x2e);
  *(undefined2 *)((int)pvVar4 + 4) = 0xa0;
  piVar5 = FUN_0108dfe0(pvVar4,(undefined4 *)&stack0xffffffa0,0);
  *(undefined1 *)(piVar5 + 0xd) = 3;
  FUN_0108e4a0(piVar5,puVar2);
  *(int **)((int)this + 0x28) = piVar5;
  FUN_01083320(param_1,piVar5);
  return this;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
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

// FUN_010a3160 @ 0x010a3160 (SporeApp(V2).c:2010541) [global_type_by_use, vcall_this]
undefined4 * FUN_010a3160(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_010a2c60(this);
  if ((param_1 & 1) != 0) {
    (**(code **)(*DAT_016e4178 + 0x14))((void *)(DAT_016e4178), this,*(undefined2 *)((int)this + 4),0xc);
  }
  return this;
}

// FUN_010a32a0 @ 0x010a32a0 (SporeApp(V2).c:2010553) [ci_lift, unknown_ret]
undefined4 FUN_010a32a0_ghidra(undefined4 *param_1)
{
  *(undefined2 *)((int)param_1 + 6) = 1;
  *(undefined1 *)(param_1 + 3) = 1;
  *param_1 = &PTR_LAB_014a2218;
  param_1[4] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010a3760 @ 0x010a3760 (SporeApp(V2).c:2010565) [ci_lift, unknown_ret]
undefined4 FUN_010a3760_ghidra(void *this, undefined4 param_1)
{
  *(undefined2 *)((int)this + 6) = 1;
  *(undefined ***)this = &PTR_LAB_014a2258;
  *(undefined4 *)((int)this + 8) = param_1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_010a3810 @ 0x010a3810 (SporeApp(V2).c:2010576)
int FUN_010a3810(uint param_1, int param_2, int param_3)
{
  bool bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  
  bVar1 = *(int *)(param_2 + 0x50) <= *(int *)(param_3 + 0x50);
  iVar4 = param_3;
  if (bVar1) {
    iVar4 = param_2;
  }
  bVar2 = false;
  iVar3 = 0;
  if (0 < *(int *)(iVar4 + 0x50)) {
    puVar5 = *(uint **)(iVar4 + 0x4c);
    do {
      if ((*puVar5 <= param_1) && (param_1 < (uint)*(ushort *)(iVar4 + 0x62) + *puVar5)) {
        bVar2 = true;
        goto LAB_010a3869;
      }
      iVar3 = iVar3 + 1;
      puVar5 = puVar5 + 1;
    } while (iVar3 < *(int *)(iVar4 + 0x50));
    bVar2 = false;
  }
LAB_010a3869: ;
  if (bVar2 == bVar1) {
    param_3 = param_2;
  }
  return param_3;
}

// FUN_010a3890 @ 0x010a3890 (SporeApp(V2).c:2010613)
void FUN_010a3890(int param_1, int *param_2)
{
  int iVar1;
  
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    do {
      FUN_010fba10(*(char **)(*(int *)(param_1 + 0x40) + iVar1 * 8),param_2);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x44));
  }
  return;
}

// FUN_010a38c0 @ 0x010a38c0 (SporeApp(V2).c:2010630)
void FUN_010a38c0(int param_1, double param_2_, undefined4 param_3, int *param_4)
{
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  char *pcVar5;
  
  iVar1 = *(int *)(param_1 + 0x50);
  iVar2 = 0;
  if (0 < iVar1) {
    do {
      pcVar3 = *(char **)(*(int *)(param_1 + 0x4c) + iVar2 * 4);
      iVar2 = iVar2 + 1;
      if (iVar2 == iVar1) {
        uVar4 = *(uint *)(param_1 + 0x5c);
      }
      else {
        uVar4 = (uint)*(ushort *)(param_1 + 0x62);
      }
      pcVar5 = pcVar3 + uVar4;
      for (; pcVar3 < pcVar5; pcVar3 = pcVar3 + (byte)pcVar3[3]) {
        FUN_010fba90(pcVar3,param_2,param_3,param_4);
      }
      iVar1 = *(int *)(param_1 + 0x50);
    } while (iVar2 < iVar1);
  }
  return;
}

// FUN_010a3920 @ 0x010a3920 (SporeApp(V2).c:2010663) [ci_lift, frame, regvars, ret_tailcall, unknown_ret, vcall_unknown_this]
undefined4 FUN_010a3920_ghidra(undefined4 *param_1, undefined4 *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 uVar2;
  int unaff_EBX;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int unaff_ESI;
  int iVar5;
  int iVar6;
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar4 = param_2;
  iVar5 = param_1[4] + (int)param_1;
  iVar6 = param_2[4] + (int)param_2;
  if (((*(char *)(param_1[4] + 0x99 + (int)param_1) == '\0') && (*(char *)(iVar6 + 0x99) == '\0'))
     && (*(int *)(iVar5 + 0x5c) != *(int *)(iVar6 + 0x5c))) {
    FUN_010a1170(*(void **)(iVar5 + 8),iVar5,iVar6);
  }
  FUN_010fb8f0(param_1,puVar4,param_3,&local_4,(uint *)&param_2);
  piVar1 = param_3;
  puVar3 = param_1;
  if (param_2 != (undefined4 *)0x0) {
    puVar3 = puVar4;
    puVar4 = param_1;
  }
  uVar2 = (**(code **)(**(int **)(*param_3 + 0xc +
                                 ((int)*(char *)(iVar6 + 0x60) + *(char *)(iVar5 + 0x60) * 8) * 4) +
                      8))(puVar3,puVar4,param_3);
  return (undefined4)FUN_010fbdb0((int *)(unaff_EBX + 0x4c),(int)puVar3,(int)puVar4,unaff_ESI,piVar1,uVar2);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_4

// hkWorldAgentUtil_removeAgent @ 0x010a39f0 (SporeApp(V2).c:2010699) [ci_lift, vcall_this]
void hkWorldAgentUtil_removeAgent_ghidra(char *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + 0x10) + *(int *)(param_1 + 0x14);
  iVar6 = *(int *)(*(int *)(param_1 + 0x18) + 0x10) + *(int *)(param_1 + 0x18);
  iVar1 = *(int *)(iVar6 + 0x5c);
  iVar2 = *(int *)(iVar4 + 0x5c);
  if (iVar2 == iVar1) {
    *(undefined1 *)(iVar2 + 0x26) = 1;
    iVar5 = iVar2;
  }
  else {
    iVar5 = iVar1;
    if ((*(char *)(iVar4 + 0x99) == '\0') && (iVar5 = iVar2, *(char *)(iVar6 + 0x99) == '\0')) {
      iVar5 = FUN_010a3810((uint)param_1,iVar2,iVar1);
      *(undefined1 *)(iVar2 + 0x26) = 1;
      *(undefined1 *)(*(int *)(iVar6 + 0x5c) + 0x26) = 1;
    }
  }
  piVar3 = *(int **)(param_1 + 0x10);
  FUN_010fbf80((int *)(iVar5 + 0x4c),param_1,*(int *)(*(int *)(iVar5 + 0x1c) + 0x80));
                    // WARNING: Could not recover jumptable at 0x010a3a6c. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  return;
}

// FUN_010a3c10 @ 0x010a3c10 (SporeApp(V2).c:2010783)
void FUN_010a3c10(void *this, int *param_1)
{
  FUN_010a3e70(this,param_1);
  param_1[2] = param_1[2] + 0x20;
  param_1[1] = param_1[1] + 0x40;
  return;
}

// FUN_010a3c40 @ 0x010a3c40 (SporeApp(V2).c:2010794)
void FUN_010a3c40(void *this, undefined4 param_1, int param_2, undefined4 param_3, int param_4)
{
  float fVar1;
  float fVar2;
  
  fVar1 = *(float *)((int)this + 0x2c);
  fVar2 = *(float *)((int)this + 0x30);
  *(float *)(param_2 + 0x40) = fVar1 * *(float *)(param_2 + 0x40);
  hkMatrix3_mul((void *)(param_2 + 0x10),fVar1);
  *(float *)(param_4 + 0x40) = fVar2 * *(float *)(param_4 + 0x40);
  hkMatrix3_mul((void *)(param_4 + 0x10),fVar2);
  return;
}

// FUN_010a3c90 @ 0x010a3c90 (SporeApp(V2).c:2010812) [frame]
void FUN_010a3c90(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0x50);
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
  
  FUN_010a76d0((int)param_1,0,0,param_2);
  fVar2 = param_1[10];
  fVar3 = *(float *)((int)this + 0x2c);
  fVar4 = *(float *)((int)this + 0x30);
  fVar5 = param_1[0xb];
  pfVar1 = (float *)((int)fVar2 + 0x30);
  local_40 = *pfVar1;
  local_3c = *(float *)((int)fVar2 + 0x34);
  local_20 = local_40 * fVar3;
  local_38 = *(float *)((int)fVar2 + 0x38);
  local_34 = *(float *)((int)fVar2 + 0x3c);
  pfVar6 = (float *)((int)fVar5 + 0x30);
  local_50 = *pfVar6;
  local_4c = *(float *)((int)fVar5 + 0x34);
  local_48 = *(float *)((int)fVar5 + 0x38);
  local_44 = *(float *)((int)fVar5 + 0x3c);
  local_1c = local_3c * fVar3;
  local_18 = local_38 * fVar3;
  local_14 = local_34 * fVar3;
  local_30 = local_50 * fVar4;
  local_2c = local_4c * fVar4;
  local_28 = local_48 * fVar4;
  local_24 = local_44 * fVar4;
  *pfVar1 = fVar3 * *pfVar1;
  *(float *)((int)fVar2 + 0x34) = fVar3 * *(float *)((int)fVar2 + 0x34);
  *(float *)((int)fVar2 + 0x38) = fVar3 * *(float *)((int)fVar2 + 0x38);
  *(float *)((int)fVar2 + 0x3c) = fVar3 * *(float *)((int)fVar2 + 0x3c);
  *pfVar6 = fVar4 * *pfVar6;
  *(float *)((int)fVar5 + 0x34) = fVar4 * *(float *)((int)fVar5 + 0x34);
  *(float *)((int)fVar5 + 0x38) = fVar4 * *(float *)((int)fVar5 + 0x38);
  *(float *)((int)fVar5 + 0x3c) = fVar4 * *(float *)((int)fVar5 + 0x3c);
  s_bodyVelocities_hkSoftContactConstraintData_2PAUhkBodyVelocity_A(&local_20,&local_30,param_1,param_2);
  FUN_010a3ed0(this,param_1,param_2);
  *pfVar1 = local_40;
  *(float *)((int)fVar2 + 0x34) = local_3c;
  *(float *)((int)fVar2 + 0x38) = local_38;
  *(float *)((int)fVar2 + 0x3c) = local_34;
  *pfVar6 = local_50;
  *(float *)((int)fVar5 + 0x34) = local_4c;
  *(float *)((int)fVar5 + 0x38) = local_48;
  *(float *)((int)fVar5 + 0x3c) = local_44;
  s_bodyVelocities_hkSoftContactConstraintData_2PAUhkBodyVelocity_A(&local_40,&local_50,param_1,param_2);
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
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

// FUN_010a3e70 @ 0x010a3e70 (SporeApp(V2).c:2010885)
void FUN_010a3e70(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[2] = 0x18;
  iVar1 = *(int *)((int)this + 0x3c);
  *param_1 = iVar1 * 0x30 + 0x80;
  iVar2 = (iVar1 + 2) * 0x30;
  param_1[1] = iVar2;
  param_1[2] = iVar1 * 4 + 0x30;
  param_1[3] = iVar1 + 2;
  if (1 < iVar1) {
    param_1[1] = iVar2 + 0x20;
    param_1[2] = iVar1 * 4 + 0x34;
    param_1[3] = iVar1 + 3;
  }
  return;
}

// FUN_010a3ed0 @ 0x010a3ed0 (SporeApp(V2).c:2010911) [frame]
void FUN_010a3ed0(void *this, float *param_1, int *param_2)
{
  GHIDRA_FRAME(0xa8);
  int iVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float *pfVar12;
  float *pfVar13;
  float *pfVar14;
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_68 GHIDRA_FVAR(int, 0x68)
#define local_64 GHIDRA_FVAR(int, 0x64)
#define local_5c GHIDRA_FVAR(float *, 0x5c)
#define local_58 GHIDRA_FVAR(float *, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
  
  iVar1 = *(int *)((int)this + 0x24);
  if ((*(byte *)((int)this + 0x44) & 2) != 0) {
    pfVar12 = *(float **)((int)this + 0x20);
    pfVar13 = *(float **)((int)this + 0x38);
    if (-1 < iVar1 + -1) {
      pfVar14 = pfVar12 + 6;
      local_a8 = iVar1;
      do {
        if ((*(byte *)((int)pfVar13 + 0xf) & 1) != 0) {
          iVar2 = *(int *)((int)param_1[0x10] + 0x14);
          iVar3 = *(int *)((int)param_1[0x10] + 0x10);
          fVar4 = param_1[10];
          fVar7 = *pfVar12 - *(float *)((int)fVar4 + 0x40);
          fVar9 = pfVar14[-5] - *(float *)((int)fVar4 + 0x44);
          fVar8 = pfVar14[-4] - *(float *)((int)fVar4 + 0x48);
          iVar5 = *(int *)(iVar3 + 0x58);
          fVar4 = param_1[0xb];
          fVar10 = *pfVar12 - *(float *)((int)fVar4 + 0x40);
          fVar11 = pfVar14[-5] - *(float *)((int)fVar4 + 0x44);
          fVar4 = pfVar14[-4] - *(float *)((int)fVar4 + 0x48);
          iVar6 = *(int *)(iVar2 + 0x58);
          local_64 = iVar2 + 0x1c;
          local_58 = pfVar13 + 2;
          local_68 = iVar3 + 0x1c;
          fVar4 = (((fVar9 * *(float *)(iVar5 + 0xe0) - fVar7 * *(float *)(iVar5 + 0xe4)) +
                   *(float *)(iVar5 + 0xd8)) -
                  ((fVar11 * *(float *)(iVar6 + 0xe0) - fVar10 * *(float *)(iVar6 + 0xe4)) +
                  *(float *)(iVar6 + 0xd8))) * *pfVar14 +
                  (((fVar8 * *(float *)(iVar5 + 0xe4) - fVar9 * *(float *)(iVar5 + 0xe8)) +
                   *(float *)(iVar5 + 0xd0)) -
                  ((fVar4 * *(float *)(iVar6 + 0xe4) - fVar11 * *(float *)(iVar6 + 0xe8)) +
                  *(float *)(iVar6 + 0xd0))) * pfVar14[-2] +
                  (((fVar7 * *(float *)(iVar5 + 0xe8) - fVar8 * *(float *)(iVar5 + 0xe0)) +
                   *(float *)(iVar5 + 0xd4)) -
                  ((fVar10 * *(float *)(iVar6 + 0xe8) - fVar4 * *(float *)(iVar6 + 0xe0)) +
                  *(float *)(iVar6 + 0xd4))) * pfVar14[-1];
          local_54 = 0;
          local_4c = 1;
          iVar5 = *(int *)(iVar3 + 8);
          local_5c = pfVar12;
          local_50 = fVar4;
          local_48 = this;
          hkWorldCallbackUtil_fireContactPointConfirmed(iVar5,(int)&local_68);
          if (*(int *)(iVar3 + 0xa0) != 0) {
            fireContactPointConfirmedInternal(iVar3,(int)&local_68);
          }
          if (*(int *)(iVar2 + 0xa0) != 0) {
            fireContactPointConfirmedInternal(iVar2,(int)&local_68);
          }
          fVar7 = (float)*(byte *)((int)pfVar13 + 0xe) * 0.0078125;
          if ((-*(float *)(*(int *)(*(int *)(iVar5 + 0x78) + 0x24) + 0x70) <= local_50) ||
             (fVar7 <= 0.3)) {
            *pfVar13 = (fVar7 + 1.0) *
                       (1.0 / (*(float *)(*(int *)(iVar2 + 0x58) + 0xc0) +
                               *(float *)(*(int *)(iVar3 + 0x58) + 0xc0) + 1e-10)) * fVar4 * -0.2;
            fVar4 = (float)*(byte *)((int)pfVar13 + 0xe) * *param_1 * fVar4 * 0.0078125 * -1.3;
            pfVar13[1] = fVar4;
            pfVar13[4] = fVar4 + pfVar14[1];
          }
          else {
            local_40 = pfVar14[-2];
            local_3c = pfVar14[-1];
            local_38 = *pfVar14;
            local_34 = pfVar14[1];
            local_28 = local_50;
            local_30 = (float)*(ushort *)(pfVar13 + 3) * 0.00390625;
            local_24 = 0;
            local_20 = 0;
            local_2c = fVar7;
            FUN_010a6b50(pfVar12,(int)&local_40,iVar3,iVar2,(int)param_1[10],(int)param_1[0xb],this,
                         &local_44);
            *pfVar13 = 0.0;
            pfVar13[4] = pfVar14[1];
          }
          *(byte *)((int)pfVar13 + 0xf) = *(byte *)((int)pfVar13 + 0xf) & 0xfe;
        }
        pfVar12 = pfVar12 + 8;
        pfVar14 = pfVar14 + 8;
        pfVar13 = pfVar13 + 5;
        local_a8 = local_a8 + -1;
      } while (local_a8 != 0);
    }
    *(byte *)((int)this + 0x44) = *(byte *)((int)this + 0x44) & 0xfd;
  }
  FUN_010a7720(*(int *)((int)this + 0x20),iVar1,*(int *)((int)this + 0x38),
               (byte *)((int)this + 0x44),(int)param_1,param_2);
  return;
}
#undef local_a8
#undef local_68
#undef local_64
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
