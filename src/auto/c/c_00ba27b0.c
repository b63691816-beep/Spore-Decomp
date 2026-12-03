/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00ba27b0 @ 0x00ba27b0 (SporeApp(V2).c:1221679)
#undef DAT_0156c194
#undef DAT_0156c198
#define DAT_0156c194 (*(undefined4 *)GIMG(0x156c194))
#define DAT_0156c198 (*(undefined4 *)GIMG(0x156c198))
undefined4 FUN_00ba27b0(void *param_1, int param_2)
{
  bool bVar1;
  int iVar2;
  byte bVar3;
  
  iVar2 = FUN_00c0b8e0(param_1,param_2);
  if (iVar2 < DAT_0156c198) {
    bVar3 = DAT_0156c194 <= iVar2;
  }
  else {
    bVar3 = 2;
  }
  if (*(int *)((int)param_1 + 0xb20) == *(int *)(param_2 + 0xb20)) {
    return 6;
  }
  bVar1 = FUN_00c0b780((int)param_1);
  if ((bVar1) && (bVar3 != 0)) {
    return 2;
  }
  bVar1 = FUN_00c0b780(param_2);
  if (bVar1) {
    bVar1 = FUN_00c0b780((int)param_1);
    if ((bVar1) && (bVar3 == 0)) {
      return 1;
    }
    bVar1 = FUN_00c0b7a0((int)param_1);
    if ((bVar1) && (bVar3 < 2)) {
      return 1;
    }
  }
  bVar1 = FUN_00c0b780((int)param_1);
  if (((bVar1) && (bVar1 = FUN_00c0b7a0(param_2), bVar1)) && (bVar3 == 0)) {
    return 3;
  }
  bVar1 = FUN_00c0b7a0((int)param_1);
  if (((bVar1) && (bVar1 = FUN_00c0b780(param_2), bVar1)) && (1 < bVar3)) {
    return 3;
  }
  return 4;
}
#undef DAT_0156c194
#undef DAT_0156c198
#define DAT_0156c194 (*(int *)GIMG(0x156c194))
#define DAT_0156c198 (*(int *)GIMG(0x156c198))

// FUN_00ba28a0 @ 0x00ba28a0 (SporeApp(V2).c:1221724)
char FUN_00ba28a0(int param_1, int param_2, int param_3)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  if (param_1 == 0) {
switchD_00ba28e6_default: ;
    return '\0';
  }
  iVar1 = param_2 * 0x4e0 + *(int *)(param_1 + 0x70);
  uVar3 = *(undefined4 *)(iVar1 + 0x4a8);
  if ((param_3 != 0) && ((*(uint *)(param_3 + 0xb58) >> 8 & 1) != 0)) {
    uVar3 = 2;
  }
  switch(uVar3) {
  case 1: ;
    if (*(char *)(iVar1 + 0x4c8) == '\0') {
      return (-(1 < *(int *)(iVar1 + 0x4ac) - 1U) & 2U) + 3;
    }
    iVar5 = 0;
    iVar4 = *(int *)(iVar1 + 0x4d0) - *(int *)(iVar1 + 0x4cc) >> 5;
    if (0 < iVar4) {
      piVar2 = (int *)(*(int *)(iVar1 + 0x4cc) + 0xc);
      do {
        if (*piVar2 == 0xb) {
          return '\x03';
        }
        iVar5 = iVar5 + 1;
        piVar2 = piVar2 + 8;
      } while (iVar5 < iVar4);
      return '\x05';
    }
    break;
  case 2: ;
    if ((*(int *)(iVar1 + 0x4ac) != 3) || (*(char *)(iVar1 + 0x4c8) != '\0')) {
      return '\x06';
    }
    break;
  case 3: ;
  case 4: ;
  case 5: ;
    break;
  default: ;
    goto switchD_00ba28e6_default;
  }
  return '\x05';
}

// FUN_00ba2980 @ 0x00ba2980 (SporeApp(V2).c:1221778)
void FUN_00ba2980(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      iVar2 = *(int *)(param_1 + uVar3 * 4);
      while (iVar2 != 0) {
        iVar1 = *(int *)(iVar2 + 0x20);
        FUN_00f47380(iVar2);
        iVar2 = iVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00ba29d0 @ 0x00ba29d0 (SporeApp(V2).c:1221803)
void FUN_00ba29d0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"Simulator",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[8];
        puVar1[8] = *(uint *)((int)_Dst + uVar2 * 4);
        *(uint **)((int)_Dst + uVar2 * 4) = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < *(uint *)((int)this + 8));
  }
  if (1 < *(uint *)((int)this + 8)) {
    FUN_00f47380(*(int *)((int)this + 4));
  }
  *(void **)((int)this + 4) = _Dst;
  *(uint *)((int)this + 8) = param_1;
  return;
}

// FUN_00ba2a80 @ 0x00ba2a80 (SporeApp(V2).c:1221840) [vcall_this]
int * FUN_00ba2a80(int *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = (int *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (piVar2 != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *piVar2 = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    piVar2[1] = param_1[1];
  }
  piVar2[2] = 0;
  return piVar2;
}

// FUN_00ba2ad0 @ 0x00ba2ad0 (SporeApp(V2).c:1221861)
undefined4 * FUN_00ba2ad0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_005725a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ba2af0 @ 0x00ba2af0 (SporeApp(V2).c:1221876) [ci_lift, frame, regvars, stackref, vcall_this, vcall_this_arr]
#undef DAT_0156c194
#undef DAT_0156c198
#undef _DAT_0156c18c
#undef _DAT_0156c190
#define DAT_0156c194 (*(undefined4 *)GIMG(0x156c194))
#define DAT_0156c198 (*(undefined4 *)GIMG(0x156c198))
#define _DAT_0156c18c (*(undefined4 *)GIMG(0x156c18c))
#define _DAT_0156c190 (*(undefined4 *)GIMG(0x156c190))
void FUN_00ba2af0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0x00000000;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define ppuStack_24 GHIDRA_FVAR(undefined4 **, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define pppiStack_1c GHIDRA_FVAR(int ***, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined4 *, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define ppiStack_10 GHIDRA_FVAR(int **, 0x10)
#define local_8 GHIDRA_FARR(int *, [2], 0x8)
  
  local_8[0] = (int *)0x0;
  ppiStack_10 = (int **)0xba2b01;
  piVar2 = (int *)PropertyManager();
  piVar3 = local_8[0];
  if (local_8[0] != (int *)0x0) {
    local_8[0] = (int *)0x0;
    ppiStack_10 = (int **)0xba2b1a;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  ppiStack_10 = local_8;
  piStack_14 = (int *)0xad56080c;
  puStack_18 = (undefined4 *)0x48f5d7cd;
  pppiStack_1c = (int ***)0xba2b32;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  if (cVar1 != '\0') {
    if (piStack_14 != (int *)0x0) {
      pppiStack_1c = &ppiStack_10;
      puStack_20 = (undefined4 *)0xcc78a1b9;
      ppuStack_24 = (undefined4 **)0xba2b53;
      cVar1 = (**(code **)(*piStack_14 + 0x24))((void *)(piStack_14));
      if ((cVar1 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 10)) {
        pppiStack_1c = (int ***)0xba2b67;
        piVar3 = FUN_0041ea00(ppiStack_10);
        DAT_0156c188 = *piVar3;
      }
    }
    DAT_0156c188 = DAT_0156c188 * 1000;
    if (piStack_14 == (int *)0x0) {
      return;
    }
    pppiStack_1c = &ppiStack_10;
    puStack_20 = (undefined4 *)0x979544c5;
    ppuStack_24 = (undefined4 **)0xba2b9f;
    cVar1 = (**(code **)(*piStack_14 + 0x24))((void *)(piStack_14));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_18 + 0x12) == 9)) {
      ppuStack_24 = (undefined4 **)0xba2bb7;
      puVar4 = FUN_0041e990(puStack_18);
      _DAT_0156c18c = *puVar4;
    }
    if (pppiStack_1c == (int ***)0x0) {
      return;
    }
    ppuStack_24 = &puStack_18;
    puStack_28 = (undefined4 *)0x2e42a492;
    cVar1 = (*(code *)(*pppiStack_1c)[9])((void *)(pppiStack_1c));
    if ((cVar1 != '\0') && (*(short *)((int)puStack_20 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(puStack_20);
      _DAT_0156c190 = *puVar4;
    }
    if (ppuStack_24 == (undefined4 **)0x0) {
      return;
    }
    cVar1 = (*(code *)(*ppuStack_24)[9])((void *)(ppuStack_24), 0xa0163f98);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_28 + 0x12) == 9)) {
      puVar4 = FUN_0041e990(puStack_28);
      DAT_0156c194 = *puVar4;
    }
    if (&stack0x00000000 == (undefined1 *)0x20) {
      return;
    }
    cVar1 = (*(code *)puStack_20[9])(0xfd73046b,&puStack_28);
    if ((cVar1 != '\0') && (*(short *)((int)ppiStack_10 + 0x12) == 9)) {
      pppiStack_1c = (int ***)0xba2c54;
      puVar4 = FUN_0041e990(ppiStack_10);
      DAT_0156c198 = *puVar4;
    }
  }
  if (piStack_14 != (int *)0x0) {
    pppiStack_1c = (int ***)0xba2c6a;
    (**(code **)(*piStack_14 + 4))((void *)(piStack_14));
  }
  return;
}
#undef puStack_28
#undef ppuStack_24
#undef puStack_20
#undef pppiStack_1c
#undef puStack_18
#undef piStack_14
#undef ppiStack_10
#undef local_8
#undef DAT_0156c194
#undef DAT_0156c198
#undef _DAT_0156c18c
#undef _DAT_0156c190
#define DAT_0156c194 (*(int *)GIMG(0x156c194))
#define DAT_0156c198 (*(int *)GIMG(0x156c198))

// FUN_00ba2e00 @ 0x00ba2e00 (SporeApp(V2).c:1221968) [vcall_this]
void FUN_00ba2e00(int param_1, uint param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar3 * 4);
      while (piVar2 != (int *)0x0) {
        piVar1 = (int *)piVar2[2];
        if ((int *)*piVar2 != (int *)0x0) {
          (**(code **)(*(int *)*piVar2 + 4))((void *)(*piVar2));
        }
        FUN_00f47380((int)piVar2);
        piVar2 = piVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_00ba2e50 @ 0x00ba2e50 (SporeApp(V2).c:1221996) [ci_lift, unknown_ret]
undefined4 FUN_00ba2e50_ghidra(int param_1, int param_2, uint *param_3)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  
  iVar4 = param_2 - param_1 >> 4;
  if (0 < iVar4) {
    do {
      iVar3 = iVar4 >> 1;
      uVar1 = *(uint *)(iVar3 * 0x10 + param_1);
      iVar2 = iVar3 * 0x10 + param_1;
      bVar5 = uVar1 < *param_3;
      if ((uVar1 == *param_3) &&
         (bVar5 = *(uint *)(iVar2 + 8) < param_3[2], *(uint *)(iVar2 + 8) == param_3[2])) {
        bVar5 = *(uint *)(iVar2 + 4) < param_3[1];
      }
      if (bVar5) {
        param_1 = iVar2 + 0x10;
        iVar3 = iVar4 + (-1 - iVar3);
      }
      iVar4 = iVar3;
    } while (0 < iVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ba2ec0 @ 0x00ba2ec0 (SporeApp(V2).c:1222028)
int * FUN_00ba2ec0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 << 4,"Simulator",0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = param_1 * 0x10 + iVar1;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_00ba2f20 @ 0x00ba2f20 (SporeApp(V2).c:1222048)
void FUN_00ba2f20(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01465d5c;
  FUN_00b638b0(param_1 + 0x20);
  if (param_1[0x1a] != 0) {
    FUN_00f47380(param_1[0x1a]);
  }
  if (param_1[0x14] != 0) {
    FUN_00f47380(param_1[0x14]);
  }
  if (param_1[0xe] != 0) {
    FUN_00f47380(param_1[0xe]);
  }
  if (param_1[8] != 0) {
    FUN_00f47380(param_1[8]);
  }
  if (param_1[2] != 0) {
    FUN_00f47380(param_1[2]);
  }
  return;
}

// FUN_00ba2f90 @ 0x00ba2f90 (SporeApp(V2).c:1222073)
undefined4 * FUN_00ba2f90(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_01465d5c;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  FUN_00b63890(param_1 + 0x20);
  *(undefined1 *)(param_1 + 0x28) = 0xff;
  *(undefined1 *)((int)param_1 + 0xa1) = 0xff;
  *(undefined1 *)((int)param_1 + 0xa2) = 0;
  return param_1;
}

// FUN_00ba2ff0 @ 0x00ba2ff0 (SporeApp(V2).c:1222101)
undefined4 * FUN_00ba2ff0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ba2f20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ba3040 @ 0x00ba3040 (SporeApp(V2).c:1222113)
void FUN_00ba3040(void *this, undefined4 *param_1, uint *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint *local_8;
  
  uVar3 = (*param_2 ^ param_2[2]) % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  puVar2 = (undefined4 *)(iVar1 + uVar3 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar3 * 4); local_8 != (uint *)0x0; local_8 = (uint *)local_8[8]
      ) {
    if (((*param_2 == *local_8) && (param_2[1] == local_8[1])) && (param_2[2] == local_8[2]))
    goto LAB_00ba3091;
  }
  puVar2 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*puVar2;
LAB_00ba3091: ;
  *param_1 = local_8;
  param_1[1] = puVar2;
  return;
}

// FUN_00ba30c0 @ 0x00ba30c0 (SporeApp(V2).c:1222139) [frame]
undefined4 * FUN_00ba30c0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2 ^ param_2[2];
  local_10 = uVar3 % *(uint *)((int)this + 8);
  iVar2 = *(int *)((int)this + 4);
  puVar1 = *(uint **)(iVar2 + local_10 * 4);
  while( true ) {
    if (puVar1 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar1 = (uint *)DoAllocateBuckets_e68c90(0x24,"Simulator",0);
      if (puVar1 != (uint *)0x0) {
        puVar4 = puVar1;
        for (iVar2 = 8; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar4 = *param_2;
          param_2 = param_2 + 1;
          puVar4 = puVar4 + 1;
        }
      }
      puVar1[8] = 0;
      if (local_8[0] != '\0') {
        local_10 = uVar3 % local_4;
        FUN_00ba29d0(this,local_4);
      }
      iVar2 = local_10 * 4;
      puVar1[8] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar1;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *param_1 = puVar1;
      param_1[1] = *(int *)((int)this + 4) + iVar2;
      *(undefined1 *)(param_1 + 2) = 1;
      return param_1;
    }
    if (((*param_2 == *puVar1) && (param_2[1] == puVar1[1])) && (param_2[2] == puVar1[2])) break;
    puVar1 = (uint *)puVar1[8];
  }
  *param_1 = puVar1;
  param_1[1] = iVar2 + local_10 * 4;
  *(undefined1 *)(param_1 + 2) = 0;
  return param_1;
}
#undef local_10
#undef local_8
#undef local_4

// FUN_00ba31d0 @ 0x00ba31d0 (SporeApp(V2).c:1222192) [vcall_this]
int * FUN_00ba31d0(void *this, int *param_1, int *param_2, int *param_3)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = param_2[2];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  piVar2 = (int *)*param_3;
  if (piVar2 == param_2) {
    *param_3 = piVar2[2];
  }
  else {
    for (piVar3 = (int *)piVar2[2]; piVar3 != param_2; piVar3 = (int *)piVar3[2]) {
      piVar2 = piVar3;
    }
    piVar2[2] = piVar3[2];
  }
  if ((int *)*param_2 != (int *)0x0) {
    (**(code **)(*(int *)*param_2 + 4))((void *)(*param_2));
  }
  FUN_00f47380((int)param_2);
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_00ba3250 @ 0x00ba3250 (SporeApp(V2).c:1222227) [frame]
void FUN_00ba3250(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar7 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar7 * 4);
  puVar4 = (uint *)*puVar1;
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      piVar6 = FUN_00ba2a80((int *)param_2);
      if (local_8[0] != '\0') {
        uVar7 = uVar3 % local_4;
        FUN_00b3f1b0(this,local_4);
      }
      iVar2 = uVar7 * 4;
      piVar6[2] = *(int *)(iVar2 + *(int *)((int)this + 4));
      *(int **)(iVar2 + *(int *)((int)this + 4)) = piVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = piVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar2;
      return;
    }
    if (uVar3 == *puVar4) break;
    puVar4 = (uint *)puVar4[2];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_00ba3310 @ 0x00ba3310 (SporeApp(V2).c:1222274)
void FUN_00ba3310(int param_1)
{
  FUN_00ba2980(*(int *)(param_1 + 0x24),*(uint *)(param_1 + 0x28));
  *(undefined4 *)(param_1 + 0x2c) = 0;
  FUN_00ba2e00(*(int *)(param_1 + 0x44),*(uint *)(param_1 + 0x48));
  *(undefined4 *)(param_1 + 0x4c) = 0;
  return;
}

// FUN_00ba3350 @ 0x00ba3350 (SporeApp(V2).c:1222286) [frame, vcall_this]
void FUN_00ba3350(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
#define aiStack_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar4 = *(int **)(param_1 + 0x44);
  piVar5 = (int *)*piVar4;
  if (piVar5 == (int *)0x0) {
    piVar4 = piVar4 + 1;
    iVar1 = *piVar4;
    while (iVar1 == 0) {
      piVar4 = piVar4 + 1;
      iVar1 = *piVar4;
    }
    piVar5 = (int *)*piVar4;
  }
  if (piVar5 != *(int **)(*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x48) * 4)) {
    do {
      piVar2 = (int *)*piVar5;
      cVar3 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
      if ((cVar3 == '\0') && (*(char *)((int)piVar2 + 0xb5e) == '\0')) {
        for (piVar5 = (int *)piVar5[2]; piVar5 == (int *)0x0; piVar5 = (int *)*piVar5) {
          piVar5 = piVar4 + 1;
          piVar4 = piVar4 + 1;
        }
      }
      else {
        piVar4 = FUN_00ba31d0((void *)(param_1 + 0x40),aiStack_8,piVar5,piVar4);
        piVar5 = (int *)*piVar4;
        piVar4 = (int *)piVar4[1];
      }
    } while (piVar5 != *(int **)(*(int *)(param_1 + 0x44) + *(int *)(param_1 + 0x48) * 4));
  }
  return;
}
#undef aiStack_8

// FUN_00ba3550 @ 0x00ba3550 (SporeApp(V2).c:1222329)
int * FUN_00ba3550(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  piVar3 = param_1;
  if (param_1 != this) {
    puVar4 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar6 = (int)puVar2 - (int)puVar4 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar6) {
      puVar4 = FUN_00bc3e60(uVar6,puVar4,puVar2);
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(undefined4 **)((int)this + 4) = puVar4 + uVar6 * 4;
      *(undefined4 **)this = puVar4;
      *(undefined4 **)((int)this + 8) = puVar4 + uVar6 * 4;
      return this;
    }
    uVar5 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar5 < uVar6) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar4,puVar4 + uVar5 * 4,puVar1);
      FUN_007f1890(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar3),(undefined4 *)piVar3[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar6 * 0x10 + *(int *)this;
      return this;
    }
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar4,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar6 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_00ba3620 @ 0x00ba3620 (SporeApp(V2).c:1222372)
int * FUN_00ba3620(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  
  piVar3 = param_1;
  if (param_1 != this) {
    puVar4 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar6 = (int)puVar2 - (int)puVar4 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 3) < uVar6) {
      puVar4 = FUN_00ac4000(uVar6,puVar4,puVar2);
      if (*(int *)this != 0) {
        FUN_00f47380(*(int *)this);
      }
      *(undefined4 **)((int)this + 8) = puVar4 + uVar6 * 2;
      *(undefined4 **)this = puVar4;
      *(undefined4 **)((int)this + 4) = puVar4 + uVar6 * 2;
      return this;
    }
    uVar5 = *(int *)((int)this + 4) - (int)puVar1 >> 3;
    if (uVar5 < uVar6) {
      FUN_00ac4440(puVar4,puVar4 + uVar5 * 2,puVar1);
      FUN_0076ffd0(&param_1,(undefined4 *)
                            (*piVar3 +
                            ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)piVar3[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar6 * 8;
      return this;
    }
    FUN_00ac4440(puVar4,puVar2,puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar6 * 8;
  }
  return this;
}

// FUN_00ba36f0 @ 0x00ba36f0 (SporeApp(V2).c:1222416)
int FUN_00ba36f0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = (int *)(param_1 + 0x70);
    do {
      piVar1[-0x1a] = (int)&PTR_LAB_01465d5c;
      FUN_00b638b0(piVar1 + 6);
      if (*piVar1 != 0) {
        FUN_00f47380(*piVar1);
      }
      if (piVar1[-6] != 0) {
        FUN_00f47380(piVar1[-6]);
      }
      if (piVar1[-0xc] != 0) {
        FUN_00f47380(piVar1[-0xc]);
      }
      if (piVar1[-0x12] != 0) {
        FUN_00f47380(piVar1[-0x12]);
      }
      if (piVar1[-0x18] != 0) {
        FUN_00f47380(piVar1[-0x18]);
      }
      param_1 = param_1 + 0xb0;
      piVar1 = piVar1 + 0x2c;
      param_3 = param_3 + 0xb0;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00ba37a0 @ 0x00ba37a0 (SporeApp(V2).c:1222452)
void FUN_00ba37a0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01465dc0;
  param_1[1] = &PTR_LAB_01465d70;
  param_1[2] = &PTR_LAB_01465d68;
  FUN_00ba2e00(param_1[0x11],param_1[0x12]);
  param_1[0x13] = 0;
  if (1 < (uint)param_1[0x12]) {
    FUN_00f47380(param_1[0x11]);
  }
  FUN_00ba2980(param_1[9],param_1[10]);
  param_1[0xb] = 0;
  if (1 < (uint)param_1[10]) {
    FUN_00f47380(param_1[9]);
  }
  FUN_00b5b9a0(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00ba3860 @ 0x00ba3860 (SporeApp(V2).c:1222475) [ci_lift, code_label, regvars, reloc_const_lab, stackref, vcall_this, vcall_unknown_this]
void FUN_00ba3860_ghidra(int *param_1)
{
  extern uint LAB_00ba39a1();
  extern uint LAB_00d9a9c0();
  undefined4 stack0xffffffc4;
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  void *pvVar5;
  int iVar6;
  uint uVar7;
  
  uVar7 = 0;
  if ((param_1 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08), piVar2 != (int *)0x0)) {
    piVar3 = (int *)FUN_00b3d240();
    iVar6 = *piVar3;
    uVar4 = (**(code **)(piVar2[0x30] + 0x2c))((void *)(piVar2 + 0x30), 0x41f00000,&stack0xffffffc4,0);
    cVar1 = (**(code **)(iVar6 + 0x48))(uVar4);
    if ((cVar1 != '\0') && ((int)(piVar2 + -0x366a70) >> 2 != 0)) {
      do {
        if ((*(int **)(((undefined *)&LAB_00d9a9c0) + uVar7 * 4) != (int *)0x0) &&
           (piVar3 = (int *)(**(code **)(**(int **)(((undefined *)&LAB_00d9a9c0) + uVar7 * 4) + 0xb8))((void *)(*(int *)(((undefined *)&LAB_00d9a9c0) + uVar7 * 4)), 0xd0036e08),
           piVar3 != (int *)0x0)) {
          if (piVar3[0x2c8] == piVar2[0x2c8]) {
            FUN_00bc97f0((void *)(piVar3[0x2d3] + 8),0,0x10000,0x40a00000,piVar2);
            pvVar5 = (void *)FUN_00401090();
            iVar6 = FUN_004df420(pvVar5);
          }
          else {
            cVar1 = (**(code **)(*piVar3 + 0xd0))((void *)(piVar3));
            if (cVar1 == '\0') goto LAB_00ba39a1;
            FUN_00bc97f0((void *)(piVar3[0x2d3] + 8),0,0x10000,0x40a00000,piVar2);
            iVar6 = piVar2[0x2c8];
          }
          FUN_00d7a070((int)piVar3,iVar6);
        }
LAB_00ba39a1: ;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)((int)(piVar2 + -0x366a70) >> 2));
    }
    for (piVar3 = (int *)&LAB_00d9a9c0; piVar3 < piVar2; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
      }
    }
    FUN_00f47380(((int)LAB_00d9a9c0));
  }
  return;
}

