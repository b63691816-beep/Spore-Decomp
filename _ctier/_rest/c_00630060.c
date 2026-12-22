/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00630060 @ 0x00630060 (SporeApp(V2).c:292462)
undefined4 FUN_00630060(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  if (param_2 != '\0') {
    param_1 = *(int *)((int)this + 0x18) + param_1;
  }
  if ((uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2) <= param_1) {
    return 0;
  }
  return *(undefined4 *)(*(int *)((int)this + 4) + param_1 * 4);
}

// FUN_006303a0 @ 0x006303a0 (SporeApp(V2).c:292612) [vcall_this]
void FUN_006303a0(int param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = *(int *)(param_1 + 0xe8c);
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067dd60();
    iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),0)
    ;
    piVar2 = (int *)(iVar3 + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar3 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar3 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      *(undefined1 *)(iVar1 + 0x39) = 0;
      *(undefined4 *)(param_1 + 0xe8c) = 0;
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
    *(undefined1 *)(iVar1 + 0x39) = 0;
    *(undefined4 *)(param_1 + 0xe8c) = 0;
  }
  return;
}

// FUN_006304e0 @ 0x006304e0 (SporeApp(V2).c:292712)
undefined4 FUN_006304e0(int param_1)
{
  void *this;
  int iVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar5;
  undefined1 uVar4;
  
  uVar4 = 0;
  uVar3 = 0;
  uVar5 = 0;
  uVar2 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      this = *(void **)(*(int *)(*(int *)(param_1 + 4) + uVar5 * 4) + 0x30);
      uVar3 = uVar4;
      if (this != (void *)0x0) {
        iVar1 = FUN_0068f970((int)this);
        if ((iVar1 == 3) || (iVar1 == 4)) {
          uVar3 = 1;
        }
        else if (iVar1 != 7) {
          FUN_00692400(this,'\0');
        }
      }
      uVar5 = uVar5 + 1;
      uVar2 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
      uVar4 = uVar3;
    } while (uVar5 < uVar2);
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar3);
}

// FUN_00630540 @ 0x00630540 (SporeApp(V2).c:292749)
int * FUN_00630540(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  iVar2 = *(int *)this;
  if (iVar1 != iVar2) {
    if (iVar1 != 0) {
      FUN_0068f950(iVar1);
    }
    *(int *)this = iVar1;
    if (iVar2 != 0) {
      FUN_00690120(iVar2);
    }
  }
  return this;
}

// FUN_00630580 @ 0x00630580 (SporeApp(V2).c:292771) [ci_lift]
void FUN_00630580_ghidra(int param_1)
{
  if (*(void **)(param_1 + 0x24) != (void *)0x0) {
    FUN_00634ef0(*(void **)(param_1 + 0x24),0x3f42804);
    FUN_00634ef0(*(void **)(param_1 + 0x24),0x3f42784);
    FUN_00634f20(*(void **)(param_1 + 0x24),0x447b980);
    FUN_00634f20(*(void **)(param_1 + 0x24),0x447b968);
  }
  return;
}

// FUN_00630630 @ 0x00630630 (SporeApp(V2).c:292785)
int FUN_00630630(void *this, short *param_1, uint param_2)
{
  short sVar1;
  short *psVar2;
  int iVar3;
  short *psVar4;
  
  sVar1 = *param_1;
  psVar4 = param_1;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  psVar2 = *(short **)((int)this + 4);
  iVar3 = *(int *)this;
  if ((param_2 < (uint)((int)psVar2 - iVar3 >> 1)) &&
     (psVar4 = FUN_00455f50((short *)(iVar3 + param_2 * 2),psVar2,param_1,
                            param_1 + ((int)psVar4 - (int)param_1 >> 1)), psVar4 != psVar2)) {
    return (int)psVar4 - iVar3 >> 1;
  }
  return -1;
}

// FUN_00630690 @ 0x00630690 (SporeApp(V2).c:292811) [ci_lift]
void FUN_00630690_ghidra(void *this, uint param_1, uint param_2, ushort *param_3)
{
  ushort uVar1;
  int iVar2;
  uint uVar3;
  ushort *puVar4;
  uint *puVar5;
  
  uVar3 = param_1;
  iVar2 = *(int *)this;
  param_1 = (*(int *)((int)this + 4) - iVar2 >> 1) - param_1;
  uVar1 = *param_3;
  puVar4 = param_3;
  while (uVar1 != 0) {
    puVar4 = puVar4 + 1;
    uVar1 = *puVar4;
  }
  puVar5 = &param_1;
  if (param_2 <= param_1) {
    puVar5 = &param_2;
  }
  FUN_005e9260((ushort *)(iVar2 + uVar3 * 2),iVar2 + (*puVar5 + uVar3) * 2,param_3,
               (int)(param_3 + ((int)puVar4 - (int)param_3 >> 1)));
  return;
}

