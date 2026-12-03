/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a6bd40 @ 0x00a6bd40 (SporeApp(V2).c:1034065) [frame]
void FUN_00a6bd40(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
#define local_58 GHIDRA_FARR(undefined4, [22], 0x58)
  
  uVar2 = param_2;
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x58) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x58;
    uVar4 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar4 = 1;
    }
    param_2 = iVar1 + param_2;
    if (param_2 < uVar4) {
      param_2 = uVar4;
    }
    if (param_2 == 0) {
      pvVar3 = (void *)0x0;
    }
    else {
      pvVar3 = (void *)DoAllocateBuckets_e68c90(param_2 * 0x58,"EASTL",0);
    }
    puVar5 = param_1;
    puVar6 = *(undefined4 **)this;
    param_1 = FUN_00a6b370(puVar6,param_1,pvVar3);
    FUN_00a6a610((int)puVar6,(int)puVar5,(int)pvVar3);
    FUN_00a6b620(param_1,uVar2,param_3);
    puVar6 = param_1 + uVar2 * 0x16;
    param_1 = *(undefined4 **)((int)this + 4);
    param_3 = FUN_00a6b370(puVar5,param_1,puVar6);
    FUN_00a6a610((int)puVar5,(int)param_1,(int)puVar6);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar3;
    *(undefined4 **)((int)this + 4) = param_3;
    *(void **)((int)this + 8) = (void *)(param_2 * 0x58 + (int)pvVar3);
  }
  else if (param_2 != 0) {
    FUN_00a6b290(local_58,param_3);
    puVar6 = *(undefined4 **)((int)this + 4);
    uVar4 = (*(int *)((int)this + 4) - (int)param_1) / 0x58;
    if (uVar2 < uVar4) {
      FUN_00a6b330((int *)&param_3,puVar6 + uVar2 * -0x16,puVar6,(int)puVar6);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x58;
      FUN_00a6bc30((int)param_1,(int)(puVar6 + uVar2 * -0x16),puVar6);
      puVar6 = puVar5 + uVar2 * 0x16;
    }
    else {
      FUN_00a6b620(puVar6,uVar2 - uVar4,local_58);
      puVar5 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (uVar2 - uVar4) * 0x58;
      FUN_00a6b330((int *)&param_1,param_1,puVar6,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar4 * 0x58;
    }
    FUN_00a6bcc0(puVar5,puVar6,local_58);
    FUN_00a69f40((int)local_58);
    return;
  }
  return;
}
#undef local_58

// FUN_00a6bf30 @ 0x00a6bf30 (SporeApp(V2).c:1034137)
void FUN_00a6bf30(int param_1)
{
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvVar4;
  int *piVar5;
  int iVar6;
  
  FUN_006a85b0(*(int *)(param_1 + 0x4c),*(uint *)(param_1 + 0x50));
  *(undefined4 *)(param_1 + 0x54) = 0;
  FUN_007611f0(*(int *)(param_1 + 0x6c),*(uint *)(param_1 + 0x70));
  *(undefined4 *)(param_1 + 0x74) = 0;
  pvVar1 = *(void **)(param_1 + 0x34);
  puVar2 = *(undefined4 **)(param_1 + 0x38);
  pvVar4 = FUN_00a6bbf0(puVar2,puVar2,pvVar1);
  FUN_00a6a940((uint)pvVar4,*(uint *)(param_1 + 0x38));
  iVar6 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar1) * -0x2e8ba2e9) >> 0x20);
  *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + ((iVar6 >> 4) - (iVar6 >> 0x1f)) * 0x58;
  pvVar1 = *(void **)(param_1 + 0xc);
  piVar3 = *(int **)(param_1 + 0x10);
  piVar5 = FUN_00a6a5d0(piVar3,piVar3,pvVar1);
  FUN_00a6a0e0(piVar5,*(int **)(param_1 + 0x10));
  iVar6 = (int)((ulonglong)((longlong)((int)piVar3 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x14;
  FUN_00a6baf0((void *)(param_1 + 0xc),0x40);
  pvVar1 = *(void **)(param_1 + 0x20);
  piVar3 = *(int **)(param_1 + 0x24);
  piVar5 = FUN_00a6a5d0(piVar3,piVar3,pvVar1);
  FUN_00a6a0e0(piVar5,*(int **)(param_1 + 0x24));
  iVar6 = (int)((ulonglong)((longlong)((int)piVar3 - (int)pvVar1) * -0x66666667) >> 0x20);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x14;
  FUN_00a6baf0((void *)(param_1 + 0x20),0x20);
  return;
}

// FUN_00a6c030 @ 0x00a6c030 (SporeApp(V2).c:1034176) [frame]
void FUN_00a6c030(void *this, uint param_1)
{
  GHIDRA_FRAME(0x58);
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_58 GHIDRA_FVAR(undefined4, 0x58)
#define local_54 GHIDRA_FVAR(undefined4, 0x54)
#define local_50 GHIDRA_FVAR(undefined4, 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined1, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar1 = *(int *)this;
  puVar2 = *(undefined4 **)((int)this + 4);
  if ((uint)(((int)puVar2 - iVar1) / 0x58) < param_1) {
    local_28 = DAT_01675928;
    local_24 = DAT_0167592c;
    local_58 = 0;
    local_54 = 0;
    local_50 = 0;
    local_4c = 0;
    local_48 = 0;
    local_44 = 0;
    local_40 = 0;
    local_3c = 0;
    local_38 = 0;
    local_34 = 0;
    local_20 = DAT_01675930;
    local_1c = 0;
    local_18 = 0;
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    FUN_00a6bd40(this,puVar2,param_1 - ((int)puVar2 - iVar1) / 0x58,&local_58);
    uVar3 = local_14;
    FUN_00a69be0(local_14,local_10);
    if ((uVar3 != 0) && (*(int *)(uVar3 - 4) != 0)) {
      FUN_00f47380(uVar3);
    }
    if ((local_3c != 0) && (*(int *)(local_3c + -4) != 0)) {
      FUN_00f47380(local_3c);
    }
    return;
  }
  FUN_00a6bcf0(this,(void *)(param_1 * 0x58 + iVar1),puVar2);
  return;
}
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
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c

// FUN_00a6c190 @ 0x00a6c190 (SporeApp(V2).c:1034239) [frame, regvars, vcall_this]
#undef DAT_01675a08
#define DAT_01675a08 (*(undefined1 * *)GIMG(0x1675a08))
undefined4 FUN_00a6c190(void *this, int *param_1)
{
  GHIDRA_FRAME(0x60);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined *_Src;
  undefined *puVar4;
  uint3 extraout_var;
  uint uVar5;
  undefined4 *puVar6;
  undefined *_Dst;
  void *pvVar7;
  int iVar8;
  int iVar9;
#define local_5c GHIDRA_FARR(ushort, [2], 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define local_4c GHIDRA_FVAR(undefined *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(uint, 0x3c)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define auStack_30 GHIDRA_FARR(undefined4, [3], 0x30)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined *, 0x1c)
#define puStack_14 GHIDRA_FVAR(undefined *, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined1 *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined *, 0xc)
#define puStack_4 GHIDRA_FVAR(undefined *, 0x4)
  
  piVar3 = param_1;
  local_50 = this;
  FUN_0093a700(param_1,(undefined2 *)&local_58,1,0);
  if ((short)local_58 != 4) {
    return (uint)extraout_var << 8;
  }
  FUN_0093a700(piVar3,(undefined2 *)&param_1,1,0);
  while ((short)param_1 != -1) {
    FUN_0093a700(piVar3,(undefined2 *)&local_58,1,0);
    FUN_0093a780(piVar3,(uint *)&local_48,1,0);
    uVar5 = (uint)param_1 & 0xffff;
    if ((((&DAT_01675ebc)[uVar5 * 8] == 0) ||
        ((int)(local_58 & 0xffff) < (int)(&DAT_01675ec8)[uVar5 * 8])) ||
       ((int)(&DAT_01675ecc)[uVar5 * 8] < (int)(local_58 & 0xffff))) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), local_48,1);
    }
    else if ((&DAT_01675ebc)[uVar5 * 8] != 0) {
      FUN_0093a780(piVar3,(uint *)&local_4c,1,0);
      FUN_00a6ae70((void *)(*(int *)((int)this + 0xc) + ((uint)param_1 & 0xffff) * 0x14),
                   (uint)local_4c);
      iVar9 = 0;
      local_44 = local_4c;
      if (0 < (int)local_4c) {
        do {
          piVar1 = (int *)(*(int *)(*(int *)((int)this + 0xc) + ((uint)param_1 & 0xffff) * 0x14) +
                          iVar9 * 4);
          puVar6 = (undefined4 *)
                   (*(code *)(&DAT_01675ebc)[((uint)param_1 & 0xffff) * 8])
                             (piVar3,local_58 & 0xffff);
          puVar2 = (undefined4 *)*piVar1;
          if (puVar6 != puVar2) {
            if (puVar6 != (undefined4 *)0x0) {
              puVar6[1] = puVar6[1] + 1;
            }
            *piVar1 = (int)puVar6;
            if ((puVar2 != (undefined4 *)0x0) &&
               (iVar8 = puVar2[1], puVar2[1] = iVar8 + -1, iVar8 + -1 == 0)) {
              puVar2[1] = 1;
              (**(code **)*puVar2)((void *)(puVar2), 1);
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)local_44);
      }
    }
    FUN_0093a700(piVar3,(undefined2 *)&param_1,1,0);
  }
  FUN_0093a700(piVar3,local_5c,1,0);
  while (local_5c[0] != 0xffff) {
    FUN_0093a700(piVar3,(undefined2 *)&local_58,1,0);
    FUN_0093a780(piVar3,(uint *)&local_44,1,0);
    uVar5 = (uint)local_5c[0];
    if ((((&DAT_01675a08)[uVar5 * 9] == 0) ||
        ((int)(local_58 & 0xffff) < (int)(&DAT_01675a14)[uVar5 * 9])) ||
       ((int)(&DAT_01675a18)[uVar5 * 9] < (int)(local_58 & 0xffff))) {
      (**(code **)(*piVar3 + 0x28))((void *)(piVar3), local_44,1);
    }
    else if ((&DAT_01675a08)[uVar5 * 9] != 0) {
      FUN_0093a780(piVar3,(uint *)&local_4c,1,0);
      FUN_00a6ae70((void *)(*(int *)((int)this + 0x20) + (uint)local_5c[0] * 0x14),(uint)local_4c);
      iVar9 = 0;
      local_48 = local_4c;
      if (0 < (int)local_4c) {
        do {
          piVar1 = (int *)(*(int *)(*(int *)((int)this + 0x20) + (uint)local_5c[0] * 0x14) +
                          iVar9 * 4);
          puVar6 = (undefined4 *)
                   (*(code *)(&DAT_01675a08)[(uint)local_5c[0] * 9])(piVar3,local_58 & 0xffff);
          puVar2 = (undefined4 *)*piVar1;
          if (puVar6 != puVar2) {
            if (puVar6 != (undefined4 *)0x0) {
              puVar6[1] = puVar6[1] + 1;
            }
            *piVar1 = (int)puVar6;
            if ((puVar2 != (undefined4 *)0x0) &&
               (iVar8 = puVar2[1], puVar2[1] = iVar8 + -1, iVar8 + -1 == 0)) {
              puVar2[1] = 1;
              (**(code **)*puVar2)((void *)(puVar2), 1);
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < (int)local_48);
      }
    }
    FUN_0093a700(piVar3,local_5c,1,0);
  }
  FUN_0093a700(piVar3,(undefined2 *)&local_58,1,0);
  FUN_0093a780(piVar3,&uStack_3c,1,0);
  piVar1 = (int *)((int)this + 0x34);
  FUN_00a6c030(piVar1,uStack_3c);
  iVar9 = (*(int *)((int)this + 0x38) - *piVar1) / 0x58;
  if (0 < iVar9) {
    iVar8 = 0;
    do {
      FUN_00a84da0(piVar3,local_58 & 0xffff,(uint *)(*piVar1 + iVar8));
      iVar8 = iVar8 + 0x58;
      iVar9 = iVar9 + -1;
      this = local_50;
    } while (iVar9 != 0);
  }
  FUN_007611f0(*(int *)((int)this + 0x6c),*(uint *)((int)this + 0x70));
  *(undefined4 *)((int)this + 0x74) = 0;
  FUN_0093a780(piVar3,(uint *)&puStack_54,1,0);
  while (-1 < (int)puStack_54) {
    FUN_0093a800(piVar3,(uint *)&puStack_38,1,0);
    puStack_14 = puStack_38;
    puStack_10 = puStack_34;
    local_44 = (undefined *)((uint)local_44 & 0xffffff00);
    puStack_c = puStack_54;
    FUN_00594b60((void *)((int)this + 0x68),auStack_30,(uint *)&puStack_14);
    FUN_0093a780(piVar3,(uint *)&puStack_54,1,0);
  }
  FUN_006a85b0(*(int *)((int)this + 0x4c),*(uint *)((int)this + 0x50));
  puStack_24 = &_Src_01667bac;
  puStack_20 = &_Src_01667bac;
  *(undefined4 *)((int)this + 0x54) = 0;
  puStack_1c = &DAT_01667bad;
  FUN_0093a780(piVar3,(uint *)&puStack_54,1,0);
  while (-1 < (int)puStack_54) {
    FUN_005302b0(piVar3,(int *)&puStack_24);
    puVar4 = puStack_20;
    _Src = puStack_24;
    local_44 = puStack_20 + (1 - (int)puStack_24);
    if (local_44 < (undefined *)0x2) {
      _Dst = &_Src_01667bac;
      puStack_c = &DAT_01667bad;
    }
    else {
      _Dst = (undefined *)DoAllocateBuckets_e68c90((uint)local_44,"EASTL",0);
      puStack_c = _Dst + (int)local_44;
    }
    puStack_14 = _Dst;
    memcpy(_Dst,_Src,(int)puVar4 - (int)_Src);
    puStack_10 = _Dst + ((int)puVar4 - (int)_Src);
    *puStack_10 = 0;
    local_48 = (undefined *)((uint)local_48 & 0xffffff00);
    puStack_4 = puStack_54;
    FUN_00a6a810((void *)((int)local_50 + 0x48),auStack_30,(int *)&puStack_14);
    if ((1 < (int)puStack_c - (int)puStack_14) && (puStack_14 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_14);
    }
    FUN_0093a780(piVar3,(uint *)&puStack_54,1,0);
    this = local_50;
  }
  FUN_0093a780(piVar3,(uint *)&local_50,1,0);
  puVar2 = *(undefined4 **)((int)this + 0x8c);
  pvVar7 = (void *)((int)puVar2 - *(int *)((int)this + 0x88) >> 3);
  if (pvVar7 < local_50) {
    local_44 = (undefined *)0x0;
    uStack_40 = 0;
    FUN_00a6aaa0((int *)((int)this + 0x88),puVar2,(void *)((int)local_50 - (int)pvVar7),
                 (uint *)&local_44);
  }
  else {
    pvVar7 = (void *)(*(int *)((int)this + 0x88) + (int)local_50 * 8);
    memcpy(pvVar7,puVar2,0);
    *(int *)((int)this + 0x8c) = *(int *)((int)this + 0x8c) + ((int)puVar2 - (int)pvVar7 >> 3) * -8;
  }
  pvVar7 = (void *)0x0;
  if (local_50 != (void *)0x0) {
    do {
      FUN_0093a800(piVar3,(uint *)(*(int *)((int)this + 0x88) + (int)pvVar7 * 8),1,0);
      pvVar7 = (void *)((int)pvVar7 + 1);
    } while (pvVar7 < local_50);
  }
  if ((1 < (int)puStack_1c - (int)puStack_24) && (puStack_24 != (undefined *)0x0)) {
    puStack_24 = (undefined *)FUN_00f47380((int)puStack_24);
  }
  return CONCAT31((int3)((uint)puStack_24 >> 8),1);
}
#undef local_5c
#undef local_58
#undef puStack_54
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef uStack_40
#undef uStack_3c
#undef puStack_38
#undef puStack_34
#undef auStack_30
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef puStack_14
#undef puStack_10
#undef puStack_c
#undef puStack_4
#undef DAT_01675a08
#define DAT_01675a08 (*(undefined4 *)GIMG(0x1675a08))

// FUN_00a6c750 @ 0x00a6c750 (SporeApp(V2).c:1034447)
void FUN_00a6c750(void)
{
  FUN_00ab2910();
  FUN_00aa1bb0();
  FUN_00a97f10();
  FUN_00aa2fa0();
  FUN_00a871b0();
  FUN_00abd940();
  FUN_00a859f0();
  FUN_00abe370();
  FUN_00abcdf0();
  FUN_00abe7d0();
  FUN_00a984f0();
  FUN_00a938d0();
  FUN_00abb5b0();
  FUN_00a78c10();
  FUN_00a78560();
  return;
}

// FUN_00a6c7a0 @ 0x00a6c7a0 (SporeApp(V2).c:1034470)
void FUN_00a6c7a0(uint *param_1, int param_2_, int *param_3, int *param_4, int *param_5)
{
  char param_2 = (char)param_2_;
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  if (param_2 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    if (((uVar1 & uVar2) != 0xffffffff) && (*param_3 = *param_3 + 1, 0 < *param_5)) {
      puVar3 = (uint *)*param_4;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      *(undefined4 *)(*param_4 + 8) = 2;
      *param_4 = *param_4 + 0x10;
      *param_5 = *param_5 + -1;
    }
    uVar1 = param_1[6];
    uVar2 = param_1[7];
    if (*(char *)((int)param_1 + 9) != '\x0f') {
      if ((uVar1 & uVar2) == 0xffffffff) {
        return;
      }
      *param_3 = *param_3 + 1;
      if (*param_5 < 1) {
        return;
      }
      puVar3 = (uint *)*param_4;
      *puVar3 = uVar1;
      puVar3[1] = uVar2;
      *(undefined4 *)(*param_4 + 8) = 0;
      *param_4 = *param_4 + 0x10;
      *param_5 = *param_5 + -1;
      return;
    }
    if ((uVar1 & uVar2) == 0xffffffff) {
      return;
    }
    *param_3 = *param_3 + 1;
    if (*param_5 < 1) {
      return;
    }
    puVar3 = (uint *)*param_4;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    *(undefined4 *)(*param_4 + 8) = 1;
    *param_4 = *param_4 + 0x10;
    *param_5 = *param_5 + -1;
    return;
  }
  uVar1 = *param_1;
  uVar2 = param_1[1];
  if (*(char *)((int)param_1 + 9) == '\x0f') {
    if (((uVar1 & uVar2) == 0xffffffff) || (*param_3 = *param_3 + 1, *param_5 < 1))
    goto LAB_00a6c8b6;
    puVar3 = (uint *)*param_4;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    *(undefined4 *)(*param_4 + 8) = 1;
  }
  else {
    if (((uVar1 & uVar2) == 0xffffffff) || (*param_3 = *param_3 + 1, *param_5 < 1))
    goto LAB_00a6c8b6;
    puVar3 = (uint *)*param_4;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    *(undefined4 *)(*param_4 + 8) = 0;
  }
  *param_4 = *param_4 + 0x10;
  *param_5 = *param_5 + -1;
LAB_00a6c8b6: ;
  uVar1 = param_1[6];
  uVar2 = param_1[7];
  if (((uVar1 & uVar2) != 0xffffffff) && (*param_3 = *param_3 + 1, 0 < *param_5)) {
    puVar3 = (uint *)*param_4;
    *puVar3 = uVar1;
    puVar3[1] = uVar2;
    *(undefined4 *)(*param_4 + 8) = 0;
    *param_4 = *param_4 + 0x10;
    *param_5 = *param_5 + -1;
  }
  return;
}

// FUN_00a6c9f0 @ 0x00a6c9f0 (SporeApp(V2).c:1034557)
void FUN_00a6c9f0(void)
{
  return;
}

// FUN_00a6ca00 @ 0x00a6ca00 (SporeApp(V2).c:1034565)
void FUN_00a6ca00(void)
{
  return;
}

// FUN_00a6ca10 @ 0x00a6ca10 (SporeApp(V2).c:1034573) [vcall_this]
void FUN_00a6ca10(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x44);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x44) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (param_1 == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x48);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x48) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 8))((void *)(param_1));
    piVar1 = *(int **)((int)this + 0x48);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)this + 0x48) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00a6cbc0 @ 0x00a6cbc0 (SporeApp(V2).c:1034615) [code_label, vcall_this]
void FUN_00a6cbc0(void *this, int *param_1)
{
  extern uint LAB_00a6cbfa();
  int *piVar1;
  
  if (param_1 == (int *)0x0) {
    param_1 = (int *)(**(code **)(*(int *)this + 0x54))((void *)(this), 0);
    piVar1 = *(int **)((int)this + 0x244);
    if (param_1 == piVar1) {
      return;
    }
    if (param_1 == (int *)0x0) goto LAB_00a6cbfa;
  }
  else {
    piVar1 = *(int **)((int)this + 0x244);
    if (param_1 == piVar1) {
      return;
    }
  }
  (**(code **)*param_1)((void *)(param_1));
LAB_00a6cbfa: ;
  *(int **)((int)this + 0x244) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return;
}

// FUN_00a6cdb0 @ 0x00a6cdb0 (SporeApp(V2).c:1034645)
undefined4 * FUN_00a6cdb0(undefined4 *param_1)
{
  *param_1 = 0x3f800000;
  param_1[1] = 0x3f800000;
  param_1[2] = 0x14;
  param_1[3] = 0x447a0000;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  FUN_0045dca0(param_1 + 7,(undefined4 *)&DAT_01676930);
  FUN_0041cb40(param_1 + 0x17,(undefined4 *)&DAT_01676998);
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
  param_1[0x2b] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2c) = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = DAT_016768ec;
  param_1[0x30] = DAT_016768f0;
  param_1[0x31] = DAT_016768f4;
  param_1[0x32] = 0;
  param_1[0x33] = DAT_016768ec;
  param_1[0x34] = DAT_016768f0;
  param_1[0x35] = DAT_016768f4;
  param_1[0x36] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0xbf800000;
  param_1[0x39] = 0;
  param_1[0x3a] = DAT_016768ec;
  param_1[0x3b] = DAT_016768f0;
  param_1[0x3c] = DAT_016768f4;
  param_1[0x3d] = DAT_016768c4;
  param_1[0x3e] = DAT_016768c8;
  param_1[0x3f] = DAT_016768cc;
  param_1[0x40] = 0;
  param_1[0x41] = DAT_016768c4;
  param_1[0x42] = DAT_016768c8;
  param_1[0x43] = DAT_016768cc;
  *(undefined1 *)(param_1 + 0x44) = 0;
  *(undefined1 *)((int)param_1 + 0x111) = 0;
  *(undefined1 *)((int)param_1 + 0x112) = 0;
  param_1[0x45] = 0x3dcccccd;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined1 *)((int)param_1 + 0x119) = 1;
  *(undefined1 *)((int)param_1 + 0x11a) = 1;
  *(undefined1 *)((int)param_1 + 0x11b) = 1;
  *(undefined1 *)(param_1 + 0x47) = 1;
  return param_1;
}

// FUN_00a6d020 @ 0x00a6d020 (SporeApp(V2).c:1034707) [frame, vcall_this]
void FUN_00a6d020(void *this, double param_1_, double param_2_)
{
  GHIDRA_FRAME(0x18);
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float fVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined8 uVar5;
  char cVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  longlong lVar14;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define piStack_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(LARGE_INTEGER, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (*(int *)((int)this + 0x20) == 1) {
    uVar5 = rdtsc();
    *(int *)((int)this + 0x10) = (int)uVar5;
    uVar9 = (LONG)((ulonglong)uVar5 >> 0x20);
  }
  else {
    QueryPerformanceCounter(&local_10);
    *(DWORD *)((int)this + 0x10) = local_10.s.LowPart;
    uVar9 = local_10.s.HighPart;
  }
  *(undefined4 *)((int)this + 0x14) = uVar9;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  memset((void *)((int)this + 0x74),0,0x4c);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)((int)this + 0x54);
  uVar9 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  local_18 = 0;
  local_10.s.LowPart = uVar9;
  if (0 < (int)uVar9) {
    do {
      piVar7 = *(int **)(*(int *)((int)this + 0x2c) + local_18 * 4);
      if ((piVar7 != (int *)0x0) && (cVar6 = (**(code **)(*piVar7 + 8))((void *)(piVar7)), cVar6 != '\0')) {
        piVar7 = *(int **)((int)this + 0x228);
        iVar10 = *piVar7;
        if (iVar10 == 0) {
          piVar7 = piVar7 + 1;
          iVar10 = *piVar7;
          while (iVar10 == 0) {
            piVar7 = piVar7 + 1;
            iVar10 = *piVar7;
          }
          iVar10 = *piVar7;
        }
        iStack_8 = *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4);
        if (iVar10 != iStack_8) {
          do {
            FUN_00a719c0(*(void **)(iVar10 + 4),local_18);
            iVar10 = *(int *)(iVar10 + 8);
            while (iVar10 == 0) {
              piVar3 = piVar7 + 1;
              piVar7 = piVar7 + 1;
              iVar10 = *piVar3;
            }
          } while (iVar10 != iStack_8);
        }
        (**(code **)(**(int **)(*(int *)((int)this + 0x2c) + local_18 * 4) + 0xc))((void *)(*(int *)(*(int *)((int)this + 0x2c) + local_18 * 4)));
        piVar7 = *(int **)((int)this + 0x228);
        iVar10 = *piVar7;
        if (iVar10 == 0) {
          piVar7 = piVar7 + 1;
          iVar10 = *piVar7;
          while (iVar10 == 0) {
            piVar7 = piVar7 + 1;
            iVar10 = *piVar7;
          }
          iVar10 = *piVar7;
        }
        iVar2 = *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4);
        while (iVar10 != iVar2) {
          FUN_00a72010(*(void **)(iVar10 + 4),local_18);
          iVar10 = *(int *)(iVar10 + 8);
          while (iVar10 == 0) {
            piVar3 = piVar7 + 1;
            piVar7 = piVar7 + 1;
            iVar10 = *piVar3;
          }
        }
        uVar9 = local_10.s.LowPart;
      }
      local_18 = local_18 + 1;
    } while (local_18 < (int)uVar9);
  }
  if (*(int **)((int)this + 0x1f0) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x1f0) + 0x1c))((void *)(*(int *)((int)this + 0x1f0)));
  }
  piVar7 = (int *)((int)this + 500);
  iVar10 = 0xc;
  do {
    if ((int *)*piVar7 != (int *)0x0) {
      (**(code **)(*(int *)*piVar7 + 0x1c))((void *)(*piVar7));
    }
    piVar7 = piVar7 + 1;
    iVar10 = iVar10 + -1;
  } while (iVar10 != 0);
  if (*(int **)((int)this + 0x40) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x40) + 8))((void *)(*(int *)((int)this + 0x40)), (int)this + 0xd0);
  }
  fVar1 = *(float *)((int)this + 0x50);
  if (0.0 < fVar1) {
    if (fVar1 < param_1) {
      param_1 = fVar1;
    }
    if (fVar1 < param_2) {
      param_2 = fVar1;
    }
  }
  piStack_14 = *(int **)((int)this + 0x228);
  *(undefined4 *)((int)this + 0x6c) = 0;
  iVar10 = *piStack_14;
  if (iVar10 == 0) {
    piStack_14 = piStack_14 + 1;
    iVar10 = *piStack_14;
    while (iVar10 == 0) {
      piStack_14 = piStack_14 + 1;
      iVar10 = *piStack_14;
    }
    iVar10 = *piStack_14;
  }
  iStack_8 = *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4);
  piVar7 = piStack_14;
  if (iVar10 != iStack_8) {
    do {
      piVar3 = *(int **)(iVar10 + 4);
      if (piVar3[8] != 4) {
        local_10.s.LowPart = *(int *)((int)this + 0x84) + *(int *)((int)this + 0x8c);
        (**(code **)(*piVar3 + 0x54))((void *)(piVar3), param_1,param_2,(int)this + 0x74);
        iVar2 = *(int *)((int)this + 0x84);
        iVar4 = *(int *)((int)this + 0x8c);
        uVar8 = (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
        piVar7 = piStack_14;
        if ((uVar8 & 1) == 0) {
          *(int *)((int)this + 0x6c) =
               *(int *)((int)this + 0x6c) + ((iVar2 + iVar4) - GHIDRA_PART(uint, local_10, 0));
        }
      }
      iVar10 = *(int *)(iVar10 + 8);
      while (iVar10 == 0) {
        piVar3 = piVar7 + 1;
        piVar7 = piVar7 + 1;
        piStack_14 = piVar7;
        iVar10 = *piVar3;
      }
    } while (iVar10 != iStack_8);
  }
  fVar13 = (float)*(int *)((int)this + 0xe0);
  fVar1 = *(float *)((int)this + 0x58);
  fVar11 = *(float *)((int)this + 0x5c);
  if ((fVar13 == 0.0) || ((float)*(int *)((int)this + 0x6c) <= fVar13)) {
    if (*(float *)((int)this + 0xd0) < fVar1) {
      fVar12 = (float)*(int *)((int)this + 0x6c);
      fVar11 = ((1.0 - fVar11) * fVar13 + fVar12 * fVar11) * *(float *)((int)this + 0xd0);
      *(float *)((int)this + 0xd0) = fVar11;
      if (fVar12 * fVar1 <= fVar11) {
        *(float *)((int)this + 0xd0) = fVar1;
      }
      else {
        *(float *)((int)this + 0xd0) = fVar11 / fVar12;
      }
    }
  }
  else {
    *(float *)((int)this + 0xd0) =
         (((1.0 - fVar11) * fVar13) / (float)*(int *)((int)this + 0x6c) + fVar11) *
         *(float *)((int)this + 0xd0);
  }
  lVar14 = FUN_0093a3a0((uint *)((int)this + 0x10));
  *(float *)((int)this + 0x28) =
       ((float)lVar14 * *(float *)((int)this + 0x24) - *(float *)((int)this + 0x28)) * 0.1 +
       *(float *)((int)this + 0x28);
  return;
}
#undef local_18
#undef piStack_14
#undef local_10
#undef iStack_8

// FUN_00a6d3b0 @ 0x00a6d3b0 (SporeApp(V2).c:1034893) [vcall_this]
int FUN_00a6d3b0(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  iVar2 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c);
  iVar3 = iVar2 >> 2;
  iVar6 = 0;
  if (0 < iVar3) {
    piVar5 = *(int **)((int)this + 0x2c);
    do {
      if ((int *)*piVar5 == param_1) {
        (**(code **)*param_1)((void *)(param_1));
        FUN_00a69380(param_1,this);
        piVar5 = *(int **)(*(int *)((int)this + 0x2c) + iVar6 * 4);
        if (piVar5 != (int *)0x0) {
          *(undefined4 *)(*(int *)((int)this + 0x2c) + iVar6 * 4) = 0;
          (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
        piVar5 = *(int **)((int)this + 0x228);
        iVar2 = *piVar5;
        if (iVar2 == 0) {
          piVar5 = piVar5 + 1;
          iVar2 = *piVar5;
          while (iVar2 == 0) {
            piVar5 = piVar5 + 1;
            iVar2 = *piVar5;
          }
          iVar2 = *piVar5;
        }
        iVar3 = *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4);
        while (iVar2 != iVar3) {
          FUN_00a719c0(*(void **)(iVar2 + 4),iVar6);
          iVar2 = *(int *)(iVar2 + 8);
          while (iVar2 == 0) {
            piVar1 = piVar5 + 1;
            piVar5 = piVar5 + 1;
            iVar2 = *piVar1;
          }
        }
        uVar4 = (**(code **)(*param_1 + 4))((void *)(param_1));
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar6 < iVar3);
  }
  return (uint)(uint3)(iVar2 >> 10) << 8;
}

// FUN_00a6d480 @ 0x00a6d480 (SporeApp(V2).c:1034950) [vcall_this]
void FUN_00a6d480(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x228);
  iVar3 = *piVar4;
  if (iVar3 == 0) {
    piVar4 = piVar4 + 1;
    iVar3 = *piVar4;
    while (iVar3 == 0) {
      piVar4 = piVar4 + 1;
      iVar3 = *piVar4;
    }
    iVar3 = *piVar4;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 0x228) + *(int *)(param_1 + 0x22c) * 4);
  while (iVar3 != iVar2) {
    (**(code **)(**(int **)(iVar3 + 4) + 0x38))((void *)(*(int *)(iVar3 + 4)));
    iVar3 = *(int *)(iVar3 + 8);
    while (iVar3 == 0) {
      piVar1 = piVar4 + 1;
      piVar4 = piVar4 + 1;
      iVar3 = *piVar1;
    }
  }
  return;
}

