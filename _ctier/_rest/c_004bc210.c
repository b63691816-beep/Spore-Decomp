/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004bc8a0 @ 0x004bc8a0 (SporeApp(V2).c:89497)
int * FUN_004bc8a0(void *this, int param_1, uint param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  
  *(int *)this = param_1;
  if ((*(int *)this == 0) || (param_2 < 0x24)) {
    *(undefined4 *)this = 0;
  }
  else if ((param_3 == '\0') || (uVar2 = FUN_004bc990(this), (uVar2 & 0xff) == 0)) {
    **(undefined4 **)this = 0x86421357;
    *(uint *)(*(int *)this + 4) = param_2 - 0x10;
    iVar1 = *(int *)this;
    puVar4 = (uint *)(iVar1 + 0x10);
    *puVar4 = 8;
    *(undefined4 *)(iVar1 + 0x14) = 0;
    if (param_3 != '\0') {
      *puVar4 = *puVar4 | 0x40000000;
    }
    piVar3 = (int *)((*puVar4 & 0x3fffffff) + (int)puVar4);
    *piVar3 = *(int *)(*(int *)this + 4) + -8;
    piVar3[1] = (int)puVar4;
    *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 4) + -8;
    *(int **)(*(int *)this + 0xc) = piVar3;
  }
  return this;
}

// FUN_004bc990 @ 0x004bc990 (SporeApp(V2).c:89530)
uint FUN_004bc990(int *param_1)
{
  uint uVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if ((((*(int *)*param_1 == -0x79bdeca9) &&
       (piVar2 = *(int **)(*param_1 + 8), (int)piVar2 < *(int *)(*param_1 + 4))) &&
      (0 < *(int *)(*param_1 + 8))) &&
     (((piVar2 = param_1, 0 < *(int *)(*param_1 + 4) &&
       (piVar2 = (int *)*param_1, *param_1 + 0x10U < (uint)piVar2[3])) &&
      (piVar2 = (int *)(*param_1 + 0x10 + *(int *)(*param_1 + 4)),
      *(int **)(*param_1 + 0xc) < piVar2)))) {
    uVar1 = CONCAT31((int3)((uint)piVar2 >> 8),1);
  }
  else {
    uVar1 = (uint)piVar2 & 0xffffff00;
  }
  return uVar1;
}

// FUN_004bca10 @ 0x004bca10 (SporeApp(V2).c:89554)
void FUN_004bca10(int *param_1)
{
  int iVar1;
  int iVar2;
  int *local_20;
  uint *local_c;
  
  iVar1 = *param_1;
  iVar2 = *(int *)(*param_1 + 4);
  for (local_c = (uint *)(*param_1 + 0x10 + (*(uint *)(*param_1 + 0x10) & 0x3fffffff));
      local_c < (uint *)(iVar1 + 0x10 + iVar2);
      local_c = (uint *)((*local_c & 0x3fffffff) + (int)local_c)) {
    if ((int)*local_c < 0) {
      if ((*local_c & 0x40000000) == 0) {
        local_20 = (int *)0x0;
      }
      else {
        local_20 = *(int **)((int)local_c + ((*local_c & 0x3fffffff) - 4));
      }
      if (local_20 == param_1) {
        FUN_004bcab0(param_1,(uint)(local_c + 2));
      }
    }
  }
  return;
}

// FUN_004bcab0 @ 0x004bcab0 (SporeApp(V2).c:89584) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_004bcab0_ghidra(void *this, uint param_1)
{
  extern uint LAB_004bcba4();
  int iVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  uint *puVar5;
  void *local_1c;
  
  if (*(int *)this != 0) {
    if ((param_1 < *(int *)this + 0x10U) ||
       ((uint)(*(int *)this + 0x10 + *(int *)(*(int *)this + 4)) <= param_1)) {
      bVar3 = false;
    }
    else {
      bVar3 = true;
    }
    if (bVar3) {
      puVar5 = (uint *)(param_1 - 8);
      if ((int)*puVar5 < 0) {
        if ((*puVar5 & 0x40000000) != 0) {
          if ((*puVar5 & 0x40000000) == 0) {
            local_1c = (void *)0x0;
          }
          else {
            local_1c = *(void **)((param_1 - 0xc) + (*puVar5 & 0x3fffffff));
          }
          if (local_1c != this) goto LAB_004bcba4;
        }
        *puVar5 = *puVar5 & 0x3fffffff;
        if (puVar5 < *(uint **)(*(int *)this + 0xc)) {
          *(uint **)(*(int *)this + 0xc) = puVar5;
        }
        *(uint *)(*(int *)this + 8) = (*puVar5 & 0x3fffffff) + *(int *)(*(int *)this + 8);
      }
LAB_004bcba4: ;
      iVar1 = *(int *)this;
      puVar5 = (uint *)(iVar1 + 0x10);
      if ((*puVar5 & 0x3fffffff) < 0x31) {
        return GHIDRA_UNKNOWN_RET;
      }
      uVar2 = *puVar5;
      piVar4 = (int *)(iVar1 + 0x18);
      *piVar4 = (*puVar5 & 0x3fffffff) - 8;
      *puVar5 = *puVar5 & 0xc0000000 | 8;
      *(int **)((int)puVar5 + (uVar2 & 0x3fffffff) + 4) = piVar4;
      *(uint **)(iVar1 + 0x1c) = puVar5;
      *(int **)(*(int *)this + 0xc) = piVar4;
      *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) + *piVar4;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return (undefined4)FUN_009276c0(DAT_016c8b44,param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004bd9f0 @ 0x004bd9f0 (SporeApp(V2).c:89888)
void FUN_004bd9f0(void *this, undefined4 param_1)
{
  void *pvVar1;
  
  *(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = this;
  pvVar1 = FUN_0090aed0(0,&PTR_FUN_0150c50c,(undefined2 *)0x0);
  *(void **)((int)this + 0x3a9c) = pvVar1;
  XML_SetUserData_08d0a0(*(int **)((int)this + 0x3a9c),(int)this);
  XML_SetUserData(*(int *)((int)this + 0x3a9c),FUN_004bdcd0,FUN_004be100);
  XML_SetCharacterDataHandler(*(int *)((int)this + 0x3a9c),FUN_004be070);
  *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
  *(undefined4 *)((int)this + 0x3aa0) = param_1;
  *(undefined4 *)((int)this + 0x3aa4) = 0xffffffff;
  *(undefined4 *)((int)this + 0x3aa8) = 0;
  *(undefined4 *)((int)this + 0x42b0) = 0;
  *(undefined4 *)((int)this + 0x42b4) = 0;
  return;
}

// FUN_004bdbd0 @ 0x004bdbd0 (SporeApp(V2).c:89934)
undefined4 FUN_004bdbd0(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x3a9c) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = FUN_00903b40(*(int *)(param_1 + 0x3a9c));
  }
  return uVar1;
}

// FUN_004bdc00 @ 0x004bdc00 (SporeApp(V2).c:89950)
undefined4 FUN_004bdc00(void *this, int param_1)
{
  undefined4 uVar1;
  
  *(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = this;
  uVar1 = FUN_00903400(*(int *)((int)this + 0x3a9c),param_1);
  *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
  return uVar1;
}

// FUN_004bdc60 @ 0x004bdc60 (SporeApp(V2).c:89963)
char FUN_004bdc60(void *this, void *param_1, size_t param_2, uint param_3_)
{
  byte param_3 = (byte)param_3_;
  int iVar1;
  
  *(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = this;
  iVar1 = FUN_00905740(*(int *)((int)this + 0x3a9c),param_1,param_2,(uint)param_3);
  *(undefined4 *)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4) = 0;
  return '\x01' - (iVar1 != 1);
}

// FUN_004be070 @ 0x004be070 (SporeApp(V2).c:90151)
void FUN_004be070(int param_1, void *param_2, int param_3)
{
  if (0x3ff < (uint)(*(int *)(param_1 + 0x42b0) + param_3)) {
    param_3 = 0x3ff - *(int *)(param_1 + 0x42b0);
  }
  memcpy((void *)(param_1 + 0x3ab0 + *(int *)(param_1 + 0x42b0) * 2),param_2,param_3 << 1);
  *(int *)(param_1 + 0x42b0) = *(int *)(param_1 + 0x42b0) + param_3;
  *(undefined2 *)(param_1 + 0x3ab0 + *(int *)(param_1 + 0x42b0) * 2) = 0;
  return;
}

// FUN_004be2e0 @ 0x004be2e0 (SporeApp(V2).c:90241) [frame]
uint FUN_004be2e0(void *this, float *param_1)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int iVar2;
  float10 fVar3;
#define local_8 GHIDRA_FVAR(short *, 0x8)
  
  local_8 = (short *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0);
  fVar3 = FUN_0092ddc0((wint_t *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0),&local_8);
  *param_1 = (float)fVar3;
  if (local_8 == (short *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0)) {
    uVar1 = (uint)this & 0xffffff00;
  }
  else {
    if (*local_8 == 0x2c) {
      local_8 = local_8 + 1;
    }
    iVar2 = (int)local_8 - ((int)this + 0x3ab0);
    *(int *)((int)this + 0x42b4) = iVar2 >> 1;
    uVar1 = CONCAT31((int3)(iVar2 >> 9),1);
  }
  return uVar1;
}
#undef local_8

// FUN_004be380 @ 0x004be380 (SporeApp(V2).c:90268) [frame]
uint FUN_004be380(void *this, ulong *param_1)
{
  GHIDRA_FRAME(0x8);
  ulong uVar1;
  uint uVar2;
#define local_8 GHIDRA_FVAR(wchar_t *, 0x8)
  
  local_8 = (wchar_t *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0);
  uVar1 = wcstoul((wchar_t *)((int)this + *(int *)((int)this + 0x42b4) * 2 + 0x3ab0),&local_8,0);
  *param_1 = uVar1;
  if (local_8 == (wchar_t *)((int)this + *(uint *)((int)this + 0x42b4) * 2 + 0x3ab0)) {
    uVar2 = *(uint *)((int)this + 0x42b4) & 0xffffff00;
  }
  else {
    if (*local_8 == L',') {
      local_8 = local_8 + 1;
    }
    *(int *)((int)this + 0x42b4) = (int)local_8 - ((int)this + 0x3ab0) >> 1;
    uVar2 = CONCAT31((int3)((uint)((int)this + 0x3ab0) >> 8),1);
  }
  return uVar2;
}
#undef local_8

// FUN_004be420 @ 0x004be420 (SporeApp(V2).c:90293)
void FUN_004be420(void *this, int param_1)
{
  uint uVar1;
  undefined4 *puVar2;
  int local_10;
  
  local_10 = (*(int *)(*(int *)((int)this + 0x3aa0) + 0x9c) -
             *(int *)(*(int *)((int)this + 0x3aa0) + 0x98)) / 0x1d8;
  if (local_10 <= param_1) {
    uVar1 = param_1 + 1;
    FUN_004afd00((void *)(*(int *)((int)this + 0x3aa0) + 0x98),uVar1);
    memset((void *)(local_10 * 0x1d8 + *(int *)(*(int *)((int)this + 0x3aa0) + 0x98)),0,
           (uVar1 - local_10) * 0x1d8);
    for (; local_10 < (int)uVar1; local_10 = local_10 + 1) {
      puVar2 = (undefined4 *)(local_10 * 0x1d8 + *(int *)(*(int *)((int)this + 0x3aa0) + 0x98));
      *puVar2 = 0xffffffff;
      puVar2[1] = 0xffffffff;
      puVar2[2] = 0xffffffff;
      puVar2[3] = 0xffffffff;
      puVar2[0x17] = 0x3f800000;
      puVar2[0x1b] = 0x3f800000;
      puVar2[0x1f] = 0x3f800000;
      puVar2[0x21] = 3;
    }
  }
  return;
}

// FUN_004be5d0 @ 0x004be5d0 (SporeApp(V2).c:90324)
uint FUN_004be5d0(int param_1)
{
  float *pfVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint3 uVar6;
  uint uVar5;
  uint local_14;
  
  uVar5 = *(uint *)(*(int *)(param_1 + 0x3aa0) + 0x98);
  bVar2 = false;
  local_14 = 0;
  while( true ) {
    if ((*(int *)(*(int *)(param_1 + 0x3aa0) + 0x9c) - *(int *)(*(int *)(param_1 + 0x3aa0) + 0x98))
        / 0x1d8 <= (int)local_14) {
      uVar6 = (uint3)(local_14 >> 8);
      if (bVar2) {
        uVar5 = CONCAT31(uVar6,1);
      }
      else {
        uVar5 = (uint)uVar6 << 8;
      }
      return uVar5;
    }
    if (*(int *)(uVar5 + 4 + local_14 * 0x1d8) == -1) {
      return local_14 & 0xffffff00;
    }
    if (*(int *)(uVar5 + 8 + local_14 * 0x1d8) == -1) {
      bVar2 = true;
    }
    if (*(uint *)(uVar5 + 0xc + local_14 * 0x1d8) == local_14) {
      return uVar5 & 0xffffff00;
    }
    if ((*(int *)(uVar5 + 0xc + local_14 * 0x1d8) != -1) &&
       (uVar3 = *(int *)(uVar5 + 0xc + local_14 * 0x1d8) * 0x1d8,
       *(uint *)(uVar5 + 0xc + uVar3) != local_14)) {
      return uVar3 & 0xffffff00;
    }
    pfVar1 = (float *)(uVar5 + 0x10 + local_14 * 0x1d8);
    if (*pfVar1 <= 1.5258789e-05 && *pfVar1 != 1.5258789e-05) {
      return local_14 * 0x1d8 & 0xffffff00;
    }
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x38);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x3c) * *(float *)(iVar4 + 0x3c) +
        *(float *)(iVar4 + 0x40) * *(float *)(iVar4 + 0x40) < 0.9) break;
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x44);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x48) * *(float *)(iVar4 + 0x48) +
        *(float *)(iVar4 + 0x4c) * *(float *)(iVar4 + 0x4c) < 0.9) {
      return (uint)pfVar1 & 0xffffff00;
    }
    iVar4 = local_14 * 0x1d8 + uVar5;
    pfVar1 = (float *)(iVar4 + 0x50);
    if (*pfVar1 * *pfVar1 + *(float *)(iVar4 + 0x54) * *(float *)(iVar4 + 0x54) +
        *(float *)(iVar4 + 0x58) * *(float *)(iVar4 + 0x58) < 0.9) {
      return (uint)pfVar1 & 0xffffff00;
    }
    local_14 = local_14 + 1;
  }
  return (uint)pfVar1 & 0xffffff00;
}

// FUN_004be820 @ 0x004be820 (SporeApp(V2).c:90391) [code_label]
undefined4 FUN_004be820(int param_1, uint *param_2, int param_3)
{
  extern uint LAB_004be87d();
  ushort uVar1;
  uint *puVar2;
  bool bVar3;
  int local_18;
  ushort *local_10;
  ushort *local_c;
  
  local_c = (ushort *)&_Str2_013f023c;
  local_10 = (ushort *)(param_1 + 0x3ab0);
  do {
    uVar1 = *local_10;
    bVar3 = uVar1 < *local_c;
    if (uVar1 != *local_c) {
LAB_004be87d: ;
      local_18 = (1 - (uint)bVar3) - (uint)(bVar3 != 0);
      goto LAB_004be885;
    }
    if (uVar1 == 0) break;
    uVar1 = local_10[1];
    bVar3 = uVar1 < local_c[1];
    if (uVar1 != local_c[1]) goto LAB_004be87d;
    local_10 = local_10 + 2;
    local_c = local_c + 2;
  } while (uVar1 != 0);
  local_18 = 0;
LAB_004be885: ;
  puVar2 = (uint *)(uint)(local_18 == 0);
  if (param_3 == 4) {
    *param_2 = (uint)puVar2;
    param_2 = puVar2;
  }
  else {
    if (param_3 != 1) {
      return 0;
    }
    *(bool *)param_2 = local_18 == 0;
  }
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}