// FUN_006306f0 @ 0x006306f0 (SporeApp(V2).c:292840) [vcall_this]
void FUN_006306f0(int *param_1)
{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = 1;
  *param_1 = (int)&PTR_FUN_013fe50c;
  iVar1 = 0x20;
  piVar3 = param_1;
  do {
    piVar3 = piVar3 + 2;
    if (((param_1[0xc] & uVar2) != 0) && (*piVar3 != 0)) {
      (**(code **)(*(int *)*piVar3 + 4))((void *)(*piVar3));
    }
    uVar2 = uVar2 << 1 | (uint)((int)uVar2 < 0);
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  *param_1 = (int)&PTR_FUN_013eb918;
  return;
}

// FUN_00630730 @ 0x00630730 (SporeApp(V2).c:292865)
int * FUN_00630730(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006306f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00630750 @ 0x00630750 (SporeApp(V2).c:292877)
undefined4 * FUN_00630750(void *this, void *param_1, int param_2)
{
  undefined2 *puVar1;
  void *_Dst;
  size_t _Size;
  int iVar2;
  
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  iVar2 = param_2 - (int)param_1 >> 1;
  FUN_00429760(this,iVar2 + 1);
  _Dst = *(void **)this;
  _Size = iVar2 * 2;
  memcpy(_Dst,param_1,_Size);
  puVar1 = (undefined2 *)(_Size + (int)_Dst);
  *(undefined2 **)((int)this + 4) = puVar1;
  *puVar1 = 0;
  return this;
}

// FUN_006307a0 @ 0x006307a0 (SporeApp(V2).c:292901) [ci_lift, unknown_ret]
undefined4 FUN_006307a0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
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
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x24,"Editor",0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
    piVar1[7] = param_3[3];
    piVar1[8] = param_3[4];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00630840 @ 0x00630840 (SporeApp(V2).c:292931) [code_label]
undefined4 * FUN_00630840(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_00630895();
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
    if (piVar2 == *(int **)((int)this + 8)) goto LAB_00630895;
    piVar3 = eastl_RBTreeDecrement(piVar2);
  }
  if (*puVar1 <= (uint)piVar3[4]) {
    *param_1 = piVar3;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_00630895: ;
  FUN_006307a0(this,&param_2,piVar2,puVar1,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// SP_cPlayModePhoto_dtor_cPlayModePhoto @ 0x006308d0 (SporeApp(V2).c:292974)
undefined4 * SP_cPlayModePhoto_dtor_cPlayModePhoto(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_013fe518;
  if (*(int *)((int)this + 0x34) != 0) {
    FUN_00690120(*(int *)((int)this + 0x34));
  }
  if (*(int *)((int)this + 0x30) != 0) {
    FUN_00690120(*(int *)((int)this + 0x30));
  }
  iVar1 = *(int *)((int)this + 0x20);
  if ((2 < (int)(*(int *)((int)this + 0x28) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)this = &PTR_FUN_013ec458;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006309e0 @ 0x006309e0 (SporeApp(V2).c:293044)
undefined4 * FUN_006309e0(undefined4 *param_1, short *param_2, int *param_3)
{
  short sVar1;
  int iVar2;
  int iVar3;
  short *psVar4;
  int iVar5;
  
  sVar1 = *param_2;
  psVar4 = param_2;
  while (sVar1 != 0) {
    psVar4 = psVar4 + 1;
    sVar1 = *psVar4;
  }
  iVar5 = (int)psVar4 - (int)param_2 >> 1;
  iVar2 = param_3[1];
  iVar3 = *param_3;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00429760(param_1,(iVar2 - iVar3 >> 1) + iVar5 + 1);
  *(undefined2 *)param_1[1] = 0;
  FUN_00429580(param_1,param_2,param_2 + iVar5);
  FUN_00429580(param_1,(undefined2 *)*param_3,(undefined2 *)param_3[1]);
  return param_1;
}

// FUN_00630a50 @ 0x00630a50 (SporeApp(V2).c:293074)
void FUN_00630a50(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_013fe528;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 8) = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  puVar1 = param_1 + 0x1b;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  *puVar1 = puVar1;
  param_1[0x1c] = puVar1;
  param_1[0x1d] = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  param_1[0x1f] = 0;
  puVar1 = param_1 + 0x21;
  iVar2 = 0x62;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
    puVar1[8] = 0;
    puVar1 = puVar1 + 9;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  param_1[0x39c] = 0;
  param_1[0x39d] = 4;
  param_1[0x39e] = 0;
  param_1[0x39f] = 0;
  param_1[0x3a0] = 0;
  param_1[0x3a3] = 0;
  param_1[0x3a4] = 0;
  param_1[0x3a5] = 0;
  param_1[0x3a6] = 0;
  param_1[0x3a7] = 0;
  param_1[0x3a8] = 0;
  param_1[0x3aa] = 0;
  return;
}

// FUN_00630b10 @ 0x00630b10 (SporeApp(V2).c:293130)
undefined4 * FUN_00630b10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00630930(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00630b30 @ 0x00630b30 (SporeApp(V2).c:293142)
void FUN_00630b30(void *this, undefined4 *param_1, undefined4 *param_2)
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
      goto LAB_00630bd0;
    }
  }
  _Dst = (void *)DoAllocateBuckets_e68c90(local_4 * 4,"Editor",0);
LAB_00630bd0: ;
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

// FUN_00630c40 @ 0x00630c40 (SporeApp(V2).c:293199) [frame]
undefined4 * FUN_00630c40(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar1 = *(int **)((int)this + 4);
  if ((param_2 == piVar1) || (param_2 == (int *)((int)this + 4))) {
    if ((*(int *)((int)this + 0x14) != 0) && ((uint)piVar1[4] < *param_3)) {
      FUN_006307a0(this,param_1,piVar1,param_3,'\0');
      return param_1;
    }
  }
  else {
    piVar1 = eastl_RBTreeIncrement(param_2);
    if (((uint)param_2[4] < *param_3) && (*param_3 < (uint)piVar1[4])) {
      if (*param_2 != 0) {
        FUN_006307a0(this,param_1,piVar1,param_3,'\x01');
        return param_1;
      }
      FUN_006307a0(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_00630840(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_00631dc0 @ 0x00631dc0 (SporeApp(V2).c:293959) [ci_lift, unknown_ret]
undefined4 FUN_00631dc0_ghidra(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = (void *)param_1[1];
  _Dst = (void *)*param_1;
  memcpy(_Dst,_Src,0);
  param_1[1] = (int)_Dst + (param_1[1] - (int)_Src);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006329b0 @ 0x006329b0 (SporeApp(V2).c:294547) [ci_lift, frame, vcall_this]
undefined4 FUN_006329b0_ghidra(void *this, int param_1, undefined4 param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x40);
  void *pvVar1;
  void *_Dst;
  int *piVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
#define pvStack_3c GHIDRA_FVAR(void *, 0x3c)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
  
  if ((*(int *)((int)this + param_1 * 0x24 + 0x98) == 0) ||
     (*(int *)((int)this + param_1 * 0x24 + 0x9c) == 0)) {
    return param_1 * 9 & 0xffffff00;
  }
  uStack_28 = 0x6329df;
  piVar2 = (int *)FUN_0067dd60();
  uStack_38 = *(undefined4 *)((int)this + param_1 * 0x24 + 0x9c);
  uStack_28 = 8;
  uStack_2c = 0x15;
  uStack_30 = 8;
  uStack_34 = 1;
  pvStack_3c = *(void **)((int)this + param_1 * 0x24 + 0x98);
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x3c))((void *)(piVar2), param_2,param_3);
  puVar4 = puVar3;
  if (puVar3 != (undefined4 *)0x0) {
    if ((*(byte *)(puVar3 + 1) & 1) == 0) {
      piVar2 = (int *)FUN_0067dd60();
      puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x34))((void *)(piVar2), puVar3);
    }
    pvVar1 = (void *)*puVar3;
    if (pvVar1 != (void *)0x0) {
      iVar5 = FUN_011ef750(pvVar1,2,0);
      if (iVar5 != 0) {
        memcpy(pvStack_3c,*(void **)((int)this + param_1 * 0x24 + 0x84),
               *(size_t *)((int)this + param_1 * 0x24 + 0xa0));
        rw_graphics_Raster_Unlock(pvVar1,(int)&pvStack_3c);
      }
      pvVar1 = *(void **)((int)this + param_1 * 0x24 + 0x88);
      _Dst = *(void **)((int)this + param_1 * 0x24 + 0x84);
      pvVar6 = memcpy(_Dst,pvVar1,0);
      piVar2 = (int *)((int)this + param_1 * 0x24 + 0x88);
      *piVar2 = (int)_Dst + (*piVar2 - (int)pvVar1);
      return CONCAT31((int3)((uint)pvVar6 >> 8),1);
    }
  }
  return (uint)puVar4 & 0xffffff00;
}
#undef pvStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28

// FUN_00632b00 @ 0x00632b00 (SporeApp(V2).c:294626) [vcall_this]
void FUN_00632b00(int param_1)
{
  int iVar1;
  void *_Src;
  void *_Dst;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0xe78);
  if (piVar4 != *(int **)(param_1 + 0xe7c)) {
    do {
      iVar1 = *piVar4;
      piVar2 = (int *)FUN_0067dd60();
      iVar3 = (**(code **)(*piVar2 + 0x20))
                        ((void *)(piVar2), *(undefined4 *)(iVar1 + 0xc),*(undefined4 *)(iVar1 + 8),0);
      piVar2 = (int *)(iVar3 + 8);
      LOCK();
      *piVar2 = *piVar2 + -1;
      UNLOCK();
      LOCK();
      iVar3 = *piVar2;
      *piVar2 = *piVar2;
      UNLOCK();
      if (iVar3 < 1) {
        LOCK();
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      else {
        LOCK();
        *piVar2 = *piVar2;
        UNLOCK();
      }
      piVar4 = piVar4 + 1;
      *(undefined1 *)(iVar1 + 0x39) = 0;
    } while (piVar4 != *(int **)(param_1 + 0xe7c));
  }
  _Src = *(void **)(param_1 + 0xe7c);
  _Dst = *(void **)(param_1 + 0xe78);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0xe7c) = *(int *)(param_1 + 0xe7c) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00632e40 @ 0x00632e40 (SporeApp(V2).c:294794)
undefined4 FUN_00632e40(int param_1)
{
  int iVar1;
  uint3 uVar2;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x74));
  iVar1 = param_1 + 0x6c;
  *(int *)iVar1 = iVar1;
  *(int *)(param_1 + 0x70) = iVar1;
  *(undefined4 *)(param_1 + 0x74) = 0;
  *(undefined1 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  iVar1 = FUN_00631b30();
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if (iVar1 != *(int *)(param_1 + 0xea4)) {
    *(int *)(param_1 + 0xea4) = iVar1;
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00632e90 @ 0x00632e90 (SporeApp(V2).c:294818) [frame]
int * FUN_00632e90(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
#define local_14 GHIDRA_FARR(uint, [5], 0x14)
  
  piVar1 = (int *)((int)this + 4);
  piVar4 = piVar1;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    do {
      if ((uint)piVar2[4] < *param_1) {
        piVar3 = (int *)*piVar2;
      }
      else {
        piVar3 = (int *)piVar2[1];
        piVar4 = piVar2;
      }
      piVar2 = piVar3;
    } while (piVar3 != (int *)0x0);
  }
  if ((piVar4 != piVar1) && ((uint)piVar4[4] <= *param_1)) {
    return piVar4 + 5;
  }
  local_14[0] = *param_1;
  local_14[2] = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_14[1] = 0;
  local_14[3] = 0;
  local_14[4] = 0;
  FUN_00630c40(this,&param_1,piVar4,local_14);
  return (int *)(param_1 + 5);
}
#undef local_14

// FUN_00632fe0 @ 0x00632fe0 (SporeApp(V2).c:294910) [vcall_this]
void FUN_00632fe0(int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x4235e47,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x476e786,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x41a218d,0xffffd8f1);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_1,0x4755bcf,0xffffd8f1);
  }
  iVar2 = FUN_00630470(param_1);
  if (iVar2 != 0) {
    do {
      iVar3 = FUN_0068f970(iVar2);
    } while (iVar3 == 4);
  }
  FUN_00632b00(param_1);
  FUN_006303a0(param_1);
  *(int *)(param_1 + 0xea8) = *(int *)(param_1 + 0xea8) + 1;
  return;
}

// FUN_006330b0 @ 0x006330b0 (SporeApp(V2).c:294956) [ci_lift, frame, regvars, stackref]
undefined1 FUN_006330b0_ghidra(int param_1, uint param_2)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffff98;
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffb0;
  char cVar1;
  undefined1 unaff_BL;
  int in_stack_ffffff98;
  undefined4 uVar2;
  int iVar3;
  ushort *in_stack_ffffffa4;
  int in_stack_ffffffa8;
  int iVar4;
  undefined **ppuVar5;
  undefined4 *puVar6;
  uint *puVar7;
  undefined **ppuVar8;
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if ((param_2 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) &&
     (*(int *)(*(int *)(param_1 + 4) + param_2 * 4) != 0)) {
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    FUN_00631e50();
    ppuVar5 = &local_30;
    local_30 = &_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bae;
    iVar4 = 0x63312a;
    FUN_0041e050(ppuVar5,L"CRE_%s-%08x_sml.jpg");
    ppuVar8 = &local_20;
    puVar7 = &param_2;
    puVar6 = &local_34;
    local_34 = 0;
    param_2 = 0xffffffff;
    local_20 = &_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    uVar2 = 0x63316b;
    FUN_0056e2d0(&stack0xffffffa4,&local_30);
    iVar3 = 0x633172;
    cVar1 = FUN_006312f0(in_stack_ffffffa4,in_stack_ffffffa8,iVar4,ppuVar5,(int)puVar6,(int *)puVar7
                         ,ppuVar8);
    FUN_006b1f90();
    if (cVar1 != '\0') {
      FUN_0056e2d0(&stack0xffffffb0,&local_20);
      FUN_0056e2d0(&stack0xffffff98,&local_30);
      FUN_00632780(in_stack_ffffff98,uVar2,iVar3);
    }
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (undefined *)0x0))
    {
      FUN_00f47380((int)local_20);
    }
    if ((2 < (int)((int)local_28 - (int)local_30 & 0xfffffffeU)) && (local_30 != (undefined *)0x0))
    {
      FUN_00f47380((int)local_30);
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
  }
  return unaff_BL;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00633430 @ 0x00633430 (SporeApp(V2).c:295153) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00633430_ghidra(int param_1)
{
  return (undefined4)FUN_006330b0(param_1,*(uint *)(param_1 + 0x1c));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00633440 @ 0x00633440 (SporeApp(V2).c:295162) [ci_lift, frame]
void FUN_00633440_ghidra(void *this, int *param_1, int param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  if (param_1 != (int *)0x0) {
    FUN_0087cde0(local_14);
    FUN_0087ce00(local_14,param_1);
    bVar3 = FUN_0087d0b0(local_14,2);
    if ((((bVar3) && (param_1 != (int *)0x0)) && (iVar4 = GetFrameInfo(local_14,0), iVar4 != 0)) &&
       ((iVar6 = *(int *)(iVar4 + 0x18), iVar6 == 0x18 || (iVar6 == 0x20)))) {
      iVar1 = *(int *)(iVar4 + 0x14);
      iVar2 = *(int *)(iVar4 + 0x10);
      iVar6 = (int)(iVar6 + (iVar6 >> 0x1f & 7U)) >> 3;
      uVar7 = iVar6 * iVar1 * iVar2;
      FUN_004c0410((void *)((int)this + param_2 * 0x24 + 0x84),uVar7);
      uVar5 = FUN_0087cf00(local_14,iVar4,*(undefined4 *)((int)this + param_2 * 0x24 + 0x84),
                           iVar6 * iVar2);
      if ((char)uVar5 == '\0') {
        uVar7 = 0;
      }
      thunk_FUN_0087d4c0(iVar4);
      *(uint *)((int)this + param_2 * 0x24 + 0xa0) = uVar7;
      *(int *)((int)this + param_2 * 0x24 + 0x98) = iVar2;
      *(int *)((int)this + param_2 * 0x24 + 0x9c) = iVar1;
      *(undefined4 *)((int)this + param_2 * 0x24 + 0xa4) = param_3;
    }
    FUN_0087d070(local_14);
  }
  return;
}
#undef local_14

// FUN_00633560 @ 0x00633560 (SporeApp(V2).c:295203) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00633560_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  char cVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  void *this_00;
  int *piVar7;
  int unaff_EBX;
  int *piVar8;
  undefined2 *puVar9;
  undefined2 *puVar10;
#define local_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FARR(undefined2 *, [6], 0x18)
  
  iVar1 = *(int *)(param_1 + 8);
  local_2c = *(undefined2 **)(iVar1 + 0xc);
  local_28 = *(int *)(iVar1 + 0x10);
  local_24 = *(int *)(iVar1 + 0x14);
  iVar2 = *(int *)(iVar1 + 0x18);
  piVar4 = (int *)FUN_008de1a0();
  piVar5 = (int *)FUN_006b1f90();
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18[0] = &DAT_01667bae;
  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4));
  piVar4 = &local_28;
  psVar6 = (short *)(**(code **)(*piVar5 + 0x28))((void *)(piVar5));
  FUN_006309e0(local_18,psVar6,piVar4);
  this_00 = (void *)DoAllocateBuckets_e68c90(0x22c,"Editor",0);
  if (this_00 == (void *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00931da0(this_00,(LPCSTR)0x0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  puVar9 = local_18[0];
  puVar10 = local_18[0];
  (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
  cVar3 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 1,6,1,0);
  if (cVar3 != '\0') {
    FUN_00633440(this,piVar4,(int)puVar10,&local_2c);
  }
  piVar5 = (int *)SP_MessageServer();
  if ((piVar5 != (int *)0x0) && (*(int *)(iVar1 + 0x28) != 0)) {
    piVar7 = (int *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
    piVar8 = (int *)0x0;
    if (piVar7 != (int *)0x0) {
      piVar7[10] = 0;
      *piVar7 = (int)&PTR_FUN_013eb90c;
      LOCK();
      piVar7[1] = 0;
      UNLOCK();
      piVar7[0xc] = 0;
      *piVar7 = (int)&PTR_FUN_013fe50c;
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
      piVar8 = piVar7;
    }
    piVar8[2] = (int)puVar10;
    piVar8[4] = (uint)((char)local_18[0] != '\0');
    piVar8[6] = (int)&local_20;
    piVar8[8] = *(int *)(iVar1 + 0x2c);
    (**(code **)(*piVar5 + 0x18))((void *)(piVar5), *(undefined4 *)(iVar1 + 0x28),piVar8,0,0);
    (**(code **)(*piVar8 + 8))((void *)(piVar8));
    puVar9 = local_2c;
  }
  (**(code **)(*piVar4 + 8))((void *)(piVar4));
  if ((2 < (int)(local_24 - (int)puVar9 & 0xfffffffeU)) && (puVar9 != (undefined2 *)0x0)) {
    FUN_00f47380((int)puVar9);
  }
  if ((2 < (int)(iVar2 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    unaff_EBX = FUN_00f47380(unaff_EBX);
  }
  return CONCAT31((int3)((uint)unaff_EBX >> 8),1);
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18

// FUN_006343f0 @ 0x006343f0 (SporeApp(V2).c:295921)
void FUN_006343f0(void *param_1)
{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  iVar2 = FUN_00630470((int)param_1);
  if (iVar2 != 0) {
    do {
      iVar3 = FUN_0068f970(iVar2);
    } while (iVar3 == 4);
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x74));
  iVar2 = (int)param_1 + 0x6c;
  *(int *)iVar2 = iVar2;
  *(int *)((int)param_1 + 0x70) = iVar2;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  iVar2 = FUN_00631b30();
  if (iVar2 != *(int *)((int)param_1 + 0xea4)) {
    *(int *)((int)param_1 + 0xea4) = iVar2;
    FUN_00634030(param_1);
  }
  iVar2 = *(int *)((int)param_1 + 0x18);
  uVar1 = iVar2 + 5;
  *(uint *)((int)param_1 + 0x18) = uVar1;
  if ((uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2) <= uVar1) {
    *(int *)((int)param_1 + 0x18) = iVar2;
    FUN_00633cc0(param_1);
    FUN_00630d10((int)param_1);
    return;
  }
  FUN_00632b00((int)param_1);
  FUN_00633cc0(param_1);
  FUN_00630d10((int)param_1);
  return;
}

// FUN_00634490 @ 0x00634490 (SporeApp(V2).c:295963)
void FUN_00634490(void *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00630470((int)param_1);
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_0068f970(iVar1);
    } while (iVar2 == 4);
  }
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x74));
  iVar1 = (int)param_1 + 0x6c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)param_1 + 0x70) = iVar1;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  iVar1 = FUN_00631b30();
  if (iVar1 != *(int *)((int)param_1 + 0xea4)) {
    *(int *)((int)param_1 + 0xea4) = iVar1;
    FUN_00634030(param_1);
  }
  if (4 < *(uint *)((int)param_1 + 0x18)) {
    *(uint *)((int)param_1 + 0x18) = *(uint *)((int)param_1 + 0x18) - 5;
    FUN_00632b00((int)param_1);
  }
  FUN_00633cc0(param_1);
  FUN_00630d10((int)param_1);
  return;
}