// FUN_00a6d4e0 @ 0x00a6d4e0 (SporeApp(V2).c:1034984) [frame, regvars]
uint FUN_00a6d4e0(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *in_EAX;
  int iVar3;
  int *piVar4;
  int iVar5;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  iVar3 = 0;
  iVar5 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  if (0 < iVar5) {
    piVar4 = *(int **)((int)this + 0x2c);
    do {
      iVar1 = *piVar4;
      in_EAX = (int *)0x0;
      if (iVar1 != 0) {
        local_10 = param_1;
        local_c = param_2;
        iVar2 = *(int *)(*(int *)(iVar1 + 0x6c) + *(int *)(iVar1 + 0x70) * 4);
        in_EAX = (int *)sym_1_find_456420((void *)(iVar1 + 0x68),local_8,&local_10);
        if (*in_EAX != iVar2) {
          return CONCAT31((int3)((uint)in_EAX >> 8),1);
        }
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar3 < iVar5);
  }
  return (uint)in_EAX & 0xffffff00;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a6d560 @ 0x00a6d560 (SporeApp(V2).c:1035022) [ci_lift, frame, regvars, stackref]
undefined4 FUN_00a6d560_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0x00000004;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  sym_1_find_082850((void *)(param_1 + 0x224),local_8,(uint *)&stack0x00000004);
  if (local_8[0] != *(int *)(*(int *)(param_1 + 0x228) + *(int *)(param_1 + 0x22c) * 4)) {
    return *(undefined4 *)(local_8[0] + 4);
  }
  return 0;
}
#undef local_8

// FUN_00a6d5a0 @ 0x00a6d5a0 (SporeApp(V2).c:1035036) [ci_lift, frame, vcall_unknown_this]
undefined4 FUN_00a6d5a0_ghidra(void *this, uint param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar4 = 0;
  iVar6 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  if (0 < iVar6) {
    piVar1 = *(int **)((int)this + 0x2c);
    piVar5 = piVar1;
    do {
      iVar2 = *piVar5;
      if (iVar2 != 0) {
        local_10 = param_1;
        local_c = param_2;
        sym_1_find_456420((void *)(iVar2 + 0x68),local_8,&local_10);
        if ((local_8[0] != *(int *)(*(int *)(iVar2 + 0x6c) + *(int *)(iVar2 + 0x70) * 4)) &&
           (-1 < *(int *)(local_8[0] + 8))) {
          uVar3 = (**(code **)(*(int *)piVar1[iVar4] + 0x2c))
                            (*(int *)(local_8[0] + 8),param_3,param_4);
          return uVar3;
        }
      }
      iVar4 = iVar4 + 1;
      piVar5 = piVar5 + 1;
    } while (iVar4 < iVar6);
  }
  return 0;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a6d730 @ 0x00a6d730 (SporeApp(V2).c:1035077) [vcall_this]
uint FUN_00a6d730(void *this, undefined4 param_1, char *param_2)
{
  int *this_00;
  int *piVar1;
  char *pcVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  pcVar2 = param_2;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  this_00 = (int *)((int)this + 0x248);
  FUN_00454cb0(this_00,param_2,pcVar3);
  uVar4 = EA_ArgScript_MakeCaseInsensitive(this_00);
  iVar6 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  iVar5 = 0;
  if (0 < iVar6) {
    do {
      uVar4 = *(uint *)((int)this + 0x2c);
      piVar1 = *(int **)(uVar4 + iVar5 * 4);
      if (piVar1 != (int *)0x0) {
        uVar4 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_1,*this_00);
        if ((char)uVar4 != '\0') {
          return CONCAT31((int3)(uVar4 >> 8),1);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar6);
  }
  return uVar4 & 0xffffff00;
}

// FUN_00a6d7b0 @ 0x00a6d7b0 (SporeApp(V2).c:1035116) [frame]
uint FUN_00a6d7b0(void *this, uint param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  iVar2 = 0;
  iVar4 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  if (0 < iVar4) {
    piVar3 = *(int **)((int)this + 0x2c);
    do {
      iVar1 = *piVar3;
      if (iVar1 != 0) {
        local_10 = param_1;
        local_c = param_2;
        sym_1_find_456420((void *)(iVar1 + 0x68),local_8,&local_10);
        if ((local_8[0] != *(int *)(*(int *)(iVar1 + 0x6c) + *(int *)(iVar1 + 0x70) * 4)) &&
           (-1 < (int)*(uint *)(local_8[0] + 8))) {
          return iVar2 << 0x18 | *(uint *)(local_8[0] + 8);
        }
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar4);
  }
  return 0xffffffff;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00a6d840 @ 0x00a6d840 (SporeApp(V2).c:1035151) [frame]
undefined4 FUN_00a6d840(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x8);
  byte *_Str;
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  _Str = param_1;
  if (param_1 == (byte *)0x0) {
    return *(undefined4 *)((int)this + 0x244);
  }
  iVar1 = isdigit((uint)*param_1);
  if (iVar1 != 0) {
    param_1 = (byte *)strtoul((char *)_Str,(char **)0x0,0);
    piVar2 = (int *)sym_1_find_082850((void *)((int)this + 0x224),local_8,(uint *)&param_1);
    if (*piVar2 != *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4)) {
      return *(undefined4 *)(*piVar2 + 4);
    }
  }
  return 0;
}
#undef local_8

// FUN_00a6d8c0 @ 0x00a6d8c0 (SporeApp(V2).c:1035176) [vcall_this]
undefined4 * FUN_00a6d8c0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar3 = param_1 + 4;
  do {
    if (param_1 != param_3) {
      FUN_00454cb0(param_3,(void *)*param_1,(undefined1 *)puVar3[-3]);
    }
    if (puVar3 != param_3 + 4) {
      FUN_00454cb0(param_3 + 4,(void *)*puVar3,(undefined1 *)puVar3[1]);
    }
    piVar1 = (int *)puVar3[4];
    piVar2 = (int *)param_3[8];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[8] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    param_1 = param_1 + 9;
    param_3 = param_3 + 9;
    puVar3 = puVar3 + 9;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a6db40 @ 0x00a6db40 (SporeApp(V2).c:1035214) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00a6db40_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_01455b70;
  param_1[1] = &PTR_LAB_01455b6c;
  iVar2 = param_1[0x92];
  if ((1 < param_1[0x94] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x91] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x91] + 4))();
  }
  puVar3 = param_1 + 0x89;
  FUN_00961d60(param_1[0x8a],param_1[0x8b]);
  param_1[0x8c] = 0;
  if (1 < (uint)param_1[0x8b]) {
    FUN_00f47380(param_1[0x8a]);
  }
  iVar2 = 0xb;
  do {
    piVar1 = puVar3 + -1;
    puVar3 = puVar3 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 0xc))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  if ((int *)param_1[0x7c] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x7c] + 0xc))();
  }
  iVar2 = param_1[0x30];
  if ((1 < param_1[0x32] - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  if ((int *)param_1[0x12] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x12] + 4))();
  }
  if ((int *)param_1[0x11] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x11] + 4))();
  }
  if ((int *)param_1[0x10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x10] + 4))();
  }
  FUN_00ae6970(param_1 + 0xb);
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00a6dc60 @ 0x00a6dc60 (SporeApp(V2).c:1035268) [ci_lift, regvars, reloc_const, stackref, vcall_this]
undefined4 FUN_00a6dc60_ghidra(int *param_1)
{
  undefined4 stack0xffffffa4;
  int *piVar1;
  undefined4 in_EAX;
  undefined4 *puVar2;
  void *this;
  int *piVar3;
  undefined4 *puVar4;
  
  if ((char)param_1[3] != '\0') {
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  *(undefined1 *)(param_1 + 3) = 1;
  memset(param_1 + 0x1d,0,0x4c);
  (**(code **)(*param_1 + 0xa8))((void *)(param_1));
  param_1[0x3a] = 1000;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm/Surface",0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01455a1c;
    puVar2[1] = &PTR_LAB_01455a50;
  }
  (**(code **)(*param_1 + 0x78))((void *)(param_1));
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm/Surface",0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01455a54;
    puVar2[1] = &PTR_LAB_01455a50;
  }
  (**(code **)(*param_1 + 0x78))((void *)(param_1));
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm/Surface",0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01455a88;
    puVar2[1] = &PTR_LAB_01455a50;
  }
  (**(code **)(*param_1 + 0x78))((void *)(param_1));
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Swarm/Surface",0);
  if (puVar2 != (undefined4 *)0x0) {
    puVar2[2] = 0;
    *puVar2 = &PTR_FUN_01455abc;
    puVar2[1] = &PTR_LAB_01455a50;
  }
  (**(code **)(*param_1 + 0x78))((void *)(param_1), 0xee8a4494,0);
  puVar2 = &DAT_016759f8;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(1);
    }
    puVar2 = puVar2 + 9;
  } while ((int)puVar2 < ((int)GIMG(0x1675e78)));
  puVar2 = &DAT_01675eb0;
  do {
    if ((code *)*puVar2 != (code *)0x0) {
      (*(code *)*puVar2)(1);
    }
    puVar2 = puVar2 + 8;
  } while ((int)puVar2 < ((int)GIMG(0x16766b0)));
  this = (void *)DoAllocateBuckets_e68c90(0xa4,"Swarm",0);
  if (this == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00a70780(this,param_1,param_1 + 0x34);
  }
  (**(code **)(*piVar3 + 0x4c))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), param_1[0x10]);
  piVar1 = (int *)param_1[0x91];
  if (piVar3 != piVar1) {
    (**(code **)*piVar3)((void *)(piVar3));
    param_1[0x91] = (int)piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar4 = (undefined4 *)A_hash_map_04abc0(param_1 + 0x89,(uint *)&stack0xffffffa4);
  piVar1 = (int *)*puVar4;
  puVar2 = puVar4;
  if (piVar3 != piVar1) {
    puVar2 = (undefined4 *)(**(code **)*piVar3)((void *)(piVar3));
    *puVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}

// FUN_00a6ded0 @ 0x00a6ded0 (SporeApp(V2).c:1035359) [vcall_this]
void FUN_00a6ded0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  piVar2 = param_1;
  piVar1 = *(int **)((int)this + 0x40);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x40) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int *)((int)this + 0x230) != 0) {
    param_1 = (int *)0x0;
    puVar3 = (undefined4 *)A_hash_map_04abc0((void *)((int)this + 0x224),(uint *)&param_1);
    (**(code **)(*(int *)*puVar3 + 0x1c))((void *)(*puVar3), piVar2);
  }
  return;
}

// FUN_00a6df30 @ 0x00a6df30 (SporeApp(V2).c:1035387) [ci_lift, regvars, stackref, vcall_this]
int * FUN_00a6df30_ghidra(int param_1)
{
  undefined4 stack0x00000000;
  int *piVar1;
  void *this;
  int *piVar2;
  undefined4 *puVar3;
  
  this = (void *)DoAllocateBuckets_e68c90(0xa4,"Swarm",0);
  if (this == (void *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00a70780(this,param_1,(undefined4 *)(param_1 + 0xd0));
  }
  (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x1c))((void *)(piVar2), *(undefined4 *)(param_1 + 0x40));
  puVar3 = (undefined4 *)A_hash_map_04abc0((void *)(param_1 + 0x224),(uint *)&stack0x00000000);
  piVar1 = (int *)*puVar3;
  if (piVar2 != piVar1) {
    (**(code **)*piVar2)((void *)(piVar2));
    *puVar3 = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return piVar2;
}

// FUN_00a6e1a0 @ 0x00a6e1a0 (SporeApp(V2).c:1035418)
undefined4 * FUN_00a6e1a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01455b70;
  param_1[1] = &PTR_LAB_01455b6c;
  *(undefined1 *)(param_1 + 3) = 0;
  FUN_0093a560(param_1 + 4,4,'\0');
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x3f666666;
  param_1[0x18] = 0;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  memset(param_1 + 0x1d,0,0x4c);
  param_1[0x30] = &_Src_01667bac;
  param_1[0x31] = &_Src_01667bac;
  param_1[0x32] = &DAT_01667bad;
  FUN_00a6cdb0(param_1 + 0x34);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  param_1[0x88] = 0;
  param_1[0x8d] = 0x3f800000;
  param_1[0x8e] = 0x40000000;
  param_1[0x8c] = 0;
  param_1[0x8f] = 0;
  param_1[0x8b] = 1;
  param_1[0x8a] = &DAT_0154df28;
  param_1[0x91] = 0;
  param_1[0x92] = &_Src_01667bac;
  param_1[0x93] = &_Src_01667bac;
  param_1[0x94] = &DAT_01667bad;
  return param_1;
}

// FUN_00a6e300 @ 0x00a6e300 (SporeApp(V2).c:1035476)
undefined4 * FUN_00a6e300(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a6db40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a6e320 @ 0x00a6e320 (SporeApp(V2).c:1035488) [vcall_this]
void FUN_00a6e320(void *this, undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  puVar2 = (undefined4 *)*param_1;
  puVar3 = (undefined4 *)param_1[1];
  piVar5 = FUN_00a6d8c0(puVar3,puVar3,puVar2);
  FUN_007e2be0(piVar5,(int *)param_1[1]);
  iVar6 = (int)((ulonglong)((longlong)((int)puVar3 - (int)puVar2) * -0x38e38e39) >> 0x20);
  param_1[1] = param_1[1] + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 0x24;
  piVar5 = *(int **)((int)this + 0x228);
  iVar6 = *piVar5;
  if (iVar6 == 0) {
    piVar5 = piVar5 + 1;
    iVar6 = *piVar5;
    while (iVar6 == 0) {
      piVar5 = piVar5 + 1;
      iVar6 = *piVar5;
    }
    iVar6 = *piVar5;
  }
  iVar4 = *(int *)(*(int *)((int)this + 0x228) + *(int *)((int)this + 0x22c) * 4);
  while (iVar6 != iVar4) {
    (**(code **)(**(int **)(iVar6 + 4) + 0x44))((void *)(*(int *)(iVar6 + 4)), param_1,param_2,param_3);
    iVar6 = *(int *)(iVar6 + 8);
    while (iVar6 == 0) {
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 1;
      iVar6 = *piVar1;
    }
  }
  return;
}

// FUN_00a6e3e0 @ 0x00a6e3e0 (SporeApp(V2).c:1035530) [vcall_this]
void FUN_00a6e3e0(void *this, undefined4 *param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  
  puVar1 = (undefined4 *)*param_1;
  puVar2 = (undefined4 *)param_1[1];
  piVar3 = FUN_00a6d8c0(puVar2,puVar2,puVar1);
  FUN_007e2be0(piVar3,(int *)param_1[1]);
  iVar4 = (int)((ulonglong)((longlong)((int)puVar2 - (int)puVar1) * -0x38e38e39) >> 0x20);
  param_1[1] = param_1[1] + ((iVar4 >> 3) - (iVar4 >> 0x1f)) * 0x24;
  iVar4 = 0;
  iVar5 = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  if (0 < iVar5) {
    do {
      piVar3 = *(int **)(*(int *)((int)this + 0x2c) + iVar4 * 4);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x40))((void *)(piVar3), param_1,param_2);
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return;
}

// FUN_00a6e460 @ 0x00a6e460 (SporeApp(V2).c:1035561)
int FUN_00a6e460(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x44);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x84;
    param_3 = param_3 + 0x84;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a6e4b0 @ 0x00a6e4b0 (SporeApp(V2).c:1035582)
undefined4 * FUN_00a6e4b0(undefined4 *param_1)
{
  *param_1 = 0x40;
  param_1[1] = 0;
  *(undefined2 *)((int)param_1 + 10) = 0;
  *(undefined2 *)(param_1 + 2) = 0;
  param_1[3] = DAT_01676a0c;
  param_1[4] = DAT_01676a10;
  param_1[5] = DAT_01676a14;
  param_1[6] = 0x3f800000;
  FUN_0041cb40(param_1 + 7,(undefined4 *)&DAT_01676ab8);
  *(undefined1 *)(param_1 + 0x10) = 0;
  *(undefined1 *)((int)param_1 + 0x41) = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  *(undefined2 *)((int)param_1 + 0x7a) = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0x3f800000;
  param_1[0x18] = 0x3f800000;
  param_1[0x19] = 0x3f800000;
  param_1[0x1a] = 0x3f800000;
  param_1[0x1b] = 0x3f800000;
  *(undefined2 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0x3f800000;
  param_1[0x20] = 0xffffffff;
  return param_1;
}

// FUN_00a6e570 @ 0x00a6e570 (SporeApp(V2).c:1035616) [ci_lift, unknown_ret]
undefined4 FUN_00a6e570_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  bool bVar1;
  int *piVar2;
  int iVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar1 = FUN_00812210(param_3,param_2 + 4);
    if (!bVar1) {
      iVar3 = 1;
      goto LAB_00a6e5a6;
    }
  }
  iVar3 = 0;
LAB_00a6e5a6: ;
  piVar2 = (int *)DoAllocateBuckets_e68c90(0x20,"EASTL",0);
  if (piVar2 + 4 != (int *)0x0) {
    FUN_0057cb10(piVar2 + 4,param_3);
  }
  eastl_RBTreeInsert(piVar2,param_2,(undefined4 *)((int)this + 4),iVar3);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a6e600 @ 0x00a6e600 (SporeApp(V2).c:1035645) [code_label, vcall_this]
longlong FUN_00a6e600(void *this, byte *param_1)
{
  extern uint LAB_00a6e660();
  extern uint LAB_00a6e697();
  byte bVar1;
  byte *pbVar2;
  char *pcVar3;
  int iVar4;
  byte *pbVar5;
  bool bVar6;
  longlong lVar7;
  
  pbVar5 = param_1;
  do {
    pbVar2 = pbVar5;
    pbVar5 = pbVar2 + 1;
  } while (*pbVar2 != 0);
  FUN_00454cb0((int *)((int)this + 0x3c4),param_1,pbVar2);
  EA_ArgScript_MakeCaseInsensitive((int *)((int)this + 0x3c4));
  pcVar3 = "terrain";
  pbVar5 = param_1;
  do {
    bVar1 = *pcVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00a6e660: ;
      iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00a6e665;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00a6e660;
    pcVar3 = pcVar3 + 2;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00a6e665: ;
  if (iVar4 == 0) {
    return 0;
  }
  pcVar3 = "@Kwater";
  pbVar5 = param_1;
  do {
    pcVar3 = pcVar3 + 2;
    bVar1 = *pcVar3;
    bVar6 = bVar1 < *pbVar5;
    if (bVar1 != *pbVar5) {
LAB_00a6e697: ;
      iVar4 = (1 - (uint)bVar6) - (uint)(bVar6 != 0);
      goto LAB_00a6e69c;
    }
    if (bVar1 == 0) break;
    bVar1 = pcVar3[1];
    bVar6 = bVar1 < pbVar5[1];
    if (bVar1 != pbVar5[1]) goto LAB_00a6e697;
    pbVar5 = pbVar5 + 2;
  } while (bVar1 != 0);
  iVar4 = 0;
LAB_00a6e69c: ;
  if (iVar4 == 0) {
    return 1;
  }
  if ((*(int **)((int)this + 0x8c) != (int *)0x0) &&
     (lVar7 = (**(code **)(**(int **)((int)this + 0x8c) + 0x1c))((void *)(*(int *)((int)this + 0x8c)), param_1), lVar7 != -1)) {
    return lVar7;
  }
  return -1;
}

// FUN_00a6e6e0 @ 0x00a6e6e0 (SporeApp(V2).c:1035716) [code_label, frame]
void FUN_00a6e6e0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00a6e79c();
  byte *pbVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  int *piVar7;
  bool bVar8;
  undefined4 *puVar9;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar7 = (int *)((int)this + 4);
  bVar8 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    pbVar1 = (byte *)*param_2;
    uVar5 = param_2[1] - (int)pbVar1;
    local_4 = uVar5;
    piVar3 = *(int **)((int)this + 0xc);
    do {
      piVar7 = piVar3;
      uVar6 = piVar7[5] - piVar7[4];
      local_8 = uVar6;
      puVar4 = &local_8;
      if ((int)uVar5 <= (int)uVar6) {
        puVar4 = &local_4;
      }
      uVar2 = FUN_005f7870(pbVar1,(byte *)piVar7[4],*puVar4);
      if (uVar2 == 0) {
        if ((int)uVar5 < (int)uVar6) {
          uVar2 = 0xffffffff;
        }
        else {
          uVar2 = (uint)((int)uVar6 < (int)uVar5);
        }
      }
      bVar8 = (int)uVar2 < 0;
      if (bVar8) {
        piVar3 = (int *)piVar7[1];
      }
      else {
        piVar3 = (int *)*piVar7;
      }
    } while (piVar3 != (int *)0x0);
  }
  piVar3 = piVar7;
  if (bVar8) {
    puVar9 = param_2;
    if (piVar7 == *(int **)((int)this + 8)) goto LAB_00a6e79c;
    piVar3 = eastl_RBTreeDecrement(piVar7);
  }
  puVar9 = param_2;
  bVar8 = FUN_00812210(piVar3 + 4,param_2);
  if (!bVar8) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return;
  }
LAB_00a6e79c: ;
  FUN_00a6e570(this,&param_2,piVar7,puVar9,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return;
}
#undef local_8
#undef local_4

// FUN_00a6e7e0 @ 0x00a6e7e0 (SporeApp(V2).c:1035786) [frame]
void FUN_00a6e7e0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar2 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)((*(int *)((int)this + 8) - iVar7) / 0xc) < param_2) {
    iVar7 = (iVar7 - *(int *)this) / 0xc;
    uVar6 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar6 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar6) {
      param_2 = uVar6;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 0xc,"EASTL",0);
    }
    puVar4 = (undefined4 *)FUN_00a11310(*(undefined4 **)this,param_1,puVar3);
    FUN_006e5760(puVar4,uVar2,param_3);
    uVar5 = FUN_00a11310(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar2 * 3);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 3;
  }
  else if (param_2 != 0) {
    local_c = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_8 = param_3[1];
    local_4 = param_3[2];
    uVar6 = (iVar7 - (int)param_1) / 0xc;
    if (param_2 < uVar6) {
      iVar7 = param_2 * 0xc;
      iVar1 = param_2 * -3;
      FUN_00898b80(&param_3,puVar3 + iVar1,puVar3,puVar3);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_00abced0((int)param_1,(int)(puVar3 + iVar1),puVar3);
      FUN_00a177f0(puVar4,puVar4 + uVar2 * 3,&local_c);
      return;
    }
    iVar7 = param_2 - uVar6;
    FUN_006e5760(puVar3,iVar7,&local_c);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0xc;
    FUN_00898b80(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar6 * 0xc;
    FUN_00a177f0(puVar4,puVar3,&local_c);
    return;
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a6e9a0 @ 0x00a6e9a0 (SporeApp(V2).c:1035859)
void * FUN_00a6e9a0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00a6a2f0(param_3,param_1);
    }
    param_1 = param_1 + 0x21;
    param_3 = (void *)((int)param_3 + 0x84);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a6e9e0 @ 0x00a6e9e0 (SporeApp(V2).c:1035877) [code_label]
void FUN_00a6e9e0(void *this, undefined4 *param_1, int *param_2)
{
  extern uint LAB_00a6ea4b();
  byte bVar1;
  uint uVar2;
  char cVar3;
  uint uVar4;
  byte *pbVar5;
  int *local_8;
  int local_4;
  
  pbVar5 = (byte *)*param_2;
  uVar4 = 0x811c9dc5;
  bVar1 = *pbVar5;
  while (bVar1 != 0) {
    pbVar5 = pbVar5 + 1;
    uVar4 = uVar4 * 0x1000193 ^ (uint)bVar1;
    bVar1 = *pbVar5;
  }
  uVar2 = *(uint *)((int)this + 8);
  uVar4 = uVar4 % uVar2;
  local_4 = *(int *)((int)this + 4);
  local_8 = *(int **)(local_4 + uVar4 * 4);
  do {
    if (local_8 == (int *)0x0) {
LAB_00a6ea3d: ;
      local_8 = *(int **)(local_4 + uVar2 * 4);
      uVar4 = uVar2;
LAB_00a6ea4b: ;
      local_4 = local_4 + uVar4 * 4;
      *param_1 = local_8;
      param_1[1] = local_4;
      return;
    }
    cVar3 = FUN_00554fb0(param_2,local_8);
    if (cVar3 != '\0') {
      if (local_8 != (int *)0x0) goto LAB_00a6ea4b;
      goto LAB_00a6ea3d;
    }
    local_8 = (int *)local_8[6];
  } while( true );
}

// FUN_00a6ea80 @ 0x00a6ea80 (SporeApp(V2).c:1035922)
undefined4 * FUN_00a6ea80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  FUN_00a6e6e0(this,param_1,param_2);
  return param_1;
}

// FUN_00a6eab0 @ 0x00a6eab0 (SporeApp(V2).c:1035931)
void * FUN_00a6eab0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x21;
    param_3 = (void *)((int)param_3 + -0x84);
    FUN_00a6ac70(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// EA_Swarm_cEffectsParser_GetEffectDescriptionIndex @ 0x00a6eaf0 (SporeApp(V2).c:1035947) [frame]
undefined4 EA_Swarm_cEffectsParser_GetEffectDescriptionIndex(void *this, char *param_1)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x3c4);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  find_fa76b0((void *)((int)this + 0x24),local_8,this_00);
  if (local_8[0] != *(int *)(*(int *)((int)this + 0x28) + *(int *)((int)this + 0x2c) * 4)) {
    return *(undefined4 *)(local_8[0] + 0x10);
  }
  return 0xffffffff;
}
#undef local_8

// FUN_00a6eb60 @ 0x00a6eb60 (SporeApp(V2).c:1035972) [frame]
undefined4 FUN_00a6eb60(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  void *this_01;
  char *pcVar1;
  char *pcVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x3c4);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  this_01 = (void *)(*(int *)((int)this + 0x44) + param_2 * 0x20);
  find_fa76b0(this_01,local_8,this_00);
  if (local_8[0] != *(int *)(*(int *)((int)this_01 + 4) + *(int *)((int)this_01 + 8) * 4)) {
    return *(undefined4 *)(local_8[0] + 0x10);
  }
  return 0xffffffff;
}
#undef local_8

// FUN_00a6ebd0 @ 0x00a6ebd0 (SporeApp(V2).c:1035999) [frame]
undefined4 FUN_00a6ebd0(void *this, char *param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  void *this_01;
  char *pcVar1;
  char *pcVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x3c4);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  this_01 = (void *)(*(int *)((int)this + 0x78) + param_2 * 0x20);
  find_fa76b0(this_01,local_8,this_00);
  if (local_8[0] != *(int *)(*(int *)((int)this_01 + 4) + *(int *)((int)this_01 + 8) * 4)) {
    return *(undefined4 *)(local_8[0] + 0x10);
  }
  return 0xffffffff;
}
#undef local_8

// FUN_00a6ec40 @ 0x00a6ec40 (SporeApp(V2).c:1036026) [ci_lift, frame, regvars, stackref, vcall_this]
undefined8 FUN_00a6ec40_ghidra(void *this, int param_1, char *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffec;
  int *this_00;
  void *pvVar1;
  char *pcVar2;
  char cVar3;
  char *pcVar4;
  int iVar5;
  undefined4 unaff_EBP;
  undefined4 unaff_ESI;
#define local_10 GHIDRA_FARR(int, [3], 0x10)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  pcVar2 = param_2;
  do {
    pcVar4 = pcVar2;
    pcVar2 = pcVar4 + 1;
  } while (*pcVar4 != '\0');
  this_00 = (int *)((int)this + 0x3c4);
  FUN_00454cb0(this_00,param_2,pcVar4);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  if (param_1 < 0x13) {
    pvVar1 = (void *)(param_1 * 0x20 + 0xb8 + (int)this);
    FUN_00a6e9e0(pvVar1,local_10,this_00);
    if (local_10[0] != *(int *)(*(int *)((int)pvVar1 + 4) + *(int *)((int)pvVar1 + 8) * 4)) {
      return *(undefined8 *)(local_10[0] + 0x10);
    }
  }
  if ((param_1 == 1) && (iVar5 = FUN_00a6ebd0(this,(char *)*this_00,1), -1 < iVar5)) {
    iVar5 = (**(code **)(**(int **)((int)this + 0x20) + 0x28))((void *)(*(int *)((int)this + 0x20)), iVar5,1);
    return *(undefined8 *)(iVar5 + 8);
  }
  if (*(int **)((int)this + 0x8c) != (int *)0x0) {
    cVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 8))((void *)(*(int *)((int)this + 0x8c)), param_1,param_2,local_10);
    if (cVar3 != '\0') {
      return CONCAT44(unaff_EBP,unaff_ESI);
    }
    if ((*(uint *)((int)this + 0x10) >> 1 & 1) == 0) {
      pvVar1 = (void *)((int)this + (param_1 + 0x23) * 0x1c);
      FUN_00b20930(pvVar1,&iStack_4,this_00);
      if (iStack_4 == (int)this + param_1 * 0x1c + 0x3d8) {
        FUN_00a6ea80(pvVar1,(undefined4 *)&stack0xffffffec,this_00);
      }
    }
  }
  return 0xffffffffffffffff;
}
#undef local_10
#undef iStack_4

// EA_Swarm_cEffectsParser_ParseDrawInfoOptions @ 0x00a6ed80 (SporeApp(V2).c:1036077) [ci_lift, frame, vcall_this]
void EA_Swarm_cEffectsParser_ParseDrawInfoOptions_ghidra(void *this, void *param_1, int *param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
  char cVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  undefined4 uVar8;
  float10 fVar9;
  undefined8 uVar10;
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(param_3 + 9) == '\x0f') {
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"texture",1);
    if (puVar6 != (undefined4 *)0x0) {
      pcVar1 = (char *)*puVar6;
      pcVar2 = pcVar1;
      do {
        pcVar7 = pcVar2;
        pcVar2 = pcVar7 + 1;
      } while (*pcVar7 != '\0');
      this_00 = (int *)((int)this + 0x3c4);
      FUN_00454cb0(this_00,pcVar1,pcVar7);
      EA_ArgScript_MakeCaseInsensitive(this_00);
      FUN_00a6e9e0((void *)((int)this + 0xb8),&local_8,this_00);
      if (local_8 == *(int *)(*(int *)((int)this + 0xbc) + *(int *)((int)this + 0xc0) * 4)) {
        if (*(int **)((int)this + 0x8c) != (int *)0x0) {
          cVar3 = (**(code **)(**(int **)((int)this + 0x8c) + 8))((void *)(*(int *)((int)this + 0x8c)), 0,pcVar1,&local_8);
          if (cVar3 != '\0') {
            *(int *)(param_3 + 0x18) = local_8;
            *(undefined4 *)(param_3 + 0x1c) = uStack_4;
            goto LAB_00a6eee2;
          }
          if ((*(uint *)((int)this + 0x10) >> 1 & 1) == 0) {
            FUN_00b20930((void *)((int)this + 0x3d4),aiStack_14,this_00);
            if (aiStack_14[0] == (int)this + 0x3d8) {
              FUN_00a6ea80((void *)((int)this + 0x3d4),aiStack_14,this_00);
            }
          }
        }
        *(undefined4 *)(param_3 + 0x18) = 0xffffffff;
        *(undefined4 *)(param_3 + 0x1c) = 0xffffffff;
      }
      else {
        uVar8 = *(undefined4 *)(local_8 + 0x14);
        *(undefined4 *)(param_3 + 0x18) = *(undefined4 *)(local_8 + 0x10);
        *(undefined4 *)(param_3 + 0x1c) = uVar8;
      }
    }
  }
  else {
    puVar6 = (undefined4 *)OptionArguments(param_1,"draw",&local_c,1,2);
    if (puVar6 != (undefined4 *)0x0) {
      uVar8 = EA_ArgScript_ParseEnum((char *)*puVar6,&PTR_s_decal_015546e8);
      *(char *)(param_3 + 9) = (char)uVar8;
      if (1 < local_c) {
        uVar10 = FUN_00a6ec40(this,0,(char *)puVar6[1]);
        *(undefined8 *)(param_3 + 0x18) = uVar10;
      }
    }
  }