// FUN_004be8d0 @ 0x004be8d0 (SporeApp(V2).c:90436)
undefined1 FUN_004be8d0(void *param_1, ulong *param_2, int param_3)
{
  uint uVar1;
  
  if ((param_3 == 4) && (uVar1 = FUN_004be380(param_1,param_2), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_004be910 @ 0x004be910 (SporeApp(V2).c:90449)
undefined1 FUN_004be910(void *param_1, float *param_2, int param_3)
{
  uint uVar1;
  
  if ((param_3 == 4) && (uVar1 = FUN_004be2e0(param_1,param_2), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_004be950 @ 0x004be950 (SporeApp(V2).c:90462)
undefined1 FUN_004be950(void *param_1, float *param_2, int param_3)
{
  uint uVar1;
  
  if ((((param_3 == 0xc) && (uVar1 = FUN_004be2e0(param_1,param_2), (uVar1 & 0xff) != 0)) &&
      (uVar1 = FUN_004be2e0(param_1,param_2 + 1), (uVar1 & 0xff) != 0)) &&
     (uVar1 = FUN_004be2e0(param_1,param_2 + 2), (uVar1 & 0xff) != 0)) {
    return 1;
  }
  return 0;
}

// FUN_004bea50 @ 0x004bea50 (SporeApp(V2).c:90502) [frame]
uint FUN_004bea50(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  uint uVar2;
#define local_c GHIDRA_FARR(ulong, [2], 0xc)
  
  local_c[0] = 0xffffffff;
  uVar2 = FUN_004be380(param_1,local_c);
  if (((uVar2 & 0xff) == 0) || (0xff < local_c[0])) {
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
    FUN_004be420(param_1,local_c[0]);
    uVar2 = local_c[0] * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98);
    if (*(int *)(uVar2 + 8) == -1) {
      uVar1 = *(undefined4 *)((int)param_1 + 0x3aa4);
      *(undefined4 *)(uVar2 + 8) = uVar1;
      uVar2 = CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    else {
      uVar2 = uVar2 & 0xffffff00;
    }
  }
  return uVar2;
}
#undef local_c

// FUN_004bead0 @ 0x004bead0 (SporeApp(V2).c:90531)
uint FUN_004bead0(void *param_1)
{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = *(int *)((int)param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98)
  ;
  if (*(uint *)(uVar1 + 0x90) < 8) {
    uVar2 = FUN_004be2e0(param_1,(float *)(uVar1 + 0x94 + *(int *)(uVar1 + 0x90) * 4));
    if ((uVar2 & 0xff) == 0) {
      uVar1 = 0;
    }
    else {
      *(undefined4 *)(uVar1 + 0xb4 + *(int *)(uVar1 + 0x90) * 4) =
           *(undefined4 *)((int)param_1 + 0x3aac);
      iVar3 = *(int *)(uVar1 + 0x90) + 1;
      *(int *)(uVar1 + 0x90) = iVar3;
      uVar1 = CONCAT31((int3)((uint)iVar3 >> 8),1);
    }
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

// FUN_004beb70 @ 0x004beb70 (SporeApp(V2).c:90561)
undefined1 FUN_004beb70(void *param_1, int param_2, int param_3)
{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98)
  ;
  if (*(uint *)(iVar2 + 0xd4) < 8) {
    uVar1 = FUN_004be8d0(param_1,(ulong *)(param_3 * *(int *)(iVar2 + 0xd4) + param_2),param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004bebd0 @ 0x004bebd0 (SporeApp(V2).c:90580)
undefined1 FUN_004bebd0(void *param_1, int param_2, int param_3)
{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)((int)param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)((int)param_1 + 0x3aa0) + 0x98)
  ;
  if (*(uint *)(iVar2 + 0xd4) < 8) {
    uVar1 = FUN_004be950(param_1,(float *)(param_3 * *(int *)(iVar2 + 0xd4) + param_2),param_3);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004bec30 @ 0x004bec30 (SporeApp(V2).c:90599)
uint FUN_004bec30(int param_1)
{
  uint uVar1;
  int iVar2;
  
  uVar1 = *(int *)(param_1 + 0x3aa4) * 0x1d8 + *(int *)(*(int *)(param_1 + 0x3aa0) + 0x98);
  if (*(uint *)(uVar1 + 0xd4) < 8) {
    iVar2 = *(int *)(uVar1 + 0xd4) + 1;
    *(int *)(uVar1 + 0xd4) = iVar2;
    uVar1 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
  else {
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}

// namespace_OnBlockEnd @ 0x004bec80 (SporeApp(V2).c:90619)
undefined4 namespace_OnBlockEnd(int param_1)
{
  *(undefined4 *)(param_1 + 0x3aa4) = 0xffffffff;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_004bede0 @ 0x004bede0 (SporeApp(V2).c:90681) [vcall_this]
undefined1 FUN_004bede0(void *this, int *param_1, undefined4 param_2, undefined4 param_3)
{
  char cVar1;
  
  cVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), param_2,this);
  if (((cVar1 != '\0') && (cVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1), param_3), cVar1 != '\0')) &&
     (cVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), param_2), cVar1 != '\0')) {
    return 1;
  }
  return 0;
}

// FUN_004bee90 @ 0x004bee90 (SporeApp(V2).c:90713) [frame]
void FUN_004bee90(int *param_1, undefined4 param_2, ulong param_3)
{
  GHIDRA_FRAME(0x30);
  wchar_t *pwVar1;
  void *this;
#define local_2c GHIDRA_FARR(wchar_t, [20], 0x2c)
  
  pwVar1 = _ultow(param_3,local_2c,10);
  FUN_004bede0(this,param_1,param_2,pwVar1);
  return;
}
#undef local_2c

// FUN_004bef40 @ 0x004bef40 (SporeApp(V2).c:90748) [frame]
void FUN_004bef40(int *param_1, void *param_2, double param_3_)
{
  GHIDRA_FRAME(0x88);
  float param_3 = (float)param_3_;
  short *psVar1;
#define local_84 GHIDRA_FARR(short, [64], 0x84)
  
  psVar1 = FUN_004beca0(local_84,param_3);
  FUN_004bede0(param_2,param_1,param_2,psVar1);
  return;
}
#undef local_84

// FUN_004bf0a0 @ 0x004bf0a0 (SporeApp(V2).c:90790) [code_label, frame, vcall_this]
uint FUN_004bf0a0(int *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x828);
  extern uint LAB_004bf298();
  char cVar1;
  uint uVar2;
  char *pcVar3;
#define local_828 GHIDRA_FVAR(uint, 0x828)
#define local_824 GHIDRA_FARR(short, [2], 0x824)
#define local_820 GHIDRA_FARR(short, [2], 0x820)
#define local_81c GHIDRA_FVAR(uint, 0x81c)
#define local_818 GHIDRA_FVAR(uint, 0x818)
#define local_814 GHIDRA_FARR(char, [2048], 0x814)
#define local_14 GHIDRA_FVAR(char *, 0x14)
#define local_d GHIDRA_FVAR(char, 0xd)
#define local_c GHIDRA_FVAR(char *, 0xc)
#define local_8 GHIDRA_FVAR(char *, 0x8)
  
  local_8 = param_2;
  local_14 = param_2 + param_3;
  local_d = '\0';
  pcVar3 = local_814;
  while (local_c = pcVar3, local_8 < local_14) {
    if (&local_14 < local_c + 2) {
      local_820[0] = (short)local_c - (short)local_814;
      uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_820,2);
      if ((uVar2 & 0xff) == 0) {
        return uVar2 & 0xffffff00;
      }
      cVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_814,(int)local_c - (int)local_814);
      uVar2 = 0;
      if (cVar1 == '\0') return uVar2 & 0xffffff00;
      local_c = local_814;
    }
    local_818 = 0;
    if ((int)local_14 - (int)local_8 < 0xff) {
      local_828 = (int)local_14 - (int)local_8;
    }
    else {
      local_828 = 0xff;
    }
    local_81c = local_828;
    for (; (local_818 < local_828 && (local_8[local_818] == local_d)); local_818 = local_818 + 1) {
    }
    if (local_818 < 3) {
      *local_c = *local_8;
      local_d = *local_c;
      local_8 = local_8 + 1;
      pcVar3 = local_c + 1;
      if (local_d == -2) {
        local_c[1] = '\0';
        pcVar3 = local_c + 2;
      }
    }
    else {
      *local_c = -2;
      local_c[1] = (char)local_818;
      local_8 = local_8 + local_818;
      pcVar3 = local_c + 2;
    }
  }
  pcVar3 = local_814;
  if (pcVar3 < local_c) {
    local_824[0] = (short)local_c - (short)local_814;
    uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_824,2);
    if ((uVar2 & 0xff) != 0) {
      uVar2 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_814,(int)local_c - (int)local_814);
      pcVar3 = (char *)(uVar2 & 0xff);
      uVar2 = 0;
      if (pcVar3 != (char *)0x0) goto LAB_004bf298;
    }
    uVar2 = uVar2 & 0xffffff00;
  }
  else {
LAB_004bf298: ;
    uVar2 = CONCAT31((int3)((uint)pcVar3 >> 8),1);
  }
  return uVar2;
}
#undef local_828
#undef local_824
#undef local_820
#undef local_81c
#undef local_818
#undef local_814
#undef local_14
#undef local_d
#undef local_c
#undef local_8

// FUN_004bf2a0 @ 0x004bf2a0 (SporeApp(V2).c:90872) [frame, vcall_this]
uint FUN_004bf2a0(int *param_1, byte *param_2, int param_3)
{
  GHIDRA_FRAME(0x818);
  byte bVar1;
  uint uVar2;
#define local_818 GHIDRA_FARR(ushort, [2], 0x818)
#define local_814 GHIDRA_FVAR(byte *, 0x814)
#define local_80d GHIDRA_FVAR(byte, 0x80d)
#define local_c GHIDRA_FVAR(byte *****, 0xc)
#define local_8 GHIDRA_FVAR(byte *, 0x8)
  
  local_c = (byte *****)&local_c;
  local_8 = param_2;
  local_814 = param_2 + param_3;
  local_80d = 0;
  do {
    if (local_814 <= local_8) {
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
    if ((byte ******)local_c == &local_c) {
      uVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_818,2);
      if (uVar2 != 2) {
        return uVar2 & 0xffffff00;
      }
      if ((local_818[0] == 0) || (0x800 < local_818[0])) {
        return 0;
      }
      local_c = (byte *****)((int)&local_c - (uint)local_818[0]);
      uVar2 = (**(code **)(*param_1 + 0x30))((void *)(param_1), local_c,local_818[0]);
      if (uVar2 != local_818[0]) {
        return uVar2 & 0xffffff00;
      }
    }
    if (*(byte *)local_c == 0xfe) {
      local_c = (byte *****)((int)local_c + 1);
      if (&local_c <= local_c) {
        return 0;
      }
      if (*(byte *)local_c == 0) {
        *local_8 = 0xfe;
        local_80d = 0xfe;
        local_8 = local_8 + 1;
      }
      else {
        bVar1 = *(byte *)local_c;
        if ((int)local_814 - (int)local_8 < (int)(uint)bVar1) {
          return (uint)local_c & 0xffffff00;
        }
        memset(local_8,(uint)local_80d,(uint)bVar1);
        local_8 = local_8 + bVar1;
      }
    }
    else {
      *local_8 = *(byte *)local_c;
      local_80d = *local_8;
      local_8 = local_8 + 1;
    }
    local_c = (byte *****)((int)local_c + 1);
  } while( true );
}
#undef local_818
#undef local_814
#undef local_80d
#undef local_c
#undef local_8

// FUN_004bfb20 @ 0x004bfb20 (SporeApp(V2).c:91168) [frame, vcall_this]
uint FUN_004bfb20(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  uint3 uVar2;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FARR(int, [2], 0xc)
  
  local_10 = FUN_004b0010(this,param_2);
  if (local_10 == 0) {
    uVar1 = 0;
  }
  else {
    local_18 = 0x48657ed3;
    local_14 = 5;
    local_c[0] = (*(int *)(local_10 + 0x9c) - *(int *)(local_10 + 0x98)) / 0x1d8;
    local_c[1] = 0;
    uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), &local_18,8);
    if (((uVar1 & 0xff) != 0) &&
       (uVar1 = (**(code **)(*param_1 + 0x38))((void *)(param_1), local_c,8), (uVar1 & 0xff) != 0)) {
      uVar1 = FUN_004bf0a0(param_1,(char *)(local_10 + 0x18),0x80);
      if ((uVar1 & 0xff) == 0) {
        return uVar1 & 0xffffff00;
      }
      uVar1 = FUN_004bf0a0(param_1,*(char **)(local_10 + 0x98),local_c[0] * 0x1d8);
      uVar2 = (uint3)(uVar1 >> 8);
      if ((uVar1 & 0xff) == 0) {
        return (uint)uVar2 << 8;
      }
      return CONCAT31(uVar2,1);
    }
    uVar1 = uVar1 & 0xffffff00;
  }
  return uVar1;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_004bfc10 @ 0x004bfc10 (SporeApp(V2).c:91208)
void FUN_004bfc10(int param_1)
{
  FUN_004bfc40(*(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4),param_1,4);
  return;
}

// FUN_004bfc40 @ 0x004bfc40 (SporeApp(V2).c:91217)
uint * FUN_004bfc40(void *this, int param_1, uint param_2)
{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  int *piVar6;
  undefined4 local_3c;
  int local_14;
  uint *local_10;
  
  uVar1 = (param_1 + 3U & 0xfffffffc) + 8 +
          (-(uint)((*(uint *)(*(int *)this + 0x10) & 0x40000000) != 0) & 4);
  if ((*(int *)this != 0) && ((int)uVar1 <= *(int *)(*(int *)this + 8))) {
    puVar2 = (uint *)(*(int *)this + 0x10 + *(int *)(*(int *)this + 4));
    if ((int)uVar1 < 9) {
      return (uint *)(*(int *)this + 0x18);
    }
    local_10 = *(uint **)(*(int *)this + 0xc);
    local_14 = 0;
    while ((local_10 < puVar2 && ((int)(local_14 + uVar1) < *(int *)(*(int *)this + 8)))) {
      if ((int)*local_10 < 0) {
LAB_004bffb1: ;
        local_10 = (uint *)((*local_10 & 0x3fffffff) + (int)local_10);
      }
      else {
        puVar3 = (uint *)((*local_10 & 0x3fffffff) + (int)local_10);
        if ((puVar2 <= puVar3) || ((int)*puVar3 < 0)) {
          local_14 = (*local_10 & 0x3fffffff) + local_14;
          puVar3 = (uint *)((int)local_10 + param_2 + 7 & ~(param_2 - 1));
          puVar5 = puVar3 + -2;
          if ((int)puVar5 + uVar1 < (*local_10 & 0x3fffffff) + (int)local_10) {
            iVar4 = (int)puVar5 - (int)local_10;
            if (0 < iVar4) {
              if ((*(uint *)(*(int *)this + 0x10) & 0x40000000) == 0) {
                puVar3[-1] = local_10[1];
                *puVar5 = (*local_10 & 0x3fffffff) - iVar4;
                *(uint *)puVar3[-1] =
                     *(uint *)puVar3[-1] & 0xc0000000 |
                     (*(uint *)puVar3[-1] & 0x3fffffff) + iVar4 & 0x3fffffff;
              }
              else {
                if ((*(uint *)local_10[1] & 0x40000000) == 0) {
                  local_3c = 0;
                }
                else {
                  local_3c = *(undefined4 *)
                              ((local_10[1] - 4) + (*(uint *)local_10[1] & 0x3fffffff));
                }
                puVar3[-1] = local_10[1];
                *puVar5 = (*local_10 & 0x3fffffff) - iVar4;
                *(uint *)puVar3[-1] =
                     *(uint *)puVar3[-1] & 0xc0000000 |
                     (*(uint *)puVar3[-1] & 0x3fffffff) + iVar4 & 0x3fffffff;
                if ((*(int *)puVar3[-1] < 0) || (puVar3[-1] == *(int *)this + 0x10U)) {
                  *(int *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) - iVar4;
                }
                *(undefined4 *)((puVar3[-1] - 4) + (*(uint *)puVar3[-1] & 0x3fffffff)) = local_3c;
              }
            }
            iVar4 = (*puVar5 & 0x3fffffff) - uVar1;
            if (0x27 < iVar4) {
              *puVar5 = *puVar5 & 0xc0000000 | uVar1 & 0x3fffffff;
              piVar6 = (int *)((*puVar5 & 0x3fffffff) + (int)puVar5);
              *piVar6 = iVar4;
              piVar6[1] = (int)puVar5;
            }
            if (*(uint **)(*(int *)this + 0xc) == local_10) {
              *(uint *)(*(int *)this + 0xc) = (*puVar5 & 0x3fffffff) + (int)puVar5;
            }
            *(uint *)(*(int *)this + 8) = *(int *)(*(int *)this + 8) - (*puVar5 & 0x3fffffff);
            *puVar5 = *puVar5 | 0x80000000;
            if ((*(uint *)(*(int *)this + 0x10) & 0x40000000) == 0) {
              return puVar3;
            }
            *puVar5 = *puVar5 | 0x40000000;
            *(void **)((int)puVar3 + ((*puVar5 & 0x3fffffff) - 0xc)) = this;
            return puVar3;
          }
          goto LAB_004bffb1;
        }
        puVar5 = (uint *)((*puVar3 & 0x3fffffff) + (int)puVar3);
        if (puVar5 < puVar2) {
          puVar5[1] = (uint)local_10;
        }
        *local_10 = *local_10 + *puVar3;
      }
    }
  }
  if (param_2 < 8) {
    puVar2 = (uint *)FUN_009289f0(DAT_016c8b44,uVar1,0);
  }
  else {
    puVar2 = FUN_00928a30(DAT_016c8b44,uVar1,param_2,0,0);
  }
  return puVar2;
}

// FUN_004c0100 @ 0x004c0100 (SporeApp(V2).c:91356)
void FUN_004c0100(uint param_1)
{
  FUN_004bcab0(*(void **)(*(int *)((int)ThreadLocalStoragePointer + _tls_index * 4) + 4),param_1);
  return;
}

// FUN_004c0130 @ 0x004c0130 (SporeApp(V2).c:91365) [vcall_this]
int * FUN_004c0130(void)
{
  undefined4 *puVar1;
  int *local_10;
  
  puVar1 = FUN_00926020(8,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_10 = (int *)0x0;
  }
  else {
    local_10 = FUN_004bbfb0(puVar1);
  }
  (**(code **)(*local_10 + 0x10))((void *)(local_10));
  return local_10;
}

// FUN_004c0190 @ 0x004c0190 (SporeApp(V2).c:91384)
undefined4 FUN_004c0190(int param_1)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)(param_1 + 4);
  LOCK();
  uVar1 = *puVar2;
  *puVar2 = *puVar2;
  UNLOCK();
  return uVar1;
}

// FUN_004c01b0 @ 0x004c01b0 (SporeApp(V2).c:91400) [frame]
int * FUN_004c01b0(int *param_1)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(undefined1, [4], 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  local_8 = param_1 + 5;
  FUN_00422c80(param_1,(int)local_c);
  param_1[1] = (int)(param_1 + 5);
  *param_1 = param_1[1];
  param_1[2] = *param_1 + 0x100;
  *(undefined2 *)*param_1 = 0;
  return param_1;
}
#undef local_c
#undef local_8

// FUN_004c0210 @ 0x004c0210 (SporeApp(V2).c:91417)
undefined4 * FUN_004c0210(void *this, uint param_1)
{
  *(undefined ***)this = &PTR_FUN_013effa8;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_004c0250 @ 0x004c0250 (SporeApp(V2).c:91430)
void FUN_004c0250(void *this, uint param_1)
{
  int iVar1;
  undefined4 local_40;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x1d8) < param_1) {
    if (param_1 == 0) {
      local_40 = (void *)0x0;
    }
    else {
      local_40 = (void *)FUN_0042dee0((int)this + 0xc,param_1 * 0x1d8,4,0);
    }
    FUN_004b03f0(*(undefined4 **)this,*(undefined4 **)((int)this + 4),local_40);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(void **)this = local_40;
    *(void **)((int)this + 4) =
         (void *)(((*(int *)((int)this + 4) - iVar1) / 0x1d8) * 0x1d8 + (int)local_40);
    *(uint *)((int)this + 8) = param_1 * 0x1d8 + *(int *)this;
  }
  return;
}

