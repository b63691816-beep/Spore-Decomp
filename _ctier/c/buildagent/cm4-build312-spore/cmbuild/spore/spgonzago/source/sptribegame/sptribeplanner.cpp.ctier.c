/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c24760 @ 0x00c24760 (SporeApp(V2).c:1311063) [ci_lift, vcall_this]
#undef DAT_0169b41c
#define DAT_0169b41c (*(int * *)GIMG(0x169b41c))
void FUN_00c24760_ghidra(int *param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  void *this;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  Simulator_cCreatureBase_func78h(param_1);
  pvVar5 = (void *)param_1[0x405];
  if (pvVar5 != (void *)0x0) {
    FUN_00c95cc0(pvVar5,param_1);
    cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    if (cVar1 == '\0') {
      uVar6 = FUN_00b6f0c0();
      (**(code **)(*param_1 + 0xe4))((void *)(param_1), uVar6);
    }
    else {
      (**(code **)(*param_1 + 0xe4))((void *)(param_1), &DAT_01572074);
    }
    piVar2 = (int *)FUN_00cd40b0();
    iVar3 = (**(code **)(*piVar2 + 0x6c))((void *)(piVar2));
    if (iVar3 != 0) {
      piVar4 = (int *)FUN_00cd40b0();
      piVar2 = param_1;
      this = (void *)(**(code **)(*piVar4 + 0x6c))((void *)(piVar4));
      FUN_00ccc400(this,piVar2);
    }
    cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
    if (cVar1 != '\0') {
      *(int **)(DAT_0169b41c + 0x14) = param_1;
      iVar3 = FUN_00c8f370((int)pvVar5);
      *(int *)(DAT_0169b41c + 0xc) = iVar3;
      (**(code **)(*(int *)((int)pvVar5 + 0x120) + 0x2c))((void *)((int)pvVar5 + 0x120), 0,1,0);
      uVar7 = 0x182cd6ce;
      uVar6 = 0x11c9ad29;
      pvVar5 = (void *)FUN_00b3d3e0();
      FUN_00dd8640(pvVar5,uVar6,uVar7);
    }
    FUN_00bc97f0((void *)(param_1[0x2d3] + 8),0,0x200,0x40a00000,(int *)0x0);
  }
  (**(code **)(param_1[0x16] + 0x34))((void *)(param_1 + 0x16));
  *(uint *)(param_1[0x2d3] + 0x5fc) = *(uint *)(param_1[0x2d3] + 0x5fc) | 2;
  piVar2 = (int *)param_1[0x40c];
  if (piVar2 != (int *)0x0) {
    pvVar5 = (void *)FUN_00b3d300();
    FUN_00b225d0(pvVar5,piVar2);
  }
  piVar2 = (int *)param_1[0x40c];
  if (piVar2 != (int *)0x0) {
    param_1[0x40c] = 0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  FUN_00c1d400(param_1,0x3a616fee);
  return;
}
#undef DAT_0169b41c
#define DAT_0169b41c (*(int *)GIMG(0x169b41c))

// FUN_00cdfea0 @ 0x00cdfea0 (SporeApp(V2).c:1424861) [vcall_this]
undefined4 FUN_00cdfea0(int *param_1)
{
  char cVar1;
  
  if ((((param_1 != (int *)0x0) && (cVar1 = (**(code **)(*param_1 + 0x2c))((void *)(param_1)), cVar1 == '\0')) &&
      (*(char *)((int)param_1 + 0x135) != '\0')) &&
     ((*(char *)((int)param_1 + 0xb5e) == '\0' &&
      ((*(uint *)(param_1[0x2d3] + 0x1cc) & 0x2000000) == 0)))) {
    return 1;
  }
  return 0;
}

// FUN_00ce0150 @ 0x00ce0150 (SporeApp(V2).c:1425007) [ci_lift, frame, regvars, vcall_unknown_this]
#undef DAT_015d9c68
#undef DAT_015d9c6c
#undef DAT_015d9c70
#undef DAT_0164dc58
#define DAT_015d9c68 (*(undefined4 * *)GIMG(0x15d9c68))
#define DAT_015d9c6c (*(undefined4 * *)GIMG(0x15d9c6c))
#define DAT_015d9c70 (*(char *)GIMG(0x15d9c70))
#define DAT_0164dc58 (*(undefined4 * *)GIMG(0x164dc58))
void FUN_00ce0150_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  short sVar2;
  char cVar3;
  undefined1 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 unaff_EDI;
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xb2176a80,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 0xd) || (uVar5 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  *param_1 = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x920a2318,&local_4), cVar3 == '\0')) {
    uVar5 = 0x41f00000;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 0xd) || (uVar5 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[1] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xcd927e7c,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 0xd) || (uVar5 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[2] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x332c289d,&local_4), cVar3 == '\0')) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 10) || (uVar5 = DAT_0164dc58, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[3] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xf90f8d19,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 10) || (uVar5 = DAT_0164dc58, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[8] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x6cf6d7b7,&local_4), cVar3 == '\0')) {
    uVar5 = 100;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 10) || (uVar5 = DAT_0164dc58, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[9] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x2b374411,&local_4), cVar3 == '\0')) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 9) || (uVar5 = DAT_015d9c68, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[10] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xe32953b7,&local_4), cVar3 == '\0')) {
    uVar5 = 0xffffffff;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 9) || (uVar5 = DAT_015d9c68, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[0xb] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x1bbd28cf,&local_4), cVar3 == '\0')) {
    uVar5 = 0x3dcccccd;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 0xd) || (uVar5 = DAT_015d9c6c, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[0xc] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x8f1ec03e,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 9) || (uVar5 = DAT_015d9c68, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[0xd] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xdf8295c1,&local_4), cVar3 == '\0')) {
    uVar5 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 9) || (uVar5 = DAT_015d9c68, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[0xe] = uVar5;
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x5d153ee8,&local_4), cVar3 == '\0')) {
    uVar4 = 0;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 1) || (uVar4 = DAT_015d9c70, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar4 = *(undefined1 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar4 = *(undefined1 *)*local_4;
      }
    }
  }
  *(undefined1 *)(param_1 + 0xf) = uVar4;
  param_1[4] = 0;
  uVar5 = FUN_006a0840((int *)param_1[0x10],(int *)0xe81611d7,(int)&puStack_c,&iStack_8,unaff_EDI);
  if ((((char)uVar5 != '\0') && (0 < (int)puStack_c)) && (iVar6 = 0, 0 < (int)puStack_c)) {
    do {
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      param_1[4] = param_1[4] | 1 << ((byte)*(undefined4 *)(iStack_8 + iVar1) & 0x1f);
    } while (iVar6 < (int)puStack_c);
  }
  param_1[5] = 0;
  uVar5 = FUN_006a0840((int *)param_1[0x10],(int *)0xdc57b356,(int)&puStack_c,&iStack_8,unaff_EDI);
  if ((((char)uVar5 != '\0') && (0 < (int)puStack_c)) && (iVar6 = 0, 0 < (int)puStack_c)) {
    do {
      iVar1 = iVar6 * 4;
      iVar6 = iVar6 + 1;
      param_1[5] = param_1[5] | 1 << ((byte)*(undefined4 *)(iStack_8 + iVar1) & 0x1f);
    } while (iVar6 < (int)puStack_c);
  }
  if (((int *)param_1[0x10] == (int *)0x0) ||
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0x21c67d75,&local_4), cVar3 == '\0')) {
    uVar5 = 1;
  }
  else {
    sVar2 = *(short *)((int)local_4 + 0x12);
    if ((sVar2 == 10) || (uVar5 = DAT_0164dc58, sVar2 == 0x10)) {
      if ((*(byte *)(local_4 + 4) & 0x30) == 0) {
        uVar5 = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)local_4);
      }
      else {
        uVar5 = *(undefined4 *)*local_4;
      }
    }
  }
  param_1[6] = uVar5;
  if (((int *)param_1[0x10] != (int *)0x0) &&
     (cVar3 = (**(code **)(*(int *)param_1[0x10] + 0x24))(0xbc88805a,&local_4), cVar3 != '\0')) {
    sVar2 = *(short *)((int)puStack_c + 0x12);
    if ((sVar2 != 10) && (sVar2 != 0x10)) {
      param_1[7] = DAT_0164dc58;
      return;
    }
    if ((*(byte *)(puStack_c + 4) & 0x30) == 0) {
      param_1[7] = *(undefined4 *)(-(uint)(sVar2 != 0) & (uint)puStack_c);
      return;
    }
    param_1[7] = *(undefined4 *)*puStack_c;
    return;
  }
  param_1[7] = 1;
  return;
}
#undef puStack_c
#undef iStack_8
#undef local_4
#undef DAT_015d9c68
#undef DAT_015d9c6c
#undef DAT_015d9c70
#undef DAT_0164dc58
#define DAT_015d9c68 (*(undefined4 *)GIMG(0x15d9c68))
#define DAT_015d9c6c (*(undefined4 *)GIMG(0x15d9c6c))
#define DAT_015d9c70 (*(undefined1 *)GIMG(0x15d9c70))
#define DAT_0164dc58 (*(undefined4 *)GIMG(0x164dc58))