LAB_00a6eee2: ;
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"buffer",1);
  if (puVar6 != (undefined4 *)0x0) {
    uVar4 = (**(code **)(*param_2 + 0xa0))((void *)(param_2), *puVar6);
    *(undefined1 *)(param_3 + 0xb) = uVar4;
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"layer",1);
  if (puVar6 != (undefined4 *)0x0) {
    uVar5 = (**(code **)(*param_2 + 0x9c))((void *)(param_2), *puVar6);
    *(undefined2 *)(param_3 + 0xc) = uVar5;
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"sortOffset",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar9 = (float10)(**(code **)(*param_2 + 0x98))((void *)(param_2), *puVar6);
    *(float *)(param_3 + 0x10) = (float)fVar9;
  }
  uVar8 = HasFlag(param_1,"light");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 1;
  }
  uVar8 = HasFlag(param_1,"noFog");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 2;
  }
  uVar8 = HasFlag(param_1,"shadow");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 8;
  }
  uVar8 = HasFlag(param_1,"noShadow");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) & 0xf7;
  }
  uVar8 = HasFlag(param_1,"noCull");
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 0x10;
  }
  uVar8 = HasFlag(param_1,PTR_s_user1_01554778);
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 0x20;
  }
  uVar8 = HasFlag(param_1,PTR_s_user2_0155477c);
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 0x40;
  }
  uVar8 = HasFlag(param_1,PTR_s_user3_01554780);
  if ((char)uVar8 != '\0') {
    *(byte *)(param_3 + 10) = *(byte *)(param_3 + 10) | 0x80;
  }
  return;
}
#undef aiStack_14
#undef local_c
#undef local_8
#undef uStack_4

// FUN_00a6f010 @ 0x00a6f010 (SporeApp(V2).c:1036198) [frame]
void FUN_00a6f010(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int iVar2;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  iVar2 = *(int *)this;
  if ((uint)(((int)puVar1 - iVar2) / 0xc) < param_1) {
    local_c = 0;
    local_8 = 0;
    local_4 = 0;
    FUN_00a6e7e0(this,puVar1,param_1 - ((int)puVar1 - iVar2) / 0xc,&local_c);
    return;
  }
  FUN_009e0480(this,(undefined4 *)(iVar2 + param_1 * 0xc),puVar1);
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a6f090 @ 0x00a6f090 (SporeApp(V2).c:1036222) [vcall_this]
undefined4 FUN_00a6f090(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  if (2 < param_2) {
    iVar1 = FUN_00a6eb60(this,*(char **)(param_1 + 8),param_3);
    if (-1 < iVar1) {
      uVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x20))((void *)(*(int *)((int)this + 0x20)), iVar1,param_3);
      return uVar2;
    }
  }
  return 0;
}

// FUN_00a6f0d0 @ 0x00a6f0d0 (SporeApp(V2).c:1036240) [vcall_this]
undefined4 FUN_00a6f0d0(void *this, int param_1, int param_2, int param_3)
{
  int iVar1;
  undefined4 uVar2;
  
  if (2 < param_2) {
    iVar1 = FUN_00a6ebd0(this,*(char **)(param_1 + 8),param_3);
    if (-1 < iVar1) {
      uVar2 = (**(code **)(**(int **)((int)this + 0x20) + 0x28))((void *)(*(int *)((int)this + 0x20)), iVar1,param_3);
      return uVar2;
    }
  }
  return 0;
}

// FUN_00a6f110 @ 0x00a6f110 (SporeApp(V2).c:1036260) [ci_lift, frame, vcall_this]
#undef _DAT_01676aa4
#define _DAT_01676aa4 (*(undefined4 *)GIMG(0x1676aa4))
void FUN_00a6f110_ghidra(void *this, void *param_1, double param_2_)
{
  GHIDRA_FRAME(0x58);
  float param_2 = (float)param_2_;
  void *pvVar1;
  float fVar2;
  undefined1 uVar3;
  byte bVar4;
  char cVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float *pfVar8;
  undefined4 uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  float *pfVar13;
  float *pfVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define local_50 GHIDRA_FVAR(void *, 0x50)
#define iStack_4c GHIDRA_FVAR(int, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define fStack_44 GHIDRA_FVAR(float, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float *, 0x3c)
#define pfStack_38 GHIDRA_FVAR(float *, 0x38)
#define pfStack_34 GHIDRA_FVAR(float *, 0x34)
#define pfStack_28 GHIDRA_FVAR(float *, 0x28)
#define pfStack_24 GHIDRA_FVAR(float *, 0x24)
#define pfStack_20 GHIDRA_FVAR(float *, 0x20)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define pfStack_10 GHIDRA_FVAR(float *, 0x10)
#define pfStack_c GHIDRA_FVAR(float *, 0xc)
  
  local_50 = this;
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  fVar2 = param_2;
  if (puVar6 != (undefined4 *)0x0) {
    pfVar7 = (float *)(**(code **)(**(int **)((int)this + 0x14) + 0xa8))((void *)(*(int *)((int)this + 0x14)), &local_3c,*puVar6);
    fVar17 = pfVar7[1];
    fVar16 = pfVar7[2];
    *(float *)((int)fVar2 + 0xc) = *pfVar7 + *(float *)((int)fVar2 + 0xc);
    *(float *)((int)fVar2 + 0x10) = fVar17 + *(float *)((int)fVar2 + 0x10);
    *(float *)((int)fVar2 + 0x14) = fVar16 + *(float *)((int)fVar2 + 0x14);
    *(ushort *)((int)fVar2 + 8) = *(ushort *)((int)fVar2 + 8) | 4;
    *(short *)((int)fVar2 + 10) = *(short *)((int)fVar2 + 10) + 1;
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateZ",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_007d1ac0((void *)((int)fVar2 + 8),(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateY",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_006b9050((void *)((int)fVar2 + 8),(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateX",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_005a2d90((void *)((int)fVar2 + 8),(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateXYZ",3);
  if (puVar6 != (undefined4 *)0x0) {
    pvVar1 = (void *)((int)fVar2 + 8);
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), puVar6[2]);
    FUN_007d1ac0(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), puVar6[1]);
    FUN_006b9050(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_005a2d90(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateZXY",3);
  if (puVar6 != (undefined4 *)0x0) {
    pvVar1 = (void *)((int)fVar2 + 8);
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), puVar6[2]);
    FUN_006b9050(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), puVar6[1]);
    FUN_005a2d90(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    FUN_007d1ac0(pvVar1,(float)(fVar15 * (float10)_DAT_01676aa4));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"scale",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x14) + 0x98))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    *(ushort *)((int)fVar2 + 8) = *(ushort *)((int)fVar2 + 8) | 1;
    *(short *)((int)fVar2 + 10) = *(short *)((int)fVar2 + 10) + 1;
    *(float *)((int)fVar2 + 0x18) = (float)(fVar15 * (float10)*(float *)((int)fVar2 + 0x18));
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"lodRange",2);
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"lod",1);
    if (puVar6 == (undefined4 *)0x0) {
      *(undefined1 *)((int)fVar2 + 0x40) = 1;
      *(undefined1 *)((int)fVar2 + 0x41) = 0xff;
      fStack_44 = 1.4013e-45;
    }
    else {
      cVar5 = (**(code **)(**(int **)((int)this + 0x14) + 0xa0))((void *)(*(int *)((int)this + 0x14)), *puVar6);
      *(char *)((int)fVar2 + 0x40) = cVar5;
      *(char *)((int)fVar2 + 0x41) = cVar5 + '\x01';
      fStack_44 = 2.8026e-45;
    }
  }
  else {
    uVar3 = (**(code **)(**(int **)((int)this + 0x14) + 0xa0))((void *)(*(int *)((int)this + 0x14)), *puVar6);
    *(undefined1 *)((int)fVar2 + 0x40) = uVar3;
    bVar4 = (**(code **)(**(int **)((int)this + 0x14) + 0xa0))((void *)(*(int *)((int)this + 0x14)), puVar6[1]);
    *(byte *)((int)fVar2 + 0x41) = bVar4;
    fStack_44 = (float)(((uint)bVar4 - (uint)*(byte *)((int)fVar2 + 0x40)) + 1);
  }
  pfVar14 = (float *)0x0;
  pfVar7 = (float *)0x0;
  pfVar13 = (float *)0x0;
  pfStack_28 = (float *)0x0;
  pfStack_24 = (float *)0x0;
  pfStack_20 = (float *)0x0;
  pfStack_14 = (float *)0x0;
  pfStack_10 = (float *)0x0;
  pfStack_c = (float *)0x0;
  local_3c = (float *)0x0;
  pfStack_38 = (float *)0x0;
  pfStack_34 = (float *)0x0;
  param_2 = 0.0;
  iStack_4c = OptionArguments(param_1,"emitScale",(int *)&fStack_54,1,0x7fffffff);
  if (iStack_4c != 0) {
    pfVar8 = &fStack_54;
    if ((int)fStack_54 < 1) {
      pfVar8 = &param_2;
    }
    param_2 = *pfVar8;
    iStack_48 = 0;
    if (0 < (int)fStack_54) {
      do {
        fVar15 = (float10)(**(code **)(**(int **)((int)local_50 + 0x14) + 0x98))
                                    ((void *)(*(int *)((int)local_50 + 0x14)), *(undefined4 *)(iStack_4c + iStack_48 * 4));
        fStack_40 = (float)fVar15;
        if (pfVar7 < pfStack_20) {
          pfStack_24 = pfVar7 + 1;
          if (pfVar7 != (float *)0x0) {
            *pfVar7 = fStack_40;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&pfStack_28,pfVar7,&fStack_40);
        }
        iStack_48 = iStack_48 + 1;
        pfVar7 = pfStack_24;
      } while (iStack_48 < (int)fStack_54);
    }
  }
  iStack_4c = OptionArguments(param_1,"sizeScale",(int *)&fStack_54,1,0x7fffffff);
  if (iStack_4c != 0) {
    pfVar8 = &fStack_54;
    if ((int)fStack_54 <= (int)param_2) {
      pfVar8 = &param_2;
    }
    param_2 = *pfVar8;
    iStack_48 = 0;
    if (0 < (int)fStack_54) {
      do {
        fVar15 = (float10)(**(code **)(**(int **)((int)local_50 + 0x14) + 0x98))
                                    ((void *)(*(int *)((int)local_50 + 0x14)), *(undefined4 *)(iStack_4c + iStack_48 * 4));
        fStack_40 = (float)fVar15;
        if (pfVar13 < pfStack_c) {
          pfStack_10 = pfVar13 + 1;
          if (pfVar13 != (float *)0x0) {
            *pfVar13 = fStack_40;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&pfStack_14,pfVar13,&fStack_40);
        }
        iStack_48 = iStack_48 + 1;
        pfVar13 = pfStack_10;
      } while (iStack_48 < (int)fStack_54);
    }
  }
  iStack_4c = OptionArguments(param_1,"alphaScale",(int *)&fStack_54,1,0x7fffffff);
  if (iStack_4c != 0) {
    pfVar8 = &fStack_54;
    if ((int)fStack_54 <= (int)param_2) {
      pfVar8 = &param_2;
    }
    param_2 = *pfVar8;
    iStack_48 = 0;
    if (0 < (int)fStack_54) {
      do {
        fVar15 = (float10)(**(code **)(**(int **)((int)local_50 + 0x14) + 0x98))
                                    ((void *)(*(int *)((int)local_50 + 0x14)), *(undefined4 *)(iStack_4c + iStack_48 * 4));
        fStack_40 = (float)fVar15;
        if (pfVar14 < pfStack_34) {
          pfStack_38 = pfVar14 + 1;
          if (pfVar14 != (float *)0x0) {
            *pfVar14 = fStack_40;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_013340(&local_3c,pfVar14,&fStack_40);
        }
        iStack_48 = iStack_48 + 1;
        pfVar14 = pfStack_38;
      } while (iStack_48 < (int)fStack_54);
    }
  }
  if (param_2 != 0.0) {
    if (param_2 != 1.4013e-45) {
      param_2 = fStack_44;
    }
    FUN_00a6f010((void *)((int)fVar2 + 0x44),(uint)param_2);
    fVar17 = 0.0;
    fStack_40 = (float)((int)pfVar7 - (int)pfStack_28 >> 2);
    fStack_44 = (float)((int)pfVar13 - (int)pfStack_14 >> 2);
    iStack_48 = (int)pfVar14 - (int)local_3c >> 2;
    if (1 < (int)param_2) {
      fVar17 = 1.0 / (float)((int)param_2 + -1);
    }
    iVar11 = 0;
    if (0 < (int)param_2) {
      iStack_4c = (int)local_3c - (int)pfStack_14;
      iVar10 = 0;
      pfVar7 = pfStack_14;
      do {
        if (fStack_40 == 0.0) {
          fVar16 = 1.0;
        }
        else if (fStack_40 == 1.4013e-45) {
          fVar16 = *pfStack_28;
        }
        else if (fStack_40 == 2.8026e-45) {
          fVar16 = (pfStack_28[1] - *pfStack_28) * (float)iVar11 * fVar17 + *pfStack_28;
        }
        else {
          fVar16 = *(float *)(((int)pfStack_28 - (int)pfStack_14) + (int)pfVar7);
        }
        *(float *)(iVar10 + *(int *)((int)fVar2 + 0x44)) = fVar16;
        if (fStack_44 == 0.0) {
          fVar16 = 1.0;
        }
        else if (fStack_44 == 1.4013e-45) {
          fVar16 = *pfStack_14;
        }
        else if (fStack_44 == 2.8026e-45) {
          fVar16 = (pfStack_14[1] - *pfStack_14) * (float)iVar11 * fVar17 + *pfStack_14;
        }
        else {
          fVar16 = *pfVar7;
        }
        *(float *)(iVar10 + 4 + *(int *)((int)fVar2 + 0x44)) = fVar16;
        if (iStack_48 == 0) {
          fVar16 = 1.0;
        }
        else if (iStack_48 == 1) {
          fVar16 = *local_3c;
        }
        else if (iStack_48 == 2) {
          fVar16 = (local_3c[1] - *local_3c) * (float)iVar11 * fVar17 + *local_3c;
        }
        else {
          fVar16 = *(float *)(iStack_4c + (int)pfVar7);
        }
        *(float *)(iVar10 + 8 + *(int *)((int)fVar2 + 0x44)) = fVar16;
        iVar11 = iVar11 + 1;
        pfVar7 = pfVar7 + 1;
        iVar10 = iVar10 + 0xc;
      } while (iVar11 < (int)param_2);
    }
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"prob",1);
  pvVar1 = local_50;
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)local_50 + 0x14) + 0x98))((void *)(*(int *)((int)local_50 + 0x14)), *puVar6);
    param_2 = (float)(fVar15 * (float10)65535.0);
    *(short *)((int)fVar2 + 0x7a) = (short)(int)ROUND(param_2);
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"timeScale",1);
  if (puVar6 != (undefined4 *)0x0) {
    fVar15 = (float10)(**(code **)(**(int **)((int)pvVar1 + 0x14) + 0x98))((void *)(*(int *)((int)pvVar1 + 0x14)), *puVar6);
    *(float *)((int)fVar2 + 0x7c) = (float)fVar15;
  }
  uVar9 = HasFlag(param_1,"ignoreLength");
  if ((char)uVar9 != '\0') {
    *(uint *)((int)fVar2 + 4) = *(uint *)((int)fVar2 + 4) | 1;
  }
  uVar9 = HasFlag(param_1,"respectLength");
  if ((char)uVar9 != '\0') {
    *(uint *)((int)fVar2 + 4) = *(uint *)((int)fVar2 + 4) & 0xfffffffe;
  }
  uVar9 = HasFlag(param_1,"ignoreParams");
  if ((char)uVar9 != '\0') {
    *(uint *)((int)fVar2 + 4) = *(uint *)((int)fVar2 + 4) | 0x20;
  }
  uVar9 = HasFlag(param_1,"rigid");
  if ((char)uVar9 != '\0') {
    *(uint *)((int)fVar2 + 4) = *(uint *)((int)fVar2 + 4) | 0x40;
  }
  puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"flag",2);
  while (puVar6 != (undefined4 *)0x0) {
    bVar4 = (**(code **)(**(int **)((int)pvVar1 + 0x14) + 0x9c))((void *)(*(int *)((int)pvVar1 + 0x14)), *puVar6);
    cVar5 = (**(code **)(**(int **)((int)pvVar1 + 0x14) + 0x94))((void *)(*(int *)((int)pvVar1 + 0x14)), puVar6[1]);
    uVar12 = 1 << (bVar4 & 0x1f);
    *(uint *)((int)fVar2 + 0x74) = *(uint *)((int)fVar2 + 0x74) | uVar12;
    if (cVar5 != '\0') {
      *(uint *)((int)fVar2 + 0x70) = *(uint *)((int)fVar2 + 0x70) | uVar12;
    }
    puVar6 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"flag",2);
  }
  if ((local_3c != (float *)0x0) && (local_3c[-1] != 0.0)) {
    FUN_00f47380((int)local_3c);
  }
  if ((pfStack_14 != (float *)0x0) && (pfStack_14[-1] != 0.0)) {
    FUN_00f47380((int)pfStack_14);
  }
  if ((pfStack_28 != (float *)0x0) && (pfStack_28[-1] != 0.0)) {
    FUN_00f47380((int)pfStack_28);
  }
  return;
}
#undef fStack_54
#undef local_50
#undef iStack_4c
#undef iStack_48
#undef fStack_44
#undef fStack_40
#undef local_3c
#undef pfStack_38
#undef pfStack_34
#undef pfStack_28
#undef pfStack_24
#undef pfStack_20
#undef pfStack_14
#undef pfStack_10
#undef pfStack_c
#undef _DAT_01676aa4

// FUN_00a6f930 @ 0x00a6f930 (SporeApp(V2).c:1036583) [frame]
int FUN_00a6f930(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
#define local_20 GHIDRA_FARR(int, [3], 0x20)
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
  
  piVar1 = param_1;
  find_fa76b0(this,local_20,param_1);
  if (local_20[0] != *(int *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    return local_20[0] + 0x10;
  }
  param_1 = (int *)0x0;
  piVar1 = FUN_006a3f40(local_14,piVar1,&param_1);
  param_1 = (int *)((uint)param_1 & 0xffffff00);
  FUN_00a6a810(this,local_20,piVar1);
  if ((1 < local_c - local_14[0]) && (local_14[0] != 0)) {
    FUN_00f47380(local_14[0]);
  }
  return local_20[0] + 0x10;
}
#undef local_20
#undef local_14
#undef local_c

// FUN_00a6f9c0 @ 0x00a6f9c0 (SporeApp(V2).c:1036608) [frame, vcall_this]
void FUN_00a6f9c0(void *this, char *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this_01;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x3c4);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  this_01 = (void *)(param_2 * 0x20 + *(int *)((int)this + 0x44));
  find_fa76b0(this_01,local_8,this_00);
  if (local_8[0] == *(int *)(*(int *)((int)this_01 + 4) + *(int *)((int)this_01 + 8) * 4)) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)), param_2,param_3);
    puVar4 = (undefined4 *)FUN_00a6f930(this_01,this_00);
    *puVar4 = uVar3;
  }
  return;
}
#undef local_8

// FUN_00a6fa50 @ 0x00a6fa50 (SporeApp(V2).c:1036639) [frame, vcall_this]
void FUN_00a6fa50(void *this, char *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x8);
  int *this_00;
  char *pcVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  void *this_01;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  this_00 = (int *)((int)this + 0x3c4);
  FUN_00454cb0(this_00,param_1,pcVar2);
  EA_ArgScript_MakeCaseInsensitive(this_00);
  this_01 = (void *)(param_2 * 0x20 + *(int *)((int)this + 0x78));
  find_fa76b0(this_01,local_8,this_00);
  if (local_8[0] == *(int *)(*(int *)((int)this_01 + 4) + *(int *)((int)this_01 + 8) * 4)) {
    uVar3 = (**(code **)(**(int **)((int)this + 0x20) + 0x24))((void *)(*(int *)((int)this + 0x20)), param_2,param_3);
    puVar4 = (undefined4 *)FUN_00a6f930(this_01,this_00);
    *puVar4 = uVar3;
  }
  return;
}
#undef local_8

// FUN_00a6fae0 @ 0x00a6fae0 (SporeApp(V2).c:1036670)
void FUN_00a6fae0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  void *this_00;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 0x21;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00a6a2f0(puVar1,puVar1 + -0x21);
    }
    FUN_00a6eab0(param_1,(undefined4 *)((int)*(void **)((int)this + 4) + -0x84),
                 *(void **)((int)this + 4));
    FUN_00a6ac70(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x84;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x84;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00a6fba0;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x84,"EASTL",0);
LAB_00a6fba0: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00a6e9a0(puVar1,param_1,local_8);
  FUN_00a6e460((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00a6a2f0(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00a6e9a0(param_1,puVar1,(void *)((int)this_00 + 0x84));
  FUN_00a6e460((int)param_1,(int)puVar1,(int)this_00 + 0x84);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x84 + (int)local_8);
  return;
}

// FUN_00a6fc30 @ 0x00a6fc30 (SporeApp(V2).c:1036728) [frame]
void FUN_00a6fc30(void *this, void *param_1, char *param_2, int param_3, int param_4_)
{
  GHIDRA_FRAME(0x88);
  char param_4 = (char)param_4_;
  undefined4 *this_00;
#define local_84 GHIDRA_FVAR(int, 0x84)
#define local_80 GHIDRA_FVAR(uint, 0x80)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined2, 0xc)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  FUN_00a6e4b0(&local_84);
  local_4 = FUN_00a6eb60(this,param_2,param_3);
  if (-1 < local_4) {
    local_c = *(undefined2 *)((int)this + 0x390);
    local_84 = param_3;
    if (*(char *)((int)this + 0x39c) == '\0') {
      local_80 = local_80 & 0xfffffffd;
    }
    else {
      local_80 = local_80 | 2;
    }
    if (*(char *)((int)this + 0x39d) == '\0') {
      local_80 = local_80 & 0xfffffff7;
    }
    else {
      local_80 = local_80 | 8;
    }
    if (param_4 == '\0') {
      local_80 = local_80 & 0xfffffffe;
    }
    else {
      local_80 = local_80 | 1;
    }
    FUN_00a6f110(this,param_1,ghidra_p2f((void *)(&local_84)));
    this_00 = *(undefined4 **)((int)this + 0x370);
    if (this_00 < *(undefined4 **)((int)this + 0x374)) {
      *(undefined4 **)((int)this + 0x370) = this_00 + 0x21;
      if (this_00 != (undefined4 *)0x0) {
        FUN_00a6a2f0(this_00,&local_84);
      }
    }
    else {
      FUN_00a6fae0((void *)((int)this + 0x36c),this_00,&local_84);
    }
    *(uint *)((int)this + 0x32c) = *(uint *)((int)this + 0x32c) | local_10;
  }
  if ((local_40 != 0) && (*(int *)(local_40 + -4) != 0)) {
    FUN_00f47380(local_40);
  }
  return;
}
#undef local_84
#undef local_80
#undef local_40
#undef local_10
#undef local_c
#undef local_4

// FUN_00a6fd40 @ 0x00a6fd40 (SporeApp(V2).c:1036783) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00a6fd40_ghidra(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x88);
  undefined4 stack0xffffff74;
  undefined4 *this_00;
#define local_84 GHIDRA_FARR(undefined4, [15], 0x84)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined2, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define pvStack_4 GHIDRA_FVAR(void *, 0x4)
  
  FUN_00a6e4b0(local_84);
  uStack_c = (**(code **)(**(int **)((int)this + 0x20) + 0x1c))((void *)(*(int *)((int)this + 0x20)), param_2,param_3);
  uStack_14 = *(undefined2 *)((int)this + 0x390);
  FUN_00a6f110(this,pvStack_4,ghidra_p2f((void *)(&stack0xffffff74)));
  this_00 = *(undefined4 **)((int)this + 0x370);
  if (this_00 < *(undefined4 **)((int)this + 0x374)) {
    *(undefined4 **)((int)this + 0x370) = this_00 + 0x21;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00a6a2f0(this_00,(undefined4 *)&stack0xffffff74);
    }
  }
  else {
    FUN_00a6fae0((void *)((int)this + 0x36c),this_00,(undefined4 *)&stack0xffffff74);
  }
  *(uint *)((int)this + 0x32c) = *(uint *)((int)this + 0x32c) | uStack_18;
  if ((iStack_48 != 0) && (*(int *)(iStack_48 + -4) != 0)) {
    FUN_00f47380(iStack_48);
  }
  return;
}
#undef local_84
#undef iStack_48
#undef uStack_18
#undef uStack_14
#undef uStack_c
#undef pvStack_4

// FUN_00a6fe20 @ 0x00a6fe20 (SporeApp(V2).c:1036817)
void FUN_00a6fe20(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float fVar2;
  
  fVar2 = *(float *)(*(int *)((int)this + 0x14) + 0x60) + param_1;
  if (fVar2 <= 1.0) {
    fVar2 = 1.0;
  }
  if ((float)param_2 - 1e-06 <= fVar2) {
    fVar2 = (float)param_2 - 1e-06;
  }
  if (fVar2 != *(float *)((int)this + 0x88)) {
    *(undefined4 *)((int)this + 0x84) = *(undefined4 *)((int)this + 0x80);
    *(float *)((int)this + 0x88) = fVar2;
    iVar1 = (int)ROUND(fVar2);
    if (fVar2 < (float)iVar1) {
      iVar1 = iVar1 + -1;
    }
    *(int *)((int)this + 0x80) = iVar1;
  }
  return;
}

// FUN_00a6ff50 @ 0x00a6ff50 (SporeApp(V2).c:1036844)
void FUN_00a6ff50(int param_1)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    **(undefined4 **)(param_1 + 0x18) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xd0);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 4) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xd4)
    ;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 8) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xd8)
    ;
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xc) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xdc);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x10) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xe0);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x14) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xe4);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x18) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0xe8);
  }
  if ((*(byte *)(param_1 + 0x10) & 2) == 0) {
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + 0xec);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x18) + 0x1c);
    for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(*(int *)(param_1 + 0x14) + 300);
    puVar4 = (undefined4 *)(*(int *)(param_1 + 0x18) + 0x5c);
    for (iVar2 = 9; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x80) = *(undefined4 *)(iVar2 + 0x150);
    *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(iVar2 + 0x154);
    *(undefined4 *)(iVar1 + 0x88) = *(undefined4 *)(iVar2 + 0x158);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x8c) = *(undefined4 *)(iVar2 + 0x15c);
    *(undefined4 *)(iVar1 + 0x90) = *(undefined4 *)(iVar2 + 0x160);
    *(undefined4 *)(iVar1 + 0x94) = *(undefined4 *)(iVar2 + 0x164);
  }
  if ((*(byte *)(param_1 + 0x10) & 4) == 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x98) = *(undefined4 *)(iVar2 + 0x168);
    *(undefined4 *)(iVar1 + 0x9c) = *(undefined4 *)(iVar2 + 0x16c);
    *(undefined4 *)(iVar1 + 0xa0) = *(undefined4 *)(iVar2 + 0x170);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0xa4) = *(undefined4 *)(iVar2 + 0x174);
    *(undefined4 *)(iVar1 + 0xa8) = *(undefined4 *)(iVar2 + 0x178);
    *(undefined4 *)(iVar1 + 0xac) = *(undefined4 *)(iVar2 + 0x17c);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0xb0) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x180);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xb4) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x184);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xb8) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x188);
  }
  if ((*(byte *)(param_1 + 0x10) & 8) == 0) {
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0xbc) = *(undefined4 *)(iVar2 + 0x18c);
    *(undefined4 *)(iVar1 + 0xc0) = *(undefined4 *)(iVar2 + 400);
    *(undefined4 *)(iVar1 + 0xc4) = *(undefined4 *)(iVar2 + 0x194);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 200) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x198);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0xcc) = *(undefined4 *)(iVar2 + 0x19c);
    *(undefined4 *)(iVar1 + 0xd0) = *(undefined4 *)(iVar2 + 0x1a0);
    *(undefined4 *)(iVar1 + 0xd4) = *(undefined4 *)(iVar2 + 0x1a4);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0xd8) = *(undefined4 *)(iVar2 + 0x1a8);
    *(undefined4 *)(iVar1 + 0xdc) = *(undefined4 *)(iVar2 + 0x1ac);
    *(undefined4 *)(iVar1 + 0xe0) = *(undefined4 *)(iVar2 + 0x1b0);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0xe4) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1b4);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0xe8) = *(undefined4 *)(iVar2 + 0x1b8);
    *(undefined4 *)(iVar1 + 0xec) = *(undefined4 *)(iVar2 + 0x1bc);
    *(undefined4 *)(iVar1 + 0xf0) = *(undefined4 *)(iVar2 + 0x1c0);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0xf4) = *(undefined4 *)(iVar2 + 0x1c4);
    *(undefined4 *)(iVar1 + 0xf8) = *(undefined4 *)(iVar2 + 0x1c8);
    *(undefined4 *)(iVar1 + 0xfc) = *(undefined4 *)(iVar2 + 0x1cc);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x100) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1d0);
    iVar2 = *(int *)(param_1 + 0x14);
    iVar1 = *(int *)(param_1 + 0x18);
    *(undefined4 *)(iVar1 + 0x104) = *(undefined4 *)(iVar2 + 0x1d4);
    *(undefined4 *)(iVar1 + 0x108) = *(undefined4 *)(iVar2 + 0x1d8);
    *(undefined4 *)(iVar1 + 0x10c) = *(undefined4 *)(iVar2 + 0x1dc);
  }
  if ((*(byte *)(param_1 + 0x10) & 0x10) == 0) {
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x110) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x1e0);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x111) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x1e1);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x112) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x1e2);
    *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x114) =
         *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x1e4);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x118) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x1e8);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x119) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x1e9);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x11a) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x1ea);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x11b) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x1eb);
    *(undefined1 *)(*(int *)(param_1 + 0x18) + 0x11c) =
         *(undefined1 *)(*(int *)(param_1 + 0x14) + 0x1ec);
  }
  return;
}

// FUN_00a70310 @ 0x00a70310 (SporeApp(V2).c:1036974)
int FUN_00a70310(int *param_1)
{
  return (param_1[1] - *param_1) / 0x5c;
}

// FUN_00a70330 @ 0x00a70330 (SporeApp(V2).c:1036982) [vcall_this]
void FUN_00a70330(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x58);
  *(undefined1 *)(param_1 + 0x24) = 1;
  if (piVar2 != *(int **)(param_1 + 0x5c)) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x30) + *piVar2 * 4);
      if (piVar1[4] == 1) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)(param_1 + 0x5c));
  }
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