// FUN_004c0350 @ 0x004c0350 (SporeApp(V2).c:91459) [frame]
void FUN_004c0350(void *this, uint param_1)
{
  GHIDRA_FRAME(0x90);
#define local_90 GHIDRA_FARR(undefined2, [70], 0x90)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x8c) < param_1) {
    FUN_004c0bd0(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x8c,local_90);
  }
  else {
    FUN_004c0680(this,(undefined4 *)(param_1 * 0x8c + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_90

// FUN_004c0410 @ 0x004c0410 (SporeApp(V2).c:91477) [ci_lift, frame, unknown_ret]
undefined4 FUN_004c0410_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
#define local_5 GHIDRA_FVAR(byte, 0x5)
  
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1) {
    local_5 = 0;
    FUN_004c10e0(this,*(void **)((int)this + 4),param_1 - (*(int *)((int)this + 4) - *(int *)this),
                 &local_5);
  }
  else {
    FUN_00514750(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_5

// FUN_004c0480 @ 0x004c0480 (SporeApp(V2).c:91495) [frame]
void FUN_004c0480(void *this, uint param_1)
{
  GHIDRA_FRAME(0x40);
#define local_3c GHIDRA_FARR(undefined4, [14], 0x3c)
  
  if ((uint)((*(int *)((int)this + 4) - *(int *)this) / 0x38) < param_1) {
    FUN_004c1520(this,*(undefined4 **)((int)this + 4),
                 param_1 - (*(int *)((int)this + 4) - *(int *)this) / 0x38,local_3c);
  }
  else {
    FUN_004c0730(this,(undefined4 *)(param_1 * 0x38 + *(int *)this),*(undefined4 **)((int)this + 4))
    ;
  }
  return;
}
#undef local_3c

// FUN_004c0500 @ 0x004c0500 (SporeApp(V2).c:91513) [vcall_this]
undefined4 FUN_004c0500(void *this, int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 == (int *)0x0) {
    uVar1 = 0;
  }
  else {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x3e1c247,this);
  }
  return uVar1;
}

// FUN_004c0530 @ 0x004c0530 (SporeApp(V2).c:91529) [ci_lift, regvars, stackref]
undefined4 * FUN_004c0530_ghidra(undefined4 *param_1, undefined4 param_2)
{
  undefined4 stack0x0000000c;
  param_1[1] = *param_1;
  FUN_004c09e0(param_1,param_2,(WCHAR *)&stack0x0000000c);
  return param_1;
}

// FUN_004c0570 @ 0x004c0570 (SporeApp(V2).c:91539) [frame]
int * FUN_004c0570(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = (int)this + 0x18;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  local_14 = (int)this + 0xc;
  *(int *)((int)this + 0x10) = local_8;
  *(int *)((int)this + 4) = (int)this + 0x18;
  *(undefined4 *)this = *(undefined4 *)((int)this + 4);
  *(int *)((int)this + 8) = *(int *)this + 0x400;
  local_18 = param_2;
  FUN_0042bfa0(this,param_1,&local_18);
  return this;
}
#undef local_18
#undef local_14
#undef local_8

// FUN_004c0600 @ 0x004c0600 (SporeApp(V2).c:91562)
uint * FUN_004c0600(uint *param_1, int param_2, uint *param_3)
{
  int iVar1;
  int local_8;
  
  iVar1 = (param_2 - (int)param_1) / 0x18;
  while (local_8 = iVar1, 0 < local_8) {
    iVar1 = local_8 >> 1;
    if (param_1[iVar1 * 6] < *param_3) {
      param_1 = param_1 + iVar1 * 6 + 6;
      iVar1 = local_8 - (iVar1 + 1);
    }
  }
  return param_1;
}

// FUN_004c0680 @ 0x004c0680 (SporeApp(V2).c:91581)
undefined4 * FUN_004c0680(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0x23) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0x23; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0x23;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0x23)
  {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x8c) * -0x8c
  ;
  return param_1;
}

// FUN_004c0730 @ 0x004c0730 (SporeApp(V2).c:91614)
undefined4 * FUN_004c0730(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *local_1c;
  undefined4 *local_14;
  undefined4 *local_10;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  local_14 = param_1;
  for (local_10 = param_2; local_10 != puVar1; local_10 = local_10 + 0xe) {
    puVar3 = local_10;
    puVar4 = local_14;
    for (iVar2 = 0xe; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    local_14 = local_14 + 0xe;
  }
  for (local_1c = local_14; local_1c < *(undefined4 **)((int)this + 4); local_1c = local_1c + 0xe) {
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + (((int)param_2 - (int)param_1) / 0x38) * -0x38
  ;
  return param_1;
}

// FUN_004c07e0 @ 0x004c07e0 (SporeApp(V2).c:91646)
void FUN_004c07e0(uint *param_1, uint *param_2, uint param_3_)
{
  undefined1 param_3 = (undefined1)param_3_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint *local_bc;
  uint *local_b8;
  uint *local_9c;
  int local_c;
  int local_8;
  
  if (param_1 != param_2) {
    local_8 = 0;
    for (local_c = ((int)param_2 - (int)param_1) / 0x18; local_c != 0; local_c = local_c >> 1) {
      local_8 = local_8 + 1;
    }
    FUN_004c1920(param_1,param_2,local_8 * 2 + -2,param_3);
    if (((int)param_2 - (int)param_1) / 0x18 < 0x1d) {
      FUN_004c1b80(param_1,param_2);
    }
    else {
      FUN_004c1b80(param_1,param_1 + 0xa8);
      for (local_9c = param_1 + 0xa8; local_9c != param_2; local_9c = local_9c + 6) {
        local_bc = local_9c;
        uVar1 = *local_9c;
        uVar2 = local_9c[1];
        uVar3 = local_9c[2];
        uVar4 = local_9c[3];
        uVar5 = local_9c[4];
        uVar6 = local_9c[5];
        puVar7 = local_9c;
        while (local_b8 = puVar7 + -6, uVar1 < *local_b8) {
          *local_bc = *local_b8;
          local_bc[1] = puVar7[-5];
          local_bc[2] = puVar7[-4];
          local_bc[3] = puVar7[-3];
          local_bc[4] = puVar7[-2];
          local_bc[5] = puVar7[-1];
          local_bc = local_bc + -6;
          puVar7 = local_b8;
        }
        *local_bc = uVar1;
        local_bc[1] = uVar2;
        local_bc[2] = uVar3;
        local_bc[3] = uVar4;
        local_bc[4] = uVar5;
        local_bc[5] = uVar6;
      }
    }
  }
  return;
}

// FUN_004c09e0 @ 0x004c09e0 (SporeApp(V2).c:91706) [frame]
int * FUN_004c09e0(void *this, undefined4 param_1, WCHAR *param_2)
{
  GHIDRA_FRAME(0x38);
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (*(undefined **)this == &_Src_01667bac) {
    local_c = FUN_00939950(*(int *)((int)this + 4),0,param_1,param_2);
  }
  else {
    local_c = FUN_00939950(*(int *)((int)this + 4),
                           *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1,param_1,param_2);
  }
  if (local_c < *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 1) {
    if (local_c < 0) {
      local_14 = (*(int *)((int)this + 4) - *(int *)this >> 1) << 1;
      local_18 = 7;
      if (local_14 < 8) {
        local_38 = &local_18;
      }
      else {
        local_38 = &local_14;
      }
      for (local_10 = *local_38; (local_c < 0 && (local_10 < 1000000)); local_10 = local_10 << 1) {
        FUN_004c1c80(this,local_10);
        local_c = FUN_00939950(*(int *)this + local_8 * 2,(local_10 + 1) - local_8,param_1,param_2);
      }
    }
  }
  else {
    FUN_004c1c80(this,local_8 + local_c);
    local_c = FUN_00939950(*(int *)this + local_8 * 2,local_c + 1,param_1,param_2);
  }
  if (-1 < local_c) {
    *(int *)((int)this + 4) = *(int *)this + local_8 * 2 + local_c * 2;
  }
  return this;
}
#undef local_38
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004c0b80 @ 0x004c0b80 (SporeApp(V2).c:91752) [ci_lift, unknown_ret]
undefined4 FUN_004c0b80_ghidra(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004c0bd0 @ 0x004c0bd0 (SporeApp(V2).c:91765) [frame]
void FUN_004c0bd0(void *this, undefined4 *param_1, uint param_2, undefined2 *param_3)
{
  GHIDRA_FRAME(0x180);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_180 GHIDRA_FVAR(void *, 0x180)
#define local_17c GHIDRA_FVAR(uint, 0x17c)
#define local_178 GHIDRA_FVAR(uint, 0x178)
#define local_118 GHIDRA_FVAR(undefined4 *, 0x118)
#define local_f8 GHIDRA_FVAR(undefined4, 0xf8)
#define local_f4 GHIDRA_FVAR(void *, 0xf4)
#define local_f0 GHIDRA_FVAR(void *, 0xf0)
#define local_e8 GHIDRA_FVAR(undefined4 *, 0xe8)
#define local_e4 GHIDRA_FVAR(undefined4 *, 0xe4)
#define local_e0 GHIDRA_FVAR(undefined4 *, 0xe0)
#define local_d8 GHIDRA_FVAR(void *, 0xd8)
#define local_d4 GHIDRA_FVAR(undefined2 *, 0xd4)
#define local_d0 GHIDRA_FVAR(undefined2 *, 0xd0)
#define local_cc GHIDRA_FVAR(undefined2 *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined2 *, 0xc8)
#define local_c4 GHIDRA_FVAR(void *, 0xc4)
#define local_bc GHIDRA_FARR(undefined4, [2], 0xbc)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(void *, 0xb0)
#define local_ac GHIDRA_FVAR(int, 0xac)
#define local_a8 GHIDRA_FVAR(void *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint, 0xa4)
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_9c GHIDRA_FARR(undefined4, [37], 0x9c)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x8c) < param_2) {
    local_ac = (*(int *)((int)this + 4) - *(int *)this) / 0x8c;
    if (local_ac == 0) {
      local_178 = 1;
    }
    else {
      local_178 = local_ac << 1;
    }
    local_b4 = local_178;
    if (local_ac + param_2 < local_178) {
      local_17c = local_178;
    }
    else {
      local_17c = local_ac + param_2;
    }
    local_a4 = local_17c;
    if (local_17c == 0) {
      local_180 = (void *)0x0;
    }
    else {
      local_180 = (void *)FUN_0042dee0((int)this + 0xc,local_17c * 0x8c,4,0);
    }
    local_b0 = local_180;
    local_a8 = FUN_004c1ce0(*(undefined2 **)this,(undefined2 *)param_1,local_180);
    FUN_004c2320(local_a8,param_2,param_3);
    local_a8 = FUN_004c1ce0((undefined2 *)param_1,*(undefined2 **)((int)this + 4),
                            (void *)(param_2 * 0x8c + (int)local_a8));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_b0;
    *(void **)((int)this + 4) = local_a8;
    *(void **)((int)this + 8) = (void *)(local_a4 * 0x8c + (int)local_b0);
  }
  else if (param_2 != 0) {
    FUN_0047b950(local_9c,param_3);
    local_a0 = (*(int *)((int)this + 4) - (int)param_1) / 0x8c;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_a0) {
      local_d8 = *(void **)((int)this + 4);
      local_d4 = *(undefined2 **)((int)this + 4);
      local_d0 = (undefined2 *)(*(int *)((int)this + 4) + param_2 * -0x8c);
      local_cc = local_d0;
      local_c8 = local_d4;
      local_c4 = local_d8;
      FUN_004c22a0(local_bc,local_d0,local_d4,local_d8);
      *(uint *)((int)this + 4) = param_2 * 0x8c + *(int *)((int)this + 4);
      local_e4 = local_8;
      local_e0 = local_8 + param_2 * -0x23;
      while (local_e0 != param_1) {
        local_e0 = local_e0 + -0x23;
        local_e4 = local_e4 + -0x23;
        puVar2 = local_e0;
        puVar3 = local_e4;
        for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_e8 = param_1; local_e8 != param_1 + param_2 * 0x23; local_e8 = local_e8 + 0x23) {
        puVar2 = local_9c;
        puVar3 = local_e8;
        for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      local_f4 = *(void **)((int)this + 4);
      local_f0 = local_f4;
      FUN_004c2320(local_f4,param_2 - local_a0,(undefined2 *)local_9c);
      *(uint *)((int)this + 4) = (param_2 - local_a0) * 0x8c + *(int *)((int)this + 4);
      FUN_004c22a0(&local_f8,(undefined2 *)param_1,(undefined2 *)local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_a0 * 0x8c + *(int *)((int)this + 4);
      for (local_118 = param_1; local_118 != local_8; local_118 = local_118 + 0x23) {
        puVar2 = local_9c;
        puVar3 = local_118;
        for (iVar1 = 0x23; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}
#undef local_180
#undef local_17c
#undef local_178
#undef local_118
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_8

// FUN_004c10e0 @ 0x004c10e0 (SporeApp(V2).c:91891) [frame]
void FUN_004c10e0(void *this, void *param_1, uint param_2, byte *param_3)
{
  GHIDRA_FRAME(0xe8);
  void *pvVar1;
  int iVar2;
#define local_e8 GHIDRA_FVAR(void *, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined1 *, 0xb4)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define local_a6 GHIDRA_FVAR(undefined1, 0xa6)
#define local_a5 GHIDRA_FVAR(undefined1, 0xa5)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_86 GHIDRA_FVAR(undefined1, 0x86)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined1 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_9 GHIDRA_FVAR(byte, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4)) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this;
    if (local_1c == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_1c * 2;
    }
    local_24 = local_e0;
    if (local_1c + param_2 < local_e0) {
      local_e4 = local_e0;
    }
    else {
      local_e4 = local_1c + param_2;
    }
    local_14 = local_e4;
    if (local_e4 == 0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)FUN_0042dee0((int)this + 0xc,local_e4,1,0);
    }
    local_20 = local_e8;
    local_ac = *(void **)this;
    local_a5 = 1;
    iVar2 = (int)param_1 - (int)local_ac;
    pvVar1 = memcpy(local_e8,local_ac,(int)param_1 - (int)local_ac);
    local_b4 = (undefined1 *)((int)pvVar1 + iVar2);
    local_a6 = 1;
    local_a4 = local_b4;
    local_18 = local_b4;
    FillCharRange(&local_b8,local_b4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined1 *)((int)pvVar1 + (iVar2 - (int)param_1));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_20;
    *(undefined1 **)((int)this + 4) = local_18;
    *(uint *)((int)this + 8) = (int)local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_9 = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1;
    local_8 = *(int *)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) - param_2);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      FUN_004c6b30(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
      local_5c = local_8 - param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove((void *)(local_8 - (local_5c - (int)param_1)),param_1,local_5c - (int)param_1);
      memset(param_1,(uint)local_9,param_2);
    }
    else {
      local_70 = *(undefined1 **)((int)this + 4);
      local_6c = local_70;
      local_64 = local_70;
      FillCharRange(&local_68,local_70,param_2 - local_10,&local_9);
      *(uint *)((int)this + 4) = (param_2 - local_10) + *(int *)((int)this + 4);
      local_a0 = *(void **)((int)this + 4);
      local_9c = local_8;
      local_98 = param_1;
      local_80 = local_8;
      local_84 = param_1;
      local_90 = local_8;
      local_8c = param_1;
      local_86 = 1;
      local_85 = 1;
      local_94 = local_a0;
      local_7c = local_a0;
      FUN_004c6b30(&local_74,param_1,local_8,local_a0);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10;
      memset(param_1,(uint)local_9,local_8 - (int)param_1);
    }
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a6
#undef local_a5
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_86
#undef local_85
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004c1520 @ 0x004c1520 (SporeApp(V2).c:92041) [frame]
void FUN_004c1520(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x138);
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
#define local_138 GHIDRA_FVAR(void *, 0x138)
#define local_134 GHIDRA_FVAR(uint, 0x134)
#define local_130 GHIDRA_FVAR(uint, 0x130)
#define local_cc GHIDRA_FVAR(undefined4 *, 0xcc)
#define local_8c GHIDRA_FVAR(undefined4 *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(undefined4 *, 0x84)
#define local_60 GHIDRA_FARR(undefined4, [2], 0x60)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint, 0x44)
#define local_40 GHIDRA_FARR(undefined4, [14], 0x40)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x38) < param_2) {
    local_50 = (*(int *)((int)this + 4) - *(int *)this) / 0x38;
    if (local_50 == 0) {
      local_130 = 1;
    }
    else {
      local_130 = local_50 << 1;
    }
    local_58 = local_130;
    if (local_50 + param_2 < local_130) {
      local_134 = local_130;
    }
    else {
      local_134 = local_50 + param_2;
    }
    local_48 = local_134;
    if (local_134 == 0) {
      local_138 = (void *)0x0;
    }
    else {
      local_138 = (void *)FUN_0042dee0((int)this + 0xc,local_134 * 0x38,4,0);
    }
    local_54 = local_138;
    local_4c = FUN_004c1d80(*(undefined4 **)this,param_1,local_138);
    FUN_004c2400(local_4c,param_2,param_3);
    local_4c = FUN_004c1d80(param_1,*(undefined4 **)((int)this + 4),
                            (void *)(param_2 * 0x38 + (int)local_4c));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = local_54;
    *(void **)((int)this + 4) = local_4c;
    *(void **)((int)this + 8) = (void *)(local_48 * 0x38 + (int)local_54);
  }
  else if (param_2 != 0) {
    FUN_0047bb70(local_40,param_3);
    local_44 = (*(int *)((int)this + 4) - (int)param_1) / 0x38;
    local_8 = *(undefined4 **)((int)this + 4);
    if (param_2 < local_44) {
      FUN_004c2380(local_60,(undefined4 *)(*(int *)((int)this + 4) + param_2 * -0x38),
                   *(undefined4 **)((int)this + 4),*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = param_2 * 0x38 + *(int *)((int)this + 4);
      local_88 = local_8;
      local_84 = local_8 + param_2 * -0xe;
      while (local_84 != param_1) {
        local_84 = local_84 + -0xe;
        local_88 = local_88 + -0xe;
        puVar2 = local_84;
        puVar3 = local_88;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
      for (local_8c = param_1; local_8c != param_1 + param_2 * 0xe; local_8c = local_8c + 0xe) {
        puVar2 = local_40;
        puVar3 = local_8c;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
    else {
      FUN_004c2400(*(void **)((int)this + 4),param_2 - local_44,local_40);
      *(uint *)((int)this + 4) = (param_2 - local_44) * 0x38 + *(int *)((int)this + 4);
      UninitializedCopyRecordRange(param_1,local_8,*(void **)((int)this + 4));
      *(uint *)((int)this + 4) = local_44 * 0x38 + *(int *)((int)this + 4);
      for (local_cc = param_1; local_cc != local_8; local_cc = local_cc + 0xe) {
        puVar2 = local_40;
        puVar3 = local_cc;
        for (iVar1 = 0xe; iVar1 != 0; iVar1 = iVar1 + -1) {
          *puVar3 = *puVar2;
          puVar2 = puVar2 + 1;
          puVar3 = puVar3 + 1;
        }
      }
    }
  }
  return;
}
#undef local_138
#undef local_134
#undef local_130
#undef local_cc
#undef local_8c
#undef local_88
#undef local_84
#undef local_60
#undef local_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_8

// FUN_004c1920 @ 0x004c1920 (SporeApp(V2).c:92151) [ci_lift, frame]
void FUN_004c1920_ghidra(uint *param_1, uint *param_2, int param_3, uint param_4_)
{
  GHIDRA_FRAME(0x38);
  undefined1 param_4 = (undefined1)param_4_;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
  
  while ((0x1c < ((int)param_2 - (int)param_1) / 0x18 && (0 < param_3))) {
    puVar8 = param_2 + -6;
    local_18 = param_1 + (((int)param_2 - (int)param_1) / 0x30) * 6;
    if (*param_1 < *local_18) {
      if ((*puVar8 <= *local_18) && (local_18 = puVar8, *puVar8 <= *param_1)) {
        local_18 = param_1;
      }
    }
    else if (*param_1 < *puVar8) {
      local_18 = param_1;
    }
    else if (*local_18 < *puVar8) {
      local_18 = puVar8;
    }
    uVar1 = *local_18;
    local_38 = param_2;
    local_34 = param_1;
    while( true ) {
      for (; *local_34 < uVar1; local_34 = local_34 + 6) {
      }
      do {
        puVar8 = local_38;
        local_38 = puVar8 + -6;
      } while (uVar1 < *local_38);
      if (local_38 <= local_34) break;
      uVar2 = *local_34;
      uVar3 = local_34[1];
      uVar4 = local_34[2];
      uVar5 = local_34[3];
      uVar6 = local_34[4];
      uVar7 = local_34[5];
      *local_34 = *local_38;
      local_34[1] = puVar8[-5];
      local_34[2] = puVar8[-4];
      local_34[3] = puVar8[-3];
      local_34[4] = puVar8[-2];
      local_34[5] = puVar8[-1];
      *local_38 = uVar2;
      puVar8[-5] = uVar3;
      puVar8[-4] = uVar4;
      puVar8[-3] = uVar5;
      puVar8[-2] = uVar6;
      puVar8[-1] = uVar7;
      local_34 = local_34 + 6;
    }
    param_3 = param_3 + -1;
    FUN_004c1920(local_34,param_2,param_3,param_4);
    param_2 = local_34;
  }
  if (param_3 == 0) {
    FUN_004c1e20(param_1,param_2,param_2);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_18

// FUN_004c1b80 @ 0x004c1b80 (SporeApp(V2).c:92223)
void FUN_004c1b80(uint *param_1, uint *param_2)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *local_10;
  uint *local_c;
  uint *local_8;
  
  local_c = param_1;
  if (param_1 != param_2) {
    while (local_10 = local_c + 6, local_10 != param_2) {
      uVar1 = *local_10;
      uVar2 = local_c[7];
      uVar3 = local_c[8];
      uVar4 = local_c[9];
      uVar5 = local_c[10];
      uVar6 = local_c[0xb];
      local_8 = local_10;
      for (; (local_8 != param_1 && (uVar1 < *local_c)); local_c = local_c + -6) {
        *local_8 = *local_c;
        local_8[1] = local_c[1];
        local_8[2] = local_c[2];
        local_8[3] = local_c[3];
        local_8[4] = local_c[4];
        local_8[5] = local_c[5];
        local_8 = local_8 + -6;
      }
      *local_8 = uVar1;
      local_8[1] = uVar2;
      local_8[2] = uVar3;
      local_8[3] = uVar4;
      local_8[4] = uVar5;
      local_8[5] = uVar6;
      local_c = local_10;
    }
  }
  return;
}

// FUN_004c1c80 @ 0x004c1c80 (SporeApp(V2).c:92269)
void FUN_004c1c80(void *this, uint param_1)
{
  uint uVar1;
  
  uVar1 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < uVar1) {
    FUN_0042e2f0(this,(void *)(*(int *)this + param_1 * 2),*(void **)((int)this + 4));
  }
  else if (uVar1 < param_1) {
    FUN_004c1ff0(this,param_1 - uVar1,0);
  }
  return;
}

// FUN_004c1ce0 @ 0x004c1ce0 (SporeApp(V2).c:92286)
void * FUN_004c1ce0(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  undefined2 *local_2c;
  void *local_24;
  undefined2 *local_20;
  
  local_24 = param_3;
  for (local_20 = param_1; local_20 != param_2; local_20 = local_20 + 0x46) {
    if (local_24 != (void *)0x0) {
      FUN_0047b950(local_24,local_20);
    }
    local_24 = (void *)((int)local_24 + 0x8c);
  }
  for (local_2c = param_1; local_2c != param_2; local_2c = local_2c + 0x46) {
  }
  return local_24;
}

// FUN_004c1d80 @ 0x004c1d80 (SporeApp(V2).c:92307)
void * FUN_004c1d80(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  undefined4 *local_58;
  void *local_50;
  undefined4 *local_4c;
  
  local_50 = param_3;
  for (local_4c = param_1; local_4c != param_2; local_4c = local_4c + 0xe) {
    if (local_50 != (void *)0x0) {
      FUN_0047bb70(local_50,local_4c);
    }
    local_50 = (void *)((int)local_50 + 0x38);
  }
  for (local_58 = param_1; local_58 != param_2; local_58 = local_58 + 0xe) {
  }
  return local_50;
}

// FUN_004c1e20 @ 0x004c1e20 (SporeApp(V2).c:92328) [ci_lift]
void FUN_004c1e20_ghidra(uint *param_1, uint *param_2, uint *param_3)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *local_3c;
  uint *local_8;
  
  FUN_004c2460((int)param_1,(int)param_2);
  for (local_8 = param_2; local_8 < param_3; local_8 = local_8 + 6) {
    if (*local_8 < *param_1) {
      uVar1 = *local_8;
      uVar2 = local_8[1];
      uVar3 = local_8[2];
      uVar4 = local_8[3];
      uVar5 = local_8[4];
      uVar6 = local_8[5];
      *local_8 = *param_1;
      local_8[1] = param_1[1];
      local_8[2] = param_1[2];
      local_8[3] = param_1[3];
      local_8[4] = param_1[4];
      local_8[5] = param_1[5];
      FUN_004c2520((int)param_1,0,((int)param_2 - (int)param_1) / 0x18,0,uVar1,uVar2,uVar3,uVar4,
                   uVar5,uVar6);
    }
  }
  for (local_3c = param_2; 1 < ((int)local_3c - (int)param_1) / 0x18; local_3c = local_3c + -6) {
    uVar1 = local_3c[-6];
    uVar2 = local_3c[-5];
    uVar3 = local_3c[-4];
    uVar4 = local_3c[-3];
    uVar5 = local_3c[-2];
    uVar6 = local_3c[-1];
    local_3c[-6] = *param_1;
    local_3c[-5] = param_1[1];
    local_3c[-4] = param_1[2];
    local_3c[-3] = param_1[3];
    local_3c[-2] = param_1[4];
    local_3c[-1] = param_1[5];
    FUN_004c2520((int)param_1,0,((int)local_3c - (int)param_1) / 0x18 + -1,0,uVar1,uVar2,uVar3,uVar4
                 ,uVar5,uVar6);
  }
  return;
}

// FUN_004c1ff0 @ 0x004c1ff0 (SporeApp(V2).c:92380) [frame]
int * FUN_004c1ff0(void *this, int param_1, uint param_2_)
{
  GHIDRA_FRAME(0x38);
  undefined2 param_2 = (undefined2)param_2_;
  undefined2 *puVar1;
#define local_34 GHIDRA_FVAR(uint *, 0x34)
#define local_30 GHIDRA_FVAR(uint, 0x30)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  local_c = (*(int *)((int)this + 8) - *(int *)this >> 1) - 1;
  if (local_c < (uint)(local_8 + param_1)) {
    local_10 = local_8 + param_1;
    if (local_c < 9) {
      local_30 = 8;
    }
    else {
      local_30 = local_c * 2;
    }
    local_14 = local_30;
    if (local_30 < local_10) {
      local_34 = &local_10;
    }
    else {
      local_34 = &local_14;
    }
    FUN_004c26d0(this,*local_34);
  }
  if (param_1 != 0) {
    local_20 = (undefined2 *)(*(int *)((int)this + 4) + 2);
    puVar1 = local_20 + param_1 + -1;
    for (; local_20 < puVar1; local_20 = local_20 + 1) {
      *local_20 = param_2;
    }
    **(undefined2 **)((int)this + 4) = param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1 * 2;
    **(undefined2 **)((int)this + 4) = 0;
  }
  return this;
}
#undef local_34
#undef local_30
#undef local_20
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004c2100 @ 0x004c2100 (SporeApp(V2).c:92428) [frame]
void FUN_004c2100(void *this, uint *param_1)
{
  GHIDRA_FRAME(0xa0);
  uint uVar1;
#define local_a0 GHIDRA_FVAR(uint, 0xa0)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
  
  if ((uint *)((int)this + 0xc) == param_1 + 3) {
    uVar1 = *(uint *)this;
    *(uint *)this = *param_1;
    *param_1 = uVar1;
    uVar1 = *(uint *)((int)this + 4);
    *(uint *)((int)this + 4) = param_1[1];
    param_1[1] = uVar1;
    uVar1 = *(uint *)((int)this + 8);
    *(uint *)((int)this + 8) = param_1[2];
    param_1[2] = uVar1;
  }
  else {
    UIntVector_UIntVector(&local_1c,this);
    FUN_004c2740(this,param_1);
    FUN_004c2740(param_1,&local_1c);
    for (local_a0 = local_1c; local_a0 < local_18; local_a0 = local_a0 + 4) {
    }
    FUN_004c0b80((int *)&local_1c);
  }
  return;
}
#undef local_a0
#undef local_1c
#undef local_18

// FUN_004c22a0 @ 0x004c22a0 (SporeApp(V2).c:92460)
undefined4 * FUN_004c22a0(undefined4 *param_1, undefined2 *param_2, undefined2 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x46) {
    if (local_8 != (void *)0x0) {
      FUN_0047b950(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x8c);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004c2320 @ 0x004c2320 (SporeApp(V2).c:92479)
void FUN_004c2320(void *param_1, int param_2, undefined2 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0047b950(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x8c);
  }
  return;
}

// FUN_004c2380 @ 0x004c2380 (SporeApp(V2).c:92496)
undefined4 * FUN_004c2380(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, void *param_4)
{
  void *local_8;
  
  local_8 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0xe) {
    if (local_8 != (void *)0x0) {
      FUN_0047bb70(local_8,param_2);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  *param_1 = local_8;
  return param_1;
}

// FUN_004c2400 @ 0x004c2400 (SporeApp(V2).c:92515)
void FUN_004c2400(void *param_1, int param_2, undefined4 *param_3)
{
  void *local_8;
  
  local_8 = param_1;
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (local_8 != (void *)0x0) {
      FUN_0047bb70(local_8,param_3);
    }
    local_8 = (void *)((int)local_8 + 0x38);
  }
  return;
}

// FUN_004c2460 @ 0x004c2460 (SporeApp(V2).c:92532) [ci_lift]
void FUN_004c2460_ghidra(int param_1, int param_2)
{
  int iVar1;
  uint *puVar2;
  int local_c;
  
  iVar1 = (param_2 - param_1) / 0x18;
  if (1 < iVar1) {
    local_c = (iVar1 + -2 >> 1) + 1;
    do {
      local_c = local_c + -1;
      puVar2 = (uint *)(local_c * 0x18 + param_1);
      FUN_004c2520(param_1,local_c,iVar1,local_c,*puVar2,puVar2[1],puVar2[2],puVar2[3],puVar2[4],
                   puVar2[5]);
    } while (local_c != 0);
  }
  return;
}

// FUN_004c26d0 @ 0x004c26d0 (SporeApp(V2).c:92618) [ci_lift, frame]
void FUN_004c26d0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x58);
#define local_58 GHIDRA_FVAR(uint *, 0x58)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  local_8 = *(int *)((int)this + 4) - *(int *)this >> 1;
  if (param_1 < local_8) {
    local_58 = &local_8;
  }
  else {
    local_58 = &param_1;
  }
  param_1 = *local_58 + 1;
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 1) < param_1) {
    FUN_004c29c0(this,param_1);
  }
  return;
}
#undef local_58
#undef local_8

// FUN_004c2740 @ 0x004c2740 (SporeApp(V2).c:92640)
uint * FUN_004c2740(void *this, uint *param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  void *pvVar4;
  void *local_bc;
  uint local_48;
  
  if (param_1 != this) {
    uVar3 = (int)(param_1[1] - *param_1) >> 2;
    if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 2) < uVar3) {
      pvVar4 = Vec4Base_AllocCopyB(this,uVar3,(void *)*param_1,param_1[1]);
      for (local_48 = *(uint *)this; local_48 < *(uint *)((int)this + 4); local_48 = local_48 + 4) {
      }
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (iVar1 != *(int *)((int)this + 0x10))) {
        FUN_00f47380(iVar1);
      }
      *(void **)this = pvVar4;
      *(uint *)((int)this + 8) = *(int *)this + uVar3 * 4;
    }
    else if ((uint)(*(int *)((int)this + 4) - *(int *)this >> 2) < uVar3) {
      memcpy(*(void **)this,(void *)*param_1,
             (*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4) - (int)*param_1);
      FUN_00511f70((void *)(*param_1 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),param_1[1]
                   ,*(void **)((int)this + 4));
    }
    else {
      uVar2 = param_1[1];
      pvVar4 = (void *)*param_1;
      local_bc = memcpy(*(void **)this,pvVar4,uVar2 - (int)pvVar4);
      for (local_bc = (void *)((int)local_bc + ((int)(uVar2 - (int)pvVar4) >> 2) * 4);
          local_bc < *(void **)((int)this + 4); local_bc = (void *)((int)local_bc + 4)) {
      }
    }
    *(uint *)((int)this + 4) = *(int *)this + uVar3 * 4;
  }
  return this;
}