// FUN_00ce0a20 @ 0x00ce0a20 (SporeApp(V2).c:1425267) [frame, vcall_this]
void FUN_00ce0a20(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int iVar2;
  ulonglong uVar3;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  if (*(int **)(param_1 + 0x10) != (int *)0x0) {
    if (**(int **)(param_1 + 0x10) != 0) {
      iVar2 = FUN_00b3d230();
      if (iVar2 != 0) {
        iVar2 = FUN_00b3d380();
        if (iVar2 != 0) {
          local_24 = *(undefined4 *)(param_1 + 0x74);
          local_1c = 0;
          local_18 = 0;
          local_14 = 0;
          local_10 = 0;
          local_4 = (int *)0x0;
          local_20 = param_1;
          iVar2 = FUN_00b3d380();
          uVar3 = FUN_00b316c0(iVar2);
          piVar1 = *(int **)(param_1 + 0x10);
          Grid_ResetEntry((-(double)(longlong)((uVar3 >> 0x20 & 0x80000000) << 0x20) +
                       (double)(uVar3 & 0x7fffffffffffffff)) * 0.0010000000474974513,*piVar1,
                       &local_24,piVar1 + 0x74,(undefined4 *)piVar1[0x17a],piVar1[0x17f]);
          if (local_4 != (int *)0x0) {
            (**(code **)(*local_4 + 4))((void *)(local_4));
          }
        }
      }
    }
    FUN_00bcb3d0(*(undefined4 **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  piVar1 = *(int **)(param_1 + 0x74);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x74) = 0;
                    // WARNING: Could not recover jumptable at 0x00ce0b0c. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_4

// FUN_00ce0b60 @ 0x00ce0b60 (SporeApp(V2).c:1425344) [frame]
uint FUN_00ce0b60(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int *piVar2;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (param_1 != 0) {
    piVar1 = *(int **)(param_1 + 0x1c);
    piVar2 = *(int **)(param_1 + 0x20);
    if (piVar1 != piVar2) {
      local_c = piVar1;
      local_8 = piVar2;
      param_1 = FUN_00cdfea0((int *)*piVar1);
      if ((char)param_1 == '\0') {
        param_1 = (int)FUN_00cdff70((int *)&local_c);
        piVar1 = local_c;
        piVar2 = local_8;
      }
      if (piVar1 != piVar2) {
        do {
          piVar1 = (int *)FUN_00bca2c0(*(int *)(*piVar1 + 0xb4c));
          if ((piVar1 != (int *)0x0) && (*piVar1 == param_2)) {
            return CONCAT31((int3)((uint)piVar1 >> 8),1);
          }
          param_1 = (int)FUN_00cdff70((int *)&local_c);
          piVar1 = local_c;
        } while (local_c != local_8);
      }
    }
  }
  return param_1 & 0xffffff00;
}
#undef local_c
#undef local_8

// FUN_00ce0e60 @ 0x00ce0e60 (SporeApp(V2).c:1425538)
int FUN_00ce0e60(void *this, uint param_1, uint param_2)
{
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = *(uint **)((int)this + 0x18);
  puVar2 = (uint *)FUN_00612db0(*(int *)((int)this + 0x14),(int)puVar1,&param_1);
  if (((puVar2 == puVar1) || (param_1 < *puVar2)) || (puVar2 == puVar2 + 6)) {
    puVar2 = puVar1;
  }
  if (puVar2 != puVar1) {
    if (param_2 < (uint)((int)(puVar2[2] - puVar2[1]) / 0x58)) {
      return param_2 * 0x58 + puVar2[1];
    }
  }
  return 0;
}

// FUN_00ce0f70 @ 0x00ce0f70 (SporeApp(V2).c:1425588) [frame]
void FUN_00ce0f70(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  puVar3 = *(undefined4 **)(param_1 + 0x20);
  puVar4 = *(undefined4 **)(param_1 + 0x1c);
  local_c = puVar4;
  local_8 = puVar3;
  if (puVar4 != puVar3) {
    uVar2 = FUN_00cdfea0((int *)*puVar4);
    if ((char)uVar2 == '\0') {
      FUN_00cdff70((int *)&local_c);
      puVar3 = local_8;
      puVar4 = local_c;
    }
    if (puVar4 != puVar3) {
      do {
        pvVar1 = (void *)*puVar4;
        FUN_00bcaf40(*(int *)((int)pvVar1 + 0xb4c));
        FUN_00c26450(pvVar1);
        FUN_00cdff70((int *)&local_c);
        puVar4 = local_c;
      } while (local_c != local_8);
    }
  }
  FUN_00e25bd0((undefined4 *)(param_1 + 0x1c),*(int **)(param_1 + 0x1c),*(int **)(param_1 + 0x20));
  return;
}
#undef local_c
#undef local_8

// FUN_00ce0ff0 @ 0x00ce0ff0 (SporeApp(V2).c:1425625)
undefined4 * FUN_00ce0ff0(int param_1, uint param_2, uint param_3, undefined4 param_4, int *param_5)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar3 = FUN_00ce0e60(*(void **)(param_1 + 4),param_2,param_3);
  piVar2 = param_5;
  iVar1 = *(int *)(iVar3 + 8);
  if ((iVar1 != -1) && (iVar1 != 0)) {
    *(int *)(iVar3 + 8) = iVar1 + -1;
  }
  puVar4 = FUN_00bcaf70(*(void **)(*(int *)(param_1 + 4) + 0x10),param_2,param_5,'\x01');
  *(bool *)(puVar4 + 0xe) = piVar2 != (int *)0x0;
  FUN_00bc3130((int)(puVar4 + 2));
  FUN_00427fd0((void *)((int)puVar4 + 0x39),&param_3);
  FUN_00427fd0((void *)((int)puVar4 + 0x4d),&param_4);
  return puVar4;
}

// FUN_00ce1190 @ 0x00ce1190 (SporeApp(V2).c:1425650) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00ce1190_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  undefined4 uVar7;
  void *this;
  int *piVar8;
  uint uVar9;
  uint *in_stack_00000018;
  undefined4 uVar10;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  piVar8 = param_1;
  iVar2 = *param_1;
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if (puVar4 != (uint *)0x0) {
    uVar9 = *puVar4;
    *in_stack_00000018 = uVar9;
    sVar1 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    uVar3 = *puVar5;
    in_stack_00000018[1] = uVar3;
    iVar6 = FUN_00ce0e60((void *)piVar8[1],uVar9,uVar3);
    if (iVar6 != 0) {
      if (*(int *)(iVar6 + 4) != 4) {
        piVar8 = *(int **)(iVar6 + 0x1c);
        local_8 = *(int **)(iVar6 + 0x20);
        local_c = piVar8;
        if (piVar8 != local_8) {
          uVar7 = FUN_00cdfea0((int *)*piVar8);
          if ((char)uVar7 == '\0') {
            FUN_00cdff70((int *)&local_c);
            piVar8 = local_c;
          }
          if (piVar8 != local_8) {
            do {
              FUN_00bc97f0((void *)(*(int *)(*piVar8 + 0xb4c) + 8),0,0x1000000,0x43960000,
                           (int *)puVar4[10]);
              FUN_00cdff70((int *)&local_c);
              piVar8 = local_c;
            } while (local_c != local_8);
          }
        }
      }
      *(undefined4 *)(iVar6 + 4) = 4;
      param_1 = (int *)&DAT_00000004;
      FUN_00427fd0((void *)((int)puVar4 + 0x4d),&param_1);
      in_stack_00000018[2] = 0;
      (**(code **)(*(int *)(iVar2 + 0x120) + 0x2c))((void *)(iVar2 + 0x120));
      uVar10 = 0x182cd6ce;
      uVar7 = 0x166b09f6;
      this = (void *)FUN_00b3d3e0();
      FUN_00dd8640(this,uVar7,uVar10);
      piVar8 = (int *)EA_Audio_GetSystemAT();
      if (piVar8 != (int *)0x0) {
        (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
      }
      FUN_00571f80();
      piVar8 = (int *)EA_Audio_GetSystemAT();
      if (piVar8 == (int *)0x0) {
        uVar9 = 0;
      }
      else {
        uVar9 = (**(code **)(*piVar8 + 0x20))((void *)(piVar8));
      }
      in_stack_00000018[3] = uVar9;
      uVar7 = FUN_00571f80();
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  return 0;
}
#undef local_c
#undef local_8

// FUN_00ce1390 @ 0x00ce1390 (SporeApp(V2).c:1425743) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1390_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0x00000000;
  undefined4 stack0x00000014;
  undefined4 stack0xffffffdc;
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *this;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uStack00000014;
  uint *in_stack_00000018;
#define auStack_18 GHIDRA_FARR(undefined4, [4], 0x18)
#define uStack_8 GHIDRA_FVAR(ushort, 0x8)
#define uStack_6 GHIDRA_FVAR(undefined2, 0x6)
  
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  uVar9 = 0;
  if (puVar4 != (uint *)0x0) {
    *in_stack_00000018 = *puVar4;
    sVar1 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    uVar9 = *puVar5;
    in_stack_00000018[1] = uVar9;
    uVar6 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,uVar9);
    uVar9 = uVar6;
    if ((uVar6 != 0) && ((int *)puVar4[10] != (int *)0x0)) {
      piVar7 = (int *)(**(code **)(*(int *)puVar4[10] + 0xc))(0x4f396a66);
      uVar9 = 0;
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(uVar6 + 4) = 4;
        uStack00000014 = 4;
        FUN_00427fd0((void *)((int)puVar4 + 0x4d),&stack0x00000014);
        in_stack_00000018[3] = 0;
        in_stack_00000018[2] = 0;
        piVar8 = (int *)(**(code **)(*piVar7 + 0x60))((void *)(piVar7));
        puVar2 = *(undefined4 **)(uVar6 + 0x1c);
        puVar3 = *(undefined4 **)(uVar6 + 0x20);
        if (puVar2 != puVar3) {
          piVar8 = (int *)FUN_00cdfea0((int *)*puVar2);
          if ((char)piVar8 == '\0') {
            piVar8 = FUN_00cdff70((int *)&stack0xffffffdc);
          }
          while (puVar2 != puVar3) {
            this = (void *)*puVar2;
            uStack_8 = 0;
            uStack_6 = 0;
            FUN_00428060(auStack_18,(undefined4 *)&stack0x00000000);
            FUN_00c275b0(this,4,piVar7,auStack_18);
            if ((uStack_8 & 4) != 0) {
              FUN_0093db80(auStack_18,'\0');
            }
            piVar8 = FUN_00cdff70((int *)&stack0xffffffdc);
          }
        }
        return CONCAT31((int3)((uint)piVar8 >> 8),1);
      }
    }
  }
  return uVar9 & 0xffffff00;
}
#undef auStack_18
#undef uStack_8
#undef uStack_6

// FUN_00ce1510 @ 0x00ce1510 (SporeApp(V2).c:1425822) [ci_lift, code_label, frame, regvars]
undefined4 FUN_00ce1510_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ce1679();
  float fVar1;
  bool bVar2;
  undefined4 in_EAX;
  int iVar3;
  int *piVar4;
  undefined3 extraout_var;
  int *piVar5;
  int *piVar6;
  uint *in_stack_00000018;
  float in_stack_00000020;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  fVar1 = (float)in_stack_00000018[3];
  in_stack_00000018[3] = (uint)(fVar1 - in_stack_00000020);
  if (0.0 < fVar1 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[3] = 0x40000000;
  iVar3 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  piVar5 = (int *)0x0;
  if (iVar3 != 0) {
    piVar4 = (int *)FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]);
    if (in_stack_00000018[2] == 0) {
      FUN_00ce0b20(&local_c,piVar4 + 7);
      piVar5 = local_c;
      if (local_c != local_8) {
        do {
          piVar5 = (int *)FUN_00bca2c0(*(int *)(*local_c + 0xb4c));
          if ((piVar5 != (int *)0x0) && (*piVar5 == 4)) goto LAB_00ce1679;
          FUN_00cdff70((int *)&local_c);
          piVar5 = local_c;
        } while (local_c != local_8);
      }
      in_stack_00000018[2] = 1;
      piVar6 = (int *)piVar4[7];
      piVar4 = (int *)piVar4[8];
      if (piVar6 != piVar4) {
        local_c = piVar6;
        local_8 = piVar4;
        piVar5 = (int *)FUN_00cdfea0((int *)*piVar6);
        if ((char)piVar5 == '\0') {
          piVar5 = FUN_00cdff70((int *)&local_c);
          piVar6 = local_c;
          piVar4 = local_8;
        }
        if (piVar6 != piVar4) {
          do {
            FUN_00c12310((void *)*piVar6,(int *)0x5dcc520);
            piVar5 = FUN_00cdff70((int *)&local_c);
            piVar6 = local_c;
          } while (local_c != local_8);
        }
      }
    }
    else {
      piVar5 = piVar4;
      if (in_stack_00000018[2] == 1) {
        FUN_00ce0b20(&local_c,piVar4 + 7);
        if (local_c != local_8) {
          do {
            bVar2 = thunk_FUN_00c0e170((void *)*local_c,0x5dcc520);
            piVar5 = (int *)CONCAT31(extraout_var,bVar2);
            if (!bVar2) goto LAB_00ce1679;
            FUN_00cdff70((int *)&local_c);
          } while (local_c != local_8);
        }
        return (uint)local_c & 0xffffff00;
      }
    }
  }
