/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0081db10 @ 0x0081db10 (SporeApp(V2).c:636032)
undefined4 * FUN_0081db10(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x31)) {
    FUN_0093dd80(this,0x31,0x20,param_1,0xc,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0xc;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081db80 @ 0x0081db80 (SporeApp(V2).c:636055)
undefined4 * FUN_0081db80(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x32)) {
    FUN_0093dd80(this,0x32,0x20,param_1,0xc,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x32;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0xc;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081dbf0 @ 0x0081dbf0 (SporeApp(V2).c:636078)
undefined4 * FUN_0081dbf0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x34)) {
    FUN_0093dd80(this,0x34,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081dc60 @ 0x0081dc60 (SporeApp(V2).c:636101)
undefined4 * FUN_0081dc60(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x33)) {
    FUN_0093dd80(this,0x33,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x33;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081dd40 @ 0x0081dd40 (SporeApp(V2).c:636147)
void * FUN_0081dd40(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x20;
  FUN_00422f40(this,param_1);
  return this;
}

// FUN_0081dd70 @ 0x0081dd70 (SporeApp(V2).c:636158)
void * FUN_0081dd70(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  FUN_006a3510(this,param_1);
  return this;
}

// FUN_0081dda0 @ 0x0081dda0 (SporeApp(V2).c:636169)
void * FUN_0081dda0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  FUN_006a3570(this,param_1);
  return this;
}

// FUN_0081ddd0 @ 0x0081ddd0 (SporeApp(V2).c:636180)
void * FUN_0081ddd0(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x33;
  FUN_0093dd80(this,0x33,0,param_1,0x10,1);
  return this;
}

// FUN_0081de00 @ 0x0081de00 (SporeApp(V2).c:636191)
void * FUN_0081de00(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x32;
  FUN_006a3610(this,param_1);
  return this;
}

// FUN_0081de30 @ 0x0081de30 (SporeApp(V2).c:636202)
void * FUN_0081de30(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  FUN_0093dd80(this,0x34,0,param_1,0x10,1);
  return this;
}

// FUN_0081de60 @ 0x0081de60 (SporeApp(V2).c:636213)
void FUN_0081de60(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013f6b3c,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[2];
        puVar1[2] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
        *(uint **)((int)_Dst + (uVar2 % param_1) * 4) = puVar1;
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

// FUN_0081e2b0 @ 0x0081e2b0 (SporeApp(V2).c:636423) [ci_lift, unknown_ret]
undefined4 FUN_0081e2b0_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01419d54;
  param_1[1] = &PTR_LAB_01419d44;
  param_1[3] = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0081e2e0 @ 0x0081e2e0 (SporeApp(V2).c:636437) [vcall_this]
undefined4 * FUN_0081e2e0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01419d54;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419d44;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0081e330 @ 0x0081e330 (SporeApp(V2).c:636455)
void * FUN_0081e330(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 1;
  FUN_0081d7a0(this,(void *)*param_1);
  return this;
}

// FUN_0081e360 @ 0x0081e360 (SporeApp(V2).c:636466)
void * FUN_0081e360(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 9;
  FUN_0081d800(this,(void *)*param_1);
  return this;
}

// FUN_0081e390 @ 0x0081e390 (SporeApp(V2).c:636477)
void * FUN_0081e390(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 10;
  FUN_00542b80(this,param_1);
  return this;
}

// FUN_0081e3c0 @ 0x0081e3c0 (SporeApp(V2).c:636488)
void * FUN_0081e3c0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 10;
  FUN_0081d870(this,(void *)*param_1);
  return this;
}

// FUN_0081e3f0 @ 0x0081e3f0 (SporeApp(V2).c:636499)
void * FUN_0081e3f0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  FUN_0081d8e0(this,(void *)*param_1);
  return this;
}

// FUN_0081e420 @ 0x0081e420 (SporeApp(V2).c:636510)
void * FUN_0081e420(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  FUN_0081d950(this,(void *)*param_1);
  return this;
}

// FUN_0081e450 @ 0x0081e450 (SporeApp(V2).c:636521)
void * FUN_0081e450(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  FUN_0081d9c0(this,(void *)*param_1);
  return this;
}

// FUN_0081e480 @ 0x0081e480 (SporeApp(V2).c:636532)
void * FUN_0081e480(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x20;
  FUN_0081da30(this,(void *)*param_1);
  return this;
}

// FUN_0081e4b0 @ 0x0081e4b0 (SporeApp(V2).c:636543)
void * FUN_0081e4b0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  FUN_0081daa0(this,(void *)*param_1);
  return this;
}

// FUN_0081e4e0 @ 0x0081e4e0 (SporeApp(V2).c:636554)
void * FUN_0081e4e0(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  FUN_0081db10(this,(void *)*param_1);
  return this;
}

// FUN_0081e510 @ 0x0081e510 (SporeApp(V2).c:636565)
void * FUN_0081e510(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x31;
  FUN_00542b80(this,param_1);
  return this;
}

// FUN_0081e540 @ 0x0081e540 (SporeApp(V2).c:636576)
void * FUN_0081e540(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x32;
  FUN_0081db80(this,(void *)*param_1);
  return this;
}

// FUN_0081e570 @ 0x0081e570 (SporeApp(V2).c:636587)
void * FUN_0081e570(void *this, undefined4 *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 2;
  *(undefined2 *)((int)this + 0x12) = 0x34;
  FUN_0081dbf0(this,(void *)*param_1);
  return this;
}

// FUN_0081e5a0 @ 0x0081e5a0 (SporeApp(V2).c:636598) [frame]
void FUN_0081e5a0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar3 = *param_2;
  uVar6 = uVar3 % *(uint *)((int)this + 8);
  puVar1 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar5 = (uint *)*puVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = (uint *)DoAllocateBuckets_e68c90(0xc,&DAT_013f6b3c,0);
      if (puVar5 != (uint *)0x0) {
        *puVar5 = *param_2;
        puVar5[1] = param_2[1];
      }
      puVar5[2] = 0;
      if (local_8[0] != '\0') {
        uVar6 = uVar3 % local_4;
        FUN_0081de60(this,local_4);
      }
      iVar2 = uVar6 * 4;
      puVar5[2] = *(uint *)(iVar2 + *(int *)((int)this + 4));
      *(uint **)(iVar2 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar2;
      return;
    }
    if (uVar3 == *puVar5) break;
    puVar5 = (uint *)puVar5[2];
  }
  *param_1 = puVar5;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar1;
  return;
}
#undef local_8
#undef local_4

// FUN_0081e690 @ 0x0081e690 (SporeApp(V2).c:636649)
void * FUN_0081e690(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x12) = 0;
  *(undefined2 *)((int)this + 0x10) = 0;
  FUN_0081dc60(this,param_1);
  return this;
}

// FUN_00820af0 @ 0x00820af0 (SporeApp(V2).c:638636) [frame]
int FUN_00820af0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  sym_1_find_082850(this,local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_14[0] = *param_1;
    local_14[1] = 0;
    FUN_0081e5a0(this,local_14 + 2,local_14);
    local_14[0] = local_14[2];
  }
  return local_14[0] + 4;
}
#undef local_14

// FUN_00820b50 @ 0x00820b50 (SporeApp(V2).c:638653)
void * FUN_00820b50(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  FUN_0093dd80(this,0x12,9,param_1,0x10,1);
  return this;
}

// FUN_00820b80 @ 0x00820b80 (SporeApp(V2).c:638664)
void * FUN_00820b80(void *this, void *param_1)
{
  *(undefined2 *)((int)this + 0x10) = 0xb;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  FUN_0093dd80(this,0x13,9,param_1,0x10,1);
  return this;
}

// FUN_00820bb0 @ 0x00820bb0 (SporeApp(V2).c:638675)
void FUN_00820bb0(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  size_t sVar3;
  void *_Dst;
  void *pvVar4;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 1;
    }
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = puVar1[-1];
    }
    sVar3 = (*(int *)((int)this + 4) + -4) - (int)param_1;
    memmove((void *)(*(int *)((int)this + 4) + ((int)sVar3 >> 2) * -4),param_1,sVar3);
    *param_1 = *param_2;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 4;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 2;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      _Dst = (void *)0x0;
      goto LAB_00820c50;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,&DAT_013f6b3c,0);