// FUN_004c29c0 @ 0x004c29c0 (SporeApp(V2).c:92684) [frame]
void FUN_004c29c0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  undefined2 *puVar1;
  int iVar2;
  void *_Src;
  void *_Dst;
#define local_18 GHIDRA_FARR(void *, [5], 0x18)
  
  if ((param_1 == 0xffffffff) || (param_1 <= (uint)(*(int *)((int)this + 4) - *(int *)this >> 1))) {
    if (param_1 < (uint)(*(int *)((int)this + 4) - *(int *)this >> 1)) {
      FUN_004c1c80(this,param_1);
    }
    WString_WString(local_18,this);
    FUN_004c2ad0(this,local_18);
    FUN_004292a0((int *)local_18);
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 << 1,"Editor",0);
    iVar2 = *(int *)((int)this + 4);
    _Src = *(void **)this;
    memcpy(_Dst,_Src,(iVar2 - (int)_Src >> 1) << 1);
    puVar1 = (undefined2 *)((int)_Dst + (iVar2 - (int)_Src >> 1) * 2);
    *puVar1 = 0;
    FUN_004292a0(this);
    *(void **)this = _Dst;
    *(undefined2 **)((int)this + 4) = puVar1;
    *(void **)((int)this + 8) = (void *)((int)_Dst + param_1 * 2);
  }
  return;
}
#undef local_18

// FUN_004c2ad0 @ 0x004c2ad0 (SporeApp(V2).c:92718) [frame]
void FUN_004c2ad0(void *this, void **param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
#define local_18 GHIDRA_FVAR(void *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
  
  if ((void **)((int)this + 0xc) == param_1 + 3) {
    pvVar1 = *(void **)this;
    *(void **)this = *param_1;
    *param_1 = pvVar1;
    pvVar1 = *(void **)((int)this + 4);
    *(void **)((int)this + 4) = param_1[1];
    param_1[1] = pvVar1;
    pvVar1 = *(void **)((int)this + 8);
    *(void **)((int)this + 8) = param_1[2];
    param_1[2] = pvVar1;
  }
  else {
    WString_WString(&local_18,this);
    if (param_1 != this) {
      FUN_0042f920(this,*param_1,param_1[1]);
    }
    if (&local_18 != param_1) {
      FUN_0042f920(param_1,local_18,local_14);
    }
    FUN_004292a0((int *)&local_18);
  }
  return;
}
#undef local_18
#undef local_14

// FUN_004c2bc0 @ 0x004c2bc0 (SporeApp(V2).c:92751) [vcall_this]
undefined4 * FUN_004c2bc0(undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 *local_24;
  undefined4 *local_1c;
  
  *param_1 = &PTR_purecall_013eb938;
  *param_1 = &PTR_purecall_013f1ab0;
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013f032c;
  param_1[1] = &PTR_LAB_013f031c;
  param_1[4] = 0;
  param_1[5] = 0;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x130,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_1c = (undefined4 *)0x0;
  }
  else {
    local_1c = FUN_004cc190(puVar1);
  }
  piVar2 = param_1 + 6;
  *piVar2 = (int)local_1c;
  if (*piVar2 != 0) {
    (*(code *)**(undefined4 **)(*piVar2 + 0xbc))((void *)(*piVar2 + 0xbc));
  }
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x130,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    local_24 = FUN_004cc190(puVar1);
  }
  piVar2 = param_1 + 7;
  *piVar2 = (int)local_24;
  if (*piVar2 != 0) {
    (*(code *)**(undefined4 **)(*piVar2 + 0xbc))((void *)(*piVar2 + 0xbc));
  }
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  ByteFixedBuf_Identity(param_1 + 0xb);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  ByteFixedBuf_Identity(param_1 + 0x10);
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  ByteFixedBuf_Identity(param_1 + 0x15);
  piVar2 = param_1 + 0x17;
  *piVar2 = 0;
  if (*piVar2 != 0) {
    *(int *)(*piVar2 + 4) = *(int *)(*piVar2 + 4) + 1;
  }
  param_1[0x18] = 0xca9bb36f;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0x3ce56042;
  param_1[0x1f] = 0x3d4ccccd;
  param_1[0x20] = 0x3ce56042;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)(param_1[6] + 300) = 1;
  return param_1;
}