// FUN_00ba39f0 @ 0x00ba39f0 (SporeApp(V2).c:1222527) [frame]
int FUN_00ba39f0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x30);
#define local_2c GHIDRA_FARR(int, [3], 0x2c)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_00ba3040(this,local_2c,param_1);
  if (local_2c[0] == *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14 = 0;
    local_20 = *param_1;
    local_4 = 0xffffffff;
    local_10 = 0;
    local_1c = param_1[1];
    local_18 = param_1[2];
    local_c = 0;
    local_8 = 0;
    FUN_00ba30c0(this,local_2c,&local_20);
  }
  return local_2c[0] + 0xc;
}
#undef local_2c
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ba3a80 @ 0x00ba3a80 (SporeApp(V2).c:1222557) [frame, vcall_this]
int * FUN_00ba3a80(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  sym_1_find_082850(this,&local_14,param_1);
  if (local_14 != *(int **)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_14 + 1;
  }
  local_14 = (int *)*param_1;
  if (local_14 != (int *)0x0) {
    (**(code **)*local_14)((void *)(local_14));
  }
  local_10 = 0;
  FUN_00ba3250(this,local_c,(uint *)&local_14);
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  return (int *)(local_c[0] + 4);
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00ba3b10 @ 0x00ba3b10 (SporeApp(V2).c:1222582) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_00ba3b10_ghidra(int *param_1, LPCWSTR param_2, int param_3)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_00ba3c2f();
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined1 uVar4;
  int *piVar5;
  undefined4 unaff_ESI;
  int iVar6;
  undefined4 unaff_EDI;
  bool bVar7;
  undefined *puVar8;
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  uVar4 = 1;
  if (*(int *)(param_3 + 0xc) != 0) {
    bVar7 = param_2 == (LPCWSTR)0x0;
    if (bVar7) {
      local_30 = 0;
      local_2c = 0;
      local_28 = 0;
      FUN_00579a90(&local_30,(short *)0x0);
      piVar5 = &local_30;
    }
    else {
      piVar5 = EA_ConvertToString16(local_10,param_2,0xffffffff);
    }
    FUN_0056e2d0(&local_20,piVar5);
    if (((bVar7) && (2 < (int)(local_28 - local_30 & 0xfffffffeU))) && (local_30 != 0)) {
      FUN_00f47380(local_30);
    }
    if (((!bVar7) && (2 < (int)(local_8 - local_10[0] & 0xfffffffeU))) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    puVar8 = local_20;
    if (local_20 == local_1c) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)*param_1)((void *)(param_1), puVar8);
    piVar1 = *(int **)(param_3 + 4);
    iVar6 = *piVar1;
    piVar5 = piVar1;
    if (iVar6 == 0) {
      piVar5 = piVar1 + 1;
      iVar6 = piVar1[1];
      while (iVar6 == 0) {
        piVar5 = piVar5 + 1;
        iVar6 = *piVar5;
      }
      iVar6 = *piVar5;
    }
    iVar2 = piVar1[*(int *)(param_2 + 4)];
    while (iVar6 != iVar2) {
      if ((char)((uint)unaff_ESI >> 0x18) == '\0') {
LAB_00ba3c2f: ;
        unaff_ESI = 0;
      }
      else {
        cVar3 = FUN_00ac8050(param_1,(LPCWSTR)0x0);
        unaff_ESI = 0x1000000;
        if (cVar3 == '\0') goto LAB_00ba3c2f;
      }
      iVar6 = *(int *)(iVar6 + 0x20);
      while (iVar6 == 0) {
        piVar1 = piVar5 + 1;
        piVar5 = piVar5 + 1;
        iVar6 = *piVar1;
      }
    }
    uVar4 = (undefined1)((uint)unaff_EDI >> 0x18);
    puVar8 = puStack_24;
    if (puStack_24 == local_20) {
      puVar8 = &DAT_013f6254;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1), puVar8);
    if ((2 < (int)((int)local_20 - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  return uVar4;
}
#undef local_30
#undef local_2c
#undef local_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_10
#undef local_8

// FUN_00ba3ca0 @ 0x00ba3ca0 (SporeApp(V2).c:1222675)
undefined4 * FUN_00ba3ca0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = param_1;
  *(undefined ***)this = &PTR_LAB_01465d5c;
  FUN_00ba2ec0((undefined4 *)((int)this + 8),*(int *)(param_1 + 0xc) - *(int *)(param_1 + 8) >> 4);
  FUN_007f1890(&param_1,*(undefined4 **)(iVar1 + 8),*(undefined4 **)(iVar1 + 0xc),
               *(undefined4 **)((int)this + 8));
  *(int *)((int)this + 0xc) = param_1;
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(iVar1 + 0x1c);
  FUN_00ba2ec0((undefined4 *)((int)this + 0x20),*(int *)(iVar1 + 0x24) - *(int *)(iVar1 + 0x20) >> 4
              );
  FUN_007f1890(&param_1,*(undefined4 **)(iVar1 + 0x20),*(undefined4 **)(iVar1 + 0x24),
               *(undefined4 **)((int)this + 0x20));
  *(int *)((int)this + 0x24) = param_1;
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(iVar1 + 0x34);
  FUN_00ba2ec0((undefined4 *)((int)this + 0x38),*(int *)(iVar1 + 0x3c) - *(int *)(iVar1 + 0x38) >> 4
              );
  FUN_007f1890(&param_1,*(undefined4 **)(iVar1 + 0x38),*(undefined4 **)(iVar1 + 0x3c),
               *(undefined4 **)((int)this + 0x38));
  *(int *)((int)this + 0x3c) = param_1;
  *(undefined1 *)((int)this + 0x4c) = *(undefined1 *)(iVar1 + 0x4c);
  FUN_00ba2ec0((undefined4 *)((int)this + 0x50),*(int *)(iVar1 + 0x54) - *(int *)(iVar1 + 0x50) >> 4
              );
  FUN_007f1890(&param_1,*(undefined4 **)(iVar1 + 0x50),*(undefined4 **)(iVar1 + 0x54),
               *(undefined4 **)((int)this + 0x50));
  *(int *)((int)this + 0x54) = param_1;
  *(undefined1 *)((int)this + 100) = *(undefined1 *)(iVar1 + 100);
  FUN_00ac20d0((undefined4 *)((int)this + 0x68),*(int *)(iVar1 + 0x6c) - *(int *)(iVar1 + 0x68) >> 3
              );
  FUN_0076ffd0(&param_1,*(undefined4 **)(iVar1 + 0x68),*(undefined4 **)(iVar1 + 0x6c),
               *(undefined4 **)((int)this + 0x68));
  *(int *)((int)this + 0x6c) = param_1;
  *(undefined1 *)((int)this + 0x7c) = *(undefined1 *)(iVar1 + 0x7c);
  *(undefined ***)((int)this + 0x80) = &PTR_FUN_01465d4c;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(iVar1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(iVar1 + 0x8c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(iVar1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(iVar1 + 0x94);
  *(undefined1 *)((int)this + 0x98) = *(undefined1 *)(iVar1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(iVar1 + 0x9c);
  *(undefined ***)((int)this + 0x80) = &PTR_FUN_01464448;
  *(undefined1 *)((int)this + 0xa0) = *(undefined1 *)(iVar1 + 0xa0);
  *(undefined1 *)((int)this + 0xa1) = *(undefined1 *)(iVar1 + 0xa1);
  *(undefined1 *)((int)this + 0xa2) = *(undefined1 *)(iVar1 + 0xa2);
  return this;
}

// FUN_00ba3ea0 @ 0x00ba3ea0 (SporeApp(V2).c:1222728)
undefined4 * FUN_00ba3ea0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      FUN_00ba3ca0(param_3 + 2,(int)(param_1 + 2));
    }
    param_1 = param_1 + 0x2c;
    param_3 = param_3 + 0x2c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00ba3ef0 @ 0x00ba3ef0 (SporeApp(V2).c:1222747)
undefined4 * FUN_00ba3ef0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013eb384;
  FUN_00b5b960(param_1 + 1);
  *param_1 = &PTR_FUN_01465dc0;
  param_1[1] = &PTR_LAB_01465d70;
  param_1[2] = &PTR_LAB_01465d68;
  param_1[0xc] = 0x3f800000;
  param_1[0xd] = 0x40000000;
  param_1[0xb] = 0;
  param_1[0xe] = 0;
  param_1[10] = 1;
  param_1[9] = &DAT_0154df28;
  param_1[0x14] = 0x3f800000;
  param_1[0x15] = 0x40000000;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x12] = 1;
  param_1[0x11] = &DAT_0154df28;
  return param_1;
}

// FUN_00ba3f70 @ 0x00ba3f70 (SporeApp(V2).c:1222772)
undefined4 * FUN_00ba3f70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00ba37a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ba3f90 @ 0x00ba3f90 (SporeApp(V2).c:1222784) [code_label, frame, regvars, vcall_this]
int FUN_00ba3f90(void *this, uint *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ba424d();
  void *this_00;
  int *piVar1;
  char cVar2;
  undefined *puVar3;
  int iVar4;
  int *piVar5;
  undefined3 extraout_var;
  int *piVar6;
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar3 = (undefined *)FUN_00b5b800();
  piVar6 = param_3;
  piVar1 = param_2;
  if (puVar3 == &DAT_01654c10) {
    if (((param_2 == (int *)0x0) || (((uint)param_2[0x2d6] >> 9 & 1) != 0)) &&
       ((param_3 == (int *)0x0 || (((uint)param_3[0x2d6] >> 9 & 1) != 0)))) {
      return 6;
    }
    param_2 = (int *)0x0;
    if ((param_3 == (int *)0x0) || (((uint)param_3[0x2d6] >> 9 & 1) != 0)) {
      if (piVar1 == (int *)0x0) {
        return 0;
      }
      piVar6 = piVar1;
      if (((uint)piVar1[0x2d6] >> 9 & 1) != 0) {
        return 0;
      }
    }
    FUN_00b5f950(&param_2,piVar6);
    piVar1 = param_2;
    if (param_2 == (int *)0x0) {
      return 0;
    }
    cVar2 = (**(code **)(*param_2 + 0x2c))((void *)(param_2));
    if ((cVar2 == '\0') && (*(char *)((int)piVar1 + 0xb5e) == '\0')) {
      this_00 = (void *)((int)this + 0x40);
      sym_1_find_082850(this_00,aiStack_14,(uint *)&param_2);
      if (aiStack_14[0] == *(int *)(*(int *)((int)this + 0x44) + *(int *)((int)this + 0x48) * 4)) {
        iVar4 = FUN_00f3c0e0();
        if (((uint)piVar1[0x2d6] >> 8 & 1) == 0) {
          piVar6 = piVar1;
          piVar5 = FUN_00b18530((int)piVar1);
          cVar2 = FUN_00ba28a0((int)piVar5,iVar4,(int)piVar6);
          iVar4 = CONCAT31(extraout_var,cVar2);
        }
        else {
          iVar4 = 6;
        }
        piVar6 = FUN_00ba3a80(this_00,(uint *)&param_2);
        *piVar6 = iVar4;
        piVar6 = FUN_00ba3a80(this_00,(uint *)&param_2);
        iVar4 = *piVar6;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return iVar4;
      }
      iVar4 = *(int *)(aiStack_14[0] + 4);
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return iVar4;
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return 0;
  }
  if (param_2 != (int *)0x0) {
    if (((param_3 != (int *)0x0) && (cVar2 = (**(code **)(*param_2 + 0xd0))((void *)(param_2)), cVar2 == '\0')) &&
       (cVar2 = (**(code **)(*piVar6 + 0xd0))((void *)(piVar6)), cVar2 == '\0')) goto LAB_00ba424d;
    cVar2 = (**(code **)(*piVar1 + 0xd0))((void *)(piVar1));
    if (cVar2 != '\0') {
      if (piVar6 == (int *)0x0) {
        return 6;
      }
      cVar2 = (**(code **)(*piVar6 + 0xd0))((void *)(piVar6));
      if (cVar2 != '\0') {
        return 6;
      }
    }
  }
  local_c = *param_1;
  local_8 = param_1[1];
  local_4 = param_1[2];
  if ((piVar1 == (int *)0x0) || (cVar2 = (**(code **)(*piVar1 + 0xd0))((void *)(piVar1)), cVar2 != '\0')) {
    if ((piVar6 != (int *)0x0) && (cVar2 = (**(code **)(*piVar6 + 0xd0))((void *)(piVar6)), cVar2 == '\0')) {
      local_c = piVar6[0x2ca];
      local_8 = piVar6[0x2cb];
      local_4 = piVar6[0x2cc];
    }
  }
  else {
    local_c = piVar1[0x2ca];
    local_8 = piVar1[0x2cb];
    local_4 = piVar1[0x2cc];
  }
  FUN_00ba3040((void *)((int)this + 0x20),aiStack_14,&local_c);
  if ((aiStack_14[0] != *(int *)(*(int *)((int)this + 0x24) + *(int *)((int)this + 0x28) * 4)) &&
     (*(int *)(aiStack_14[0] + 0xc) != 0)) {
    return *(int *)(aiStack_14[0] + 0xc);
  }
  if ((((piVar1 != (int *)0x0) && (((uint)piVar1[0x2d6] >> 9 & 1) == 0)) &&
      (iVar4 = FUN_00c0c1a0((int)piVar1), iVar4 != 0)) ||
     (((piVar6 != (int *)0x0 && (((uint)piVar6[0x2d6] >> 9 & 1) == 0)) &&
      (iVar4 = FUN_00c0c1a0((int)piVar6), iVar4 != 0)))) {
    return *(int *)(iVar4 + 0x390);
  }
LAB_00ba424d: ;
  if ((piVar1 != (int *)0x0) && (piVar6 != (int *)0x0)) {
    iVar4 = FUN_00ba27b0(piVar1,(int)piVar6);
    return iVar4;
  }
  return 0;
}
#undef aiStack_14
#undef local_c
#undef local_8
#undef local_4

// FUN_00ba4270 @ 0x00ba4270 (SporeApp(V2).c:1222902)
undefined4 FUN_00ba4270(void *this, uint *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00ba39f0((void *)((int)this + 0x20),param_1);
  return *(undefined4 *)(iVar1 + 4);
}

// FUN_00ba4290 @ 0x00ba4290 (SporeApp(V2).c:1222913) [ci_lift, regvars, vcall_this]
int FUN_00ba4290_ghidra(void *this, uint *param_1, int *param_2)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint *unaff_retaddr;
  
  iVar2 = FUN_00ba39f0((void *)((int)this + 0x20),param_1);
  *(int *)(iVar2 + 8) = *(int *)(iVar2 + 8) + 1;
  uVar1 = *(uint *)(iVar2 + 8);
  if (param_2 != (int *)0x0) {
    iVar2 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0xd0036e08);
    if (iVar2 != 0) {
      iVar3 = FUN_00c0c1a0(iVar2);
      if (*(uint *)(iVar3 + 0x40c) <= uVar1) {
        return 6;
      }
      iVar3 = FUN_00c0c1a0(iVar2);
      if (*(uint *)(iVar3 + 0x408) <= uVar1) {
        return 4;
      }
      iVar2 = FUN_00c0c1a0(iVar2);
      if (uVar1 < *(uint *)(iVar2 + 0x404)) {
        iVar2 = FUN_00ba3f90(this,unaff_retaddr,param_2,(int *)0x0);
        return iVar2;
      }
    }
  }
  return 3;
}

// FUN_00ba4330 @ 0x00ba4330 (SporeApp(V2).c:1222947)
void FUN_00ba4330(void *this, uint *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00ba39f0((void *)((int)this + 0x20),param_1);
  *(undefined4 *)(iVar1 + 0xc) = 0;
  return;
}

// FUN_00ba4350 @ 0x00ba4350 (SporeApp(V2).c:1222959)
void FUN_00ba4350(void *this, uint *param_1, undefined4 param_2)
{
  int iVar1;
  
  iVar1 = FUN_00ba39f0((void *)((int)this + 0x20),param_1);
  *(undefined4 *)(iVar1 + 0x10) = param_2;
  return;
}

// FUN_00ba4370 @ 0x00ba4370 (SporeApp(V2).c:1222971)
undefined4 FUN_00ba4370(void *this, uint *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00ba39f0((void *)((int)this + 0x20),param_1);
  return *(undefined4 *)(iVar1 + 8);
}

// FUN_00ba4390 @ 0x00ba4390 (SporeApp(V2).c:1222982)
undefined4 FUN_00ba4390(void *this, uint *param_1)
{
  int iVar1;
  
  iVar1 = FUN_00ba39f0((void *)((int)this + 0x20),param_1);
  return *(undefined4 *)(iVar1 + 0xc);
}

// FUN_00ba43b0 @ 0x00ba43b0 (SporeApp(V2).c:1222993) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00ba43b0_ghidra(void *this, uint *param_1, uint *param_2)
{
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
  uint *puVar4;
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = param_1;
  puVar4 = puVar1;
  if (param_1 != puVar1) {
    bVar3 = *param_2 < *param_1;
    if ((*param_2 == *param_1) && (bVar3 = param_2[2] < param_1[2], param_2[2] == param_1[2])) {
      bVar3 = param_2[1] < param_1[1];
    }
    if (bVar3) {
      puVar2 = *(uint **)this;
      puVar4 = param_1;
    }
  }
  puVar2 = (uint *)FUN_00ba2e50((int)puVar2,(int)puVar4,param_2);
  if (puVar2 != puVar1) {
    bVar3 = *param_2 < *puVar2;
    if ((*param_2 == *puVar2) && (bVar3 = param_2[2] < puVar2[2], param_2[2] == puVar2[2])) {
      bVar3 = param_2[1] < puVar2[1];
    }
    if (!bVar3) {
      return GHIDRA_UNKNOWN_RET;
    }
  }
  return (undefined4)FUN_00b97140(this,puVar2,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ba4430 @ 0x00ba4430 (SporeApp(V2).c:1223030)
int FUN_00ba4430(void *this, int param_1)
{
  FUN_00ba3550((void *)((int)this + 8),(int *)(param_1 + 8));
  *(undefined1 *)((int)this + 0x1c) = *(undefined1 *)(param_1 + 0x1c);
  FUN_00ba3550((void *)((int)this + 0x20),(int *)(param_1 + 0x20));
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(param_1 + 0x34);
  FUN_00ba3550((void *)((int)this + 0x38),(int *)(param_1 + 0x38));
  *(undefined1 *)((int)this + 0x4c) = *(undefined1 *)(param_1 + 0x4c);
  FUN_00ba3550((void *)((int)this + 0x50),(int *)(param_1 + 0x50));
  *(undefined1 *)((int)this + 100) = *(undefined1 *)(param_1 + 100);
  FUN_00ba3620((void *)((int)this + 0x68),(int *)(param_1 + 0x68));
  *(undefined1 *)((int)this + 0x7c) = *(undefined1 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined1 *)((int)this + 0x98) = *(undefined1 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined1 *)((int)this + 0xa0) = *(undefined1 *)(param_1 + 0xa0);
  *(undefined1 *)((int)this + 0xa1) = *(undefined1 *)(param_1 + 0xa1);
  *(undefined1 *)((int)this + 0xa2) = *(undefined1 *)(param_1 + 0xa2);
  return (int)this;
}

// FUN_00ba4520 @ 0x00ba4520 (SporeApp(V2).c:1223057) [code_label, frame]
uint * FUN_00ba4520(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ba458a();
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar2 = (uint *)FUN_00ba2e50(*(int *)this,(int)puVar1,param_1);
  if (puVar2 != puVar1) {
    bVar3 = *param_1 < *puVar2;
    if ((*param_1 == *puVar2) && (bVar3 = param_1[2] < puVar2[2], param_1[2] == puVar2[2])) {
      bVar3 = param_1[1] < puVar2[1];
    }
    if (!bVar3) goto LAB_00ba458a;
  }
  local_c = param_1[1];
  local_10 = *param_1;
  local_8 = param_1[2];
  local_4 = 0;
  puVar2 = (uint *)FUN_00ba43b0(this,puVar2,&local_10);
LAB_00ba458a: ;
  return puVar2 + 3;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ba45a0 @ 0x00ba45a0 (SporeApp(V2).c:1223088)
undefined4 * FUN_00ba45a0(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    iVar1 = param_2 + -0xb0;
    puVar2 = param_3 + -0x2c;
    *puVar2 = *(undefined4 *)(param_2 + -0xb0);
    FUN_00ba4430(param_3 + -0x2a,param_2 + -0xa8);
    param_2 = iVar1;
    param_3 = puVar2;
  } while (iVar1 != param_1);
  return puVar2;
}

// FUN_00ba4600 @ 0x00ba4600 (SporeApp(V2).c:1223110) [code_label, vcall_this]
void FUN_00ba4600(int *param_1)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int iVar2;
  void *pvVar3;
  char *pcVar4;
  undefined4 *puVar5;
  int *piVar6;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  
  if ((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08), iVar2 != 0)) {
    iVar9 = 1;
    uVar7 = 0x94f5e078;
    pvVar3 = (void *)FUN_00675250();
    FUN_00676e90(pvVar3,uVar7,iVar9);
    FUN_00ba5e10(param_1,6);
    iVar9 = FUN_00c04590(iVar2);
    FUN_00b97600(*(uint *)(iVar9 + 0x8c),*(undefined4 *)(iVar9 + 0x88),*(int *)(iVar9 + 0xf0),
                 param_1[0x2c8]);
    pvVar3 = (void *)FUN_00b3d300();
    pcVar4 = FUN_00b21340(pvVar3,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
    piVar1 = *(int **)(pcVar4 + 8);
    for (piVar6 = *(int **)(pcVar4 + 4); piVar6 != piVar1; piVar6 = piVar6 + 1) {
      if (*(int *)(*piVar6 + 0xa4) == *(int *)(iVar9 + 0xa4)) {
        FUN_00c6ad30(*piVar6);
      }
    }
    puVar5 = (undefined4 *)FUN_00c0bc00(iVar2);
    puVar8 = (undefined4 *)0xaba34d01;
    pvVar3 = (void *)FUN_0067cb30();
    FUN_0060d860(pvVar3,puVar8,puVar5);
  }
  return;
}

// FUN_00ba46f0 @ 0x00ba46f0 (SporeApp(V2).c:1223150) [ci_lift, code_label, vcall_this]
void FUN_00ba46f0_ghidra(int *param_1)
{
  extern uint LAB_00accc30();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  undefined4 *puVar1;
  int iVar2;
  undefined *puVar3;
  void *pvVar4;
  char *pcVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  
  if ((param_1 != (int *)0x0) && (iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08), iVar2 != 0)) {
    if (((char)param_1 != '\0') && (puVar3 = (undefined *)FUN_00b5b800(), puVar3 == &DAT_01654c01))
    {
      iVar8 = 1;
      uVar7 = 0x19d844e6;
      pvVar4 = (void *)FUN_00675250();
      FUN_00676e90(pvVar4,uVar7,iVar8);
    }
    iVar2 = FUN_00c04590(iVar2);
    pvVar4 = (void *)FUN_00b3d300();
    pcVar5 = FUN_00b21340(pvVar4,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00accc30,&LAB_00b1e500,0x1be418e);
    puVar1 = *(undefined4 **)(pcVar5 + 8);
    for (puVar6 = *(undefined4 **)(pcVar5 + 4); puVar6 != puVar1; puVar6 = puVar6 + 1) {
      if (*(int *)((int)*puVar6 + 0xa4) == *(int *)(iVar2 + 0xa4)) {
        FUN_00c6a070((void *)*puVar6,(char)param_1);
      }
    }
  }
  return;
}

// FUN_00ba47b0 @ 0x00ba47b0 (SporeApp(V2).c:1223185) [ci_lift, code_label, frame, unknown_ret, vcall_this]
undefined4 FUN_00ba47b0_ghidra(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  void *this_00;
  char *pcVar6;
  uint *puVar7;
#define local_14 GHIDRA_FARR(uint *, [5], 0x14)
  
  puVar3 = param_1;
  iVar5 = FUN_00ba39f0((void *)((int)this + 0x20),param_1);
  *(undefined4 *)(iVar5 + 8) = 0;
  this_00 = (void *)FUN_00b3d300();
  pcVar6 = FUN_00b21340(this_00,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,0x18eb45e);
  FUN_00b93c60(local_14,*(int *)(pcVar6 + 8) - *(int *)(pcVar6 + 4) >> 2);
  FUN_00829110((int *)&param_1,*(int **)(pcVar6 + 4),*(int **)(pcVar6 + 8),(int)local_14[0]);
  puVar4 = param_1;
  for (puVar7 = local_14[0]; puVar2 = local_14[0], puVar7 != param_1; puVar7 = puVar7 + 1) {
    uVar1 = *puVar7;
    if (((*(uint *)(uVar1 + 0xb28) == *puVar3) && (*(uint *)(uVar1 + 0xb2c) == puVar3[1])) &&
       (*(uint *)(uVar1 + 0xb30) == puVar3[2])) {
      *(uint *)(uVar1 + 0xb58) = *(uint *)(uVar1 + 0xb58) & 0xffffff7f;
    }
  }
  for (; puVar2 < puVar4; puVar2 = puVar2 + 1) {
    if ((int *)*puVar2 != (int *)0x0) {
      (**(code **)(*(int *)*puVar2 + 4))((void *)(*puVar2));
    }
  }
  if ((local_14[0] != (uint *)0x0) && (local_14[0][-1] != 0)) {
    FUN_00f47380((int)local_14[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14

// FUN_00ba48b0 @ 0x00ba48b0 (SporeApp(V2).c:1223226) [code_label, vcall_this]
void FUN_00ba48b0(void *this, int *param_1, uint *param_2, int *param_3)
{
  extern uint LAB_00ba4b86();
  uint *puVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  undefined4 uVar8;
  void *this_00;
  int iVar9;
  int iVar10;
  
  piVar5 = param_3;
  puVar1 = param_2;
  iVar3 = FUN_00ba3f90(this,param_2,param_3,(int *)0x0);
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c10) {
    if (piVar5 != (int *)0x0) {
      cVar2 = (**(code **)(*piVar5 + 0x2c))((void *)(piVar5));
      if (cVar2 != '\0') {
        return;
      }
      if (*(char *)((int)piVar5 + 0xb5e) != '\0') {
        return;
      }
    }
    if (param_1 != (int *)0x3) {
      return;
    }
    iVar10 = iVar3;
    if (iVar3 == 3) {
      iVar10 = 6;
    }
    if (piVar5 == (int *)0x0) {
      return;
    }
    if (iVar10 == iVar3) {
      return;
    }
    FUN_00572660(&param_1,piVar5);
    piVar5 = FUN_00ba3a80((void *)((int)this + 0x40),(uint *)&param_1);
    *piVar5 = iVar10;
    if (param_1 == (int *)0x0) {
      return;
    }
    (**(code **)(*param_1 + 4))((void *)(param_1));
    return;
  }
  param_2 = (uint *)((uint)param_2 & 0xffffff00);
  param_3 = (int *)((uint)param_3 & 0xffffff00);
  if (piVar5 != (int *)0x0) {
    cVar2 = (**(code **)(*piVar5 + 0xd0))((void *)(piVar5));
    if (cVar2 != '\0') {
      if (param_1 != (int *)&DAT_00000004) {
        return;
      }
      piVar6 = (int *)FUN_00ba39f0((void *)((int)this + 0x20),puVar1);
      *piVar6 = iVar3;
      FUN_00ba5e10(piVar5,7);
      return;
    }
    iVar10 = FUN_00c0c1a0((int)piVar5);
    if (iVar10 == 0) {
      return;
    }
  }
  iVar10 = iVar3;
  switch((int)(param_1)) {
  case 0x0: ;
    FUN_00ba47b0(this,puVar1);
    if (piVar5 == (int *)0x0) goto switchD_00ba49b9_default;
    uVar8 = FUN_00c0c0e0((int)piVar5);
    if (((char)uVar8 != '\0') && (puVar4 = (undefined *)FUN_00b5b800(), puVar4 == &DAT_01654c01)) {
      iVar9 = 1;
      uVar7 = 0x343100cc;
      this_00 = (void *)FUN_00675250();
      FUN_00676e90(this_00,uVar7,iVar9);
    }
    param_1 = (int *)FUN_00ba39f0((void *)((int)this + 0x20),puVar1);
    param_1[3] = param_1[3] + 1;
    iVar9 = FUN_00c0c1a0((int)piVar5);
    if ((uint)param_1[3] < *(uint *)(iVar9 + 0x400)) {
      iVar9 = FUN_00c0c1a0((int)piVar5);
      if ((*(uint *)(iVar9 + 0x3fc) <= (uint)param_1[3]) &&
         ((uVar7 = FUN_00ba4270(this,puVar1), 1 < uVar7 || (iVar10 = 1, iVar3 == 5))))
      goto LAB_00ba4b07;
    }
    else {
      FUN_00ba4600(piVar5);
      param_3 = (int *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),1);
      iVar10 = 5;
    }
    goto LAB_00ba4b0c;
  case 0x1: ;
    FUN_00ba47b0(this,puVar1);
    uVar7 = FUN_00ba4270(this,puVar1);
    if ((1 < uVar7) || (iVar3 == 5)) goto LAB_00ba4b86;
    iVar10 = 2;
    break;
  case 0x2: ;
    FUN_00ba47b0(this,puVar1);
    if ((iVar3 != 4) && (iVar3 != 6)) goto switchD_00ba49b9_default;
    iVar10 = 3;
    break;
  case 0x3: ;
    iVar9 = FUN_00ac8960(piVar5);
    if (iVar9 != 0) {
      iVar9 = FUN_00c04590(iVar9);
      *(undefined1 *)(iVar9 + 0x85) = 0;
    }
    uVar7 = FUN_00bca0c0((void *)piVar5[0x2d2],2,1,0,0);
    if ((iVar3 != 5) || (uVar7 != 0xffffffff)) {
      FUN_00ba4330(this,puVar1);
      iVar10 = FUN_00ba4290(this,puVar1,piVar5);
      param_2 = (uint *)CONCAT31(GHIDRA_PART(uint3, param_2, 1),1);
    }
    break;
  case 0x4: ;
    goto switchD_00ba49b9_caseD_4;
  case 0x5: ;
    iVar10 = FUN_00ba39f0((void *)((int)this + 0x20),puVar1);
    *(int *)(iVar10 + 0xc) = *(int *)(iVar10 + 0xc) + 1;
    iVar9 = FUN_00c0c1a0((int)piVar5);
    if (*(uint *)(iVar9 + 0x400) <= *(uint *)(iVar10 + 0xc)) {
      FUN_00ba4600(piVar5);
      param_3 = (int *)CONCAT31(GHIDRA_PART(uint3, param_3, 1),1);
    }
    FUN_00ba47b0(this,puVar1);
LAB_00ba4b07: ;
    iVar10 = 5;
LAB_00ba4b0c: ;
    iVar9 = FUN_00ac8960(piVar5);
    if (iVar9 != 0) {
      iVar9 = FUN_00c04590(iVar9);
      *(undefined1 *)(iVar9 + 0x85) = 0;
    }
    break;
  case 0x6: ;
    FUN_00ba47b0(this,puVar1);
    if (iVar3 == 5) goto switchD_00ba49b9_default;
    iVar10 = 2;
    break;
  case 0x7: ;
    FUN_00ba47b0(this,puVar1);
LAB_00ba4b86: ;
    iVar10 = 5;
    break;
  default: ;
    goto switchD_00ba49b9_default;
  }
  if (iVar10 != iVar3) {
    FUN_00ba46f0(piVar5);
    if ((char)param_2 != '\0') {
      FUN_00ba3860(piVar5);
    }
switchD_00ba49b9_caseD_4: ;
    if (iVar10 == 3) {
      iVar3 = FUN_00ba39f0((void *)((int)this + 0x20),puVar1);
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    else if (iVar10 == 4) {
      iVar3 = FUN_00ba39f0((void *)((int)this + 0x20),puVar1);
      *(int *)(iVar3 + 4) = *(int *)(iVar3 + 4) + 1;
    }
    piVar6 = (int *)FUN_00ba39f0((void *)((int)this + 0x20),puVar1);
    *piVar6 = iVar10;
    if ((piVar5 != (int *)0x0) && ((char)param_3 == '\0')) {
      FUN_00ba5e10(piVar5,5);
    }
  }
switchD_00ba49b9_default: ;
  puVar4 = (undefined *)FUN_00b5b800();
  if (puVar4 == &DAT_01654c01) {
    piVar5 = (int *)FUN_00d37cb0();
    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0);
  }
  else if (puVar4 == &DAT_01654c02) {
    piVar5 = (int *)FUN_00cd3440();
    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 0);
    return;
  }
  return;
}

// FUN_00ba4c70 @ 0x00ba4c70 (SporeApp(V2).c:1223415)
void FUN_00ba4c70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x2c;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-0x2c];
      FUN_00ba3ca0(puVar1 + 2,(int)(puVar1 + -0x2a));
    }
    FUN_00ba45a0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -0x2c),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    FUN_00ba4430(param_1 + 2,(int)(param_2 + 2));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0xb0;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0xb0;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00ba4d43;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 * 0xb0,"Simulator",0);