LAB_00820c50: ;
  sVar3 = (int)param_1 - (int)*(void **)this;
  pvVar4 = memcpy(_Dst,*(void **)this,sVar3);
  puVar1 = (undefined4 *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_2;
  }
  sVar3 = *(int *)((int)this + 4) - (int)param_1;
  pvVar4 = memcpy(puVar1 + 1,param_1,sVar3);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = _Dst;
  *(void **)((int)this + 4) = (void *)((int)pvVar4 + ((int)sVar3 >> 2) * 4);
  *(void **)((int)this + 8) = (void *)((int)_Dst + local_4 * 4);
  return;
}

// FUN_00824c20 @ 0x00824c20 (SporeApp(V2).c:641220)
void FUN_00824c20(int param_1)
{
  void *pvVar1;
  void *pvVar2;
  
  pvVar1 = *(void **)(param_1 + 0x70);
  if (pvVar1 != *(void **)(param_1 + 0x74)) {
    pvVar2 = *(void **)(param_1 + 0x74);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x74) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0x84);
  if (pvVar1 != *(void **)(param_1 + 0x88)) {
    pvVar2 = *(void **)(param_1 + 0x88);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x88) = *(int *)(param_1 + 0x88) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0x98);
  if (pvVar1 != *(void **)(param_1 + 0x9c)) {
    pvVar2 = *(void **)(param_1 + 0x9c);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xc0);
  if (pvVar1 != *(void **)(param_1 + 0xc4)) {
    pvVar2 = *(void **)(param_1 + 0xc4);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0xc4) = *(int *)(param_1 + 0xc4) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xd4);
  if (pvVar1 != *(void **)(param_1 + 0xd8)) {
    pvVar2 = *(void **)(param_1 + 0xd8);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0xd8) = *(int *)(param_1 + 0xd8) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xe8);
  if (pvVar1 != *(void **)(param_1 + 0xec)) {
    pvVar2 = *(void **)(param_1 + 0xec);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0xec) = *(int *)(param_1 + 0xec) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xfc);
  if (pvVar1 != *(void **)(param_1 + 0x100)) {
    pvVar2 = *(void **)(param_1 + 0x100);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x100) = *(int *)(param_1 + 0x100) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0xac);
  if (pvVar1 != *(void **)(param_1 + 0xb0)) {
    pvVar2 = *(void **)(param_1 + 0xb0);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != *(void **)(param_1 + 0x114)) {
    pvVar2 = *(void **)(param_1 + 0x114);
    memcpy(pvVar1,pvVar2,0);
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + ((int)pvVar2 - (int)pvVar1 >> 2) * -4;
  }
  return;
}

// FUN_00825fc0 @ 0x00825fc0 (SporeApp(V2).c:641995) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00825fc0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
#define piStack_74 GHIDRA_FVAR(int *, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define uStack_64 GHIDRA_FVAR(undefined4, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  piVar2 = (int *)FUN_009512c0();
  uStack_38 = 0x82600b;
  puVar3 = FUN_009512d0(0x658,8,"UI/UI/WinTextEdit",piVar2);
  if ((puVar3 == (uint *)0x0) || (puVar4 = FUN_0098c110(puVar3), puVar4 == (undefined4 *)0x0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = puVar4 + 0x83;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_38 = 1;
  uStack_3c = 0x826096;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_3c = 0xff777777;
  uStack_40 = 2;
  uStack_44 = 0x8260a6;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_44 = 0xffffffff;
  uStack_48 = 3;
  uStack_4c = 0x8260b3;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_4c = 0xffffffff;
  uStack_50 = 4;
  uStack_54 = 0x8260c0;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_54 = 0xff43a2ff;
  uStack_58 = 5;
  uStack_5c = 0x8260d0;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_5c = 0xff000000;
  piStack_60 = (int *)0x6;
  uStack_64 = 0x8260e0;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_64 = 0xff000000;
  uStack_68 = 7;
  puStack_6c = (undefined *)0x8260f0;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  puStack_6c = &DAT_015a4361;
  uStack_70 = 0x8260fe;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  uStack_70 = 0x826107;
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  uStack_70 = uStack_40;
  piStack_74 = (int *)0x826118;
  (**(code **)(*piVar5 + 0x80))((void *)(piVar5));
  piStack_74 = (int *)0x3e800000;
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x94))((void *)(piVar2), 0,0);
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0x54,1);
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0);
  (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x90))((void *)(piVar5));
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  uVar7 = uStack_64;
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), uStack_64);
  piVar5 = piStack_60;
  if (piStack_60 == *(int **)(param_1 + 100)) {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar6 + 100))((void *)(piVar6), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar6 + 100))((void *)(piVar6), *(undefined4 *)(param_1 + 0x14),0);
    uVar7 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
    uStack_70 = uVar7;
  }
  piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar6 + 0x54))((void *)(piVar6), uVar7);
  piVar6 = (int *)FUN_00820af0((void *)(param_1 + 0x130),(uint *)&piStack_74);
  *piVar6 = (int)piVar2;
  piVar6 = *(int **)(param_1 + 0x100);
  piStack_74 = piVar2;
  if (piVar6 < *(int **)(param_1 + 0x104)) {
    *(int **)(param_1 + 0x100) = piVar6 + 1;
    if (piVar6 != (int *)0x0) {
      *piVar6 = (int)piVar2;
    }
  }
  else {
    FUN_00820bb0((int *)(param_1 + 0xfc),piVar6,&piStack_74);
  }
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 210.0;
  iVar1 = *piVar5;
  uVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0xfc) + 0x28) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0xfc) + 0x28)));
  (**(code **)(iVar1 + 0xd8))(uVar7);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return 10;
}
#undef piStack_74
#undef uStack_70
#undef puStack_6c
#undef uStack_68
#undef uStack_64
#undef piStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38

// FUN_00826290 @ 0x00826290 (SporeApp(V2).c:642119) [ci_lift, frame, vcall_this, vcall_unknown_this]
undefined4 FUN_00826290_ghidra(int param_1)
{
  GHIDRA_FRAME(0x78);
  int iVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uVar7;
#define uStack_74 GHIDRA_FVAR(uint, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define uStack_68 GHIDRA_FVAR(undefined4, 0x68)
#define piStack_64 GHIDRA_FVAR(int *, 0x64)
#define piStack_60 GHIDRA_FVAR(int *, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define uStack_54 GHIDRA_FVAR(undefined4, 0x54)
#define uStack_50 GHIDRA_FVAR(undefined4, 0x50)
#define uStack_4c GHIDRA_FVAR(undefined4, 0x4c)
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define uStack_40 GHIDRA_FVAR(undefined4, 0x40)
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  piVar2 = (int *)FUN_009512c0();
  uStack_38 = 0x8262da;
  puVar3 = FUN_009512d0(0x658,8,"UI/UI/WinTextEdit",piVar2);
  if ((puVar3 == (uint *)0x0) || (puVar4 = FUN_0098c110(puVar3), puVar4 == (undefined4 *)0x0)) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = puVar4 + 0x83;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x60))((void *)(piVar5));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_38 = 1;
  uStack_3c = 0x826365;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_3c = 0xff777777;
  uStack_40 = 2;
  uStack_44 = 0x826375;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_44 = 0xffffffff;
  uStack_48 = 3;
  uStack_4c = 0x826382;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_4c = 0xffffffff;
  uStack_50 = 4;
  uStack_54 = 0x82638f;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_54 = 0xff43a2ff;
  uStack_58 = 5;
  uStack_5c = 0x82639f;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  uStack_5c = 0xff000000;
  piStack_60 = (int *)0x6;
  piStack_64 = (int *)0x8263af;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piStack_64 = (int *)0xff000000;
  uStack_68 = 7;
  puStack_6c = (undefined *)0x8263bf;
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  puStack_6c = &DAT_015a4361;
  uStack_70 = 0x8263cd;
  (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  uStack_70 = 0x3e800000;
  uStack_74 = 0x8263e0;
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  uStack_74 = 0;
  (**(code **)(*piVar2 + 0x94))((void *)(piVar2), 0);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x80))((void *)(piVar5), uStack_4c);
  (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0x54,1);
  (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 0);
  (**(code **)(*piVar2 + 0xc0))((void *)(piVar2));
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x50))((void *)(piVar5), piStack_64);
  piVar5 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar5 + 0x90))((void *)(piVar5));
  piVar5 = *(int **)(param_1 + 0x100);
  piStack_64 = piVar2;
  if (piVar5 < *(int **)(param_1 + 0x104)) {
    *(int **)(param_1 + 0x100) = piVar5 + 1;
    if (piVar5 != (int *)0x0) {
      *piVar5 = (int)piVar2;
    }
  }
  else {
    FUN_00820bb0((int *)(param_1 + 0xfc),piVar5,&piStack_64);
  }
  piVar5 = piStack_60;
  if (piStack_60 == *(int **)(param_1 + 100)) {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar6 + 100))((void *)(piVar6), *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18));
  }
  else {
    piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
    (**(code **)(*piVar6 + 100))((void *)(piVar6), *(undefined4 *)(param_1 + 0x14),0);
    uStack_70 = (**(code **)(*piVar5 + 0x1c))((void *)(piVar5));
  }
  piVar6 = (int *)(**(code **)(*piVar2 + 0x10))((void *)(piVar2));
  (**(code **)(*piVar6 + 0x54))((void *)(piVar6), uStack_70);
  piVar6 = (int *)FUN_00820af0((void *)(param_1 + 0x130),&uStack_74);
  *piVar6 = (int)piVar2;
  *(float *)(param_1 + 0x14) = *(float *)(param_1 + 0x14) + 210.0;
  iVar1 = *piVar5;
  uVar7 = (**(code **)(**(int **)(*(int *)(param_1 + 0xfc) + 0x28) + 0x10))((void *)(*(int *)(*(int *)(param_1 + 0xfc) + 0x28)));
  (**(code **)(iVar1 + 0xd8))(uVar7);
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  return 10;
}
#undef uStack_74
#undef uStack_70
#undef puStack_6c
#undef uStack_68
#undef piStack_64
#undef piStack_60
#undef uStack_5c
#undef uStack_58
#undef uStack_54
#undef uStack_50
#undef uStack_4c
#undef uStack_48
#undef uStack_44
#undef uStack_40
#undef uStack_3c
#undef uStack_38