// FUN_00a70370 @ 0x00a70370 (SporeApp(V2).c:1037005)
void FUN_00a70370(void *this, undefined *param_1, undefined4 param_2, int param_3)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) >> 2;
  uVar3 = 0;
  if (uVar2 != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x58) + uVar3 * 4);
      if ((((1 < param_3) ||
           ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 5 & 1) == 0)) &&
          ((0 < param_3 ||
           ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 6 & 1) == 0))))
         && (((1 < param_3 ||
              ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 9 & 1) != 0))
             && (iVar1 = *(int *)(*(int *)((int)this + 0x30) + iVar1 * 4),
                -1 < *(int *)(iVar1 + 0x20))))) {
        (*(code *)param_1)(iVar1,param_2);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  return;
}

// UpdateComponentLODs @ 0x00a70400 (SporeApp(V2).c:1037035) [frame, vcall_this]
void UpdateComponentLODs(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x18);
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
    if ((*(int *)(param_1 + 0x48) - *(int *)(param_1 + 0x44)) / 0xc == 1) {
      iVar4 = 0;
      iVar3 = 0;
    }
    else {
      iVar3 = param_3 - (uint)*(byte *)(param_1 + 0x40);
      iVar4 = iVar3 + 1;
    }
    iVar2 = *(int *)(param_1 + 0x44);
    local_18 = *(undefined4 *)(iVar2 + iVar3 * 0xc);
    iVar3 = iVar2 + iVar3 * 0xc;
    local_14 = *(undefined4 *)(iVar3 + 4);
    local_10 = *(undefined4 *)(iVar3 + 8);
    puVar1 = (undefined4 *)(iVar2 + iVar4 * 0xc);
    local_c = *puVar1;
    local_8 = puVar1[1];
    local_4 = puVar1[2];
    (**(code **)(**(int **)(param_2 + 0x38) + 0x1c))((void *)(*(int *)(param_2 + 0x38)), 0x101,&local_18,6);
  }
  return;
}
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a704b0 @ 0x00a704b0 (SporeApp(V2).c:1037074)
undefined4 * FUN_00a704b0(void *this, undefined4 *param_1)
{
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined4 *)((int)this + 0x14) = param_1[5];
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  FUN_0045dca0((void *)((int)this + 0x1c),param_1 + 7);
  FUN_0041cb40((void *)((int)this + 0x5c),param_1 + 0x17);
  *(undefined4 *)((int)this + 0x80) = param_1[0x20];
  *(undefined4 *)((int)this + 0x84) = param_1[0x21];
  *(undefined4 *)((int)this + 0x88) = param_1[0x22];
  *(undefined4 *)((int)this + 0x8c) = param_1[0x23];
  *(undefined4 *)((int)this + 0x90) = param_1[0x24];
  *(undefined4 *)((int)this + 0x94) = param_1[0x25];
  *(undefined4 *)((int)this + 0x98) = param_1[0x26];
  *(undefined4 *)((int)this + 0x9c) = param_1[0x27];
  *(undefined4 *)((int)this + 0xa0) = param_1[0x28];
  *(undefined4 *)((int)this + 0xa4) = param_1[0x29];
  *(undefined4 *)((int)this + 0xa8) = param_1[0x2a];
  *(undefined4 *)((int)this + 0xac) = param_1[0x2b];
  *(undefined1 *)((int)this + 0xb0) = *(undefined1 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0xb4) = param_1[0x2d];
  *(undefined4 *)((int)this + 0xb8) = param_1[0x2e];
  *(undefined4 *)((int)this + 0xbc) = param_1[0x2f];
  *(undefined4 *)((int)this + 0xc0) = param_1[0x30];
  *(undefined4 *)((int)this + 0xc4) = param_1[0x31];
  *(undefined4 *)((int)this + 200) = param_1[0x32];
  *(undefined4 *)((int)this + 0xcc) = param_1[0x33];
  *(undefined4 *)((int)this + 0xd0) = param_1[0x34];
  *(undefined4 *)((int)this + 0xd4) = param_1[0x35];
  *(undefined4 *)((int)this + 0xd8) = param_1[0x36];
  *(undefined4 *)((int)this + 0xdc) = param_1[0x37];
  *(undefined4 *)((int)this + 0xe0) = param_1[0x38];
  *(undefined4 *)((int)this + 0xe4) = param_1[0x39];
  *(undefined4 *)((int)this + 0xe8) = param_1[0x3a];
  *(undefined4 *)((int)this + 0xec) = param_1[0x3b];
  *(undefined4 *)((int)this + 0xf0) = param_1[0x3c];
  *(undefined4 *)((int)this + 0xf4) = param_1[0x3d];
  *(undefined4 *)((int)this + 0xf8) = param_1[0x3e];
  *(undefined4 *)((int)this + 0xfc) = param_1[0x3f];
  *(undefined4 *)((int)this + 0x100) = param_1[0x40];
  *(undefined4 *)((int)this + 0x104) = param_1[0x41];
  *(undefined4 *)((int)this + 0x108) = param_1[0x42];
  *(undefined4 *)((int)this + 0x10c) = param_1[0x43];
  *(undefined1 *)((int)this + 0x110) = *(undefined1 *)(param_1 + 0x44);
  *(undefined1 *)((int)this + 0x111) = *(undefined1 *)((int)param_1 + 0x111);
  *(undefined1 *)((int)this + 0x112) = *(undefined1 *)((int)param_1 + 0x112);
  *(undefined4 *)((int)this + 0x114) = param_1[0x45];
  *(undefined1 *)((int)this + 0x118) = *(undefined1 *)(param_1 + 0x46);
  *(undefined1 *)((int)this + 0x119) = *(undefined1 *)((int)param_1 + 0x119);
  *(undefined1 *)((int)this + 0x11a) = *(undefined1 *)((int)param_1 + 0x11a);
  *(undefined1 *)((int)this + 0x11b) = *(undefined1 *)((int)param_1 + 0x11b);
  *(undefined1 *)((int)this + 0x11c) = *(undefined1 *)(param_1 + 0x47);
  return this;
}

// FUN_00a70730 @ 0x00a70730 (SporeApp(V2).c:1037136) [vcall_this]
int FUN_00a70730(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x48);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x38))((void *)(*(int *)(param_1 + 0x38)));
    }
    param_1 = param_1 + 0x5c;
    param_3 = param_3 + 0x5c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a70780 @ 0x00a70780 (SporeApp(V2).c:1037160)
undefined4 * FUN_00a70780(void *this, undefined4 param_1, undefined4 *param_2)
{
  void *this_00;
  undefined4 *puVar1;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01455fa8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01455fa4;
  *(undefined1 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = param_1;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x120,"Swarm",0);
  if (this_00 == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00a704b0(this_00,param_2);
  }
  *(undefined4 **)((int)this + 0x18) = puVar1;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined1 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x28) = 1;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x80) = 1;
  *(undefined4 *)((int)this + 0x84) = 1;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x88) = 0x3f800000;
  *(undefined **)((int)this + 0x94) = &_Src_01667bac;
  *(undefined **)((int)this + 0x98) = &_Src_01667bac;
  *(undefined **)((int)this + 0x9c) = &DAT_01667bad;
  return this;
}

// FUN_00a70870 @ 0x00a70870 (SporeApp(V2).c:1037210) [ci_lift, vcall_unknown_this]
void FUN_00a70870_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01455fa8;
  param_1[1] = &PTR_LAB_01455fa4;
  FUN_00f47380(param_1[6]);
  iVar1 = param_1[0x25];
  if ((1 < param_1[0x27] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x11];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00ae6970(param_1 + 0xc);
  if ((int *)param_1[7] != (int *)0x0) {
    (**(code **)(*(int *)param_1[7] + 4))();
  }
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00a70910 @ 0x00a70910 (SporeApp(V2).c:1037244)
undefined2 * FUN_00a70910(undefined2 *param_1)
{
  param_1[1] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = DAT_01676b2c;
  *(undefined4 *)(param_1 + 4) = DAT_01676b30;
  *(undefined4 *)(param_1 + 6) = DAT_01676b34;
  *(undefined4 *)(param_1 + 8) = 0x3f800000;
  FUN_0041cb40(param_1 + 10,(undefined4 *)&DAT_01676bd8);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  *(undefined4 *)(param_1 + 0x22) = 0;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  return param_1;
}

// FUN_00a70980 @ 0x00a70980 (SporeApp(V2).c:1037264) [vcall_this]
void FUN_00a70980(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x5c) {
    iVar1 = *(int *)(param_1 + 0x48);
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    if (*(int **)(param_1 + 0x38) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x38) + 0x38))((void *)(*(int *)(param_1 + 0x38)));
    }
  }
  return;
}

// FUN_00a709c0 @ 0x00a709c0 (SporeApp(V2).c:1037283)
undefined4 * FUN_00a709c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a70870(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a70a40 @ 0x00a70a40 (SporeApp(V2).c:1037295) [vcall_this]
void FUN_00a70a40(int param_1)
{
  int iVar1;
  int *piVar2;
  void *_Src;
  undefined4 uVar3;
  int *_Dst;
  int *piVar4;
  
  _Dst = *(int **)(param_1 + 0x58);
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x24) = 1;
  piVar4 = _Dst;
  if (_Dst != *(int **)(param_1 + 0x5c)) {
    do {
      uVar3 = FUN_00a82430(*(int **)(*(int *)(param_1 + 0x30) + *piVar4 * 4));
      if (((char)uVar3 == '\0') ||
         (iVar1 = *(int *)(*(int *)(param_1 + 0x30) + *piVar4 * 4), *(int *)(iVar1 + 0x10) != 1)) {
        *(int *)(param_1 + 0x90) = *(int *)(param_1 + 0x90) + 1;
        *_Dst = *piVar4;
        _Dst = _Dst + 1;
      }
      else {
        (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4));
        piVar2 = *(int **)(param_1 + 0x70);
        if (piVar2 < *(int **)(param_1 + 0x74)) {
          *(int **)(param_1 + 0x70) = piVar2 + 1;
          if (piVar2 != (int *)0x0) {
            *piVar2 = *piVar4;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(param_1 + 0x6c),piVar2,piVar4);
        }
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x5c));
  }
  _Src = *(void **)(param_1 + 0x5c);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + ((int)_Src - (int)_Dst >> 2) * -4;
  *(undefined1 *)(param_1 + 0x24) = 0;
  return;
}

// FUN_00a70af0 @ 0x00a70af0 (SporeApp(V2).c:1037343) [vcall_this]
void FUN_00a70af0(int param_1)
{
  undefined4 *this;
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  int *piVar4;
  
  this = (undefined4 *)(param_1 + 0x30);
  piVar4 = (int *)*this;
  if (piVar4 != *(int **)(param_1 + 0x34)) {
    do {
      (**(code **)(*(int *)*piVar4 + 0xc))((void *)(*piVar4), 1);
      (**(code **)(*(int *)(*piVar4 + 4) + 4))((void *)(*piVar4 + 4));
      piVar1 = (int *)*piVar4;
      if (piVar1 != (int *)0x0) {
        *piVar4 = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
      piVar4 = piVar4 + 1;
    } while (piVar4 != *(int **)(param_1 + 0x34));
  }
  pvVar2 = *(void **)(param_1 + 0x5c);
  pvVar3 = *(void **)(param_1 + 0x58);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  pvVar2 = *(void **)(param_1 + 0x70);
  pvVar3 = *(void **)(param_1 + 0x6c);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  FUN_00e25bd0(this,(int *)*this,*(int **)(param_1 + 0x34));
  pvVar2 = *(void **)(param_1 + 0x48);
  pvVar3 = *(void **)(param_1 + 0x44);
  memcpy(pvVar3,pvVar2,0);
  *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)pvVar2 - (int)pvVar3 >> 2) * -4;
  return;
}

// EA_Swarm_cVisualEffect_cVisualEffect @ 0x00a70bb0 (SporeApp(V2).c:1037384) [frame, vcall_this]
int * EA_Swarm_cVisualEffect_cVisualEffect(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_4 = param_1;
  if (param_1[0x1b] != param_1[0x1c]) {
    puVar2 = (undefined4 *)param_1[0x12];
    if (puVar2 < (undefined4 *)param_1[0x13]) {
      param_1[0x12] = (int)(puVar2 + 1);
      if (puVar2 != (undefined4 *)0x0) {
        *puVar2 = *(undefined4 *)(param_1[0x1c] + -4);
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30(param_1 + 0x11,puVar2,(undefined4 *)(param_1[0x1c] + -4));
    }
    param_1[0x1c] = param_1[0x1c] + -4;
    return *(int **)(param_1[0xc] + *(int *)(param_1[0x12] + -4) * 4);
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x188,"Swarm/VisualEffect",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00a83c00(puVar2);
  }
  piVar1 = (int *)param_1[0x12];
  local_4 = (int *)(param_1[0xd] - param_1[0xc] >> 2);
  if (piVar1 < (int *)param_1[0x13]) {
    param_1[0x12] = (int)(piVar1 + 1);
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)local_4;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(param_1 + 0x11,piVar1,&local_4);
  }
  local_4 = piVar3;
  if (piVar3 != (int *)0x0) {
    (**(code **)*piVar3)((void *)(piVar3));
  }
  piVar1 = (int *)param_1[0xd];
  if (piVar1 < (int *)param_1[0xe]) {
    param_1[0xd] = (int)(piVar1 + 1);
    piVar4 = piVar3;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar3;
      if (piVar3 == (int *)0x0) {
        return (int *)0x0;
      }
      (**(code **)*piVar3)((void *)(piVar3));
    }
  }
  else {
    FUN_00a0a360(param_1 + 0xc,piVar1,(int *)&local_4);
    piVar4 = local_4;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return piVar3;
}
#undef local_4

// FUN_00a70cc0 @ 0x00a70cc0 (SporeApp(V2).c:1037454) [vcall_this]
undefined2 * FUN_00a70cc0(void *this, undefined2 *param_1)
{
  int *piVar1;
  void *pvVar2;
  size_t _Size;
  
  *(undefined2 *)this = *param_1;
  *(undefined2 *)((int)this + 2) = param_1[1];
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 2);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 6);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 8);
  FUN_0041cb40((void *)((int)this + 0x14),(undefined4 *)(param_1 + 10));
  piVar1 = *(int **)(param_1 + 0x1c);
  *(int **)((int)this + 0x38) = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
  }
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x22);
  FUN_004aa350((undefined4 *)((int)this + 0x48),
               *(int *)(param_1 + 0x26) - *(int *)(param_1 + 0x24) >> 2);
  _Size = *(int *)(param_1 + 0x26) - (int)*(void **)(param_1 + 0x24);
  pvVar2 = memcpy(*(void **)((int)this + 0x48),*(void **)(param_1 + 0x24),_Size);
  *(void **)((int)this + 0x4c) = (void *)((int)pvVar2 + ((int)_Size >> 2) * 4);
  return this;
}

// FUN_00a70d60 @ 0x00a70d60 (SporeApp(V2).c:1037486)
void * FUN_00a70d60(undefined2 *param_1, undefined2 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00a70cc0(param_3,param_1);
    }
    param_1 = param_1 + 0x2e;
    param_3 = (void *)((int)param_3 + 0x5c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a70da0 @ 0x00a70da0 (SporeApp(V2).c:1037504) [vcall_this]
void FUN_00a70da0(void *this, int *param_1)
{
  int *piVar1;
  
  if (*(int *)((int)this + 0x1c) != 0) {
    FUN_00a70af0((int)this);
  }
  piVar1 = *(int **)((int)this + 0x1c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x1c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00a70df0 @ 0x00a70df0 (SporeApp(V2).c:1037527)
undefined4 * FUN_00a70df0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar4 = param_1;
  puVar5 = this;
  for (iVar2 = 0x19; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004aa350((undefined4 *)((int)this + 100),(int)(param_1[0x1a] - param_1[0x19]) >> 2);
  sVar3 = param_1[0x1a] - (int)param_1[0x19];
  pvVar1 = memcpy(*(void **)((int)this + 100),(void *)param_1[0x19],sVar3);
  *(void **)((int)this + 0x68) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  puVar4 = param_1 + 0x1e;
  puVar5 = (undefined4 *)((int)this + 0x78);
  for (iVar2 = 10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar5 = *puVar4;
    puVar4 = puVar4 + 1;
    puVar5 = puVar5 + 1;
  }
  FUN_004aa350((undefined4 *)((int)this + 0xa0),(int)(param_1[0x29] - param_1[0x28]) >> 2);
  sVar3 = param_1[0x29] - (int)param_1[0x28];
  pvVar1 = memcpy(*(void **)((int)this + 0xa0),(void *)param_1[0x28],sVar3);
  *(void **)((int)this + 0xa4) = (void *)((int)pvVar1 + ((int)sVar3 >> 2) * 4);
  FUN_00406540((int)this + 0xb4,(int)(param_1 + 0x2d),4,9,FUN_00ac8980);
  return this;
}

// FUN_00a70ec0 @ 0x00a70ec0 (SporeApp(V2).c:1037564) [ci_lift, regvars, vcall_this]
int * FUN_00a70ec0_ghidra(void *this, uint param_1, undefined4 param_2)
{
  uint uVar1;
  int *this_00;
  void *this_01;
  undefined4 *puVar2;
  undefined4 *unaff_retaddr;
  
  uVar1 = FUN_00a6d7b0(*(void **)((int)this + 0x14),param_1,param_2);
  if ((int)uVar1 < 0) {
    return (int *)0x0;
  }
  this_00 = EA_Swarm_cVisualEffect_cVisualEffect(this);
  (**(code **)this_00[1])((void *)(this_00 + 1), this,*(undefined4 *)((int)this + 0x14),0);
  this_00[0xb] = this_00[0xb] | 0x40;
  if (unaff_retaddr != (undefined4 *)0x0) {
    this_01 = (void *)DoAllocateBuckets_e68c90(0xd8,"Swarm/EffectParams",0);
    if (this_01 == (void *)0x0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = FUN_00a70df0(this_01,unaff_retaddr);
    }
    this_00[0x5f] = (int)puVar2;
  }
  this_00[8] = uVar1;
  FUN_00a82370(this_00,(uVar1 & 0xffffff) * 0x58 +
                       *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                        ((int)uVar1 >> 0x18) * 4) + 0x34));
  return this_00;
}

// FUN_00a70f70 @ 0x00a70f70 (SporeApp(V2).c:1037599) [vcall_this]
void * FUN_00a70f70(void *this, ushort *param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_00537dc0(this,param_1);
  piVar1 = *(int **)(param_1 + 0x1c);
  piVar2 = *(int **)((int)this + 0x38);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
    }
    *(int **)((int)this + 0x38) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x22);
  FUN_0050d4e0((void *)((int)this + 0x48),(uint *)(param_1 + 0x24));
  return this;
}

// FUN_00a70fd0 @ 0x00a70fd0 (SporeApp(V2).c:1037626) [ci_lift, regvars, vcall_this]
void FUN_00a70fd0_ghidra(void *this, int *param_1, int param_2, int *param_3, undefined4 param_4, uint param_5)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *unaff_EBP;
  
  iVar1 = *param_1;
  iVar6 = (int)param_5 >> 0x18;
  if (iVar1 == 0) {
    piVar3 = EA_Swarm_cVisualEffect_cVisualEffect(this);
    piVar2 = piVar3 + 1;
    (**(code **)piVar3[1])((void *)(piVar3 + 1), this,*(undefined4 *)((int)this + 0x14),param_4);
    uVar4 = param_1[0x20];
    if (-1 < (int)uVar4) {
      if ((uVar4 & 0xff000000) == 0x7f000000) {
        iVar1 = *(int *)(*(int *)(*(int *)((int)*(void **)((int)this + 0x14) + 0x2c) + iVar6 * 4) +
                        0x88);
        uVar4 = FUN_00a6d7b0(*(void **)((int)this + 0x14),*(uint *)(iVar1 + (uVar4 & 0xffffff) * 8),
                             *(undefined4 *)(iVar1 + 4 + (uVar4 & 0xffffff) * 8));
        piVar3[8] = uVar4;
      }
      else {
        piVar3[8] = param_5 & 0xff000000 | uVar4;
      }
      FUN_00a82370(piVar3,(piVar3[8] & 0xffffffU) * 0x58 +
                          *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                           (piVar3[8] >> 0x18) * 4) + 0x34));
    }
    piVar3[0xb] = piVar3[0xb] | 0x20;
    piVar3 = *(int **)(param_2 + 0x38);
    if (piVar2 != piVar3) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
      }
      *(int **)(param_2 + 0x38) = piVar2;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        *(int *)(param_2 + 0x44) = param_1[1];
        return;
      }
    }
  }
  else {
    if ((&DAT_01675eb8)[iVar1 * 8] != 0) {
      uVar5 = (**(code **)(**(int **)((int)this + 0x14) + 0x70))((void *)(*(int *)((int)this + 0x14)), iVar1,param_1[0x20],iVar6);
      piVar3 = (int *)(*(code *)(&DAT_01675eb8)[*unaff_EBP * 8])(uVar5,iVar6);
      piVar2 = *(int **)(param_2 + 0x38);
      if (piVar3 != piVar2) {
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 0x34))((void *)(piVar3));
        }
        *(int **)(param_2 + 0x38) = piVar3;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
        }
      }
    }
    if (*(undefined4 **)(param_2 + 0x38) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(param_2 + 0x38))((void *)(*(int *)(param_2 + 0x38)), this,*(undefined4 *)((int)this + 0x14),param_4)
      ;
      if (((uint)param_1[1] >> 1 & 1) != 0) {
        if ((int *)*param_3 != (int *)0x0) {
          (**(code **)(*(int *)*param_3 + 0x2c))((void *)(*param_3), *(undefined4 *)(param_2 + 0x38));
        }
        if (((uint)param_1[1] >> 2 & 1) != 0) {
          *param_3 = 0;
          *(int *)(param_2 + 0x44) = param_1[1];
          return;
        }
        *param_3 = *(int *)(param_2 + 0x38);
        *(int *)(param_2 + 0x44) = param_1[1];
        return;
      }
      *param_3 = 0;
    }
  }
  *(int *)(param_2 + 0x44) = param_1[1];
  return;
}

// FUN_00a711c0 @ 0x00a711c0 (SporeApp(V2).c:1037714) [ci_lift]
void FUN_00a711c0_ghidra(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  int iVar3;
  
  if (*(char *)(param_1 + 0x24) == '\0') {
    iVar3 = 10;
    if (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48)) {
      do {
        if (iVar3 < 1) break;
        FUN_0042b9e0((void *)(param_1 + 0x58),*(void **)(param_1 + 0x5c),*(void **)(param_1 + 0x44),
                     *(void **)(param_1 + 0x48));
        pvVar1 = *(void **)(param_1 + 0x48);
        pvVar2 = *(void **)(param_1 + 0x44);
        memcpy(pvVar2,pvVar1,0);
        *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
        iVar3 = iVar3 + -1;
      } while (*(int *)(param_1 + 0x44) != *(int *)(param_1 + 0x48));
    }
    pvVar1 = *(void **)(param_1 + 0x48);
    pvVar2 = *(void **)(param_1 + 0x44);
    memcpy(pvVar2,pvVar1,0);
    *(int *)(param_1 + 0x48) = *(int *)(param_1 + 0x48) + ((int)pvVar1 - (int)pvVar2 >> 2) * -4;
  }
  return;
}

// FUN_00a71260 @ 0x00a71260 (SporeApp(V2).c:1037745) [vcall_this]
void * FUN_00a71260(ushort *param_1, ushort *param_2, void *param_3)
{
  int *piVar1;
  int *piVar2;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    FUN_00537dc0(param_3,param_1);
    piVar1 = *(int **)(param_1 + 0x1c);
    piVar2 = *(int **)((int)param_3 + 0x38);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
      *(int **)((int)param_3 + 0x38) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      }
    }
    *(undefined4 *)((int)param_3 + 0x3c) = *(undefined4 *)(param_1 + 0x1e);
    *(undefined4 *)((int)param_3 + 0x40) = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)((int)param_3 + 0x44) = *(undefined4 *)(param_1 + 0x22);
    FUN_0050d4e0((void *)((int)param_3 + 0x48),(uint *)(param_1 + 0x24));
    param_1 = param_1 + 0x2e;
    param_3 = (void *)((int)param_3 + 0x5c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00a712e0 @ 0x00a712e0 (SporeApp(V2).c:1037779) [vcall_this]
void * FUN_00a712e0(ushort *param_1, ushort *param_2, void *param_3)
{
  int *piVar1;
  int *piVar2;
  void *this;
  ushort *puVar3;
  
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    puVar3 = param_2 + -0x2e;
    this = (void *)((int)param_3 + -0x5c);
    FUN_00537dc0(this,puVar3);
    piVar1 = *(int **)(param_2 + -0x12);
    piVar2 = *(int **)((int)param_3 + -0x24);
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x34))((void *)(piVar1));
      }
      *(int **)((int)param_3 + -0x24) = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      }
    }
    *(undefined4 *)((int)param_3 + -0x20) = *(undefined4 *)(param_2 + -0x10);
    *(undefined4 *)((int)param_3 + -0x1c) = *(undefined4 *)(param_2 + -0xe);
    *(undefined4 *)((int)param_3 + -0x18) = *(undefined4 *)(param_2 + -0xc);
    FUN_0050d4e0((void *)((int)param_3 + -0x14),(uint *)(param_2 + -10));
    param_3 = this;
    param_2 = puVar3;
  } while (puVar3 != param_1);
  return this;
}

// FUN_00a71410 @ 0x00a71410 (SporeApp(V2).c:1037817) [ci_lift, regvars, vcall_this]
int * FUN_00a71410_ghidra(void *this, uint param_1, int param_2)
{
  int iVar1;
  uint uVar2;
  int *this_00;
  void *this_01;
  undefined4 *puVar3;
  undefined4 *unaff_retaddr;
  
  if ((param_1 & 0xff000000) == 0x7f000000) {
    iVar1 = *(int *)(*(int *)(*(int *)((int)*(void **)((int)this + 0x14) + 0x2c) + param_2 * 4) +
                    0x88);
    uVar2 = FUN_00a6d7b0(*(void **)((int)this + 0x14),*(uint *)(iVar1 + (param_1 & 0xffffff) * 8),
                         *(undefined4 *)(iVar1 + 4 + (param_1 & 0xffffff) * 8));
    if ((int)uVar2 < 0) {
      return (int *)0x0;
    }
  }
  else {
    uVar2 = param_1 | param_2 << 0x18;
  }
  this_00 = EA_Swarm_cVisualEffect_cVisualEffect(this);
  (**(code **)this_00[1])((void *)(this_00 + 1), this,*(undefined4 *)((int)this + 0x14),0);
  this_00[0xb] = this_00[0xb] | 0x40;
  if (unaff_retaddr != (undefined4 *)0x0) {
    this_01 = (void *)DoAllocateBuckets_e68c90(0xd8,"Swarm/EffectParams",0);
    if (this_01 == (void *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = FUN_00a70df0(this_01,unaff_retaddr);
    }
    this_00[0x5f] = (int)puVar3;
  }
  this_00[8] = uVar2;
  if (-1 < (int)uVar2) {
    FUN_00a82370(this_00,(uVar2 & 0xffffff) * 0x58 +
                         *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                          ((int)uVar2 >> 0x18) * 4) + 0x34));
  }
  return this_00;
}

// FUN_00a714f0 @ 0x00a714f0 (SporeApp(V2).c:1037863) [ci_lift, vcall_this]
int * FUN_00a714f0_ghidra(void *this, int param_1, uint param_2, int param_3)
{
  int *piVar1;
  undefined4 uVar2;
  
  if (param_1 != 0) {
    piVar1 = (int *)0x0;
    if ((&DAT_01675eb8)[param_1 * 8] != 0) {
      uVar2 = (**(code **)(**(int **)((int)this + 0x14) + 0x70))((void *)(*(int *)((int)this + 0x14)), param_1,param_2,param_3);
      piVar1 = (int *)(*(code *)(&DAT_01675eb8)[param_1 * 8])(uVar2,param_3);
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1), this,*(undefined4 *)((int)this + 0x14),param_1);
      }
    }
    return piVar1;
  }
  piVar1 = FUN_00a71410(this,param_2,param_3);
  if (piVar1 != (int *)0x0) {
    return piVar1 + 1;
  }
  return (int *)0x0;
}

// FUN_00a71580 @ 0x00a71580 (SporeApp(V2).c:1037889) [ci_lift, frame, vcall_this]
void FUN_00a71580_ghidra(void *this, void *param_1, char *param_2, int param_3)
{
  GHIDRA_FRAME(0x38);
  int iVar1;
  int *piVar2;
  int *piVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  uint uVar7;
  int *piVar8;
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_34 GHIDRA_FVAR(char *, 0x34)
#define local_30 GHIDRA_FVAR(char *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  pcVar6 = &_Src_01667bac;
  uVar7 = *(int *)((int)this + 0x5c) - *(int *)((int)this + 0x58) >> 2;
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_38 = 0;
  if (uVar7 != 0) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x58) + local_38 * 4);
      if ((((1 < param_3) ||
           ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 5 & 1) == 0)) &&
          ((0 < param_3 ||
           ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 6 & 1) == 0))))
         && (((1 < param_3 ||
              ((*(uint *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x2c) >> 9 & 1) != 0))
             && (-1 < *(int *)(*(int *)(*(int *)((int)this + 0x30) + iVar1 * 4) + 0x20))))) {
        if (pcVar6 != local_30) {
          *pcVar6 = '\0';
          local_30 = local_34;
        }
        cVar4 = FUN_00950ea0();
        if (cVar4 == '\0') {
          FUN_00472fe0(&local_34,"0x%08x");
        }
        if ((param_2 == (char *)0x0) ||
           (uVar5 = FUN_0093d5d0(local_34,param_2,'\0'), pcVar6 = local_34, (char)uVar5 != '\0')) {
          local_24 = &_Src_01667bac;
          local_20 = &_Src_01667bac;
          local_14 = &_Src_01667bac;
          local_10 = &_Src_01667bac;
          local_1c = &DAT_01667bad;
          local_c = &DAT_01667bad;
          local_4 = (int *)0x0;
          FUN_00454cb0(&local_24,local_34,local_30);
          piVar3 = local_4;
          piVar2 = *(int **)(*(int *)((int)this + 0x30) + iVar1 * 4);
          piVar8 = local_4;
          if (piVar2 != local_4) {
            if (piVar2 != (int *)0x0) {
              (**(code **)*piVar2)((void *)(piVar2));
            }
            piVar8 = piVar2;
            local_4 = piVar2;
            if (piVar3 != (int *)0x0) {
              (**(code **)(*piVar3 + 4))((void *)(piVar3));
            }
          }
          piVar2 = *(int **)((int)param_1 + 4);
          if (piVar2 < *(int **)((int)param_1 + 8)) {
            *(int **)((int)param_1 + 4) = piVar2 + 9;
            if (piVar2 != (int *)0x0) {
              FUN_00a69b20(piVar2,&local_24);
              piVar8 = local_4;
            }
          }
          else {
            FUN_00a6b150(param_1,piVar2,(int *)&local_24);
            piVar8 = local_4;
          }
          if (piVar8 != (int *)0x0) {
            (**(code **)(*piVar8 + 4))((void *)(piVar8));
          }
          if ((1 < (int)local_c - (int)local_14) && (local_14 != (undefined *)0x0)) {
            FUN_00f47380((int)local_14);
          }
          pcVar6 = local_34;
          if ((1 < (int)local_1c - (int)local_24) && (local_24 != (undefined *)0x0)) {
            FUN_00f47380((int)local_24);
            pcVar6 = local_34;
          }
        }
      }
      local_38 = local_38 + 1;
    } while (local_38 < uVar7);
  }
  if ((1 < (int)local_2c - (int)pcVar6) && (pcVar6 != (char *)0x0)) {
    FUN_00f47380((int)pcVar6);
  }
  return;
}
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00a717d0 @ 0x00a717d0 (SporeApp(V2).c:1037995)
void FUN_00a717d0(void *this, ushort *param_1, ushort *param_2)
{
  ushort *this_00;
  undefined2 *puVar1;
  int iVar2;
  void *this_01;
  void *pvVar3;
  void *local_8;
  int local_4;
  
  this_00 = *(ushort **)((int)this + 4);
  if (this_00 != *(ushort **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < this_00)) {
      param_2 = param_2 + 0x2e;
    }
    if (this_00 != (ushort *)0x0) {
      FUN_00a70cc0(this_00,this_00 + -0x2e);
    }
    FUN_00a712e0(param_1,(ushort *)((int)*(void **)((int)this + 4) + -0x5c),
                 *(void **)((int)this + 4));
    FUN_00a70f70(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x5c;
    return;
  }
  local_4 = ((int)this_00 - *(int *)this) / 0x5c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00a71884;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x5c,"EASTL",0);