LAB_00ba4d43: ;
  puVar1 = *(undefined4 **)this;
  puVar2 = FUN_00ba3ea0(puVar1,param_1,local_8);
  FUN_00ba36f0((int)puVar1,(int)param_1,(int)local_8);
  if (puVar2 != (undefined4 *)0x0) {
    *puVar2 = *param_2;
    FUN_00ba3ca0(puVar2 + 2,(int)(param_2 + 2));
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar3 = FUN_00ba3ea0(param_1,puVar1,puVar2 + 0x2c);
  FUN_00ba36f0((int)param_1,(int)puVar1,(int)(puVar2 + 0x2c));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar3;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 0x2c;
  return;
}

// FUN_00ba4de0 @ 0x00ba4de0 (SporeApp(V2).c:1223474)
int FUN_00ba4de0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = ((int)param_1 - *(int *)this) / 0xb0;
  if ((param_1 == puVar1) && (puVar1 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = puVar1 + 0x2c;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      FUN_00ba3ca0(puVar1 + 2,(int)(param_2 + 2));
      return iVar2 * 0xb0 + *(int *)this;
    }
  }
  else {
    FUN_00ba4c70(this,param_1,param_2);
  }
  return iVar2 * 0xb0 + *(int *)this;
}

// FUN_00ba4e60 @ 0x00ba4e60 (SporeApp(V2).c:1223498) [frame]
uint * FUN_00ba4e60(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x158);
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint *puVar6;
#define local_158 GHIDRA_FARR(uint, [2], 0x158)
#define local_150 GHIDRA_FARR(undefined4, [42], 0x150)
#define local_a8 GHIDRA_FARR(undefined4, [42], 0xa8)
  
  puVar1 = *(uint **)((int)this + 4);
  puVar3 = FUN_00c72540(*(uint **)this,(int)puVar1,param_1);
  if ((puVar3 == puVar1) || (*param_1 < *puVar3)) {
    puVar4 = FUN_00ba2f90(local_a8);
    local_158[0] = *param_1;
    FUN_00ba3ca0(local_150,(int)puVar4);
    uVar2 = local_158[0];
    puVar1 = *(uint **)((int)this + 4);
    puVar5 = puVar3;
    puVar6 = puVar1;
    if ((puVar3 != puVar1) && (local_158[0] < *puVar3)) {
      puVar5 = *(uint **)this;
      puVar6 = puVar3;
    }
    puVar3 = FUN_00c72540(puVar5,(int)puVar6,local_158);
    if ((puVar3 == puVar1) || (uVar2 < *puVar3)) {
      puVar3 = (uint *)FUN_00ba4de0(this,puVar3,local_158);
    }
    FUN_00ba2f20(local_150);
    FUN_00ba2f20(local_a8);
  }
  return puVar3 + 2;
}
#undef local_158
#undef local_150
#undef local_a8

// FUN_00ba4f30 @ 0x00ba4f30 (SporeApp(V2).c:1223537) [code_label, frame, regvars, vcall_this]
undefined4 FUN_00ba4f30(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ba50d0();
  char cVar1;
  char cVar2;
  bool bVar3;
  void *pvVar4;
  int iVar5;
  uint *puVar6;
  undefined3 extraout_var;
  undefined *puVar7;
  uint *puVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  uint uVar12;
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define auStack_c GHIDRA_FARR(undefined4, [2], 0xc)
#define cStack_4 GHIDRA_FVAR(char, 0x4)
  
  pvVar4 = (void *)FUN_01021260();
  if (param_1 != (int *)0x0) {
    iVar5 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    if (iVar5 != 0) {
      iVar5 = FUN_00c04590(iVar5);
      if ((iVar5 != 0) && (*(int *)(iVar5 + 0x160) != 0)) {
        puVar6 = (uint *)(*(int *)(iVar5 + 0x160) + 0x124);
        *puVar6 = *puVar6 | 1;
      }
    }
  }
  puVar6 = (uint *)FUN_00c0bc00((int)param_1);
  cVar1 = FUN_00c73ea0(pvVar4,puVar6);
  puVar7 = (undefined *)CONCAT31(extraout_var,cVar1);
  if (cVar1 == '\0') {
    puVar7 = (undefined *)FUN_00b5b800();
    if (puVar7 != &DAT_01654c10) {
      cVar1 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
      uStack_10 = XML_GetIdAttributeIndex_08d0e0(*(int *)((int)pvVar4 + 0x13c));
      iVar5 = FUN_00b3d300();
      iVar5 = FUN_00f67d90(iVar5);
      puVar6 = FUN_00ba4e60((void *)(iVar5 + 0x11c0),&uStack_10);
      puVar8 = (uint *)FUN_00c0bc00((int)param_1);
      puVar6 = FUN_00ba4520(puVar6 + 2,puVar8);
      *(undefined1 *)puVar6 = 1;
      puVar6 = (uint *)FUN_00c0bc00((int)param_1);
      pvVar4 = (void *)FUN_00b3d4c0();
      uStack_10 = FUN_00ba3f90(pvVar4,puVar6,param_1,(int *)0x0);
      puVar7 = (undefined *)FUN_00b5b800();
      if (puVar7 == &DAT_01654c10) {
        (**(code **)(*param_1 + 0x2c))((void *)(param_1));
      }
      else {
        cVar2 = (**(code **)(*param_1 + 0xd0))((void *)(param_1));
        if (cVar2 == '\0') {
          iVar5 = FUN_00c0c1a0((int)param_1);
          if (iVar5 != 0) {
            if (uStack_10 == 3) {
              iVar5 = FUN_00ba39f0((void *)((int)pvVar4 + 0x20),puVar6);
              *(undefined4 *)(iVar5 + 0xc) = 0;
            }
            else if (uStack_10 == 4) {
              iVar5 = FUN_00ba39f0((void *)((int)pvVar4 + 0x20),puVar6);
              *(int *)(iVar5 + 4) = *(int *)(iVar5 + 4) + 1;
            }
            puVar6 = (uint *)FUN_00ba39f0((void *)((int)pvVar4 + 0x20),puVar6);
            *puVar6 = uStack_10;
            FUN_00ba5e10(param_1,5);
            puVar7 = (undefined *)FUN_00b5b800();
            if (puVar7 == &DAT_01654c01) {
              piVar9 = (int *)FUN_00d37cb0();
            }
            else {
              if (puVar7 != &DAT_01654c02) goto LAB_00ba50d0;
              piVar9 = (int *)FUN_00cd3440();
            }
            (**(code **)(*piVar9 + 0x28))((void *)(piVar9), 0);
          }
        }
        else {
          puVar6 = (uint *)FUN_00ba39f0((void *)((int)pvVar4 + 0x20),puVar6);
          *puVar6 = uStack_10;
          FUN_00ba5e10(param_1,7);
        }
      }
LAB_00ba50d0: ;
      cVar2 = (**(code **)(param_1[0x30] + 0x58))((void *)(param_1 + 0x30));
      FUN_00ba5e10(param_1,(-(uint)(cVar2 != '\0') & 6) + 1);
      if (cVar1 == '\0') {
        piVar9 = (int *)FUN_00b3d4f0();
        FUN_00e30d20(piVar9);
      }
      puVar7 = (undefined *)FUN_00b5b800();
      if (puVar7 == &DAT_01654c01) {
        iVar5 = FUN_00675250();
        iVar5 = FUN_00675370(iVar5);
        uVar12 = 0xd35d68dd;
        pvVar4 = (void *)FUN_00675250();
        bVar3 = FUN_00675e80(pvVar4,uVar12);
        if (bVar3) {
          puVar7 = (undefined *)FUN_00675770(iVar5 + 0x20);
        }
        else {
          puVar6 = (uint *)FUN_00c0bc00((int)param_1);
          uStack_10 = *puVar6;
          puVar7 = (undefined *)FUN_006758a0((void *)(iVar5 + 0x20),auStack_c,&uStack_10);
          if ((cStack_4 == '\x01') &&
             (puVar7 = (undefined *)param_1[0x2c8],
             (*(uint *)(puVar7 + 0x580) & *(uint *)(puVar7 + 0x584)) != 0xffffffff)) {
            piVar9 = (int *)FUN_00607a60();
            uVar11 = (**(code **)(*piVar9 + 0x40))((void *)(piVar9));
            if ((*(int *)(param_1[0x2c8] + 0x580) != (int)uVar11) ||
               (puVar7 = *(undefined **)(param_1[0x2c8] + 0x584),
               puVar7 != (undefined *)((ulonglong)uVar11 >> 0x20))) {
              iVar5 = 1;
              uVar12 = 0xd35d68dd;
              pvVar4 = (void *)FUN_00675250();
              uVar10 = FUN_00676e90(pvVar4,uVar12,iVar5);
              return CONCAT31((int3)((uint)uVar10 >> 8),1);
            }
          }
        }
      }
      return CONCAT31((int3)((uint)puVar7 >> 8),1);
    }
  }
  return (uint)puVar7 & 0xffffff00;
}
#undef uStack_10
#undef auStack_c
#undef cStack_4