// FUN_004c2e80 @ 0x004c2e80 (SporeApp(V2).c:92824)
undefined4 * FUN_004c2e80(void *this, uint param_1)
{
  FUN_004c2eb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004c2eb0 @ 0x004c2eb0 (SporeApp(V2).c:92838) [vcall_this]
void FUN_004c2eb0(undefined4 *param_1)
{
  undefined4 *puVar1;
  char cVar2;
  void *this;
  int *piVar3;
  int iVar4;
  
  *param_1 = &PTR_FUN_013f032c;
  param_1[1] = &PTR_LAB_013f031c;
  cVar2 = FUN_004c58b0((int)param_1);
  if (cVar2 != '\0') {
    iVar4 = param_1[0x17];
    this = (void *)FUN_00401080();
    nSPSkinner_cPaintSystem_CancelPaintRequest(this,iVar4);
    piVar3 = param_1 + 0x17;
    if (*piVar3 != 0) {
      puVar1 = (undefined4 *)*piVar3;
      *piVar3 = 0;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00453540(puVar1);
      }
    }
  }
  if (param_1[0x1d] != 0) {
    FUN_00402420(param_1[0x1d]);
  }
  if (param_1[0x1c] != 0) {
    FUN_00402420(param_1[0x1c]);
  }
  if (param_1[0x17] != 0) {
    FUN_00453540((undefined4 *)param_1[0x17]);
  }
  FUN_004c5f40(param_1 + 0x12);
  FUN_004e1bf0(param_1 + 0xd);
  FUN_0041e090(param_1 + 8);
  if (param_1[7] != 0) {
    (**(code **)(*(int *)(param_1[7] + 0xbc) + 4))((void *)(param_1[7] + 0xbc));
  }
  if (param_1[6] != 0) {
    (**(code **)(*(int *)(param_1[6] + 0xbc) + 4))((void *)(param_1[6] + 0xbc));
  }
  param_1[1] = &PTR_FUN_013ec458;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_004c44c0 @ 0x004c44c0 (SporeApp(V2).c:93320) [frame]
undefined4 * FUN_004c44c0(void *this, int param_1, int param_2)
{
  GHIDRA_FRAME(0x50);
  undefined4 *puVar1;
#define local_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_8 GHIDRA_FVAR(undefined4 *, 0x8)
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x130,"Editor",0);
  if (puVar1 == (undefined4 *)0x0) {
    local_4c = (undefined4 *)0x0;
  }
  else {
    local_4c = FUN_004cc190(puVar1);
  }
  local_8 = local_4c;
  FUN_004cd020(local_4c,0xca9bb36f);
  FUN_004cc470(local_8,param_2,0xefeb80ec,0);
  FUN_004cd060(local_8,*(float *)((int)this + 0x7c),*(float *)((int)this + 0x80));
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  push_back_0173a0(&local_1c,&param_1);
  FUN_0048ccf0(param_1,&local_1c);
  FUN_004cc540(local_8,(int *)&local_1c,'\0');
  FUN_004cc7d0(local_8,*(int **)(param_1 + 0x18));
  puVar1 = local_8;
  for (local_38 = local_1c; local_38 < local_18; local_38 = local_38 + 4) {
  }
  FUN_00425990((int *)&local_1c);
  return puVar1;
}
#undef local_4c
#undef local_38
#undef local_1c
#undef local_18
#undef local_14
#undef local_8

// FUN_004c45d0 @ 0x004c45d0 (SporeApp(V2).c:93358)
undefined4 FUN_004c45d0(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x18) + 0xe0);
  }
  else if (param_1 == 1) {
    uVar1 = *(undefined4 *)(*(int *)((int)this + 0x1c) + 0xe0);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004c4630 @ 0x004c4630 (SporeApp(V2).c:93377)
undefined1 FUN_004c4630(int param_1)
{
  return *(undefined1 *)(param_1 + 0x84);
}

// FUN_004c4650 @ 0x004c4650 (SporeApp(V2).c:93387) [ci_lift, frame, regvars, vcall_this]
void FUN_004c4650_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x38);
  char param_1 = (char)param_1_;
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  void *this_00;
  int *piVar5;
  undefined4 *puVar6;
  int *extraout_EDX;
  int *extraout_EDX_00;
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined1, [8], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
  
  if ((param_1 == '\0') || (*(char *)((int)this + 0x84) != '\0')) {
    if ((param_1 == '\0') && (*(char *)((int)this + 0x84) != '\0')) {
      cVar3 = FUN_004c58b0((int)this);
      if (cVar3 != '\0') {
        iVar4 = *(int *)((int)this + 0x5c);
        this_00 = (void *)FUN_00401080();
        nSPSkinner_cPaintSystem_CancelPaintRequest(this_00,iVar4);
      }
      iVar4 = FUN_00401080();
      FUN_005227a0(iVar4,extraout_EDX_00);
      piVar5 = (int *)((int)this + 0x5c);
      if (*piVar5 != 0) {
        puVar6 = (undefined4 *)*piVar5;
        *piVar5 = 0;
        if (puVar6 != (undefined4 *)0x0) {
          FUN_00453540(puVar6);
        }
      }
      *(undefined1 *)((int)this + 0x84) = 0;
    }
  }
  else {
    local_34 = local_34 & 0xffff0000;
    FUN_004c38e0(this,0,'\x01',local_34);
    FUN_004ca6e0(*(int *)((int)this + 0x1c));
    FUN_004cb340(*(int *)((int)this + 0x1c));
    FUN_004cb820(*(int *)((int)this + 0x1c));
    iVar4 = *(int *)(*(int *)(*(int *)((int)this + 0x1c) + 8) + 0x98);
    local_c = *(int *)(*(int *)((int)this + 0x1c) + 0xc0);
    iVar1 = *(int *)(*(int *)((int)this + 0x1c) + 8);
    local_8 = (*(int *)(iVar1 + 0x9c) - *(int *)(iVar1 + 0x98)) / 0x8c;
    local_20 = (int *)0x0;
    local_1c = (int *)0x0;
    local_18 = 0;
    ByteFixedBuf_Identity(local_14);
    puVar6 = (undefined4 *)(*(int *)((int)this + 0x1c) + 0xa4);
    FUN_00426280(puVar6,(int *)*puVar6,*(int **)(*(int *)((int)this + 0x1c) + 0xa8));
    FUN_0041ee90((void *)(*(int *)((int)this + 0x1c) + 0xa4),local_8);
    for (local_28 = 0; local_28 < (int)local_8; local_28 = local_28 + 1) {
      if ((*(ushort *)(iVar4 + 8 + local_28 * 0x8c) & 1) == 0) {
        puVar6 = *(undefined4 **)(*(int *)(local_c + local_28 * 4) + 0x10);
        FUN_00426280(&local_20,local_20,local_1c);
        (**(code **)(*(int *)*puVar6 + 0xf4))((void *)(*puVar6), puVar6,&local_20);
        bVar2 = FUN_00526430((int *)&local_20);
        if (!bVar2) {
          piVar5 = (int *)(*(int *)(*(int *)((int)this + 0x1c) + 0xa4) + local_28 * 4);
          iVar1 = *local_20;
          if (iVar1 != *piVar5) {
            puVar6 = (undefined4 *)*piVar5;
            if (iVar1 != 0) {
              LOCK();
              *(int *)(iVar1 + 4) = *(int *)(iVar1 + 4) + 1;
              UNLOCK();
            }
            *piVar5 = iVar1;
            if (puVar6 != (undefined4 *)0x0) {
              FUN_00404f90(puVar6);
            }
          }
        }
      }
    }
    iVar4 = FUN_00401080();
    FUN_005227a0(iVar4,extraout_EDX);
    *(undefined1 *)((int)this + 0x84) = 1;
    FUN_0041eb80((int *)&local_20);
  }
  return;
}
#undef local_34
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef local_8

// FUN_004c49e0 @ 0x004c49e0 (SporeApp(V2).c:93480)
undefined4 FUN_004c49e0(void *this, int param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0) {
    uVar1 = *(undefined4 *)((int)this + 0x18);
  }
  else if (param_1 == 1) {
    uVar1 = *(undefined4 *)((int)this + 0x1c);
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}

// FUN_004c4d30 @ 0x004c4d30 (SporeApp(V2).c:93637) [ci_lift, frame]
int FUN_004c4d30_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x60);
#define local_5c GHIDRA_FVAR(undefined4, 0x5c)
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(int *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined1 *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_44 = param_1;
  local_40 = this;
  if (param_1 == 0) {
    local_20 = (undefined1 *)&local_5c;
    local_5c = param_2;
    local_58 = param_3;
    local_54 = param_4;
    local_24 = *(int *)((int)this + 0x18);
    local_8 = FUN_004ccb70(local_24);
  }
  else if (param_1 == 1) {
    local_28 = (undefined1 *)&local_5c;
    local_5c = param_2;
    local_58 = param_3;
    local_54 = param_4;
    local_2c = *(int *)((int)this + 0x1c);
    local_8 = FUN_004ccb70(local_2c);
  }
  else if (param_1 == 2) {
    local_8 = 0;
    local_10 = 0;
    local_30 = (int *)((int)this + 0x48);
    local_c = *(int *)((int)this + 0x4c) - *local_30 >> 3;
    for (; (local_8 == 0 && (local_10 < local_c)); local_10 = local_10 + 1) {
      if (*(int *)(*(int *)((int)local_40 + 0x48) + local_10 * 8) != 0) {
        local_34 = (undefined1 *)&local_5c;
        local_5c = param_2;
        local_58 = param_3;
        local_54 = param_4;
        local_38 = *(int *)((int)local_40 + 0x48) + local_10 * 8;
        local_3c = *(int *)(local_38 + 4);
        local_50 = FUN_004ccb70(local_3c);
        local_8 = local_50;
      }
    }
  }
  else {
    local_8 = 0;
  }
  return local_8;
}
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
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
#undef local_10
#undef local_c
#undef local_8

// FUN_004c4eb0 @ 0x004c4eb0 (SporeApp(V2).c:93703)
void FUN_004c4eb0(void *param_1)
{
  bool bVar1;
  
  FUN_004c4650(param_1,'\0');
  *(undefined4 *)((int)param_1 + 0x10) = 0;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  if (*(int *)((int)param_1 + 0x18) != 0) {
    FUN_004cced0(*(int *)((int)param_1 + 0x18));
  }
  if (*(int *)((int)param_1 + 0x1c) != 0) {
    FUN_004cced0(*(int *)((int)param_1 + 0x1c));
  }
  while( true ) {
    bVar1 = FUN_00526430((int *)((int)param_1 + 0x48));
    if (bVar1) break;
    FUN_004cced0(*(int *)(*(int *)((int)param_1 + 0x4c) + -4));
    FUN_004c6070((int)param_1 + 0x48);
  }
  return;
}

// FUN_004c4f60 @ 0x004c4f60 (SporeApp(V2).c:93728)
void FUN_004c4f60(void *this, undefined4 param_1)
{
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  *(undefined4 *)((int)this + 0x60) = param_1;
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_004cd020(*(void **)((int)this + 0x18),*(undefined4 *)((int)this + 0x60));
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004cd020(*(void **)((int)this + 0x1c),*(undefined4 *)((int)this + 0x60));
  }
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x48);
  for (; local_c < iVar1 - iVar2 >> 3; local_c = local_c + 1) {
    FUN_004cd020(*(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4),
                 *(undefined4 *)((int)this + 0x60));
  }
  return;
}

// FUN_004c5030 @ 0x004c5030 (SporeApp(V2).c:93754)
void FUN_004c5030(void *this, undefined4 param_1, int param_2)
{
  void *this_00;
  int *local_24;
  int local_c;
  
  local_c = 0;
  do {
    if (*(int *)((int)this + 0x4c) - *(int *)((int)this + 0x48) >> 3 <= local_c) {
      return;
    }
    if (*(int *)(*(int *)((int)this + 0x48) + local_c * 8) != 0) {
      this_00 = *(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4);
      for (local_24 = *(int **)((int)this_00 + 0xc0);
          (local_24 != *(int **)((int)this_00 + 0xc4) && (*local_24 != param_2));
          local_24 = local_24 + 1) {
      }
      if (local_24 != *(int **)((int)this_00 + 0xc4)) {
        FUN_004cd020(this_00,param_1);
        return;
      }
    }
    local_c = local_c + 1;
  } while( true );
}

// FUN_004c5100 @ 0x004c5100 (SporeApp(V2).c:93783)
void FUN_004c5100(void *this, double param_1_, double param_2_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  int iVar1;
  int iVar2;
  undefined4 local_c;
  
  *(float *)((int)this + 0x78) = param_2;
  *(float *)((int)this + 0x7c) = param_1;
  *(float *)((int)this + 0x80) = param_2;
  if (*(int *)((int)this + 0x18) != 0) {
    FUN_004cd060(*(void **)((int)this + 0x18),param_2,param_2);
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_004cd060(*(void **)((int)this + 0x1c),param_1,param_2);
  }
  local_c = 0;
  iVar1 = *(int *)((int)this + 0x4c);
  iVar2 = *(int *)((int)this + 0x48);
  for (; local_c < iVar1 - iVar2 >> 3; local_c = local_c + 1) {
    FUN_004cd060(*(void **)(*(int *)((int)this + 0x48) + local_c * 8 + 4),param_1,param_2);
  }
  return;
}

// FUN_004c5200 @ 0x004c5200 (SporeApp(V2).c:93813) [frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined1 FUN_004c5200(void *this, void *param_1)
{
  GHIDRA_FRAME(0x100);
  undefined4 *puVar1;
  char cVar2;
  bool bVar3;
  void *this_00;
  float *pfVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  uint uVar9;
  int *piVar10;
  int iVar11;
  int **ppiVar12;
#define local_100 GHIDRA_FVAR(undefined1, 0x100)
#define local_fc GHIDRA_FVAR(int *, 0xfc)
#define local_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_45 GHIDRA_FVAR(undefined1, 0x45)
#define local_44 GHIDRA_FARR(undefined4, [3], 0x44)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(undefined4 *, 0x30)
#define local_2c GHIDRA_FARR(undefined4, [3], 0x2c)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FARR(int, [3], 0x18)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  if (*(char *)((int)this + 0x84) == '\0') {
    local_45 = 0;
  }
  else {
    if ((*(int *)((int)this + 0x5c) != 0) && (cVar2 = FUN_004c58b0((int)this), cVar2 != '\0')) {
      iVar11 = *(int *)((int)this + 0x5c);
      this_00 = (void *)FUN_00401080();
      nSPSkinner_cPaintSystem_CancelPaintRequest(this_00,iVar11);
      piVar10 = (int *)((int)this + 0x5c);
      if (*piVar10 != 0) {
        puVar1 = (undefined4 *)*piVar10;
        *piVar10 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00453540(puVar1);
        }
      }
    }
    pfVar4 = (float *)FUN_004adca0(param_1,local_2c,0);
    FUN_004615e0(*(undefined4 *)((int)this + 100),*(uint *)((int)this + 0x6c),(int *)0x0,(int *)0x0,
                 pfVar4);
    local_30 = (undefined4 *)DoAllocateBuckets_e68c90(0x84,"Editor",0);
    if (local_30 == (undefined4 *)0x0) {
      local_64 = (undefined4 *)0x0;
    }
    else {
      local_64 = FUN_0051df40(local_30);
    }
    piVar10 = (int *)((int)this + 0x5c);
    if (local_64 != (undefined4 *)*piVar10) {
      puVar1 = (undefined4 *)*piVar10;
      if (local_64 != (undefined4 *)0x0) {
        local_64[1] = local_64[1] + 1;
      }
      *piVar10 = (int)local_64;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00453540(puVar1);
      }
    }
    iVar11 = *(int *)((int)this + 0x1c);
    piVar10 = (int *)(*(int *)((int)this + 0x5c) + 8);
    if (iVar11 != *piVar10) {
      puVar1 = (undefined4 *)*piVar10;
      if (iVar11 != 0) {
        LOCK();
        *(int *)(iVar11 + 4) = *(int *)(iVar11 + 4) + 1;
        UNLOCK();
      }
      *piVar10 = iVar11;
      if (puVar1 != (undefined4 *)0x0) {
        FUN_00404f90(puVar1);
      }
    }
    iVar11 = *(int *)((int)this + 0x5c);
    *(undefined4 *)(iVar11 + 0xc) = *(undefined4 *)((int)this + 100);
    *(undefined4 *)(iVar11 + 0x10) = *(undefined4 *)((int)this + 0x68);
    *(undefined4 *)(iVar11 + 0x14) = *(undefined4 *)((int)this + 0x6c);
    local_34 = 0x40;
    local_38 = FUN_006a2660(DAT_015fd918,0xb8864eac);
    if (local_38 < local_34) {
      local_fc = &local_34;
    }
    else {
      local_fc = &local_38;
    }
    *(int *)(*(int *)((int)this + 0x5c) + 0x5c) = *local_fc;
    *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x60) = 0xffffffff;
    if ((*(int *)((int)param_1 + 0x10) == 0x3d97a8e4) ||
       (bVar3 = FUN_006a25a0(DAT_015fd918,0x2853e342), !bVar3)) {
      local_100 = 0;
    }
    else {
      local_100 = 1;
    }
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x65) = local_100;
    *(bool *)(*(int *)((int)this + 0x5c) + 0x66) = *(int *)((int)param_1 + 0x10) != 0x438f6347;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x67) = 1;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x68) = 0;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x69) = 0;
    *(undefined1 *)(*(int *)((int)this + 0x5c) + 0x6a) = 1;
    for (local_18[2] = 0; local_18[2] < 3; local_18[2] = local_18[2] + 1) {
      iVar11 = *(int *)((int)this + 0x5c);
      puVar5 = FUN_004adca0(param_1,local_44,local_18[2]);
      puVar1 = (undefined4 *)(iVar11 + 0x38 + local_18[2] * 0xc);
      *puVar1 = *puVar5;
      puVar1[1] = puVar5[1];
      puVar1[2] = puVar5[2];
      iVar11 = *(int *)((int)this + 0x5c);
      uVar6 = FUN_004adc60(param_1,local_18[2]);
      *(undefined4 *)(iVar11 + 0x18 + local_18[2] * 4) = uVar6;
      iVar11 = *(int *)((int)this + 0x5c);
      uVar6 = FUN_004adc80(param_1,local_18[2]);
      *(undefined4 *)(iVar11 + 0x28 + local_18[2] * 4) = uVar6;
    }
    local_8 = (int *)0x0;
    piVar7 = (int *)PropertyManager();
    piVar10 = local_8;
    if (local_8 != (int *)0x0) {
      local_8 = (int *)0x0;
      (**(code **)(*piVar10 + 4))((void *)(piVar10));
    }
    ppiVar12 = &local_8;
    uVar6 = DAT_015d8de8;
    uVar8 = FUN_00432f10(*(int *)((int)param_1 + 0x58));
    cVar2 = (**(code **)(*piVar7 + 0x2c))((void *)(piVar7), uVar8,uVar6,ppiVar12);
    if (cVar2 != '\0') {
      local_18[0] = 0;
      local_18[1] = 0x5e68c2e;
      uVar9 = FUN_006a0840(local_8,(int *)0x5e68c2e,(int)local_18,&local_1c,uVar8);
      if ((uVar9 & 0xff) != 0) {
        for (local_20 = 0; (local_20 < 3 && (local_20 < local_18[0])); local_20 = local_20 + 1) {
          if (*(int *)(*(int *)((int)this + 0x5c) + 0x18 + local_20 * 4) == 0) {
            *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x18 + local_20 * 4) =
                 *(undefined4 *)(local_1c + local_20 * 4);
          }
        }
      }
    }
    if (*(int *)((int)param_1 + 0x10) == 0x2b978c46) {
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x24) = 0xd723b947;
    }
    if (*(int *)((int)param_1 + 0x10) == 0x3d97a8e4) {
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x24) = 0;
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x20) = 0;
      *(undefined4 *)(*(int *)((int)this + 0x5c) + 0x1c) = 0;
    }
    piVar10 = (int *)FUN_00401010();
    local_9 = (**(code **)(*piVar10 + 100))((void *)(piVar10), *(undefined4 *)((int)this + 0x5c));
    if (local_9 == '\0') {
      piVar10 = (int *)((int)this + 0x5c);
      if (*piVar10 != 0) {
        puVar1 = (undefined4 *)*piVar10;
        *piVar10 = 0;
        if (puVar1 != (undefined4 *)0x0) {
          FUN_00453540(puVar1);
        }
      }
      local_45 = 0;
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))((void *)(local_8));
      }
    }
    else {
      if (local_8 != (int *)0x0) {
        (**(code **)(*local_8 + 4))((void *)(local_8));
      }
      local_45 = 1;
    }
  }
  return local_45;
}
#undef local_100
#undef local_fc
#undef local_64
#undef local_45
#undef local_44
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_9
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_004c58b0 @ 0x004c58b0 (SporeApp(V2).c:93997)
undefined1 FUN_004c58b0(int param_1)
{
  undefined1 local_18;
  
  if (((*(int *)(param_1 + 0x5c) == 0) || (*(char *)(*(int *)(param_1 + 0x5c) + 0x6b) != '\0')) ||
     (*(char *)(*(int *)(param_1 + 0x5c) + 0x6c) != '\0')) {
    local_18 = 0;
  }
  else {
    local_18 = 1;
  }
  return local_18;
}