LAB_00a71884: ;
  puVar1 = *(undefined2 **)this;
  this_01 = FUN_00a70d60(puVar1,param_1,local_8);
  FUN_00a70730((int)puVar1,(int)param_1,(int)local_8);
  if (this_01 != (void *)0x0) {
    FUN_00a70cc0(this_01,param_2);
  }
  puVar1 = *(undefined2 **)((int)this + 4);
  pvVar3 = FUN_00a70d60(param_1,puVar1,(void *)((int)this_01 + 0x5c));
  FUN_00a70730((int)param_1,(int)puVar1,(int)this_01 + 0x5c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x5c + (int)local_8);
  return;
}

// FUN_00a71910 @ 0x00a71910 (SporeApp(V2).c:1038054) [vcall_this]
void FUN_00a71910(int param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  ushort *puVar4;
  void *pvVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  iVar7 = (*(int *)(param_1 + 0x148) - *(int *)(param_1 + 0x144)) / 0x5c;
  if (iVar7 != 0) {
    iVar6 = 0;
    do {
      iVar1 = *(int *)(param_1 + 0x144);
      iVar8 = iVar1 + iVar6;
      (**(code **)(**(int **)(iVar1 + 0x38 + iVar6) + 0xc))((void *)(*(int *)(iVar1 + 0x38 + iVar6)), 1);
      (**(code **)(**(int **)(iVar8 + 0x38) + 4))((void *)(*(int *)(iVar8 + 0x38)));
      piVar2 = *(int **)(iVar8 + 0x38);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(iVar8 + 0x38) = 0;
        (**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      }
      iVar6 = iVar6 + 0x5c;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  pvVar3 = *(void **)(param_1 + 0x144);
  puVar4 = *(ushort **)(param_1 + 0x148);
  pvVar5 = FUN_00a71260(puVar4,puVar4,pvVar3);
  FUN_00a70980((uint)pvVar5,*(uint *)(param_1 + 0x148));
  iVar7 = (int)puVar4 - (int)pvVar3;
  iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x4de9bd37) >> 0x20) - iVar7;
  *(int *)(param_1 + 0x148) = *(int *)(param_1 + 0x148) + ((iVar7 >> 6) - (iVar7 >> 0x1f)) * 0x5c;
  return;
}

// FUN_00a719c0 @ 0x00a719c0 (SporeApp(V2).c:1038095)
void FUN_00a719c0(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x58);
  if (piVar2 != *(int **)((int)this + 0x5c)) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x30) + *piVar2 * 4);
      if ((param_1 < 0) || (param_1 == *(char *)(iVar1 + 0x23))) {
        FUN_00a71910(iVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x5c));
  }
  return;
}

// FUN_00a71a00 @ 0x00a71a00 (SporeApp(V2).c:1038116) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00a71a00_ghidra(void *this, void *param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0xb8);
  extern uint LAB_00a71f56();
  uint uVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  void *pvVar8;
  undefined2 *puVar9;
  uint *puVar10;
  void *pvVar11;
  int *piVar12;
  ushort *puVar13;
  int *piVar14;
  uint uVar15;
#define local_b6 GHIDRA_FVAR(byte, 0xb6)
#define local_b4 GHIDRA_FVAR(uint, 0xb4)
#define local_b0 GHIDRA_FVAR(uint, 0xb0)
#define local_ac GHIDRA_FVAR(void *, 0xac)
#define local_a8 GHIDRA_FVAR(uint *, 0xa8)
#define local_a4 GHIDRA_FVAR(uint *, 0xa4)
#define local_a0 GHIDRA_FVAR(uint *, 0xa0)
#define local_9c GHIDRA_FVAR(uint, 0x9c)
#define local_98 GHIDRA_FVAR(int, 0x98)
#define local_94 GHIDRA_FARR(ushort, [28], 0x94)
#define local_5c GHIDRA_FVAR(int *, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FVAR(int, 0x4c)
#define local_38 GHIDRA_FARR(undefined2, [28], 0x38)
  
  uVar15 = *(uint *)((int)param_1 + 0x20);
  if (-1 < (int)uVar15) {
    piVar14 = (int *)((int)param_1 + 0x144);
    local_ac = this;
    if (*(int *)((int)param_1 + 0x144) != *(int *)((int)param_1 + 0x148)) {
      local_a4 = (uint *)((uVar15 & 0xffffff) * 0x58 +
                         *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                          ((int)uVar15 >> 0x18) * 4) + 0x34));
      local_a0 = (uint *)((*(int *)((int)param_1 + 0x148) - *piVar14) / 0x5c);
      puVar10 = (uint *)0x0;
      local_a8 = (uint *)0x0;
      if (local_a0 != (uint *)0x0) {
        local_b4 = 0;
        local_b0 = 0;
        do {
          puVar13 = (ushort *)(*piVar14 + local_b0);
          iVar7 = *(int *)(puVar13 + 0x1e) * 0x84 + local_a4[0x11];
          if ((((param_2 < (int)(uint)*(byte *)(iVar7 + 0x40)) ||
               ((int)(uint)*(byte *)(iVar7 + 0x41) <= param_2)) ||
              ((*(uint *)(*(int *)((int)local_ac + 0x14) + 0x68) & *(uint *)(iVar7 + 0x74)) !=
               *(uint *)(iVar7 + 0x70))) || ((*(uint *)(puVar13 + 0x22) >> 7 & 1) != 0)) {
            iVar7 = *(int *)(*(int *)((int)local_ac + 0x14) + 0x4c);
            uVar15 = *local_a4;
            if (((uVar15 >> 5 & 1) == 0) && ((uVar15 >> 0x14 & 1) == 0)) {
              if ((uVar15 >> 0x15 & 1) != 0) {
                iVar7 = 0;
              }
            }
            else {
              iVar7 = 1;
            }
            (**(code **)(**(int **)(puVar13 + 0x1c) + 0xc))((void *)(*(int *)(puVar13 + 0x1c)), iVar7);
            if ((iVar7 == 0) &&
               (cVar6 = (**(code **)(**(int **)(puVar13 + 0x1c) + 0x10))((void *)(*(int *)(puVar13 + 0x1c))), cVar6 != '\0')) {
              if ((*(uint *)(puVar13 + 0x22) >> 7 & 1) == 0) {
                *(uint *)(puVar13 + 0x22) = *(uint *)(puVar13 + 0x22) | 0x80;
                if (0.5 < *(float *)((int)param_1 + 0x4c) || *(float *)((int)param_1 + 0x4c) == 0.5)
                {
                  *(uint *)(puVar13 + 0x22) = *(uint *)(puVar13 + 0x22) & 0xfffffeff;
                }
                else {
                  *(uint *)(puVar13 + 0x22) = *(uint *)(puVar13 + 0x22) | 0x100;
                }
              }
              goto LAB_00a71afe;
            }
            (**(code **)(**(int **)(puVar13 + 0x1c) + 4))((void *)(*(int *)(puVar13 + 0x1c)));
            piVar12 = *(int **)(puVar13 + 0x1c);
            if (piVar12 != (int *)0x0) {
              puVar13[0x1c] = 0;
              puVar13[0x1d] = 0;
              (**(code **)(*piVar12 + 0x38))((void *)(piVar12));
            }
          }
          else {
            if (param_2 != *(int *)((int)param_1 + 0x48)) {
              UpdateComponentLODs(iVar7,(int)puVar13,param_2);
            }
LAB_00a71afe: ;
            if (local_a8 != puVar10) {
              FUN_00a70f70((void *)(*piVar14 + local_b4),puVar13);
            }
            puVar10 = (uint *)((int)puVar10 + 1);
            local_b4 = local_b4 + 0x5c;
          }
          local_b0 = local_b0 + 0x5c;
          local_a8 = (uint *)((int)local_a8 + 1);
        } while (local_a8 < local_a0);
      }
      puVar13 = *(ushort **)((int)param_1 + 0x148);
      pvVar11 = (void *)((int)puVar10 * 0x5c + *piVar14);
      pvVar8 = FUN_00a71260(puVar13,*(ushort **)((int)param_1 + 0x148),pvVar11);
      FUN_00a70980((uint)pvVar8,*(uint *)((int)param_1 + 0x148));
      iVar7 = (int)puVar13 - (int)pvVar11;
      iVar7 = (int)((ulonglong)((longlong)iVar7 * 0x4de9bd37) >> 0x20) - iVar7;
      *(int *)((int)param_1 + 0x148) =
           *(int *)((int)param_1 + 0x148) + ((iVar7 >> 6) - (iVar7 >> 0x1f)) * 0x5c;
    }
    local_a0 = (uint *)((*(uint *)((int)param_1 + 0x20) & 0xffffff) * 0x58 +
                       *(int *)(*(int *)(*(int *)(*(int *)((int)local_ac + 0x14) + 0x2c) +
                                        ((int)*(uint *)((int)param_1 + 0x20) >> 0x18) * 4) + 0x34));
    local_9c = (*(int *)((int)local_a0 + 0x48) - *(int *)((int)local_a0 + 0x44)) / 0x84;
    local_b0 = 0;
    local_98 = 0;
    bVar5 = false;
    local_b6 = 0;
    local_b4 = 0;
    pvVar8 = local_ac;
    if (local_9c != 0) {
      do {
        uVar15 = local_b4;
        piVar14 = (int *)(local_b4 * 0x84 + *(int *)((int)local_a0 + 0x44));
        if (((param_2 < (int)(uint)*(byte *)(piVar14 + 0x10)) ||
            ((int)(uint)*(byte *)((int)piVar14 + 0x41) <= param_2)) ||
           ((*(uint *)(*(int *)((int)pvVar8 + 0x14) + 0x68) & piVar14[0x1d]) != piVar14[0x1c])) {
          bVar4 = false;
        }
        else {
          bVar4 = true;
        }
        if (((*(int *)((int)param_1 + 0x48) < (int)(uint)*(byte *)(piVar14 + 0x10)) ||
            ((int)(uint)*(byte *)((int)piVar14 + 0x41) <= *(int *)((int)param_1 + 0x48))) ||
           ((piVar14[0x1d] & *(uint *)((int)pvVar8 + 0x2c)) != piVar14[0x1c])) {
          bVar3 = false;
        }
        else {
          bVar3 = true;
        }
        if (((-1 < piVar14[0x20]) && (!bVar3)) && (bVar4)) {
          if (*(ushort *)(piVar14 + 0x1e) == 0) {
            local_b0 = 0;
          }
          else {
            if (*(ushort *)(piVar14 + 0x1e) != local_b0) {
              local_a4 = (uint *)FUN_00a68fb0(&DAT_016778dc,0x10000);
              local_a8 = (uint *)0x0;
            }
            local_b0 = (uint)*(ushort *)(piVar14 + 0x1e);
            local_a8 = (uint *)((int)local_a8 + (uint)*(ushort *)((int)piVar14 + 0x7a));
            if (local_a8 < local_a4) goto LAB_00a71f56;
            local_a4 = (uint *)0x10000;
          }
          uVar1 = piVar14[1];
          bVar5 = true;
          if (local_b6 == 0) {
            FUN_00a70910(local_94);
            local_58 = uVar15;
            FUN_00a70fd0(local_ac,piVar14,(int)local_94,&local_98,
                         *(undefined4 *)((int)param_1 + 0x17c),*(uint *)((int)param_1 + 0x20));
            piVar12 = local_5c;
            if (local_5c != (int *)0x0) {
              UpdateComponentLODs((int)piVar14,(int)local_94,param_2);
              FUN_00537dc0(local_94,(ushort *)(piVar14 + 2));
              piVar12 = local_5c;
              iVar2 = *local_5c;
              local_54 = piVar14[0x1f];
              iVar7 = (int)param_1 + 0xd4;
              puVar9 = FUN_007d5590(local_38,(ushort *)(piVar14 + 2),
                                    (undefined2 *)((int)param_1 + 0x10c));
              (**(code **)(iVar2 + 0x18))(puVar9,iVar7);
              if ((*(uint *)((int)param_1 + 0x2c) >> 1 & 1) != 0) {
                (**(code **)(*piVar12 + 0x28))((void *)(piVar12), 0);
              }
              if ((((*(uint *)((int)param_1 + 0x2c) >> 9 & 1) != 0) &&
                  ((*(uint *)((int)param_1 + 0x2c) >> 10 & 1) == 0)) &&
                 ((**(code **)(*piVar12 + 8))((void *)(piVar12), param_3), param_3 == 1)) {
                *(uint *)((int)param_1 + 0x2c) = *(uint *)((int)param_1 + 0x2c) | 0x100;
              }
              puVar13 = *(ushort **)((int)param_1 + 0x148);
              if (puVar13 < *(ushort **)((int)param_1 + 0x14c)) {
                *(ushort **)((int)param_1 + 0x148) = puVar13 + 0x2e;
                if (puVar13 != (ushort *)0x0) {
                  FUN_00a70cc0(puVar13,local_94);
                  piVar12 = local_5c;
                }
              }
              else {
                FUN_00a717d0((void *)((int)param_1 + 0x144),puVar13,local_94);
                piVar12 = local_5c;
              }
            }
            if ((local_4c != 0) && (*(int *)(local_4c + -4) != 0)) {
              FUN_00f47380(local_4c);
            }
            uVar15 = local_b4;
            if (piVar12 != (int *)0x0) {
              (**(code **)(*piVar12 + 0x38))((void *)(piVar12));
              uVar15 = local_b4;
            }
          }
          pvVar8 = local_ac;
          if ((uVar1 >> 3 & 1) != 0) {
            iVar7 = *(int *)((int)param_1 + 0x148);
            puVar10 = *(uint **)(iVar7 + -0x10);
            if (puVar10 < *(uint **)(iVar7 + -0xc)) {
              *(uint **)(iVar7 + -0x10) = puVar10 + 1;
              local_b4 = uVar15;
              if (puVar10 != (uint *)0x0) {
                *puVar10 = uVar15;
              }
            }
            else {
              eastl_sp_vector_allocator_DoInsertValue_012f30((void *)(iVar7 + -0x14),puVar10,&local_b4);
            }
            local_b6 = ~(byte)((uint)piVar14[1] >> 4) & 1;
            pvVar8 = local_ac;
            uVar15 = local_b4;
          }
        }
LAB_00a71f56: ;
        local_b4 = uVar15 + 1;
      } while (local_b4 < local_9c);
      if (bVar5) {
        FUN_00a828a0(param_1);
      }
    }
    *(int *)((int)param_1 + 0x48) = param_2;
  }
  return;
}
#undef local_b6
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_5c
#undef local_58
#undef local_54
#undef local_4c
#undef local_38

// FUN_00a71f90 @ 0x00a71f90 (SporeApp(V2).c:1038353)
void FUN_00a71f90(void *this, void *param_1)
{
  int iVar1;
  uint uVar2;
  
  *(undefined4 *)((int)param_1 + 0x20) = 0xffffffff;
  if ((*(uint *)((int)param_1 + 0x18) & *(uint *)((int)param_1 + 0x1c)) != 0xffffffff) {
    uVar2 = FUN_00a6d7b0(*(void **)((int)this + 0x14),*(uint *)((int)param_1 + 0x18),
                         *(uint *)((int)param_1 + 0x1c));
    *(uint *)((int)param_1 + 0x20) = uVar2;
  }
  uVar2 = *(uint *)((int)param_1 + 0x20);
  if ((int)uVar2 < 0) {
    *(undefined4 *)((int)param_1 + 0x28) = 0;
  }
  else {
    FUN_00a823e0(param_1,(uVar2 & 0xffffff) * 0x58 +
                         *(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x14) + 0x2c) +
                                          ((int)uVar2 >> 0x18) * 4) + 0x34));
  }
  iVar1 = *(int *)((int)param_1 + 0x48);
  *(undefined4 *)((int)param_1 + 0x48) = 0;
  FUN_00a71a00(this,param_1,iVar1,1);
  return;
}

// FUN_00a72010 @ 0x00a72010 (SporeApp(V2).c:1038382) [ci_lift]
void FUN_00a72010_ghidra(void *this, int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x58);
  if (piVar2 != *(int **)((int)this + 0x5c)) {
    do {
      pvVar1 = *(void **)(*(int *)((int)this + 0x30) + *piVar2 * 4);
      if ((param_1 < 0) || (param_1 == *(char *)((int)pvVar1 + 0x23))) {
        FUN_00a71f90(this,pvVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x5c));
  }
  FUN_00a711c0((int)this);
  return;
}

// FUN_00a72060 @ 0x00a72060 (SporeApp(V2).c:1038404) [ci_lift]
void FUN_00a72060_ghidra(void *this, int param_1)
{
  void *pvVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x58);
  if (piVar2 != *(int **)((int)this + 0x5c)) {
    do {
      pvVar1 = *(void **)(*(int *)((int)this + 0x30) + *piVar2 * 4);
      if ((param_1 < 0) || (param_1 == *(char *)((int)pvVar1 + 0x23))) {
        FUN_00a71910((int)pvVar1);
        FUN_00a71f90(this,pvVar1);
      }
      piVar2 = piVar2 + 1;
    } while (piVar2 != *(int **)((int)this + 0x5c));
  }
  FUN_00a711c0((int)this);
  return;
}

// FUN_00a720b0 @ 0x00a720b0 (SporeApp(V2).c:1038427) [code_label, vcall_this]
void FUN_00a720b0(void *this, int param_1)
{
  extern uint LAB_00a720f1();
  extern uint LAB_00a72134();
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  bool bVar4;
  
  iVar1 = param_1;
  if (param_1 == *(int *)((int)this + 0x20)) {
    return;
  }
  if (param_1 == 5) {
    FUN_00a70af0((int)this);
    *(undefined4 *)((int)this + 0x20) = 5;
    return;
  }
  if (param_1 == 2) {
    piVar3 = *(int **)((int)this + 0x58);
    if (piVar3 != *(int **)((int)this + 0x5c)) {
      do {
        FUN_00a71910(*(int *)(*(int *)((int)this + 0x30) + *piVar3 * 4));
        piVar3 = piVar3 + 1;
      } while (piVar3 != *(int **)((int)this + 0x5c));
    }
LAB_00a720f1: ;
    if (*(int *)((int)this + 0x20) != 3) goto LAB_00a72134;
  }
  else {
    if (*(int *)((int)this + 0x20) == 2) {
      FUN_00a72010(this,-1);
    }
    if (param_1 != 3) goto LAB_00a720f1;
  }
  bVar4 = param_1 == 3;
  param_1 = (int)bVar4;
  if (bVar4) {
    FUN_00a70a40((int)this);
  }
  puVar2 = *(undefined4 **)((int)this + 0x30);
  if (puVar2 != *(undefined4 **)((int)this + 0x34)) {
    do {
      (**(code **)(*(int *)*puVar2 + 0x30))((void *)(*puVar2), param_1);
      (**(code **)(*(int *)*puVar2 + 0x2c))((void *)(*puVar2), param_1);
      puVar2 = puVar2 + 1;
    } while (puVar2 != *(undefined4 **)((int)this + 0x34));
  }
LAB_00a72134: ;
  if ((iVar1 == 1) || (*(int *)((int)this + 0x20) == 1)) {
    puVar2 = *(undefined4 **)((int)this + 0x30);
    param_1 = (int)(iVar1 == 1);
    if (puVar2 != *(undefined4 **)((int)this + 0x34)) {
      do {
        (**(code **)(*(int *)*puVar2 + 0x2c))((void *)(*puVar2), param_1);
        puVar2 = puVar2 + 1;
      } while (puVar2 != *(undefined4 **)((int)this + 0x34));
    }
  }
  *(int *)((int)this + 0x20) = iVar1;
  return;
}

// FUN_00a72bc0 @ 0x00a72bc0 (SporeApp(V2).c:1038491)
undefined4 * FUN_00a72bc0(void)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(600,"Swarm",0);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_00a6e1a0(puVar1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00a72bf0 @ 0x00a72bf0 (SporeApp(V2).c:1038506)
void FUN_00a72bf0(void *this, float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar4 = *(float *)((int)this + 0x10);
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  fVar5 = fVar2 * fVar4;
  fVar3 = *param_1 * fVar4;
  fVar4 = fVar1 * fVar4;
  *(float *)((int)this + 4) =
       *(float *)((int)this + 4) +
       (*param_1 -
       (*(float *)((int)this + 0x2c) * fVar5 + *(float *)((int)this + 0x20) * fVar4 +
       *(float *)((int)this + 0x14) * fVar3));
  *(float *)((int)this + 8) =
       *(float *)((int)this + 8) +
       (fVar1 - (*(float *)((int)this + 0x30) * fVar5 + *(float *)((int)this + 0x18) * fVar3 +
                *(float *)((int)this + 0x24) * fVar4));
  *(float *)((int)this + 0xc) =
       *(float *)((int)this + 0xc) +
       (fVar2 - (*(float *)((int)this + 0x34) * fVar5 + *(float *)((int)this + 0x1c) * fVar3 +
                *(float *)((int)this + 0x28) * fVar4));
  *(ushort *)this = *(ushort *)this | 4;
  *(short *)((int)this + 2) = *(short *)((int)this + 2) + 1;
  return;
}

// EA_Swarm_OpenEffectsFile @ 0x00a72cd0 (SporeApp(V2).c:1038541) [ci_lift, frame]
bool EA_Swarm_OpenEffectsFile_ghidra(LPCWSTR param_1)
{
  GHIDRA_FRAME(0x128);
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
#define local_128 GHIDRA_FVAR(undefined *, 0x128)
#define iStack_11c GHIDRA_FVAR(int, 0x11c)
#define local_118 GHIDRA_FVAR(char *, 0x118)
#define local_114 GHIDRA_FVAR(LPCWSTR, 0x114)
#define local_110 GHIDRA_FVAR(undefined *, 0x110)
#define local_10c GHIDRA_FVAR(undefined4, 0x10c)
#define local_104 GHIDRA_FARR(char, [260], 0x104)
  
  bVar1 = EA_Process_SearchEnvironmentPath("SciTE.exe",local_104,(char *)0x0);
  if (!bVar1) {
    bVar1 = EA_Process_SearchEnvironmentPath("Sc1.exe",local_104,(char *)0x0);
    if (!bVar1) {
      uVar2 = EA_Process_OpenFile_05aad0(param_1);
      return (bool)uVar2;
    }
  }
  local_128 = &_Src_01667bac;
  EA_ArgScript_Sprintf(&local_128,"-goto:%s");
  local_118 = local_104;
  local_114 = param_1;
  local_110 = local_128;
  local_10c = 0;
  iVar3 = EA_Process_Spawn_05a700(local_104,&local_118,'\0');
  if ((1 < (int)local_114 - iStack_11c) && (iStack_11c != 0)) {
    local_128 = (undefined *)0xa72d8c;
    FUN_00f47380(iStack_11c);
  }
  return iVar3 == 0;
}
#undef local_128
#undef iStack_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_104

// FUN_00a72db0 @ 0x00a72db0 (SporeApp(V2).c:1038579) [vcall_this]
void FUN_00a72db0(void *this, int *param_1, void *param_2, int *param_3)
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
      param_2 = (void *)DoAllocateBuckets_e68c90(uVar4 * 4,"EASTL",0);
    }
    piVar2 = param_1;
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar7 = memcpy(param_2,*(void **)this,sVar8);
    piVar1 = (int *)((int)pvVar7 + ((int)sVar8 >> 2) * 4);
    FUN_00b2ac90(piVar1,(int)pvVar5,param_3);
    sVar8 = *(int *)((int)this + 4) - (int)piVar2;
    pvVar5 = memcpy(piVar1 + (int)pvVar5,piVar2,sVar8);
    iVar3 = *(int *)this;
    if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
      FUN_00f47380(iVar3);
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