// FUN_00826940 @ 0x00826940 (SporeApp(V2).c:642398)
undefined4 * FUN_00826940(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00826560(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_UTFWinTools_SerializationService_SetErrorCallback @ 0x00827fa0 (SporeApp(V2).c:643034)
void EA_UTFWinTools_SerializationService_SetErrorCallback(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x28) = param_2;
  return;
}

// FUN_00827fc0 @ 0x00827fc0 (SporeApp(V2).c:643044) [frame]
void FUN_00827fc0(void *this, wchar_t *param_1, ulong param_2)
{
  GHIDRA_FRAME(0x10);
#define local_c GHIDRA_FARR(ulong, [3], 0xc)
  
  if (param_1 != (wchar_t *)0x0) {
    local_c[0] = 0;
    local_c[1] = 0;
    local_c[2] = 0;
    FUN_0068d840(local_c,param_1,0x510a95b,param_2);
    *(ulong *)((int)this + 0x28) = param_2;
    *(ulong *)((int)this + 0x24) = local_c[0];
  }
  return;
}
#undef local_c

// FUN_00828010 @ 0x00828010 (SporeApp(V2).c:643062)
void FUN_00828010(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x4c) = param_1;
  return;
}

// FUN_00828020 @ 0x00828020 (SporeApp(V2).c:643071) [vcall_this]
void FUN_00828020(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  
  if (param_1 != *(char *)((int)this + 0x74)) {
    *(char *)((int)this + 0x74) = param_1;
    piVar1 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),*(int *)((int)this + 0x48),'\x01');
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), this);
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,*(undefined1 *)((int)this + 0x74));
    }
  }
  return;
}

// ElemDestroyRange @ 0x00828350 (SporeApp(V2).c:643239) [vcall_this]
int ElemDestroyRange(int param_1, int param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
      FUN_0093db80((void *)(param_1 + 8),'\0');
    }
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    }
    param_1 = param_1 + 0x20;
    param_3 = param_3 + 0x20;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00828410 @ 0x00828410 (SporeApp(V2).c:643277) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00828410_ghidra(uint param_1, uint param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x20) {
    if ((*(byte *)(param_1 + 0x18) & 4) != 0) {
      FUN_0093db80((void *)(param_1 + 8),'\0');
    }
    if (*(int **)(param_1 + 4) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00828450 @ 0x00828450 (SporeApp(V2).c:643293) [vcall_this]
undefined4 * FUN_00828450(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)param_1[1];
  *(undefined4 **)((int)this + 4) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined2 *)((int)this + 0x18) = 0;
  *(undefined2 *)((int)this + 0x1a) = 0;
  FUN_00542b80((void *)((int)this + 8),param_1 + 2);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

// FUN_008284a0 @ 0x008284a0 (SporeApp(V2).c:643313) [vcall_this]
undefined4 * FUN_008284a0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  piVar1 = *(int **)((int)this + 4);
  piVar2 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 4) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00542b80((void *)((int)this + 8),param_1 + 2);
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  return this;
}

// FUN_008284f0 @ 0x008284f0 (SporeApp(V2).c:643338) [vcall_this]
undefined4 * FUN_008284f0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined2 *puVar3;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 7;
    puVar3 = (undefined2 *)((int)param_3 + 0x1a);
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *param_1;
        puVar1 = (undefined4 *)puVar2[-6];
        *(undefined4 **)(puVar3 + -0xb) = puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        puVar3[-1] = 0;
        *puVar3 = 0;
        FUN_00542b80(puVar3 + -9,puVar2 + -5);
        *(undefined4 *)(puVar3 + 1) = *puVar2;
      }
      param_1 = param_1 + 8;
      puVar2 = puVar2 + 8;
      param_3 = param_3 + 8;
      puVar3 = puVar3 + 0x10;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00828560 @ 0x00828560 (SporeApp(V2).c:643373) [vcall_this]
undefined4 * FUN_00828560(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  
  if (param_1 == param_2) {
    return param_3;
  }
  puVar3 = param_1 + 7;
  do {
    *param_3 = *param_1;
    piVar1 = (int *)puVar3[-6];
    piVar2 = (int *)param_3[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00542b80(param_3 + 2,puVar3 + -5);
    param_1 = param_1 + 8;
    param_3[7] = *puVar3;
    param_3 = param_3 + 8;
    puVar3 = puVar3 + 8;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_008285e0 @ 0x008285e0 (SporeApp(V2).c:643408) [vcall_this]
undefined4 * FUN_008285e0(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_2 == param_1) {
    return param_3;
  }
  puVar3 = param_2 + 7;
  do {
    param_2 = param_2 + -8;
    puVar4 = param_3 + -8;
    *puVar4 = *param_2;
    piVar1 = (int *)puVar3[-0xe];
    piVar2 = (int *)param_3[-7];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_3[-7] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    FUN_00542b80(param_3 + -6,puVar3 + -0xd);
    param_3[-1] = puVar3[-8];
    puVar3 = puVar3 + -8;
    param_3 = puVar4;
  } while (param_2 != param_1);
  return puVar4;
}

// FUN_00828a50 @ 0x00828a50 (SporeApp(V2).c:643650)
void FUN_00828a50(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *this_00;
  undefined4 *puVar2;
  undefined4 *local_8;
  int local_4;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar1)) {
      param_2 = param_2 + 8;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00828450(puVar1,puVar1 + -8);
    }
    FUN_008285e0(param_1,*(undefined4 **)((int)this + 4) + -8,*(undefined4 **)((int)this + 4));
    FUN_008284a0(param_1,param_2);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x20;
    return;
  }
  local_4 = (int)puVar1 - *(int *)this >> 5;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (undefined4 *)0x0;
      goto LAB_00828af7;
    }
  }
  local_8 = (undefined4 *)DoAllocateBuckets_e68c90(local_4 << 5,&DAT_013f6b3c,0);