LAB_00ce1679: ;
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}
#undef local_c
#undef local_8

// FUN_00ce1690 @ 0x00ce1690 (SporeApp(V2).c:1425902) [ci_lift, code_label, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1690_ghidra(int param_1)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  short sVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  float *pfVar7;
  void *pvVar8;
  uint uVar9;
  undefined4 *unaff_EBX;
  float10 fVar10;
  int *unaff_retaddr;
  uint *in_stack_00000018;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  float fVar14;
  undefined4 *puStack_c;
  
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar2 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  uVar9 = 0;
  if (puVar2 != (uint *)0x0) {
    uVar9 = *puVar2;
    *in_stack_00000018 = uVar9;
    sVar1 = *(short *)((int)puVar2 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar2 + 0x49) & 0x30) == 0) {
        puVar3 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar2 + 0x39));
      }
      else {
        puVar3 = *(uint **)((int)puVar2 + 0x39);
      }
    }
    else {
      puVar3 = &DAT_015d1164;
    }
    uVar4 = *puVar3;
    in_stack_00000018[1] = uVar4;
    uVar4 = FUN_00ce0e60(*(void **)(param_1 + 4),uVar9,uVar4);
    uVar9 = uVar4;
    if ((uVar4 != 0) && ((int *)puVar2[10] != (int *)0x0)) {
      piVar5 = (int *)(**(code **)(*(int *)puVar2[10] + 0xc))(0x4f396a66);
      uVar9 = 0;
      if (piVar5 != (int *)0x0) {
        if (DAT_01581374 != '\0') {
          piVar13 = (int *)&DAT_00000001;
          piVar6 = (int *)(**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
          pfVar7 = (float *)(**(code **)(*unaff_retaddr + 0x4c))((void *)(unaff_retaddr));
          pvVar8 = (void *)FUN_00b3d2c0();
          fVar10 = FUN_00d00a10(pvVar8,pfVar7,piVar6,piVar13);
          fVar14 = (float)fVar10;
          pvVar8 = (void *)FUN_00b3d2c0();
          uVar9 = FUN_00d00780(pvVar8,fVar14);
          if (1 < (int)uVar9) return uVar9 & 0xffffff00;
        }
        *(undefined4 *)(uVar4 + 4) = 4;
        FUN_00427fd0((void *)((int)puVar2 + 0x4d),(undefined4 *)&stack0x00000000);
        in_stack_00000018[2] = 0;
        FUN_00ce0b20(&stack0xfffffff0,(int *)(uVar4 + 0x1c));
        while (unaff_EBX != puStack_c) {
          FUN_00c275b0((void *)*unaff_EBX,8,piVar5,(undefined4 *)0x0);
          FUN_00cdff70((int *)&stack0xfffffff0);
        }
        uVar12 = 0x182cd6ce;
        uVar11 = 0xb87901de;
        pvVar8 = (void *)FUN_00b3d3e0();
        uVar9 = FUN_00dd8640(pvVar8,uVar11,uVar12);
        return CONCAT31((int3)(uVar9 >> 8),1);
      }
    }
  }
  return uVar9 & 0xffffff00;
}

// FUN_00ce18f0 @ 0x00ce18f0 (SporeApp(V2).c:1426035) [ci_lift, regvars, stackref, vcall_unknown_this]
undefined4 FUN_00ce18f0_ghidra(int param_1)
{
  undefined4 stack0x00000014;
  undefined4 stack0xfffffff0;
  short sVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  uint *puVar4;
  uint *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint uVar9;
  undefined4 uStack00000014;
  uint *in_stack_00000018;
  
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  uVar9 = 0;
  if (puVar4 != (uint *)0x0) {
    *in_stack_00000018 = *puVar4;
    sVar1 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    uVar9 = *puVar5;
    in_stack_00000018[1] = uVar9;
    uVar6 = FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,uVar9);
    uVar9 = uVar6;
    if ((uVar6 != 0) && ((int *)puVar4[10] != (int *)0x0)) {
      piVar7 = (int *)(**(code **)(*(int *)puVar4[10] + 0xc))(0x4f396a66);
      uVar9 = 0;
      if (piVar7 != (int *)0x0) {
        *(undefined4 *)(uVar6 + 4) = 4;
        uStack00000014 = 4;
        piVar8 = FUN_00427fd0((void *)((int)puVar4 + 0x4d),&stack0x00000014);
        in_stack_00000018[2] = 0;
        puVar2 = *(undefined4 **)(uVar6 + 0x1c);
        puVar3 = *(undefined4 **)(uVar6 + 0x20);
        if (puVar2 != puVar3) {
          piVar8 = (int *)FUN_00cdfea0((int *)*puVar2);
          if ((char)piVar8 == '\0') {
            piVar8 = FUN_00cdff70((int *)&stack0xfffffff0);
          }
          while (puVar2 != puVar3) {
            FUN_00c275b0((void *)*puVar2,9,piVar7,(undefined4 *)0x0);
            piVar8 = FUN_00cdff70((int *)&stack0xfffffff0);
          }
        }
        return CONCAT31((int3)((uint)piVar8 >> 8),1);
      }
    }
  }
  return uVar9 & 0xffffff00;
}

// FUN_00ce1a90 @ 0x00ce1a90 (SporeApp(V2).c:1426128) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1a90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0x00000018;
  short sVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  void *pvVar10;
  float *pfVar11;
  int *piVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  float10 fVar15;
  uint *in_stack_00000018;
  undefined4 **ppuVar16;
  float fVar17;
  float fVar18;
#define puStack_c GHIDRA_FVAR(undefined4 *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  puVar4 = in_stack_00000018;
  piVar12 = (int *)*param_1;
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar5 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if (puVar5 != (uint *)0x0) {
    uVar2 = *puVar5;
    *in_stack_00000018 = uVar2;
    sVar1 = *(short *)((int)puVar5 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar5 + 0x49) & 0x30) == 0) {
        puVar6 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar5 + 0x39));
      }
      else {
        puVar6 = *(uint **)((int)puVar5 + 0x39);
      }
    }
    else {
      puVar6 = &DAT_015d1164;
    }
    uVar3 = *puVar6;
    in_stack_00000018[1] = uVar3;
    iVar7 = FUN_00ce0e60((void *)param_1[1],uVar2,uVar3);
    if (iVar7 != 0) {
      *(undefined4 *)(iVar7 + 4) = 4;
      in_stack_00000018 = (uint *)0x4;
      FUN_00427fd0((void *)((int)puVar5 + 0x4d),&stack0x00000018);
      puVar4[5] = 0;
      if (((param_1[6] == 2) && ((int *)param_1[8] != (int *)0x0)) &&
         (iVar8 = (**(code **)(*(int *)param_1[8] + 0xc))(0x4f396a66), iVar8 != 0)) {
        piVar9 = (int *)FUN_00c97020(iVar8);
      }
      else {
        piVar9 = (int *)FUN_00c97020((int)piVar12);
      }
      if (*piVar9 == piVar9[1]) {
        fVar15 = (float10)(**(code **)(*piVar12 + 0x60))((void *)(piVar12));
        fVar18 = (float)((float10)2.5 * fVar15);
        fVar17 = (float)(fVar15 + fVar15);
        pfVar11 = (float *)(**(code **)(piVar12[0x48] + 0x2c))((void *)(piVar12 + 0x48));
        ppuVar16 = &puStack_c;
        pvVar10 = (void *)FUN_00b3d350();
        puVar5 = (uint *)FUN_00b81780(pvVar10,(float *)ppuVar16,pfVar11,fVar17,fVar18);
        puVar4[2] = *puVar5;
        puVar4[3] = puVar5[1];
        puVar4[4] = puVar5[2];
      }
      else {
        iVar8 = FUN_00a68fb0(&DAT_01601760,(piVar9[1] - *piVar9) / 0xc);
        pfVar11 = (float *)(*piVar9 + iVar8 * 0xc);
        ppuVar16 = &puStack_c;
        pvVar10 = (void *)FUN_00b3d350();
        puVar5 = (uint *)FUN_00b815a0(pvVar10,(float *)ppuVar16,pfVar11);
        puVar4[2] = *puVar5;
        puVar4[3] = puVar5[1];
        puVar5 = (uint *)puVar5[2];
        puVar4[4] = (uint)puVar5;
      }
      puVar14 = *(undefined4 **)(iVar7 + 0x1c);
      puVar13 = *(undefined4 **)(iVar7 + 0x20);
      if (puVar14 != puVar13) {
        puStack_c = puVar14;
        puStack_8 = puVar13;
        puVar5 = (uint *)FUN_00cdfea0((int *)*puVar14);
        if ((char)puVar5 == '\0') {
          puVar5 = (uint *)FUN_00cdff70((int *)&puStack_c);
          puVar13 = puStack_8;
          puVar14 = puStack_c;
        }
        if (puVar14 != puVar13) {
          do {
            piVar12 = FUN_00c275b0((void *)*puVar14,0x1c,(int *)0x0,(undefined4 *)0x0);
            FUN_006a3570((void *)((int)piVar12 + 0x39),puVar4 + 2);
            puVar5 = (uint *)FUN_00cdff70((int *)&puStack_c);
            puVar14 = puStack_c;
          } while (puStack_c != puStack_8);
        }
      }
      return CONCAT31((int3)((uint)puVar5 >> 8),1);
    }
  }
  return 0;
}
#undef puStack_c
#undef puStack_8

// FUN_00ce1c90 @ 0x00ce1c90 (SporeApp(V2).c:1426239) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1c90_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  void *this;
  bool bVar2;
  undefined4 in_EAX;
  int iVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 *puVar9;
  float *pfVar10;
  float *pfVar11;
  undefined3 extraout_var;
  float *pfVar12;
  float fVar13;
  uint *in_stack_00000018;
  float in_stack_00000020;