// FUN_00ba51f0 @ 0x00ba51f0 (SporeApp(V2).c:1223668)
void FUN_00ba51f0(void)
{
  void *this;
  uint uVar1;
  
  this = (void *)FUN_0067de90();
  uVar1 = 7;
  do {
    FUN_007ebb60(this,uVar1);
    uVar1 = uVar1 + 1;
  } while ((int)uVar1 < 0xc);
  return;
}

// FUN_00ba5220 @ 0x00ba5220 (SporeApp(V2).c:1223685)
undefined4 FUN_00ba5220(void)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00b5b800();
  switch(uVar1) {
  case 0x1654c00: ;
    return 7;
  case 0x1654c01: ;
    return 8;
  case 0x1654c02: ;
    return 9;
  default: ;
    return 0xb;
  case 0x1654c04: ;
    return 10;
  }
}

// FUN_00ba5270 @ 0x00ba5270 (SporeApp(V2).c:1223707) [vcall_this]
void * FUN_00ba5270(int param_1, undefined4 param_2)
{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined4 *puVar6;
  
  if (param_1 == 0) {
    return (void *)0x0;
  }
  uVar1 = FUN_00ba5220();
  puVar6 = (undefined4 *)0x0;
  pvVar2 = (void *)FUN_0067de90();
  pvVar2 = (void *)FUN_007ec160(pvVar2,uVar1,puVar6);
  if (pvVar2 != (void *)0x0) {
    FUN_007eb820(pvVar2,0xc);
    iVar3 = FUN_00b3d380();
    uVar5 = FUN_00b316c0(iVar3);
    uVar5 = __aulldiv((uint)uVar5,(uint)((ulonglong)uVar5 >> 0x20),1000,0);
    **(undefined4 **)((int)pvVar2 + 0xc) = (int)uVar5;
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 4) = 0;
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 8) = 0;
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0xc) = 0;
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x10) = param_2;
    uVar4 = XML_GetIdAttributeIndex_08d0e0(*(int *)(param_1 + 0x13c));
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x14) = uVar4;
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x18) = 5;
    iVar3 = FUN_00c71e30(param_1);
    if (iVar3 == 0) {
      uVar4 = 0xff576f79;
    }
    else {
      uVar4 = *(undefined4 *)(iVar3 + 0x10);
    }
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x1c) = uVar4;
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x20) = 0;
    uVar4 = (**(code **)(*(int *)(param_1 + 0xd4) + 0x4c))((void *)(param_1 + 0xd4));
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x24) = uVar4;
    *(undefined4 *)(*(int *)((int)pvVar2 + 0xc) + 0x28) = 0xf4c9dc5a;
  }
  return pvVar2;
}

// FUN_00ba5350 @ 0x00ba5350 (SporeApp(V2).c:1223755)
void FUN_00ba5350(int *param_1, int *param_2, int *param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  
  if (param_2 == param_3) {
    *param_1 = (int)param_2;
    return;
  }
  do {
    iVar1 = param_2[5];
    if ((((*(int *)(iVar1 + 8) == param_4) && (*(int *)(iVar1 + 4) == param_5)) &&
        (*(int *)(iVar1 + 0xc) == param_6)) && (*(int *)(iVar1 + 0x24) == -1)) break;
    param_2 = (int *)*param_2;
  } while (param_2 != param_3);
  *param_1 = (int)param_2;
  return;
}

// FUN_00ba53b0 @ 0x00ba53b0 (SporeApp(V2).c:1223777)
void FUN_00ba53b0(int *param_1, int *param_2, int *param_3, int param_4, int param_5, int param_6)
{
  int iVar1;
  
  if (param_2 == param_3) {
    *param_1 = (int)param_2;
    return;
  }
  do {
    iVar1 = param_2[5];
    if (((*(int *)(iVar1 + 8) == param_4) && (*(int *)(iVar1 + 4) == param_5)) &&
       (*(int *)(iVar1 + 0xc) == param_6)) break;
    param_2 = (int *)*param_2;
  } while (param_2 != param_3);
  *param_1 = (int)param_2;
  return;
}

// FUN_00ba5410 @ 0x00ba5410 (SporeApp(V2).c:1223799) [frame]
undefined4 * FUN_00ba5410(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00db4780((void *)((int)this + 0xc),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    puVar1 = (undefined4 *)(local_8[0] + 4);
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
      if (*(int *)(puVar2[5] + 0x10) == param_2) {
        if (puVar2 == puVar1) {
          return (undefined4 *)0x0;
        }
        return puVar2 + 2;
      }
    }
  }
  return (undefined4 *)0x0;
}
#undef local_8

// FUN_00ba5470 @ 0x00ba5470 (SporeApp(V2).c:1223823) [frame]
int * FUN_00ba5470(void *this, int *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00db4780((void *)((int)this + 0xc),local_8,(uint *)&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    piVar1 = (int *)(local_8[0] + 4);
    FUN_00ba5350((int *)&param_1,(int *)*piVar1,piVar1,param_2,param_3,param_4);
    if (param_1 != piVar1) {
      return param_1 + 2;
    }
  }
  return (int *)0x0;
}
#undef local_8

// FUN_00ba54f0 @ 0x00ba54f0 (SporeApp(V2).c:1223842) [frame]
int * FUN_00ba54f0(void *this, int *param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00db4780((void *)((int)this + 0xc),local_8,(uint *)&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    piVar1 = (int *)(local_8[0] + 4);
    FUN_00ba53b0((int *)&param_1,(int *)*piVar1,piVar1,param_2,param_3,param_4);
    if (param_1 != piVar1) {
      return param_1 + 2;
    }
  }
  return (int *)0x0;
}
#undef local_8

// FUN_00ba5570 @ 0x00ba5570 (SporeApp(V2).c:1223861) [frame]
undefined4 * FUN_00ba5570(void *this, undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  undefined4 *puVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_00db4780((void *)((int)this + 0xc),local_8,&param_1);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    puVar1 = (undefined4 *)(local_8[0] + 4);
    for (puVar2 = (undefined4 *)*puVar1; puVar2 != puVar1; puVar2 = (undefined4 *)*puVar2) {
      if (*(int *)(puVar2[5] + 0x24) == param_2) {
        if (puVar2 == puVar1) {
          return (undefined4 *)0x0;
        }
        return puVar2 + 2;
      }
    }
  }
  return (undefined4 *)0x0;
}
#undef local_8

// FUN_00ba5650 @ 0x00ba5650 (SporeApp(V2).c:1223912)
int * FUN_00ba5650(uint *param_1, int param_2)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined *puVar5;
  undefined8 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int *piVar11;
  
  piVar1 = (int *)FUN_00ba5220();
  if (param_2 == 7) {
    iVar9 = 7;
    piVar3 = piVar1;
    pvVar2 = (void *)FUN_0067de90();
    piVar3 = FUN_00ba5410(pvVar2,piVar3,iVar9);
  }
  else if (param_2 == 8) {
    piVar3 = piVar1;
    iVar9 = param_2;
    pvVar2 = (void *)FUN_0067de90();
    piVar3 = FUN_00ba5410(pvVar2,piVar3,iVar9);
  }
  else {
    uVar7 = *param_1;
    uVar8 = param_1[1];
    uVar10 = param_1[2];
    piVar3 = piVar1;
    pvVar2 = (void *)FUN_0067de90();
    piVar3 = FUN_00ba5470(pvVar2,piVar3,uVar7,uVar8,uVar10);
  }
  if (piVar3 == (int *)0x0) {
    pvVar2 = (void *)FUN_0067de90();
    piVar3 = (int *)FUN_007ec160(pvVar2,(uint)piVar1,piVar3);
    FUN_007eb820(piVar3,0xc);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  iVar9 = FUN_00b3d380();
  uVar6 = FUN_00b316c0(iVar9);
  uVar6 = __aulldiv((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),1000,0);
  *(int *)piVar3[3] = (int)uVar6;
  *(uint *)(piVar3[3] + 4) = param_1[1];
  *(uint *)(piVar3[3] + 8) = *param_1;
  *(uint *)(piVar3[3] + 0xc) = param_1[2];
  *(int *)(piVar3[3] + 0x10) = param_2;
  iVar9 = FUN_010212a0();
  if (iVar9 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = XML_GetIdAttributeIndex_08d0e0(iVar9);
  }
  *(undefined4 *)(piVar3[3] + 0x14) = uVar4;
  *(undefined4 *)(piVar3[3] + 0x18) = 1;
  *(undefined4 *)(piVar3[3] + 0x1c) = 0xff576f79;
  puVar5 = (undefined *)FUN_00b5b800();
  if (puVar5 == &DAT_01654c10) {
    *(undefined4 *)(piVar3[3] + 0x20) = 0xffffffff;
  }
  else {
    piVar11 = (int *)0x0;
    piVar1 = (int *)0x0;
    pvVar2 = (void *)FUN_00b3d4c0();
    iVar9 = FUN_00ba3f90(pvVar2,param_1,piVar1,piVar11);
    *(int *)(piVar3[3] + 0x20) = iVar9;
  }
  *(undefined4 *)(piVar3[3] + 0x24) = 0xffffffff;
  iVar9 = FUN_00b5b800();
  *(uint *)(piVar3[3] + 0x28) = (uint)(1 < iVar9 + 0xfe9ab3fcU);
  return piVar3;
}

// FUN_00ba57a0 @ 0x00ba57a0 (SporeApp(V2).c:1223993) [vcall_this]
int * FUN_00ba57a0(int *param_1, undefined4 param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  piVar1 = (int *)(**(code **)(param_1[0xd] + 0x98))((void *)(param_1 + 0xd));
  piVar1 = FUN_00ba57f0(piVar1,param_2);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    *(undefined4 *)(piVar1[3] + 0x24) = uVar2;
  }
  return piVar1;
}

// FUN_00ba57f0 @ 0x00ba57f0 (SporeApp(V2).c:1224013)
int * FUN_00ba57f0(int *param_1, undefined4 param_2)
{
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  int iVar8;
  
  piVar1 = (int *)FUN_00ba5220();
  iVar4 = *param_1;
  iVar7 = param_1[1];
  iVar8 = param_1[2];
  piVar3 = piVar1;
  pvVar2 = (void *)FUN_0067de90();
  piVar3 = FUN_00ba54f0(pvVar2,piVar3,iVar4,iVar7,iVar8);
  if (piVar3 == (int *)0x0) {
    pvVar2 = (void *)FUN_0067de90();
    piVar3 = (int *)FUN_007ec160(pvVar2,(uint)piVar1,piVar3);
    FUN_007eb820(piVar3,0xc);
    if (piVar3 == (int *)0x0) {
      return (int *)0x0;
    }
  }
  iVar4 = FUN_00b3d380();
  uVar6 = FUN_00b316c0(iVar4);
  uVar6 = __aulldiv((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),1000,0);
  *(int *)piVar3[3] = (int)uVar6;
  *(int *)(piVar3[3] + 4) = param_1[1];
  *(int *)(piVar3[3] + 8) = *param_1;
  *(int *)(piVar3[3] + 0xc) = param_1[2];
  *(undefined4 *)(piVar3[3] + 0x10) = param_2;
  iVar4 = FUN_010212a0();
  if (iVar4 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = XML_GetIdAttributeIndex_08d0e0(iVar4);
  }
  *(undefined4 *)(piVar3[3] + 0x14) = uVar5;
  *(undefined4 *)(piVar3[3] + 0x18) = 0;
  *(undefined4 *)(piVar3[3] + 0x1c) = 0xff576f79;
  *(undefined4 *)(piVar3[3] + 0x20) = 0xffffffff;
  *(undefined4 *)(piVar3[3] + 0x24) = 0xffffffff;
  *(undefined4 *)(piVar3[3] + 0x28) = 0;
  return piVar3;
}