LAB_00828af7: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_008284f0(puVar1,param_1,local_8);
  ElemDestroyRange((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (undefined4 *)0x0) {
    FUN_00828450(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  puVar2 = FUN_008284f0(param_1,puVar1,this_00 + 8);
  ElemDestroyRange((int)param_1,(int)puVar1,(int)(this_00 + 8));
  if (*(int *)this != 0) {
    FUN_00f47380(*(int *)this);
  }
  *(undefined4 **)this = local_8;
  *(undefined4 **)((int)this + 4) = puVar2;
  *(undefined4 **)((int)this + 8) = local_8 + local_4 * 8;
  return;
}

// FUN_00828b80 @ 0x00828b80 (SporeApp(V2).c:643705)
int FUN_00828b80(void *this, undefined4 *param_1, undefined4 *param_2)
{
  undefined4 *this_00;
  int iVar1;
  
  this_00 = *(undefined4 **)((int)this + 4);
  iVar1 = (int)param_1 - *(int *)this >> 5;
  if ((param_1 == this_00) && (this_00 != *(undefined4 **)((int)this + 8))) {
    *(undefined4 **)((int)this + 4) = this_00 + 8;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00828450(this_00,param_2);
      return iVar1 * 0x20 + *(int *)this;
    }
  }
  else {
    FUN_00828a50(this,param_1,param_2);
  }
  return iVar1 * 0x20 + *(int *)this;
}

// FUN_00828be0 @ 0x00828be0 (SporeApp(V2).c:643728) [regvars]
undefined4 FUN_00828be0(int param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 in_EAX;
  undefined4 *puVar3;
  
  if (*(char *)(param_1 + 0x44) != '\0') {
    FUN_00811ad0((void *)(param_1 + 0xc),'\x01');
    puVar1 = *(undefined4 **)(param_1 + 0x2c);
    puVar2 = *(undefined4 **)(param_1 + 0x30);
    puVar3 = FUN_00828560(puVar2,puVar2,puVar1);
    in_EAX = FUN_00828410((uint)puVar3,*(uint *)(param_1 + 0x30));
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((int)puVar2 - (int)puVar1 >> 5) * -0x20;
  }
  *(undefined1 *)(param_1 + 0x44) = 0;
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00828c30 @ 0x00828c30 (SporeApp(V2).c:643752) [frame, vcall_this]
undefined4 FUN_00828c30(void *this, uint param_1, undefined4 *param_2, uint param_3, int *param_4)
{
  GHIDRA_FRAME(0x38);
  uint *puVar1;
  int *piVar2;
  uint *puVar3;
  undefined4 *puVar4;
#define local_38 GHIDRA_FARR(undefined4, [4], 0x38)
#define local_28 GHIDRA_FVAR(ushort, 0x28)
#define local_26 GHIDRA_FVAR(undefined2, 0x26)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [16], 0x18)
#define local_8 GHIDRA_FVAR(ushort, 0x8)
#define local_6 GHIDRA_FVAR(undefined2, 0x6)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_20 = param_1;
  local_26 = 0;
  local_6 = 0;
  local_28 = 0;
  local_1c = (int *)0x0;
  local_8 = 0;
  FUN_00542b80(local_18,local_38);
  puVar1 = *(uint **)((int)this + 0x30);
  local_4 = local_24;
  puVar3 = (uint *)FUN_00d01210(*(uint **)((int)this + 0x2c),(int)puVar1,&local_20);
  if ((puVar3 == puVar1) || (local_20 < *puVar3)) {
    puVar3 = (uint *)FUN_00828b80((undefined4 *)((int)this + 0x2c),puVar3,&local_20);
  }
  if ((local_8 & 4) != 0) {
    FUN_0093db80(local_18,'\0');
  }
  if (local_1c != (int *)0x0) {
    (**(code **)(*local_1c + 4))((void *)(local_1c));
  }
  if ((local_28 & 4) != 0) {
    FUN_0093db80(local_38,'\0');
  }
  puVar4 = FUN_00542b80(puVar3 + 2,param_2);
  piVar2 = (int *)puVar3[1];
  puVar3[7] = param_3 | 4;
  if (param_4 != piVar2) {
    if (param_4 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)*param_4)((void *)(param_4));
    }
    puVar3[1] = (uint)param_4;
    if (piVar2 != (int *)0x0) {
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)puVar4 >> 8),1);
}
#undef local_38
#undef local_28
#undef local_26
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_8
#undef local_6
#undef local_4

// FUN_00828d40 @ 0x00828d40 (SporeApp(V2).c:643810) [vcall_this]
undefined4 * FUN_00828d40(void *this, int *param_1, undefined4 *param_2)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01419eb4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419ea4;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 **)((int)this + 0x10) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  piVar2 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)FUN_00951d50();
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)0x0;
      goto LAB_00828dab;
    }
  }
  piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0x5234b49);
LAB_00828dab: ;
  piVar1 = *(int **)((int)this + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return this;
}

// SP_cSPUIUTFWinRenderableProxy_Render @ 0x00828df0 (SporeApp(V2).c:643851) [vcall_this]
void SP_cSPUIUTFWinRenderableProxy_Render(void *this, undefined4 param_1)
{
  if ((*(int *)((int)this + 0x10) != 0) && (*(int **)((int)this + 0xc) != (int *)0x0)) {
    (**(code **)(**(int **)((int)this + 0xc) + 0x10))((void *)(*(int *)((int)this + 0xc)));
    (**(code **)(**(int **)((int)this + 0xc) + 0x14))((void *)(*(int *)((int)this + 0xc)), param_1,*(undefined4 *)((int)this + 0x10));
    (**(code **)(**(int **)((int)this + 0xc) + 0x18))((void *)(*(int *)((int)this + 0xc)));
  }
  return;
}

// FUN_00828e30 @ 0x00828e30 (SporeApp(V2).c:643864) [vcall_this]
undefined4 FUN_00828e30(void *param_1, int *param_2, int *param_3)
{
  void *this;
  undefined4 *puVar1;
  int iVar2;
  
  FUN_0095bb20((int)param_1);
  this = (void *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (this == (void *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_00828d40(this,param_2,(undefined4 *)0x0);
  }
  *param_3 = (int)puVar1;
  (**(code **)*puVar1)((void *)(puVar1));
  iVar2 = FUN_0095bc10(param_1,*(int *)(*param_3 + 0xc));
  *(int *)(*param_3 + 0x14) = iVar2;
  return *(undefined4 *)(*param_3 + 0x14);
}

// FUN_00828ea0 @ 0x00828ea0 (SporeApp(V2).c:643888) [vcall_this]
undefined4 * FUN_00828ea0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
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

// FUN_00828ef0 @ 0x00828ef0 (SporeApp(V2).c:643907) [vcall_this]
void FUN_00828ef0(int param_1, int param_2)
{
  int *piVar1;
  int *piVar2;
  
  if ((param_2 != 0) && (*(int *)(param_2 + 0x14) != 0)) {
    piVar2 = FUN_009557c0(*(int *)(param_2 + 0x14));
    piVar1 = *(int **)(param_2 + 0x10);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_2 + 0x10) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  FUN_0095bb20(param_1);
  return;
}

// FUN_00828f40 @ 0x00828f40 (SporeApp(V2).c:643933) [ci_lift, frame, regvars, vcall_this]
float10 FUN_00828f40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *this;
  float unaff_EBP;
  float fVar5;
  undefined4 *puVar6;
#define local_24 GHIDRA_FARR(float, [2], 0x24)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define afStack_14 GHIDRA_FARR(float, [2], 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  local_24[0] = 0.0;
  if (*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2 != 0) {
    do {
      piVar1 = *(int **)(*(int *)(param_1 + 0x14) + (int)local_24[0] * 4);
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
        piVar2 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0xf15f4bd);
        if ((piVar2 != (int *)0x0) && (uVar3 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1)), (uVar3 & 1) != 0)) {
          ComputeWindowArea(afStack_14,piVar1);
          uVar4 = (**(code **)(*piVar1 + 0x40))((void *)(piVar1));
          puVar6 = (undefined4 *)0x0;
          this = (void *)FUN_00885bd0('\x01');
          puVar6 = FUN_00894670(this,uVar4,puVar6);
          if (puVar6[0x95] != 2) {
            (**(code **)(*piVar1 + 4))((void *)(piVar1));
            goto LAB_00829055;
          }
          puVar6[0x95] = 0;
          (**(code **)(*piVar2 + 0x20))((void *)(piVar2), local_24,0,1);
          puVar6[0x95] = 2;
          if ((fStack_c - afStack_14[0] < fStack_1c - local_24[0]) &&
             (fVar5 = ((fStack_1c - local_24[0]) - (fStack_c - afStack_14[0])) + 8.0,
             unaff_EBP < fVar5)) {
            unaff_EBP = fVar5;
          }
        }
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
LAB_00829055: ;
      local_24[0] = (float)((int)local_24[0] + 1);
    } while ((uint)local_24[0] < (uint)(*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x14) >> 2));
  }
  return (float10)0.0;
}
#undef local_24
#undef fStack_1c
#undef afStack_14
#undef fStack_c