// FUN_00a72f70 @ 0x00a72f70 (SporeApp(V2).c:1038655) [ci_lift, frame]
bool FUN_00a72f70_ghidra(char *param_1)
{
  GHIDRA_FRAME(0x30);
  char *pcVar1;
  bool bVar2;
  char *pcVar3;
  LPCWSTR _Dst;
  uint uVar4;
  undefined **ppuVar5;
  undefined *puVar6;
  size_t _Size;
  undefined *puVar7;
#define local_30 GHIDRA_FVAR(LPCWSTR, 0x30)
#define local_2c GHIDRA_FVAR(undefined1 *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  pcVar1 = param_1;
  do {
    pcVar3 = pcVar1;
    pcVar1 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  _Size = (int)pcVar3 - (int)param_1;
  if (_Size + 1 < 2) {
    _Dst = (LPCWSTR)&_Src_01667bac;
    local_28 = &DAT_01667bad;
  }
  else {
    _Dst = (LPCWSTR)DoAllocateBuckets_e68c90(_Size + 1,"EASTL",0);
    local_28 = (undefined *)((int)_Dst + _Size + 1);
  }
  local_30 = _Dst;
  memcpy(_Dst,param_1,_Size);
  local_2c = (undefined1 *)(((int)pcVar3 - (int)param_1) + (int)_Dst);
  puVar6 = &_Src_01667bac;
  puVar7 = &DAT_01667bad;
  *local_2c = 0;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  uVar4 = rfind_da7500(&local_30,':',0xffffffff);
  if (uVar4 != 0xffffffff) {
    ppuVar5 = (undefined **)FUN_006082a0(&local_30,local_10,uVar4 + 1,0xffffffff);
    if (ppuVar5 != &local_20) {
      FUN_00454cb0(&local_20,*ppuVar5,ppuVar5[1]);
      puVar6 = local_20;
      puVar7 = local_18;
    }
    if ((1 < local_8 - local_10[0]) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    FUN_0061e200(&local_30,uVar4,0xffffffff);
    _Dst = local_30;
  }
  bVar2 = EA_Swarm_OpenEffectsFile(_Dst);
  if ((1 < (int)puVar7 - (int)puVar6) && (puVar6 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar6);
  }
  if ((1 < (int)local_28 - (int)_Dst) && (_Dst != (LPCWSTR)0x0)) {
    FUN_00f47380((int)_Dst);
  }
  return bVar2;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00a730c0 @ 0x00a730c0 (SporeApp(V2).c:1038725)
void FUN_00a730c0(void *this, uint param_1)
{
  int iVar1;
  int *piVar2;
  void *pvVar3;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    pvVar3 = (void *)(param_1 - ((int)piVar2 - iVar1 >> 2));
    param_1 = 0;
    FUN_00a72db0(this,piVar2,pvVar3,(int *)&param_1);
    return;
  }
  FUN_00533500(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_00a73110 @ 0x00a73110
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ fVar18 = ghidra_p2f((void *)(puStack_30)) * (float)pWStack_78; */
void FUN_00a73110_ghidra(void *this, undefined4 *param_1)
{
  ghidra_unimplemented("FUN_00a73110_ghidra");
}
#if 0
  int *this_00;
  float *pfVar1;
  void *pvVar2;
  int *piVar3;
  LPCWSTR pWVar4;
  char cVar5;
  bool bVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  int *piVar10;
  int *piVar11;
  undefined *puVar12;
  int iVar13;
  int iVar14;
  float10 fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  undefined4 uVar19;
  LPCWSTR pWStack_78;
  undefined4 *local_74;
  int local_70;
  undefined *puStack_68;
  undefined *puStack_64;
  undefined *puStack_60;
  float fStack_58;
  float fStack_54;
  float fStack_4c;
  float fStack_48;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined *puStack_38;
  float fStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  undefined *puStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  int iStack_4;
  
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(char **)((int)this + 0xf8) = "debug";
  *(char **)((int)this + 0xfc) = "debug";
  *(float *)((int)this + 0x100) = DAT_01676c5c;
  pfVar1 = (float *)((int)this + 0x100);
  *(float *)((int)this + 0x104) = DAT_01676c60;
  *(float *)((int)this + 0x108) = DAT_01676c64;
  *(undefined4 *)((int)this + 0x110) = 0;
  *(undefined4 *)((int)this + 0xf0) = 0;
  *(undefined4 *)((int)this + 0x124) = 0xffffffff;
  local_74 = *(undefined4 **)((int)this + 0x138);
  puVar9 = *(undefined4 **)((int)this + 0x13c);
  piVar11 = (int *)((int)this + 0x138);
  piVar7 = FUN_007c8b70(puVar9,puVar9,local_74);
  FUN_006a4950(piVar7,*(int **)((int)this + 0x13c));
  *(int *)((int)this + 0x13c) =
       *(int *)((int)this + 0x13c) + ((int)puVar9 - (int)local_74 >> 4) * -0x10;
  pvVar2 = *(void **)((int)this + 0x150);
  local_74 = *(undefined4 **)((int)this + 0x14c);
  memcpy(local_74,pvVar2,0);
  *(int *)((int)this + 0x150) =
       *(int *)((int)this + 0x150) + ((int)pvVar2 - (int)local_74 >> 2) * -4;
  pvVar2 = *(void **)((int)this + 0x17c);
  local_74 = *(undefined4 **)((int)this + 0x178);
  memcpy(local_74,pvVar2,0);
  *(int *)((int)this + 0x17c) =
       *(int *)((int)this + 0x17c) + ((int)pvVar2 - (int)local_74 >> 2) * -4;
  pvVar2 = *(void **)((int)this + 0x194);
  local_74 = *(undefined4 **)((int)this + 400);
  memcpy(local_74,pvVar2,0);
  *(int *)((int)this + 0x194) =
       *(int *)((int)this + 0x194) + ((int)pvVar2 - (int)local_74 >> 2) * -4;
  FUN_0083b9d0((void *)((int)this + 0x28),param_1,*(int **)((int)this + 4));
  local_70 = FUN_00a6d840(*(void **)((int)this + 0x10),*(byte **)((int)this + 0xf0));
  piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x8c))(0,0);
  if (*(int *)((int)this + 0xf4) == 0) {
LAB_00a7340d:
    if ((*(byte *)((int)this + 0x98) & 1) != 0) goto LAB_00a7341a;
  }
  else {
    iVar14 = *(int *)((int)this + 0x110);
    this_00 = (int *)((int)this + 0x14);
    if (iVar14 < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2) {
      piVar10 = *(int **)(*this_00 + iVar14 * 4);
      if (piVar10 != (int *)0x0) {
        (**(code **)(*piVar10 + 0x2c))(0);
        if ((*(uint *)((int)this + 0x98) >> 6 & 1) == 0) {
          uVar19 = 0;
          if ((*(uint *)((int)this + 0x98) >> 5 & 1) == 0) {
            piVar10 = *(int **)(*this_00 + *(int *)((int)this + 0x110) * 4);
            goto LAB_00a732fb;
          }
          (**(code **)(**(int **)(*this_00 + *(int *)((int)this + 0x110) * 4) + 0xc))(0);
        }
        else {
          piVar10 = *(int **)(*this_00 + *(int *)((int)this + 0x110) * 4);
          uVar19 = 1;
LAB_00a732fb:
          (**(code **)(*piVar10 + 0xc))(uVar19);
        }
        piVar10 = (int *)(*this_00 + *(int *)((int)this + 0x110) * 4);
        piVar3 = (int *)*piVar10;
        if (piVar3 != (int *)0x0) {
          *piVar10 = 0;
          (**(code **)(*piVar3 + 4))();
        }
      }
    }
    else {
      FUN_00a730c0(this_00,iVar14 + 1);
    }
    if (((*(int *)(*(int *)((int)this + 0x10) + 0x48) != 0) &&
        (cVar5 = (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x48) + 8))
                           (0x12,*(undefined4 *)((int)this + 0xf4),&puStack_68), cVar5 != '\0')) &&
       (cVar5 = (**(code **)(**(int **)((int)this + 0x10) + 0x28))(puStack_68,puStack_64),
       cVar5 != '\0')) {
      piVar10 = (int *)(*this_00 + *(int *)((int)this + 0x110) * 4);
      piVar3 = (int *)*piVar10;
      if (piVar3 != (int *)0x0) {
        *piVar10 = 0;
        (**(code **)(*piVar3 + 4))();
      }
      (**(code **)(*(int *)pWStack_78 + 8))(puStack_68,puStack_64,piVar10);
    }
    if (*(int *)(*this_00 + *(int *)((int)this + 0x110) * 4) == 0) goto LAB_00a7340d;
    if ((*(byte *)((int)this + 0x98) & 1) == 0) {
      if (piVar7 != (int *)0x0) {
        FUN_006e9530((uint *)&fStack_58);
        (**(code **)(*piVar7 + 0x14))(&fStack_58);
        *pfVar1 = (fStack_4c + fStack_58) * 0.5;
        *(float *)((int)this + 0x104) = (fStack_48 + fStack_54) * 0.5;
        *(uint *)((int)this + 0x98) = *(uint *)((int)this + 0x98) | 1;
      }
      goto LAB_00a7340d;
    }
LAB_00a7341a:
    if ((*(int *)((int)this + 0x110) < *(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2)
       && (*(int *)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) != 0)) {
      if (((*(uint *)((int)this + 0x98) >> 1 & 1) == 0) &&
         ((piVar7 != (int *)0x0 && (cVar5 = (**(code **)(*piVar7 + 0x18))(pfVar1), cVar5 != '\0'))))
      {
        fVar15 = (float10)(**(code **)(*piVar7 + 0x20))(pfVar1);
        *(float *)((int)this + 0x108) = (float)fVar15;
      }
      FUN_00434040((undefined2 *)&uStack_40);
      puStack_3c = (undefined *)*pfVar1;
      puStack_38 = *(undefined **)((int)this + 0x104);
      fStack_34 = *(float *)((int)this + 0x108);
      uStack_40 = (undefined *)(CONCAT22(uStack_40._2_2_ + 1,(short)uStack_40) | 4);
      (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x18))
                (&uStack_40);
    }
  }
  if (((*(uint *)((int)this + 0x98) >> 2 & 1) != 0) &&
     (*(int *)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) != 0)) {
    puStack_3c = (undefined *)DAT_01676c5c;
    puStack_38 = (undefined *)DAT_01676c60;
    fStack_34 = DAT_01676c64;
    uStack_40 = (undefined *)0x0;
    puStack_30 = (undefined *)0x3f800000;
    FUN_0041cb40(&puStack_2c,(undefined4 *)&DAT_01676d08);
    puStack_30 = *(undefined **)((int)this + 0x10c);
    pWStack_78 = *(LPCWSTR *)((int)this + 0x108);
    fVar18 = (float)puStack_30 * (float)pWStack_78;
    fVar16 = (float)puStack_30 * *(float *)((int)this + 0x104);
    fVar17 = (float)puStack_30 * *pfVar1;
    uStack_40 = (undefined *)(CONCAT22(uStack_40._2_2_ + 2,(undefined2)uStack_40) | 4);
    puStack_3c = (undefined *)
                 ((*pfVar1 - (fVar16 * fStack_20 + fVar18 * fStack_14 + fVar17 * (float)puStack_2c))
                 + (float)puStack_3c);
    puStack_38 = (undefined *)
                 ((*(float *)((int)this + 0x104) -
                  (fVar16 * fStack_1c + fVar18 * fStack_10 + fVar17 * (float)puStack_28)) +
                 (float)puStack_38);
    fStack_34 = ((float)pWStack_78 - (fVar16 * fStack_18 + fVar18 * fStack_c + fVar17 * fStack_24))
                + fStack_34;
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x14))
              (&uStack_40);
  }
  if (((*(uint *)((int)this + 0x98) >> 8 & 1) != 0) && (*(int *)((int)this + 0xf4) != 0)) {
    uStack_40 = &_Src_01667bac;
    puStack_3c = &_Src_01667bac;
    puStack_38 = &DAT_01667bad;
    puStack_30 = &_Src_01667bac;
    puStack_2c = &_Src_01667bac;
    puStack_28 = &DAT_01667bad;
    fStack_20 = 0.0;
    cVar5 = (**(code **)(**(int **)((int)this + 0x10) + 0xb8))
                      (&uStack_40,*(int *)((int)this + 0xf4));
    if ((cVar5 != '\0') && (puStack_30 != puStack_2c)) {
      FUN_0057cb10(&pWStack_78,&puStack_30);
      puStack_68 = &_Src_01667bac;
      puStack_64 = &_Src_01667bac;
      puStack_60 = &DAT_01667bad;
      uVar8 = rfind_da7500(&pWStack_78,':',0xffffffff);
      puVar12 = &_Src_01667bac;
      if (uVar8 != 0xffffffff) {
        puVar9 = FUN_006082a0(&pWStack_78,&fStack_58,uVar8 + 1,0xffffffff);
        FUN_00579c60(&puStack_68,puVar9);
        FUN_00530670((int *)&fStack_58);
        FUN_0061e200(&pWStack_78,uVar8,0xffffffff);
        puVar12 = puStack_68;
      }
      pWVar4 = pWStack_78;
      bVar6 = EA_Swarm_OpenEffectsFile(pWStack_78);
      if (!bVar6) {
        FUN_00841000(*(int **)((int)this + 4),"Couldn\'t open \'%s\'\n");
      }
      if ((1 < (int)puStack_60 - (int)puVar12) && (puVar12 != (undefined *)0x0)) {
        FUN_00f47380((int)puVar12);
      }
      if ((1 < local_70 - (int)pWVar4) && (pWVar4 != (LPCWSTR)0x0)) {
        FUN_00f47380((int)pWVar4);
      }
    }
    FUN_007e1a80(&uStack_40);
  }
  if (*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) >> 2 <= *(int *)((int)this + 0x110)) {
    return;
  }
  piVar7 = *(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4);
  if (piVar7 == (int *)0x0) {
    return;
  }
  if ((*(uint *)((int)this + 0x98) >> 0xd & 1) != 0) {
    (**(code **)(*piVar7 + 0x44))
              (*(undefined4 *)((int)this + 0x174),*(undefined4 *)((int)this + 0x178),
               *(int *)((int)this + 0x17c) - *(int *)((int)this + 0x178) >> 2);
  }
  if ((*(uint *)((int)this + 0x98) >> 0xe & 1) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x48))
              (*(undefined4 *)((int)this + 0x18c),*(undefined4 *)((int)this + 400),
               *(int *)((int)this + 0x194) - *(int *)((int)this + 400) >> 2);
  }
  if ((*(uint *)((int)this + 0x98) >> 9 & 1) != 0) {
    if (*(int *)(*(int *)((int)this + 0x10) + 0x48) == 0) {
      return;
    }
    if (*piVar11 == *(int *)((int)this + 0x13c)) {
      puStack_68 = (undefined *)0xffffffff;
      puStack_64 = (undefined *)0xffffffff;
      (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x48) + 8))
                (2,*(undefined4 *)((int)this + 0xf8),&puStack_68);
      (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x48))
                (0,&stack0xffffff7c,(-1 < *(int *)((int)this + 0x124)) + '\x01');
    }
    else {
      if (((*(int *)((int)this + 0x13c) - *piVar11 >> 2 ^
           *(int *)((int)this + 0x150) - *(int *)((int)this + 0x14c)) & 0xfffffffcU) != 0) {
        return;
      }
      FUN_006a6310(&fStack_58,(*(int *)((int)this + 0x13c) - *piVar11 >> 4) * 2);
      iVar14 = 0;
      pWStack_78 = (LPCWSTR)(*(int *)((int)this + 0x13c) - *piVar11 >> 4);
      if (0 < (int)pWStack_78) {
        iVar13 = 0;
        do {
          puStack_68 = (undefined *)0xffffffff;
          puStack_64 = (undefined *)0xffffffff;
          (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x48) + 8))
                    (2,*(undefined4 *)(iVar13 + *piVar11),&puStack_68);
          *(undefined **)((int)fStack_58 + iVar14 * 8) = puStack_68;
          *(undefined4 *)((int)fStack_58 + 4 + iVar14 * 8) =
               *(undefined4 *)(*(int *)((int)this + 0x14c) + iVar14 * 4);
          iVar14 = iVar14 + 1;
          iVar13 = iVar13 + 0x10;
        } while (iVar14 < (int)pWStack_78);
      }
      (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x48))
                (0,fStack_58,(int)fStack_54 - (int)fStack_58 >> 2);
      if ((fStack_58 != 0.0) && (*(int *)((int)fStack_58 + -4) != 0)) {
        FUN_00f47380((int)fStack_58);
      }
    }
  }
  if ((*(uint *)((int)this + 0x98) >> 10 & 1) != 0) {
    if (*(int *)(*(int *)((int)this + 0x10) + 0x48) == 0) {
      return;
    }
    if (*piVar11 == *(int *)((int)this + 0x13c)) {
      puStack_68 = (undefined *)0xffffffff;
      puStack_64 = (undefined *)0xffffffff;
      (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x48) + 8))
                (0,*(undefined4 *)((int)this + 0xfc),&puStack_68);
      (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x48))
                (1,&stack0xffffff7c,(-1 < *(int *)((int)this + 0x124)) + '\x01');
    }
    else {
      if (((*(int *)((int)this + 0x13c) - *piVar11 >> 2 ^
           *(int *)((int)this + 0x150) - *(int *)((int)this + 0x14c)) & 0xfffffffcU) != 0) {
        return;
      }
      FUN_006a6310(&fStack_58,(*(int *)((int)this + 0x13c) - *piVar11 >> 4) * 2);
      pWStack_78 = (LPCWSTR)(*(int *)((int)this + 0x13c) - *piVar11 >> 4);
      iVar14 = 0;
      fVar16 = fStack_58;
      if (0 < (int)pWStack_78) {
        iVar13 = 0;
        do {
          puStack_68 = (undefined *)0xffffffff;
          puStack_64 = (undefined *)0xffffffff;
          (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 0x48) + 8))
                    (0,*(undefined4 *)(iVar13 + *piVar11),&puStack_68);
          iVar13 = iVar13 + 0x10;
          *(undefined **)((int)fStack_58 + iVar14 * 8) = puStack_68;
          *(undefined4 *)((int)fStack_58 + 4 + iVar14 * 8) =
               *(undefined4 *)(*(int *)((int)this + 0x14c) + iVar14 * 4);
          iVar14 = iVar14 + 1;
          fVar16 = fStack_58;
        } while (iVar14 < (int)pWStack_78);
      }
      (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x48))
                (1,fVar16,(int)fStack_54 - (int)fVar16 >> 2);
      if ((fVar16 != 0.0) && (*(int *)((int)fVar16 + -4) != 0)) {
        FUN_00f47380((int)fVar16);
      }
    }
  }
  if ((*(uint *)((int)this + 0x98) >> 0xb & 1) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x48))
              (2,(int)this + 0x114,1);
  }
  if ((*(uint *)((int)this + 0x98) >> 0xc & 1) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x48))
              (3,(int)this + 0x118,1);
  }
  if ((*(byte *)((int)this + 0x9a) & 1) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x30))
              (*(undefined1 *)((int)this + 0x11c));
  }
  if ((*(uint *)((int)this + 0x98) >> 0xf & 1) != 0) {
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0x2c))
              (*(undefined1 *)((int)this + 0x11d));
  }
  if ((*(int *)((int)this + 0xf4) != 0) || ((*(uint *)((int)this + 0x98) >> 3 & 1) != 0)) {
    if ((*(uint *)((int)this + 0x98) >> 0x11 & 1) != 0) {
      FUN_00936090(&DAT_016778dc,*(int *)((int)this + 0x120));
    }
    if ((*(uint *)((int)this + 0x98) >> 6 & 1) == 0) {
      uVar19 = 0;
      if ((*(uint *)((int)this + 0x98) >> 5 & 1) != 0) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 8))
                  (0);
        goto LAB_00a73bd5;
      }
      piVar11 = *(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4);
    }
    else {
      piVar11 = *(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4);
      uVar19 = 1;
    }
    (**(code **)(*piVar11 + 8))(uVar19);
  }
LAB_00a73bd5:
  iVar14 = EA_ArgScript_cArguments_NumArguments(iStack_4);
  if ((iVar14 < 2) || ((*(uint *)((int)this + 0x98) >> 4 & 1) != 0)) {
    if ((*(uint *)((int)this + 0x98) >> 6 & 1) == 0) {
      uVar19 = 0;
      if ((*(uint *)((int)this + 0x98) >> 5 & 1) != 0) {
        (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0xc)
        )(0);
        goto LAB_00a73c19;
      }
    }
    else {
      uVar19 = 1;
    }
    (**(code **)(**(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) + 0xc))
              (uVar19);
  }
LAB_00a73c19:
  if ((*(uint *)((int)this + 0x98) >> 7 & 1) != 0) {
    piVar11 = *(int **)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4);
    if (piVar11 != (int *)0x0) {
      *(undefined4 *)(*(int *)((int)this + 0x14) + *(int *)((int)this + 0x110) * 4) = 0;
      (**(code **)(*piVar11 + 4))();
    }
  }
  return;
#endif

// EA_Swarm_cEffectsManagerCheat_cEffectsManagerCheat @ 0x00a73c70 (SporeApp(V2).c:1039138) [ci_lift]
undefined4 * EA_Swarm_cEffectsManagerCheat_cEffectsManagerCheat_ghidra(void *this, undefined4 param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined ***)this = &PTR_FUN_01456bc0;
  *(undefined4 *)((int)this + 0x10) = param_1;
  FUN_0083a9f0((void *)((int)this + 0x14),1);
  FUN_0083bcd0((void *)((int)this + 0x14),
               "Used to control the effect manager and global effect settings.",":worldState");
  return this;
}

// FUN_00a73ec0 @ 0x00a73ec0 (SporeApp(V2).c:1039152)
undefined4 * FUN_00a73ec0(undefined4 param_1)
{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)DoAllocateBuckets_e68c90(0x100,"Swarm",0);
  if (this != (void *)0x0) {
    puVar1 = EA_Swarm_cEffectsManagerCheat_cEffectsManagerCheat(this,param_1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// EA_Swarm_cEffectCheat_cEffectCheat @ 0x00a73ef0 (SporeApp(V2).c:1039168) [ci_lift]
undefined4 * EA_Swarm_cEffectCheat_cEffectCheat_ghidra(void *this, undefined4 param_1)
{
  EA_ArgScript_cCommandBase_cCommandBase_022040(this);
  *(undefined ***)this = &PTR_FUN_014572f8;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  FUN_0083a9f0((void *)((int)this + 0x28),1);
  *(undefined4 *)((int)this + 0x138) = 0;
  *(undefined4 *)((int)this + 0x13c) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x14c) = 0;
  *(undefined4 *)((int)this + 0x150) = 0;
  *(undefined4 *)((int)this + 0x154) = 0;
  *(undefined4 *)((int)this + 0x160) = 0;
  *(undefined4 *)((int)this + 0x164) = 0;
  *(undefined4 *)((int)this + 0x168) = 0;
  *(undefined4 *)((int)this + 0x178) = 0;
  *(undefined4 *)((int)this + 0x17c) = 0;
  *(undefined4 *)((int)this + 0x180) = 0;
  *(undefined4 *)((int)this + 400) = 0;
  *(undefined4 *)((int)this + 0x194) = 0;
  *(undefined4 *)((int)this + 0x198) = 0;
  FUN_0083bcd0((void *)((int)this + 0x28),
               "Starts the named effect, or, with no arguments, stops the current effect.",
               ":floatParams");
  return this;
}

// FUN_00a74150 @ 0x00a74150 (SporeApp(V2).c:1039201)
void FUN_00a74150(undefined4 *param_1)
{
  int iVar1;
  
  iVar1 = param_1[100];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x5e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x58];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x53];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_006a4950((int *)param_1[0x4e],(int *)param_1[0x4f]);
  iVar1 = param_1[0x4e];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00405050(param_1 + 10);
  FUN_004b5440(param_1 + 5);
  FUN_0083c750(param_1);
  return;
}

// FUN_00a74210 @ 0x00a74210 (SporeApp(V2).c:1039235)
undefined4 * FUN_00a74210(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00a74150(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a74230 @ 0x00a74230 (SporeApp(V2).c:1039247)
undefined4 * FUN_00a74230(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00405050((int *)((int)this + 0x14));
  FUN_0083c750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a74260 @ 0x00a74260 (SporeApp(V2).c:1039260) [ci_lift, code_label, frame, vcall_this]
uint FUN_00a74260_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0xf8);
  extern uint LAB_00a74a21();
  int iVar1;
  char cVar2;
  bool bVar3;
  int *piVar4;
  char *pcVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
#define uStack_f4 GHIDRA_FVAR(uint, 0xf4)
#define piStack_f0 GHIDRA_FVAR(int *, 0xf0)
#define piStack_ec GHIDRA_FVAR(int *, 0xec)
#define local_e4 GHIDRA_FVAR(uint, 0xe4)
#define local_e0 GHIDRA_FVAR(int *, 0xe0)
#define local_dc GHIDRA_FVAR(int *, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined *, 0xd8)
#define pcStack_d0 GHIDRA_FVAR(char *, 0xd0)
#define pcStack_cc GHIDRA_FVAR(char *, 0xcc)
#define puStack_c8 GHIDRA_FVAR(undefined *, 0xc8)
#define piStack_c0 GHIDRA_FVAR(int *, 0xc0)
#define auStack_bc GHIDRA_FARR(undefined1, [3], 0xbc)
#define bStack_b9 GHIDRA_FVAR(byte, 0xb9)
#define piStack_b8 GHIDRA_FVAR(int *, 0xb8)
#define uStack_b4 GHIDRA_FVAR(uint, 0xb4)
#define piStack_b0 GHIDRA_FVAR(int *, 0xb0)
#define piStack_ac GHIDRA_FVAR(int *, 0xac)
#define puStack_a8 GHIDRA_FVAR(undefined *, 0xa8)
#define puStack_a4 GHIDRA_FVAR(undefined *, 0xa4)
#define puStack_a0 GHIDRA_FVAR(undefined *, 0xa0)
#define pcStack_9c GHIDRA_FVAR(char *, 0x9c)
#define pcStack_98 GHIDRA_FVAR(char *, 0x98)
#define pcStack_94 GHIDRA_FVAR(char *, 0x94)
#define auStack_90 GHIDRA_FARR(undefined1, [140], 0x90)
  
  *(undefined4 *)((int)this + 0xdc) = 0;
  *(undefined4 *)((int)this + 0xfc) = 0;
  *(undefined4 *)((int)this + 0xf4) = 0;
  *(undefined4 *)((int)this + 0xf8) = 0;
  FUN_0083b9d0((void *)((int)this + 0x14),param_1,*(int **)((int)this + 4));
  if ((*(byte *)((int)this + 0x84) & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0xac))((void *)(*(int *)((int)this + 0x10)));
    FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
  }
  uVar10 = *(uint *)((int)this + 0x84);
  if (((uVar10 >> 3 & 1) != 0) || ((uVar10 >> 4 & 1) != 0)) {
    piVar9 = (int *)0x0;
    piVar7 = (int *)0x0;
    local_e0 = (int *)0x0;
    local_dc = (int *)0x0;
    local_d8 = (undefined *)0x0;
    local_e4 = (uint)((uVar10 >> 5 & 1) != 0);
    if ((uVar10 >> 6 & 1) != 0) {
      local_e4 = 2;
    }
    iVar6 = *(int *)((int)this + 0x10);
    piStack_ec = *(int **)(iVar6 + 0x228);
    piStack_f0 = (int *)*piStack_ec;
    if (piStack_f0 == (int *)0x0) {
      piStack_ec = piStack_ec + 1;
      iVar8 = *piStack_ec;
      while (iVar8 == 0) {
        piStack_ec = piStack_ec + 1;
        iVar8 = *piStack_ec;
      }
      piStack_f0 = (int *)*piStack_ec;
    }
    piStack_b0 = *(int **)(*(int *)(iVar6 + 0x228) + *(int *)(iVar6 + 0x22c) * 4);
    if (piStack_f0 != piStack_b0) {
      do {
        piStack_b8 = (int *)piStack_f0[1];
        if ((piStack_b8[8] == 0) || ((*(uint *)((int)this + 0x84) >> 4 & 1) != 0)) {
          piVar4 = FUN_00a6d8c0(piVar7,piVar7,piVar9);
          FUN_007e2be0(piVar4,local_dc);
          iVar6 = (int)((ulonglong)((longlong)((int)piVar7 - (int)piVar9) * -0x38e38e39) >> 0x20);
          local_dc = local_dc + ((iVar6 >> 3) - (iVar6 >> 0x1f)) * 9;
          (**(code **)(*piStack_b8 + 0x44))((void *)(piStack_b8), &local_e0,*(undefined4 *)((int)this + 0xdc),local_e4);
          if ((local_e0 != local_dc) || ((*(uint *)((int)this + 0x84) >> 4 & 1) != 0)) {
            FUN_00840810(piStack_b8[8],(int *)&PTR_s_active_01554938);
            FUN_00841000(*(int **)((int)this + 4),"world 0x%08x [%s]%s:\n");
            FUN_00841000(*(int **)((int)this + 4),
                         " %-60.60s  %-5s %-5s %-5s %-5s %-5s %-5s %-5s %-5s\n");
          }
          iVar6 = (int)local_dc - (int)local_e0 >> 0x1f;
          uStack_f4 = 0;
          piVar7 = local_dc;
          piVar9 = local_e0;
          if (((int)local_dc - (int)local_e0) / 0x24 + iVar6 != iVar6) {
            piStack_b8 = (int *)0x0;
            do {
              piVar7 = *(int **)((int)(piStack_b8 + 8) + (int)local_e0);
              memset(auStack_90,0,0x4c);
              (**(code **)(piVar7[1] + 0x14))((void *)(piVar7 + 1), 0,0,auStack_90);
              piStack_c0 = (int *)&_Source_013ec47c;
              puStack_a4 = &_Source_013ec47c;
              puStack_a8 = &_Source_013ec47c;
              puStack_a0 = &_Source_013ec47c;
              cVar2 = (**(code **)(*piVar7 + 0x34))((void *)(piVar7));
              if (cVar2 != '\0') {
                piStack_c0 = (int *)GIMG(0x1457500);
              }
              cVar2 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
              piVar9 = piStack_b8;
              if (cVar2 != '\0') {
                pcStack_98 = "[Hidden]";
              }
              if (((uint)piVar7[0xb] >> 10 & 1) != 0) {
                pcStack_9c = "[Stopping]";
              }
              if (piVar7[4] < 3) {
                pcStack_94 = "[Orphan]";
              }
              FUN_00841000(*(int **)((int)this + 4),
                           "  %-60.60s %1.3f %5d %5d %5d %5d %5d %5d %5d %s%s%s%s%s\n");
              uStack_f4 = uStack_f4 + 1;
              piStack_b8 = piVar9 + 9;
              piVar7 = local_dc;
              piVar9 = local_e0;
            } while (uStack_f4 < (uint)(((int)local_dc - (int)local_e0) / 0x24));
          }
        }
        for (piStack_f0 = (int *)piStack_f0[2]; piStack_f0 == (int *)0x0;
            piStack_f0 = (int *)*piStack_f0) {
          piStack_f0 = piStack_ec + 1;
          piStack_ec = piStack_ec + 1;
        }
      } while (piStack_f0 != piStack_b0);
    }
    FUN_007e2be0(piVar9,piVar7);
    if ((local_e0 != (int *)0x0) && (local_e0[-1] != 0)) {
      FUN_00f47380((int)local_e0);
    }
  }
  uVar10 = *(uint *)((int)this + 0x84);
  if (((uVar10 >> 7 & 1) != 0) || ((uVar10 >> 8 & 1) != 0)) {
    bStack_b9 = (byte)(uVar10 >> 8) & 1;
    iVar8 = 0;
    local_e0 = (int *)0x0;
    local_dc = (int *)0x0;
    local_d8 = (undefined *)0x0;
    (**(code **)(**(int **)((int)this + 0x10) + 0xbc))((void *)(*(int *)((int)this + 0x10)), &local_e0,*(undefined4 *)((int)this + 0xdc));
    iVar6 = (int)local_dc - (int)local_e0 >> 0x1f;
    uStack_f4 = 0;
    if (((int)local_dc - (int)local_e0) / 0x24 + iVar6 != iVar6) {
      do {
        FUN_00841000(*(int **)((int)this + 4),&DAT_01457484);
        if ((bStack_b9 != 0) &&
           (*(int *)((int)local_e0 + iVar8 + 0x10) != *(int *)((int)local_e0 + iVar8 + 0x14))) {
          FUN_00841000(*(int **)((int)this + 4),"    %s\n");
        }
        uStack_f4 = uStack_f4 + 1;
        iVar8 = iVar8 + 0x24;
      } while (uStack_f4 < (uint)(((int)local_dc - (int)local_e0) / 0x24));
    }
    if (1 < (uint)(((int)local_dc - (int)local_e0) / 0x24)) {
      FUN_00841000(*(int **)((int)this + 4),"%d total effects\n");
    }
    FUN_007e2be0(local_e0,local_dc);
    if ((local_e0 != (int *)0x0) && (local_e0[-1] != 0)) {
      FUN_00f47380((int)local_e0);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 9 & 1) != 0) {
    local_d8 = &DAT_01667bad;
    puStack_c8 = &DAT_01667bad;
    local_e0 = (int *)&_Src_01667bac;
    local_dc = (int *)&_Src_01667bac;
    pcStack_d0 = &_Src_01667bac;
    pcStack_cc = &_Src_01667bac;
    piStack_c0 = (int *)0x0;
    cVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0xb8))
                      ((void *)(*(int *)((int)this + 0x10)), &local_e0,*(undefined4 *)((int)this + 0xdc));
    if (((cVar2 != '\0') && (pcStack_d0 != pcStack_cc)) &&
       (bVar3 = FUN_00a72f70(pcStack_d0), !bVar3)) {
      FUN_00841000(*(int **)((int)this + 4),"Couldn\'t open \'%s\'\n");
    }
    if (piStack_c0 != (int *)0x0) {
      (**(code **)(*piStack_c0 + 4))((void *)(piStack_c0));
    }
    if ((1 < (int)puStack_c8 - (int)pcStack_d0) && (pcStack_d0 != (char *)0x0)) {
      FUN_00f47380((int)pcStack_d0);
    }
    if ((1 < (int)local_d8 - (int)local_e0) && (local_e0 != (int *)0x0)) {
      FUN_00f47380((int)local_e0);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 1 & 1) != 0) {
    if (*(int *)((int)this + 0xdc) == 0) {
      FUN_00a6d480((int)*(int **)((int)this + 0x10));
    }
    else {
      uVar10 = 0;
      local_e0 = (int *)0x0;
      local_dc = (int *)0x0;
      local_d8 = (undefined *)0x0;
      (**(code **)(**(int **)((int)this + 0x10) + 0xb4))((void *)(*(int *)((int)this + 0x10)), &local_e0,*(int *)((int)this + 0xdc),1);
      iVar6 = (int)local_dc - (int)local_e0 >> 0x1f;
      if (((int)local_dc - (int)local_e0) / 0x24 + iVar6 != iVar6) {
        uStack_f4 = 0;
        do {
          (**(code **)(**(int **)((int)local_e0 + uStack_f4 + 0x20) + 0xc))((void *)(*(int *)((int)local_e0 + uStack_f4 + 0x20)), 1);
          uStack_f4 = uStack_f4 + 0x24;
          uVar10 = uVar10 + 1;
        } while (uVar10 < (uint)(((int)local_dc - (int)local_e0) / 0x24));
      }
      FUN_007e2be0(local_e0,local_dc);
      if ((local_e0 != (int *)0x0) && (local_e0[-1] != 0)) {
        FUN_00f47380((int)local_e0);
      }
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 2 & 1) != 0) {
    if (*(int *)((int)this + 0xdc) == 0) {
      FUN_00a6d480((int)*(int **)((int)this + 0x10));
    }
    else {
      local_e0 = (int *)0x0;
      local_dc = (int *)0x0;
      local_d8 = (undefined *)0x0;
      piStack_b0 = (int *)0x0;
      piStack_ac = (int *)0x0;
      puStack_a8 = (undefined *)0x0;
      (**(code **)(**(int **)((int)this + 0x10) + 0xb4))((void *)(*(int *)((int)this + 0x10)), &local_e0,&DAT_01401b58,1);
      (**(code **)(**(int **)((int)this + 0x10) + 0xb4))
                ((void *)(*(int *)((int)this + 0x10)), auStack_bc,*(undefined4 *)((int)this + 0xdc),1);
      iVar6 = (int)local_dc - (int)local_e0 >> 0x1f;
      uStack_b4 = 0;
      if (((int)local_dc - (int)local_e0) / 0x24 + iVar6 != iVar6) {
        local_e4 = 0;
        piVar7 = local_e0;
        do {
          iVar6 = (int)piStack_ac - (int)piStack_b0 >> 0x1f;
          iVar8 = ((int)piStack_ac - (int)piStack_b0) / 0x24 + iVar6;
          uVar10 = 0;
          if (iVar8 != iVar6) {
            piVar9 = piStack_b0 + 8;
            do {
              if (*(int *)((int)piVar7 + local_e4 + 0x20) == *piVar9) goto LAB_00a74a21;
              uVar10 = uVar10 + 1;
              piVar9 = piVar9 + 9;
            } while (uVar10 < (uint)(iVar8 - iVar6));
          }
          (**(code **)(**(int **)((int)piVar7 + local_e4 + 0x20) + 0xc))((void *)(*(int *)((int)piVar7 + local_e4 + 0x20)), 1);
          piVar7 = local_e0;
LAB_00a74a21: ;
          local_e4 = local_e4 + 0x24;
          uStack_b4 = uStack_b4 + 1;
        } while (uStack_b4 < (uint)(((int)local_dc - (int)piVar7) / 0x24));
      }
      FUN_007e2be0(piStack_b0,piStack_ac);
      if ((piStack_b0 != (int *)0x0) && (piStack_b0[-1] != 0)) {
        FUN_00f47380((int)piStack_b0);
      }
      FUN_007e2be0(local_e0,local_dc);
      if ((local_e0 != (int *)0x0) && (local_e0[-1] != 0)) {
        FUN_00f47380((int)local_e0);
      }
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 0x19 & 1) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1e0) = *(undefined1 *)((int)this + 0xe0);
  }
  if ((*(uint *)((int)this + 0x84) >> 0x1a & 1) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1e1) = *(undefined1 *)((int)this + 0xe1);
  }
  if ((*(uint *)((int)this + 0x84) >> 0x1b & 1) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1e2) = *(undefined1 *)((int)this + 0xe2);
  }
  if ((*(byte *)((int)this + 0x87) & 1) != 0) {
    *(undefined1 *)(*(int *)((int)this + 0x10) + 0x1e8) = *(undefined1 *)((int)this + 0xe3);
  }
  if ((*(uint *)((int)this + 0x84) >> 0xc & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x98))
              ((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0xe4),*(undefined1 *)((int)this + 0xe8));
  }
  if ((*(uint *)((int)this + 0x84) >> 0xd & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x38))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0xec),5);
  }
  if ((*(uint *)((int)this + 0x84) >> 0xf & 1) != 0) {
    iVar6 = *(int *)((int)this + 0x10);
    piStack_ec = *(int **)(iVar6 + 0x228);
    piVar7 = (int *)*piStack_ec;
    if (piVar7 == (int *)0x0) {
      piStack_ec = piStack_ec + 1;
      iVar8 = *piStack_ec;
      while (iVar8 == 0) {
        piStack_ec = piStack_ec + 1;
        iVar8 = *piStack_ec;
      }
      piVar7 = (int *)*piStack_ec;
    }
    piStack_b0 = *(int **)(*(int *)(iVar6 + 0x228) + *(int *)(iVar6 + 0x22c) * 4);
    if (piVar7 != piStack_b0) {
      do {
        FUN_00840810(*(int *)(piVar7[1] + 0x20),(int *)&PTR_s_active_01554938);
        FUN_00841000(*(int **)((int)this + 4),"world 0x%08x, %d effects, %s %s\n");
        for (piVar7 = (int *)piVar7[2]; piVar7 == (int *)0x0; piVar7 = (int *)*piVar7) {
          piVar7 = piStack_ec + 1;
          piStack_ec = piStack_ec + 1;
        }
      } while (piVar7 != piStack_b0);
    }
  }
  if (((*(uint *)((int)this + 0x84) >> 0xb & 1) != 0) &&
     (piVar7 = (int *)FUN_00a6d840(*(void **)((int)this + 0x10),*(byte **)((int)this + 0xf8)),
     piVar7 != (int *)0x0)) {
    (**(code **)(*piVar7 + 0xc))((void *)(piVar7), *(undefined4 *)((int)this + 0xf0));
  }
  if ((*(byte *)((int)this + 0x86) & 1) != 0) {
    pcVar5 = *(char **)((int)this + 0xf8);
    if (pcVar5 == (char *)0x0) {
      pcVar5 = "CommandLine";
    }
    (**(code **)(**(int **)((int)this + 0x10) + 0x4c))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0xf4),pcVar5);
  }
  if ((*(uint *)((int)this + 0x84) >> 0x11 & 1) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 0x50))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)((int)this + 0xf4));
  }
  if ((*(uint *)((int)this + 0x84) >> 0x12 & 1) != 0) {
    uStack_b4 = *(int *)(*(int *)((int)this + 0x10) + 0x30) -
                *(int *)(*(int *)((int)this + 0x10) + 0x2c) >> 2;
    iVar6 = 0;
    if (0 < (int)uStack_b4) {
      do {
        if (*(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x2c) + iVar6 * 4) != 0) {
          uVar10 = 0;
          do {
            if ((int)uVar10 < 1) {
              if (uVar10 == 0) {
                iVar8 = *(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x2c) + iVar6 * 4);
                iVar8 = (*(int *)(iVar8 + 0x38) - *(int *)(iVar8 + 0x34)) / 0x58;
                goto LAB_00a74d1b;
              }
            }
            else {
              piVar7 = (int *)(*(int *)(*(int *)(*(int *)(*(int *)((int)this + 0x10) + 0x2c) +
                                                iVar6 * 4) + 0xc) + -0x14 + uVar10 * 0x14);
              iVar8 = piVar7[1] - *piVar7 >> 2;
LAB_00a74d1b: ;
              if (iVar8 != 0) {
                if (uVar10 < 0xf) {
                  piVar7 = *(int **)((int)this + 4);
                  pcVar5 = "%-20.20s descriptions = %4d\n";
                }
                else {
                  piVar7 = *(int **)((int)this + 4);
                  pcVar5 = "cmpt%02d               descriptions = %4d\n";
                }
                FUN_00841000(piVar7,pcVar5);
              }
            }
            uVar10 = uVar10 + 1;
          } while ((int)uVar10 < 0x40);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < (int)uStack_b4);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 0x13 & 1) != 0) {
    piStack_b0 = (int *)&_Src_01667bac;
    piStack_ac = (int *)&_Src_01667bac;
    puStack_a8 = &DAT_01667bad;
    EA_ArgScript_Sprintf(&piStack_b0,"Manager version: %d,  Script version: %d");
    FUN_00841000(*(int **)((int)this + 4),&DAT_013f47c4);
    if ((1 < (int)puStack_a8 - (int)piStack_b0) && (piStack_b0 != (int *)0x0)) {
      FUN_00f47380((int)piStack_b0);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 0x14 & 1) != 0) {
    iVar8 = *(int *)(*(int *)((int)this + 0x10) + 0x30) -
            *(int *)(*(int *)((int)this + 0x10) + 0x2c) >> 2;
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        piVar7 = *(int **)(*(int *)(*(int *)((int)this + 0x10) + 0x2c) + iVar6 * 4);
        if ((piVar7 != (int *)0x0) && (cVar2 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7)), cVar2 != '\0')) {
          FUN_00841000(*(int **)((int)this + 4),"compiled 0x%08x\n");
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
  }
  if ((*(uint *)((int)this + 0x84) >> 0x15 & 1) != 0) {
    piVar7 = *(int **)(*(int *)((int)this + 0x10) + 0x48);
    if ((piVar7 == (int *)0x0) ||
       (cVar2 = (**(code **)(*piVar7 + 8))((void *)(piVar7), 0x11,*(undefined4 *)((int)this + 0xfc),&piStack_f0),
       cVar2 == '\0')) {
      piVar7 = *(int **)((int)this + 4);
      pcVar5 = "No such collection: %s\n";
    }
    else {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)));
      piVar7 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), piStack_f0,piStack_ec);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        (**(code **)(**(int **)((int)this + 0x10) + 100))((void *)(*(int *)((int)this + 0x10)), piVar7);
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
        goto LAB_00a74ebd;
      }
      piVar7 = *(int **)((int)this + 4);
      pcVar5 = "Couldn\'t load effect collection: %s\n";
    }
    FUN_00841000(piVar7,pcVar5);
  }