// FUN_004c5910 @ 0x004c5910 (SporeApp(V2).c:94014)
void FUN_004c5910(void *this, int *param_1, int *param_2)
{
  if (param_1 != (int *)0x0) {
    *param_1 = *(int *)((int)this + 0x70);
    LOCK();
    *(int *)(*param_1 + 8) = *(int *)(*param_1 + 8) + 1;
    UNLOCK();
  }
  if (param_2 != (int *)0x0) {
    *param_2 = *(int *)((int)this + 0x74);
    LOCK();
    *(int *)(*param_2 + 8) = *(int *)(*param_2 + 8) + 1;
    UNLOCK();
  }
  return;
}

// FUN_004c5980 @ 0x004c5980 (SporeApp(V2).c:94038) [ci_lift, frame, vcall_this]
undefined4 FUN_004c5980_ghidra(void *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 uVar5;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(char *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_24 = (undefined4 *)0x0;
  uVar5 = FUN_00472b00((int *)&local_c,param_2);
  piVar1 = (int *)uVar5;
  uVar5 = FUN_00472b00((int *)&local_10,(int)((ulonglong)uVar5 >> 0x20));
  FUN_004c5910(param_1,(int *)uVar5,piVar1);
  local_20 = (char *)0x0;
  local_1c = 0;
  local_18 = 0;
  FUN_004b5540((int *)&local_20);
  FUN_00472fe0(&local_20,"%ls/%ls__diffuse.tga");
  puVar3 = local_10;
  if ((*(byte *)(local_10 + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  FUN_007b2380(local_20,(int *)*puVar3);
  FUN_00472fe0(&local_20,"%ls/%ls__normal.tga");
  puVar3 = local_c;
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar1 = (int *)FUN_0067dd60();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  FUN_007b2380(local_20,(int *)*puVar3);
  local_8 = 0x40622100;
  piVar1 = (int *)FUN_0067dd60();
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  }
  if ((*(byte *)(local_c + 1) & 1) == 0) {
    piVar2 = (int *)FUN_0067dd60();
    (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
  }
  puVar3 = (undefined4 *)(**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  if ((puVar3 != (undefined4 *)0x0) && (local_24 = puVar3, puVar3 != (undefined4 *)0x0)) {
    LOCK();
    puVar3[2] = puVar3[2] + 1;
    UNLOCK();
  }
  puVar3 = local_24;
  if (local_24 != (undefined4 *)0x0) {
    LOCK();
    local_24[2] = local_24[2] + 1;
    UNLOCK();
  }
  if (local_c != (undefined4 *)0x0) {
    LOCK();
    local_c[2] = local_c[2] + 1;
    UNLOCK();
  }
  uVar4 = CopyAlphaChannelToGrayscale(local_c,local_24);
  if ((char)uVar4 != '\0') {
    FUN_00472fe0(&local_20,"%ls/%ls__specular.tga");
    if ((*(byte *)(local_24 + 1) & 1) == 0) {
      piVar1 = (int *)FUN_0067dd60();
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    }
    FUN_007b2380(local_20,(int *)*local_24);
  }
  if ((local_24 != (undefined4 *)0x0) && (local_24 = (undefined4 *)0x0, puVar3 != (undefined4 *)0x0)
     ) {
    FUN_00402420((int)puVar3);
  }
  uVar4 = FUN_00530670((int *)&local_20);
  if (local_24 != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_24);
    uVar4 = (undefined4)uVar5;
  }
  if (local_c != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_c);
    uVar4 = (undefined4)uVar5;
  }
  if (local_10 != (undefined4 *)0x0) {
    uVar5 = FUN_00402420((int)local_10);
    uVar4 = (undefined4)uVar5;
  }
  return uVar4;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_004c5d50 @ 0x004c5d50 (SporeApp(V2).c:94137) [vcall_this]
void FUN_004c5d50(int *param_1)
{
  if (*param_1 != 0) {
    (**(code **)(*(int *)(*param_1 + 0xbc) + 4))((void *)(*param_1 + 0xbc));
  }
  return;
}

// FUN_004c5d80 @ 0x004c5d80 (SporeApp(V2).c:94148) [vcall_this]
int * FUN_004c5d80(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != *(int *)this) {
    iVar1 = *(int *)this;
    if (param_1 != 0) {
      (*(code *)**(undefined4 **)(param_1 + 0xbc))((void *)(param_1 + 0xbc));
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 0xbc) + 4))((void *)(iVar1 + 0xbc));
    }
  }
  return this;
}

// FUN_004c5df0 @ 0x004c5df0 (SporeApp(V2).c:94168)
void FUN_004c5df0(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0xa0;
  return;
}

// FUN_004c5e30 @ 0x004c5e30 (SporeApp(V2).c:94180)
void FUN_004c5e30(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x200;
  return;
}

// FUN_004c5e70 @ 0x004c5e70 (SporeApp(V2).c:94192)
void FUN_004c5e70(int *param_1)
{
  param_1[5] = 0;
  *param_1 = (int)(param_1 + 6);
  param_1[1] = *param_1;
  param_1[2] = *param_1 + 0x100;
  return;
}

// FUN_004c5eb0 @ 0x004c5eb0 (SporeApp(V2).c:94204) [frame]
void FUN_004c5eb0(void *param_1)
{
  GHIDRA_FRAME(0x40);
  ushort *puVar1;
#define local_40 GHIDRA_FARR(undefined2, [28], 0x40)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (*(uint *)((int)param_1 + 4) < *(uint *)((int)param_1 + 8)) {
    local_8 = *(undefined2 **)((int)param_1 + 4);
    *(int *)((int)param_1 + 4) = *(int *)((int)param_1 + 4) + 0x38;
    if (local_8 != (undefined2 *)0x0) {
      FUN_00409930(local_8);
    }
  }
  else {
    puVar1 = FUN_00409930(local_40);
    FUN_00423960(param_1,*(ushort **)((int)param_1 + 4),puVar1);
  }
  return;
}
#undef local_40
#undef local_8

// FUN_004c5f40 @ 0x004c5f40 (SporeApp(V2).c:94229) [vcall_this]
void FUN_004c5f40(uint *param_1)
{
  uint uVar1;
  uint local_c;
  
  uVar1 = param_1[1];
  for (local_c = *param_1; local_c < uVar1; local_c = local_c + 8) {
    if (*(int *)(local_c + 4) != 0) {
      (**(code **)(*(int *)(*(int *)(local_c + 4) + 0xbc) + 4))((void *)(*(int *)(local_c + 4) + 0xbc));
    }
  }
  RawVec8_dealloc((int *)param_1);
  return;
}

// FUN_004c5fc0 @ 0x004c5fc0 (SporeApp(V2).c:94247) [vcall_this]
void FUN_004c5fc0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  if (*(uint *)((int)this + 4) < *(uint *)((int)this + 8)) {
    puVar1 = *(undefined4 **)((int)this + 4);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      piVar2 = puVar1 + 1;
      *piVar2 = param_1[1];
      if (*piVar2 != 0) {
        (*(code *)**(undefined4 **)(*piVar2 + 0xbc))((void *)(*piVar2 + 0xbc));
      }
    }
  }
  else {
    FUN_004c6190(this,*(undefined4 **)((int)this + 4),param_1);
  }
  return;
}

// FUN_004c6070 @ 0x004c6070 (SporeApp(V2).c:94275) [vcall_this]
void FUN_004c6070(int param_1)
{
  int *piVar1;
  
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -8;
  piVar1 = (int *)(*(int *)(param_1 + 4) + 4);
  if (*piVar1 != 0) {
    (**(code **)(*(int *)(*piVar1 + 0xbc) + 4))((void *)(*piVar1 + 0xbc));
  }
  return;
}

// FUN_004c60e0 @ 0x004c60e0 (SporeApp(V2).c:94290)
void FUN_004c60e0(void *this, uint param_1, char *param_2)
{
  if ((uint)(*(int *)((int)this + 4) - *(int *)this) < param_1) {
    FUN_004c6560(this,*(void **)((int)this + 4),param_1 - (*(int *)((int)this + 4) - *(int *)this),
                 param_2);
  }
  else {
    FUN_00514750(this,(void *)(*(int *)this + param_1),*(void **)((int)this + 4));
  }
  return;
}

// FUN_004c6150 @ 0x004c6150 (SporeApp(V2).c:94305) [vcall_this]
int * FUN_004c6150(void *this, int *param_1)
{
  *(int *)this = *param_1;
  if (*(int *)this != 0) {
    (*(code *)**(undefined4 **)(*(int *)this + 0xbc))((void *)(*(int *)this + 0xbc));
  }
  return this;
}

// FUN_004c6190 @ 0x004c6190 (SporeApp(V2).c:94317) [vcall_this]
void FUN_004c6190(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *local_a4;
  int local_a0;
  undefined4 *local_38;
  undefined4 *local_34;
  undefined4 *local_8;
  
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    local_a0 = *(int *)((int)this + 4) - *(int *)this >> 3;
    if (local_a0 == 0) {
      local_a0 = 1;
    }
    else {
      local_a0 = local_a0 << 1;
    }
    if (local_a0 == 0) {
      local_a4 = (undefined4 *)0x0;
    }
    else {
      local_a4 = (undefined4 *)FUN_0042dee0((int)this + 0xc,local_a0 << 3,4,0);
    }
    puVar4 = FUN_004c6520(*(undefined4 **)this,param_1,local_a4);
    if (puVar4 != (undefined4 *)0x0) {
      *puVar4 = *param_2;
      piVar3 = puVar4 + 1;
      *piVar3 = param_2[1];
      if (*piVar3 != 0) {
        (*(code *)**(undefined4 **)(*piVar3 + 0xbc))((void *)(*piVar3 + 0xbc));
      }
    }
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar5 = FUN_004c69b0(param_1,puVar2,puVar4 + 2);
    FUN_004c6a70((int)param_1,(int)puVar2,(int)(puVar4 + 2));
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(undefined4 **)this = local_a4;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = local_a4 + local_a0 * 2;
  }
  else {
    local_8 = param_2;
    if ((param_1 <= param_2) && (param_2 < *(undefined4 **)((int)this + 4))) {
      local_8 = param_2 + 2;
    }
    puVar4 = *(undefined4 **)((int)this + 4);
    if (puVar4 != (undefined4 *)0x0) {
      iVar1 = *(int *)((int)this + 4);
      *puVar4 = *(undefined4 *)(iVar1 + -8);
      piVar3 = puVar4 + 1;
      *piVar3 = *(int *)(iVar1 + -4);
      if (*piVar3 != 0) {
        (*(code *)**(undefined4 **)(*piVar3 + 0xbc))((void *)(*piVar3 + 0xbc));
      }
    }
    local_38 = *(undefined4 **)((int)this + 4);
    local_34 = (undefined4 *)(*(int *)((int)this + 4) + -8);
    while (local_34 != param_1) {
      local_38[-2] = local_34[-2];
      FUN_004c5d80(local_38 + -1,local_34[-1]);
      local_38 = local_38 + -2;
      local_34 = local_34 + -2;
    }
    *param_1 = *local_8;
    FUN_004c5d80(param_1 + 1,local_8[1]);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
  }
  return;
}

// FreeFixedVectorOverflow @ 0x004c64d0 (SporeApp(V2).c:94397)
void FreeFixedVectorOverflow(int *param_1)
{
  if (*param_1 != 0) {
    if (*param_1 != param_1[4]) {
      FUN_00f47380(*param_1);
    }
  }
  return;
}

// FUN_004c6520 @ 0x004c6520 (SporeApp(V2).c:94410)
undefined4 * FUN_004c6520(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_004c69e0(param_1,param_2,param_3);
  FUN_004c6a70((int)param_1,(int)param_2,(int)param_3);
  return puVar1;
}

// FUN_004c6560 @ 0x004c6560 (SporeApp(V2).c:94422) [frame]
void FUN_004c6560(void *this, void *param_1, uint param_2, char *param_3)
{
  GHIDRA_FRAME(0xe8);
  void *pvVar1;
  int iVar2;
#define local_e8 GHIDRA_FVAR(void *, 0xe8)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(uint, 0xe0)
#define local_b8 GHIDRA_FVAR(undefined4, 0xb8)
#define local_b4 GHIDRA_FVAR(undefined1 *, 0xb4)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define local_a6 GHIDRA_FVAR(undefined1, 0xa6)
#define local_a5 GHIDRA_FVAR(undefined1, 0xa5)
#define local_a4 GHIDRA_FVAR(undefined1 *, 0xa4)
#define local_a0 GHIDRA_FVAR(void *, 0xa0)
#define local_9c GHIDRA_FVAR(int, 0x9c)
#define local_98 GHIDRA_FVAR(void *, 0x98)
#define local_94 GHIDRA_FVAR(void *, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(void *, 0x8c)
#define local_86 GHIDRA_FVAR(undefined1, 0x86)
#define local_85 GHIDRA_FVAR(undefined1, 0x85)
#define local_84 GHIDRA_FVAR(void *, 0x84)
#define local_80 GHIDRA_FVAR(int, 0x80)
#define local_7c GHIDRA_FVAR(void *, 0x7c)
#define local_74 GHIDRA_FVAR(int, 0x74)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define local_6c GHIDRA_FVAR(undefined1 *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined1 *, 0x64)
#define local_5c GHIDRA_FVAR(int, 0x5c)
#define local_57 GHIDRA_FVAR(undefined1, 0x57)
#define local_56 GHIDRA_FVAR(undefined1, 0x56)
#define local_55 GHIDRA_FVAR(undefined1, 0x55)
#define local_54 GHIDRA_FVAR(void *, 0x54)
#define local_50 GHIDRA_FVAR(int, 0x50)
#define local_4c GHIDRA_FVAR(void *, 0x4c)
#define local_48 GHIDRA_FVAR(void *, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(void *, 0x40)
#define local_3a GHIDRA_FVAR(undefined1, 0x3a)
#define local_39 GHIDRA_FVAR(undefined1, 0x39)
#define local_38 GHIDRA_FVAR(void *, 0x38)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(void *, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4)) < param_2) {
    local_1c = *(int *)((int)this + 4) - *(int *)this;
    if (local_1c == 0) {
      local_e0 = 1;
    }
    else {
      local_e0 = local_1c * 2;
    }
    local_24 = local_e0;
    if (local_1c + param_2 < local_e0) {
      local_e4 = local_e0;
    }
    else {
      local_e4 = local_1c + param_2;
    }
    local_14 = local_e4;
    if (local_e4 == 0) {
      local_e8 = (void *)0x0;
    }
    else {
      local_e8 = (void *)FUN_0042dee0((int)this + 0xc,local_e4,1,0);
    }
    local_20 = local_e8;
    local_ac = *(void **)this;
    local_a5 = 1;
    iVar2 = (int)param_1 - (int)local_ac;
    pvVar1 = memcpy(local_e8,local_ac,(int)param_1 - (int)local_ac);
    local_b4 = (undefined1 *)((int)pvVar1 + iVar2);
    local_a6 = 1;
    local_a4 = local_b4;
    local_18 = local_b4;
    FillCharRange(&local_b8,local_b4,param_2,param_3);
    iVar2 = *(int *)((int)this + 4);
    pvVar1 = memcpy(local_18 + param_2,param_1,iVar2 - (int)param_1);
    local_18 = (undefined1 *)((int)pvVar1 + (iVar2 - (int)param_1));
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    *(void **)this = local_20;
    *(undefined1 **)((int)this + 4) = local_18;
    *(uint *)((int)this + 8) = (int)local_20 + local_14;
  }
  else if (param_2 != 0) {
    local_9 = *param_3;
    local_10 = *(int *)((int)this + 4) - (int)param_1;
    local_8 = *(int *)((int)this + 4);
    if (param_2 < local_10) {
      local_54 = *(void **)((int)this + 4);
      local_50 = *(int *)((int)this + 4);
      local_4c = (void *)(*(int *)((int)this + 4) - param_2);
      local_3a = 1;
      local_39 = 1;
      local_48 = local_54;
      local_44 = local_50;
      local_40 = local_4c;
      local_38 = local_4c;
      local_34 = local_50;
      local_30 = local_54;
      FUN_004c6b30(&local_28,local_4c,local_50,local_54);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + param_2;
      local_5c = local_8 - param_2;
      local_56 = 0;
      local_55 = 0;
      local_57 = 1;
      memmove((void *)(local_8 - (local_5c - (int)param_1)),param_1,local_5c - (int)param_1);
      memset(param_1,(int)local_9,param_2);
    }
    else {
      local_70 = *(undefined1 **)((int)this + 4);
      local_6c = local_70;
      local_64 = local_70;
      FillCharRange(&local_68,local_70,param_2 - local_10,&local_9);
      *(uint *)((int)this + 4) = (param_2 - local_10) + *(int *)((int)this + 4);
      local_a0 = *(void **)((int)this + 4);
      local_9c = local_8;
      local_98 = param_1;
      local_80 = local_8;
      local_84 = param_1;
      local_90 = local_8;
      local_8c = param_1;
      local_86 = 1;
      local_85 = 1;
      local_94 = local_a0;
      local_7c = local_a0;
      FUN_004c6b30(&local_74,param_1,local_8,local_a0);
      *(uint *)((int)this + 4) = *(int *)((int)this + 4) + local_10;
      memset(param_1,(int)local_9,local_8 - (int)param_1);
    }
  }
  return;
}
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_b8
#undef local_b4
#undef local_ac
#undef local_a6
#undef local_a5
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_86
#undef local_85
#undef local_84
#undef local_80
#undef local_7c
#undef local_74
#undef local_70
#undef local_6c
#undef local_68
#undef local_64
#undef local_5c
#undef local_57
#undef local_56
#undef local_55
#undef local_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3a
#undef local_39
#undef local_38
#undef local_34
#undef local_30
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_9
#undef local_8