// FUN_00829080 @ 0x00829080 (SporeApp(V2).c:643986) [frame, vcall_this]
undefined4 * FUN_00829080(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
#define local_10 GHIDRA_FARR(undefined4, [4], 0x10)
  
  puVar1 = local_10;
  if (*(int *)((int)this + 0x10) == 0) {
    if (*(int **)((int)this + 0x28) != (int *)0x0) {
      puVar1 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x28) + 0x38))((void *)(*(int *)((int)this + 0x28)));
    }
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    param_1[3] = puVar1[3];
    return param_1;
  }
  (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)), param_1);
  return param_1;
}
#undef local_10

// FUN_008290e0 @ 0x008290e0 (SporeApp(V2).c:644009) [ci_lift, vcall_this]
void FUN_008290e0_ghidra(int param_1)
{
  if (*(int *)(param_1 + 0x10) != 0) {
                    // WARNING: Could not recover jumptable at 0x008290ee. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x10) + 8))((void *)(*(int *)(param_1 + 0x10)));
    return;
  }
  if (*(int **)(param_1 + 0x28) != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008290fc. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(**(int **)(param_1 + 0x28) + 0x6c))((void *)(*(int *)(param_1 + 0x28)));
    return;
  }
  return;
}

// FUN_00829110 @ 0x00829110 (SporeApp(V2).c:644029) [vcall_this]
int * FUN_00829110(int *param_1, int *param_2, int *param_3, int param_4)
{
  undefined4 *puVar1;
  
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 1) {
    if ((int *)*param_1 != (int *)0x0) {
      puVar1 = (undefined4 *)*param_2;
      *(int *)*param_1 = (int)puVar1;
      if (puVar1 != (undefined4 *)0x0) {
        (**(code **)*puVar1)((void *)(puVar1));
      }
    }
    *param_1 = *param_1 + 4;
  }
  return param_1;
}

// FUN_00829160 @ 0x00829160 (SporeApp(V2).c:644050) [ci_lift, frame, vcall_this]
void FUN_00829160_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x78);
  char param_1 = (char)param_1_;
  undefined4 *this_00;
  float fVar1;
  int *piVar2;
  undefined4 *puVar3;
  float *pfVar4;
  float10 fVar5;
  float fVar6;
  undefined1 *puVar7;
#define auStack_78 GHIDRA_FARR(undefined1, [4], 0x78)
#define uStack_74 GHIDRA_FVAR(undefined4, 0x74)
#define uStack_70 GHIDRA_FVAR(undefined4, 0x70)
  undefined4 uVar8;
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define auStack_54 GHIDRA_FARR(undefined1, [12], 0x54)
#define auStack_48 GHIDRA_FARR(undefined1, [8], 0x48)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_3c GHIDRA_FVAR(float, 0x3c)
#define auStack_38 GHIDRA_FARR(undefined1, [4], 0x38)
#define puStack_34 GHIDRA_FVAR(undefined1 *, 0x34)
#define local_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define local_28 GHIDRA_FVAR(float, 0x28)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define local_20 GHIDRA_FVAR(float, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(char *)((int)this + 8) == '\0') {
    *(undefined1 *)((int)this + 8) = 1;
    if (*(int *)((int)this + 0x28) != 0) {
      if (param_1 == '\0') {
        if (*(char *)((int)this + 9) != '\0') {
          if (*(int *)((int)this + 0x30) != 0) {
            *(undefined1 *)((int)this + 10) = 1;
          }
          *(undefined1 *)((int)this + 9) = 0;
          FUN_00829080(this,&local_10);
          local_20 = local_10;
          local_1c = local_c;
          local_18 = (*(float *)((int)this + 0xc) - (local_8 - local_10)) + local_8;
          local_14 = local_4;
          FUN_008290e0((int)this);
        }
      }
      else {
        fVar5 = FUN_00828f40((int)this);
        if ((float10)0 < fVar5) {
          FUN_00829080(this,&local_30);
          if (*(char *)((int)this + 9) == '\0') {
            *(float *)((int)this + 0xc) = local_28 - local_30;
          }
          this_00 = (undefined4 *)((int)this + 0x30);
          if ((*(int *)((int)this + 0x30) == 0) && (*(int *)((int)this + 0x2c) != 0)) {
            uStack_70 = 0x8291eb;
            FUN_00808d20(&local_20,*(int **)((int)this + 0x28),'\0');
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
            FUN_00b5f950(this_00,piVar2);
            (**(code **)(*(int *)*this_00 + 0xdc))((void *)(*this_00));
            (**(code **)(**(int **)((int)this + 0x2c) + 0xd8))((void *)(*(int *)((int)this + 0x2c)));
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x14))((void *)(*(int *)((int)this + 0x28)));
            uVar8 = *(undefined4 *)((int)this + 0x28);
            uStack_70 = 1;
            uStack_74 = 0x82923a;
            (**(code **)(*piVar2 + 0x4c))((void *)(piVar2));
            fVar1 = fStack_24;
            uStack_74 = 0x829274;
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
            puVar7 = auStack_48;
            puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0xc4))((void *)(piVar2), puVar7);
            uStack_74 = *puVar3;
            uStack_70 = puVar3[1];
            fVar6 = local_30;
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
            pfVar4 = (float *)(**(code **)(*piVar2 + 0xc4))((void *)(piVar2), auStack_54,uVar8,fVar6);
            local_30 = *pfVar4;
            fStack_2c = pfVar4[1];
            puStack_34 = puVar7;
            (**(code **)(**(int **)((int)this + 0x28) + 0x6c))((void *)(*(int *)((int)this + 0x28)), auStack_38);
            (**(code **)(*(int *)*this_00 + 0xc0))((void *)(*this_00), &uStack_74,fVar1,uStack_58);
            piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
            (**(code **)(*piVar2 + 0xc4))((void *)(piVar2), auStack_78,fVar6,puVar7);
            fStack_24 = (fStack_24 - fStack_2c) + fStack_3c;
            local_28 = (local_28 - local_30) + fStack_40;
            local_30 = fStack_40;
            fStack_2c = fStack_3c;
          }
          pfVar4 = (float *)ComputeWindowArea(&local_20,*(int **)((int)this + 0x28));
          local_c = fStack_2c;
          local_8 = (pfVar4[2] - *pfVar4) + local_30 + (float)fVar5;
          local_10 = local_30;
          local_4 = fStack_24;
          FUN_008290e0((int)this);
          *(undefined1 *)((int)this + 9) = 1;
          *(undefined1 *)((int)this + 10) = 0;
        }
      }
    }
    *(undefined1 *)((int)this + 8) = 0;
    FUN_00804f50('\x01');
  }
  return;
}
#undef auStack_78
#undef uStack_74
#undef uStack_70
#undef uStack_58
#undef auStack_54
#undef auStack_48
#undef fStack_40
#undef fStack_3c
#undef auStack_38
#undef puStack_34
#undef local_30
#undef fStack_2c
#undef local_28
#undef fStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_008294c0 @ 0x008294c0 (SporeApp(V2).c:644163) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008294c0_ghidra(void *this, float *param_1, int param_2_)
{
  GHIDRA_FRAME(0x20);
  char param_2 = (char)param_2_;
  undefined4 stack0xffffffd4;
  int *piVar1;
  undefined4 unaff_ESI;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  if (*(int **)((int)this + 0x30) == (int *)0x0) {
    if (param_2 == '\0') {
      if (*(int *)((int)this + 0x10) != 0) {
        (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
        return;
      }
      if (*(int **)((int)this + 0x28) == (int *)0x0) {
        return;
      }
      (**(code **)(**(int **)((int)this + 0x28) + 0x6c))((void *)(*(int *)((int)this + 0x28)));
      return;
    }
    FUN_00829080(this,&local_10);
    local_c = param_1[1];
    local_4 = param_1[3];
    local_8 = (local_8 - local_10) + *param_1;
    local_10 = *param_1;
  }
  else {
    (**(code **)(**(int **)((int)this + 0x30) + 0xc0))((void *)(*(int *)((int)this + 0x30)), local_18,*param_1);
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
    (**(code **)(*piVar1 + 0xc4))((void *)(piVar1), &stack0xffffffd4,unaff_ESI,fStack_20);
    if (param_2 == '\0') {
      local_8 = (param_1[2] - *param_1) + fStack_20;
      local_10 = fStack_20;
      local_4 = (param_1[3] - param_1[1]) + fStack_1c;
      local_c = fStack_1c;
    }
    else {
      FUN_00829080(this,&local_10);
      local_8 = (local_8 - local_10) + fStack_20;
      local_4 = (param_1[3] - param_1[1]) + fStack_1c;
      local_10 = fStack_20;
      local_c = fStack_1c;
    }
  }
  if (*(int *)((int)this + 0x10) != 0) {
    (**(code **)(**(int **)((int)this + 0x10) + 8))((void *)(*(int *)((int)this + 0x10)));
    return;
  }
  if (*(int **)((int)this + 0x28) == (int *)0x0) {
    return;
  }
  (**(code **)(**(int **)((int)this + 0x28) + 0x6c))((void *)(*(int *)((int)this + 0x28)));
  return;
}
#undef fStack_20
#undef fStack_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00829690 @ 0x00829690 (SporeApp(V2).c:644225) [ci_lift, frame, regvars, stackref, vcall_this]
float * FUN_00829690_ghidra(void *this, float *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 stack0xffffffdc;
  int *piVar1;
  float unaff_ESI;
  float unaff_EDI;
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define pfStack_14 GHIDRA_FVAR(float *, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
  
  if (*(int *)((int)this + 0x30) != 0) {
    FUN_00829080(this,&local_10);
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x28) + 0x10))((void *)(*(int *)((int)this + 0x28)));
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1), &fStack_20);
    (**(code **)(**(int **)((int)this + 0x30) + 0xc4))((void *)(*(int *)((int)this + 0x30)), &stack0xffffffdc,fStack_c,unaff_EDI);
    *pfStack_14 = local_10;
    pfStack_14[1] = fStack_c;
    pfStack_14[2] = (fStack_20 - unaff_EDI) + local_10;
    pfStack_14[3] = (fStack_1c - unaff_ESI) + fStack_c;
    return pfStack_14;
  }
  FUN_00829080(this,param_1);
  return param_1;
}
#undef fStack_20
#undef fStack_1c
#undef pfStack_14
#undef local_10
#undef fStack_c