// FUN_00634520 @ 0x00634520 (SporeApp(V2).c:295998) [ci_lift]
void FUN_00634520_ghidra(void *param_1)
{
  *(int *)((int)param_1 + 0x1c) = *(int *)((int)param_1 + 0x1c) + 1;
  if ((uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2) <=
      *(uint *)((int)param_1 + 0x1c)) {
    *(int *)((int)param_1 + 0x1c) =
         (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2) + -1;
    FUN_00633ea0(param_1);
    FUN_00630d10((int)param_1);
    return;
  }
  FUN_006303a0((int)param_1);
  FUN_00633ea0(param_1);
  FUN_00630d10((int)param_1);
  return;
}

// FUN_00634570 @ 0x00634570 (SporeApp(V2).c:296018) [ci_lift]
void FUN_00634570_ghidra(void *param_1)
{
  uint uVar1;
  
  uVar1 = *(uint *)((int)param_1 + 0x1c);
  if ((uVar1 != 0) && (uVar1 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2))
     ) {
    *(uint *)((int)param_1 + 0x1c) = uVar1 - 1;
    FUN_006303a0((int)param_1);
  }
  FUN_00633ea0(param_1);
  FUN_00630d10((int)param_1);
  return;
}

// FUN_006345b0 @ 0x006345b0 (SporeApp(V2).c:296036)
undefined4 * FUN_006345b0(undefined4 *param_1)
{
  FUN_006b5870(param_1);
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *param_1 = &PTR_FUN_013fe6ac;
  return param_1;
}