LAB_00a74ebd: ;
  if ((*(uint *)((int)this + 0x84) >> 0x16 & 1) != 0) {
    piVar7 = *(int **)(*(int *)((int)this + 0x10) + 0x48);
    if ((piVar7 == (int *)0x0) ||
       (cVar2 = (**(code **)(*piVar7 + 8))((void *)(piVar7), 0x11,*(undefined4 *)((int)this + 0xfc),&piStack_f0),
       cVar2 == '\0')) {
      piVar7 = *(int **)((int)this + 4);
      pcVar5 = "No such collection: %s\n";
    }
    else {
      piVar7 = (int *)(**(code **)(**(int **)((int)this + 0x10) + 0x14))((void *)(*(int *)((int)this + 0x10)));
      piVar7 = (int *)(**(code **)(*piVar7 + 0x10))((void *)(piVar7), piStack_f0,piStack_ec);
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
        cVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x68))((void *)(*(int *)((int)this + 0x10)), piVar7);
        if (cVar2 == '\0') {
          FUN_00841000(*(int **)((int)this + 4),"Collection not loaded: %s\n");
        }
        (**(code **)(*piVar7 + 4))((void *)(piVar7));
        goto LAB_00a74f7c;
      }
      piVar7 = *(int **)((int)this + 4);
      pcVar5 = "Couldn\'t unload collection: %s\n";
    }
    FUN_00841000(piVar7,pcVar5);
  }
LAB_00a74f7c: ;
  uVar10 = *(uint *)((int)this + 0x84) >> 0x17;
  if ((uVar10 & 1) != 0) {
    iVar6 = *(int *)((int)this + 0x10);
    uVar10 = iVar6 + 0x2c;
    iVar8 = *(int *)(iVar6 + 0x30) - *(int *)(iVar6 + 0x2c) >> 2;
    iVar6 = 0;
    if (0 < iVar8) {
      do {
        iVar1 = *(int *)(*(int *)((int)this + 0x10) + 0x2c);
        uVar10 = iVar1 + iVar6 * 4;
        if (*(int *)(iVar1 + iVar6 * 4) != 0) {
          uVar10 = FUN_00841000(*(int **)((int)this + 4),"collection 0x%08x\n");
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 < iVar8);
    }
  }
  return uVar10;
}
#undef uStack_f4
#undef piStack_f0
#undef piStack_ec
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef pcStack_d0
#undef pcStack_cc
#undef puStack_c8
#undef piStack_c0
#undef auStack_bc
#undef bStack_b9
#undef piStack_b8
#undef uStack_b4
#undef piStack_b0
#undef piStack_ac
#undef puStack_a8
#undef puStack_a4
#undef puStack_a0
#undef pcStack_9c
#undef pcStack_98
#undef pcStack_94
#undef auStack_90

// FUN_00a74fd0 @ 0x00a74fd0 (SporeApp(V2).c:1039716)
undefined4 * FUN_00a74fd0(undefined4 param_1)
{
  void *this;
  undefined4 *puVar1;
  
  this = (void *)DoAllocateBuckets_e68c90(0x1a4,"Swarm",0);
  if (this != (void *)0x0) {
    puVar1 = EA_Swarm_cEffectCheat_cEffectCheat(this,param_1);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_00a75010 @ 0x00a75010 (SporeApp(V2).c:1039732)
undefined1 FUN_00a75010(int param_1)
{
  return *(undefined1 *)(param_1 + 0x1c);
}

// FUN_00a75120 @ 0x00a75120 (SporeApp(V2).c:1039791) [vcall_this]
void FUN_00a75120(int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(param_1 + 0x40);
  if (*(int *)(param_1 + 0x40) == 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))
              ((void *)(*(int *)(param_1 + 0x38)), *(undefined4 *)(param_1 + 0x30),(int *)(param_1 + 0x20),(int *)(param_1 + 0x24),
               piVar1);
    iVar2 = *(int *)(param_1 + 0x20);
    *piVar1 = *piVar1 + *(int *)(param_1 + 0x4c);
    *(float *)(param_1 + 0x28) =
         (float)(iVar2 + -1) / (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xc));
    *(int *)(param_1 + 0x44) = (1 << ((byte)*(undefined4 *)(param_1 + 0x48) & 0x1f)) * iVar2;
    *(float *)(param_1 + 0x2c) =
         (float)(*(int *)(param_1 + 0x24) + -1) /
         (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x10));
  }
  return;
}

// EA_Swarm_cColorImageMap_Start @ 0x00a751a0 (SporeApp(V2).c:1039816) [vcall_this]
void EA_Swarm_cColorImageMap_Start(int param_1)
{
  if (*(int *)(param_1 + 0x40) == 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))
              ((void *)(*(int *)(param_1 + 0x38)), *(undefined4 *)(param_1 + 0x30),(int *)(param_1 + 0x20),(int *)(param_1 + 0x24),
               param_1 + 0x40);
    *(float *)(param_1 + 0x28) =
         (float)(*(int *)(param_1 + 0x20) + -1) /
         (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xc));
    *(float *)(param_1 + 0x2c) =
         (float)(*(int *)(param_1 + 0x24) + -1) /
         (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x10));
  }
  return;
}

// EA_Swarm_cBitImageMap_Start @ 0x00a75200 (SporeApp(V2).c:1039835) [vcall_this]
void EA_Swarm_cBitImageMap_Start(int param_1)
{
  int iVar1;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))
              ((void *)(*(int *)(param_1 + 0x38)), *(undefined4 *)(param_1 + 0x30),(int *)(param_1 + 0x20),(int *)(param_1 + 0x24),
               param_1 + 0x40);
    iVar1 = *(int *)(param_1 + 0x20);
    *(float *)(param_1 + 0x28) =
         (float)(iVar1 + -1) / (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xc));
    *(int *)(param_1 + 0x44) = iVar1 + 7 >> 3;
    *(float *)(param_1 + 0x2c) =
         (float)(*(int *)(param_1 + 0x24) + -1) /
         (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x10));
  }
  return;
}

// EA_Swarm_cBitImageCubeMap_Start @ 0x00a75270 (SporeApp(V2).c:1039857) [vcall_this]
void EA_Swarm_cBitImageCubeMap_Start(int param_1)
{
  int iVar1;
  float fVar2;
  
  if (*(int *)(param_1 + 0x40) == 0) {
    (**(code **)(**(int **)(param_1 + 0x38) + 0x18))
              ((void *)(*(int *)(param_1 + 0x38)), *(undefined4 *)(param_1 + 0x30),(int *)(param_1 + 0x20),param_1 + 0x24,param_1 + 0x40
              );
    iVar1 = *(int *)(param_1 + 0x20);
    fVar2 = (float)(iVar1 + -1);
    *(int *)(param_1 + 0x44) = iVar1 + 7 >> 3;
    *(float *)(param_1 + 0x28) = fVar2 / (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0xc));
    *(float *)(param_1 + 0x2c) = fVar2 / (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x10));
  }
  return;
}

// FUN_00a752d0 @ 0x00a752d0 (SporeApp(V2).c:1039878)
void FUN_00a752d0(void *this, int param_1, undefined4 *param_2)
{
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x40) = *param_2;
    *(undefined4 *)((int)this + 0x44) = param_2[1];
    *(undefined4 *)((int)this + 0x48) = param_2[2];
    *(undefined4 *)((int)this + 0x4c) = param_2[3];
    return;
  }
  if (param_1 == 1) {
    *(undefined4 *)((int)this + 0x50) = *param_2;
    *(undefined4 *)((int)this + 0x54) = param_2[1];
    *(undefined4 *)((int)this + 0x58) = param_2[2];
    *(undefined4 *)((int)this + 0x5c) = param_2[3];
    return;
  }
  if (param_1 == 2) {
    *(undefined4 *)((int)this + 0x60) = *param_2;
    *(undefined4 *)((int)this + 100) = param_2[1];
    *(undefined4 *)((int)this + 0x68) = param_2[2];
    *(undefined4 *)((int)this + 0x6c) = param_2[3];
  }
  return;
}

// EA_Swarm_cMapOperation_SetMap @ 0x00a75340 (SporeApp(V2).c:1039906)
void EA_Swarm_cMapOperation_SetMap(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  if (param_1 == 0) {
    *(undefined4 *)((int)this + 0x28) = param_2;
    *(undefined4 *)((int)this + 0x2c) = param_3;
    return;
  }
  if (param_1 == 1) {
    *(undefined4 *)((int)this + 0x30) = param_2;
    *(undefined4 *)((int)this + 0x34) = param_3;
    return;
  }
  if (param_1 == 2) {
    *(undefined4 *)((int)this + 0x38) = param_2;
    *(undefined4 *)((int)this + 0x3c) = param_3;
  }
  return;
}

// FUN_00a753b0 @ 0x00a753b0 (SporeApp(V2).c:1039928) [ci_lift, unknown_ret]
undefined4 FUN_00a753b0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = param_3;
  if (param_2[2] < param_3[2] || param_2[2] == param_3[2]) {
    pfVar1 = param_2;
  }
  pfVar2 = param_2;
  if (param_3[1] <= param_2[1] && param_2[1] != param_3[1]) {
    pfVar2 = param_3;
  }
  if (*param_2 < *param_3 || *param_2 == *param_3) {
    param_3 = param_2;
  }
  *param_1 = *param_3;
  param_1[1] = pfVar2[1];
  param_1[2] = pfVar1[2];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a75410 @ 0x00a75410 (SporeApp(V2).c:1039953) [ci_lift, unknown_ret]
undefined4 FUN_00a75410_ghidra(float *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = param_3;
  if (param_2[3] < param_3[3] || param_2[3] == param_3[3]) {
    pfVar1 = param_2;
  }
  pfVar2 = param_3;
  if (param_2[2] < param_3[2] || param_2[2] == param_3[2]) {
    pfVar2 = param_2;
  }
  pfVar3 = param_2;
  if (param_3[1] <= param_2[1] && param_2[1] != param_3[1]) {
    pfVar3 = param_3;
  }
  if (*param_2 < *param_3 || *param_2 == *param_3) {
    param_3 = param_2;
  }
  *param_1 = *param_3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar2[2];
  param_1[3] = pfVar1[3];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a75480 @ 0x00a75480 (SporeApp(V2).c:1039984) [ci_lift, unknown_ret]
undefined4 FUN_00a75480_ghidra(float *param_1, float *param_2, float *param_3)
{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  
  pfVar1 = param_3;
  if (param_3[3] < param_2[3] || param_3[3] == param_2[3]) {
    pfVar1 = param_2;
  }
  pfVar2 = param_3;
  if (param_3[2] < param_2[2] || param_3[2] == param_2[2]) {
    pfVar2 = param_2;
  }
  pfVar3 = param_2;
  if (param_2[1] <= param_3[1] && param_3[1] != param_2[1]) {
    pfVar3 = param_3;
  }
  if (*param_3 < *param_2 || *param_3 == *param_2) {
    param_3 = param_2;
  }
  *param_1 = *param_3;
  param_1[1] = pfVar3[1];
  param_1[2] = pfVar2[2];
  param_1[3] = pfVar1[3];
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_Swarm_cColorImageMap_SampleColorAlpha @ 0x00a754f0 (SporeApp(V2).c:1040017)
void EA_Swarm_cColorImageMap_SampleColorAlpha(void *this, float *param_1, int param_2, int param_3)
{
  uint uVar1;
  
  uVar1 = *(uint *)(*(int *)((int)this + 0x40) +
                   (*(int *)((int)this + 0x20) * param_3 + param_2) * 4);
  *param_1 = (float)(uVar1 >> 0x10 & 0xff);
  param_1[1] = (float)(uVar1 >> 8 & 0xff);
  param_1[2] = (float)(uVar1 & 0xff);
  param_1[3] = (float)(uVar1 >> 0x18);
  return;
}

// FUN_00a75560 @ 0x00a75560 (SporeApp(V2).c:1040033)
void FUN_00a75560(float *param_1, int *param_2, float *param_3, float *param_4)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = *param_1;
  fVar2 = ABS(fVar6);
  fVar7 = param_1[1];
  fVar4 = ABS(fVar7);
  fVar1 = param_1[2];
  fVar3 = ABS(fVar1);
  if ((fVar3 < fVar2) || (fVar3 < fVar4)) {
    if (fVar4 < fVar2) {
      fVar6 = fVar1 / fVar2;
      fVar7 = fVar7 / *param_1;
      iVar5 = 4;
      if (*param_1 < 0.0) {
        iVar5 = 5;
      }
      *param_2 = iVar5;
      if (iVar5 == 4) {
        fVar6 = -fVar6;
        fVar7 = -fVar7;
      }
    }
    else {
      fVar6 = fVar6 / fVar4;
      fVar7 = fVar1 / param_1[1];
      iVar5 = 3;
      if (param_1[1] < 0.0) {
        iVar5 = 1;
      }
      *param_2 = iVar5;
    }
  }
  else {
    fVar6 = -(fVar6 / param_1[2]);
    fVar7 = fVar7 / fVar3;
    if (param_1[2] < 0.0) {
      *param_2 = 2;
    }
    else {
      *param_2 = 0;
    }
  }
  *param_3 = (fVar6 + 1.0) * 0.5;
  *param_4 = (fVar7 + 1.0) * 0.5;
  return;
}

// FUN_00a756d0 @ 0x00a756d0 (SporeApp(V2).c:1040091) [ci_lift, regvars, stackref, vcall_this]
float * FUN_00a756d0_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  undefined4 stack0xfffffff0;
  float *pfVar1;
  float *pfStack_8;
  float fStack_4;
  
  (**(code **)(*(int *)this + 0x20))((void *)(this), param_2);
  pfVar1 = (float *)(**(code **)(*(int *)this + 0x24))((void *)(this), &stack0xfffffff0,param_2);
  *pfStack_8 = *pfVar1 * fStack_4;
  pfStack_8[1] = pfVar1[1] * fStack_4;
  pfStack_8[2] = fStack_4 * pfVar1[2];
  return pfStack_8;
}

// FUN_00a75750 @ 0x00a75750 (SporeApp(V2).c:1040108) [ci_lift, unknown_ret]
undefined4 FUN_00a75750_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)this + 0xc);
  uVar2 = *(undefined4 *)((int)this + 0x14);
  uVar3 = *(undefined4 *)((int)this + 0x10);
  param_1[3] = *(undefined4 *)((int)this + 0x18);
  param_1[4] = 0;
  *param_1 = uVar1;
  param_1[5] = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a75960 @ 0x00a75960 (SporeApp(V2).c:1040191) [frame]
float10 FUN_00a75960(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float10 fVar7;
  float10 fVar8;
  float fVar9;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00a75020(param_1,*param_2,param_2[1],&local_8,(int *)&param_2,&local_c,&local_4);
  iVar1 = *(int *)((int)param_1 + 0x40);
  iVar2 = *(int *)((int)param_1 + 0x44) * (int)param_2;
  bVar3 = (byte)*(undefined4 *)((int)param_1 + 0x48);
  iVar5 = local_8 << (bVar3 & 0x1f);
  fVar9 = (float)*(byte *)(iVar1 + iVar2 + iVar5);
  iVar4 = ((int)param_2 + 1) * *(int *)((int)param_1 + 0x44);
  iVar6 = local_8 + 1 << (bVar3 & 0x1f);
  fVar7 = (float10)*(byte *)(iVar6 + iVar1 + iVar2);
  fVar8 = (float10)(((float)*(byte *)(iVar4 + iVar1 + iVar5) - fVar9) * local_c + fVar9);
  return (((((float10)*(byte *)(iVar6 + iVar4 + iVar1) - fVar7) * (float10)local_c + fVar7) - fVar8)
          * (float10)local_4 + fVar8) * (float10)0.003921569;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a75a30 @ 0x00a75a30 (SporeApp(V2).c:1040223) [ci_lift, frame]
void FUN_00a75a30_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x20);
  byte bVar1;
  int iVar2;
  float *pfVar3;
  float **ppfVar4;
  float **ppfVar5;
  float **ppfVar6;
  float **ppfVar7;
  int iVar8;
  byte bVar9;
  float **ppfVar10;
  float **ppfVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
#define local_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
#define local_8 GHIDRA_FVAR(float *, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00a75020(this,*param_2,param_2[1],(int *)&param_2,(int *)&local_18,&local_4,&local_14);
  pfVar3 = local_18;
  local_1c = (float *)0x0;
  ppfVar4 = &param_2;
  if ((int)param_2 + -1 < 1) {
    ppfVar4 = &local_1c;
  }
  local_c = *ppfVar4;
  local_1c = (float *)(*(int *)((int)this + 0x20) + -1);
  ppfVar10 = &param_2;
  if ((int)local_1c <= (int)param_2 + 1) {
    ppfVar10 = &local_1c;
  }
  local_10 = *ppfVar10;
  ppfVar5 = &param_2;
  if ((int)local_1c <= (int)param_2 + 2) {
    ppfVar5 = &local_1c;
  }
  local_8 = *ppfVar5;
  iVar14 = (int)local_18 + -1;
  local_18 = (float *)0x0;
  ppfVar6 = &param_2;
  if (iVar14 < 1) {
    ppfVar6 = &local_18;
  }
  local_1c = *ppfVar6;
  local_18 = (float *)(*(int *)((int)this + 0x24) + -1);
  ppfVar11 = &param_2;
  if ((int)local_18 <= (int)pfVar3 + 1) {
    ppfVar11 = &local_18;
  }
  ppfVar7 = &param_2;
  if ((int)local_18 <= (int)pfVar3 + 2) {
    ppfVar7 = &local_18;
  }
  iVar15 = (int)param_2 << ((byte)*(undefined4 *)((int)this + 0x48) & 0x1f);
  iVar14 = *(int *)((int)this + 0x44);
  iVar8 = iVar14 * (int)pfVar3;
  iVar2 = *(int *)((int)this + 0x40);
  fVar23 = (float)*(byte *)(iVar8 + iVar15 + iVar2);
  iVar12 = iVar14 * (int)*ppfVar6;
  iVar14 = iVar14 * (int)*ppfVar11;
  iVar13 = *(int *)((int)this + 0x44) * (int)*ppfVar7;
  fVar24 = (float)*(byte *)(iVar2 + iVar15 + iVar14);
  bVar9 = (byte)*(undefined4 *)((int)this + 0x48);
  iVar16 = (int)*ppfVar10 << (bVar9 & 0x1f);
  fVar17 = fVar24 - (float)*(byte *)(iVar12 + iVar15 + iVar2);
  fVar21 = (float)*(byte *)(iVar2 + iVar8 + iVar16);
  fVar17 = (((float)*(byte *)(iVar15 + iVar13 + iVar2) - fVar23) - fVar17) * local_14 + fVar17;
  fVar18 = (float)*(byte *)(iVar2 + iVar16 + iVar14);
  iVar15 = (int)*ppfVar4 << (bVar9 & 0x1f);
  fVar20 = fVar18 - (float)*(byte *)(iVar2 + iVar12 + iVar16);
  iVar12 = (int)*ppfVar5 << ((byte)*(undefined4 *)((int)this + 0x48) & 0x1f);
  fVar22 = fVar21 - (float)*(byte *)(iVar8 + iVar15 + iVar2);
  bVar9 = *(byte *)(iVar2 + iVar12 + iVar14);
  fVar22 = (((float)*(byte *)(iVar8 + iVar12 + iVar2) - fVar23) - fVar22) * local_4 + fVar22;
  fVar18 = fVar18 - (float)*(byte *)(iVar15 + iVar14 + iVar2);
  bVar1 = *(byte *)(iVar16 + iVar13 + iVar2);
  fVar23 = *(float *)((int)this + 0x28);
  fVar19 = *(float *)((int)this + 0x2c);
  param_1[2] = 255.0;
  fVar18 = ((((((float)bVar9 - fVar24) - fVar18) * local_4 + fVar18) - fVar22) * local_14 + fVar22)
           * fVar23 * -0.5;
  *param_1 = fVar18;
  fVar19 = ((((((float)bVar1 - fVar21) - fVar20) * local_14 + fVar20) - fVar17) * local_4 + fVar17)
           * fVar19 * -0.5;
  param_1[1] = fVar19;
  fVar23 = 1.0 / SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  *param_1 = fVar18 * fVar23;
  param_1[2] = fVar23 * 255.0;
  param_1[1] = fVar19 * fVar23;
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00a75d00 @ 0x00a75d00 (SporeApp(V2).c:1040334) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00a75d00_ghidra(void *this, undefined4 param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define pfStack_4 GHIDRA_FVAR(float *, 0x4)
  
  (**(code **)(*(int *)this + 0x2c))((void *)(this), &local_10,param_2);
  fVar4 = local_10 * 2.0 - 1.0;
  fVar2 = fStack_18 * 2.0 - 1.0;
  fVar3 = fStack_14 * 2.0 - 1.0;
  fVar1 = 1.0 / SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar4 * fVar4 + 1e-08);
  *pfStack_4 = fStack_c * fVar1 * fVar2;
  pfStack_4[1] = fStack_c * fVar1 * fVar3;
  pfStack_4[2] = fStack_c * fVar1 * fVar4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef fStack_18
#undef fStack_14
#undef local_10
#undef fStack_c
#undef pfStack_4