// FUN_00829770 @ 0x00829770 (SporeApp(V2).c:644254) [ci_lift, unknown_ret]
undefined4 FUN_00829770_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01419efc;
  *(undefined1 *)(param_1 + 2) = 0;
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008297b0 @ 0x008297b0 (SporeApp(V2).c:644275) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_008297b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffc8;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  float *pfVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define uStack_48 GHIDRA_FVAR(undefined4, 0x48)
#define uStack_44 GHIDRA_FVAR(undefined4, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined1 *, 0x40)
#define auStack_24 GHIDRA_FARR(undefined4, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(undefined4 **)((int)param_1 + 0x10) == (undefined4 *)0x0) {
    piVar2 = (int *)WindowManager();
    piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2));
    puStack_40 = (undefined1 *)0x8297e7;
    uVar3 = SPUIHelpers_IsWindowParent(*(int **)((int)param_1 + 0x28),piVar2);
    cVar1 = (char)uVar3 != '\0';
  }
  else {
    cVar1 = (**(code **)**(undefined4 **)((int)param_1 + 0x10))((void *)(*(int *)((int)param_1 + 0x10)));
  }
  FUN_00829160(param_1,cVar1);
  if (*(char *)((int)param_1 + 10) != '\0') {
    *(undefined1 *)((int)param_1 + 9) = 0;
    piVar4 = (int *)(**(code **)(**(int **)((int)param_1 + 0x28) + 0x10))((void *)(*(int *)((int)param_1 + 0x28)));
    puStack_40 = (undefined1 *)0x829825;
    pfVar5 = (float *)ComputeWindowArea(&uStack_10,*(int **)((int)param_1 + 0x28));
    piVar2 = *(int **)((int)param_1 + 0x30);
    if ((piVar2 != (int *)0x0) && (piVar4 != piVar2)) {
      if (0.1 <= ABS(*(float *)((int)param_1 + 0xc) - (pfVar5[2] - *pfVar5))) {
        return;
      }
      puVar6 = (undefined4 *)(**(code **)(**(int **)((int)param_1 + 0x28) + 0x38))((void *)(*(int *)((int)param_1 + 0x28)));
      uStack_10 = *puVar6;
      uStack_c = puVar6[1];
      uStack_8 = puVar6[2];
      auStack_24[0] = puVar6[3];
      puStack_40 = auStack_18;
      uStack_44 = 0x8298c9;
      uStack_4 = auStack_24[0];
      (**(code **)(*piVar4 + 0xc0))((void *)(piVar4));
      puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0xc0))((void *)(piVar4), auStack_24);
      puStack_40 = (undefined1 *)*puVar6;
      uVar3 = puVar6[1];
      uVar9 = *(undefined4 *)((int)param_1 + 0x28);
      (**(code **)(*piVar4 + 0xdc))((void *)(piVar4), uVar9);
      uVar8 = *(undefined4 *)((int)param_1 + 0x28);
      (**(code **)(**(int **)((int)param_1 + 0x30) + 0xd8))((void *)(*(int *)((int)param_1 + 0x30)), uVar8);
      iVar7 = (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc4))
                        ((void *)(*(int *)((int)param_1 + 0x30)), &stack0xffffffc8,puStack_40,uVar3);
      uStack_48 = *(undefined4 *)(iVar7 + 4);
      puVar6 = (undefined4 *)
               (**(code **)(**(int **)((int)param_1 + 0x30) + 0xc4))((void *)(*(int *)((int)param_1 + 0x30)), &uStack_44,uVar8,uVar9);
      puStack_40 = (undefined1 *)*puVar6;
      uStack_48 = uVar3;
      uStack_44 = uVar8;
      (**(code **)(**(int **)((int)param_1 + 0x28) + 0x6c))((void *)(*(int *)((int)param_1 + 0x28)), &uStack_48);
      piVar2 = *(int **)((int)param_1 + 0x30);
    }
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x30) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    *(undefined1 *)((int)param_1 + 10) = 0;
  }
  return;
}
#undef uStack_48
#undef uStack_44
#undef puStack_40
#undef auStack_24
#undef auStack_18
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00829a10 @ 0x00829a10 (SporeApp(V2).c:644356)
int FUN_00829a10(int param_1, int *param_2, int *param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013f6b3c,0);
  }
  FUN_00829110(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_00829a70 @ 0x00829a70 (SporeApp(V2).c:644373) [vcall_this]
undefined4 * FUN_00829a70(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 4))((void *)(*(int *)((int)this + 0x30)));
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))((void *)(*(int *)((int)this + 0x2c)));
  }
  if (*(int **)((int)this + 0x28) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x28) + 4))((void *)(*(int *)((int)this + 0x28)));
  }
  dtor((int *)((int)this + 0x14));
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00829ad0 @ 0x00829ad0 (SporeApp(V2).c:644395)
int * FUN_00829ad0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  
  piVar6 = param_1;
  if (param_1 != this) {
    piVar1 = (int *)*param_1;
    piVar2 = *(int **)this;
    piVar3 = (int *)param_1[1];
    uVar8 = (int)piVar3 - (int)piVar1 >> 2;
    if ((uint)(*(int *)((int)this + 8) - (int)piVar2 >> 2) < uVar8) {
      iVar5 = FUN_00829a10(uVar8,piVar1,piVar3);
      VecDestroyRange16(*(int **)this,*(int **)((int)this + 4));
      iVar4 = *(int *)this;
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      *(uint *)((int)this + 8) = iVar5 + uVar8 * 4;
      *(uint *)((int)this + 4) = iVar5 + uVar8 * 4;
      *(int *)this = iVar5;
      return this;
    }
    uVar7 = *(int *)((int)this + 4) - (int)piVar2 >> 2;
    if (uVar7 < uVar8) {
      FUN_006782c0(piVar1,piVar1 + uVar7,piVar2);
      FUN_00829110((int *)&param_1,
                   (int *)(*piVar6 + (*(int *)((int)this + 4) - *(int *)this >> 2) * 4),
                   (int *)piVar6[1],*(int *)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
      return this;
    }
    piVar6 = FUN_006782c0(piVar1,piVar3,piVar2);
    VecDestroyRange16(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = *(int *)this + uVar8 * 4;
  }
  return this;
}

// FUN_00829bc0 @ 0x00829bc0 (SporeApp(V2).c:644443) [vcall_this]
void FUN_00829bc0(void *this, int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x28);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x28) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00829ad0((void *)((int)this + 0x14),param_2);
  piVar1 = *(int **)((int)this + 0x2c);
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    *(int **)((int)this + 0x2c) = param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      *(undefined4 *)((int)this + 0x10) = param_4;
      return;
    }
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_4;
  return;
}