// FUN_00ba58e0 @ 0x00ba58e0 (SporeApp(V2).c:1224066) [frame, vcall_this]
int FUN_00ba58e0(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *this;
  undefined4 uVar4;
  int *piVar5;
  float10 fVar6;
  undefined8 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 uVar10;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  uVar1 = FUN_00ba5220();
  iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (param_2 == 7) {
    iVar9 = 7;
    uVar8 = uVar1;
    pvVar3 = (void *)FUN_0067de90();
    this = FUN_00ba5410(pvVar3,uVar8,iVar9);
  }
  else {
    uVar8 = uVar1;
    iVar9 = iVar2;
    pvVar3 = (void *)FUN_0067de90();
    this = FUN_00ba5570(pvVar3,uVar8,iVar9);
  }
  if (this == (undefined4 *)0x0) {
    pvVar3 = (void *)FUN_0067de90();
    this = (undefined4 *)FUN_007ec160(pvVar3,uVar1,this);
    FUN_007eb820(this,0xc);
    if (this == (undefined4 *)0x0) {
      return 0;
    }
  }
  iVar9 = FUN_00b3d380();
  uVar7 = FUN_00b316c0(iVar9);
  uVar7 = __aulldiv((uint)uVar7,(uint)((ulonglong)uVar7 >> 0x20),1000,0);
  *(int *)this[3] = (int)uVar7;
  uStack_c = 0;
  uStack_8 = 0;
  uStack_4 = 0;
  uVar4 = FUN_00c8eb50(param_1,&uStack_c);
  if ((char)uVar4 != '\0') {
    *(undefined4 *)(this[3] + 4) = uStack_8;
    *(undefined4 *)(this[3] + 8) = uStack_c;
    *(undefined4 *)(this[3] + 0xc) = uStack_4;
  }
  *(int *)(this[3] + 0x10) = param_2;
  iVar9 = FUN_010212a0();
  if (iVar9 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = XML_GetIdAttributeIndex_08d0e0(iVar9);
  }
  *(undefined4 *)(this[3] + 0x14) = uVar4;
  *(undefined4 *)(this[3] + 0x18) = 2;
  uVar10 = 1;
  *(int *)(this[3] + 0x1c) = param_1[0x8d];
  FUN_00b3d300();
  uVar4 = FUN_00b1f9d0();
  pvVar3 = (void *)FUN_00b3d2c0();
  uVar4 = FUN_00d00a70(pvVar3,iVar2,uVar4,uVar10);
  *(undefined4 *)(this[3] + 0x20) = uVar4;
  piVar5 = (int *)(**(code **)(*param_1 + 0x90))((void *)(param_1));
  if (*piVar5 != piVar5[1]) {
    fVar6 = (float10)(**(code **)(**(int **)(piVar5[1] + -4) + 0x7c))((void *)(*(int *)(piVar5[1] + -4)));
    *(float *)(this[3] + 0x2c) = (float)fVar6;
  }
  uVar4 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
  *(undefined4 *)(this[3] + 0x24) = uVar4;
  *(undefined4 *)(this[3] + 0x28) = 1;
  return (int)this;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ba5a60 @ 0x00ba5a60 (SporeApp(V2).c:1224235) [frame, vcall_this]
undefined4 * FUN_00ba5a60(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  undefined4 *this;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == (int *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_00b3d2c0();
  if (iVar1 != 0) {
    uVar2 = FUN_00ba5220();
    iVar1 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    if (param_2 == 7) {
      iVar8 = 7;
      uVar7 = uVar2;
      pvVar3 = (void *)FUN_0067de90();
      this = FUN_00ba5410(pvVar3,uVar7,iVar8);
    }
    else {
      uVar7 = uVar2;
      iVar8 = iVar1;
      pvVar3 = (void *)FUN_0067de90();
      this = FUN_00ba5570(pvVar3,uVar7,iVar8);
    }
    if (this == (undefined4 *)0x0) {
      pvVar3 = (void *)FUN_0067de90();
      this = (undefined4 *)FUN_007ec160(pvVar3,uVar2,this);
      FUN_007eb820(this,0xc);
      if (this == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
    }
    iVar8 = FUN_00b3d380();
    uVar6 = FUN_00b316c0(iVar8);
    uVar6 = __aulldiv((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),1000,0);
    *(int *)this[3] = (int)uVar6;
    iVar8 = FUN_00bef950((int)param_1);
    if (iVar8 == 0) {
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      puVar4 = &uStack_c;
    }
    else {
      puVar4 = (undefined4 *)(iVar8 + 0x504);
    }
    uVar5 = *puVar4;
    uVar9 = puVar4[2];
    *(undefined4 *)(this[3] + 4) = puVar4[1];
    *(undefined4 *)(this[3] + 8) = uVar5;
    *(undefined4 *)(this[3] + 0xc) = uVar9;
    *(int *)(this[3] + 0x10) = param_2;
    iVar8 = FUN_010212a0();
    if (iVar8 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = XML_GetIdAttributeIndex_08d0e0(iVar8);
    }
    *(undefined4 *)(this[3] + 0x14) = uVar5;
    *(undefined4 *)(this[3] + 0x18) = 4;
    *(int *)(this[3] + 0x1c) = param_1[0x10];
    uVar9 = 1;
    *(undefined4 *)(this[3] + 0x2c) = 0xbf800000;
    FUN_00b3d300();
    uVar5 = FUN_00b1f9d0();
    iVar8 = iVar1;
    pvVar3 = (void *)FUN_00b3d2c0();
    uVar5 = FUN_00d00a70(pvVar3,iVar8,uVar5,uVar9);
    *(undefined4 *)(this[3] + 0x20) = uVar5;
    *(int *)(this[3] + 0x24) = iVar1;
    *(undefined4 *)(this[3] + 0x28) = 1;
    return this;
  }
  return (undefined4 *)0x0;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ba5bc0 @ 0x00ba5bc0 (SporeApp(V2).c:1224326) [frame]
int FUN_00ba5bc0(int param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  void *pvVar2;
  undefined4 *this;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 == 0) {
    return 0;
  }
  uVar1 = FUN_00ba5220();
  iVar7 = *(int *)(param_1 + 0x84);
  if (param_2 == 7) {
    uVar8 = uVar1;
    iVar3 = param_2;
    pvVar2 = (void *)FUN_0067de90();
    this = FUN_00ba5410(pvVar2,uVar8,iVar3);
  }
  else {
    uVar8 = uVar1;
    iVar3 = iVar7;
    pvVar2 = (void *)FUN_0067de90();
    this = FUN_00ba5570(pvVar2,uVar8,iVar3);
  }
  if (this == (undefined4 *)0x0) {
    pvVar2 = (void *)FUN_0067de90();
    this = (undefined4 *)FUN_007ec160(pvVar2,uVar1,this);
    FUN_007eb820(this,0xc);
    if (this == (undefined4 *)0x0) {
      return 0;
    }
  }
  iVar3 = FUN_00b3d380();
  uVar6 = FUN_00b316c0(iVar3);
  uVar6 = __aulldiv((uint)uVar6,(uint)((ulonglong)uVar6 >> 0x20),1000,0);
  *(int *)this[3] = (int)uVar6;
  iVar3 = FUN_00c30c80(param_1);
  if (iVar3 == 0) {
    uStack_c = 0;
    uStack_8 = 0;
    uStack_4 = 0;
    puVar4 = &uStack_c;
  }
  else {
    puVar4 = (undefined4 *)(iVar3 + 0x504);
  }
  uVar5 = *puVar4;
  uVar9 = puVar4[2];
  *(undefined4 *)(this[3] + 4) = puVar4[1];
  *(undefined4 *)(this[3] + 8) = uVar5;
  *(undefined4 *)(this[3] + 0xc) = uVar9;
  *(int *)(this[3] + 0x10) = param_2;
  iVar3 = FUN_00c31730((void *)param_1);
  if (iVar3 != 0) {
    uVar5 = XML_GetIdAttributeIndex_08d0e0(iVar3);
    *(undefined4 *)(this[3] + 0x14) = uVar5;
  }
  *(undefined4 *)(this[3] + 0x18) = 5;
  *(undefined4 *)(this[3] + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(this[3] + 0x2c) = 0xbf800000;
  uVar5 = 4;
  if (param_2 != 7) {
    uVar9 = 1;
    FUN_00b3d300();
    uVar5 = FUN_00b1f9d0();
    pvVar2 = (void *)FUN_00b3d2c0();
    uVar5 = FUN_00d00a70(pvVar2,iVar7,uVar5,uVar9);
  }
  *(undefined4 *)(this[3] + 0x20) = uVar5;
  *(undefined4 *)(this[3] + 0x24) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)(this[3] + 0x28) = 1;
  return (int)this;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00ba5d30 @ 0x00ba5d30 (SporeApp(V2).c:1224497) [vcall_this]
void FUN_00ba5d30(int *param_1)
{
  undefined4 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  
  if (param_1 != (int *)0x0) {
    uVar1 = FUN_00ba5220();
    iVar2 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    iVar5 = iVar2;
    pvVar3 = (void *)FUN_0067de90();
    puVar4 = FUN_00ba5570(pvVar3,uVar1,iVar5);
    if (puVar4 != (undefined4 *)0x0) {
      uVar6 = 1;
      FUN_00b3d300();
      uVar1 = FUN_00b1f9d0();
      pvVar3 = (void *)FUN_00b3d2c0();
      uVar1 = FUN_00d00a70(pvVar3,iVar2,uVar1,uVar6);
      *(undefined4 *)(puVar4[3] + 0x20) = uVar1;
    }
  }
  return;
}

// FUN_00ba5d90 @ 0x00ba5d90 (SporeApp(V2).c:1224527)
void FUN_00ba5d90(int *param_1, undefined4 *param_2)
{
  void *this;
  int iVar1;
  
  this = (void *)FUN_0067de90();
  iVar1 = 7;
  do {
    FUN_00ba55d0(this,iVar1,*param_1,param_1[1],param_1[2],*param_2,param_2[1],param_2[2]);
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0xc);
  return;
}

// FUN_00ba5df0 @ 0x00ba5df0 (SporeApp(V2).c:1224544) [ci_lift]
void FUN_00ba5df0_ghidra(int *param_1, undefined4 *param_2)
{
  FUN_00ba5d90(param_1,param_2);
  FUN_00e3ea00();
  return;
}

// FUN_00ba5e10 @ 0x00ba5e10 (SporeApp(V2).c:1224554) [vcall_this]
int * FUN_00ba5e10(int *param_1, int param_2)
{
  uint *puVar1;
  int *piVar2;
  undefined4 uVar3;
  float10 fVar4;
  
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  puVar1 = (uint *)FUN_00c0bc00((int)param_1);
  piVar2 = FUN_00ba5650(puVar1,param_2);
  if (piVar2 != (int *)0x0) {
    uVar3 = (**(code **)(*param_1 + 0x4c))((void *)(param_1));
    *(undefined4 *)(piVar2[3] + 0x24) = uVar3;
    uVar3 = FUN_00c0c0e0((int)param_1);
    if ((char)uVar3 != '\0') {
      fVar4 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
      *(float *)(piVar2[3] + 0x2c) = (float)fVar4;
      *(undefined4 *)(piVar2[3] + 0x1c) = 2;
      return piVar2;
    }
    uVar3 = FUN_00c0c100((int)param_1);
    if ((char)uVar3 != '\0') {
      fVar4 = (float10)(**(code **)(param_1[0x16a] + 0x58))((void *)(param_1 + 0x16a));
      *(float *)(piVar2[3] + 0x2c) = (float)fVar4;
      *(undefined4 *)(piVar2[3] + 0x1c) = 3;
      return piVar2;
    }
    fVar4 = (float10)(**(code **)(*param_1 + 0x7c))((void *)(param_1));
    *(float *)(piVar2[3] + 0x2c) = (float)fVar4;
    *(undefined4 *)(piVar2[3] + 0x1c) = 1;
  }
  return piVar2;
}

// FUN_00ba5ee0 @ 0x00ba5ee0 (SporeApp(V2).c:1224593)
undefined4 FUN_00ba5ee0(int param_1)
{
  undefined4 uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,2);
    if ((iVar2 != 0) && (iVar2 == 1)) {
      return 5;
    }
  }
  else if (param_1 == 1) {
    iVar2 = FUN_00a68fb0(&DAT_01601760,2);
    if (iVar2 == 0) {
      return 6;
    }
    if (iVar2 == 1) {
      return 1;
    }
  }
  else if (param_1 == 2) {
    uVar1 = FUN_00a68fb0(&DAT_01601760,4);
    switch(uVar1) {
    case 0: ;
      return 2;
    case 1: ;
      return 3;
    case 2: ;
      return 4;
    case 3: ;
      return 7;
    }
  }
  return 0;
}

// FUN_00ba5f80 @ 0x00ba5f80 (SporeApp(V2).c:1224632) [ci_lift, frame, vcall_unknown_this]
void FUN_00ba5f80_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  piVar2 = (int *)FUN_00f48a80();
  iVar1 = *piVar2;
  puVar4 = &local_14;
  iVar3 = FUN_00b8d8e0(param_1);
  (**(code **)(iVar1 + 8))(iVar3,puVar4);
  *(undefined4 *)(param_1 + 0xb0) = uStack_10;
  *(undefined4 *)(param_1 + 0xb4) = local_14;
  return;
}
#undef local_14
#undef uStack_10

// FUN_00ba5fd0 @ 0x00ba5fd0 (SporeApp(V2).c:1224654) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ba5fd0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffc8;
  int iVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_28 = *(undefined4 *)((int)param_1 + 0xb0);
  local_24 = *(float *)((int)param_1 + 0xb4);
  bVar2 = 0.66 < local_24;
  bVar3 = local_24 < 0.34;
  local_2c = 100;
  do {
    local_2c = local_2c + -1;
    if (local_2c < 0) {
      *(undefined4 *)((int)param_1 + 0xb0) = local_28;
      *(float *)((int)param_1 + 0xb4) = local_24;
      return;
    }
    local_20 = 0;
    local_1c = 0;
    local_18 = 0;
    piVar4 = (int *)FUN_0067de60();
    (**(code **)(*piVar4 + 4))((void *)(piVar4), &local_20,&DAT_00b1b104,0x84,0,0xb0,0);
    FUN_00b8dde0(param_1,(int *)&stack0xffffffc8);
    piVar4 = (int *)FUN_00f48a80();
    iVar1 = *piVar4;
    piVar4 = &local_2c;
    iVar5 = FUN_00b8d8e0((int)param_1);
    (**(code **)(iVar1 + 8))(iVar5,piVar4);
    *(undefined4 *)((int)param_1 + 0xb0) = uStack_8;
    *(float *)((int)param_1 + 0xb4) = fStack_c;
  } while ((0.66 < fStack_c != bVar2) || (fStack_c < 0.34 != bVar3));
  return;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef fStack_c
#undef uStack_8

// FUN_00ba6120 @ 0x00ba6120 (SporeApp(V2).c:1224702) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00ba6120_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffd4;
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  undefined1 *puVar4;
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
  
  iVar1 = *(int *)((int)param_1 + 0x28);
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  uStack_30 = 0xba6146;
  piVar2 = (int *)FUN_0067de60();
  uStack_30 = 0;
  iStack_38 = 0;
  iStack_34 = iVar1 + 0xae;
  (**(code **)(*piVar2 + 4))((void *)(piVar2), &local_20,&DAT_00b1b104,0x84);
  FUN_00b8dde0(param_1,&iStack_38);
  piVar2 = (int *)FUN_00f48a80();
  iVar1 = *piVar2;
  puVar4 = &stack0xffffffd4;
  iVar3 = FUN_00b8d8e0((int)param_1);
  (**(code **)(iVar1 + 8))(iVar3,puVar4);
  *(undefined4 *)((int)param_1 + 0xb0) = unaff_ESI;
  *(undefined4 *)((int)param_1 + 0xb4) = unaff_EDI;
  return;
}
#undef iStack_38
#undef iStack_34
#undef uStack_30
#undef local_20
#undef local_1c
#undef local_18

// FUN_00ba61b0 @ 0x00ba61b0 (SporeApp(V2).c:1224741) [vcall_this]
void FUN_00ba61b0(undefined4 param_1, int *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  void *this;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x1b0,"Simulator/cPlanetRecord",0);
  if (puVar2 == (undefined4 *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)FUN_00b8e180(puVar2);
  }
  *param_2 = (int)this;
  FUN_00b8da80(this,param_1);
  iVar1 = *param_2;
  *(undefined4 *)(iVar1 + 8) = param_1;
  *(undefined4 *)(iVar1 + 0xc) = 0x5220cb8;
  *(undefined4 *)(iVar1 + 0x10) = 1;
  (*(code *)**(undefined4 **)*param_2)((void *)(*param_2));
  FUN_006ac040(1,*param_2);
  FUN_006ad010((int *)*param_2);
  return;
}

// FUN_00ba6230 @ 0x00ba6230 (SporeApp(V2).c:1224769)
undefined4 FUN_00ba6230(int param_1)
{
  return *(undefined4 *)(param_1 + 0x70);
}

// FUN_00ba6300 @ 0x00ba6300 (SporeApp(V2).c:1224777)
int FUN_00ba6300(int param_1)
{
  return param_1 + 0xdc;
}

// FUN_00ba6310 @ 0x00ba6310 (SporeApp(V2).c:1224785) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00ba6310_ghidra(undefined4 param_1, undefined4 param_2, uint param_3)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
  
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  uStack_34 = 0xba632a;
  piVar2 = (int *)FUN_0067de60();
  uStack_34 = 0;
  uStack_38 = param_3;
  (**(code **)(*piVar2 + 4))((void *)(piVar2), &local_20,&DAT_00b1b104,0x84,0);
  FUN_00b8dde0(pvStack_14,(int *)&uStack_38);
  piVar2 = (int *)FUN_00f48a80();
  iVar4 = (param_3 & 0xff | 0x418400) << 8;
  iVar1 = *piVar2;
  iVar3 = FUN_00b8d8e0((int)pvStack_14);
  (**(code **)(iVar1 + 0x10))(iVar3,uStack_10,iVar4);
  piVar2 = (int *)FUN_00f48a80();
  iVar1 = *piVar2;
  puVar5 = &uStack_38;
  iVar3 = FUN_00b8d8e0((int)pvStack_14);
  (**(code **)(iVar1 + 8))(iVar3,puVar5);
  *(undefined4 *)((int)pvStack_14 + 0xb0) = uStack_34;
  *(uint *)((int)pvStack_14 + 0xb4) = uStack_38;
  return;
}
#undef uStack_38
#undef uStack_34
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef uStack_10

// FUN_00ba6430 @ 0x00ba6430 (SporeApp(V2).c:1224827)
int FUN_00ba6430(int param_1)
{
  return param_1 + 0x150;
}

// FUN_00ba6440 @ 0x00ba6440 (SporeApp(V2).c:1224835)
uint FUN_00ba6440(uint param_1)
{
  if (param_1 == 0xffffffff) {
    return 0xffffffff;
  }
  return param_1 & 0xffffff;
}

// FUN_00ba6460 @ 0x00ba6460 (SporeApp(V2).c:1224846)
undefined4 FUN_00ba6460(int param_1)
{
  uint uVar1;
  
  if (*(char *)(param_1 + 0xac) == '\0') {
    uVar1 = FUN_00bb9c60(param_1);
    if ((char)uVar1 == '\0') {
      return 0;
    }
  }
  return 1;
}

// FUN_00ba6490 @ 0x00ba6490 (SporeApp(V2).c:1224862)
int FUN_00ba6490(int param_1)
{
  return param_1 + 0x1e0;
}

// FUN_00ba64a0 @ 0x00ba64a0 (SporeApp(V2).c:1224870) [ci_lift, frame, vcall_this]
void FUN_00ba64a0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  switch(*(undefined4 *)((int)param_1 + 0x28)) {
  case 0: ;
  case 1: ;
    *(undefined4 *)((int)param_1 + 0xb0) = 0;
    *(undefined4 *)((int)param_1 + 0xb4) = 0;
    *(undefined4 *)((int)param_1 + 0xb8) = 0;
    return;
  case 3: ;
  case 4: ;
  case 5: ;
    piVar1 = (int *)FUN_00b8d8e0((int)param_1);
    if (*piVar1 == 0) {
      FUN_00ba6120(param_1);
      return;
    }
    break;
  case 6: ;
    piVar1 = (int *)FUN_00b8d8e0((int)param_1);
    if (*piVar1 == 0) {
      local_c[0] = 0;
      local_c[1] = 0;
      local_c[2] = 0;
      piVar1 = (int *)FUN_0067de60();
      (**(code **)(*piVar1 + 4))((void *)(piVar1), local_c,&DAT_00b1b104,0x84,0,0xa2,0);
      FUN_00b8dde0(param_1,local_c);
    }
    FUN_00ba5f80((int)param_1);
    iVar2 = FUN_00fc2080(*(float *)((int)param_1 + 0xb0),*(float *)((int)param_1 + 0xb4));
    *(int *)((int)param_1 + 0x28) = iVar2 + 2;
  }
  return;
}
#undef local_c

// PlanetObj_AllocID @ 0x00ba6630 (SporeApp(V2).c:1224912)
uint PlanetObj_AllocID(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  uint uVar1;
  
  uVar1 = *(uint *)((int)this + 0x1d4);
  *(uint *)((int)this + 0x1d4) = uVar1 + 1;
  if (param_1 != '\0') {
    uVar1 = uVar1 | 0x80000000;
  }
  return uVar1;
}

// FUN_00ba6650 @ 0x00ba6650 (SporeApp(V2).c:1224927)
uint FUN_00ba6650(uint param_1)
{
  return param_1 >> 0x1f;
}

// FUN_00ba6660 @ 0x00ba6660 (SporeApp(V2).c:1224935) [ci_lift]
void FUN_00ba6660_ghidra(void *param_1)
{
  if (*(int *)((int)param_1 + 0x28) == 2) {
    FUN_00ba5fd0(param_1);
  }
  else if (*(int *)((int)param_1 + 0x28) - 3U < 3) {
    FUN_00ba6120(param_1);
    return;
  }
  return;
}

// FUN_00ba6750 @ 0x00ba6750 (SporeApp(V2).c:1224950) [vcall_this]
void FUN_00ba6750(int param_1, int param_2, int param_3, int *param_4)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  while (iVar3 = param_3, param_2 < iVar3) {
    param_3 = iVar3 + -1 >> 1;
    piVar1 = *(int **)(param_1 + param_3 * 4);
    if (param_4[10] <= piVar1[10]) break;
    piVar2 = *(int **)(param_1 + iVar3 * 4);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  piVar1 = *(int **)(param_1 + iVar3 * 4);
  if (param_4 != piVar1) {
    if (param_4 != (int *)0x0) {
      (**(code **)*param_4)((void *)(param_4));
    }
    *(int **)(param_1 + iVar3 * 4) = param_4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_4 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00ba67f9. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_4 + 4))((void *)(param_4));
  return;
}

// FUN_00ba6880 @ 0x00ba6880 (SporeApp(V2).c:1225023)
void FUN_00ba6880(undefined4 *param_1)
{
  *param_1 = 0x1fff;
  param_1[1] = 0x3f;
  param_1[2] = 0;
  param_1[3] = 0xbf800000;
  param_1[4] = 0xbf800000;
  param_1[5] = 0xbf800000;
  param_1[6] = 0;
  return;
}

// FUN_00ba68c0 @ 0x00ba68c0 (SporeApp(V2).c:1225038)
undefined4 * FUN_00ba68c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01465f5c;
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00ba68f0 @ 0x00ba68f0
/* GHIDRA-STUB: body failed to compile as C: case label does not reduce to an integer constant @@ case 0.0: ; */
undefined4 FUN_00ba68f0_ghidra(float *param_1, int param_2, double param_3_, double param_4_)
{
  ghidra_unimplemented("FUN_00ba68f0_ghidra");
  return (undefined4)0;
}
#if 0
  float *pfVar1;
  float fVar2;
  float local_8;
  
  switch(param_3) {
  case 0.0:
    fVar2 = DAT_0156c498;
    if (param_2 != 6) {
      fVar2 = DAT_0156c490 + 19.0;
    }
    param_3 = (float)(int)ROUND(fVar2 * 0.05) * 20.0;
    pfVar1 = (float *)&DAT_01465e80;
    if (60.0 <= param_3) {
      pfVar1 = &param_3;
    }
    local_8 = *pfVar1;
    fVar2 = 280.0;
    break;
  case 1.4013e-45:
  case 4.2039e-45:
    fVar2 = DAT_0156c49c;
    if (param_2 == 6) {
      local_8 = DAT_0156c498;
    }
    else {
      local_8 = DAT_0156c490 + param_4;
    }
    break;
  case 2.8026e-45:
    *param_1 = DAT_0156c494;
    param_1[1] = DAT_0156c498;
    return;
  default:
    *param_1 = DAT_0156c490 + param_4;
    param_1[1] = DAT_0156c49c;
    return;
  }
  *param_1 = local_8;
  param_1[1] = fVar2;
  return;
#endif

// FUN_00ba6a40 @ 0x00ba6a40 (SporeApp(V2).c:1225098) [ci_lift, unknown_ret]
undefined4 FUN_00ba6a40_ghidra(uint param_1, uint *param_2)
{
  sbyte sVar1;
  uint uVar2;
  bool bVar3;
  bool bVar4;
  
  *param_2 = *param_2 & 0xffffffbc;
  uVar2 = 0;
  bVar3 = true;
  bVar4 = false;
  do {
    if (bVar3 || bVar4) {
      switch(uVar2) {
      default: ;
        goto switchD_00ba6a54_caseD_0;
      case 1: ;
        sVar1 = 3;
        break;
      case 2: ;
        sVar1 = 4;
        break;
      case 3: ;
        sVar1 = 5;
      }
    }
    else {
switchD_00ba6a54_caseD_0: ;
      sVar1 = 2;
    }
    if (uVar2 == param_1) {
      *param_2 = *param_2 | 1 << sVar1;
    }
    else {
      *param_2 = *param_2 & ~(1 << sVar1);
    }
    uVar2 = uVar2 + 1;
    bVar3 = uVar2 < 3;
    bVar4 = uVar2 == 3;
    if (3 < (int)uVar2) {
      return GHIDRA_UNKNOWN_RET;
    }
  } while( true );
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ba6ab0 @ 0x00ba6ab0 (SporeApp(V2).c:1225146)
byte FUN_00ba6ab0(uint *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar1 = *param_1;
  uVar4 = (uint)((uVar1 & 1) != 0);
  if ((uVar1 >> 1 & 1) != 0) {
    uVar4 = uVar4 + 1;
  }
  if ((uVar1 >> 2 & 1) != 0) {
    uVar4 = uVar4 + 1;
  }
  if ((uVar1 >> 3 & 1) != 0) {
    uVar4 = uVar4 + 1;
  }
  if (uVar4 < 2) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_00a68fb0(&DAT_01601760,uVar4);
  }
  uVar1 = *param_1;
  iVar3 = iVar2;
  if (((uVar1 & 1) != 0) && (iVar3 = iVar2 + -1, iVar2 == 0)) {
    return 0;
  }
  iVar2 = iVar3;
  if (((uVar1 >> 1 & 1) != 0) && (iVar2 = iVar3 + -1, iVar3 == 0)) {
    return 1;
  }
  if (((uVar1 >> 2 & 1) != 0) && (iVar2 == 0)) {
    return 2;
  }
  return -((uVar1 >> 3 & 1) != 0) & 3;
}

// FUN_00ba6b40 @ 0x00ba6b40 (SporeApp(V2).c:1225188)
int FUN_00ba6b40(int *param_1, int param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  float10 fVar7;
  
  iVar1 = param_1[1];
  iVar2 = *param_1;
  iVar6 = param_2;
  for (; param_2 < iVar1 - iVar2 >> 2; param_2 = param_2 + 1) {
    pfVar5 = (float *)FUN_005c65e0(*(int *)(*param_1 + param_2 * 4));
    fVar7 = FUN_010434c0(param_3,pfVar5);
    if (fVar7 <= (float10)param_4) {
      if (iVar6 != param_2) {
        iVar3 = *param_1;
        uVar4 = *(undefined4 *)(iVar3 + iVar6 * 4);
        *(undefined4 *)(iVar3 + iVar6 * 4) = *(undefined4 *)(iVar3 + param_2 * 4);
        *(undefined4 *)(*param_1 + param_2 * 4) = uVar4;
      }
      iVar6 = iVar6 + 1;
    }
  }
  return iVar6;
}