// FUN_004c69b0 @ 0x004c69b0 (SporeApp(V2).c:94572) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_004c69b0_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  return (undefined4)FUN_004c69e0(param_1,param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_004c69e0 @ 0x004c69e0 (SporeApp(V2).c:94581) [vcall_this]
undefined4 * FUN_004c69e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  
  for (; param_1 != param_2; param_1 = param_1 + 2) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      piVar1 = param_3 + 1;
      *piVar1 = param_1[1];
      if (*piVar1 != 0) {
        (*(code *)**(undefined4 **)(*piVar1 + 0xbc))((void *)(*piVar1 + 0xbc));
      }
    }
    param_3 = param_3 + 2;
  }
  return param_3;
}

// FUN_004c6a70 @ 0x004c6a70 (SporeApp(V2).c:94604) [vcall_this]
int FUN_004c6a70(int param_1, int param_2, int param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 8) {
    if (*(int *)(param_1 + 4) != 0) {
      (**(code **)(*(int *)(*(int *)(param_1 + 4) + 0xbc) + 4))((void *)(*(int *)(param_1 + 4) + 0xbc));
    }
    param_3 = param_3 + 8;
  }
  return param_3;
}

// FillCharRange @ 0x004c6ae0 (SporeApp(V2).c:94618)
undefined4 * FillCharRange(undefined4 *param_1, undefined1 *param_2, int param_3, undefined1 *param_4)
{
  undefined1 uVar1;
  int local_10;
  undefined1 *local_c;
  
  local_10 = param_3;
  local_c = param_2;
  uVar1 = *param_4;
  while (local_10 != 0) {
    *local_c = uVar1;
    local_c = local_c + 1;
    local_10 = local_10 + -1;
  }
  *param_1 = local_c;
  return param_1;
}

// FUN_004c6b30 @ 0x004c6b30 (SporeApp(V2).c:94640)
int * FUN_004c6b30(int *param_1, void *param_2, int param_3, void *param_4)
{
  void *pvVar1;
  
  pvVar1 = memcpy(param_4,param_2,param_3 - (int)param_2);
  *param_1 = (int)pvVar1 + (param_3 - (int)param_2);
  return param_1;
}

// FUN_004c6ba0 @ 0x004c6ba0 (SporeApp(V2).c:94652)
undefined4 * FUN_004c6ba0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013ef094;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_FUN_013f05a8;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  ByteFixedBuf_Identity(param_1 + 6);
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  ByteFixedBuf_Identity(param_1 + 0xb);
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  ByteFixedBuf_Identity(param_1 + 0x13);
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  ByteFixedBuf_Identity(param_1 + 0x18);
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  ByteFixedBuf_Identity(param_1 + 0x1d);
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  ByteFixedBuf_Identity(param_1 + 0x22);
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  return param_1;
}

// FUN_004c6dc0 @ 0x004c6dc0 (SporeApp(V2).c:94700)
undefined4 * FUN_004c6dc0(void *this, uint param_1)
{
  FUN_004c72f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004c72f0 @ 0x004c72f0 (SporeApp(V2).c:94815) [ci_lift, vcall_unknown_this]
void FUN_004c72f0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013f05a8;
  if (param_1[0x2e] != 0) {
    FUN_00404f90((undefined4 *)param_1[0x2e]);
  }
  FUN_0041eb80(param_1 + 0x29);
  FUN_004748c0(param_1 + 0x24);
  FUN_00454970(param_1 + 0x1f);
  FUN_0041e090(param_1 + 0x1a);
  FUN_004cddd0(param_1 + 0x15);
  FUN_004cd530(param_1 + 0x10);
  if (param_1[0xe] != 0) {
    FUN_00453540((undefined4 *)param_1[0xe]);
  }
  if (param_1[0xd] != 0) {
    FUN_00453540((undefined4 *)param_1[0xd]);
  }
  FUN_0041e5d0(param_1 + 8);
  dtor(param_1 + 3);
  if (param_1[2] != 0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  *param_1 = &PTR_FUN_013ef094;
  return;
}

// FUN_004ca430 @ 0x004ca430 (SporeApp(V2).c:95945) [frame, vcall_this]
void FUN_004ca430(void *this, double param_1_)
{
  GHIDRA_FRAME(0x60);
  float param_1 = (float)param_1_;
  char cVar1;
  int *piVar2;
  float *pfVar3;
  int *piVar4;
#define local_60 GHIDRA_FVAR(undefined4 *, 0x60)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(int, 0x58)
#define local_54 GHIDRA_FVAR(undefined4 *, 0x54)
#define local_50 GHIDRA_FVAR(int *, 0x50)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4 *, 0x38)
#define local_34 GHIDRA_FVAR(int *, 0x34)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_20 = *(int *)((int)this + 0x34);
  if (local_20 == 0) {
    local_18 = (undefined4 *)DoAllocateBuckets_e68c90(0x1d0,"Editor",0);
    if (local_18 == (undefined4 *)0x0) {
      local_38 = (undefined4 *)0x0;
    }
    else {
      local_38 = FUN_00507380(local_18);
    }
    local_34 = (int *)((int)this + 0x34);
    if (local_38 != (undefined4 *)*local_34) {
      local_24 = (undefined4 *)*local_34;
      if (local_38 != (undefined4 *)0x0) {
        local_38[1] = local_38[1] + 1;
      }
      *local_34 = (int)local_38;
      if (local_24 != (undefined4 *)0x0) {
        FUN_00453540(local_24);
      }
    }
  }
  local_3c = *(int *)((int)this + 0x38);
  if (local_3c == 0) {
    local_1c = (void *)DoAllocateBuckets_e68c90(0xf8,"Editor",0);
    if (local_1c == (void *)0x0) {
      local_54 = (undefined4 *)0x0;
    }
    else {
      local_54 = FUN_004f85b0(local_1c,0x3c23d70a);
    }
    local_50 = (int *)((int)this + 0x38);
    if (local_54 != (undefined4 *)*local_50) {
      local_40 = (undefined4 *)*local_50;
      if (local_54 != (undefined4 *)0x0) {
        local_54[1] = local_54[1] + 1;
      }
      *local_50 = (int)local_54;
      if (local_40 != (undefined4 *)0x0) {
        FUN_00453540(local_40);
      }
    }
  }
  if (param_1 == -1.0) {
    local_8 = 0;
    local_58 = *(int *)((int)this + 8);
    local_c = FUN_004bb860(*(uint *)(local_58 + 0x18));
    if (local_c == 0x438f6347) {
      local_8 = 0x1c7eca95;
    }
    else if (local_c == 0x3d97a8e4) {
      local_8 = 0x3615a30b;
    }
    else if (local_c == 0x2b978c46) {
      local_8 = 0x465c50ba;
    }
    param_1 = 0.028;
    if (local_8 != 0) {
      local_14 = 0x711306ce;
      local_10 = (int *)0x0;
      piVar2 = (int *)PropertyManager();
      piVar4 = local_10;
      if (local_10 != (int *)0x0) {
        local_5c = local_10;
        local_10 = (int *)0x0;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), local_8,DAT_015d9354,&local_10);
      if ((cVar1 != '\0') && (local_10 != (int *)0x0)) {
        cVar1 = (**(code **)(*local_10 + 0x24))((void *)(local_10), 0x711306ce,&local_60);
        if ((cVar1 != '\0') && (*(short *)((int)local_60 + 0x12) == 0xd)) {
          pfVar3 = (float *)FUN_0041ea70(local_60);
          param_1 = *pfVar3;
        }
      }
      if (local_10 != (int *)0x0) {
        (**(code **)(*local_10 + 4))((void *)(local_10));
      }
    }
  }
  piVar4 = (int *)FUN_00401010();
  (**(code **)(*piVar4 + 0x68))((void *)(piVar4), this,param_1);
  return;
}
#undef local_60
#undef local_5c
#undef local_58
#undef local_54
#undef local_50
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004ca6e0 @ 0x004ca6e0 (SporeApp(V2).c:96056) [dup_call_resolved, frame]
undefined1 FUN_004ca6e0(int param_1)
{
  GHIDRA_FRAME(0x2f8);
  undefined4 *puVar1;
  float *pfVar2;
  float *pfVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
#define local_2f8 GHIDRA_FVAR(uint, 0x2f8)
#define local_2b8 GHIDRA_FARR(float, [3], 0x2b8)
#define local_2ac GHIDRA_FVAR(uint, 0x2ac)
#define local_2a8 GHIDRA_FVAR(float *, 0x2a8)
#define local_2a4 GHIDRA_FVAR(float *, 0x2a4)
#define local_1f0 GHIDRA_FVAR(undefined4 *, 0x1f0)
#define local_1dc GHIDRA_FVAR(undefined4 *, 0x1dc)
#define local_1c8 GHIDRA_FVAR(undefined4 *, 0x1c8)
#define local_1b8 GHIDRA_FVAR(undefined4 *, 0x1b8)
#define local_1a4 GHIDRA_FVAR(int *, 0x1a4)
#define local_1a0 GHIDRA_FVAR(int, 0x1a0)
#define local_19c GHIDRA_FVAR(int, 0x19c)
#define local_195 GHIDRA_FVAR(undefined1, 0x195)
#define local_194 GHIDRA_FVAR(int, 0x194)
#define local_190 GHIDRA_FVAR(int, 0x190)
#define local_18c GHIDRA_FARR(float, [3], 0x18c)
#define local_180 GHIDRA_FARR(float, [3], 0x180)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(int, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(int, 0x160)
#define local_15c GHIDRA_FVAR(int, 0x15c)
#define local_158 GHIDRA_FVAR(int, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(int, 0x150)
#define local_14c GHIDRA_FVAR(uint, 0x14c)
#define local_148 GHIDRA_FVAR(uint, 0x148)
#define local_144 GHIDRA_FVAR(uint, 0x144)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_19c = *(int *)(param_1 + 8);
  local_30 = *(int *)(local_19c + 0x98);
  local_1a0 = *(int *)(param_1 + 8);
  local_1a4 = (int *)(local_1a0 + 0x98);
  local_8 = (*(int *)(local_1a0 + 0x9c) - *local_1a4) / 0x8c;
  local_1b8 = (undefined4 *)(param_1 + 0x7c);
  local_c = param_1;
  FUN_00455ae0(local_1b8,(undefined4 *)*local_1b8,*(undefined4 **)(param_1 + 0x80));
  if (local_8 == 0) {
    local_195 = 0;
  }
  else {
    for (local_18 = 0;
        (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x05'));
        local_18 = local_18 + 1) {
    }
    local_2c = local_18;
    local_10 = 0;
    if (local_18 < 1) {
      for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
          local_18 = local_18 + 1) {
      }
    }
    else {
      for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
          local_18 = local_18 + 1) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
          local_10 = local_10 + 1;
        }
      }
    }
    local_28 = local_18;
    local_158 = local_8 - local_18;
    local_24 = -1;
    if ((local_18 < local_8) && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x04')) {
      local_24 = local_18;
    }
    local_154 = (int)*(short *)(local_30 + 2 + (local_8 + -1) * 0x8c) + 1;
    local_14c = local_8 + local_10;
    local_1c8 = (undefined4 *)(local_c + 0x40);
    FUN_004ce110(local_1c8,(void *)*local_1c8,*(undefined4 **)(local_c + 0x44));
    local_1dc = (undefined4 *)(local_c + 0x54);
    FUN_00530c80(local_1dc,(undefined4 *)*local_1dc,*(undefined4 **)(local_c + 0x58));
    local_1f0 = (undefined4 *)(local_c + 0x68);
    FUN_004238c0(local_1f0,(void *)*local_1f0,*(ushort **)(local_c + 0x6c));
    FUN_004cd5b0((void *)(local_c + 0x40),local_154);
    FUN_004cd440((void *)(local_c + 0x54),local_14c);
    FUN_0041e3b0((void *)(local_c + 0x68),local_14c);
    local_20 = *(int *)(local_c + 0x40);
    local_1c = *(int *)(local_c + 0x54);
    local_14 = *(int *)(local_c + 0x68);
    FUN_00422740(&local_148,local_154,0xffffffff);
    for (local_18 = 0; local_18 < local_8; local_18 = local_18 + 1) {
      if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
        *(int *)((local_148 - 4) + *(short *)(local_30 + 2 + local_18 * 0x8c) * 4) = local_18;
      }
      *(int *)(local_148 + *(short *)(local_30 + 2 + local_18 * 0x8c) * 4) = local_18;
    }
    for (local_18 = 0; local_18 < (int)local_154; local_18 = local_18 + 1) {
      local_15c = *(int *)(local_148 + local_18 * 4) * 0x8c + local_30;
      if (*(char *)(local_15c + 0xb) == '\x05') {
        if ((local_18 == 0) || (local_18 == local_2c)) {
          puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
          *puVar1 = *(undefined4 *)(local_15c + 0x54);
          puVar1[1] = *(undefined4 *)(local_15c + 0x58);
          puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
        }
        else {
          local_160 = (*(int *)(local_148 + local_18 * 4) + 1) * 0x8c + local_30;
          local_174 = 0.5;
          pfVar3 = &local_174;
          pfVar2 = FUN_0041dc10(local_180,(float *)(local_15c + 0x54),(float *)(local_160 + 0x54));
          local_2a8 = FUN_0041dca0(local_18c,pfVar2,pfVar3);
          local_2a4 = (float *)(local_18 * 0x34 + local_20);
          *local_2a4 = *local_2a8;
          local_2a4[1] = local_2a8[1];
          local_2a4[2] = local_2a8[2];
        }
      }
      else if (*(char *)(local_15c + 0xb) == '\x03') {
        if (local_18 == *(short *)(local_15c + 2)) {
          local_2ac = *(uint *)(local_15c + 0x70) ^ 0x80000000;
          local_16c = 0.0;
          local_164 = 0.0;
          local_168 = (float)local_2ac;
          pfVar3 = _Unchecked_idl0_T(local_2b8,&local_16c,(float *)(local_15c + 0x30));
          local_16c = *pfVar3;
          local_168 = pfVar3[1];
          local_164 = pfVar3[2];
          FUN_0041ddb0(&local_16c,(float *)(local_15c + 0x54));
          pfVar3 = (float *)(local_18 * 0x34 + local_20);
          *pfVar3 = local_16c;
          pfVar3[1] = local_168;
          pfVar3[2] = local_164;
        }
        else {
          puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
          *puVar1 = *(undefined4 *)(local_15c + 0x54);
          puVar1[1] = *(undefined4 *)(local_15c + 0x58);
          puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
        }
      }
      else {
        puVar1 = (undefined4 *)(local_18 * 0x34 + local_20);
        *puVar1 = *(undefined4 *)(local_15c + 0x54);
        puVar1[1] = *(undefined4 *)(local_15c + 0x58);
        puVar1[2] = *(undefined4 *)(local_15c + 0x5c);
      }
    }
    local_18 = 0;
    if (local_2c != 0) {
      for (local_18 = 0; local_18 < local_2c; local_18 = local_18 + 1) {
        *(int *)(local_1c + local_18 * 8) = local_18;
        *(int *)(local_1c + 4 + local_18 * 8) = local_18 + 1;
        puVar4 = (ushort *)(local_18 * 0x38 + local_14);
        puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
        puVar6 = puVar4 + 10;
        for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
          *(undefined4 *)puVar6 = *puVar1;
          puVar1 = puVar1 + 1;
          puVar6 = puVar6 + 2;
        }
        *puVar4 = *puVar4 | 2;
        puVar4[1] = puVar4[1] + 1;
        puVar6 = (ushort *)(local_18 * 0x38 + local_14);
        puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
        *(undefined4 *)(puVar6 + 2) = *puVar1;
        *(undefined4 *)(puVar6 + 4) = puVar1[1];
        *(undefined4 *)(puVar6 + 6) = puVar1[2];
        *puVar6 = *puVar6 | 4;
        puVar6[1] = puVar6[1] + 1;
      }
    }
    for (; (local_18 < local_8 && (*(char *)(local_30 + 0xb + local_18 * 0x8c) == '\x03'));
        local_18 = local_18 + 1) {
      if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) == 0) {
        *(int *)(local_1c + local_18 * 8) =
             (int)*(short *)(local_30 + 2 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
      }
      else {
        *(int *)(local_1c + local_18 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
      }
      *(int *)(local_1c + 4 + local_18 * 8) = (int)*(short *)(local_30 + 2 + local_18 * 0x8c);
      puVar4 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
      puVar6 = puVar4 + 10;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)puVar6 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar6 = puVar6 + 2;
      }
      *puVar4 = *puVar4 | 2;
      puVar4[1] = puVar4[1] + 1;
      puVar6 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
      *(undefined4 *)(puVar6 + 2) = *puVar1;
      *(undefined4 *)(puVar6 + 4) = puVar1[1];
      *(undefined4 *)(puVar6 + 6) = puVar1[2];
      *puVar6 = *puVar6 | 4;
      puVar6[1] = puVar6[1] + 1;
    }
    for (; local_18 < local_8; local_18 = local_18 + 1) {
      if (local_2c == 0) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) == 0) {
          *(int *)(local_1c + local_18 * 8) =
               (int)*(short *)(local_30 + 2 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
        }
        else {
          *(int *)(local_1c + local_18 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
        }
      }
      else if ((int)*(short *)(local_30 + 4 + local_18 * 0x8c) < local_2c / 2) {
        *(undefined4 *)(local_1c + local_18 * 8) =
             *(undefined4 *)(local_1c + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
      }
      else {
        *(undefined4 *)(local_1c + local_18 * 8) =
             *(undefined4 *)(local_1c + 4 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
      }
      *(int *)(local_1c + 4 + local_18 * 8) = (int)*(short *)(local_30 + 2 + local_18 * 0x8c);
      puVar4 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x30 + local_18 * 0x8c);
      puVar6 = puVar4 + 10;
      for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
        *(undefined4 *)puVar6 = *puVar1;
        puVar1 = puVar1 + 1;
        puVar6 = puVar6 + 2;
      }
      *puVar4 = *puVar4 | 2;
      puVar4[1] = puVar4[1] + 1;
      puVar6 = (ushort *)(local_18 * 0x38 + local_14);
      puVar1 = (undefined4 *)(local_30 + 0x54 + local_18 * 0x8c);
      *(undefined4 *)(puVar6 + 2) = *puVar1;
      *(undefined4 *)(puVar6 + 4) = puVar1[1];
      *(undefined4 *)(puVar6 + 6) = puVar1[2];
      *puVar6 = *puVar6 | 4;
      puVar6[1] = puVar6[1] + 1;
    }
    local_150 = 0;
    if (0 < local_2c) {
      for (local_18 = local_2c; local_18 < local_28; local_18 = local_18 + 1) {
        if ((*(ushort *)(local_30 + 8 + local_18 * 0x8c) & 2) != 0) {
          local_170 = local_8 + local_150;
          *(undefined4 *)(local_1c + local_170 * 8) =
               *(undefined4 *)(local_1c + 4 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 8);
          *(int *)(local_1c + 4 + local_170 * 8) = *(short *)(local_30 + 2 + local_18 * 0x8c) + -1;
          puVar4 = (ushort *)(local_170 * 0x38 + local_14);
          puVar1 = (undefined4 *)
                   (local_30 + 0x30 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
          puVar6 = puVar4 + 10;
          for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
            *(undefined4 *)puVar6 = *puVar1;
            puVar1 = puVar1 + 1;
            puVar6 = puVar6 + 2;
          }
          *puVar4 = *puVar4 | 2;
          puVar4[1] = puVar4[1] + 1;
          puVar1 = (undefined4 *)
                   (local_30 + 0x54 + *(short *)(local_30 + 4 + local_18 * 0x8c) * 0x8c);
          puVar6 = (ushort *)(local_170 * 0x38 + local_14);
          *(undefined4 *)(puVar6 + 2) = *puVar1;
          *(undefined4 *)(puVar6 + 4) = puVar1[1];
          *(undefined4 *)(puVar6 + 6) = puVar1[2];
          *puVar6 = *puVar6 | 4;
          puVar6[1] = puVar6[1] + 1;
          local_150 = local_150 + 1;
        }
      }
    }
    for (local_18 = 0; local_18 < (int)local_14c; local_18 = local_18 + 1) {
      local_190 = local_18;
      FUN_00422380((void *)(local_20 + 0xc + *(int *)(local_1c + local_18 * 8) * 0x34),&local_190);
      local_194 = local_18;
      FUN_00422380((void *)(local_20 + 0xc + *(int *)(local_1c + 4 + local_18 * 8) * 0x34),
                   &local_194);
    }
    local_195 = 1;
    for (local_2f8 = local_148; local_2f8 < local_144; local_2f8 = local_2f8 + 4) {
    }
    FUN_004c0b80((int *)&local_148);
  }
  return local_195;
}
#undef local_2f8
#undef local_2b8
#undef local_2ac
#undef local_2a8
#undef local_2a4
#undef local_1f0
#undef local_1dc
#undef local_1c8
#undef local_1b8
#undef local_1a4
#undef local_1a0
#undef local_19c
#undef local_195
#undef local_194
#undef local_190
#undef local_18c
#undef local_180
#undef local_174
#undef local_170
#undef local_16c
#undef local_168
#undef local_164
#undef local_160
#undef local_15c
#undef local_158
#undef local_154
#undef local_150
#undef local_14c
#undef local_148
#undef local_144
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