#define local_c GHIDRA_FVAR(float *, 0xc)
#define local_8 GHIDRA_FVAR(float *, 0x8)
  
  fVar13 = (float)in_stack_00000018[5];
  in_stack_00000018[5] = (uint)(fVar13 - in_stack_00000020);
  if (0.0 < fVar13 - in_stack_00000020) {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  in_stack_00000018[5] = 0x40000000;
  iVar3 = FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if ((iVar3 != 0) &&
     (piVar4 = (int *)FUN_00ce0e60((void *)param_1[1],*in_stack_00000018,in_stack_00000018[1]),
     piVar4 != (int *)0x0)) {
    pfVar6 = (float *)piVar4[7];
    pfVar12 = (float *)piVar4[8];
    piVar1 = piVar4 + 7;
    piVar5 = piVar4;
    if (pfVar6 != pfVar12) {
      local_c = pfVar6;
      local_8 = pfVar12;
      piVar5 = (int *)FUN_00cdfea0((int *)ghidra_f2p(*pfVar6));
      if ((char)piVar5 == '\0') {
        piVar5 = FUN_00cdff70((int *)&local_c);
        pfVar6 = local_c;
        pfVar12 = local_8;
      }
      if (pfVar6 != pfVar12) {
        param_1 = (int *)0x0;
        iVar3 = FUN_00a68fb0(&DAT_01601760,piVar4[8] - *piVar1 >> 2);
        piVar4 = *(int **)(*piVar1 + iVar3 * 4);
        pfVar6 = (float *)(**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
        if (((char)pfVar6 == '\0') && (*(char *)((int)piVar4 + 0xb5e) == '\0')) {
          pfVar7 = (float *)(**(code **)(piVar4[0x30] + 0x2c))((void *)(piVar4 + 0x30));
          pfVar8 = (float *)(**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
          in_stack_00000020 = 3.4028235e+38;
          puVar9 = (undefined4 *)FUN_00c420d0((int)(piVar4 + 0x30));
          pfVar12 = (float *)*puVar9;
          pfVar6 = (float *)puVar9[1];
          pfVar10 = pfVar6;
          if (pfVar12 != pfVar6) {
            do {
              if (((int *)ghidra_f2p(*pfVar12) != (int *)0x0) &&
                 (pfVar10 = (float *)(**(code **)(*(int *)ghidra_f2p(*pfVar12) + 0xb8))((void *)ghidra_f2p((*pfVar12)), 0x17f243b),
                 pfVar10 != (float *)0x0)) {
                piVar5 = FUN_00ac80d0((int *)pfVar10,0x18eb45e);
                pfVar11 = (float *)BuildingTarget(piVar5);
                pfVar10 = pfVar11;
                if (pfVar11 != (float *)0x0) {
                  bVar2 = FUN_00c0b770((int)pfVar11);
                  pfVar10 = (float *)CONCAT31(extraout_var,bVar2);
                  if (((bVar2) &&
                      (pfVar10 = (float *)FUN_00c0c0e0((int)pfVar11), (char)pfVar10 == '\0')) &&
                     (pfVar10 = (float *)(**(code **)((int)*pfVar11 + 0x4c))(), pfVar10 != pfVar8))
                  {
                    pfVar10 = (float *)(**(code **)((int)pfVar11[0x30] + 0x2c))();
                    fVar13 = (pfVar7[2] - pfVar10[2]) * (pfVar7[2] - pfVar10[2]) +
                             (pfVar7[1] - pfVar10[1]) * (pfVar7[1] - pfVar10[1]) +
                             (*pfVar7 - *pfVar10) * (*pfVar7 - *pfVar10);
                    if (fVar13 < in_stack_00000020) {
                      pfVar10 = (float *)FUN_00c0d560(piVar4,(int)pfVar11,1.0,SQRT(fVar13));
                      if (((char)pfVar10 != '\0') ||
                         (pfVar10 = (float *)(**(code **)(*piVar4 + 0xc0))
                                                       ((void *)(piVar4), pfVar11,0x3f800000,SQRT(fVar13)),
                         (char)pfVar10 != '\0')) {
                        param_1 = (int *)pfVar11;
                        in_stack_00000020 = fVar13;
                      }
                    }
                  }
                }
              }
              pfVar12 = pfVar12 + 1;
            } while (pfVar12 != pfVar6);
            pfVar6 = pfVar10;
            if ((param_1 != (int *)0x0) &&
               (FUN_00ce0b20(&local_c,piVar1), pfVar6 = local_c, local_c != local_8)) {
              do {
                this = (void *)ghidra_f2p(*local_c);
                piVar4 = (int *)FUN_00bca2c0(*(int *)((int)this + 0xb4c));
                if ((piVar4 == (int *)0x0) || (*piVar4 != 10)) {
                  FUN_00c275b0(this,10,param_1,(undefined4 *)0x0);
                }
                FUN_00cdff70((int *)&local_c);
                pfVar6 = local_c;
              } while (local_c != local_8);
            }
          }
        }
        return CONCAT31((int3)((uint)pfVar6 >> 8),1);
      }
    }
    return (uint)piVar5 & 0xffffff00;
  }
  return 0;
}
#undef local_c
#undef local_8

// FUN_00ce1f60 @ 0x00ce1f60 (SporeApp(V2).c:1426358) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00ce1f60_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *this;
  uint *puVar4;
  uint *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *this_00;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *in_stack_00000018;
  float *pfVar12;
  float *pfVar13;
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar9 = param_1;
  iVar8 = *param_1;
  *in_stack_00000018 = 0xffffffff;
  in_stack_00000018[1] = 0xffffffff;
  puVar4 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  uVar10 = 0;
  if (puVar4 != (uint *)0x0) {
    uVar10 = *puVar4;
    *in_stack_00000018 = uVar10;
    sVar1 = *(short *)((int)puVar4 + 0x4b);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)((int)puVar4 + 0x49) & 0x30) == 0) {
        puVar5 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar4 + 0x39));
      }
      else {
        puVar5 = *(uint **)((int)puVar4 + 0x39);
      }
    }
    else {
      puVar5 = &DAT_015d1164;
    }
    uVar2 = *puVar5;
    in_stack_00000018[1] = uVar2;
    iVar6 = FUN_00ce0e60((void *)piVar9[1],uVar10,uVar2);
    uVar10 = 0;
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 4) = 4;
      param_1 = (int *)&DAT_00000004;
      FUN_00427fd0((void *)((int)puVar4 + 0x4d),&param_1);
      in_stack_00000018[2] = 0;
      if (((piVar9[6] != 2) || ((int *)piVar9[8] == (int *)0x0)) ||
         (iVar7 = (**(code **)(*(int *)piVar9[8] + 0xc))(0x4f396a66), iVar7 == 0)) {
        iVar7 = iVar8;
      }
      puVar4 = (uint *)FUN_00c97020(iVar7);
      uVar10 = puVar4[1];
      if (*puVar4 != uVar10) {
        iVar8 = FUN_00a68fb0(&DAT_01601760,(int)(uVar10 - *puVar4) / 0xc);
        pfVar13 = (float *)(*puVar4 + iVar8 * 0xc);
        pfVar12 = &fStack_c;
        this_00 = (void *)FUN_00b3d350();
        piVar9 = (int *)FUN_00b815a0(this_00,pfVar12,pfVar13);
        puVar3 = *(undefined4 **)(iVar6 + 0x20);
        for (puVar11 = *(undefined4 **)(iVar6 + 0x1c); puVar11 != puVar3; puVar11 = puVar11 + 1) {
          this = (int *)*puVar11;
          piVar9 = (int *)(**(code **)(*this + 0x2c))((void *)(this));
          if ((char)piVar9 == '\0') {
            piVar9 = FUN_00c275b0(this,2,(int *)0x0,(undefined4 *)0x0);
            piVar9[0xb] = (int)fStack_c;
            piVar9[0xc] = iStack_8;
            piVar9[0xd] = iStack_4;
          }
        }
        return CONCAT31((int3)((uint)piVar9 >> 8),1);
      }
    }
  }
  return uVar10 & 0xffffff00;
}
#undef fStack_c
#undef iStack_8
#undef iStack_4

// FUN_00ce2420 @ 0x00ce2420 (SporeApp(V2).c:1426586) [ci_lift, frame, reloc_const, vcall_this]
undefined1 FUN_00ce2420_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x1440);
  int iVar1;
  uint uVar2;
  uint uVar3;
  char cVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
#define uStack_1440 GHIDRA_FVAR(uint, 0x1440)
#define piStack_143c GHIDRA_FVAR(int *, 0x143c)
#define puStack_1438 GHIDRA_FVAR(uint *, 0x1438)
#define iStack_1434 GHIDRA_FVAR(int, 0x1434)
#define piStack_1430 GHIDRA_FVAR(int *, 0x1430)
#define puStack_142c GHIDRA_FVAR(uint *, 0x142c)
#define auStack_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define auStack_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xce242a;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_1440 = 0x9098aeb2;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_1440,1,0);
  FUN_00692f90(auStack_1428,(int)this + -8,((int)GIMG(0x1581000)),0x1a80d26);
  uVar6 = FUN_00692900(auStack_1428,param_1);
  FUN_00bc9a80(*(void **)((int)this + 8),param_1);
  iVar10 = *(int *)((int)this + 0x10);
  iVar1 = *(int *)((int)this + 0xc);
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  uStack_1440 = (iVar10 - iVar1) / 0x18;
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,&uStack_1440,1,0);
  puVar9 = *(uint **)((int)this + 0xc);
  puStack_142c = *(uint **)((int)this + 0x10);
  if (puVar9 != puStack_142c) {
    do {
      uVar2 = *puVar9;
      uVar3 = (int)(puVar9[2] - puVar9[1]) / 0x58;
      puStack_1438 = puVar9;
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_1440 = uVar2;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,&uStack_1440,1,0);
      piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      uStack_1440 = uVar3;
      piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
      FUN_0093aa70(piVar5,&uStack_1440,1,0);
      if ((uVar2 != 0) && (uVar3 != 0)) {
        iStack_1434 = 0;
        uStack_1440 = uVar3;
        do {
          iVar10 = puVar9[1] + iStack_1434;
          piStack_143c = *(int **)(iVar10 + 0x20);
          piVar5 = *(int **)(iVar10 + 0x1c);
          if (piVar5 != piStack_143c) {
            do {
              piVar8 = (int *)*piVar5;
              if ((((piVar8 == (int *)0x0) ||
                   (cVar4 = (**(code **)(*piVar8 + 0x2c))((void *)(piVar8)), cVar4 != '\0')) ||
                  (*(char *)((int)piVar8 + 0x135) == '\0')) ||
                 ((*(char *)((int)piVar8 + 0xb5e) != '\0' ||
                  ((*(uint *)(piVar8[0x2d3] + 0x1cc) & 0x2000000) != 0)))) {
                if (piVar5 != piStack_143c) {
                  piVar5 = FUN_00c6ae70(piVar5 + 1,piStack_143c,piVar5,FUN_00cdfe40);
                }
                break;
              }
              piVar5 = piVar5 + 1;
            } while (piVar5 != piStack_143c);
          }
          piStack_143c = piVar5;
          piVar5 = *(int **)(iVar10 + 0x20);
          piVar7 = FUN_006782c0(piVar5,piVar5,piStack_143c);
          piVar8 = *(int **)(iVar10 + 0x20);
          piStack_1430 = piVar8;
          if (piVar7 < piVar8) {
            do {
              if ((int *)*piVar7 != (int *)0x0) {
                (**(code **)(*(int *)*piVar7 + 4))((void *)(*piVar7));
                piVar8 = piStack_1430;
              }
              piVar7 = piVar7 + 1;
            } while (piVar7 < piVar8);
          }
          *(int *)(iVar10 + 0x20) =
               *(int *)(iVar10 + 0x20) + ((int)piVar5 - (int)piStack_143c >> 2) * -4;
          FUN_00692f90(auStack_a14,iVar10,((int)GIMG(0x1580de0)),0x1a80d26);
          FUN_00692900(auStack_a14,param_1);
          iStack_1434 = iStack_1434 + 0x58;
          uStack_1440 = uStack_1440 - 1;
          puVar9 = puStack_1438;
        } while (uStack_1440 != 0);
      }
      puVar9 = puVar9 + 6;
    } while (puVar9 != puStack_142c);
  }
  return (char)uVar6;
}
#undef uStack_1440
#undef piStack_143c
#undef puStack_1438
#undef iStack_1434
#undef piStack_1430
#undef puStack_142c
#undef auStack_1428
#undef auStack_a14
#undef uStack_4