// FUN_00ba6bb0 @ 0x00ba6bb0 (SporeApp(V2).c:1225220) [code_label, regvars]
undefined4 FUN_00ba6bb0(float *param_1, void *param_2, uint *param_3, float *param_4)
{
  float fVar1;
  bool bVar2;
  undefined4 uVar3;
  float *pfVar4;
  undefined3 extraout_var;
  float10 fVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = png_get_error_ptr_240dc0((int)param_2);
  pfVar4 = (float *)(1 << ((byte)uVar3 & 0x1f));
  if ((*param_3 & (uint)pfVar4) != 0) {
    pfVar4 = (float *)FUN_00bb9ae0((int)param_2);
    if ((param_3[1] & 1 << ((byte)pfVar4 & 0x1f)) != 0) {
      if ((param_3[2] & 1) != 0) {
        pfVar4 = (float *)FUN_00b3d2a0();
        if (*(char *)((int)param_2 + 0xac) != '\0') return (uint)pfVar4 & 0xffffff00;
        pfVar4 = (float *)FUN_00bb9c60((int)param_2);
        if ((char)pfVar4 != '\0') return (uint)pfVar4 & 0xffffff00;
      }
      if ((param_3[2] >> 1 & 1) != 0) {
        pfVar4 = (float *)FUN_00bba900((int)param_2);
        if ((char)pfVar4 == '\0') return (uint)pfVar4 & 0xffffff00;
      }
      if ((param_3[2] >> 2 & 1) != 0) {
        bVar2 = FUN_00bb9af0(param_2,0x20000);
        pfVar4 = (float *)CONCAT31(extraout_var,bVar2);
        if (!bVar2) return (uint)pfVar4 & 0xffffff00;
      }
      fVar6 = (float)param_3[3];
      if (fVar6 < 0.0) {
        fVar6 = -1.0;
      }
      else {
        fVar6 = fVar6 * fVar6;
      }
      fVar7 = (float)param_3[4];
      if (fVar7 <= 0.0) {
        fVar7 = DAT_0156c638 * 1.1;
      }
      pfVar4 = (float *)FUN_005c65e0((int)param_2);
      fVar5 = FUN_010434c0(pfVar4,param_1);
      fVar1 = (float)fVar5;
      if (param_4 != (float *)0x0) {
        *param_4 = fVar1;
      }
      pfVar4 = param_4;
      if ((fVar6 < fVar1) && (fVar1 < fVar7 * fVar7)) {
        return CONCAT31((int3)((uint)param_4 >> 8),1);
      }
    }
  }
  return (uint)pfVar4 & 0xffffff00;
}

// FUN_00ba6cf0 @ 0x00ba6cf0 (SporeApp(V2).c:1225281)
void FUN_00ba6cf0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int local_8;
  
  local_8 = (*(int *)(param_1 + 0xcc) - *(int *)(param_1 + 200)) / 0x14;
  if (0 < local_8) {
    iVar2 = 0;
    do {
      iVar1 = *(int *)(param_1 + 200);
      iVar3 = *(int *)(iVar1 + 4 + iVar2) - *(int *)(iVar1 + iVar2) >> 2;
      iVar4 = 0;
      if (0 < iVar3) {
        do {
          FUN_00bb9b00(*(void **)(*(int *)(iVar1 + iVar2) + iVar4 * 4),0x10030,'\0');
          iVar4 = iVar4 + 1;
        } while (iVar4 < iVar3);
      }
      iVar2 = iVar2 + 0x14;
      local_8 = local_8 + -1;
    } while (local_8 != 0);
  }
  return;
}

// FUN_00ba6d80 @ 0x00ba6d80 (SporeApp(V2).c:1225312)
undefined4 FUN_00ba6d80(void *this, uint param_1)
{
  if (param_1 == 0) {
    return *(undefined4 *)((int)this + 0x14c);
  }
  if (param_1 == 0xffffffff) {
    return 0;
  }
  return *(undefined4 *)
          (*(int *)(*(int *)((int)this + 200) + (param_1 >> 0xc) * 0x14) + (param_1 & 0xfff) * 4);
}

// FUN_00ba6dc0 @ 0x00ba6dc0 (SporeApp(V2).c:1225327)
undefined4 FUN_00ba6dc0(void *this, uint param_1)
{
  undefined4 uVar1;
  
  if (param_1 == 0xffffffff) {
    return 0;
  }
  uVar1 = FUN_00bbaa60(*(void **)(*(int *)(*(int *)((int)this + 200) +
                                          ((param_1 & 0xffffff) >> 0xc) * 0x14) +
                                 (param_1 & 0xfff) * 4),param_1 >> 0x18);
  return uVar1;
}

// BannerList_Match @ 0x00ba6e00 (SporeApp(V2).c:1225343) [ci_lift]
bool FUN_00ba6e00_ghidra(int param_1)
{
  bool bVar1;
  bool bVar2;
  uint uVar3;
  uint uVar4;
  
  if ((*(char *)(param_1 + 100) == '\0') && (DAT_01689df8 == '\0')) {
    uVar3 = *(int *)(param_1 + 0xe0) - *(int *)(param_1 + 0xdc) >> 2;
    uVar4 = 0;
    DAT_01689df8 = 1;
    bVar1 = true;
    if (uVar3 != 0) {
      do {
        bVar2 = FUN_00bbaa80(*(int *)(*(int *)(param_1 + 0xdc) + uVar4 * 4));
        if ((bVar2) && (bVar1)) {
          bVar1 = true;
        }
        else {
          bVar1 = false;
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < uVar3);
    }
    DAT_01689df8 = 0;
    return bVar1;
  }
  return true;
}

// FUN_00ba6e80 @ 0x00ba6e80 (SporeApp(V2).c:1225376)
int FUN_00ba6e80(int *param_1, float *param_2, double param_3_, int param_4)
{
  float param_3 = (float)param_3_;
  int *piVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  
  piVar1 = param_1;
  iVar5 = param_1[1] - *param_1 >> 2;
  pfVar2 = (float *)FUN_00ba6b40(param_1,0,param_2,param_3);
  param_1 = (int *)&DAT_00000001;
  if (((param_4 == 0) || (1 < param_4)) && (pfVar4 = (float *)0x0, param_2 = pfVar2, 0 < iVar5)) {
    do {
      if ((int)pfVar2 <= (int)pfVar4) {
        return (int)pfVar2;
      }
      if (((pfVar4 == param_2) &&
          (param_1 = (int *)((int)param_1 + 1), param_2 = pfVar2, param_4 != 0)) &&
         (param_4 < (int)param_1)) {
        return (int)pfVar2;
      }
      pfVar3 = (float *)FUN_005c65e0(*(int *)(*piVar1 + (int)pfVar4 * 4));
      pfVar2 = (float *)FUN_00ba6b40(piVar1,(int)pfVar2,pfVar3,param_3);
      pfVar4 = (float *)((int)pfVar4 + 1);
    } while ((int)pfVar4 < iVar5);
  }
  return (int)pfVar2;
}

// FUN_00ba6f20 @ 0x00ba6f20 (SporeApp(V2).c:1225409)
undefined4 FUN_00ba6f20(void *this, void *param_1)
{
  int iVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = png_get_error_ptr_240dc0((int)param_1);
  if (iVar3 != 2) {
    return 0;
  }
  for (piVar4 = *(int **)((int)this + 0x104);
      (piVar4 != *(int **)((int)this + 0x108) && ((void *)*piVar4 != param_1)); piVar4 = piVar4 + 1)
  {
  }
  iVar3 = (int)piVar4 - (int)*(int **)((int)this + 0x104) >> 2;
  bVar2 = FUN_00bb9af0(param_1,0x400);
  if (!bVar2) {
    iVar1 = iVar3 * 4;
    iVar3 = iVar3 + -1;
    bVar2 = FUN_00bb9af0(*(void **)(*(int *)((int)this + 0x104) + -4 + iVar1),0x400);
    if (bVar2) {
      do {
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) break;
        bVar2 = FUN_00bb9af0(*(void **)(*(int *)((int)this + 0x104) + iVar3 * 4),0x400);
      } while (bVar2);
    }
  }
  return *(undefined4 *)(*(int *)((int)this + 0x104) + 4 + iVar3 * 4);
}

// FUN_00ba6fc0 @ 0x00ba6fc0 (SporeApp(V2).c:1225444) [vcall_this]
undefined4 FUN_00ba6fc0(void *this, double param_1_, uint *param_2)
{
  float param_1 = (float)param_1_;
  char cVar1;
  float *pfVar2;
  float10 fVar3;
  
  if ((param_1 == 7.00649e-45) && ((param_2 == (uint *)0x0 || ((*param_2 >> 5 & 1) != 0)))) {
    param_1 = 0.3;
    if ((*(int **)((int)this + 0x1a0) != (int *)0x0) &&
       ((cVar1 = (**(code **)(**(int **)((int)this + 0x1a0) + 0x24))((void *)(*(int *)((int)this + 0x1a0)), 0x3e99308,&param_2),
        cVar1 != '\0' && (*(short *)((int)param_2 + 0x12) == 0xd)))) {
      pfVar2 = (float *)FUN_0041ea70(param_2);
      param_1 = *pfVar2;
      if (param_1 <= 0.0) {
        return 1;
      }
    }
    fVar3 = FUN_009360d0((int *)&DAT_01601760);
    if (fVar3 < (float10)param_1) {
      return 5;
    }
  }
  return 1;
}

// FUN_00ba7050 @ 0x00ba7050 (SporeApp(V2).c:1225472) [vcall_this]
void FUN_00ba7050(int param_1)
{
  undefined *puVar1;
  
  puVar1 = (undefined *)FUN_00b5b800();
  if (puVar1 == &DAT_01654c05) {
                    // WARNING: Could not recover jumptable at 0x00ba706b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x204) + 0xc))((void *)(*(int *)(param_1 + 0x204)));
    return;
  }
  return;
}

// FUN_00ba7080 @ 0x00ba7080 (SporeApp(V2).c:1225489) [vcall_this]
void FUN_00ba7080(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_01021300();
  FUN_00c30c60(iVar1);
                    // WARNING: Could not recover jumptable at 0x00ba709b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x204) + 0x10))((void *)(*(int *)(param_1 + 0x204)));
  return;
}

// GetSnapType @ 0x00ba70a0 (SporeApp(V2).c:1225504)
undefined4 GetSnapType(int param_1)
{
  return *(undefined4 *)(param_1 + 0x148);
}

// FUN_00ba70b0 @ 0x00ba70b0 (SporeApp(V2).c:1225512) [vcall_this]
void FUN_00ba70b0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x1dc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x1dc) = 0;
                    // WARNING: Could not recover jumptable at 0x00ba70cb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ba70d0 @ 0x00ba70d0 (SporeApp(V2).c:1225530)
void FUN_00ba70d0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x50);
  piVar1 = *(int **)((int)this + 0x54);
  if (piVar2 != piVar1) {
    while (*piVar2 != param_1) {
      piVar2 = piVar2 + 1;
      if (piVar2 == piVar1) {
        return;
      }
    }
    *piVar2 = piVar1[-1];
    *(int *)((int)this + 0x54) = *(int *)((int)this + 0x54) + -4;
  }
  return;
}

// FUN_00ba7100 @ 0x00ba7100 (SporeApp(V2).c:1225553) [ci_lift, frame]
void FUN_00ba7100_ghidra(float *param_1, int *param_2, int *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  float **ppfVar2;
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  ppfVar2 = &local_8;
  local_8 = (float *)((int)ROUND(*param_1 * (64.0 / DAT_0156c638)) + 0x20);
  local_4 = (int)ROUND(param_1[1] * (64.0 / DAT_0156c638)) + 0x20;
  param_1 = (float *)0x0;
  if (0x3e < (int)local_8) {
    ppfVar2 = (float **)&DAT_01459c30;
  }
  if ((int)*ppfVar2 < 1) {
    ppfVar2 = &param_1;
  }
  *param_2 = (int)*ppfVar2;
  param_1 = (float *)0x0;
  piVar1 = &local_4;
  if (0x3e < local_4) {
    piVar1 = &DAT_01459c30;
  }
  if (0 < *piVar1) {
    *param_3 = *piVar1;
    return;
  }
  *param_3 = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00ba71b0 @ 0x00ba71b0 (SporeApp(V2).c:1225587)
int FUN_00ba71b0(float *param_1, int *param_2)
{
  int iVar1;
  float *pfVar2;
  int iVar3;
  int *piVar4;
  float10 fVar5;
  float *pfVar6;
  float local_4;
  
  piVar4 = (int *)*param_2;
  iVar3 = 0;
  local_4 = 3.4028235e+38;
  if (piVar4 != (int *)param_2[1]) {
    do {
      iVar1 = *piVar4;
      pfVar6 = param_1;
      pfVar2 = (float *)FUN_005c65e0(iVar1);
      fVar5 = FUN_010434c0(pfVar2,pfVar6);
      if (fVar5 < (float10)local_4) {
        iVar3 = iVar1;
        local_4 = (float)fVar5;
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != (int *)param_2[1]);
  }
  return iVar3;
}

// FUN_00ba7220 @ 0x00ba7220 (SporeApp(V2).c:1225619)
void FUN_00ba7220(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = *(int **)((int)this + 200);
  if (piVar3 != *(int **)((int)this + 0xcc)) {
    do {
      piVar2 = (int *)*piVar3;
      if (piVar2 != (int *)piVar3[1]) {
        do {
          iVar1 = *piVar2;
          if (((*(int *)(iVar1 + 0x74) == *param_1) && (*(int *)(iVar1 + 0x78) == param_1[1])) &&
             (*(int *)(iVar1 + 0x7c) == param_1[2])) {
            FUN_00bba2a0(iVar1);
          }
          piVar2 = piVar2 + 1;
        } while (piVar2 != (int *)piVar3[1]);
      }
      piVar3 = piVar3 + 5;
    } while (piVar3 != *(int **)((int)this + 0xcc));
  }
  return;
}

// FUN_00ba7280 @ 0x00ba7280 (SporeApp(V2).c:1225650) [ci_lift, frame, vcall_this]
undefined4 FUN_00ba7280_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  undefined4 *puVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (*(int **)((int)this + 0x1a4) != (int *)0x0) {
    local_4 = this;
    cVar1 = (**(code **)(**(int **)((int)this + 0x1a4) + 0x24))((void *)(*(int *)((int)this + 0x1a4)), 0x79aaff5);
    if ((cVar1 != '\0') && (GHIDRA_PART(ushort, param_3, 2) == 9)) {
      puVar2 = FUN_0041e990(&local_4);
      return *puVar2;
    }
  }
  return 10;
}
#undef local_4

// FUN_00ba72c0 @ 0x00ba72c0 (SporeApp(V2).c:1225671) [vcall_this]
int * FUN_00ba72c0(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  piVar1 = param_2;
  piVar3 = (int *)(param_2[1] - *param_2 >> 2);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = piVar3;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_2,1,0);
  iVar4 = 0;
  if (0 < (int)piVar3) {
    do {
      (**(code **)(*param_1 + 0x2c))((void *)(param_1), *(undefined4 *)(*piVar1 + iVar4 * 4));
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)piVar3);
  }
  return param_1;
}

// FUN_00ba7320 @ 0x00ba7320 (SporeApp(V2).c:1225697)
int FUN_00ba7320(int *param_1)
{
  int *piVar1;
  double dVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  float10 fVar6;
  float10 fVar7;
  
  dVar2 = 0.0;
  piVar4 = (int *)*param_1;
  piVar1 = (int *)param_1[1];
  piVar3 = piVar4;
  if (piVar4 != piVar1) {
    do {
      dVar2 = dVar2 + (double)*piVar3;
      piVar3 = piVar3 + 1;
    } while (piVar3 != piVar1);
    if (0.0 < dVar2) {
      fVar6 = FUN_009360d0((int *)&DAT_01601760);
      fVar6 = fVar6 * (float10)dVar2;
      if (fVar6 < (float10)dVar2) {
        fVar7 = (float10)0;
        iVar5 = 0;
        for (piVar4 = (int *)*param_1; piVar4 != (int *)param_1[1]; piVar4 = piVar4 + 1) {
          fVar7 = fVar7 + (float10)*piVar4;
          if (fVar6 < fVar7) {
            return iVar5;
          }
          iVar5 = iVar5 + 1;
        }
      }
      return (param_1[1] - *param_1 >> 2) + -1;
    }
  }
  return (int)piVar1 - (int)piVar4 >> 2;
}

// FUN_00ba73b0 @ 0x00ba73b0 (SporeApp(V2).c:1225739) [vcall_this]
void FUN_00ba73b0(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x14);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar4[1];
  for (piVar4 = (int *)*piVar4; piVar4 != piVar3; piVar4 = piVar4 + 5) {
    FUN_00ba72c0(param_1,piVar4);
  }
                    // WARNING: Could not recover jumptable at 0x00ba741d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ba7420 @ 0x00ba7420 (SporeApp(V2).c:1225766) [vcall_this]
undefined4 FUN_00ba7420(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3e4353b,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00ba7490 @ 0x00ba7490 (SporeApp(V2).c:1225783) [vcall_this]
void FUN_00ba7490(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 4);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar3; piVar5 = piVar5 + 4) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar6 = piVar5;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_00692e00(piVar4,piVar6);
  }
                    // WARNING: Could not recover jumptable at 0x00ba7501. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ba7510 @ 0x00ba7510 (SporeApp(V2).c:1225815) [vcall_this]
void FUN_00ba7510(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)(iVar1 - iVar2 >> 4);
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  piVar3 = (int *)piVar5[1];
  for (piVar5 = (int *)*piVar5; piVar5 != piVar3; piVar5 = piVar5 + 4) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar6 = piVar5;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_00692e50(piVar4,piVar6);
  }
                    // WARNING: Could not recover jumptable at 0x00ba7581. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ba7590 @ 0x00ba7590 (SporeApp(V2).c:1225847) [vcall_this]