// FUN_00829c50 @ 0x00829c50 (SporeApp(V2).c:644479) [code_label, vcall_this]
void FUN_00829c50(void *this, int *param_1, int *param_2, int *param_3, undefined4 param_4)
{
  extern uint LAB_00829ce2();
  int *piVar1;
  int *piVar2;
  
  piVar1 = param_1;
  piVar2 = *(int **)((int)this + 0x28);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00e25bd0((void *)((int)this + 0x14),*(int **)((int)this + 0x14),*(int **)((int)this + 0x18));
  piVar2 = param_2;
  param_1 = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  piVar1 = *(int **)((int)this + 0x18);
  if (piVar1 < *(int **)((int)this + 0x1c)) {
    *(int **)((int)this + 0x18) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) goto LAB_00829ce2;
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_004b6000((void *)((int)this + 0x14),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
LAB_00829ce2: ;
  piVar1 = param_3;
  piVar2 = *(int **)((int)this + 0x2c);
  if (param_3 == piVar2) {
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)*param_3)((void *)(param_3));
  }
  *(int **)((int)this + 0x2c) = piVar1;
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
    *(undefined4 *)((int)this + 0x10) = param_4;
    return;
  }
  *(undefined4 *)((int)this + 0x10) = param_4;
  return;
}

// FUN_00829d30 @ 0x00829d30 (SporeApp(V2).c:644540) [vcall_this]
void FUN_00829d30(int param_1)
{
  int *piVar1;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0x10))((void *)(*(int *)(param_1 + 0x28)));
    if (piVar1 != *(int **)(param_1 + 0x30)) {
      (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)(param_1 + 0x28));
      (**(code **)(**(int **)(param_1 + 0x30) + 0xd8))((void *)(*(int *)(param_1 + 0x30)), *(undefined4 *)(param_1 + 0x28));
      piVar1 = *(int **)(param_1 + 0x30);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x30) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  piVar1 = *(int **)(param_1 + 0x28);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x28) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00e25bd0((void *)(param_1 + 0x14),*(int **)(param_1 + 0x14),*(int **)(param_1 + 0x18));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 0x30);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x00829dc2. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00829dd0 @ 0x00829dd0 (SporeApp(V2).c:644582)