// FUN_00ce2d20 @ 0x00ce2d20 (SporeApp(V2).c:1427008) [ci_lift, code_label, frame, vcall_this]
#undef _DAT_0169b3c0
#undef _DAT_0169b3c4
#undef _DAT_0169b3c8
#undef _DAT_0169b3d0
#define _DAT_0169b3c0 (*(undefined4 *)GIMG(0x169b3c0))
#define _DAT_0169b3c4 (*(undefined4 *)GIMG(0x169b3c4))
#define _DAT_0169b3c8 (*(undefined4 *)GIMG(0x169b3c8))
#define _DAT_0169b3d0 (*(undefined4 *)GIMG(0x169b3d0))
uint * FUN_00ce2d20_ghidra(uint param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00ce2eb9();
  extern uint LAB_013c48b0();
  uint uVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  int *piVar5;
  undefined4 *puVar6;
  uint *puVar7;
#define piStack_28 GHIDRA_FVAR(int *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define uStack_20 GHIDRA_FVAR(uint, 0x20)
#define puStack_1c GHIDRA_FVAR(uint *, 0x1c)
#define local_14 GHIDRA_FVAR(uint *, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  if ((_DAT_0169b3d0 & 1) == 0) {
    _DAT_0169b3d0 = _DAT_0169b3d0 | 1;
    _DAT_0169b3c0 = 0x3f800000;
    _DAT_0169b3c4 = 0x40000000;
    DAT_0169b3b8 = 1;
    DAT_0169b3b4 = &DAT_0154df28;
    DAT_0169b3bc = 0;
    _DAT_0169b3c8 = 0;
    _atexit((_func_4879 *)&LAB_013c48b0);
  }
  if (DAT_0169b3bc == 0) {
    local_14 = (uint *)0x0;
    local_10 = (uint *)0x0;
    local_c = 0;
    piVar5 = (int *)PropertyManager();
    (**(code **)(*piVar5 + 0x48))((void *)(piVar5), 0x72d02c25,&local_14);
    piStack_28 = (int *)0x0;
    puStack_24 = local_14;
    puStack_1c = local_10;
    puVar7 = local_14;
    if (local_14 != local_10) {
      do {
        piVar2 = piStack_28;
        uVar1 = *puVar7;
        puStack_24 = puVar7;
        uStack_20 = uVar1;
        if (piStack_28 != (int *)0x0) {
          piStack_28 = (int *)0x0;
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        cVar4 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), uVar1,0x72d02c25,&piStack_28);
        if (cVar4 != '\0') {
          puVar6 = (undefined4 *)FUN_00ce0ed0(&DAT_0169b3b0,&uStack_20);
          piVar3 = piStack_28;
          piVar2 = (int *)puVar6[0x10];
          if (piStack_28 != piVar2) {
            if (piStack_28 != (int *)0x0) {
              (**(code **)*piStack_28)((void *)(piStack_28));
            }
            puVar6[0x10] = piVar3;
            if (piVar2 != (int *)0x0) {
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          FUN_00ce0150(puVar6);
          puVar7 = puStack_24;
        }
        puVar7 = puVar7 + 1;
      } while (puVar7 != puStack_1c);
      puStack_24 = puVar7;
      if (piStack_28 != (int *)0x0) {
        (**(code **)(*piStack_28 + 4))((void *)(piStack_28));
      }
    }
    if ((local_14 != (uint *)0x0) && (local_14[-1] != 0)) {
      FUN_00f47380((int)local_14);
    }
  }
  for (puStack_1c = (uint *)DAT_0169b3b4[param_1 % DAT_0169b3b8]; puStack_1c != (uint *)0x0;
      puStack_1c = (uint *)puStack_1c[0x12]) {
    if (param_1 == *puStack_1c) goto LAB_00ce2eb9;
  }
  puStack_1c = (uint *)DAT_0169b3b4[DAT_0169b3b8];
LAB_00ce2eb9: ;
  if (puStack_1c != (uint *)DAT_0169b3b4[DAT_0169b3b8]) {
    return puStack_1c + 1;
  }
  return (uint *)0x0;
}
#undef piStack_28
#undef puStack_24
#undef uStack_20
#undef puStack_1c
#undef local_14
#undef local_10
#undef local_c
#undef _DAT_0169b3c0
#undef _DAT_0169b3c4
#undef _DAT_0169b3c8
#undef _DAT_0169b3d0

// FUN_00ce2ee0 @ 0x00ce2ee0 (SporeApp(V2).c:1427098)
uint FUN_00ce2ee0(uint *param_1)
{
  uint *puVar1;
  
  if (param_1[0x15] == 0) {
    puVar1 = FUN_00ce2d20(*param_1);
    param_1[0x15] = (uint)puVar1;
  }
  return param_1[0x15];
}

// FUN_00ce3020 @ 0x00ce3020 (SporeApp(V2).c:1427165)
void FUN_00ce3020(int param_1, uint param_2, uint param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  uint *puVar1;
  uint *puVar2;
  
  puVar1 = (uint *)FUN_00ce0e60(*(void **)(param_1 + 4),param_2,param_3);
  if (puVar1 != (uint *)0x0) {
    if (param_4 != '\0') {
      FUN_00ce0f70((int)puVar1);
    }
    if ((puVar1[1] == 4) && (param_2 < 0xc)) {
      if (puVar1[0x15] == 0) {
        puVar2 = FUN_00ce2d20(*puVar1);
        puVar1[0x15] = (uint)puVar2;
      }
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x2c) + param_2 * 4) =
           *(undefined4 *)(puVar1[0x15] + 8);
    }
    FUN_00e25bd0(puVar1 + 7,(int *)puVar1[7],(int *)puVar1[8]);
    puVar1[5] = 0;
    puVar1[4] = 0;
    puVar1[1] = 0;
  }
  puVar1 = (uint *)FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  if ((puVar1 != (uint *)0x0) && (*puVar1 == param_2)) {
    FUN_00bcaf40(*(int *)(*(int *)(param_1 + 4) + 0x10));
    return;
  }
  return;
}

// FUN_00ce3b60 @ 0x00ce3b60 (SporeApp(V2).c:1427337) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
#undef _DAT_0169b418
#define _DAT_0169b418 (*(undefined4 *)GIMG(0x169b418))
undefined4 FUN_00ce3b60_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  void *this;
  uint uVar1;
  undefined4 *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  undefined4 *puVar6;
  void *pvVar7;
  undefined4 uVar8;
  float *pfVar9;
  int *piVar10;
  int *piVar11;
  undefined4 **ppuVar12;
  int *piVar13;
  float10 fVar14;
  uint *in_stack_00000018;
  float in_stack_00000020;
  float fVar15;
  float fVar16;
#define puStack_30 GHIDRA_FVAR(uint *, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define afStack_28 GHIDRA_FARR(float, [3], 0x28)
#define auStack_1c GHIDRA_FARR(undefined1, [12], 0x1c)
#define auStack_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar2 = param_1;
  local_2c = *in_stack_00000018;
  this = (void *)param_1[1];
  piVar11 = (int *)*param_1;
  puVar3 = (uint *)FUN_00ce0e60(this,local_2c,in_stack_00000018[1]);
  puVar5 = (uint *)0x0;
  if (puVar3 == (uint *)0x0) {
LAB_00ce3e08: ;
    return (uint)puVar5 & 0xffffff00;
  }
  fVar15 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar15 - in_stack_00000020);
  puVar5 = puVar3;
  if (fVar15 - in_stack_00000020 <= 0.0) {
    in_stack_00000018[2] = 0x40000000;
    iVar4 = (**(code **)(*(int *)*puVar2 + 0xa4))((void *)(*puVar2));
    in_stack_00000018 = (uint *)iVar4;
    if (puVar3[0x15] == 0) {
      puVar5 = FUN_00ce2d20(*puVar3);
      puVar3[0x15] = (uint)puVar5;
    }
    puVar5 = (uint *)puVar3[0x15];
    puStack_30 = puVar5;
    if (iVar4 <= (int)(puVar5[0xe] + puVar3[4])) {
      if (puVar5 == (uint *)0x0) {
        puVar5 = FUN_00ce2d20(*puVar3);
        puVar3[0x15] = (uint)puVar5;
      }
      uVar1 = puVar3[0x15];
      puVar6 = FUN_00c8ea70(piVar11[0x154]);
      fVar14 = FUN_004e1c70((int *)puVar6[0x2d],0x1bbd28cf,0.1);
      param_1 = (undefined4 *)ghidra_f2p((float)fVar14);
      ppuVar12 = (undefined4 **)(uVar1 + 0x30);
      if ((float10)*(float *)(uVar1 + 0x30) <= fVar14) {
        ppuVar12 = &param_1;
      }
      puVar5 = (uint *)puVar2[3];
      fVar15 = (float)(int)puVar2[3];
      if ((int)puVar5 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      fVar15 = fVar15 * ghidra_p2f((void *)(*ppuVar12)) * in_stack_00000020 + (float)puVar3[5];
      puVar3[5] = (uint)fVar15;
      if (1.0 < fVar15) {
        iVar4 = FUN_00c8e990((int)piVar11);
        fVar15 = (float)puVar3[5];
        piVar10 = piVar11 + 0x83;
        pvVar7 = (void *)FUN_00b3d2b0();
        puVar5 = (uint *)FUN_00ac7ab0(pvVar7,fVar15,piVar10,iVar4);
        puVar3[5] = 0;
      }
    }
    if ((int)puVar3[4] < (int)in_stack_00000018) {
      param_1 = (undefined4 *)0x0;
      uVar8 = FUN_00c904b0(piVar11,(int *)&param_1);
      if (param_1 != (undefined4 *)0x0) {
        iVar4 = FUN_00c9cec0((int)param_1);
        puVar3[4] = 0;
        if ((char)uVar8 == '\0') {
          puVar5 = *(uint **)(iVar4 + 0x38);
          puVar3[4] = (uint)puVar5;
          goto LAB_00ce3ce4;
        }
        pvVar7 = (void *)FUN_00b3d350();
        puVar5 = (uint *)FUN_00c8f6e0(piVar11,(int)param_1);
        if (puVar5 != (uint *)0x0) goto LAB_00ce3e08;
        fVar14 = (float10)FUN_00572a10(0.0,_DAT_0169b418);
        fVar15 = (float)fVar14;
        fVar14 = (float10)FUN_00572a10(4.0,10.0);
        fVar16 = (float)fVar14;
        pfVar9 = (float *)(**(code **)(piVar11[0x48] + 0x2c))((void *)(piVar11 + 0x48));
        FUN_00b81a40(pvVar7,afStack_28,pfVar9,fVar16,fVar15);
        FUN_00b7f190(pvVar7,auStack_10,afStack_28);
        FUN_00c8f660(piVar11,-*(int *)(iVar4 + 0x38));
        piVar10 = (int *)(**(code **)(*piVar11 + 0xb4))((void *)(piVar11), param_1);
        (**(code **)(*piVar10 + 100))((void *)(piVar10), piVar11);
        piVar13 = piVar10 + 0xd;
        (**(code **)(piVar10[0xd] + 0x38))((void *)(piVar10 + 0xd), &puStack_30);
        (**(code **)(*piVar13 + 0x3c))((void *)(piVar13), auStack_1c);
        FUN_00c998c0(piVar11,'\0');
        piVar11 = (int *)FUN_00b3d240();
        iVar4 = *piVar11;
        uVar8 = (**(code **)(*piVar13 + 0x5c))((void *)(piVar13), &local_2c);
        uVar8 = (**(code **)(*piVar13 + 0x2c))((void *)(piVar13), uVar8);
        (**(code **)(iVar4 + 0x60))(0x14fc194,uVar8);
      }
      *(uint *)(*(int *)((int)this + 0x2c) + local_2c * 4) = puStack_30[2];
      puVar5 = puStack_30;
      goto LAB_00ce3e08;
    }
  }
LAB_00ce3ce4: ;
  return CONCAT31((int3)((uint)puVar5 >> 8),1);
}
#undef puStack_30
#undef local_2c
#undef afStack_28
#undef auStack_1c
#undef auStack_10
#undef _DAT_0169b418