void FUN_00ba7590(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[5];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00ba7651. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ba7660 @ 0x00ba7660 (SporeApp(V2).c:1225881) [vcall_this]
void FUN_00ba7660(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  piVar5 = param_1;
  if (param_1 != param_2) {
    while (piVar5 = piVar5 + 1, piVar5 != param_2) {
      piVar1 = (int *)*piVar5;
      piVar4 = piVar5;
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      while ((piVar4 != param_1 && (piVar2 = (int *)piVar4[-1], piVar1[10] < piVar2[10]))) {
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = piVar4 + -1;
      }
      piVar2 = (int *)*piVar4;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *piVar4 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  return;
}

// FUN_00ba7720 @ 0x00ba7720 (SporeApp(V2).c:1225931) [vcall_this]
void FUN_00ba7720(int *param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  for (piVar5 = param_1; piVar5 != param_2; piVar5 = piVar5 + 1) {
    piVar1 = (int *)*piVar5;
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    piVar4 = piVar5;
    param_1 = piVar5;
    piVar2 = piVar5 + -1;
    if (piVar1[10] < *(int *)(piVar5[-1] + 0x28)) {
      do {
        param_1 = piVar2;
        piVar2 = (int *)*param_1;
        piVar3 = (int *)*piVar4;
        if (piVar2 != piVar3) {
          if (piVar2 != (int *)0x0) {
            (**(code **)*piVar2)((void *)(piVar2));
          }
          *piVar4 = (int)piVar2;
          if (piVar3 != (int *)0x0) {
            (**(code **)(*piVar3 + 4))((void *)(piVar3));
          }
        }
        piVar4 = param_1;
        piVar2 = param_1 + -1;
      } while (piVar1[10] < *(int *)(param_1[-1] + 0x28));
    }
    piVar4 = (int *)*param_1;
    if (piVar1 != piVar4) {
      (**(code **)*piVar1)((void *)(piVar1));
      *param_1 = (int)piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_00ba77e0 @ 0x00ba77e0 (SporeApp(V2).c:1225981) [frame]
void FUN_00ba77e0(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  char cVar4;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar3 = param_1;
  if (param_1 != param_2) {
    while (puVar3 = puVar3 + 3, puVar3 != param_2) {
      local_c = *puVar3;
      local_4 = puVar3[2];
      local_8 = puVar3[1];
      puVar2 = puVar3;
      while (puVar2 != param_1) {
        puVar1 = puVar2 + -3;
        cVar4 = (*(code *)param_3)(&local_c,puVar1);
        if (cVar4 == '\0') break;
        *puVar2 = *puVar1;
        puVar2[1] = puVar2[-2];
        puVar2[2] = puVar2[-1];
        puVar2 = puVar1;
      }
      *puVar2 = local_c;
      puVar2[1] = local_8;
      puVar2[2] = local_4;
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ba7880 @ 0x00ba7880 (SporeApp(V2).c:1226018) [frame]
void FUN_00ba7880(undefined4 *param_1, undefined4 *param_2, undefined *param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (param_1 != param_2) {
    puVar4 = param_1 + -3;
    do {
      local_c = puVar4[3];
      local_4 = puVar4[5];
      local_8 = puVar4[4];
      cVar2 = (*(code *)param_3)(&local_c,puVar4);
      puVar3 = puVar4 + 3;
      puVar5 = puVar4;
      while (cVar2 != '\0') {
        *puVar3 = *puVar5;
        puVar3[1] = puVar5[1];
        puVar1 = puVar5 + 2;
        puVar5 = puVar5 + -3;
        puVar3[2] = *puVar1;
        puVar3 = puVar3 + -3;
        cVar2 = (*(code *)param_3)(&local_c,puVar5);
      }
      *puVar3 = local_c;
      puVar5 = puVar4 + 6;
      puVar3[1] = local_8;
      puVar3[2] = local_4;
      puVar4 = puVar4 + 3;
    } while (puVar5 != param_2);
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00ba7920 @ 0x00ba7920 (SporeApp(V2).c:1226060) [ci_lift, unknown_ret]
undefined4 FUN_00ba7920_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 4) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      param_3[3] = param_1[3];
    }
    param_3 = param_3 + 4;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ba7960 @ 0x00ba7960 (SporeApp(V2).c:1226077) [ci_lift, unknown_ret]
undefined4 FUN_00ba7960_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 3) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
    }
    param_3 = param_3 + 3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ba79a0 @ 0x00ba79a0 (SporeApp(V2).c:1226093) [vcall_this, vcall_this_explicit]
void FUN_00ba79a0(int param_1, int param_2, int param_3, int param_4, int *param_5, undefined4 param_6)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  while( true ) {
    iVar3 = param_4;
    iVar2 = iVar3 * 2;
    param_4 = iVar2 + 2;
    if (param_3 <= param_4) break;
    if (*(int *)(*(int *)(param_1 + param_4 * 4) + 0x28) <
        *(int *)(*(int *)(param_1 + -4 + param_4 * 4) + 0x28)) {
      param_4 = iVar2 + 1;
    }
    piVar4 = *(int **)(param_1 + iVar3 * 4);
    piVar1 = *(int **)(param_1 + param_4 * 4);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  if (param_4 == param_3) {
    piVar4 = *(int **)(param_1 + iVar3 * 4);
    piVar1 = *(int **)(param_1 + -4 + param_4 * 4);
    if (piVar1 != piVar4) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)(param_1 + iVar3 * 4) = piVar1;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    iVar3 = iVar2 + 1;
  }
  piVar4 = param_5;
  if (param_5 != (int *)0x0) {
    (**(code **)*param_5)(param_5,param_6);
  }
  FUN_00ba6750(param_1,param_2,iVar3,piVar4);
  if (param_5 == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00ba7a78. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_5 + 4))((void *)(param_5));
  return;
}

// FUN_00ba7b40 @ 0x00ba7b40 (SporeApp(V2).c:1226195) [vcall_this]
void FUN_00ba7b40(int *param_1, int param_2, undefined4 param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00ba79a0((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ba7bbe. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00ba7bd0 @ 0x00ba7bd0 (SporeApp(V2).c:1226233)
void FUN_00ba7bd0(undefined4 *param_1)
{
  *param_1 = 0x7f;
  param_1[1] = 0x3f;
  param_1[2] = 0x3f;
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)((int)param_1 + 0xd) = 0;
  *(undefined1 *)((int)param_1 + 0xe) = 0;
  *(undefined1 *)((int)param_1 + 0xf) = 1;
  param_1[4] = 0xf;
  param_1[5] = 0xf;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[6] = param_1[6] | 7;
  param_1[7] = param_1[7] | 3;
  return;
}

// FUN_00ba7c20 @ 0x00ba7c20
/* GHIDRA-STUB: body failed to compile as C: invalid type argument of unary '*' (have 'undefined4' {aka 'unsigned int'}) @@ (*_DAT_00000004)(); */
void FUN_00ba7c20_ghidra(undefined4 param_1, undefined4 param_2)
{
  ghidra_unimplemented("FUN_00ba7c20_ghidra");
}
#if 0
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  void *pvStack_18;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_c = param_2;
  local_8 = 0x366a930d;
  local_4 = DAT_0156c5f4;
  uStack_28 = 0xba7c4a;
  piVar1 = (int *)FUN_0067dcd0();
  uStack_28 = 0;
  uStack_2c = 0;
  uStack_30 = 0;
  piStack_34 = (int *)0x0;
  (**(code **)(*piVar1 + 0xc))(&local_c);
  if (piStack_34 != (int *)0x0) {
    uVar6 = 0xe742574a;
    iVar2 = (**(code **)(*piStack_34 + 0xc))(0xe742574a);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Simulator",0);
      if (puVar3 == (undefined4 *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = (int *)FUN_006a1c40(puVar3);
      }
      piStack_34 = (int *)0x0;
      uStack_30 = 0;
      uStack_2c = 0;
      piVar4 = (int *)FUN_0067de60();
      uVar5 = 0;
      (**(code **)(*piVar4 + 4))(&piStack_34,&DAT_00b1b104,0x84,0,0xa0,0);
      piVar4 = (int *)PropertyManager();
      (**(code **)(*piVar4 + 0x34))(piVar1,uVar5,uVar6);
      piVar4 = (int *)(iVar2 + 0x18);
      this = (void *)PropertyManager();
      FUN_006a3dd0(this,piVar4);
      (**(code **)(*piVar1 + 0x2c))((int *)(iVar2 + 0x18));
      FUN_006a1710(piVar1,*(int **)(iVar2 + 0x48));
      FUN_00b8dde0(pvStack_18,(int *)&piStack_34);
    }
    if (&stack0x00000000 != (undefined1 *)0x1c) {
      (*_DAT_00000004)();
    }
  }
  return;
#endif

// FUN_00ba7dc0 @ 0x00ba7dc0 (SporeApp(V2).c:1226328) [ci_lift, regvars, vcall_this]
void FUN_00ba7dc0_ghidra(int param_1)
{
  uint uVar1;
  int *piVar2;
  void *this;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
  uint uVar7;
  int iVar8;
  bool bVar9;
  uint local_4;
  
  uVar5 = 0;
  uVar7 = *(int *)(param_1 + 0x54) - *(int *)(param_1 + 0x50) >> 2;
  if (uVar7 != 0) {
    do {
      FUN_00c71910(*(void **)(*(int *)(param_1 + 0x50) + uVar5 * 4),unaff_EDI,unaff_ESI);
      uVar5 = uVar5 + 1;
    } while (uVar5 < uVar7);
  }
  iVar6 = 0;
  iVar8 = *(int *)(param_1 + 0x40) - *(int *)(param_1 + 0x3c) >> 2;
  if (0 < iVar8) {
    do {
      FUN_00c8b7d0(*(int *)(*(int *)(param_1 + 0x3c) + iVar6 * 4));
      iVar6 = iVar6 + 1;
    } while (iVar6 < iVar8);
  }
  for (piVar2 = *(int **)(param_1 + 0x158); piVar2 != (int *)(param_1 + 0x154);
      piVar2 = eastl_RBTreeIncrement(piVar2)) {
    FUN_00c33580((void *)piVar2[5]);
  }
  iVar6 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar6);
  FUN_00ba6cf0(param_1);
  bVar9 = DAT_0168964c < 0x21000f;
  local_4 = 0;
  uVar5 = *(int *)((int)this + 0x1188) - *(int *)((int)this + 0x1184) >> 2;
  if (uVar5 != 0) {
    do {
      uVar7 = *(uint *)(*(int *)((int)this + 0x1184) + local_4 * 4);
      if (uVar7 == 0) {
        pvVar3 = *(void **)(param_1 + 0x14c);
      }
      else if (uVar7 == 0xffffffff) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = *(void **)(*(int *)(*(int *)(param_1 + 200) + (uVar7 >> 0xc) * 0x14) +
                           (uVar7 & 0xfff) * 4);
      }
      FUN_00bb9bb0(pvVar3,'\x01');
      FUN_00bb9be0(pvVar3,'\x01');
      if ((bVar9) && (iVar6 = png_get_error_ptr_240dc0((int)pvVar3), iVar6 == 2)) {
        FUN_00c7a160(this,pvVar3);
      }
      local_4 = local_4 + 1;
    } while (local_4 < uVar5);
  }
  uVar7 = 0;
  uVar5 = *(int *)((int)this + 0x119c) - *(int *)((int)this + 0x1198) >> 2;
  if (uVar5 != 0) {
    do {
      uVar1 = *(uint *)(*(int *)((int)this + 0x1198) + uVar7 * 4);
      if (uVar1 == 0) {
        pvVar3 = *(void **)(param_1 + 0x14c);
      }
      else if (uVar1 == 0xffffffff) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = *(void **)(*(int *)(*(int *)(param_1 + 200) + (uVar1 >> 0xc) * 0x14) +
                           (uVar1 & 0xfff) * 4);
      }
      FUN_00bb9be0(pvVar3,'\x01');
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  uVar7 = 0;
  uVar5 = *(int *)((int)this + 0x11b0) - *(int *)((int)this + 0x11ac) >> 2;
  if (uVar5 != 0) {
    do {
      uVar1 = *(uint *)(*(int *)((int)this + 0x11ac) + uVar7 * 4);
      if (uVar1 == 0) {
        pvVar3 = *(void **)(param_1 + 0x14c);
      }
      else if (uVar1 == 0xffffffff) {
        pvVar3 = (void *)0x0;
      }
      else {
        pvVar3 = *(void **)(*(int *)(*(int *)(param_1 + 200) + (uVar1 >> 0xc) * 0x14) +
                           (uVar1 & 0xfff) * 4);
      }
      FUN_00bb9b00(pvVar3,0x10000,'\x01');
      uVar7 = uVar7 + 1;
    } while (uVar7 < uVar5);
  }
  iVar6 = FUN_01021300();
  *(uint *)(iVar6 + 0x50) = *(uint *)(iVar6 + 0x50) | 0x40;
  piVar4 = (int *)FUN_00c30c60(iVar6);
  piVar2 = *(int **)(param_1 + 0x1dc);
  if (piVar4 != piVar2) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x1dc) = piVar4;
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00ba7ffa. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00ba8010 @ 0x00ba8010 (SporeApp(V2).c:1226451) [ci_lift, code_label, frame, ramvar, regvars, stackref, vcall_this, vcall_this_arr, vcall_unknown_this]
int * FUN_00ba8010_ghidra(undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_011989b7();
  extern int iRam4184a100;
  undefined4 stack0xffffffe8;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  int unaff_EBX;
  int *piVar4;
  int *unaff_EDI;
  undefined4 uVar5;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define ppiStack_20 GHIDRA_FVAR(int **, 0x20)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  local_14 = (int *)0x0;
  local_c = 0;
  local_8 = (int *)0x0;
  local_4 = (undefined4 *)0x0;
  ppiStack_20 = (int **)0xba802c;
  piVar2 = (int *)PropertyManager();
  piVar4 = local_14;
  if (local_14 != (int *)0x0) {
    local_14 = (int *)0x0;
    ppiStack_20 = (int **)0xba8041;
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ppiStack_20 = &local_14;
  uStack_24 = 0xe38475d9;
  uStack_28 = param_2;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
  piVar4 = local_8;
  if (cVar1 == '\0') {
    *local_8 = unaff_EBX;
    local_8[1] = (int)local_14;
    local_8[2] = iStack_10;
    unaff_EDI = local_8;
    if (ppiStack_20 != (int **)0x0) {
      (*(code *)(*ppiStack_20)[1])((void *)(ppiStack_20));
      return piVar4;
    }
  }
  else {
    piVar4 = (int *)0x0;
    if (ppiStack_20 != (int **)0x0) {
      uStack_30 = 0x66603a49;
      cVar1 = (*(code *)(*ppiStack_20)[9])((void *)(ppiStack_20));
      if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 10)) {
        puVar3 = FUN_0041ea00(local_4);
        piVar4 = (int *)*puVar3;
      }
    }
    uStack_30 = 0xba80c9;
    piVar2 = (int *)FUN_0067de60();
    uStack_30 = 0x4084a100;
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    piVar2 = (int *)PropertyManager();
    uStack_28 = 0;
    uVar5 = 0x4184a100;
    cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2));
    if (cVar1 == '\0') {
      uVar5 = 0x4184ac00;
    }
    piVar2 = (int *)FUN_00f48a80();
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), &uStack_30,piVar4,uVar5);
    *unaff_EDI = (int)&uStack_28;
    unaff_EDI[1] = (int)&stack0xffffffe8;
    unaff_EDI[2] = (int)&LAB_011989b7;
    (**(code **)(iRam4184a100 + 4))();
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return unaff_EDI;
}
#undef uStack_30
#undef uStack_28
#undef uStack_24
#undef ppiStack_20
#undef local_14
#undef iStack_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00ba8160 @ 0x00ba8160 (SporeApp(V2).c:1226534) [vcall_this]
void FUN_00ba8160(void *this, undefined *param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == &DAT_01654c10) {
    piVar1 = *(int **)((int)this + 0x14c);
    piVar2 = *(int **)((int)this + 0x1dc);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      *(int **)((int)this + 0x1dc) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return;
}

// FUN_00ba81b0 @ 0x00ba81b0 (SporeApp(V2).c:1226558)
int FUN_00ba81b0(void *this, int *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  piVar5 = *(int **)((int)this + 200);
  if (piVar5 != *(int **)((int)this + 0xcc)) {
    do {
      piVar4 = (int *)*piVar5;
      if (piVar4 != (int *)piVar5[1]) {
        do {
          iVar1 = *piVar4;
          piVar6 = param_1;
          puVar2 = (undefined4 *)FUN_00bb9de0(iVar1);
          uVar3 = IsTracing(puVar2,piVar6);
          if ((char)uVar3 != '\0') {
            return iVar1;
          }
          piVar4 = piVar4 + 1;
        } while (piVar4 != (int *)piVar5[1]);
      }
      piVar5 = piVar5 + 5;
    } while (piVar5 != *(int **)((int)this + 0xcc));
  }
  return 0;
}

// FUN_00ba8220 @ 0x00ba8220 (SporeApp(V2).c:1226592) [ci_lift, unknown_ret]
undefined4 FUN_00ba8220_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x34);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *(int *)(param_1 + 0x20);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ba8250 @ 0x00ba8250 (SporeApp(V2).c:1226610) [vcall_this]
undefined4 FUN_00ba8250(int *param_1, int *param_2)
{
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), 0x3a3aa3a,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00ba8280 @ 0x00ba8280 (SporeApp(V2).c:1226627) [vcall_this]
void FUN_00ba8280(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar5 = piVar3 + 4;
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_00692e50(piVar4,piVar5);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[8];
    piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
    FUN_0093aa70(piVar5,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00ba8335. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ba8340 @ 0x00ba8340 (SporeApp(V2).c:1226662) [vcall_this]
void FUN_00ba8340(int *param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  for (; param_1 < param_2; param_1 = param_1 + 5) {
    piVar1 = (int *)param_1[1];
    for (piVar3 = (int *)*param_1; piVar3 < piVar1; piVar3 = piVar3 + 1) {
      if ((int *)*piVar3 != (int *)0x0) {
        (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
      }
    }
    iVar2 = *param_1;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
  }
  return;
}

// FUN_00ba83a0 @ 0x00ba83a0 (SporeApp(V2).c:1226686) [ci_lift, unknown_ret]
undefined4 FUN_00ba83a0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if (((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) &&
     ((uint)param_2[4] <= *param_3)) {
    iVar2 = 1;
  }
  else {
    iVar2 = 0;
  }
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00ba8420 @ 0x00ba8420 (SporeApp(V2).c:1226713) [code_label]
undefined4 * FUN_00ba8420(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00ba8475();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
  
  puVar1 = param_2;
  piVar2 = (int *)((int)this + 4);
  bVar4 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar2 = piVar3;
      bVar4 = *param_2 < (uint)piVar2[4];
      if (bVar4) {
        piVar3 = (int *)piVar2[1];
      }
      else {
        piVar3 = (int *)*piVar2;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar2;
  if (bVar4) {
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00ba8475;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00ba8475: ;
  FUN_00ba83a0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_00ba84b0 @ 0x00ba84b0 (SporeApp(V2).c:1226756) [vcall_this]
void FUN_00ba84b0(int param_1, int param_2, undefined4 param_3)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      uVar4 = param_3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00ba79a0(param_1,iVar2,iVar1,iVar2,piVar3,uVar4);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00ba8500 @ 0x00ba8500 (SporeApp(V2).c:1226782)
void FUN_00ba8500(int *param_1, int param_2, undefined4 param_3)
{
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00ba7b40(param_1,param_2,param_3);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00ba8550 @ 0x00ba8550 (SporeApp(V2).c:1226796)
int FUN_00ba8550(int param_1, int param_2, undefined *param_3)
{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = (param_2 - param_1) * 0x2aaaaaab;
  iVar1 = (param_2 - param_1) / 0xc;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    puVar4 = (undefined4 *)(param_1 + 8 + iVar3 * 0xc);
    do {
      iVar3 = iVar3 + -1;
      iVar2 = ElemCAdjustHeap(param_1,iVar3,iVar1,iVar3,puVar4[-5],puVar4[-4],puVar4[-3],param_3);
      puVar4 = puVar4 + -3;
    } while (iVar3 != 0);
  }
  return iVar2;
}

// FUN_00ba85c0 @ 0x00ba85c0 (SporeApp(V2).c:1226820)
void FUN_00ba85c0(undefined4 *param_1, int param_2, undefined *param_3)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  
  iVar4 = (param_2 - (int)param_1) / 0xc;
  if (1 < iVar4) {
    puVar5 = (undefined4 *)(param_2 + -0xc);
    do {
      uVar1 = *puVar5;
      uVar2 = puVar5[1];
      uVar3 = puVar5[2];
      *puVar5 = *param_1;
      puVar5[1] = param_1[1];
      puVar5[2] = param_1[2];
      ElemCAdjustHeap((int)param_1,0,iVar4 + -1,0,uVar1,uVar2,uVar3,param_3);
      puVar5 = puVar5 + -3;
      iVar4 = ((0xc - (int)param_1) + (int)puVar5) / 0xc;
    } while (1 < iVar4);
  }
  return;
}

// FUN_00ba8650 @ 0x00ba8650 (SporeApp(V2).c:1226851) [frame]
#undef _DAT_0156c52c
#undef _DAT_0156c530
#undef _DAT_0156c534
#define _DAT_0156c52c (*(undefined4 *)GIMG(0x156c52c))
#define _DAT_0156c530 (*(undefined4 *)GIMG(0x156c530))
#define _DAT_0156c534 (*(undefined4 *)GIMG(0x156c534))
undefined4 * FUN_00ba8650(undefined4 *param_1, double param_2_)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar7 = FUN_009360d0((int *)&DAT_01601760);
  fVar9 = DAT_01689c4c * (float)fVar7;
  fVar7 = FUN_009360d0((int *)&DAT_01601760);
  fVar7 = fVar7 * (float10)param_2 * (float10)0.5;
  fVar8 = (float10)fsin(fVar7);
  fVar1 = (float)((float10)_DAT_0156c52c * fVar8);
  fVar2 = (float)((float10)_DAT_0156c530 * fVar8);
  fVar3 = (float)(fVar8 * (float10)_DAT_0156c534);
  fVar7 = (float10)fcos(fVar7);
  fVar4 = (float)fVar7;
  fVar7 = (float10)(fVar9 * 0.5);
  fVar8 = (float10)fsin(fVar7);
  fVar9 = (float)fVar8;
  fVar7 = (float10)fcos(fVar7);
  fVar10 = DAT_0156c538 * fVar9;
  fVar11 = DAT_0156c53c * fVar9;
  fVar9 = DAT_0156c540 * fVar9;
  local_1c = fVar9 * fVar2 - fVar11 * fVar3;
  local_18 = fVar10 * fVar3 - fVar9 * fVar1;
  local_14 = fVar11 * fVar1 - fVar10 * fVar2;
  fVar5 = (float)fVar7;
  local_10 = fVar10 * fVar4 + fVar5 * fVar1 + local_1c;
  local_c = fVar11 * fVar4 + fVar5 * fVar2 + local_18;
  local_8 = fVar9 * fVar4 + fVar5 * fVar3 + local_14;
  local_4 = fVar5 * fVar4 - (fVar9 * fVar3 + fVar11 * fVar2 + fVar10 * fVar1);
  puVar6 = (undefined4 *)FUN_0059aed0(&local_1c,&DAT_0156c538,&local_10);
  *param_1 = *puVar6;
  param_1[1] = puVar6[1];
  param_1[2] = puVar6[2];
  return param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0156c52c
#undef _DAT_0156c530
#undef _DAT_0156c534

// FUN_00ba8830 @ 0x00ba8830 (SporeApp(V2).c:1226907) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_00ba8830_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int *this;
  int *piVar2;
  bool bVar3;
  void *pvVar4;
  undefined **ppuVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  void *unaff_EBP;
  char cVar9;
#define local_1c GHIDRA_FARR(void *, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define piStack_4 GHIDRA_FVAR(int *, 0x4)
  
  this = param_1;
  local_1c[0] = (void *)0x0;
  bVar3 = FUN_00bb9af0(param_1,0x8000);
  if (bVar3) {
    *(undefined1 *)(this + 0x2b) = 0;
  }
  if ((char)this[0x2b] == '\0') {
    FUN_00bb9b00(this,0x100,'\0');
    pvVar4 = (void *)FUN_004010a0();
    param_1 = (int *)0x0;
    local_1c[0] = pvVar4;
    FUN_00ba61b0((uint)*(byte *)(this + 0x2b) * 0x1000000 + this[0x1c],(int *)&param_1);
    bVar3 = PTR__Src_01667bac_0156c63c != PTR__Src_01667bac_0156c640;
    if (bVar3) {
      ppuVar5 = &PTR__Src_01667bac_0156c63c;
    }
    else {
      ppuVar5 = (undefined **)FUN_005ecf80(pvVar4,&local_14,0x7e1310a);
    }
    piVar2 = param_1;
    if (ppuVar5 != (undefined **)(param_1 + 6)) {
      FUN_00423650(param_1 + 6,*ppuVar5,(undefined2 *)ppuVar5[1]);
    }
    if (((!bVar3) && (2 < (int)(local_c - local_14 & 0xfffffffeU))) && (local_14 != 0)) {
      FUN_00f47380(local_14);
    }
    piVar2[0xb] = 2;
    piVar2[10] = 5;
    piVar2[0x65] = 1;
    uVar6 = FUN_00989360((int)this);
    piVar7 = FUN_00ba8010(&local_14,uVar6);
    FUN_00b8dde0(piVar2,piVar7);
    *(undefined1 *)(piVar2 + 0x4c) = 1;
    piVar7 = (int *)FUN_00f48a80();
    iVar1 = *piVar7;
    piVar7 = &local_14;
    iVar8 = FUN_00b8d8e0((int)piVar2);
    (**(code **)(iVar1 + 8))(iVar8,piVar7);
    piVar2[0x2c] = iStack_10;
    cVar9 = '\x01';
    piVar2[0x2d] = local_14;
    piVar7 = piVar2;
    pvVar4 = (void *)FUN_00b3d3d0();
    FUN_0103ca40(pvVar4,piVar7,cVar9);
    *(char *)(this + 0x2b) = (char)this[0x2b] + '\x01';
    piStack_4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    FUN_00ba61b0((uint)*(byte *)(this + 0x2b) * 0x1000000 + this[0x1c],(int *)&piStack_4);
    piVar7 = FUN_005ecf80(unaff_EBP,(int *)local_1c,0x7e1310a);
    piVar2 = piStack_4;
    if (piVar7 != piStack_4 + 6) {
      FUN_00423650(piStack_4 + 6,(void *)*piVar7,(undefined2 *)piVar7[1]);
    }
    if ((2 < (int)(local_14 - (int)local_1c[0] & 0xfffffffeU)) && (local_1c[0] != (void *)0x0)) {
      FUN_00f47380((int)local_1c[0]);
    }
    piVar2[0xb] = 4;
    piVar2[10] = 2;
    piVar2[0x65] = 1;
    FUN_00ba64a0(piVar2);
    *(char *)(this + 0x2b) = (char)this[0x2b] + '\x01';
    piStack_4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    FUN_00ba61b0((uint)*(byte *)(this + 0x2b) * 0x1000000 + this[0x1c],(int *)&piStack_4);
    piVar7 = FUN_005ecf80(unaff_EBP,(int *)local_1c,0x7e1310a);
    piVar2 = piStack_4;
    if (piVar7 != piStack_4 + 6) {
      FUN_00423650(piStack_4 + 6,(void *)*piVar7,(undefined2 *)piVar7[1]);
    }
    if ((2 < (int)(local_14 - (int)local_1c[0] & 0xfffffffeU)) && (local_1c[0] != (void *)0x0)) {
      FUN_00f47380((int)local_1c[0]);
    }
    piVar2[0xb] = 0;
    piVar2[10] = 3;
    piVar2[0x65] = 1;
    FUN_00ba64a0(piVar2);
    FUN_00ba6310(piVar2,0x6334d0ad,0xaf);
    *(char *)(this + 0x2b) = (char)this[0x2b] + '\x01';
    piStack_4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    FUN_00ba61b0((uint)*(byte *)(this + 0x2b) * 0x1000000 + this[0x1c],(int *)&piStack_4);
    piVar7 = FUN_005ecf80(unaff_EBP,(int *)local_1c,0x7e1310a);
    piVar2 = piStack_4;
    if (piVar7 != piStack_4 + 6) {
      FUN_00423650(piStack_4 + 6,(void *)*piVar7,(undefined2 *)piVar7[1]);
    }
    if ((2 < (int)(local_14 - (int)local_1c[0] & 0xfffffffeU)) && (local_1c[0] != (void *)0x0)) {
      FUN_00f47380((int)local_1c[0]);
    }
    piVar2[0xb] = 0;
    piVar2[10] = 2;
    piVar2[0x65] = 1;
    FUN_00ba64a0(piVar2);
    *(char *)(this + 0x2b) = (char)this[0x2b] + '\x01';
    piStack_4 = (int *)0x0;
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    FUN_00ba61b0((uint)*(byte *)(this + 0x2b) * 0x1000000 + this[0x1c],(int *)&piStack_4);
    piVar7 = FUN_005ecf80(unaff_EBP,(int *)local_1c,0x7e1310a);
    piVar2 = piStack_4;
    if (piVar7 != piStack_4 + 6) {
      FUN_00423650(piStack_4 + 6,(void *)*piVar7,(undefined2 *)piVar7[1]);
    }
    if ((2 < (int)(local_14 - (int)local_1c[0] & 0xfffffffeU)) && (local_1c[0] != (void *)0x0)) {
      FUN_00f47380((int)local_1c[0]);
    }
    piVar2[0xb] = 2;
    piVar2[10] = 1;
    piVar2[0x65] = 0;
    FUN_00ba64a0(piVar2);
    *(char *)(this + 0x2b) = (char)this[0x2b] + '\x01';
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}
#undef local_1c
#undef local_14
#undef iStack_10
#undef local_c
#undef piStack_4

// FUN_00ba8c40 @ 0x00ba8c40 (SporeApp(V2).c:1227046) [frame, vcall_this]
#undef _DAT_0156c52c
#undef _DAT_0156c530
#undef _DAT_0156c534
#define _DAT_0156c52c (*(undefined4 *)GIMG(0x156c52c))
#define _DAT_0156c530 (*(undefined4 *)GIMG(0x156c530))
#define _DAT_0156c534 (*(undefined4 *)GIMG(0x156c534))
void FUN_00ba8c40(void *this, int param_1, char *param_2, double param_3_, double param_4_, double param_5_)
{
  GHIDRA_FRAME(0x40);
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  char *pcVar5;
  double dVar6;
  char cVar7;
  undefined4 *puVar8;
  float *pfVar9;
  double *pdVar10;
  int iVar11;
  float10 fVar12;
  float10 fVar13;
  float10 fVar14;
  char *pcVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
#define local_3c GHIDRA_FVAR(double, 0x3c)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(undefined8, 0x2c)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(undefined8, 0x20)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  pcVar5 = param_2;
  pcVar15 = (char *)ghidra_f2p((param_4 - param_3));
  *param_2 = '\0';
  param_2 = pcVar15;
  if (0.0 < ghidra_p2f((void *)(pcVar15))) {
    local_3c = (double)ghidra_p2f((void *)(pcVar15));
    fVar12 = FUN_009360d0((int *)&DAT_01601760);
    fVar13 = (float10)local_3c;
    fVar12 = fVar12 * fVar13;
    fVar14 = (float10)0;
    if ((fVar13 <= fVar12) || (fVar13 = fVar12, fVar14 <= fVar12)) {
      fVar14 = fVar13;
    }
    fVar17 = (float)fVar14;
    local_3c = (double)CONCAT44(GHIDRA_PART(uint, local_3c, 4),fVar17);
    param_2 = (char *)ghidra_f2p((ghidra_p2f((void *)(param_2)) - fVar17));
    if (0.0 < ghidra_p2f((void *)(param_2))) {
      local_2c = (double)ghidra_p2f((void *)(param_2));
      fVar13 = FUN_009360d0((int *)&DAT_01601760);
      fVar14 = (float10)local_2c;
      fVar13 = fVar13 * fVar14;
      if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < (float10)0)) {
        fVar14 = (float10)0;
      }
      param_3 = (float)(fVar14 + (float10)param_3);
      fVar17 = GHIDRA_PART(uint, local_3c, 0);
    }
    param_4 = fVar17 + param_3;
  }
  fVar14 = FUN_010431e0(*(int **)((int)this + 0x1a4),0x1960001);
  local_3c = (double)((ulonglong)local_3c & 0xffffffff00000000);
  dVar6 = local_3c;
  GHIDRA_PART(uint, local_3c, 0) = 0.0;
  local_10 = (float)fVar14;
  if ((float)fVar14 <= 0.0) {
    local_10 = GHIDRA_PART(uint, local_3c, 0);
  }
  if (89.0 <= local_10) {
    local_10 = 89.0;
  }
  param_2 = (char *)ghidra_f2p((local_10 * 0.017453292));
  local_3c = dVar6;
  fVar14 = FUN_009360d0((int *)&DAT_01601760);
  local_20 = (double)-ghidra_p2f((void *)(param_2));
  local_2c = (double)ghidra_p2f((void *)(param_2));
  GHIDRA_PART(uint, local_3c, 0) = (float)(fVar14 * (float10)DAT_01689c4c);
  fVar13 = FUN_009360d0((int *)&DAT_01601760);
  fVar14 = (float10)local_2c;
  fVar12 = (float10)local_20;
  fVar13 = fVar13 * (fVar14 - fVar12) + fVar12;
  if ((fVar13 < fVar14) && (fVar14 = fVar13, fVar13 < fVar12)) {
    fVar14 = fVar12;
  }
  fVar14 = fVar14 * (float10)0.5;
  fVar13 = (float10)fsin(fVar14);
  fVar17 = (float)((float10)_DAT_0156c52c * fVar13);
  fVar1 = (float)((float10)_DAT_0156c530 * fVar13);
  fVar2 = (float)(fVar13 * (float10)_DAT_0156c534);
  fVar14 = (float10)fcos(fVar14);
  fVar3 = (float)fVar14;
  fVar14 = (float10)0.5 * (float10)GHIDRA_PART(uint, local_3c, 0);
  fVar13 = (float10)fsin(fVar14);
  param_2 = (char *)ghidra_f2p((float)fVar13);
  fVar14 = (float10)fcos(fVar14);
  fVar16 = ghidra_p2f((void *)(param_2)) * DAT_0156c538;
  fVar18 = ghidra_p2f((void *)(param_2)) * DAT_0156c53c;
  fVar19 = ghidra_p2f((void *)(param_2)) * DAT_0156c540;
  local_10 = fVar18 * fVar2 - fVar19 * fVar1;
  local_c = fVar19 * fVar17 - fVar2 * fVar16;
  local_2c = (double)CONCAT44(local_c,local_10);
  local_24 = fVar1 * fVar16 - fVar18 * fVar17;
  local_20 = (double)CONCAT44(fVar18 * fVar3,fVar3 * fVar16);
  local_18 = fVar19 * fVar3;
  local_30 = (float)fVar14;
  local_10 = local_30 * fVar17 + fVar3 * fVar16 + local_10;
  local_c = local_30 * fVar1 + fVar18 * fVar3 + local_c;
  local_8 = local_30 * fVar2 + local_18 + local_24;
  local_4 = local_30 * fVar3 - (fVar16 * fVar17 + fVar19 * fVar2 + fVar18 * fVar1);
  puVar8 = (undefined4 *)FUN_0059aed0((float *)&local_20,&DAT_0156c538,&local_10);
  *(undefined4 *)(pcVar5 + 4) = *puVar8;
  *(undefined4 *)(pcVar5 + 8) = puVar8[1];
  *(undefined4 *)(pcVar5 + 0xc) = puVar8[2];
  pfVar9 = (float *)FUN_0059aed0((float *)&local_2c,(float *)&DAT_0156c52c,&local_10);
  GHIDRA_PART(uint, local_20, 0) = *pfVar9;
  local_18 = pfVar9[2];
  GHIDRA_PART(uint, local_20, 4) = pfVar9[1];
  piVar4 = *(int **)((int)this + 0x1a4);
  param_2 = (char *)ghidra_f2p((1.0 / SQRT(GHIDRA_PART(uint, local_20, 4) * GHIDRA_PART(uint, local_20, 4) +
                                local_18 * local_18 + (float)local_20 * (float)local_20 + 1e-08)));
  *(float *)(pcVar5 + 0x14) = ghidra_p2f((void *)(param_2)) * (float)local_20 * param_3;
  *(float *)(pcVar5 + 0x18) = GHIDRA_PART(uint, local_20, 4) * ghidra_p2f((void *)(param_2)) * param_3;
  *(float *)(pcVar5 + 0x1c) = local_18 * ghidra_p2f((void *)(param_2)) * param_3;
  fVar14 = FUN_010431e0(piVar4,0x1960000);
  local_10 = (float)fVar14;
  if ((float)fVar14 <= 0.0) {
    local_10 = 0.0;
  }
  if (0.99 <= local_10) {
    local_10 = 0.99;
  }
  local_3c = (double)CONCAT44(GHIDRA_PART(uint, local_3c, 4),local_10);
  param_4 = (param_4 - param_3) / (param_3 + param_4);
  param_2 = (char *)0x0;
  if (param_4 <= 0.0) {
    param_4 = 0.0;
  }
  if (0.99 <= param_4) {
    param_4 = 0.99;
  }
  local_20 = (double)CONCAT44(GHIDRA_PART(uint, local_20, 4),param_4);
  pdVar10 = (double *)&param_4;
  if (local_10 <= param_4) {
    pdVar10 = &local_3c;
  }
  *(float *)(pcVar5 + 0x10) = *(float *)pdVar10;
  if (param_5 == 0.0) {
    iVar11 = png_get_error_ptr_240dc0(param_1);
    fVar14 = FUN_00c841a0(iVar11);
    param_5 = (float)fVar14;
    param_4 = 100.0;
    if (((*(int **)((int)this + 0x1a4) != (int *)0x0) &&
        (cVar7 = (**(code **)(**(int **)((int)this + 0x1a4) + 0x24))((void *)(*(int *)((int)this + 0x1a4)), 0x1960021,&param_2),
        cVar7 != '\0')) && (*(short *)(param_2 + 0x12) == 0xd)) {
      pfVar9 = (float *)FUN_0041ea70((undefined4 *)param_2);
      param_4 = *pfVar9;
    }
    *(float *)(pcVar5 + 0x20) =
         SQRT(param_3 * param_3 * param_3 * (param_4 / param_5) * (param_4 / param_5) * 1e-06);
    FUN_00fe8450(pcVar5);
    return;
  }
  param_4 = 10.0;
  if (((*(int **)((int)this + 0x1a4) != (int *)0x0) &&
      (cVar7 = (**(code **)(**(int **)((int)this + 0x1a4) + 0x24))
                         ((void *)(*(int *)((int)this + 0x1a4)), (-(uint)(*(int *)((int)param_5 + 0x28) != 1) & 0x3bb977b) + 0x1960020,
                          &param_2), cVar7 != '\0')) && (*(short *)(param_2 + 0x12) == 0xd)) {
    pfVar9 = (float *)FUN_0041ea70((undefined4 *)param_2);
    param_4 = *pfVar9;
  }
  *(float *)(pcVar5 + 0x20) = SQRT(param_4 * param_4 * param_3 * param_3 * param_3 * 0.001);
  FUN_00fe8450(pcVar5);
  return;
}
#undef local_3c
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4
#undef _DAT_0156c52c
#undef _DAT_0156c530
#undef _DAT_0156c534

// FUN_00ba91b0 @ 0x00ba91b0 (SporeApp(V2).c:1227226) [frame]
void FUN_00ba91b0(void *this, double param_1_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float fVar1;
  undefined4 *puVar2;
  double *pdVar3;
  float10 fVar4;
  float10 fVar5;
  float10 fVar6;
  float fVar7;
#define local_18 GHIDRA_FVAR(double, 0x18)
#define local_10 GHIDRA_FARR(double, [2], 0x10)
  
  fVar1 = param_1;
  *(undefined1 *)((int)param_1 + 0x98) = 0;
  fVar4 = FUN_010431e0(*(int **)((int)this + 0x1a4),0x1960010);
  GHIDRA_PART(uint, local_18, 0) = 0;
  param_1 = 89.0;
  fVar7 = (float)fVar4;
  if ((float)fVar4 <= 0.0) {
    fVar7 = 0.0;
  }
  if (89.0 <= fVar7) {
    fVar7 = 89.0;
  }
  local_10[0] = (double)CONCAT44(GHIDRA_PART(uint, local_10[0], 4),fVar7);
  puVar2 = FUN_00ba8650((undefined4 *)local_10,fVar7 * 0.017453292);
  *(undefined4 *)((int)fVar1 + 0x9c) = *puVar2;
  *(undefined4 *)((int)fVar1 + 0xa0) = puVar2[1];
  *(undefined4 *)((int)fVar1 + 0xa4) = puVar2[2];
  fVar4 = FUN_010431e0(*(int **)((int)this + 0x1a4),0x1960011);
  param_1 = (float)fVar4;
  local_18 = (double)CONCAT44(GHIDRA_PART(uint, local_18, 4),0x3f800000);
  pdVar3 = (double *)&param_1;
  if (fVar4 <= (float10)1) {
    pdVar3 = &local_18;
  }
  local_10[0] = (double)(*(float *)pdVar3 * 0.9);
  local_18 = (double)(*(float *)pdVar3 * 1.1);
  fVar5 = FUN_009360d0((int *)&DAT_01601760);
  fVar4 = (float10)local_18;
  fVar6 = (float10)local_10[0];
  fVar5 = fVar5 * (fVar4 - fVar6) + fVar6;
  if ((fVar5 < fVar4) && (fVar4 = fVar6, fVar6 <= fVar5)) {
    *(float *)((int)fVar1 + 0xa8) = (float)fVar5;
    return;
  }
  *(float *)((int)fVar1 + 0xa8) = (float)fVar4;
  return;
}
#undef local_18
#undef local_10

// FUN_00ba92e0 @ 0x00ba92e0 (SporeApp(V2).c:1227279) [frame, vcall_this]
void FUN_00ba92e0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  param_1 = *(uint *)(param_1 + 0x70);
  local_4 = this;
  sym_1_find_5c3d00((void *)((int)this + 0x20),(int *)&local_4,&param_1);
  piVar3 = local_4;
  if (local_4 != (int *)((int)this + 0x24)) {
    piVar1 = (int *)local_4[5];
    *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + -1;
    eastl_RBTreeIncrement(local_4);
    RBTreeErase(piVar3,(int *)((int)this + 0x24));
    FUN_00f47380((int)piVar3);
    (**(code **)(*piVar1 + 0x44))((void *)(piVar1));
    puVar4 = *(undefined4 **)((int)this + 0x3c);
    puVar2 = *(undefined4 **)((int)this + 0x40);
    if (puVar4 != puVar2) {
      while ((int *)*puVar4 != piVar1) {
        puVar4 = puVar4 + 1;
        if (puVar4 == puVar2) {
          return;
        }
      }
      *puVar4 = puVar2[-1];
      *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -4;
    }
  }
  return;
}
#undef local_4

// FUN_00ba9370 @ 0x00ba9370 (SporeApp(V2).c:1227317) [frame]
undefined4 FUN_00ba9370(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  if (param_1 != 0xffffffff) {
    local_4 = this;
    piVar1 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x150),(int *)&local_4,&param_1);
    if (*piVar1 != (int)this + 0x154) {
      return *(undefined4 *)(*piVar1 + 0x14);
    }
  }
  return 0;
}
#undef local_4

// FUN_00ba93b0 @ 0x00ba93b0 (SporeApp(V2).c:1227335) [frame]
undefined4 FUN_00ba93b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_8 = *(uint *)(param_1 + 0x1d8);
  if (local_8 != 0xffffffff) {
    piVar1 = (int *)sym_1_find_5c3d00((void *)(param_1 + 0x150),&local_4,&local_8);
    if (*piVar1 != param_1 + 0x154) {
      return *(undefined4 *)(*piVar1 + 0x14);
    }
  }
  return 0;
}
#undef local_8
#undef local_4

// FUN_00ba94e0 @ 0x00ba94e0 (SporeApp(V2).c:1227354) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00ba94e0_ghidra(int *param_1, uint param_2)
{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  
  uVar2 = param_2;
  uVar1 = *(uint *)(param_2 + 0x14);
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = uVar1;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,&param_2,1,0);
  for (piVar3 = *(int **)(uVar2 + 8); piVar3 != (int *)(uVar2 + 4); piVar3 = eastl_RBTreeIncrement(piVar3)) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = piVar3[4];
    piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    FUN_0093aa70(piVar4,&param_2,1,0);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
    uVar5 = 0;
    if ((int *)piVar3[5] != (int *)0x0) {
      uVar5 = (**(code **)(*(int *)piVar3[5] + 0xc))(0x179c807);
    }
    (**(code **)(*param_1 + 0x2c))((void *)(param_1), uVar5);
    (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  }
                    // WARNING: Could not recover jumptable at 0x00ba9595. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00ba95a0 @ 0x00ba95a0 (SporeApp(V2).c:1227390)
int * FUN_00ba95a0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = param_1;
  FUN_00b93c60(this,param_1[1] - *param_1 >> 2);
  FUN_00829110((int *)&param_1,(int *)*piVar1,(int *)piVar1[1],*(int *)this);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_00ba95f0 @ 0x00ba95f0 (SporeApp(V2).c:1227404) [code_label, frame]
undefined4 * FUN_00ba95f0(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00ba968d();
  extern uint LAB_00ba9691();
  ushort *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  ushort *puVar6;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  param_2 = param_2 - (int)param_1 >> 4;
  if (param_2 < 1) {
    return param_1;
  }
  local_c = param_3[1] - (int)*param_3 >> 1;
  do {
    iVar4 = param_2 >> 1;
    puVar1 = (ushort *)param_1[iVar4 * 4];
    local_8[0] = param_1[iVar4 * 4 + 1] - (int)puVar1 >> 1;
    piVar5 = &local_c;
    if (local_8[0] <= local_c) {
      piVar5 = local_8;
    }
    puVar6 = (ushort *)*param_3;
    for (iVar3 = *piVar5; iVar3 != 0; iVar3 = iVar3 + -1) {
      if (*puVar1 != *puVar6) {
        uVar2 = (-(uint)(*puVar1 < *puVar6) & 0xfffffffe) + 1;
        if (uVar2 != 0) goto LAB_00ba968d;
        break;
      }
      puVar1 = puVar1 + 1;
      puVar6 = puVar6 + 1;
    }
    if (local_8[0] < local_c) {
LAB_00ba9691: ;
      param_1 = param_1 + iVar4 * 4 + 4;
      iVar4 = param_2 + (-1 - iVar4);
    }
    else {
      uVar2 = (uint)(local_c < local_8[0]);
LAB_00ba968d: ;
      if ((int)uVar2 < 0) goto LAB_00ba9691;
    }
    param_2 = iVar4;
    if (iVar4 < 1) {
      return param_1;
    }
  } while( true );
}
#undef local_c
#undef local_8