// FUN_00634610 @ 0x00634610 (SporeApp(V2).c:296068)
undefined4 * FUN_00634610(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fe6ac;
  FUN_005725a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00634af0 @ 0x00634af0 (SporeApp(V2).c:296291)
void FUN_00634af0(int param_1)
{
  FUN_00628920(*(int *)(param_1 + 0x10));
  return;
}

// FUN_00634b00 @ 0x00634b00 (SporeApp(V2).c:296300) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00634b00_ghidra(int param_1)
{
  return (undefined4)FUN_006288c0(*(int *)(param_1 + 0x10));
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634b10 @ 0x00634b10 (SporeApp(V2).c:296309) [vcall_this]
void FUN_00634b10(int param_1)
{
  int *piVar1;
  
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x5b5ef50,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x14),0x5650568,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x104))((void *)(piVar1), param_1);
  }
  return;
}

// FUN_00634b60 @ 0x00634b60 (SporeApp(V2).c:296327)
undefined4 FUN_00634b60(void *this, float *param_1, float *param_2)
{
  uint3 uVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *param_2;
  uVar1 = (uint3)((uint)param_1 >> 8);
  if ((((fVar3 < param_1[2]) && (fVar2 = *param_1, fVar2 < param_2[2])) && (param_2[1] < param_1[3])
      ) && (param_1[1] < param_2[3])) {
    if (fVar2 <= fVar3) {
      fVar2 = fVar3;
    }
    *(float *)this = fVar2;
    fVar3 = param_1[1];
    if (param_1[1] <= param_2[1]) {
      fVar3 = param_2[1];
    }
    *(float *)((int)this + 4) = fVar3;
    fVar3 = param_1[2];
    if (param_2[2] <= param_1[2]) {
      fVar3 = param_2[2];
    }
    *(float *)((int)this + 8) = fVar3;
    fVar3 = param_1[3];
    if (param_2[3] <= param_1[3]) {
      fVar3 = param_2[3];
    }
    *(float *)((int)this + 0xc) = fVar3;
    return CONCAT31(uVar1,1);
  }
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)this = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  return (uint)uVar1 << 8;
}