// FUN_00a75dd0 @ 0x00a75dd0 (SporeApp(V2).c:1040360) [ci_lift, frame, unknown_ret]
undefined4 FUN_00a75dd0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x40);
  float fVar1;
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00a75020(this,*param_2,param_2[1],&local_38,&local_3c,(float *)&param_2,&local_34);
  EA_Swarm_cColorImageMap_SampleColorAlpha(this,&local_20,local_38,local_3c);
  EA_Swarm_cColorImageMap_SampleColorAlpha(this,&local_30,local_38,local_3c + 1);
  local_24 = (local_24 - local_14) * ghidra_p2f((void *)(param_2)) + local_14;
  local_30 = (local_30 - local_20) * ghidra_p2f((void *)(param_2)) + local_20;
  local_2c = (local_2c - local_1c) * ghidra_p2f((void *)(param_2)) + local_1c;
  local_28 = (local_28 - local_18) * ghidra_p2f((void *)(param_2)) + local_18;
  EA_Swarm_cColorImageMap_SampleColorAlpha(this,&local_20,local_38 + 1,local_3c);
  EA_Swarm_cColorImageMap_SampleColorAlpha(this,&local_10,local_38 + 1,local_3c + 1);
  fVar1 = ((((local_10 - local_20) * ghidra_p2f((void *)(param_2)) + local_20) - local_30) * local_34 + local_30) *
          0.003937008;
  param_1[1] = ((((local_c - local_1c) * ghidra_p2f((void *)(param_2)) + local_1c) - local_2c) * local_34 +
               local_2c) * 0.003937008;
  param_1[2] = ((((local_8 - local_18) * ghidra_p2f((void *)(param_2)) + local_18) - local_28) * local_34 +
               local_28) * 0.003937008;
  *param_1 = fVar1;
  param_1[3] = ((((local_4 - local_14) * ghidra_p2f((void *)(param_2)) + local_14) - local_24) * local_34 +
               local_24) * 0.003937008;
  if (fVar1 <= 0.0) {
    fVar1 = 0.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  *param_1 = fVar1;
  fVar1 = param_1[1];
  if (param_1[1] <= 0.0) {
    fVar1 = 0.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  param_1[1] = fVar1;
  fVar1 = param_1[2];
  if (param_1[2] <= 0.0) {
    fVar1 = 0.0;
  }
  if (1.0 <= fVar1) {
    fVar1 = 1.0;
  }
  param_1[2] = fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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

// FUN_00a76110 @ 0x00a76110 (SporeApp(V2).c:1040456) [frame]
float10 FUN_00a76110(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int iVar2;
  int iVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00a75020(param_1,*param_2,param_2[1],&local_8,&local_c,(float *)&param_2,&local_4);
  iVar2 = *(int *)((int)param_1 + 0x40);
  iVar3 = *(int *)((int)param_1 + 0x20) * local_c + local_8;
  iVar1 = iVar2 + ((local_c + 1) * *(int *)((int)param_1 + 0x20) + local_8) * 4;
  fVar6 = (float)*(byte *)(iVar2 + 3 + iVar3 * 4);
  fVar4 = (float10)*(byte *)(iVar2 + iVar3 * 4 + 7);
  fVar5 = (float10)(((float)*(byte *)(iVar1 + 3) - fVar6) * ghidra_p2f((void *)(param_2)) + fVar6);
  return (((((float10)*(byte *)(iVar1 + 7) - fVar4) * (float10)ghidra_p2f((void *)(param_2)) + fVar4) - fVar5) *
          (float10)local_4 + fVar5) * (float10)0.003921569;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a76240 @ 0x00a76240 (SporeApp(V2).c:1040482) [ci_lift, frame, unknown_ret]
undefined4 FUN_00a76240_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x40);
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(int, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define local_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00a75020(this,*param_2,param_2[1],&local_38,&local_3c,(float *)&param_2,&local_34);
  EA_Swarm_cColorImageMap_SampleColorAlpha(this,&local_20,local_38,local_3c);
  EA_Swarm_cColorImageMap_SampleColorAlpha(this,&local_30,local_38,local_3c + 1);
  local_24 = (local_24 - local_14) * ghidra_p2f((void *)(param_2)) + local_14;
  local_30 = (local_30 - local_20) * ghidra_p2f((void *)(param_2)) + local_20;
  local_2c = (local_2c - local_1c) * ghidra_p2f((void *)(param_2)) + local_1c;
  local_28 = (local_28 - local_18) * ghidra_p2f((void *)(param_2)) + local_18;
  EA_Swarm_cColorImageMap_SampleColorAlpha(this,&local_20,local_38 + 1,local_3c);
  EA_Swarm_cColorImageMap_SampleColorAlpha(this,&local_10,local_38 + 1,local_3c + 1);
  *param_1 = ((((local_10 - local_20) * ghidra_p2f((void *)(param_2)) + local_20) - local_30) * local_34 + local_30
             ) * 0.003921569;
  param_1[1] = ((((local_c - local_1c) * ghidra_p2f((void *)(param_2)) + local_1c) - local_2c) * local_34 +
               local_2c) * 0.003921569;
  param_1[2] = ((((local_8 - local_18) * ghidra_p2f((void *)(param_2)) + local_18) - local_28) * local_34 +
               local_28) * 0.003921569;
  param_1[3] = ((((local_4 - local_14) * ghidra_p2f((void *)(param_2)) + local_14) - local_24) * local_34 +
               local_24) * 0.003921569;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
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

// FUN_00a764c0 @ 0x00a764c0 (SporeApp(V2).c:1040553) [frame]
float10 FUN_00a764c0(void *param_1, float *param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  FUN_00a75020(param_1,*param_2,param_2[1],&local_c,(int *)&param_2,&local_8,&local_4);
  iVar1 = *(int *)((int)param_1 + 0x40);
  iVar3 = *(int *)((int)param_1 + 0x44) * (int)param_2;
  fVar6 = (float)(*(byte *)(iVar1 + (local_c >> 3) + iVar3) >> ((byte)local_c & 7) & 1);
  iVar4 = ((int)param_2 + 1) * *(int *)((int)param_1 + 0x44) + iVar1;
  iVar5 = local_c + 1 >> 3;
  bVar2 = (byte)(local_c + 1);
  fVar6 = ((float)(*(byte *)(iVar4 + (local_c >> 3)) >> ((byte)local_c & 7) & 1) - fVar6) * local_8
          + fVar6;
  fVar7 = (float)(*(byte *)(iVar5 + iVar1 + iVar3) >> (bVar2 & 7) & 1);
  if (0.5 < ((((float)(*(byte *)(iVar5 + iVar4) >> (bVar2 & 7) & 1) - fVar7) * local_8 + fVar7) -
            fVar6) * local_4 + fVar6) {
    return (float10)1.0;
  }
  return (float10)0.0;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00a765f0 @ 0x00a765f0 (SporeApp(V2).c:1040586) [ci_lift, frame]
void FUN_00a765f0_ghidra(void *this, float *param_1, float *param_2)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  float *pfVar3;
  float **ppfVar4;
  byte bVar5;
  byte bVar6;
  float **ppfVar7;
  int iVar8;
  byte bVar9;
  int iVar10;
  int iVar11;
  float **ppfVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(float *, 0x24)
#define local_20 GHIDRA_FVAR(float *, 0x20)
#define local_1c GHIDRA_FVAR(float *, 0x1c)
#define local_18 GHIDRA_FVAR(float *, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float *, 0x10)
#define local_c GHIDRA_FVAR(float *, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  FUN_00a75020(this,*param_2,param_2[1],&local_28,(int *)&local_1c,&local_8,&local_14);
  pfVar3 = local_1c;
  local_24 = (float *)0x0;
  ppfVar4 = &param_2;
  if (local_28 + -1 < 1) {
    ppfVar4 = &local_24;
  }
  local_10 = *ppfVar4;
  local_20 = (float *)(*(int *)((int)this + 0x20) + -1);
  local_24 = local_20;
  ppfVar4 = &param_2;
  if ((int)local_20 <= local_28 + 1) {
    ppfVar4 = &local_24;
  }
  local_24 = *ppfVar4;
  ppfVar4 = &param_2;
  if ((int)local_20 <= local_28 + 2) {
    ppfVar4 = &local_20;
  }
  local_c = *ppfVar4;
  iVar1 = (int)local_1c + -1;
  local_1c = (float *)0x0;
  ppfVar4 = &param_2;
  if (iVar1 < 1) {
    ppfVar4 = &local_1c;
  }
  local_18 = *ppfVar4;
  local_1c = (float *)(*(int *)((int)this + 0x24) + -1);
  ppfVar12 = &param_2;
  if ((int)local_1c <= (int)pfVar3 + 1) {
    ppfVar12 = &local_1c;
  }
  local_20 = *ppfVar12;
  ppfVar7 = &param_2;
  if ((int)local_1c <= (int)pfVar3 + 2) {
    ppfVar7 = &local_1c;
  }
  iVar11 = *(int *)((int)this + 0x44);
  iVar14 = iVar11 * (int)pfVar3;
  iVar2 = *(int *)((int)this + 0x40);
  bVar9 = (byte)local_28 & 7;
  iVar10 = local_28 >> 3;
  fVar20 = (float)(*(byte *)(iVar14 + iVar10 + iVar2) >> bVar9 & 1);
  iVar8 = iVar11 * (int)*ppfVar12;
  fVar21 = (float)(*(byte *)(iVar8 + iVar10 + iVar2) >> bVar9 & 1);
  iVar1 = iVar11 * (int)*ppfVar4 + iVar2;
  bVar9 = (byte)local_28 & 7;
  iVar13 = iVar11 * (int)*ppfVar7 + iVar2;
  fVar15 = fVar21 - (float)(*(byte *)(iVar1 + iVar10) >> bVar9 & 1);
  iVar11 = (int)local_24 >> 3;
  bVar5 = (byte)local_24 & 7;
  fVar18 = (float)(*(byte *)(iVar14 + iVar11 + iVar2) >> bVar5 & 1);
  fVar15 = (((float)(*(byte *)(iVar13 + iVar10) >> bVar9 & 1) - fVar20) - fVar15) * local_14 +
           fVar15;
  fVar16 = (float)(*(byte *)(iVar8 + iVar11 + iVar2) >> bVar5 & 1);
  bVar9 = (byte)local_24 & 7;
  bVar5 = (byte)local_10 & 7;
  fVar17 = fVar16 - (float)(*(byte *)(iVar1 + iVar11) >> bVar9 & 1);
  bVar6 = (byte)local_c & 7;
  fVar19 = fVar18 - (float)(*(byte *)(iVar14 + iVar2 + ((int)local_10 >> 3)) >> bVar5 & 1);
  fVar19 = (((float)(*(byte *)(iVar14 + iVar2 + ((int)local_c >> 3)) >> bVar6 & 1) - fVar20) -
           fVar19) * local_8 + fVar19;
  fVar16 = fVar16 - (float)(*(byte *)(iVar2 + iVar8 + ((int)local_10 >> 3)) >> bVar5 & 1);
  fVar16 = ((((((float)(*(byte *)(iVar2 + iVar8 + ((int)local_c >> 3)) >> bVar6 & 1) - fVar21) -
              fVar16) * local_8 + fVar16) - fVar19) * local_14 + fVar19) *
           *(float *)((int)local_4 + 0x28) * -0.5;
  fVar19 = ((((((float)(*(byte *)(iVar13 + iVar11) >> bVar9 & 1) - fVar18) - fVar17) * local_14 +
             fVar17) - fVar15) * local_8 + fVar15) * *(float *)((int)local_4 + 0x2c) * -0.5;
  *param_1 = fVar16;
  param_1[1] = fVar19;
  param_1[2] = 1.0;
  fVar15 = 1.0 / SQRT(*param_1 * *param_1 + param_1[1] * param_1[1] + param_1[2] * param_1[2]);
  param_1[2] = fVar15;
  *param_1 = fVar16 * fVar15;
  param_1[1] = fVar19 * fVar15;
  return;
}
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

// FUN_00a76a50 @ 0x00a76a50 (SporeApp(V2).c:1040731) [frame]
float10 FUN_00a76a50(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  float fVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00a75560(param_2,local_14,(float *)&param_2,&local_18);
  fVar3 = (float)*(int *)(param_1 + 0x20) * ghidra_p2f((void *)(param_2));
  iVar1 = (int)ROUND(fVar3);
  if (fVar3 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  local_18 = (float)*(int *)(param_1 + 0x20) * local_18;
  iVar2 = (int)ROUND(local_18);
  if (local_18 < (float)iVar2) {
    iVar2 = iVar2 + -1;
  }
  if (0.5 < (float)(*(byte *)((*(int *)(param_1 + 0x20) * local_14[0] + iVar2) *
                              *(int *)(param_1 + 0x44) + (iVar1 >> 3) + *(int *)(param_1 + 0x40)) >>
                    ((byte)iVar1 & 7) & 1)) {
    return (float10)1.0;
  }
  return (float10)0.0;
}
#undef local_18
#undef local_14

// FUN_00a76c20 @ 0x00a76c20 (SporeApp(V2).c:1040790) [frame]
float10 FUN_00a76c20(int param_1, float *param_2)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  float fVar3;
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_00a75560(param_2,local_14,(float *)&param_2,&local_18);
  fVar3 = (float)*(int *)(param_1 + 0x20) * ghidra_p2f((void *)(param_2));
  iVar1 = (int)ROUND(fVar3);
  if (fVar3 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  local_18 = (float)*(int *)(param_1 + 0x20) * local_18;
  iVar2 = (int)ROUND(local_18);
  if (local_18 < (float)iVar2) {
    iVar2 = iVar2 + -1;
  }
  return (float10)*(byte *)((*(int *)(param_1 + 0x20) * local_14[0] + iVar2) *
                            *(int *)(param_1 + 0x20) + *(int *)(param_1 + 0x40) + iVar1) *
         (float10)0.003921569;
}
#undef local_18
#undef local_14

// FUN_00a76cf0 @ 0x00a76cf0 (SporeApp(V2).c:1040817)
#undef DAT_01676da0
#undef DAT_01676da4
#undef DAT_01676da8
#undef DAT_01676dac
#define DAT_01676da0 (*(float *)GIMG(0x1676da0))
#define DAT_01676da4 (*(float *)GIMG(0x1676da4))
#define DAT_01676da8 (*(float *)GIMG(0x1676da8))
#define DAT_01676dac (*(float *)GIMG(0x1676dac))
void FUN_00a76cf0(undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01457610;
  param_1[1] = &PTR_LAB_0145760c;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 1;
  param_1[10] = 0xffffffff;
  param_1[0xb] = 0xffffffff;
  param_1[0xc] = 0xffffffff;
  param_1[0xd] = 0xffffffff;
  param_1[0xe] = 0xffffffff;
  param_1[0xf] = 0xffffffff;
  param_1[0x10] = DAT_01676da0;
  param_1[0x11] = DAT_01676da4;
  param_1[0x12] = DAT_01676da8;
  param_1[0x13] = DAT_01676dac;
  param_1[0x14] = DAT_01676da0;
  param_1[0x15] = DAT_01676da4;
  param_1[0x16] = DAT_01676da8;
  param_1[0x17] = DAT_01676dac;
  param_1[0x18] = DAT_01676da0;
  param_1[0x19] = DAT_01676da4;
  param_1[0x1a] = DAT_01676da8;
  uVar1 = DAT_01676dac;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1b] = uVar1;
  param_1[0x1f] = 0;
  return;
}
#undef DAT_01676da0
#undef DAT_01676da4
#undef DAT_01676da8
#undef DAT_01676dac
#define DAT_01676da0 (*(undefined4 *)GIMG(0x1676da0))
#define DAT_01676da4 (*(undefined4 *)GIMG(0x1676da4))
#define DAT_01676da8 (*(undefined4 *)GIMG(0x1676da8))
#define DAT_01676dac (*(undefined4 *)GIMG(0x1676dac))

// EA_Swarm_cMapOperation_Start @ 0x00a76df0 (SporeApp(V2).c:1040857) [vcall_this]
void EA_Swarm_cMapOperation_Start(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    if ((*(uint *)(param_1 + 0x28) & *(uint *)(param_1 + 0x2c)) != 0xffffffff) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x7c) + 0x2c))
                                ((void *)(*(int *)(param_1 + 0x7c)), *(uint *)(param_1 + 0x28),*(uint *)(param_1 + 0x2c));
      piVar1 = *(int **)(param_1 + 0x70);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x70) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    if ((*(uint *)(param_1 + 0x30) & *(uint *)(param_1 + 0x34)) != 0xffffffff) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x7c) + 0x2c))
                                ((void *)(*(int *)(param_1 + 0x7c)), *(uint *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
      piVar1 = *(int **)(param_1 + 0x74);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x74) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
    if ((*(uint *)(param_1 + 0x38) & *(uint *)(param_1 + 0x3c)) != 0xffffffff) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x7c) + 0x2c))
                                ((void *)(*(int *)(param_1 + 0x7c)), *(uint *)(param_1 + 0x38),*(uint *)(param_1 + 0x3c));
      piVar1 = *(int **)(param_1 + 0x78);
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *(int **)(param_1 + 0x78) = piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
    }
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 8))((void *)(*(int *)(param_1 + 0x70)));
  }
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 8))((void *)(*(int *)(param_1 + 0x74)));
  }
  if (*(int **)(param_1 + 0x78) == (int *)0x0) {
    return;
  }
                    // WARNING: Could not recover jumptable at 0x00a76eed. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(param_1 + 0x78) + 8))((void *)(*(int *)(param_1 + 0x78)));
  return;
}

// EA_Swarm_cMapOperation_Finish @ 0x00a76ef0 (SporeApp(V2).c:1040925) [vcall_this]
void EA_Swarm_cMapOperation_Finish(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x70) + 0xc))((void *)(*(int *)(param_1 + 0x70)));
  }
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x74) + 0xc))((void *)(*(int *)(param_1 + 0x74)));
  }
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x78) + 0xc))((void *)(*(int *)(param_1 + 0x78)));
  }
  piVar1 = (int *)(param_1 + 0x10);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 == 0) {
    piVar1 = *(int **)(param_1 + 0x70);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x74);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x74) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x78);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x78) = 0;
                    // WARNING: Could not recover jumptable at 0x00a76f61. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// EA_Swarm_cMapOperation_ModificationCount @ 0x00a76f70 (SporeApp(V2).c:1040966) [vcall_this]
int EA_Swarm_cMapOperation_ModificationCount(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (*(int **)(param_1 + 0x70) != (int *)0x0) {
    iVar2 = (**(code **)(**(int **)(param_1 + 0x70) + 0x10))((void *)(*(int *)(param_1 + 0x70)));
  }
  if (*(int **)(param_1 + 0x74) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x10))((void *)(*(int *)(param_1 + 0x74)));
    iVar2 = iVar2 + iVar1;
  }
  if (*(int **)(param_1 + 0x78) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x10))((void *)(*(int *)(param_1 + 0x78)));
    iVar2 = iVar2 + iVar1;
  }
  return iVar2;
}

// FUN_00a76fb0 @ 0x00a76fb0 (SporeApp(V2).c:1040989) [ci_lift, unknown_ret]
undefined4 FUN_00a76fb0_ghidra(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((int)this + 0x18);
  uVar2 = *(undefined4 *)((int)this + 0x20);
  uVar3 = *(undefined4 *)((int)this + 0x1c);
  param_1[3] = *(undefined4 *)((int)this + 0x24);
  param_1[4] = 0;
  *param_1 = uVar1;
  param_1[5] = 0;
  param_1[1] = uVar2;
  param_1[2] = uVar3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a77020 @ 0x00a77020 (SporeApp(V2).c:1041010) [vcall_this]
undefined4 FUN_00a77020(void *this, float *param_1)
{
  char cVar1;
  
  if ((*(int **)((int)this + 0x70) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x70) + 0x18))((void *)(*(int *)((int)this + 0x70)), param_1), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)((int)this + 0x74) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x74) + 0x18))((void *)(*(int *)((int)this + 0x74)), param_1), cVar1 == '\0')) {
    return 0;
  }
  if ((*(int **)((int)this + 0x78) != (int *)0x0) &&
     (cVar1 = (**(code **)(**(int **)((int)this + 0x78) + 0x18))((void *)(*(int *)((int)this + 0x78)), param_1), cVar1 == '\0')) {
    return 0;
  }
  if ((((*(float *)((int)this + 0x18) <= *param_1) && (*param_1 < *(float *)((int)this + 0x20))) &&
      (*(float *)((int)this + 0x1c) <= param_1[1])) && (param_1[1] < *(float *)((int)this + 0x24)))
  {
    return 1;
  }
  return 0;
}

// EA_Swarm_cMapOperation_InWorldSpace @ 0x00a770a0 (SporeApp(V2).c:1041037) [vcall_this]
undefined4 EA_Swarm_cMapOperation_InWorldSpace(int param_1)
{
  char cVar1;
  
  if (*(int **)(param_1 + 0x70) == (int *)0x0) {
    if ((*(int *)(param_1 + 0x74) == 0) && (*(int *)(param_1 + 0x78) == 0)) {
      return 0;
    }
  }
  else {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x70) + 0x1c))((void *)(*(int *)(param_1 + 0x70)));
    if (cVar1 == '\0') {
      return 0;
    }
  }
  if (((*(int **)(param_1 + 0x74) == (int *)0x0) ||
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x74) + 0x1c))((void *)(*(int *)(param_1 + 0x74))), cVar1 != '\0')) &&
     ((*(int **)(param_1 + 0x78) == (int *)0x0 ||
      (cVar1 = (**(code **)(**(int **)(param_1 + 0x78) + 0x1c))((void *)(*(int *)(param_1 + 0x78))), cVar1 != '\0')))) {
    return 1;
  }
  return 0;
}

// FUN_00a77100 @ 0x00a77100 (SporeApp(V2).c:1041064) [ci_lift, frame, vcall_this]
float10 FUN_00a77100_ghidra(int param_1, double param_2_)
{
  GHIDRA_FRAME(0x8);
  float param_2 = (float)param_2_;
  float fVar1;
  float *pfVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  fVar1 = param_2;
  if (*(int **)(param_1 + 0x70) == (int *)0x0) {
    param_2 = *(float *)(param_1 + 0x40);
    fVar3 = (float10)param_2;
  }
  else {
    fVar3 = (float10)(**(code **)(**(int **)(param_1 + 0x70) + 0x20))((void *)(*(int *)(param_1 + 0x70)), param_2);
    param_2 = (float)fVar3;
  }
  if (*(int **)(param_1 + 0x74) == (int *)0x0) {
    fStack_8 = *(float *)(param_1 + 0x50);
    fVar4 = (float10)*(float *)(param_1 + 0x50);
  }
  else {
    fVar4 = (float10)(**(code **)(**(int **)(param_1 + 0x74) + 0x20))((void *)(*(int *)(param_1 + 0x74)), fVar1);
    fStack_8 = (float)fVar4;
    fVar3 = (float10)param_2;
  }
  if (*(int **)(param_1 + 0x78) == (int *)0x0) {
    fStack_4 = *(float *)(param_1 + 0x60);
    fVar5 = (float10)*(float *)(param_1 + 0x60);
  }
  else {
    fVar5 = (float10)(**(code **)(**(int **)(param_1 + 0x78) + 0x20))((void *)(*(int *)(param_1 + 0x78)), fVar1);
    fVar4 = (float10)fStack_8;
    fVar3 = (float10)param_2;
  }
  switch(*(undefined4 *)(param_1 + 0x14)) {
  case 0: ;
    return fVar3;
  case 1: ;
    return fVar4 + fVar3;
  case 2: ;
    return fVar4 * fVar3;
  case 3: ;
    return fVar3 - fVar4;
  case 4: ;
    pfVar2 = &fStack_8;
    if (param_2 <= fStack_8) {
      pfVar2 = &param_2;
    }
    break;
  case 5: ;
    pfVar2 = &fStack_8;
    if (fStack_8 <= param_2) {
      return (float10)param_2;
    }
    break;
  case 6: ;
    return fVar5 + fVar4 * fVar3;
  default: ;
    return (float10)0;
  }
  return (float10)*pfVar2;
}
#undef fStack_8
#undef fStack_4

// FUN_00a775a0 @ 0x00a775a0 (SporeApp(V2).c:1041133) [frame, vcall_this]
float * FUN_00a775a0(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x30);
  float *pfVar1;
#define local_30 GHIDRA_FVAR(float, 0x30)
#define local_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define auStack_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  if (*(int **)((int)this + 0x70) == (int *)0x0) {
    local_30 = *(float *)((int)this + 0x40);
    local_2c = *(float *)((int)this + 0x44);
    local_28 = *(float *)((int)this + 0x48);
  }
  else {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x70) + 0x28))((void *)(*(int *)((int)this + 0x70)), &local_18,param_2);
    local_30 = *pfVar1;
    local_2c = pfVar1[1];
    local_28 = pfVar1[2];
  }
  if (*(int **)((int)this + 0x74) == (int *)0x0) {
    fStack_24 = *(float *)((int)this + 0x50);
    fStack_20 = *(float *)((int)this + 0x54);
    fStack_1c = *(float *)((int)this + 0x58);
  }
  else {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x74) + 0x28))((void *)(*(int *)((int)this + 0x74)), &local_18,param_2);
    fStack_24 = *pfVar1;
    fStack_20 = pfVar1[1];
    fStack_1c = pfVar1[2];
  }
  if (*(int **)((int)this + 0x78) == (int *)0x0) {
    local_18 = *(float *)((int)this + 0x60);
    fStack_14 = *(float *)((int)this + 100);
    fStack_10 = *(float *)((int)this + 0x68);
  }
  else {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x78) + 0x28))((void *)(*(int *)((int)this + 0x78)), auStack_c,param_2);
    local_18 = *pfVar1;
    fStack_14 = pfVar1[1];
    fStack_10 = pfVar1[2];
  }
  switch(*(undefined4 *)((int)this + 0x14)) {
  case 0: ;
    *param_1 = local_30;
    param_1[1] = local_2c;
    param_1[2] = local_28;
    return param_1;
  case 1: ;
    *param_1 = fStack_24 + local_30;
    param_1[1] = fStack_20 + local_2c;
    param_1[2] = fStack_1c + local_28;
    return param_1;
  case 2: ;
    *param_1 = fStack_24 * local_30;
    param_1[1] = fStack_20 * local_2c;
    param_1[2] = fStack_1c * local_28;
    return param_1;
  case 3: ;
    *param_1 = local_30 - fStack_24;
    param_1[1] = local_2c - fStack_20;
    param_1[2] = local_28 - fStack_1c;
    return param_1;
  case 4: ;
    FUN_00a753b0(param_1,&local_30,&fStack_24);
    return param_1;
  case 5: ;
    FUN_006e6e30(param_1,&local_30,&fStack_24);
    return param_1;
  case 6: ;
    *param_1 = fStack_24 * local_30 + local_18;
    param_1[1] = fStack_14 + fStack_20 * local_2c;
    param_1[2] = fStack_10 + fStack_1c * local_28;
    return param_1;
  default: ;
    *param_1 = DAT_01676d7c;
    param_1[1] = DAT_01676d80;
    param_1[2] = DAT_01676d84;
    return param_1;
  }
}
#undef local_30
#undef local_2c
#undef local_28
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef fStack_14
#undef fStack_10
#undef auStack_c

// FUN_00a77830 @ 0x00a77830 (SporeApp(V2).c:1041223) [frame, vcall_this]
#undef DAT_01676da0
#undef DAT_01676da4
#undef DAT_01676da8
#undef DAT_01676dac
#define DAT_01676da0 (*(float *)GIMG(0x1676da0))
#define DAT_01676da4 (*(float *)GIMG(0x1676da4))
#define DAT_01676da8 (*(float *)GIMG(0x1676da8))
#define DAT_01676dac (*(float *)GIMG(0x1676dac))
float * FUN_00a77830(void *this, float *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(float, 0x38)
#define local_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
#define auStack_10 GHIDRA_FARR(undefined1, [16], 0x10)
  
  if (*(int **)((int)this + 0x70) == (int *)0x0) {
    local_40 = *(float *)((int)this + 0x40);
    local_3c = *(float *)((int)this + 0x44);
    local_38 = *(float *)((int)this + 0x48);
    local_34 = *(float *)((int)this + 0x4c);
  }
  else {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x70) + 0x2c))((void *)(*(int *)((int)this + 0x70)), &local_20,param_2);
    local_40 = *pfVar1;
    local_3c = pfVar1[1];
    local_38 = pfVar1[2];
    local_34 = pfVar1[3];
  }
  if (*(int **)((int)this + 0x74) == (int *)0x0) {
    fStack_30 = *(float *)((int)this + 0x50);
    fStack_2c = *(float *)((int)this + 0x54);
    fStack_28 = *(float *)((int)this + 0x58);
    fStack_24 = *(float *)((int)this + 0x5c);
  }
  else {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x74) + 0x2c))((void *)(*(int *)((int)this + 0x74)), &local_20,param_2);
    fStack_30 = *pfVar1;
    fStack_2c = pfVar1[1];
    fStack_28 = pfVar1[2];
    fStack_24 = pfVar1[3];
  }
  if (*(int **)((int)this + 0x78) == (int *)0x0) {
    local_20 = *(float *)((int)this + 0x60);
    fStack_1c = *(float *)((int)this + 100);
    fStack_18 = *(float *)((int)this + 0x68);
    fStack_14 = *(float *)((int)this + 0x6c);
  }
  else {
    pfVar1 = (float *)(**(code **)(**(int **)((int)this + 0x78) + 0x2c))((void *)(*(int *)((int)this + 0x78)), auStack_10,param_2);
    local_20 = *pfVar1;
    fStack_1c = pfVar1[1];
    fStack_18 = pfVar1[2];
    fStack_14 = pfVar1[3];
  }
  switch(*(undefined4 *)((int)this + 0x14)) {
  case 0: ;
    *param_1 = local_40;
    param_1[1] = local_3c;
    param_1[2] = local_38;
    param_1[3] = local_34;
    return param_1;
  case 1: ;
    *param_1 = fStack_30 + local_40;
    param_1[1] = fStack_2c + local_3c;
    param_1[2] = fStack_28 + local_38;
    param_1[3] = fStack_24 + local_34;
    return param_1;
  case 2: ;
    *param_1 = fStack_30 * local_40;
    param_1[1] = fStack_2c * local_3c;
    param_1[2] = fStack_28 * local_38;
    param_1[3] = fStack_24 * local_34;
    return param_1;
  case 3: ;
    *param_1 = local_40 - fStack_30;
    param_1[1] = local_3c - fStack_2c;
    param_1[2] = local_38 - fStack_28;
    param_1[3] = local_34 - fStack_24;
    return param_1;
  case 4: ;
    FUN_00a75410(param_1,&local_40,&fStack_30);
    return param_1;
  case 5: ;
    FUN_00a75480(param_1,&local_40,&fStack_30);
    return param_1;
  case 6: ;
    *param_1 = fStack_30 * local_40 + local_20;
    param_1[1] = fStack_1c + fStack_2c * local_3c;
    param_1[2] = fStack_18 + fStack_28 * local_38;
    param_1[3] = fStack_14 + fStack_24 * local_34;
    return param_1;
  default: ;
    *param_1 = DAT_01676da0;
    param_1[1] = DAT_01676da4;
    param_1[2] = DAT_01676da8;
    param_1[3] = DAT_01676dac;
    return param_1;
  }
}
#undef local_40
#undef local_3c
#undef local_38
#undef local_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_24
#undef local_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14
#undef auStack_10
#undef DAT_01676da0
#undef DAT_01676da4
#undef DAT_01676da8
#undef DAT_01676dac
#define DAT_01676da0 (*(undefined4 *)GIMG(0x1676da0))
#define DAT_01676da4 (*(undefined4 *)GIMG(0x1676da4))
#define DAT_01676da8 (*(undefined4 *)GIMG(0x1676da8))
#define DAT_01676dac (*(undefined4 *)GIMG(0x1676dac))

// EA_Swarm_cMapOperation_Init @ 0x00a77b70 (SporeApp(V2).c:1041328) [vcall_this]
void EA_Swarm_cMapOperation_Init(void *this, undefined4 param_1, undefined4 *param_2, int *param_3)
{
  int *piVar1;
  
  *(undefined4 *)((int)this + 0x14) = param_1;
  *(undefined4 *)((int)this + 0x18) = *param_2;
  *(undefined4 *)((int)this + 0x1c) = param_2[1];
  *(undefined4 *)((int)this + 0x20) = param_2[2];
  *(undefined4 *)((int)this + 0x24) = param_2[3];
  piVar1 = *(int **)((int)this + 0x7c);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0x7c) = param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00a77bd0 @ 0x00a77bd0 (SporeApp(V2).c:1041353) [ci_lift, unknown_ret]
undefined4 FUN_00a77bd0_ghidra(undefined4 *param_1)
{
  param_1[3] = 0x40800000;
  param_1[4] = 0;
  *param_1 = 0xc0800000;
  param_1[5] = 0;
  param_1[1] = 0x40800000;
  param_1[2] = 0xc0800000;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00a77e00 @ 0x00a77e00 (SporeApp(V2).c:1041367)
void FUN_00a77e00(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01457640;
  param_1[1] = &PTR_LAB_01455a50;
  return;
}

// FUN_00a77e20 @ 0x00a77e20 (SporeApp(V2).c:1041379) [vcall_this]
void FUN_00a77e20(int *param_1, undefined4 param_2, uint param_3)
{
  int *piVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  
  uVar2 = param_3;
  piVar1 = param_1;
  FUN_0093a800(param_1,(uint *)(param_3 + 8),1,0);
  FUN_0093a780(piVar1,(uint *)&param_1,1,0);
  *(uint *)(uVar2 + 0x10) = (uint)param_1 & 0x3ff;
  FUN_0093a6c0(piVar1,&param_3,1);
  *(uint *)(uVar2 + 0x14) = param_3 & 0xff;
  FUN_0093a800(piVar1,(uint *)(uVar2 + 0x18),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), uVar2 + 0x20,0x10);
  FUN_0093a6c0(piVar1,uVar2 + 0x30,1);
  FUN_0093a6c0(piVar1,uVar2 + 0x31,1);
  puVar3 = (uint *)(uVar2 + 0x38);
  iVar5 = 4;
  do {
    iVar4 = iVar5;
    FUN_0093a800(piVar1,puVar3,1,0);
    puVar3 = puVar3 + 2;
    iVar5 = iVar4 + -1;
  } while (iVar5 != 0);
  iVar5 = uVar2 + 0x58;
  iVar4 = iVar4 + 3;
  do {
    (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar5,0x10);
    iVar5 = iVar5 + 0x10;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return;
}

// FUN_00a77ef0 @ 0x00a77ef0 (SporeApp(V2).c:1041419)
void FUN_00a77ef0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_FUN_01457670;
  param_1[1] = &PTR_LAB_014575d8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}

// FUN_00a77f50 @ 0x00a77f50 (SporeApp(V2).c:1041444) [vcall_this]
undefined4 * FUN_00a77f50(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014575dc;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014575d8;
  if ((*(int **)((int)this + 0x38) != (int *)0x0) && (*(char *)((int)this + 0x34) != '\0')) {
    (**(code **)(**(int **)((int)this + 0x38) + 0x1c))((void *)(*(int *)((int)this + 0x38)), *(undefined4 *)((int)this + 0x30));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00a77fa0 @ 0x00a77fa0 (SporeApp(V2).c:1041461)
void FUN_00a77fa0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_FUN_014576a0;
  param_1[1] = &PTR_LAB_014575d8;
  param_1[0x10] = 0;
  return;
}

// FUN_00a78000 @ 0x00a78000 (SporeApp(V2).c:1041483)
void FUN_00a78000(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_FUN_014576d0;
  param_1[1] = &PTR_LAB_014575d8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}

// FUN_00a78050 @ 0x00a78050 (SporeApp(V2).c:1041506)
void FUN_00a78050(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_FUN_01457700;
  param_1[1] = &PTR_LAB_014575d8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  return;
}

// FUN_00a780a0 @ 0x00a780a0 (SporeApp(V2).c:1041529)
void FUN_00a780a0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ef094;
  param_1[2] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0x3f800000;
  param_1[0xb] = 0x3f800000;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  *param_1 = &PTR_FUN_01457730;
  param_1[1] = &PTR_LAB_014575d8;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  return;
}