// FUN_00ce3e20 @ 0x00ce3e20 (SporeApp(V2).c:1427462) [ci_lift, regvars, vcall_this]
void FUN_00ce3e20_ghidra(int param_1)
{
  uint uVar1;
  int *piVar2;
  uint *in_stack_00000018;
  
  uVar1 = in_stack_00000018[3];
  piVar2 = (int *)EA_Audio_GetSystemAT();
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x38))((void *)(piVar2), 0x347536b);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x3475385,uVar1);
    (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0x34753a0,0);
    (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
  }
  FUN_00ce3020(param_1,*in_stack_00000018,in_stack_00000018[1],'\x01');
  return;
}

// FUN_00ce3eb0 @ 0x00ce3eb0 (SporeApp(V2).c:1427483) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ce3eb0_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ce4107();
  extern uint LAB_00ce4253();
  float fVar1;
  short sVar2;
  float *pfVar3;
  undefined4 *puVar4;
  bool bVar5;
  uint *puVar6;
  uint *puVar7;
  float *pfVar8;
  float *pfVar9;
  undefined3 extraout_var;
  undefined4 *puVar10;
  undefined3 extraout_var_00;
  int *piVar11;
  undefined4 *puVar12;
  float10 fVar13;
  float *in_stack_00000018;
  float in_stack_00000020;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define auStack_14 GHIDRA_FARR(undefined1, [16], 0x14)
#define bStack_4 GHIDRA_FVAR(byte, 0x4)
  
  piVar11 = (int *)*param_1;
  local_18 = piVar11;
  puVar6 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if ((puVar6 == (uint *)0x0) || (param_1[3] == 0)) {
    return (uint)puVar6 & 0xffffff00;
  }
  sVar2 = *(short *)((int)puVar6 + 0x4b);
  if ((sVar2 == 10) || (sVar2 == 0x10)) {
    if ((*(byte *)((int)puVar6 + 0x49) & 0x30) == 0) {
      puVar7 = (uint *)(-(uint)(sVar2 != 0) & (uint)((int)puVar6 + 0x39));
    }
    else {
      puVar7 = *(uint **)((int)puVar6 + 0x39);
    }
  }
  else {
    puVar7 = &DAT_015d1164;
  }
  puVar6 = (uint *)FUN_00ce0e60((void *)param_1[1],*puVar6,*puVar7);
  if (puVar6[0x15] == 0) {
    puVar7 = FUN_00ce2d20(*puVar6);
    puVar6[0x15] = (uint)puVar7;
  }
  fVar1 = *in_stack_00000018;
  pfVar3 = (float *)puVar6[0x15];
  *in_stack_00000018 = fVar1 - in_stack_00000020;
  if (fVar1 - in_stack_00000020 < 0.0) {
    *in_stack_00000018 = 2.0;
    pfVar8 = pfVar3 + 7;
    if ((uint)param_1[3] < (uint)pfVar3[7]) {
      pfVar8 = (float *)(param_1 + 3);
    }
    param_1 = (undefined4 *)ghidra_f2p(*pfVar8);
    local_1c = FUN_00c8f6e0(piVar11,10);
    pfVar8 = (float *)(**(code **)(piVar11[0x48] + 0x2c))((void *)(piVar11 + 0x48));
    fVar13 = (float10)(**(code **)(*piVar11 + 0x60))((void *)(piVar11));
    fVar1 = (float)(fVar13 * fVar13);
    fStack_20 = (float)(fVar13 * (float10)0.75);
    pfVar9 = (float *)(**(code **)(*piVar11 + 0x90))((void *)(piVar11));
    puVar4 = (undefined4 *)ghidra_f2p(pfVar9[1]);
    in_stack_00000018 = pfVar9;
    for (puVar12 = (undefined4 *)ghidra_f2p(*pfVar9); puVar12 != puVar4; puVar12 = puVar12 + 1) {
      bVar5 = true;
      if (param_1 == (undefined4 *)0x0) goto LAB_00ce4107;
      piVar11 = (int *)*puVar12;
      bVar5 = FUN_00c0b770((int)piVar11);
      in_stack_00000018 = (float *)CONCAT31(extraout_var,bVar5);
      if (((((bVar5) && (piVar11 != (int *)0x0)) &&
           (in_stack_00000018 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11)),
           (char)in_stack_00000018 == '\0')) &&
          (((*(char *)((int)piVar11 + 0x135) != '\0' && (*(char *)((int)piVar11 + 0xb5e) == '\0'))
           && ((in_stack_00000018 = (float *)(*(uint *)(piVar11[0x2d3] + 0x1cc) & 0x2000000),
               in_stack_00000018 == (float *)0x0 &&
               ((bVar5 = FUN_00c232d0((int)piVar11), !bVar5 ||
                (in_stack_00000018 = pfVar3, *(char *)(pfVar3 + 0xf) == '\0')))))))) &&
         (in_stack_00000018 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30)),
         (in_stack_00000018[1] - pfVar8[1]) * (in_stack_00000018[1] - pfVar8[1]) +
         (in_stack_00000018[2] - pfVar8[2]) * (in_stack_00000018[2] - pfVar8[2]) +
         (*in_stack_00000018 - *pfVar8) * (*in_stack_00000018 - *pfVar8) < fVar1)) {
        in_stack_00000018 = (float *)FUN_00bca2c0(piVar11[0x2d3]);
        param_1 = (undefined4 *)((int)param_1 + -1);
        if ((in_stack_00000018 != (float *)0x0) && (*in_stack_00000018 != 5.60519e-45)) {
          puVar10 = FUN_007c7e80(auStack_14,&fStack_20);
          in_stack_00000018 = (float *)FUN_00c275b0(piVar11,4,local_1c,puVar10);
          if ((bStack_4 & 4) != 0) {
            in_stack_00000018 = (float *)FUN_0093db80(auStack_14,'\0');
          }
        }
      }
    }
    bVar5 = param_1 == (undefined4 *)0x0;
LAB_00ce4107: ;
    if (bVar5) {
      return (uint)in_stack_00000018 & 0xffffff00;
    }
    puVar4 = (undefined4 *)ghidra_f2p(pfVar9[1]);
    for (puVar12 = (undefined4 *)ghidra_f2p(*pfVar9); puVar12 != puVar4; puVar12 = puVar12 + 1) {
      bVar5 = true;
      if (param_1 == (undefined4 *)0x0) goto LAB_00ce4253;
      piVar11 = (int *)*puVar12;
      bVar5 = FUN_00c0b770((int)piVar11);
      in_stack_00000018 = (float *)CONCAT31(extraout_var_00,bVar5);
      if (((((bVar5) && (piVar11 != (int *)0x0)) &&
           (in_stack_00000018 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11)),
           (char)in_stack_00000018 == '\0')) &&
          ((*(char *)((int)piVar11 + 0x135) != '\0' && (*(char *)((int)piVar11 + 0xb5e) == '\0'))))
         && (((in_stack_00000018 = (float *)(*(uint *)(piVar11[0x2d3] + 0x1cc) & 0x2000000),
              in_stack_00000018 == (float *)0x0 &&
              ((bVar5 = FUN_00c232d0((int)piVar11), !bVar5 ||
               (in_stack_00000018 = pfVar3, *(char *)(pfVar3 + 0xf) == '\0')))) &&
             (in_stack_00000018 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30)),
             fVar1 < (in_stack_00000018[2] - pfVar8[2]) * (in_stack_00000018[2] - pfVar8[2]) +
                     (in_stack_00000018[1] - pfVar8[1]) * (in_stack_00000018[1] - pfVar8[1]) +
                     (*in_stack_00000018 - *pfVar8) * (*in_stack_00000018 - *pfVar8))))) {
        in_stack_00000018 = (float *)FUN_00bca2c0(piVar11[0x2d3]);
        param_1 = (undefined4 *)((int)param_1 + -1);
        if ((in_stack_00000018 == (float *)0x0) || (*in_stack_00000018 != 5.60519e-45)) {
          puVar10 = FUN_007c7e80(auStack_14,&fStack_20);
          in_stack_00000018 = (float *)FUN_00c275b0(piVar11,4,local_1c,puVar10);
          if ((bStack_4 & 4) != 0) {
            in_stack_00000018 = (float *)FUN_0093db80(auStack_14,'\0');
          }
        }
      }
    }
    bVar5 = param_1 == (undefined4 *)0x0;
LAB_00ce4253: ;
    if ((!bVar5) && (in_stack_00000018 = pfVar3, *(char *)(pfVar3 + 0xf) != '\0')) {
      piVar11 = (int *)FUN_00c8fd30((int)local_18);
      in_stack_00000018 = (float *)0x0;
      if (((piVar11 != (int *)0x0) &&
          (((in_stack_00000018 = (float *)(**(code **)(*piVar11 + 0x2c))((void *)(piVar11)),
            (char)in_stack_00000018 == '\0' && (*(char *)((int)piVar11 + 0x135) != '\0')) &&
           (*(char *)((int)piVar11 + 0xb5e) == '\0')))) &&
         (in_stack_00000018 = (float *)(*(uint *)(piVar11[0x2d3] + 0x1cc) & 0x2000000),
         in_stack_00000018 == (float *)0x0)) {
        in_stack_00000018 = (float *)(**(code **)(piVar11[0x30] + 0x2c))((void *)(piVar11 + 0x30));
        if ((in_stack_00000018[2] - pfVar8[2]) * (in_stack_00000018[2] - pfVar8[2]) +
            (in_stack_00000018[1] - pfVar8[1]) * (in_stack_00000018[1] - pfVar8[1]) +
            (*in_stack_00000018 - *pfVar8) * (*in_stack_00000018 - *pfVar8) <= fVar1)
        return (uint)in_stack_00000018 & 0xffffff00;
        in_stack_00000018 = (float *)FUN_00bca2c0(piVar11[0x2d3]);
        if ((in_stack_00000018 == (float *)0x0) || (*in_stack_00000018 != 5.60519e-45)) {
          puVar12 = FUN_007c7e80(auStack_14,&fStack_20);
          in_stack_00000018 = (float *)FUN_00c275b0(piVar11,4,local_1c,puVar12);
          if ((bStack_4 & 4) != 0) {
            in_stack_00000018 = (float *)FUN_0093db80(auStack_14,'\0');
          }
        }
      }
    }
  }
  return CONCAT31((int3)((uint)in_stack_00000018 >> 8),1);
}
#undef fStack_20
#undef local_1c
#undef local_18
#undef auStack_14
#undef bStack_4