undefined4 * FUN_00829dd0(undefined4 *param_1)
{
  FUN_00980e30(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01419ff8;
  param_1[1] = &PTR_LAB_01419fe0;
  param_1[3] = &PTR_FUN_01419fa4;
  param_1[0x18] = &PTR_LAB_01419f80;
  param_1[0x1e] = 0;
  return param_1;
}

// FUN_00829ec0 @ 0x00829ec0 (SporeApp(V2).c:644596) [vcall_this]
void FUN_00829ec0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_0141a08c;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00829ef0 @ 0x00829ef0 (SporeApp(V2).c:644611)
undefined4 * FUN_00829ef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0083f5d0_01419ff8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419fe0;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01419fa4;
  *(undefined ***)((int)this + 0x60) = &PTR_LAB_01419f80;
  FUN_00980c00(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0082a040 @ 0x0082a040 (SporeApp(V2).c:644627) [vcall_this]
undefined4 * FUN_0082a040(undefined4 *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_0141a0f4;
  param_1[1] = &PTR_LAB_0141a0e4;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,&DAT_013f6b3c,0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
  }
  piVar1 = (int *)param_1[3];
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    param_1[3] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  return param_1;
}

// FUN_0082a0d0 @ 0x0082a0d0 (SporeApp(V2).c:644666) [ci_lift, vcall_unknown_this]
void FUN_0082a0d0_ghidra(undefined4 *param_1)
{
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
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_0082a4e0 @ 0x0082a4e0 (SporeApp(V2).c:644865) [vcall_this]
float10 FUN_0082a4e0(int param_1)
{
  float *pfVar1;
  
  pfVar1 = (float *)(**(code **)(**(int **)(param_1 + 0x1c) + 0x38))((void *)(*(int *)(param_1 + 0x1c)));
  return ((float10)pfVar1[2] - (float10)*pfVar1) + (float10)*(float *)(param_1 + 0x38);
}

// FUN_0082a8a0 @ 0x0082a8a0 (SporeApp(V2).c:645000) [ci_lift, frame, vcall_this, vcall_unknown_this]
uint FUN_0082a8a0_ghidra(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar6 = (int *)param_2[2];
  if (piVar6 < (int *)0x1d) {
    if (piVar6 == (int *)0x1c) {
      piVar6 = *(int **)((int)this + 0x10);
      if ((param_1 == piVar6) && ((int *)param_2[6] != piVar6)) {
        uVar1 = (**(code **)(*(int *)param_2[6] + 0x108))(this);
        return uVar1 & 0xffffff00;
      }
    }
    else {
      if (piVar6 == (int *)0x9) {
        piVar6 = *(int **)((int)this + 0x20);
        iVar7 = (int)((ulonglong)((longlong)param_2[6] * 0x77777777) >> 0x20) - param_2[6];
        iVar2 = (**(code **)(*piVar6 + 0x50))((void *)(piVar6));
        iVar3 = (**(code **)(*piVar6 + 0x28))((void *)(piVar6));
        uVar4 = (**(code **)(**(int **)((int)this + 0x20) + 0x24))
                          ((void *)(*(int *)((int)this + 0x20)), iVar3 + iVar2 * ((iVar7 >> 6) - (iVar7 >> 0x1f)) * 2,1);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      if (((piVar6 == (int *)0x1b) && (piVar6 = *(int **)((int)this + 0x10), param_1 == piVar6)) &&
         ((int *)param_2[6] != piVar6)) {
        uVar1 = (**(code **)(*(int *)param_2[6] + 0x104))(this);
        return uVar1 & 0xffffff00;
      }
    }
  }
  else if (((piVar6 == (int *)0x8ef0c8dd) && (param_1 == *(int **)((int)this + 0x10))) &&
          (*param_2 == *(int *)((int)this + 0x1c))) {
    puVar5 = (undefined4 *)(**(code **)(**(int **)((int)this + 0x18) + 0x38))((void *)(*(int *)((int)this + 0x18)));
    uStack_10 = *puVar5;
    uStack_8 = puVar5[2];
    fStack_4 = -(float)param_2[5] - (float)puVar5[1];
    fStack_c = (float)puVar5[1] + fStack_4;
    fStack_4 = (float)puVar5[3] + fStack_4;
    piVar6 = (int *)(**(code **)(**(int **)((int)this + 0x18) + 0x6c))((void *)(*(int *)((int)this + 0x18)), &uStack_10);
  }
  return (uint)piVar6 & 0xffffff00;
}
#undef uStack_10
#undef fStack_c
#undef uStack_8
#undef fStack_4

// FUN_0082aa00 @ 0x0082aa00 (SporeApp(V2).c:645056)
undefined4 * FUN_0082aa00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0082a0d0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0082aa20 @ 0x0082aa20 (SporeApp(V2).c:645068) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0082aa20_ghidra(void *this, ushort *param_1, uint param_2_)
{
  undefined1 param_2 = (undefined1)param_2_;
  uint uVar1;
  
  uVar1 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  return (undefined4)FUN_0082a140(this,uVar1,param_2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082aa50 @ 0x0082aa50 (SporeApp(V2).c:645080)
void FUN_0082aa50(void *this, int *param_1)
{
  if ((*(int **)((int)this + 4) < param_1) && (param_1 < *(int **)((int)this + 8))) {
    *(int **)((int)this + 0xc) = param_1;
    *(int **)((int)this + 0x10) = param_1;
    return;
  }
  FUN_00928c40(this,param_1);
  return;
}

// FUN_0082aa70 @ 0x0082aa70 (SporeApp(V2).c:645094)
void FUN_0082aa70(void *param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)((int)param_1 + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)puVar1[1];
    uVar3 = puVar1[2];
    *(undefined4 *)((int)param_1 + 0x20) = *puVar1;
    if ((*(int **)((int)param_1 + 4) < piVar2) && (piVar2 < *(int **)((int)param_1 + 8))) {
      *(int **)((int)param_1 + 0x10) = piVar2;
      *(undefined4 *)((int)param_1 + 0x10) = uVar3;
      *(int **)((int)param_1 + 0xc) = piVar2;
      return;
    }
    FUN_00928c40(param_1,piVar2);
    *(undefined4 *)((int)param_1 + 0x10) = uVar3;
  }
  return;
}

// FUN_0082aac0 @ 0x0082aac0 (SporeApp(V2).c:645120) [ci_lift, unknown_ret]
undefined4 FUN_0082aac0_ghidra(undefined4 *param_1)
{
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  this = (void *)*param_1;
  puVar1 = *(undefined4 **)((int)this + 0x20);
  if (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)puVar1[1];
    uVar3 = puVar1[2];
    *(undefined4 *)((int)this + 0x20) = *puVar1;
    if ((*(int **)((int)this + 4) < piVar2) && (piVar2 < *(int **)((int)this + 8))) {
      *(int **)((int)this + 0x10) = piVar2;
      *(undefined4 *)((int)this + 0x10) = uVar3;
      *(int **)((int)this + 0xc) = piVar2;
      return GHIDRA_UNKNOWN_RET;
    }
    FUN_00928c40(this,piVar2);
    *(undefined4 *)((int)this + 0x10) = uVar3;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082ab00 @ 0x0082ab00 (SporeApp(V2).c:645148)
undefined4 FUN_0082ab00(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  
  iVar1 = param_2;
  iVar2 = param_1;
  if (param_2 < param_1) {
    do {
      param_2 = iVar2;
      param_1 = iVar1;
      iVar1 = param_2;
      iVar2 = param_1;
    } while (param_2 < param_1);
  }
  if ((param_1 - 3U < 4) && (param_2 - param_1 == 4)) {
    return 1;
  }
  return 0;
}

// FUN_0082abd0 @ 0x0082abd0 (SporeApp(V2).c:645221)
int FUN_0082abd0(void *this, int *param_1)
{
  void *_Src;
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
  if ((*param_1 == 0) || (*(int *)(*param_1 + 4) != 4)) {
    return param_1[3];
  }
  do {
    if (param_1[1] != 4) break;
    _Src = (void *)param_1[3];
    uVar3 = param_1[5] * 2;
    if ((*(int *)((int)this + 0x20) + uVar3 <= *(uint *)((int)this + 0x18)) ||
       (uVar2 = AllocateNewBlock((void *)((int)this + 0x10),uVar3), (char)uVar2 != '\0')) {
      memcpy(*(void **)((int)this + 0x20),_Src,uVar3);
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + uVar3;
    }
    param_1 = (int *)*param_1;
  } while (param_1 != (int *)0x0);
  if (*(int *)((int)this + 0x20) != *(int *)((int)this + 0x1c)) {
    if ((*(int *)((int)this + 0x20) + 2U <= *(uint *)((int)this + 0x18)) ||
       (uVar2 = AllocateNewBlock((void *)((int)this + 0x10),2), (char)uVar2 != '\0')) {
      **(undefined2 **)((int)this + 0x20) = 0;
      *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 2;
    }
    iVar1 = *(int *)((int)this + 0x1c);
    uVar3 = *(int *)((int)this + 0x20) + 7U & 0xfffffff8;
    *(uint *)((int)this + 0x20) = uVar3;
    if (*(uint *)((int)this + 0x18) < uVar3) {
      *(uint *)((int)this + 0x20) = *(uint *)((int)this + 0x18);
    }
    *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)((int)this + 0x20);
    return iVar1;
  }
  return 0;
}

// FUN_0082b850 @ 0x0082b850 (SporeApp(V2).c:645942)
undefined4 * FUN_0082b850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00928dc0((void *)((int)this + 4));
  *(undefined ***)this = &PTR_purecall_014613b0;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// namespace_cSPUISerializeHelper_WriteUint8 @ 0x0082b880 (SporeApp(V2).c:645955) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 namespace_cSPUISerializeHelper_WriteUint8_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0x00000004,1);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// namespace_cSPUISerializeHelper_WriteUint16 @ 0x0082b8a0 (SporeApp(V2).c:645964) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 namespace_cSPUISerializeHelper_WriteUint16_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0x00000004,2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// namespace_cSPUISerializeHelper_WriteUint32 @ 0x0082b8c0 (SporeApp(V2).c:645973) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 namespace_cSPUISerializeHelper_WriteUint32_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0x00000004,4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// namespace_cSPUISerializeHelper_WriteUint64 @ 0x0082b8e0 (SporeApp(V2).c:645982) [ci_lift, regvars, stackref, unknown_ret, vcall_this]
undefined4 namespace_cSPUISerializeHelper_WriteUint64_ghidra(undefined4 *param_1)
{
  undefined4 stack0x00000004;
  (**(code **)(*(int *)*param_1 + 0x38))((void *)(*param_1), &stack0x00000004,8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082b900 @ 0x0082b900 (SporeApp(V2).c:645991) [vcall_this]
undefined4 FUN_0082b900(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xeec58382);
    return uVar1;
  }
  return 0;
}

// FUN_0082b920 @ 0x0082b920 (SporeApp(V2).c:646007) [ci_lift, unknown_ret]
undefined4 FUN_0082b920_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  extern undefined4 _DAT_0000000c;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) + -0x10 < 0) {
    uVar2 = AllocateNewBlock((void *)(param_1 + 0x10),0x10);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = 0;
      _DAT_00000004 = 0;
      _DAT_00000008 = 0;
      _DAT_0000000c = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = puVar1 + 4;
  *(undefined4 **)(param_1 + 0x20) = puVar1 + 4;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082b970 @ 0x0082b970 (SporeApp(V2).c:646037) [ci_lift, unknown_ret]
undefined4 FUN_0082b970_ghidra(int param_1)
{
  extern undefined4 _DAT_00000000;
  extern undefined4 _DAT_00000004;
  extern undefined4 _DAT_00000008;
  undefined4 *puVar1;
  undefined4 uVar2;
  
  if ((*(int *)(param_1 + 0x18) - *(int *)(param_1 + 0x1c)) + -0x10 < 0) {
    uVar2 = AllocateNewBlock((void *)(param_1 + 0x10),0x10);
    if ((char)uVar2 == '\0') {
      _DAT_00000000 = 0;
      _DAT_00000004 = 0;
      _DAT_00000008 = 0;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 **)(param_1 + 0x1c) = puVar1 + 4;
  *(undefined4 **)(param_1 + 0x20) = puVar1 + 4;
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0082bfa0 @ 0x0082bfa0 (SporeApp(V2).c:646259)
int * FUN_0082bfa0(void *this, int param_1)
{
  int iVar1;
  
  if (param_1 != 0) {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 2,&DAT_013f6b3c,0);
    *(int *)this = iVar1;
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1 + param_1 * 2;
    return this;
  }
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  return this;
}

// FUN_0082c000 @ 0x0082c000 (SporeApp(V2).c:646279) [ci_lift, unknown_ret]
undefined4 FUN_0082c000_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