// FUN_00634c10 @ 0x00634c10 (SporeApp(V2).c:296368)
undefined4 * FUN_00634c10(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_013fe728;
  param_1[1] = &PTR_LAB_013fe718;
  cSPUILayout_cSPUILayout(param_1 + 5);
  cSPUILayout_cSPUILayout(param_1 + 0xb);
  *(undefined1 *)(param_1 + 0x11) = 0;
  *(undefined1 *)((int)param_1 + 0x45) = 0;
  FUN_0093a560(param_1 + 0x12,5,'\0');
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  return param_1;
}

// FUN_006352d0 @ 0x006352d0 (SporeApp(V2).c:296785)
void FUN_006352d0(int param_1)
{
  FUN_005dfd00(*(void **)(*(int *)(param_1 + 0xc) + 0x78),(int *)0x103);
  return;
}

// FUN_006352f0 @ 0x006352f0 (SporeApp(V2).c:296794)
void FUN_006352f0(int param_1)
{
  FUN_005dfd00(*(void **)(*(int *)(param_1 + 0xc) + 0x78),(int *)0x102);
  return;
}

// FUN_00635380 @ 0x00635380 (SporeApp(V2).c:296831)
void FUN_00635380(int param_1)
{
  FUN_005dd070(*(int *)(*(int *)(param_1 + 0xc) + 0x78));
  return;
}