// FUN_00ce4380 @ 0x00ce4380 (SporeApp(V2).c:1427647) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_00ce4380_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x60);
  undefined4 stack0x00000018;
  short sVar1;
  int *this;
  float fVar2;
  bool bVar3;
  char cVar4;
  uint *puVar5;
  uint *puVar6;
  undefined4 uVar7;
  int iVar8;
  float *pfVar9;
  undefined4 *puVar10;
  uint uVar11;
  float *pfVar12;
  int *piVar13;
  int *piVar14;
  float *pfVar15;
  int *piVar16;
  int iVar17;
  float10 fVar18;
  int *in_stack_00000018;
  int *piVar19;
#define local_5c GHIDRA_FVAR(float, 0x5c)
#define local_38 GHIDRA_FARR(int, [14], 0x38)
  
  piVar19 = param_1;
  piVar14 = (int *)*param_1;
  puVar5 = (uint *)FUN_00bca2c0(*(int *)(param_1[1] + 0x10));
  if (puVar5 == (uint *)0x0) {
    return 0;
  }
  sVar1 = *(short *)((int)puVar5 + 0x4b);
  if ((sVar1 == 10) || (sVar1 == 0x10)) {
    if ((*(byte *)((int)puVar5 + 0x49) & 0x30) == 0) {
      puVar6 = (uint *)(-(uint)(sVar1 != 0) & (uint)((int)puVar5 + 0x39));
    }
    else {
      puVar6 = *(uint **)((int)puVar5 + 0x39);
    }
  }
  else {
    puVar6 = &DAT_015d1164;
  }
  puVar5 = (uint *)FUN_00ce0e60((void *)piVar19[1],*puVar5,*puVar6);
  if (puVar5[0x15] == 0) {
    puVar6 = FUN_00ce2d20(*puVar5);
    puVar5[0x15] = (uint)puVar6;
  }
  pfVar15 = (float *)puVar5[0x15];
  puVar6 = puVar5 + 7;
  FUN_00e25bd0(puVar6,(int *)puVar5[7],(int *)puVar5[8]);
  *in_stack_00000018 = 0;
  pfVar9 = (float *)(piVar19 + 3);
  if ((uint)pfVar15[7] <= (uint)piVar19[3]) {
    pfVar9 = pfVar15 + 7;
  }
  local_5c = *pfVar9;
  FUN_00d01790(puVar6,(uint)local_5c);
  piVar19 = local_38;
  memset(piVar19,0,0x38);
  uVar7 = FUN_006a0920((int *)ghidra_f2p(pfVar15[0x10]),(int *)0x602f317,(int)&param_1,&stack0x00000018,piVar19)
  ;
  if ((((char)uVar7 != '\0') && (0 < (int)param_1)) && (iVar17 = 0, 0 < (int)param_1)) {
    do {
      if ((int)(float)in_stack_00000018[iVar17 * 2] - 1U < 9) {
        fVar2 = (float)(int)local_5c;
        if ((int)local_5c < 0) {
          fVar2 = fVar2 + 4.2949673e+09;
        }
        iVar8 = (int)ROUND(fVar2 * (float)in_stack_00000018[iVar17 * 2 + 1]);
        if ((float)iVar8 < fVar2 * (float)in_stack_00000018[iVar17 * 2 + 1]) {
          iVar8 = iVar8 + 1;
        }
        local_38[(int)(float)in_stack_00000018[iVar17 * 2]] = iVar8;
      }
      iVar17 = iVar17 + 1;
    } while (iVar17 < (int)param_1);
  }
  pfVar9 = (float *)(**(code **)(piVar14[0x48] + 0x2c))((void *)(piVar14 + 0x48));
  fVar18 = (float10)(**(code **)(*piVar14 + 0x60))((void *)(piVar14));
  puVar10 = (undefined4 *)(**(code **)(*piVar14 + 0x90))((void *)(piVar14));
  param_1 = (int *)*puVar10;
  piVar19 = (int *)puVar10[1];
  do {
    if ((param_1 == piVar19) || (local_5c == 0.0)) {
      if ((*(char *)(pfVar15 + 0xf) != '\0') &&
         ((uint)((int)(puVar5[8] - *puVar6) >> 2) < (uint)pfVar15[6])) {
        piVar14 = (int *)FUN_00c8fd30((int)piVar14);
        pfVar15 = (float *)0x0;
        if (((piVar14 != (int *)0x0) &&
            (((pfVar15 = (float *)(**(code **)(*piVar14 + 0x2c))((void *)(piVar14)), (char)pfVar15 == '\0' &&
              (*(char *)((int)piVar14 + 0x135) != '\0')) &&
             (*(char *)((int)piVar14 + 0xb5e) == '\0')))) &&
           ((pfVar15 = (float *)(*(uint *)(piVar14[0x2d3] + 0x1cc) & 0x2000000),
            pfVar15 == (float *)0x0 &&
            (pfVar15 = (float *)(**(code **)(piVar14[0x30] + 0x2c))((void *)(piVar14 + 0x30)),
            (pfVar15[2] - pfVar9[2]) * (pfVar15[2] - pfVar9[2]) +
            (pfVar15[1] - pfVar9[1]) * (pfVar15[1] - pfVar9[1]) +
            (*pfVar15 - *pfVar9) * (*pfVar15 - *pfVar9) < (float)(fVar18 * fVar18))))) {
          param_1 = piVar14;
          (**(code **)*piVar14)((void *)(piVar14));
          pfVar15 = (float *)FUN_00e1c7f0(puVar6,(int *)&param_1);
          if (param_1 != (int *)0x0) {
            pfVar15 = (float *)(**(code **)(*param_1 + 4))((void *)(param_1));
          }
        }
      }
      return CONCAT31((int3)((uint)pfVar15 >> 8),1);
    }
    this = (int *)*param_1;
    bVar3 = FUN_00c0b770((int)this);
    if (((bVar3) && ((this != (int *)0x0 && (cVar4 = (**(code **)(*this + 0x2c))((void *)(this)), cVar4 == '\0')))
        ) && ((*(char *)((int)this + 0x135) != '\0' &&
              (((((*(char *)((int)this + 0xb5e) == '\0' &&
                  ((*(uint *)(this[0x2d3] + 0x1cc) & 0x2000000) == 0)) &&
                 (uVar11 = FUN_00c0c310((int)this), (char)uVar11 == '\0')) &&
                (pfVar12 = (float *)(**(code **)(this[0x30] + 0x2c))((void *)(this + 0x30)),
                (pfVar12[2] - pfVar9[2]) * (pfVar12[2] - pfVar9[2]) +
                (*pfVar12 - *pfVar9) * (*pfVar12 - *pfVar9) +
                (pfVar12[1] - pfVar9[1]) * (pfVar12[1] - pfVar9[1]) < (float)(fVar18 * fVar18))) &&
               ((bVar3 = FUN_00c232d0((int)this), !bVar3 || (*(char *)(pfVar15 + 0xf) == '\0')))))))
       ) {
      local_5c = (float)((int)local_5c + -1);
      in_stack_00000018 = this;
      (**(code **)*this)((void *)(this));
      FUN_00e1c7f0(puVar6,(int *)&stack0x00000018);
      if (in_stack_00000018 != (int *)0x0) {
        (**(code **)(*in_stack_00000018 + 4))((void *)(in_stack_00000018));
      }
      FUN_00bcaf40(this[0x2d3]);
      FUN_00bc98f0((void *)(this[0x2d3] + 8),0x1d3fbffa,0x8124080);
      FUN_00c26450(this);
      bVar3 = FUN_00c232d0((int)this);
      if (!bVar3) {
        piVar16 = (int *)&DAT_00000001;
        do {
          if ((local_38[(int)piVar16] != 0) &&
             ((piVar13 = FUN_00c8f6e0(piVar14,(int)piVar16), piVar13 != (int *)0x0 ||
              (piVar13 = FUN_00c96150(piVar14,piVar16), piVar13 != (int *)0x0)))) {
            FUN_00c275b0(this,3,piVar13,(undefined4 *)0x0);
            iVar17 = (**(code **)(*piVar13 + 0x58))((void *)(piVar13));
            local_38[iVar17] = local_38[iVar17] + -1;
            break;
          }
          piVar16 = (int *)((int)piVar16 + 1);
        } while (piVar16 < (int *)0x9);
      }
    }
    param_1 = param_1 + 1;
  } while( true );
}
#undef local_5c
#undef local_38

// FUN_00ce5190 @ 0x00ce5190 (SporeApp(V2).c:1428227) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_00ce5190_ghidra(int param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00ce53bb();
  extern uint LAB_00ce5418();
  extern uint LAB_00ce5426();
  extern uint LAB_00ce548c();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  byte bVar4;
  bool bVar5;
  int iVar6;
  float *pfVar7;
  int *piVar8;
  int *piVar9;
  void *pvVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  float *pfVar14;
  float *pfVar15;
  undefined3 extraout_var;
  int *unaff_EBX;
  uint uVar16;
  float10 fVar17;
  float fVar18;
  float fStack00000014;
  uint *in_stack_00000018;
  float in_stack_0000001c;
  int *piVar19;