// FUN_004cb820 @ 0x004cb820 (SporeApp(V2).c:96456) [ci_lift, frame, regvars]
#undef DAT_01600778
#define DAT_01600778 (*(undefined4 *)GIMG(0x1600778))
undefined4 FUN_004cb820_ghidra(int param_1)
{
  GHIDRA_FRAME(0xe0);
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  bool bVar4;
  float *pfVar5;
  int iVar6;
  undefined4 *puVar7;
  float10 fVar8;
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_6c GHIDRA_FARR(DWORD, [4], 0x6c)
#define local_5c GHIDRA_FARR(float, [3], 0x5c)
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FARR(DWORD, [2], 0x44)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(uint, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = *(void **)(param_1 + 0x34);
  local_c = param_1;
  bVar4 = FUN_00526430((int *)((int)local_14 + 0x94));
  if (bVar4) {
    FUN_00509450((int)local_14);
  }
  bVar4 = FUN_00526430((int *)((int)local_14 + 0xbc));
  if (!bVar4) {
    FUN_005098a0((int)local_14);
  }
  if (DAT_01600778 != &ExceptionList) {
    local_44[0] = 0;
    FUN_00921df0(local_44);
  }
  FUN_00509b20((int)local_14);
  local_18 = 0;
  local_1c = *(int *)(*(int *)(local_c + 8) + 0x98);
  local_8 = (*(int *)(*(int *)(local_c + 8) + 0x9c) - *(int *)(*(int *)(local_c + 8) + 0x98)) / 0x8c
  ;
  local_20 = 0;
  do {
    if (local_8 <= local_20) {
      FUN_00530c80((undefined4 *)((int)local_14 + 0x30),*(undefined4 **)((int)local_14 + 0x30),
                   *(undefined4 **)((int)local_14 + 0x34));
      FUN_00530c80((undefined4 *)((int)local_14 + 0x124),*(undefined4 **)((int)local_14 + 0x124),
                   *(undefined4 **)((int)local_14 + 0x128));
      bVar4 = FUN_00526430((int *)((int)local_14 + 0x58));
      if (!bVar4) {
        *(undefined4 *)((int)local_14 + 0x1cc) = 2;
        FUN_0050a0a0(local_14);
        *(undefined4 *)((int)local_14 + 0x1cc) = 0;
      }
      if (DAT_01600778 != &ExceptionList) {
        local_6c[2] = 0;
        FUN_00921df0(local_6c + 2);
      }
      FUN_0050aac0(local_14,0.006);
      if (DAT_01600778 != &ExceptionList) {
        local_6c[1] = 0;
        FUN_00921df0(local_6c + 1);
      }
      FUN_005087b0((int)local_14);
      if (DAT_01600778 != &ExceptionList) {
        local_6c[0] = 0;
        FUN_00921df0(local_6c);
      }
      *(undefined4 *)((int)local_14 + 0x1cc) = 3;
      iVar6 = MPT_Build((int)local_14);
      *(undefined4 *)((int)local_14 + 0x1cc) = 0;
      local_10 = 0;
      local_3c = 0;
      while (local_3c < local_8) {
        if ((*(ushort *)(local_3c * 0x8c + local_1c + 8) & 1) == 0) {
          puVar7 = (undefined4 *)(local_3c * 0x10 + *(int *)(local_c + 0x90));
          uVar1 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x60);
          uVar2 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x5c);
          uVar3 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 100);
          *puVar7 = *(undefined4 *)(*(int *)(*(int *)((int)local_14 + 0xe4) + local_10 * 4) + 0x58);
          puVar7[1] = uVar1;
          puVar7[2] = uVar2;
          puVar7[3] = uVar3;
          local_10 = local_10 + 1;
        }
        iVar6 = local_3c + 1;
        local_3c = iVar6;
      }
      return CONCAT31((int3)((uint)iVar6 >> 8),1);
    }
    if ((*(ushort *)(local_1c + 8 + local_20 * 0x8c) & 1) == 0) {
      pfVar5 = FUN_0041db10(local_5c,(float *)(local_1c + 0x20 + local_20 * 0x8c),
                            (float *)(local_1c + 0x14 + local_20 * 0x8c));
      local_50 = *pfVar5;
      local_4c = pfVar5[1];
      local_48 = pfVar5[2];
      fVar8 = FUN_0040ae50();
      local_2c = (float)fVar8;
      local_30 = local_2c * *(float *)(local_1c + 0x2c + local_20 * 0x8c);
      local_28 = 0x74756f6d;
      local_38 = (uint)*(ushort *)(local_1c + 0xc + local_20 * 0x8c) +
                 (uint)*(byte *)(local_1c + 0x10 + local_20 * 0x8c);
      for (local_34 = (uint)*(ushort *)(local_1c + 0xc + local_20 * 0x8c); (int)local_34 < local_38;
          local_34 = local_34 + 1) {
        if (*(int *)(*(int *)(*(int *)(local_c + 8) + 0xac) + local_34 * 4) == 0x74756f6d) {
          local_30 = local_30 * 2.2;
          break;
        }
      }
      local_30 = local_30 * 0.4 + 0.08;
      local_6c[3] = DoAllocateBuckets_e68c90(0x94,"Editor",0);
      if (local_6c[3] == 0) {
        local_dc = (int *)0x0;
      }
      else {
        local_dc = (int *)FUN_004cbdf0(local_6c[3]);
      }
      local_24 = local_dc;
      *local_dc = local_18;
      local_dc[1] = 0;
      local_dc[0x18] = 0;
      local_dc[0x16] = 0;
      local_dc[0x19] = (int)local_30;
      local_dc[0x17] = (int)local_30;
      local_dc[0x1a] = 0;
      push_back_0173a0((void *)((int)local_14 + 0xe4),&local_24);
      local_18 = local_18 + 1;
    }
    local_20 = local_20 + 1;
  } while( true );
}
#undef local_dc
#undef local_6c
#undef local_5c
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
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
#undef DAT_01600778
#define DAT_01600778 (*(void * * *)GIMG(0x1600778))

// FUN_004cbdf0 @ 0x004cbdf0 (SporeApp(V2).c:96601)
int FUN_004cbdf0(int param_1)
{
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0;
  ByteFixedBuf_Identity(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  *(undefined4 *)(param_1 + 0x70) = 0;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x88) = 0;
  return param_1;
}

// FUN_004cbf00 @ 0x004cbf00 (SporeApp(V2).c:96628) [frame, regvars]
void FUN_004cbf00(void *this, undefined4 param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x90);
  bool bVar1;
  uint uVar2;
  undefined3 extraout_var;
  float *pfVar3;
#define local_8c GHIDRA_FVAR(int *, 0x8c)
#define local_88 GHIDRA_FVAR(float, 0x88)
#define local_60 GHIDRA_FARR(float, [3], 0x60)
#define local_54 GHIDRA_FARR(float, [3], 0x54)
#define local_48 GHIDRA_FVAR(int, 0x48)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FARR(int, [2], 0x3c)
#define local_34 GHIDRA_FVAR(float *, 0x34)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FARR(float, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_14 = *(int *)((int)this + -0x88);
  if ((*(int *)((int)this + 0x18) != 0) && (local_14 != 0)) {
    local_30 = *(void **)(*(int *)((int)this + 0x18) + 4);
    uVar2 = rw_graphics_EmbeddedState_GetVertexDescriptor((int)local_30);
    if (*(char *)(uVar2 + 0xf) == '\x18') {
      FUN_00777bf0();
      FUN_00777b50((int)local_30);
      FUN_011fd7b0(local_30);
      uVar2 = FUN_011fd790((int)local_30);
      local_24 = *(int *)(local_14 + 0x5c) - *(int *)(local_14 + 0x58) >> 2;
      local_c = 0;
      local_28 = uVar2 - (int)uVar2 % 3;
      if (*(char *)((int)this + 0x70) == '\0') {
        local_88 = 0.0;
      }
      else {
        local_88 = 0.0048828125;
      }
      local_1c[0] = local_88;
      local_8 = *(int *)(local_14 + 0x58);
      local_10 = *(int *)(local_14 + 0x6c);
      local_20 = *(int *)(local_14 + 8);
      local_2c = *(int *)(local_14 + 0x1c);
      *(int *)(param_3 + 0x20) = *(int *)(param_3 + 0x20) + local_24;
      for (; 0 < local_24; local_24 = local_24 - local_40) {
        if (local_24 < local_28) {
          local_8c = &local_24;
        }
        else {
          local_8c = &local_28;
        }
        local_40 = *local_8c;
        local_3c[1] = 0;
        local_34 = (float *)0x0;
        local_3c[0] = local_40;
        bVar1 = FUN_004cdd70(local_40,local_3c);
        if (CONCAT31(extraout_var,bVar1) != 0) {
          local_44 = local_c + local_40;
          for (local_48 = local_c; local_48 < local_44; local_48 = local_48 + 1) {
            pfVar3 = FUN_0041de40(local_54,local_1c,
                                  (float *)(*(int *)(local_10 + local_48 * 4) * 0xc + local_2c));
            pfVar3 = FUN_0041dc10(local_60,(float *)(*(int *)(local_8 + local_48 * 4) * 0xc +
                                                    local_20),pfVar3);
            *local_34 = *pfVar3;
            local_34[1] = pfVar3[1];
            local_34[2] = pfVar3[2];
            pfVar3 = (float *)(*(int *)(local_10 + local_48 * 4) * 0xc + local_2c);
            local_34[3] = *pfVar3;
            local_34[4] = pfVar3[1];
            local_34[5] = pfVar3[2];
            local_34 = local_34 + 6;
          }
          FUN_011fd820();
          *(int *)(param_3 + 0x28) = *(int *)(param_3 + 0x28) + 1;
        }
        local_c = local_c + local_40;
      }
      FUN_011fd7d0();
      FUN_00777c10();
    }
  }
  return;
}
#undef local_8c
#undef local_88
#undef local_60
#undef local_54
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_004cc190 @ 0x004cc190 (SporeApp(V2).c:96721)
undefined4 * FUN_004cc190(undefined4 *param_1)
{
  int *piVar1;
  
  FUN_004c6ba0(param_1);
  param_1[0x2f] = &PTR_purecall_013f05fc;
  param_1[0x2f] = &PTR_purecall_013f05d8;
  *param_1 = &PTR_FUN_013f05d4;
  param_1[0x2f] = &PTR_FUN_013f05b0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x35] = 0;
  param_1[0x36] = 0;
  piVar1 = param_1 + 0x38;
  *piVar1 = 0;
  if (*piVar1 != 0) {
    *(int *)(*piVar1 + 0x40) = *(int *)(*piVar1 + 0x40) + 1;
  }
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3e] = 0;
  param_1[0x3f] = 0;
  param_1[0x40] = 0;
  *(undefined1 *)(param_1 + 0x41) = 0;
  *(undefined1 *)((int)param_1 + 0x105) = 0;
  FUN_0093a560(param_1 + 0x42,5,'\0');
  param_1[0x48] = 0x3d4ccccd;
  param_1[0x49] = 0x3ce56042;
  param_1[0x4a] = 0x3ce56042;
  *(undefined1 *)(param_1 + 0x4b) = 0;
  return param_1;
}

// FUN_004cc320 @ 0x004cc320 (SporeApp(V2).c:96759)
undefined1 FUN_004cc320(void)
{
  return 0;
}

// FUN_004cc330 @ 0x004cc330 (SporeApp(V2).c:96767)
int FUN_004cc330(int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)(param_1 + -0xb8);
  LOCK();
  iVar1 = *piVar2;
  *piVar2 = *piVar2 + 1;
  UNLOCK();
  return iVar1 + 1;
}

// FUN_004cc350 @ 0x004cc350 (SporeApp(V2).c:96783)
void FUN_004cc350(int param_1)
{
  FUN_00404f90((undefined4 *)(param_1 + -0xbc));
  return;
}

// FUN_004cc370 @ 0x004cc370 (SporeApp(V2).c:96792)
undefined4 * FUN_004cc370(void *this, uint param_1)
{
  FUN_004cc3a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_004cc3a0 @ 0x004cc3a0 (SporeApp(V2).c:96804)
void FUN_004cc3a0(undefined4 *param_1)
{
  uint local_30;
  
  *param_1 = &PTR_FUN_013f05d4;
  param_1[0x2f] = &PTR_FUN_013f05b0;
  if (param_1[0x40] != 0) {
    FUN_00402420(param_1[0x40]);
  }
  if (param_1[0x3f] != 0) {
    FUN_00402420(param_1[0x3f]);
  }
  FUN_0041eb80(param_1 + 0x39);
  if (param_1[0x38] != 0) {
    FUN_0040f360((undefined4 *)param_1[0x38]);
  }
  for (local_30 = param_1[0x30]; local_30 < (uint)param_1[0x31]; local_30 = local_30 + 4) {
  }
  FUN_00425990(param_1 + 0x30);
  FUN_004c72f0(param_1);
  return;
}

// FUN_004cc470 @ 0x004cc470 (SporeApp(V2).c:96830) [ci_lift, frame]
void FUN_004cc470_ghidra(void *this, int param_1, undefined4 param_2, uint param_3_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_3 = (undefined1)param_3_;
  undefined8 uVar1;
#define local_20 GHIDRA_FVAR(int *, 0x20)
#define local_14 GHIDRA_FVAR(LARGE_INTEGER, 0x14)
#define local_c GHIDRA_FVAR(DWORD, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  *(int *)((int)this + 0xd8) = param_1;
  *(undefined4 *)((int)this + 0xdc) = param_2;
  *(undefined1 *)((int)this + 0x104) = param_3;
  *(undefined1 *)((int)this + 0x105) = 0;
  if (*(int *)((int)this + 0x118) == 1) {
    uVar1 = rdtsc();
    local_8 = (undefined4)((ulonglong)uVar1 >> 0x20);
    local_c = (DWORD)uVar1;
    *(DWORD *)((int)this + 0x108) = local_c;
    *(undefined4 *)((int)this + 0x10c) = local_8;
  }
  else {
    QueryPerformanceCounter(&local_14);
    *(DWORD *)((int)this + 0x108) = local_14.s.LowPart;
    *(LONG *)((int)this + 0x10c) = local_14.s.HighPart;
  }
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0x114) = 0;
  if (param_1 != 0) {
    if (this == (void *)0x0) {
      local_20 = (int *)0x0;
    }
    else {
      local_20 = (int *)((int)this + 0xbc);
    }
    GameModelAllocProxy(local_20);
  }
  return;
}
#undef local_20
#undef local_14
#undef local_c
#undef local_8