// FUN_006353e0 @ 0x006353e0 (SporeApp(V2).c:296860)
void FUN_006353e0(void *this, undefined4 param_1)
{
  void *this_00;
  
  this_00 = *(void **)(*(int *)((int)this + 0xc) + 0x358);
  if (this_00 != (void *)0x0) {
    FUN_005bfc90(this_00,param_1);
    return;
  }
  return;
}

// FUN_00635700 @ 0x00635700 (SporeApp(V2).c:297022) [vcall_this]
undefined4 * FUN_00635700(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_013fe728;
  *(undefined ***)((int)this + 4) = &PTR_LAB_013fe718;
  if (*(int **)((int)this + 0x68) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x68) + 4))((void *)(*(int *)((int)this + 0x68)));
  }
  if (*(int **)((int)this + 100) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 100) + 4))((void *)(*(int *)((int)this + 100)));
  }
  FUN_00811fe0((undefined4 *)((int)this + 0x2c));
  FUN_00811fe0((undefined4 *)((int)this + 0x14));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// cFourStrings_dtor_cFourStrings @ 0x00637570 (SporeApp(V2).c:298244)
void cFourStrings_dtor_cFourStrings(int *param_1)
{
  int iVar1;
  
  iVar1 = param_1[0xc];
  if ((1 < param_1[0xe] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[8];
  if ((1 < param_1[10] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[4];
  if ((1 < param_1[6] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = *param_1;
  if ((1 < param_1[2] - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_00637f80 @ 0x00637f80 (SporeApp(V2).c:298672) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_00637f80_ghidra(double param_1_)
{
  GHIDRA_FRAME(0xa0);
  float param_1 = (float)param_1_;
  float fVar1;
  float fVar2;
  short sVar3;
  undefined2 *puVar4;
  short *psVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  float *pfVar9;
  int *piVar10;
  short *psVar11;
  undefined *puVar12;
  float fVar13;
#define uStack_a0 GHIDRA_FVAR(undefined4, 0xa0)
#define local_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define local_80 GHIDRA_FVAR(undefined2 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined2 *, 0x7c)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define local_54 GHIDRA_FVAR(undefined *, 0x54)
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined2 *, 0x4c)
#define local_44 GHIDRA_FVAR(short *, 0x44)
#define local_40 GHIDRA_FVAR(int, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define fStack_24 GHIDRA_FVAR(float, 0x24)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [5], 0x14)
  
  local_98 = param_1;
  FUN_006b5060(local_14);
  FUN_006b54b0(local_14,0x7518573e,0x5e501eb);
  local_7c = &DAT_01667bae;
  local_4c = &DAT_01667bae;
  local_2c = &DAT_01667bae;
  local_84 = &_Src_01667bac;
  local_80 = (undefined2 *)&_Src_01667bac;
  local_54 = &_Src_01667bac;
  local_50 = (undefined2 *)&_Src_01667bac;
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  uStack_a0 = (float)CONCAT13(1,(uint3)uStack_a0);
  psVar5 = (short *)SP_cString_c_str((int)local_14);
  sVar3 = *psVar5;
  psVar11 = psVar5;
  while (sVar3 != 0) {
    psVar11 = psVar11 + 1;
    sVar3 = *psVar11;
  }
  FUN_00423650(&local_84,psVar5,psVar5 + ((int)psVar11 - (int)psVar5 >> 1));
  piVar6 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x5e51108);
  piVar7 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x5daa660);
  local_44 = (short *)0x0;
  local_40 = 0;
  local_3c = 0;
  FUN_00579a90(&local_44,L"<youtubeicon>");
  iVar8 = eastl_allocator_find_da5480(&local_84,local_44,0);
  puVar4 = local_80;
  puVar12 = local_84;
  if (iVar8 != -1) {
    FUN_00423650(&local_54,local_84,local_80);
    WString_Erase(&local_84,iVar8,(int)puVar4 - (int)local_84 >> 1);
    WString_Erase(&local_54,0,(local_40 - (int)local_44 >> 1) + iVar8);
    puVar12 = local_84;
    if (((int)local_80 - (int)local_84 & 0xfffffffeU) == 0) {
      FUN_00423650(&local_34,local_54,local_50);
      param_1 = local_98;
    }
    else {
      FUN_00423650(&local_34,local_84,local_80);
      uStack_a0 = (float)(uint)(uint3)uStack_a0;
      param_1 = local_98;
    }
  }
  if (piVar7 != (int *)0x0) {
    (**(code **)(*piVar7 + 0x80))((void *)(piVar7), local_34);
    FUN_00806e40(piVar7,0);
  }
  pfVar9 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  fVar13 = *pfVar9;
  if (GHIDRA_PART(uchar, uStack_a0, 3) == '\0') {
    fStack_90 = pfVar9[1];
    fStack_8c = pfVar9[2];
    fStack_88 = pfVar9[3];
    fStack_94 = fVar13;
    pfVar9 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fStack_20 = pfVar9[1];
    fStack_1c = (pfVar9[2] - *pfVar9) + fStack_94;
    fStack_18 = (pfVar9[3] - fStack_20) + fStack_20;
    fStack_24 = fStack_94;
    (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_24);
    iVar8 = (**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fVar13 = *(float *)(iVar8 + 8) + 3.0;
    fStack_90 = (fStack_90 - local_98) + fVar13;
    fStack_8c = (fStack_8c - fStack_94) + fStack_94;
    local_98 = fVar13;
    (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), &local_98);
    pfVar9 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
    fVar13 = *pfVar9;
    iVar8 = *piVar6;
  }
  else {
    iVar8 = *piVar7;
  }
  iVar8 = (**(code **)(iVar8 + 0x38))();
  local_98 = *(float *)(iVar8 + 8);
  piVar10 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x5b5ef50);
  pfVar9 = (float *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
  fVar1 = pfVar9[2];
  fVar13 = local_98 + fVar13;
  fVar2 = *pfVar9;
  pfVar9 = (float *)(**(code **)(*piVar6 + 0x38))((void *)(piVar6));
  fStack_74 = *pfVar9;
  fStack_70 = pfVar9[1];
  fStack_6c = pfVar9[2];
  fStack_68 = pfVar9[3];
  pfVar9 = (float *)(**(code **)(*piVar7 + 0x38))((void *)(piVar7));
  fStack_64 = *pfVar9;
  fStack_60 = pfVar9[1];
  fStack_5c = pfVar9[2];
  fStack_58 = pfVar9[3];
  fVar13 = fStack_74 - (fVar13 * 0.5 - (fVar1 - fVar2) * 0.5);
  fStack_6c = (fStack_6c - fStack_74) + fVar13;
  fStack_68 = (fStack_68 - fStack_70) + fStack_70;
  fStack_74 = fVar13;
  (**(code **)(*piVar6 + 0x6c))((void *)(piVar6), &fStack_74);
  fStack_60 = (fStack_60 - fStack_68) + (fStack_68 - uStack_a0);
  fStack_5c = (fStack_5c - fStack_64) + fStack_64;
  fStack_68 = fStack_68 - uStack_a0;
  (**(code **)(*piVar7 + 0x6c))((void *)(piVar7), &fStack_68);
  if ((2 < (int)((int)local_44 - (int)local_4c & 0xfffffffeU)) && (local_4c != (undefined2 *)0x0)) {
    FUN_00f47380((int)local_4c);
  }
  if ((2 < (int)((int)local_34 - local_3c & 0xfffffffeU)) && (local_3c != 0)) {
    FUN_00f47380(local_3c);
  }
  if ((2 < (int)((int)local_54 - (int)fStack_5c & 0xfffffffeU)) && (fStack_5c != 0.0)) {
    FUN_00f47380((int)fStack_5c);
  }
  if ((2 < (int)((int)local_84 - (int)puVar12 & 0xfffffffeU)) && (puVar12 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar12);
  }
  SP_cString_cString((int *)&fStack_1c);
  return;
}
#undef uStack_a0
#undef local_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef local_84
#undef local_80
#undef local_7c
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef fStack_58
#undef local_54
#undef local_50
#undef local_4c
#undef local_44
#undef local_40
#undef local_3c
#undef local_34
#undef local_30
#undef local_2c
#undef fStack_24
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef local_14

// FUN_00638e10 @ 0x00638e10 (SporeApp(V2).c:299221) [ci_lift, regvars]
int FUN_00638e10_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 in_EAX;
  float fVar5;
  
  fVar1 = param_2[2];
  if (fVar1 == 0.0) {
    return (uint)CONCAT21((short)((uint)in_EAX >> 0x10),
                          (fVar1 == 0.0) << 6 | NAN(fVar1) << 2 | 2U | fVar1 < 0.0) << 8;
  }
  fVar1 = param_1[2];
  fVar2 = param_2[2];
  fVar3 = param_2[1];
  fVar5 = -((fVar1 - param_4) / fVar2);
  fVar4 = param_1[1];
  *param_3 = *param_1 + *param_2 * fVar5;
  param_3[1] = fVar4 + fVar3 * fVar5;
  param_3[2] = fVar1 + fVar2 * fVar5;
  return CONCAT31((int3)((uint)param_3 >> 8),1);
}