#define piStack_1c GHIDRA_FVAR(int *, 0x1c)
#define piStack_18 GHIDRA_FVAR(int *, 0x18)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  iVar6 = FUN_00bca2c0(*(int *)(*(int *)(param_1 + 4) + 0x10));
  pfVar7 = (float *)0x0;
  if ((iVar6 == 0) ||
     (pfVar7 = (float *)FUN_00ce0e60(*(void **)(param_1 + 4),*in_stack_00000018,in_stack_00000018[1]
                                    ), pfVar7 == (float *)0x0)) goto LAB_00ce548c;
  piVar8 = (int *)ghidra_f2p(pfVar7[7]);
  piVar9 = (int *)ghidra_f2p(pfVar7[8]);
  pfVar7 = pfVar7 + 7;
  if (piVar8 == piVar9) goto LAB_00ce548c;
  local_c = piVar8;
  local_8 = piVar9;
  pfVar7 = (float *)FUN_00cdfea0((int *)*piVar8);
  if ((char)pfVar7 == '\0') {
    pfVar7 = (float *)FUN_00cdff70((int *)&local_c);
    piVar8 = local_c;
    piVar9 = local_8;
  }
  if (piVar8 == piVar9) goto LAB_00ce548c;
  (**(code **)(*(int *)(*piVar8 + 0xc0) + 0x2c))((void *)(*piVar8 + 0xc0));
  pfVar7 = (float *)FUN_009fbc50();
  if (*(int **)(iVar6 + 0x28) == (int *)0x0) goto LAB_00ce548c;
  piVar8 = (int *)(**(code **)(**(int **)(iVar6 + 0x28) + 0xc))((void *)(*(int *)(iVar6 + 0x28)), 0x4f396a66);
  pfVar7 = (float *)0x0;
  if (piVar8 == (int *)0x0) goto LAB_00ce548c;
  fVar18 = (float)in_stack_00000018[2];
  in_stack_00000018[2] = (uint)(fVar18 - in_stack_0000001c);
  if (0.0 <= fVar18 - in_stack_0000001c) goto LAB_00ce5418;
  in_stack_00000018[2] = 0x40000000;
  piVar19 = (int *)&DAT_00000001;
  piVar9 = (int *)(**(code **)(*piVar8 + 0x4c))((void *)(piVar8));
  pfVar7 = (float *)(**(code **)(*unaff_EBX + 0x4c))((void *)(unaff_EBX));
  pvVar10 = (void *)FUN_00b3d2c0();
  fVar17 = FUN_00d00a10(pvVar10,pfVar7,piVar9,piVar19);
  fVar18 = (float)fVar17;
  pvVar10 = (void *)FUN_00b3d2c0();
  pfVar7 = (float *)FUN_00d00780(pvVar10,fVar18);
  if (1 < (int)pfVar7) goto LAB_00ce548c;
  iVar6 = (**(code **)(*piVar8 + 0xac))((void *)(piVar8));
  piVar9 = (int *)0x0;
  piStack_1c = (int *)0x0;
  piVar19 = (int *)(**(code **)(*piVar8 + 0xbc))((void *)(piVar8));
  fStack00000014 = 0.0;
  uVar16 = piVar19[1] - *piVar19 >> 2;
  if (uVar16 == 0) {
LAB_00ce5426: ;
    piVar9 = (int *)(iVar6 + 0x120);
    iVar11 = FUN_008e7f80((int)piVar9);
    if ((iVar11 != 2) && (iVar6 != 0)) {
LAB_00ce53ac: ;
      if (piVar9 != (int *)0x0) goto LAB_00ce53bb;
    }
    piVar9 = (int *)0x0;
    pfVar14 = (float *)(**(code **)(piVar8[0x48] + 0x2c))((void *)(piVar8 + 0x48));
    fStack00000014 = 3.4028235e+38;
    pfVar15 = (float *)(**(code **)(*piVar8 + 0x90))((void *)(piVar8));
    uVar16 = 0;
    uVar12 = (int)pfVar15[1] - (int)*pfVar15 >> 2;
    pfVar7 = pfVar15;
    if (uVar12 != 0) {
      do {
        iVar6 = *(int *)((int)*pfVar15 + uVar16 * 4);
        bVar5 = FUN_00c0b770(iVar6);
        pfVar7 = (float *)CONCAT31(extraout_var,bVar5);
        if ((bVar5) && (*(char *)(iVar6 + 0xb5e) == '\0')) {
          pfVar7 = (float *)(**(code **)(*(int *)(iVar6 + 0xc0) + 0x2c))((void *)(iVar6 + 0xc0));
          fVar18 = (pfVar7[2] - pfVar14[2]) * (pfVar7[2] - pfVar14[2]) +
                   (pfVar7[1] - pfVar14[1]) * (pfVar7[1] - pfVar14[1]) +
                   (*pfVar7 - *pfVar14) * (*pfVar7 - *pfVar14);
          if (fVar18 < fStack00000014) {
            piVar9 = (int *)(iVar6 + 0x5a8);
            fStack00000014 = fVar18;
          }
        }
        uVar16 = uVar16 + 1;
      } while (uVar16 < uVar12);
      if (piVar9 != (int *)0x0) {
        FUN_00ce0b20(&piStack_10,piStack_18);
        if (piStack_10 != local_c) {
          do {
            pvVar10 = (void *)*piStack_10;
            puVar13 = (undefined4 *)FUN_00bca2c0(*(int *)((int)pvVar10 + 0xb4c));
            if (puVar13 == (undefined4 *)0x0) {
              piVar8 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
              FUN_00c275b0(pvVar10,7,piVar8,puVar13);
            }
            FUN_00cdff70((int *)&piStack_10);
          } while (piStack_10 != local_c);
        }
        return CONCAT31((int3)((uint)piStack_10 >> 8),1);
      }
    }
LAB_00ce548c: ;
    return (uint)pfVar7 & 0xffffff00;
  }
  do {
    piVar2 = *(int **)(*piVar19 + (int)fStack00000014 * 4);
    bVar4 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
    piVar3 = piStack_1c;
    if ((1 << (bVar4 & 0x1f) & 0x3feU) != 0) {
      piVar1 = piVar2 + 0x48;
      iVar11 = FUN_008e7f80((int)piVar1);
      if (iVar11 != 2) {
        uVar12 = (**(code **)(*piVar2 + 0x58))((void *)(piVar2));
        iVar11 = FUN_00c27db0(unaff_EBX,uVar12);
        uVar12 = FUN_00af9f30(iVar11);
        if ((uVar12 != 0) && (iVar11 = FUN_00c9d110(piVar2), piVar3 = piVar1, iVar11 == 1)) {
          piVar9 = piVar1;
          piVar3 = piStack_1c;
        }
      }
    }
    piStack_1c = piVar3;
    fStack00000014 = (float)((int)fStack00000014 + 1);
  } while ((uint)fStack00000014 < uVar16);
  if (piVar9 == (int *)0x0) {
    piVar9 = piStack_1c;
    if (piStack_1c == (int *)0x0) goto LAB_00ce5426;
    goto LAB_00ce53ac;
  }
LAB_00ce53bb: ;
  FUN_00ce0b20(&piStack_10,piStack_18);
  piVar8 = piStack_10;
  if (piStack_10 != local_c) {
    do {
      pvVar10 = (void *)*piStack_10;
      puVar13 = (undefined4 *)FUN_00bca2c0(*(int *)((int)pvVar10 + 0xb4c));
      if (puVar13 == (undefined4 *)0x0) {
        piVar8 = (int *)(**(code **)(*piVar9 + 0xc))((void *)(piVar9));
        FUN_00c275b0(pvVar10,0xf,piVar8,puVar13);
      }
      FUN_00cdff70((int *)&piStack_10);
      piVar8 = piStack_10;
    } while (piStack_10 != local_c);
  }
LAB_00ce5418: ;
  return CONCAT31((int3)((uint)piVar8 >> 8),1);
}
#undef piStack_1c
#undef piStack_18
#undef piStack_10
#undef local_c
#undef local_8

// FUN_00ce6260 @ 0x00ce6260 (SporeApp(V2).c:1429012) [ci_lift, regvars, reloc_const, vcall_this]
void FUN_00ce6260_ghidra(void *this, int *param_1, uint param_2)
{
  undefined4 *this_00;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint *this_01;
  float *pfVar6;
  undefined4 unaff_EBX;
  uint *puVar7;
  int iVar8;
  int iStack_c;
  
  piVar3 = param_1;
  piVar1 = (int *)param_1[0xa4];
  if (this != piVar1) {
    if (this != (void *)0x0) {
      (**(code **)(*(int *)this + 4))((void *)(this));
    }
    piVar3[0xa4] = (int)this;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)((int)this + 0x74);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 0x74) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (DAT_0169b3d4 == '\0') {
    DAT_0169b3d4 = '\x01';
    FUN_00bc8fa0(((int)GIMG(0x1580d38)));
  }
  FUN_00bcb660(*(void **)((int)this + 0x10),((int)GIMG(0x1580d38)));
  if ((char)param_2 == '\0') {
    this_00 = (undefined4 *)((int)this + 0x14);
    FUN_00ce5ff0(this_00);
    FUN_00ce60c0(this_00,0xc);
    puVar4 = FUN_00c8ea70(*(int *)(*(int *)((int)this + 0x74) + 0x550));
    puVar7 = (uint *)&DAT_015810f0;
    iStack_c = 0xc;
    do {
      uVar5 = FUN_006a0840((int *)puVar4[0x2d],(int *)puVar7[1],(int)&param_2,&param_1,unaff_EBX);
      if (((char)uVar5 != '\0') && (0 < (int)param_2)) {
        this_01 = FUN_00ce6170(this_00,puVar7);
        FUN_00ce4f90(this_01,param_2);
        iVar8 = 0;
        if (0 < (int)param_2) {
          do {
            pfVar6 = (float *)FUN_00ce2d20(param_1[iVar8]);
            if (pfVar6 != (float *)0x0) {
              FUN_00ce5a80(this_01);
              uVar2 = this_01[1];
              *(int *)(uVar2 - 0x58) = param_1[iVar8];
              *(float **)(uVar2 - 4) = pfVar6;
              *(undefined4 *)(uVar2 - 0x54) = 0;
              *(float *)(uVar2 - 0x50) = pfVar6[3];
              *(float *)(uVar2 - 0x4c) = pfVar6[1] + *pfVar6;
              *(undefined1 *)(uVar2 - 0x40) = 0;
            }
            iVar8 = iVar8 + 1;
          } while (iVar8 < (int)param_2);
        }
      }
      puVar7 = puVar7 + 2;
      iStack_c = iStack_c + -1;
    } while (iStack_c != 0);
  }
  return;
}

// FUN_0135e000 @ 0x0135e000 (SporeApp(V2).c:2464497) [code_label, frame]
void FUN_0135e000(void)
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
  extern uint LAB_00b6f860();
  extern uint LAB_00ce26c0();
  int iVar1;
  char **ppcVar2;
  undefined4 *puVar3;
#define local_3c GHIDRA_FARR(char *, [6], 0x3c)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined1 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(code *, 0x14)
#define local_10 GHIDRA_FVAR(code *, 0x10)
#define local_c GHIDRA_FVAR(code *, 0xc)
#define local_8 GHIDRA_FVAR(code *, 0x8)
#define local_4 GHIDRA_FVAR(code *, 0x4)
  
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "mID";
  local_3c[1] = (char *)0x58b5360;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x0;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01580de0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "mState";
  local_3c[1] = (char *)0x58b5361;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x4;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01580e1c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00675ca0;
  local_3c[0] = "mFrequency";
  local_3c[1] = (char *)0x58b5362;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694f00;
  local_3c[2] = (char *)0x8;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01580e58;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mCheckTime";
  local_3c[1] = (char *)0x58b5363;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[2] = (char *)0xc;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01580e94;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mFoodRequired";
  local_3c[1] = (char *)0x58b5364;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00572840;
  local_10 = (code *)&LAB_00692ff0;
  local_c = FUN_00694ee0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057cde0;
  local_3c[2] = (char *)0x10;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01580ed0;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_00acbb80;
  local_3c[0] = "mFoodAccumulated";
  local_3c[1] = (char *)0x58b5365;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00572810;
  local_14 = (code *)&LAB_00ac88f0;
  local_10 = (code *)&LAB_006930b0;
  local_c = FUN_00694fc0;
  local_3c[2] = (char *)0x14;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01580f0c;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mbCheck";
  local_3c[1] = (char *)0x58b5366;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ac8750;
  local_14 = (code *)&LAB_00ac8780;
  local_10 = (code *)&LAB_00693090;
  local_c = FUN_00694fa0;
  local_8 = FUN_00b1fbf0;
  local_4 = (code *)&LAB_0057ce00;
  local_3c[2] = (char *)0x18;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01580f48;
  for (iVar1 = 0xf; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *ppcVar2;
    ppcVar2 = ppcVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  local_3c[0] = "mWorkers";
  local_3c[1] = (char *)0x58b536f;
  local_24 = 0;
  local_20 = 0;
  local_1c = &LAB_00692ca0;
  local_18 = &LAB_00ce26c0;
  local_14 = FUN_00aca730;
  local_10 = sys_gui;
  local_c = (code *)&LAB_00692fb0;
  local_8 = (code *)&LAB_00b6f860;
  local_4 = FUN_00c6c390;
  local_3c[2] = (char *)0x1c;
  ppcVar2 = local_3c;
  puVar3 = &DAT_01580f84;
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
