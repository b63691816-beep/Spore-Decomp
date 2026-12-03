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

// SelectAll @ 0x00630090 (SporeApp(V2).c:292476) [ci_lift, unknown_ret]
undefined4 SelectAll_ghidra(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  if (*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2 != 0) {
    do {
      if (uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
        iVar2 = *(int *)(*(int *)((int)this + 4) + uVar1 * 4);
      }
      else {
        iVar2 = 0;
      }
      *(undefined1 *)(iVar2 + 0x38) = param_1;
      uVar1 = uVar1 + 1;
    } while (uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006300d0 @ 0x006300d0 (SporeApp(V2).c:292500) [regvars, vcall_this]
undefined4 * FUN_006300d0(int param_1)
{
  undefined2 uVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined4 *puVar5;
  
  if (param_1 != 0) {
    pvVar3 = (void *)DoAllocateBuckets_e68c90(0x14,&DAT_013f6b3c,0);
    if (pvVar3 != (void *)0x0) {
      piVar4 = (int *)FUN_008333b0(pvVar3,param_1);
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
        FUN_00957c20(piVar4,1);
        uVar1 = FUN_008332a0((int)piVar4);
        uVar2 = FUN_008332d0((int)piVar4);
        pvVar3 = (void *)DoAllocateBuckets_e68c90(0x2c,&DAT_013f6b3c,0);
        if (pvVar3 != (void *)0x0) {
          puVar5 = FUN_009579f0(pvVar3,piVar4,CONCAT22(extraout_var,uVar1),
                                CONCAT22(extraout_var_00,uVar2),0,0,0x3f800000,0x3f800000,0);
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
          return puVar5;
        }
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        return (undefined4 *)0x0;
      }
    }
  }
  return (undefined4 *)0x0;
}

// FUN_006301a0 @ 0x006301a0 (SporeApp(V2).c:292537) [ci_lift]
void FUN_006301a0_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
    FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
    FUN_00635760(*(void **)(param_1 + 0x24),0x4463e78);
    FUN_00635790(*(void **)(param_1 + 0x24),0x447c040);
    FUN_00635790(*(void **)(param_1 + 0x24),0x447c4e8);
    FUN_00634f20(*(void **)(param_1 + 0x24),0x3f67720);
  }
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3a8ede4,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3eab260,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ea8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ef8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c0e8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c188,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c1b4,'\0');
  return;
}

// FUN_00630280 @ 0x00630280 (SporeApp(V2).c:292561) [ci_lift]
void FUN_00630280_ghidra(int param_1)
{
  *(undefined4 *)(param_1 + 0x54) = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    FUN_00635760(*(void **)(param_1 + 0x24),0x41a30c0);
    FUN_00635760(*(void **)(param_1 + 0x24),0x410cf00);
    FUN_00635760(*(void **)(param_1 + 0x24),0x4463e78);
    FUN_00635790(*(void **)(param_1 + 0x24),0x447c040);
    FUN_00635790(*(void **)(param_1 + 0x24),0x447c4e8);
    FUN_00634f20(*(void **)(param_1 + 0x24),0x3f67720);
  }
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3a8ede4,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3eab260,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ea8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f15ef8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c0e8,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c188,'\0');
  FUN_006357c0(*(void **)(param_1 + 0x24),0x3f6c1b4,'\0');
  return;
}

// FUN_00630360 @ 0x00630360 (SporeApp(V2).c:292585)
int FUN_00630360(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  uVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
  iVar1 = 0;
  uVar3 = 0;
  if (uVar2 != 0) {
    piVar4 = *(int **)((int)this + 4);
    while (*(int *)(*piVar4 + 0x1c) != param_1) {
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 1;
      if (uVar2 <= uVar3) {
        return iVar1;
      }
    }
    iVar1 = (*(int **)((int)this + 4))[uVar3];
  }
  return iVar1;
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

// FUN_00630410 @ 0x00630410 (SporeApp(V2).c:292651)
void * FUN_00630410(int param_1)
{
  void *this;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar3 = (void *)0x0;
  uVar2 = 0;
  pvVar4 = pvVar3;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      this = *(void **)(*(int *)(*(int *)(param_1 + 4) + uVar2 * 4) + 0x30);
      pvVar4 = pvVar3;
      if (((this != (void *)0x0) && (iVar1 = FUN_0068f970((int)this), pvVar4 = this, iVar1 != 4)) &&
         (pvVar4 = pvVar3, iVar1 != 7)) {
        FUN_00692400(this,'\0');
      }
      uVar2 = uVar2 + 1;
      pvVar3 = pvVar4;
    } while (uVar2 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  return pvVar4;
}

// FUN_00630470 @ 0x00630470 (SporeApp(V2).c:292680)
undefined4 FUN_00630470(int param_1)
{
  void *this;
  int iVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      this = *(void **)(*(int *)(*(int *)(param_1 + 4) + uVar3 * 4) + 0x34);
      if (this != (void *)0x0) {
        iVar2 = FUN_0068f970((int)this);
        if ((iVar2 == 4) || (iVar2 != 7)) {
          FUN_00692400(this,'\0');
        }
        iVar2 = *(int *)(*(int *)(param_1 + 4) + uVar3 * 4);
        iVar1 = *(int *)(iVar2 + 0x34);
        if (iVar1 != 0) {
          *(undefined4 *)(iVar2 + 0x34) = 0;
          FUN_00690120(iVar1);
        }
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  return 0;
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

// FUN_006308d0 @ 0x006308d0 (SporeApp(V2).c:292974)
undefined4 * FUN_006308d0(void *this, uint param_1_)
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

// FUN_00630930 @ 0x00630930 (SporeApp(V2).c:292999) [vcall_this]
void FUN_00630930(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_013fe528;
  puVar4 = param_1 + 0x3a9;
  iVar3 = 4;
  do {
    piVar1 = puVar4 + -1;
    puVar4 = puVar4 + -1;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  iVar3 = param_1[0x39e];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  puVar4 = param_1 + 0x39c;
  iVar3 = 0x62;
  do {
    iVar2 = puVar4[-9];
    puVar4 = puVar4 + -9;
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x1d]);
  iVar3 = param_1[10];
  if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
    FUN_00f47380(iVar3);
  }
  FUN_005c7f10(param_1 + 1);
  *param_1 = &PTR_FUN_013eb394;
  return;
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

// FUN_00630d10 @ 0x00630d10 (SporeApp(V2).c:293230) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
undefined4 FUN_00630d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3f6c990);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(local_14,0x7518573e,0x4587552);
    *(int *)(DAT_015f7cf4 + 0x10) = *(int *)(param_1 + 0x1c) + 1;
    *(int *)(DAT_015f7cf4 + 0x14) = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2;
    iVar1 = *piVar3;
    uVar4 = SP_cString_c_str((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x4474410);
  if (piVar3 != (int *)0x0) {
    puStack_24 = &_Src_01667bac;
    puStack_20 = &_Src_01667bac;
    puStack_1c = &DAT_01667bae;
    FUN_0041e050(&puStack_24,&_Format_013f01bc);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_24);
    if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  piVar3 = FUN_00634dc0(*(void **)(param_1 + 0x24),0x4463820);
  if (piVar3 != (int *)0x0) {
    puStack_24 = &_Src_01667bac;
    puStack_20 = &_Src_01667bac;
    puStack_1c = &DAT_01667bae;
    FUN_0041e050(&puStack_24,&_Format_013f01bc);
    (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_24);
    if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
       (puStack_24 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_24);
    }
  }
  piVar3 = FUN_00634dc0(*(void **)(param_1 + 0x24),0x447ca18);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(local_14,0x7518573e,0x456f912);
    if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 == 0) {
      *(undefined4 *)(DAT_015f7cf4 + 8) = 1;
      *(undefined4 *)(DAT_015f7cf4 + 0xc) = 1;
    }
    else {
      iVar1 = *(int *)(param_1 + 8);
      iVar2 = *(int *)(param_1 + 4);
      *(uint *)(DAT_015f7cf4 + 8) = *(uint *)(param_1 + 0x18) / 5 + 1;
      *(uint *)(DAT_015f7cf4 + 0xc) = ((iVar1 - iVar2 >> 2) - 1U) / 5 + 1;
    }
    iVar1 = *piVar3;
    uVar4 = SP_cString_c_str((int)local_14);
    (**(code **)(iVar1 + 0x80))(uVar4);
  }
  return (undefined4)SP_cString_cString(local_14);
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef local_14
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_00630f20 @ 0x00630f20 (SporeApp(V2).c:293299) [ci_lift, frame, vcall_this, vcall_unknown_this]
#undef DAT_01523310
#define DAT_01523310 (*(int *)GIMG(0x1523310))
void FUN_00630f20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  short *psVar7;
  char cVar8;
  char cVar9;
#define local_4c GHIDRA_FVAR(int *, 0x4c)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define iStack_44 GHIDRA_FVAR(int, 0x44)
#define iStack_40 GHIDRA_FVAR(int, 0x40)
#define puStack_38 GHIDRA_FVAR(undefined *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define auStack_2c GHIDRA_FARR(undefined4, [2], 0x2c)
#define aiStack_24 GHIDRA_FARR(int, [3], 0x24)
#define auStack_18 GHIDRA_FARR(undefined1, [24], 0x18)
  
  iVar1 = FUN_0067cac0();
  if (*(int *)(iVar1 + 0x4c) != 0) {
    cVar9 = '\x01';
    cVar8 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c350(pvVar2,cVar8,cVar9);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3ffb8cc);
  if (piVar3 != (int *)0x0) {
    local_4c = (int *)0x0;
    if ((*(uint *)(param_1 + 0x1c) < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2)) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 4) + *(uint *)(param_1 + 0x1c) * 4), iVar1 != 0)) {
      piVar4 = (int *)FUN_0067dd60();
      iVar1 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), *(undefined4 *)(iVar1 + 0xc),DAT_01523310,0);
      if (iVar1 == 0) {
        return;
      }
      piVar4 = (int *)FUN_0067dd60();
      (**(code **)(*piVar4 + 0x68))((void *)(piVar4), iVar1);
      piVar4 = FUN_006300d0(iVar1);
      FUN_00b5f950(&local_4c,piVar4);
      piVar4 = local_4c;
      FUN_008068d0(piVar3,(int)local_4c,0xffffffff);
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
    else {
      FUN_008068d0(piVar3,0,0xffffffff);
    }
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x3f67620);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    FUN_00635400(*(void **)(param_1 + 0x24),1);
    FUN_008099a0(piVar3,0,'\0');
    cVar9 = '\x01';
    cVar8 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar8,cVar9);
  }
  piVar3 = (int *)FUN_00607a60();
  puStack_38 = &_Src_01667bac;
  puStack_34 = &_Src_01667bac;
  puStack_30 = &DAT_01667bae;
  puVar5 = (undefined4 *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  FUN_006b8f00((LPCWSTR)*puVar5,(int *)&puStack_38);
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x4581d50);
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), puStack_38);
  FUN_006b5060(auStack_2c);
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x45adfc8);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad5b9);
    iVar1 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar6);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x45ae078);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad62f);
    iVar1 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar6);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x45ae090);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad634);
    iVar1 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar6);
  }
  piVar3 = (int *)FUN_00634e40(*(void **)(param_1 + 0x24),0x45ae0c0);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad63a);
    iVar1 = *piVar3;
    uVar6 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar6);
  }
  FUN_00630d10(param_1);
  FUN_00635790(*(void **)(param_1 + 0x24),0x447c4e8);
  FUN_00635790(*(void **)(param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)(param_1 + 0x24),0x447b968);
  FUN_00635790(*(void **)(param_1 + 0x24),0x447b980);
  FUN_00635790(*(void **)(param_1 + 0x24),0x3f6c990);
  FUN_00635790(*(void **)(param_1 + 0x24),0x56be960);
  FUN_00634f20(*(void **)(param_1 + 0x24),0x56be960);
  FUN_00635790(*(void **)(param_1 + 0x24),0x3f67720);
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) & 0xfffffffcU) != 0) {
    FUN_00634f20(*(void **)(param_1 + 0x24),0x3f67720);
  }
  SP_cString_cString_df0910(auStack_18,0x7518573e,0x56bce10);
  psVar7 = (short *)SP_cString_c_str((int)auStack_18);
  local_4c = (int *)0x0;
  iStack_48 = 0;
  iStack_44 = 0;
  FUN_00579a90(&local_4c,psVar7);
  FUN_00635010(*(void **)(param_1 + 0x24),0x4581d90,&local_4c);
  if ((2 < (int)(iStack_44 - (int)local_4c & 0xfffffffeU)) && (local_4c != (int *)0x0)) {
    FUN_00f47380((int)local_4c);
  }
  piVar3 = (int *)SP_MessageServer();
  (**(code **)(*piVar3 + 0x14))((void *)(piVar3), 0x52f180,0x20,0);
  SP_cString_cString(aiStack_24);
  SP_cString_cString((int *)&puStack_38);
  if ((2 < (int)(iStack_40 - iStack_48 & 0xfffffffeU)) && (iStack_48 != 0)) {
    FUN_00f47380(iStack_48);
  }
  return;
}
#undef local_4c
#undef iStack_48
#undef iStack_44
#undef iStack_40
#undef puStack_38
#undef puStack_34
#undef puStack_30
#undef auStack_2c
#undef aiStack_24
#undef auStack_18
#undef DAT_01523310
#define DAT_01523310 (*(undefined4 *)GIMG(0x1523310))

// FUN_00631810 @ 0x00631810 (SporeApp(V2).c:293665) [ci_lift, code_label, frame]
undefined1 FUN_00631810_ghidra(int param_1, int param_2, int param_3, WCHAR *param_4, undefined4 param_5, int param_6)
{
  GHIDRA_FRAME(0x388);
  extern uint LAB_0063196f();
  char cVar1;
  WCHAR WVar2;
  undefined **ppuVar3;
  WCHAR *pWVar4;
  int iVar5;
  char *pcVar6;
  WCHAR *pWVar7;
  undefined1 uVar8;
  undefined *puVar9;
  undefined4 *puVar10;
  bool bVar11;
#define local_384 GHIDRA_FVAR(int, 0x384)
#define local_380 GHIDRA_FVAR(char *, 0x380)
#define local_37c GHIDRA_FVAR(undefined *, 0x37c)
#define local_378 GHIDRA_FVAR(undefined *, 0x378)
#define local_370 GHIDRA_FVAR(int, 0x370)
#define local_36c GHIDRA_FVAR(undefined *, 0x36c)
#define local_368 GHIDRA_FVAR(undefined *, 0x368)
#define local_364 GHIDRA_FVAR(undefined *, 0x364)
#define local_35c GHIDRA_FARR(int, [2], 0x35c)
#define local_354 GHIDRA_FVAR(int, 0x354)
#define local_34c GHIDRA_FARR(undefined4, [16], 0x34c)
#define local_30c GHIDRA_FARR(WCHAR, [130], 0x30c)
#define local_208 GHIDRA_FARR(WCHAR, [260], 0x208)
  
  puVar9 = &_Src_01667bac;
  local_368 = &_Src_01667bac;
  local_380 = &_Src_01667bac;
  local_37c = &_Src_01667bac;
  local_364 = &DAT_01667bad;
  local_378 = &DAT_01667bad;
  local_36c = &_Src_01667bac;
  sscanf((char *)(param_1 + 0x65c),"0x%08x:0x%08x",&local_370,&local_384);
  if (local_384 == 0x417b3bc) {
    pcVar6 = (char *)(param_1 + 0x65c);
    puVar10 = local_34c;
    for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar10 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      puVar10 = puVar10 + 1;
    }
    FUN_00472fe0(&local_380,&_Format_013f5b98);
    iVar5 = FUN_0091bec0(&local_380,(char *)&_SubStr_013fe618,0xffffffff);
    pcVar6 = local_380;
    do {
      cVar1 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar1 != '\0');
    ppuVar3 = (undefined **)
              FUN_006082a0(&local_380,local_35c,iVar5 + 1,
                           (size_t)(pcVar6 + (-iVar5 - (int)(local_380 + 1))));
    if (ppuVar3 != &local_36c) {
      FUN_00454cb0(&local_36c,*ppuVar3,ppuVar3[1]);
      puVar9 = local_36c;
    }
    if ((1 < local_354 - local_35c[0]) && (local_35c[0] != 0)) {
      FUN_00f47380(local_35c[0]);
    }
    FUN_00938470((int)local_30c);
    StrncpyUTF8ToUTF16(local_208,0x208,local_30c,0xffffffff);
    pWVar4 = local_208;
    pWVar7 = param_4;
    do {
      WVar2 = *pWVar4;
      bVar11 = (ushort)WVar2 < (ushort)*pWVar7;
      if (WVar2 != *pWVar7) {
LAB_0063196f: ;
        bVar11 = 1 - bVar11 == (uint)(bVar11 != 0);
        goto LAB_0063197d;
      }
      if (WVar2 == L'\0') break;
      WVar2 = pWVar4[1];
      bVar11 = (ushort)WVar2 < (ushort)pWVar7[1];
      if (WVar2 != pWVar7[1]) goto LAB_0063196f;
      pWVar4 = pWVar4 + 2;
      pWVar7 = pWVar7 + 2;
    } while (WVar2 != L'\0');
    bVar11 = true;
  }
  else {
    bVar11 = true;
  }
LAB_0063197d: ;
  if (((local_370 == param_2) && (local_384 == param_3)) && (bVar11)) {
    uVar8 = 1;
  }
  else {
    uVar8 = 0;
  }
  if ((1 < (int)local_378 - (int)local_380) && (local_380 != (char *)0x0)) {
    FUN_00f47380((int)local_380);
  }
  if ((1 < (int)local_364 - (int)puVar9) && (puVar9 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar9);
  }
  if ((2 < (int)(param_6 - (int)param_4 & 0xfffffffeU)) && (param_4 != (WCHAR *)0x0)) {
    FUN_00f47380((int)param_4);
  }
  return uVar8;
}
#undef local_384
#undef local_380
#undef local_37c
#undef local_378
#undef local_370
#undef local_36c
#undef local_368
#undef local_364
#undef local_35c
#undef local_354
#undef local_34c
#undef local_30c
#undef local_208

// FUN_00631a10 @ 0x00631a10 (SporeApp(V2).c:293772) [vcall_this]
void FUN_00631a10(void *this, int param_1)
{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  
  piVar4 = *(int **)((int)this + 0xe78);
  bVar1 = false;
  if (piVar4 != *(int **)((int)this + 0xe7c)) {
    do {
      iVar5 = *piVar4;
      if (iVar5 == param_1) {
        piVar2 = (int *)FUN_0067dd60();
        iVar3 = (**(code **)(*piVar2 + 0x20))
                          ((void *)(piVar2), *(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8),0);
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
        *(undefined1 *)(iVar5 + 0x39) = 0;
        piVar2 = piVar4 + 1;
        if (piVar2 < *(int **)((int)this + 0xe7c)) {
          memcpy(piVar4,piVar2,(int)*(int **)((int)this + 0xe7c) - (int)piVar2);
        }
        *(int *)((int)this + 0xe7c) = *(int *)((int)this + 0xe7c) + -4;
        bVar1 = true;
        break;
      }
      piVar4 = piVar4 + 1;
      bVar1 = false;
    } while (piVar4 != *(int **)((int)this + 0xe7c));
  }
  if ((*(int *)((int)this + 0xe8c) == param_1) && (!bVar1)) {
    piVar4 = (int *)FUN_0067dd60();
    iVar5 = (**(code **)(*piVar4 + 0x20))
                      ((void *)(piVar4), *(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 8),0);
    piVar4 = (int *)(iVar5 + 8);
    LOCK();
    *piVar4 = *piVar4 + -1;
    UNLOCK();
    LOCK();
    iVar5 = *piVar4;
    *piVar4 = *piVar4;
    UNLOCK();
    if (iVar5 < 1) {
      LOCK();
      *piVar4 = *piVar4 + 1;
      UNLOCK();
      *(undefined1 *)(param_1 + 0x39) = 0;
      *(undefined4 *)((int)this + 0xe8c) = 0;
      return;
    }
    LOCK();
    *piVar4 = *piVar4;
    UNLOCK();
    *(undefined1 *)(param_1 + 0x39) = 0;
    *(undefined4 *)((int)this + 0xe8c) = 0;
  }
  return;
}

// FUN_00631b30 @ 0x00631b30 (SporeApp(V2).c:293857) [ci_lift, frame, regvars, reloc_const, stackref, vcall_this]
#undef __Src_01667bac
#define __Src_01667bac (*(undefined4 *)GIMG(0x1667bac))
int FUN_00631b30_ghidra(void)
{
  GHIDRA_FRAME(0x2a0);
  undefined4 stack0xfffffd4c;
  undefined4 *puVar1;
  wchar_t *pwVar2;
  char cVar3;
  bool bVar4;
  int *piVar5;
  short *psVar6;
  undefined4 *puVar7;
  int iVar8;
  ushort *puVar9;
  undefined2 *puVar10;
  undefined4 in_stack_fffffd28;
  undefined1 *puVar11;
  undefined **ppuVar12;
#define piStack_29c GHIDRA_FVAR(int *, 0x29c)
#define puStack_294 GHIDRA_FVAR(undefined *, 0x294)
#define local_290 GHIDRA_FVAR(int *, 0x290)
#define local_28c GHIDRA_FVAR(undefined2 *, 0x28c)
#define ppuStack_284 GHIDRA_FVAR(undefined **, 0x284)
#define ppuStack_27c GHIDRA_FVAR(undefined **, 0x27c)
#define uStack_278 GHIDRA_FVAR(undefined4, 0x278)
#define uStack_274 GHIDRA_FVAR(undefined4, 0x274)
#define puStack_270 GHIDRA_FVAR(undefined4 *, 0x270)
#define puStack_26c GHIDRA_FVAR(undefined4 *, 0x26c)
#define uStack_268 GHIDRA_FVAR(undefined4, 0x268)
#define uStack_264 GHIDRA_FVAR(undefined4, 0x264)
#define uStack_260 GHIDRA_FVAR(undefined4, 0x260)
#define uStack_25c GHIDRA_FVAR(undefined4, 0x25c)
#define uStack_258 GHIDRA_FVAR(undefined4, 0x258)
#define uStack_254 GHIDRA_FVAR(undefined4, 0x254)
#define auStack_250 GHIDRA_FARR(undefined1, [4], 0x250)
#define iStack_24c GHIDRA_FVAR(int, 0x24c)
#define apwStack_248 GHIDRA_FARR(wchar_t *, [2], 0x248)
#define iStack_240 GHIDRA_FVAR(int, 0x240)
#define auStack_238 GHIDRA_FARR(undefined4, [142], 0x238)
  
  piVar5 = (int *)FUN_006b1f90();
  local_290 = piVar5;
  puStack_270 = (undefined4 *)(**(code **)(*piVar5 + 0x5c))((void *)(piVar5), &DAT_013f8f14);
  uStack_278 = 0xffffffff;
  puStack_26c = (undefined4 *)0xffffffff;
  uStack_268 = 0;
  uStack_264 = 0;
  uStack_260 = 0;
  ppuStack_27c = &PTR_FUN_013eb898;
  uStack_274 = 0x11ac196;
  (**(code **)(*piVar5 + 0x30))((void *)(piVar5), &uStack_268,&ppuStack_27c);
  puVar1 = puStack_26c;
  iVar8 = 0;
  puVar7 = puStack_270;
  while (puVar7 != puVar1) {
    uStack_25c = *puVar7;
    uStack_258 = puVar7[1];
    uStack_254 = puVar7[2];
    piVar5 = (int *)FUN_008de1a0();
    (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), &uStack_25c,&stack0xfffffd4c);
    ppuVar12 = &puStack_294;
    piVar5 = &iStack_24c;
    puVar11 = auStack_250;
    local_28c = &DAT_01667bae;
    local_290 = (int *)&_Src_01667bac;
    puStack_294 = &_Src_01667bac;
    puVar10 = &DAT_01667bae;
    puVar9 = (ushort *)&_Src_01667bac;
    memcpy(&_Src_01667bac,&_Src_01667bac,0);
    __Src_01667bac = 0;
    cVar3 = FUN_006312f0(puVar9,((int)GIMG(0x1667bac)),(int)puVar10,in_stack_fffffd28,(int)puVar11,piVar5,
                         ppuVar12);
    if (cVar3 != '\0') {
      piVar5 = (int *)&stack0xfffffd4c;
      psVar6 = (short *)(**(code **)(*piStack_29c + 0x28))((void *)(piStack_29c));
      FUN_006309e0(apwStack_248,psVar6,piVar5);
      FUN_00931da0(auStack_238,(LPCSTR)0x0);
      pwVar2 = apwStack_248[0];
      EA_IO_FileStream_SetPath_931810(auStack_238,apwStack_248[0]);
      in_stack_fffffd28 = 1;
      bVar4 = EA_IO_FileStream_Open(auStack_238,1,6,1,0);
      if (bVar4) {
        iVar8 = iVar8 + 1;
      }
      EA_IO_FileStream_FileStream(auStack_238);
      if ((2 < (int)(iStack_240 - (int)pwVar2 & 0xfffffffeU)) && (pwVar2 != (wchar_t *)0x0)) {
        FUN_00f47380((int)pwVar2);
      }
    }
    puVar7 = puVar7 + 3;
    if ((2 < (int)((int)local_28c - (int)puStack_294 & 0xfffffffeU)) &&
       (puStack_294 != (undefined *)0x0)) {
      FUN_00f47380((int)puStack_294);
    }
  }
  ppuStack_284 = &PTR_FUN_013eb394;
  if ((puStack_270 != (undefined4 *)0x0) && (puStack_270[-1] != 0)) {
    FUN_00f47380((int)puStack_270);
  }
  return iVar8;
}
#undef piStack_29c
#undef puStack_294
#undef local_290
#undef local_28c
#undef ppuStack_284
#undef ppuStack_27c
#undef uStack_278
#undef uStack_274
#undef puStack_270
#undef puStack_26c
#undef uStack_268
#undef uStack_264
#undef uStack_260
#undef uStack_25c
#undef uStack_258
#undef uStack_254
#undef auStack_250
#undef iStack_24c
#undef apwStack_248
#undef iStack_240
#undef auStack_238
#undef __Src_01667bac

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

// FUN_00631df0 @ 0x00631df0 (SporeApp(V2).c:293974) [vcall_this]
void FUN_00631df0(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  if (param_1 != (int *)0x0) {
    (**(code **)(*param_1 + 4))((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 8);
  if (piVar1 < *(int **)((int)this + 0xc)) {
    *(int **)((int)this + 8) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  else {
    FUN_005c8480((void *)((int)this + 4),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
  }
  return;
}

// FUN_00631e50 @ 0x00631e50 (SporeApp(V2).c:294007) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00631e50_ghidra(void)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffff8c;
  undefined *_Src;
  undefined *puVar1;
  char cVar2;
  int *piVar3;
  uint uVar4;
  ushort *_Dst;
  undefined4 *puVar5;
  undefined4 unaff_ESI;
  undefined1 uVar6;
  int iVar7;
  ushort *puVar8;
  ushort *puVar9;
  undefined4 in_stack_ffffff68;
  int *piVar10;
  undefined **ppuVar11;
#define iStack_68 GHIDRA_FVAR(int, 0x68)
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
#define local_60 GHIDRA_FVAR(undefined4, 0x60)
#define uStack_5c GHIDRA_FVAR(undefined4, 0x5c)
#define uStack_58 GHIDRA_FVAR(undefined4, 0x58)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined2 *, 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define ppuStack_34 GHIDRA_FVAR(undefined **, 0x34)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined4 *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
#define puStack_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  uVar6 = (undefined1)((uint)unaff_ESI >> 0x18);
  piVar3 = (int *)FUN_006b1f90();
  puStack_20 = (undefined4 *)(**(code **)(*piVar3 + 0x5c))((void *)(piVar3), &DAT_013f8f14);
  uStack_18 = 0;
  uStack_14 = 0;
  uStack_10 = 0;
  ppuStack_2c = &PTR_FUN_013eb898;
  uStack_28 = 0xffffffff;
  uStack_24 = 0x11ac196;
  puStack_1c = (undefined4 *)0xffffffff;
  (**(code **)(*piVar3 + 0x30))((void *)(piVar3), &uStack_18,&ppuStack_2c);
  puStack_44 = &_Src_01667bac;
  puStack_40 = &_Src_01667bac;
  puStack_3c = &DAT_01667bae;
  puStack_64 = puStack_1c;
  puVar5 = puStack_20;
  if (puStack_20 != puStack_1c) {
    do {
      local_60 = *puVar5;
      uStack_5c = puVar5[1];
      uStack_58 = puVar5[2];
      piVar3 = (int *)FUN_008de1a0();
      puStack_54 = &_Src_01667bac;
      puStack_50 = &_Src_01667bac;
      puStack_4c = &DAT_01667bae;
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), &local_60,&puStack_54);
      puVar1 = puStack_50;
      _Src = puStack_54;
      ppuVar11 = &puStack_44;
      piVar3 = (int *)&stack0xffffff8c;
      piVar10 = &iStack_68;
      uVar4 = ((int)puStack_50 - (int)puStack_54 >> 1) + 1;
      if (uVar4 < 2) {
        _Dst = (ushort *)&_Src_01667bac;
        puVar9 = &DAT_01667bae;
      }
      else {
        _Dst = (ushort *)DoAllocateBuckets_e68c90(uVar4 * 2,"Editor",0);
        puVar9 = _Dst + uVar4;
      }
      iVar7 = (int)puVar1 - (int)_Src >> 1;
      puVar8 = _Dst;
      memcpy(_Dst,_Src,iVar7 * 2);
      _Dst[iVar7] = 0;
      cVar2 = FUN_006312f0(puVar8,(int)(_Dst + iVar7),(int)puVar9,in_stack_ffffff68,(int)piVar10,
                           piVar3,ppuVar11);
      if ((cVar2 != '\0') && (iStack_68 == iStack_8)) {
        uVar6 = 1;
        if ((2 < (int)((int)puStack_4c - (int)puStack_54 & 0xfffffffeU)) &&
           (puStack_54 != (undefined *)0x0)) {
          FUN_00f47380((int)puStack_54);
        }
        FUN_0041e050(puStack_4,&DAT_013f5c04);
        goto LAB_00631f00;
      }
      puVar5 = puVar5 + 3;
      if ((2 < (int)((int)puStack_4c - (int)puStack_54 & 0xfffffffeU)) &&
         (puStack_54 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_54);
      }
    } while (puVar5 != puStack_64);
  }
  FUN_0041e050(puStack_4,&DAT_013f5c04);
LAB_00631f00: ;
  if ((2 < (int)((int)puStack_3c - (int)puStack_44 & 0xfffffffeU)) &&
     (puStack_44 != (undefined *)0x0)) {
    FUN_00f47380((int)puStack_44);
  }
  ppuStack_34 = &PTR_FUN_013eb394;
  if ((puStack_20 != (undefined4 *)0x0) && (puStack_20[-1] != 0)) {
    puStack_20 = (undefined4 *)FUN_00f47380((int)puStack_20);
  }
  return CONCAT31((int3)((uint)puStack_20 >> 8),uVar6);
}
#undef iStack_68
#undef puStack_64
#undef local_60
#undef uStack_5c
#undef uStack_58
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef ppuStack_34
#undef ppuStack_2c
#undef uStack_28
#undef uStack_24
#undef puStack_20
#undef puStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef iStack_8
#undef puStack_4

// FUN_006320d0 @ 0x006320d0 (SporeApp(V2).c:294125) [ci_lift, frame, vcall_this, vcall_unknown_this]
void FUN_006320d0_ghidra(void *this, uint param_1, int param_2_)
{
  GHIDRA_FRAME(0x30);
  char param_2 = (char)param_2_;
  int iVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  int *piVar7;
#define local_30 GHIDRA_FVAR(LPCWSTR, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(undefined2 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
    iVar1 = param_1 * 4;
    this_00 = *(void **)(*(int *)(iVar1 + *(int *)((int)this + 4)) + 0x30);
    if (this_00 != (void *)0x0) {
      FUN_00692400(this_00,'\0');
      iVar2 = *(int *)(iVar1 + *(int *)((int)this + 4));
      iVar3 = *(int *)(iVar2 + 0x30);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
        FUN_00690120(iVar3);
      }
    }
    if (param_2 != '\0') {
      local_20 = (undefined2 *)&_Src_01667bac;
      local_1c = (undefined2 *)&_Src_01667bac;
      local_18 = &DAT_01667bae;
      local_30 = (LPCWSTR)&_Src_01667bac;
      local_2c = &_Src_01667bac;
      local_28 = &DAT_01667bae;
      piVar4 = (int *)FUN_006b1f90();
      local_10 = &_Src_01667bac;
      local_c = &_Src_01667bac;
      local_8 = &DAT_01667bae;
      uVar5 = FUN_00631e50();
      if ((char)uVar5 != '\0') {
        uVar6 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
        FUN_0041e050(&local_30,uVar6);
        FUN_0041e050(&local_20,L"CRE_%s-%08x_ful.png");
        FUN_00429580(&local_30,local_20,local_1c);
        FUN_00931fd0(local_30);
        uVar6 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
        FUN_0041e050(&local_30,uVar6);
        FUN_0041e050(&local_20,L"CRE_%s-%08x_sml.jpg");
        FUN_00429580(&local_30,local_20,local_1c);
        FUN_00931fd0(local_30);
      }
      if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0))
      {
        FUN_00f47380((int)local_10);
      }
      if ((2 < (int)((int)local_28 - (int)local_30 & 0xfffffffeU)) && (local_30 != (LPCWSTR)0x0)) {
        FUN_00f47380((int)local_30);
      }
      if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) &&
         (local_20 != (undefined2 *)0x0)) {
        FUN_00f47380((int)local_20);
      }
    }
    FUN_00631a10(this,*(int *)(iVar1 + *(int *)((int)this + 4)));
    piVar4 = *(int **)(*(int *)((int)this + 4) + iVar1);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(*(int *)((int)this + 4) + iVar1) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    piVar7 = (int *)(*(int *)((int)this + 4) + iVar1);
    piVar4 = piVar7 + 1;
    if (piVar4 < *(int **)((int)this + 8)) {
      FUN_0062ffd0(piVar4,*(int **)((int)this + 8),piVar7);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 8))();
    }
    uVar5 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
    if (uVar5 <= *(uint *)((int)this + 0x1c)) {
      *(uint *)((int)this + 0x1c) = uVar5 - 1;
    }
    if (*(uint *)((int)this + 0x1c) < *(uint *)((int)this + 0x18)) {
      *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x18) - 5;
    }
  }
  return;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00632320 @ 0x00632320 (SporeApp(V2).c:294222) [ci_lift, frame, reloc_const_scaled, vcall_this, vcall_unknown_this]
void FUN_00632320_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  void *this_00;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  short *psVar6;
  uint uVar8;
  int *piVar9;
  undefined2 *puVar10;
  LPCWSTR pWVar11;
#define local_50 GHIDRA_FVAR(undefined2 *, 0x50)
#define local_4c GHIDRA_FVAR(undefined2 *, 0x4c)
#define local_48 GHIDRA_FVAR(undefined2 *, 0x48)
#define local_40 GHIDRA_FVAR(short *, 0x40)
#define local_3c GHIDRA_FVAR(undefined2 *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define local_30 GHIDRA_FVAR(LPCWSTR, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined2 *, 0x28)
#define local_20 GHIDRA_FVAR(LPCWSTR, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  short *psVar7;
  
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
    iVar1 = param_1 * 4;
    this_00 = *(void **)(*(int *)(iVar1 + *(int *)((int)this + 4)) + 0x30);
    if (this_00 != (void *)0x0) {
      FUN_00692400(this_00,'\0');
      iVar2 = *(int *)(iVar1 + *(int *)((int)this + 4));
      iVar3 = *(int *)(iVar2 + 0x30);
      if (iVar3 != 0) {
        *(undefined4 *)(iVar2 + 0x30) = 0;
        FUN_00690120(iVar3);
      }
    }
    puVar10 = &DAT_01667bae;
    local_40 = (short *)&_Src_01667bac;
    local_3c = (undefined2 *)&_Src_01667bac;
    local_38 = &DAT_01667bae;
    local_30 = (LPCWSTR)&_Src_01667bac;
    local_2c = &_Src_01667bac;
    local_28 = &DAT_01667bae;
    local_50 = (undefined2 *)&_Src_01667bac;
    local_4c = (undefined2 *)&_Src_01667bac;
    local_48 = &DAT_01667bae;
    local_20 = (LPCWSTR)&_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    local_10 = &_Src_01667bac;
    local_c = &_Src_01667bac;
    local_8 = &DAT_01667bae;
    piVar4 = (int *)FUN_006b1f90();
    uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
    FUN_0041e050(&local_40,uVar5);
    psVar6 = (short *)&DAT_013fe62c;
    do {
      psVar7 = psVar6;
      psVar6 = psVar7 + 1;
    } while (*psVar6 != 0);
    FUN_00429580(&local_40,(undefined2 *)&DAT_013fe62c,
                 (undefined2 *)(&DAT_013fe62c + ((int)(psVar7 + -(int)(((uint)GIMG(0x13fe62c) - 0x2u) / 2u)) >> 1) * 2));
    Create_02aa20(local_40);
    uVar8 = FUN_00631e50();
    pWVar11 = local_30;
    if ((char)uVar8 != '\0') {
      uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
      FUN_0041e050(&local_20,uVar5);
      FUN_0041e050(&local_50,L"CRE_%s-%08x_ful.png");
      FUN_00429580(&local_20,local_50,local_4c);
      FUN_00423650(&local_30,local_40,local_3c);
      FUN_00429580(&local_30,local_50,local_4c);
      FUN_00931ff0(local_20,local_30,'\x01');
      uVar5 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
      FUN_0041e050(&local_20,uVar5);
      FUN_0041e050(&local_50,L"CRE_%s-%08x_sml.jpg");
      FUN_00429580(&local_20,local_50,local_4c);
      FUN_00423650(&local_30,local_40,local_3c);
      FUN_00429580(&local_30,local_50,local_4c);
      pWVar11 = local_30;
      FUN_00931ff0(local_20,local_30,'\x01');
      puVar10 = local_28;
    }
    FUN_00631a10(this,*(int *)(iVar1 + *(int *)((int)this + 4)));
    piVar4 = *(int **)(*(int *)((int)this + 4) + iVar1);
    if (piVar4 != (int *)0x0) {
      *(undefined4 *)(*(int *)((int)this + 4) + iVar1) = 0;
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
    piVar9 = (int *)(*(int *)((int)this + 4) + iVar1);
    piVar4 = piVar9 + 1;
    if (piVar4 < *(int **)((int)this + 8)) {
      FUN_0062ffd0(piVar4,*(int **)((int)this + 8),piVar9);
    }
    *(int *)((int)this + 8) = *(int *)((int)this + 8) + -4;
    if ((int *)**(int **)((int)this + 8) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 8) + 8))();
    }
    uVar8 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2;
    if (uVar8 <= *(uint *)((int)this + 0x1c)) {
      *(uint *)((int)this + 0x1c) = uVar8 - 1;
    }
    if (*(uint *)((int)this + 0x1c) < *(uint *)((int)this + 0x18)) {
      *(uint *)((int)this + 0x18) = *(uint *)((int)this + 0x18) - 5;
    }
    if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) && (local_10 != (undefined *)0x0)) {
      FUN_00f47380((int)local_10);
    }
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)local_20);
    }
    if ((2 < (int)((int)local_48 - (int)local_50 & 0xfffffffeU)) && (local_50 != (undefined2 *)0x0))
    {
      FUN_00f47380((int)local_50);
    }
    if ((2 < (int)((int)puVar10 - (int)pWVar11 & 0xfffffffeU)) && (pWVar11 != (LPCWSTR)0x0)) {
      FUN_00f47380((int)pWVar11);
    }
    if ((2 < (int)((int)local_38 - (int)local_40 & 0xfffffffeU)) && (local_40 != (short *)0x0)) {
      FUN_00f47380((int)local_40);
    }
  }
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00632660 @ 0x00632660 (SporeApp(V2).c:294356)
void FUN_00632660(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
      iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar1 + 0x38) != '\0') {
      FUN_006320d0(param_1,uVar2,'\x01');
    }
  }
  uVar2 = 0;
  if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2 != 0) {
    do {
      if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
        iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
      }
      else {
        iVar1 = 0;
      }
      *(undefined1 *)(iVar1 + 0x38) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2));
  }
  FUN_006301a0((int)param_1);
  return;
}

// FUN_006326f0 @ 0x006326f0 (SporeApp(V2).c:294393)
void FUN_006326f0(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  uVar2 = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
      iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
    }
    else {
      iVar1 = 0;
    }
    if (*(char *)(iVar1 + 0x38) != '\0') {
      FUN_00632320(param_1,uVar2);
    }
  }
  uVar2 = 0;
  if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2 != 0) {
    do {
      if (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) {
        iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar2 * 4);
      }
      else {
        iVar1 = 0;
      }
      *(undefined1 *)(iVar1 + 0x38) = 0;
      uVar2 = uVar2 + 1;
    } while (uVar2 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2));
  }
  FUN_00630280((int)param_1);
  return;
}

// FUN_00632780 @ 0x00632780 (SporeApp(V2).c:294430) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
undefined1 FUN_00632780_ghidra(int param_1, undefined4 param_2, int param_3)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00632850();
  undefined4 stack0xffffffa8;
  undefined4 stack0xffffffd8;
  char cVar1;
  int *piVar2;
  short *psVar3;
  void *this;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int unaff_retaddr;
  int in_stack_0000001c;
  int in_stack_00000024;
  WCHAR *pWVar7;
  undefined4 uVar8;
#define aiStack_24 GHIDRA_FARR(int, [2], 0x24)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
  
  piVar2 = (int *)FUN_006b1f90();
  piVar4 = &param_1;
  psVar3 = (short *)(**(code **)(*piVar2 + 0x28))((void *)(piVar2));
  FUN_006309e0(aiStack_24,psVar3,piVar4);
  pWVar7 = (WCHAR *)0x22c;
  uVar6 = 0;
  this = (void *)DoAllocateBuckets_e68c90(0x22c,"Editor",0);
  if (this != (void *)0x0) {
    piVar4 = FUN_00931da0(this,(LPCSTR)0x0);
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      (**(code **)(*piVar4 + 0x3c))((void *)(piVar4));
      cVar1 = (**(code **)(*piVar4 + 0x4c))((void *)(piVar4));
      uVar8 = 0x63281d;
      piVar2 = piVar4;
      iVar5 = FUN_0062fee0(piVar4,param_1);
      if ((cVar1 == '\0') || (iVar5 == 0)) {
    LAB_00632850: ;
        uVar6 = 0;
      }
      else {
        FUN_0056e2d0(&stack0xffffffa8,&param_2);
        cVar1 = FUN_00631810(iVar5,unaff_retaddr,param_1,pWVar7,uVar8,(int)piVar2);
        if (cVar1 == '\0') goto LAB_00632850;
        uVar6 = 1;
      }
      if (iVar5 != 0) {
        FUN_0087cde0((undefined4 *)&stack0xffffffd8);
        FUN_0087ce00(&stack0xffffffd8,piVar4);
        thunk_FUN_0087d4c0(iVar5);
        FUN_0087d070((undefined4 *)&stack0xffffffd8);
      }
      (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      (**(code **)(*piVar4 + 8))((void *)(piVar4));
    }
  }
  if ((2 < (int)(iStack_1c - aiStack_24[0] & 0xfffffffeU)) && (aiStack_24[0] != 0)) {
    FUN_00f47380(aiStack_24[0]);
  }
  if ((2 < (int)(param_3 - param_1 & 0xfffffffeU)) && (param_1 != 0)) {
    FUN_00f47380(param_1);
  }
  if ((2 < (int)(in_stack_00000024 - in_stack_0000001c & 0xfffffffeU)) && (in_stack_0000001c != 0))
  {
    FUN_00f47380(in_stack_0000001c);
  }
  return uVar6;
}
#undef aiStack_24
#undef iStack_1c

// FUN_00632900 @ 0x00632900 (SporeApp(V2).c:294498) [ci_lift, unknown_ret]
#undef DAT_01523310
#define DAT_01523310 (*(int *)GIMG(0x1523310))
undefined4 FUN_00632900_ghidra(void *this, int param_1, int param_2)
{
  int iVar1;
  bool bVar2;
  int *piVar3;
  
  bVar2 = false;
  piVar3 = (int *)FUN_00630360(this,param_1);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)DoAllocateBuckets_e68c90(0x3c,"Editor",0);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3[1] = 0;
      *piVar3 = (int)&PTR_FUN_013fe518;
      piVar3[4] = 0;
      piVar3[5] = 0;
      piVar3[6] = 0;
      piVar3[8] = (int)&_Src_01667bac;
      piVar3[9] = (int)&_Src_01667bac;
      piVar3[10] = (int)&DAT_01667bae;
      piVar3[0xc] = 0;
      piVar3[0xd] = 0;
    }
    bVar2 = true;
  }
  piVar3[7] = param_1;
  *(undefined1 *)(piVar3 + 0xe) = 0;
  iVar1 = piVar3[0xc];
  if (iVar1 != 0) {
    piVar3[0xc] = 0;
    FUN_00690120(iVar1);
  }
  *(undefined1 *)((int)piVar3 + 0x39) = 1;
  iVar1 = DAT_01523310;
  if (param_2 == 0x417b3bc) {
    piVar3[3] = param_1;
    piVar3[2] = iVar1;
  }
  if (bVar2) {
    FUN_00631df0(this,piVar3);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_01523310
#define DAT_01523310 (*(undefined4 *)GIMG(0x1523310))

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

// FUN_00632ab0 @ 0x00632ab0 (SporeApp(V2).c:294604) [ci_lift, unknown_ret]
undefined4 FUN_00632ab0_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  param_1 = FUN_00630360(this,param_1);
  piVar1 = *(int **)((int)this + 0xe7c);
  if (piVar1 < *(int **)((int)this + 0xe80)) {
    *(int **)((int)this + 0xe7c) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    FUN_00630b30((void *)((int)this + 0xe78),piVar1,&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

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

// FUN_00632ba0 @ 0x00632ba0 (SporeApp(V2).c:294674) [ci_lift, regvars]
void FUN_00632ba0_ghidra(void *param_1)
{
  void *extraout_ECX;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  SelectAll(param_1,1);
  FUN_00632660(extraout_ECX);
  FUN_006301a0((int)param_1);
  FUN_00632b00((int)param_1);
  return;
}

// FUN_00632c00 @ 0x00632c00 (SporeApp(V2).c:294692) [ci_lift, regvars]
void FUN_00632c00_ghidra(void *param_1)
{
  void *extraout_ECX;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  SelectAll(param_1,1);
  FUN_006326f0(extraout_ECX);
  FUN_00630280((int)param_1);
  FUN_00632b00((int)param_1);
  return;
}

// FUN_00632c60 @ 0x00632c60 (SporeApp(V2).c:294710)
void FUN_00632c60(void *param_1)
{
  int iVar1;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  SelectAll(param_1,0);
  if ((*(uint *)((int)param_1 + 0x1c) <
       (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) &&
     (iVar1 = *(int *)(*(int *)((int)param_1 + 4) + *(uint *)((int)param_1 + 0x1c) * 4), iVar1 != 0)
     ) {
    *(undefined1 *)(iVar1 + 0x38) = 1;
    FUN_00632660(param_1);
    FUN_006301a0((int)param_1);
    FUN_006303a0((int)param_1);
    return;
  }
  return;
}

// FUN_00632ce0 @ 0x00632ce0 (SporeApp(V2).c:294735)
void FUN_00632ce0(void *param_1)
{
  int iVar1;
  
  FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c040);
  FUN_00635790(*(void **)((int)param_1 + 0x24),0x447c4e8);
  FUN_00634f20(*(void **)((int)param_1 + 0x24),0x3f67720);
  SelectAll(param_1,0);
  if ((*(uint *)((int)param_1 + 0x1c) <
       (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) &&
     (iVar1 = *(int *)(*(int *)((int)param_1 + 4) + *(uint *)((int)param_1 + 0x1c) * 4), iVar1 != 0)
     ) {
    *(undefined1 *)(iVar1 + 0x38) = 1;
    FUN_006326f0(param_1);
    FUN_00630280((int)param_1);
    FUN_006303a0((int)param_1);
    return;
  }
  return;
}

// FUN_00632d60 @ 0x00632d60 (SporeApp(V2).c:294760) [ci_lift, frame, reloc_const, vcall_this]
uint FUN_00632d60_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  uint uVar1;
  int *piVar2;
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  uVar1 = *(uint *)((int)this + 0x1c);
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  if ((uVar1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) &&
     (*(int *)(*(int *)((int)this + 4) + uVar1 * 4) != 0)) {
    local_18 = &DAT_01667bae;
    FUN_00631e50();
    FUN_0041e050(&local_10,L"CRE_%s-%08x_sml.jpg");
    piVar2 = (int *)FUN_006b1f90();
    (**(code **)(*piVar2 + 0x68))((void *)(piVar2), local_10);
    if ((2 < (int)((int)&_Src_01667bac - param_1 & 0xfffffffeU)) && (param_1 != 0)) {
      FUN_00f47380(param_1);
    }
    if (2 < (int)((uint)(local_10 + -((int)GIMG(0x1667bae))) & 0xfffffffe)) {
      local_18 = (undefined2 *)FUN_00f47380(((int)GIMG(0x1667bae)));
    }
    return CONCAT31((int3)((uint)local_18 >> 8),1);
  }
  return uVar1 & 0xffffff00;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8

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

// FUN_00632f30 @ 0x00632f30 (SporeApp(V2).c:294857) [vcall_this]
void FUN_00632f30(int param_1)
{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  
  *(undefined1 *)(param_1 + 0x20) = 0;
  pvVar2 = FUN_00630410(param_1);
  if (pvVar2 != (void *)0x0) {
    do {
      iVar3 = FUN_0068f970((int)pvVar2);
    } while (iVar3 == 4);
  }
  iVar3 = FUN_00630470(param_1);
  if (iVar3 != 0) {
    do {
      iVar4 = FUN_0068f970(iVar3);
    } while (iVar4 == 4);
  }
  FUN_00632b00(param_1);
  FUN_006303a0(param_1);
  uVar6 = 0;
  if (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2 != 0) {
    do {
      piVar5 = (int *)(*(int *)(param_1 + 4) + uVar6 * 4);
      piVar1 = (int *)*piVar5;
      if (piVar1 != (int *)0x0) {
        *piVar5 = 0;
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
      uVar6 = uVar6 + 1;
    } while (uVar6 < (uint)(*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2));
  }
  piVar5 = (int *)(param_1 + 0xe90);
  iVar3 = 5;
  do {
    piVar1 = (int *)*piVar5;
    if (piVar1 != (int *)0x0) {
      *piVar5 = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar5 = piVar5 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return;
}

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

// FUN_00633080 @ 0x00633080 (SporeApp(V2).c:294938)
void FUN_00633080(int param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0x18);
  iVar2 = (((*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 2) - 1U) / 5) * 5;
  *(int *)(param_1 + 0x18) = iVar2;
  if (iVar2 != iVar1) {
    FUN_00632b00(param_1);
    return;
  }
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

// FUN_00633230 @ 0x00633230 (SporeApp(V2).c:295030) [frame]
undefined4 FUN_00633230(void *this, undefined4 param_1, int param_2, uint param_3, uint param_4, uint param_5)
{
  GHIDRA_FRAME(0x8);
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = (void *)((int)this + 0x68);
  uVar4 = 0;
  uVar5 = 0;
  uVar2 = 0;
  uVar3 = 0;
  sym_1_find_5c3d00(local_4,&local_8,&param_1);
  if (local_8 != (int)this + 0x6c) {
    uVar4 = *(uint *)(local_8 + 0x14);
    uVar5 = *(uint *)(local_8 + 0x18);
    uVar2 = *(uint *)(local_8 + 0x1c);
    uVar3 = *(uint *)(local_8 + 0x20);
  }
  if (param_2 == 0x417b3a7) {
    uVar4 = uVar4 | 1;
  }
  else if (param_2 == 0x417b3bc) {
    uVar4 = uVar4 | 2;
    uVar2 = param_4;
    uVar3 = param_5;
    uVar5 = param_3;
  }
  puVar1 = (uint *)FUN_00632e90(local_4,&param_1);
  *puVar1 = uVar4;
  puVar1[1] = uVar5;
  puVar1[2] = uVar2;
  puVar1[3] = uVar3;
  return CONCAT31((int3)((uint)puVar1 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_006332c0 @ 0x006332c0 (SporeApp(V2).c:295073) [ci_lift, frame, regvars, stackref, vcall_this]
undefined1 FUN_006332c0_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffff94;
  undefined4 stack0xffffffa0;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffd0;
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  int unaff_EBX;
  undefined4 unaff_EBP;
  int iVar5;
  ushort *puVar6;
  void *_Src;
  int iVar7;
  ushort *_Dst;
  ushort *puVar8;
  int iVar9;
  undefined4 in_stack_ffffffac;
  undefined1 *puVar10;
  undefined2 **ppuVar11;
#define local_28 GHIDRA_FVAR(void *, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FARR(undefined2 *, [2], 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
#define puStack_4 GHIDRA_FVAR(uint *, 0x4)
  
  local_28 = (void *)0xffffffff;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  piVar2 = (int *)FUN_008de1a0();
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18[0] = &DAT_01667bae;
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
  _Src = local_28;
  ppuVar11 = local_18;
  piVar2 = (int *)&stack0xffffffd0;
  puVar10 = &stack0xffffffcc;
  _Dst = (ushort *)0x0;
  iVar9 = 0;
  FUN_00429760(&stack0xffffffa0,(local_24 - (int)local_28 >> 1) + 1);
  iVar5 = local_24 - (int)_Src >> 1;
  puVar6 = _Dst;
  puVar8 = _Dst;
  memcpy(_Dst,_Src,iVar5 * 2);
  _Dst[iVar5] = 0;
  iVar7 = 0x63336e;
  cVar1 = FUN_006312f0(puVar8,(int)(_Dst + iVar5),iVar9,in_stack_ffffffac,(int)puVar10,piVar2,
                       ppuVar11);
  FUN_006b1f90();
  if (cVar1 != '\0') {
    FUN_0056e2d0(&stack0xffffffac,local_18);
    FUN_0056e2d0(&stack0xffffff94,&local_28);
    cVar1 = FUN_00632780((int)puVar6,_Src,iVar7);
    if (cVar1 != '\0') {
      uVar3 = FUN_00633230((void *)0x0,unaff_EBP,unaff_EBX,*puStack_4,puStack_4[1],puStack_4[2]);
      if ((char)uVar3 != '\0') {
        uVar4 = 1;
        goto LAB_006333e4;
      }
    }
  }
  uVar4 = 0;
LAB_006333e4: ;
  if ((2 < (int)((int)local_20 - (int)local_28 & 0xfffffffeU)) && (local_28 != (void *)0x0)) {
    FUN_00f47380((int)local_28);
  }
  if ((2 < (int)((int)local_10 - (int)local_18[0] & 0xfffffffeU)) &&
     (local_18[0] != (undefined2 *)0x0)) {
    FUN_00f47380((int)local_18[0]);
  }
  return uVar4;
}
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef puStack_4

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

// FUN_00633760 @ 0x00633760 (SporeApp(V2).c:295291) [ci_lift, frame, vcall_this]
undefined4 FUN_00633760_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
#define iStack_34 GHIDRA_FVAR(int, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define ppuStack_20 GHIDRA_FVAR(undefined **, 0x20)
#define ppuStack_18 GHIDRA_FVAR(undefined **, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
  
  piVar2 = (int *)FUN_006b1f90();
  uStack_c = (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), &DAT_013f8f14);
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_14 = 0xffffffff;
  uStack_8 = 0xffffffff;
  ppuStack_18 = &PTR_FUN_013eb898;
  uStack_10 = 0x11ac196;
  (**(code **)(*piVar2 + 0x30))((void *)(piVar2), &uStack_2c,&ppuStack_18);
  for (iVar4 = iStack_34; iVar4 != iStack_30; iVar4 = iVar4 + 0xc) {
    FUN_006332c0();
  }
  piVar2 = *(int **)(param_1 + 0x70);
  while (piVar2 != (int *)(param_1 + 0x6c)) {
    if (((piVar2[5] & 1U) == 0) || (((uint)piVar2[5] >> 1 & 1) == 0)) {
      *(int *)(param_1 + 0x7c) = *(int *)(param_1 + 0x7c) + -1;
      piVar3 = eastl_RBTreeIncrement(piVar2);
      RBTreeErase(piVar2,(int *)(param_1 + 0x6c));
      FUN_00f47380((int)piVar2);
      piVar2 = piVar3;
    }
    else {
      piVar2 = eastl_RBTreeIncrement(piVar2);
    }
  }
  uVar1 = *(undefined4 *)(param_1 + 0x7c);
  ppuStack_20 = &PTR_FUN_013eb394;
  if ((iStack_34 != 0) && (*(int *)(iStack_34 + -4) != 0)) {
    FUN_00f47380(iStack_34);
  }
  return uVar1;
}
#undef iStack_34
#undef iStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef ppuStack_20
#undef ppuStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8

// FUN_006338a0 @ 0x006338a0 (SporeApp(V2).c:295346) [frame, vcall_this]
void FUN_006338a0(int param_1)
{
  GHIDRA_FRAME(0x20);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
  
  local_14 = param_1;
  FUN_00633760(param_1);
  piVar5 = *(int **)(param_1 + 0x70);
  local_1c = 0;
  if (piVar5 != (int *)(param_1 + 0x6c)) {
    do {
      if (0x62 < local_1c) {
        return;
      }
      piVar4 = (int *)DoAllocateBuckets_e68c90(0x3c,"Editor",0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)0x0;
      }
      else {
        piVar4[1] = 0;
        *piVar4 = (int)&PTR_FUN_013fe518;
        piVar4[4] = 0;
        piVar4[5] = 0;
        piVar4[6] = 0;
        piVar4[8] = (int)&_Src_01667bac;
        piVar4[9] = (int)&_Src_01667bac;
        piVar4[10] = (int)&DAT_01667bae;
        piVar4[0xc] = 0;
        piVar4[0xd] = 0;
      }
      piVar4[7] = piVar5[4];
      local_10 = piVar5[5];
      iVar1 = piVar5[8];
      iVar2 = piVar5[7];
      piVar4[4] = piVar5[6];
      piVar4[5] = iVar2;
      piVar4[6] = iVar1;
      *(undefined1 *)(piVar4 + 0xe) = 0;
      iVar1 = piVar4[0xc];
      if (iVar1 != 0) {
        piVar4[0xc] = 0;
        FUN_00690120(iVar1);
      }
      iVar1 = piVar4[0xd];
      if (iVar1 != 0) {
        piVar4[0xd] = 0;
        FUN_00690120(iVar1);
      }
      *(undefined1 *)((int)piVar4 + 0x39) = 0;
      local_18 = piVar4;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar3 = *(int **)(local_14 + 8);
      if (piVar3 < *(int **)(local_14 + 0xc)) {
        *(int **)(local_14 + 8) = piVar3 + 1;
        if (piVar3 != (int *)0x0) {
          *piVar3 = (int)piVar4;
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
        }
      }
      else {
        FUN_005c8480((void *)(local_14 + 4),piVar3,(int *)&local_18);
        piVar4 = local_18;
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
      piVar5 = eastl_RBTreeIncrement(piVar5);
      local_1c = local_1c + 1;
    } while (piVar5 != (int *)(local_14 + 0x6c));
  }
  return;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_006339e0 @ 0x006339e0 (SporeApp(V2).c:295429) [frame, vcall_this]
void FUN_006339e0(void *this, int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  uint *this_00;
  int *piVar3;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  *(int *)((int)this + 0x24) = param_1;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x50) = 0;
  FUN_006338a0((int)this);
  local_8 = 0x40a00000;
  local_4 = 0xc1700000;
  piVar3 = (int *)((int)this + 0xe90);
  param_1 = 5;
  do {
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this_00 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,L"***PLACEHOLDER***",&local_8,0,
                            (short *)&DAT_013fe4c4,0);
    }
    piVar1 = (int *)*piVar3;
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *piVar3 = (int)piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3[7] = 0;
    piVar3 = piVar3 + 1;
    param_1 = param_1 + -1;
  } while (param_1 != 0);
  *(undefined4 *)((int)this + 0xea8) = 0;
  return;
}
#undef local_8
#undef local_4

// FUN_00633ac0 @ 0x00633ac0 (SporeApp(V2).c:295477) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_00633ac0_ghidra(void *this, int *param_1, int param_2, int param_3, undefined4 *param_4, uint param_5_)
{
  GHIDRA_FRAME(0x20);
  undefined1 param_5 = (undefined1)param_5_;
  extern uint LAB_00633890();
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_retaddr;
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  iVar5 = param_2;
  piVar4 = param_1;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bae;
  if (((*param_1 == 0) && (param_1[2] == 0)) && (param_1[1] == 0)) {
    FUN_00631e50();
    local_20 = &_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    FUN_0041e050(&local_20,L"CRE_%s-%08x_sml.jpg");
    piVar2 = (int *)FUN_006b1f90();
    (**(code **)(*piVar2 + 0x68))((void *)(piVar2), local_20,piVar4);
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (undefined *)0x0))
    {
      FUN_00f47380((int)local_20);
    }
  }
  piVar3 = (int *)DoAllocateBuckets_e68c90(0x30,"Editor",0);
  piVar2 = (int *)0x0;
  if (piVar3 != (int *)0x0) {
    *piVar3 = (int)&PTR_purecall_013f1ab0;
    piVar3[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    piVar3[2] = 0;
    UNLOCK();
    *piVar3 = (int)&PTR_FUN_014906dc;
    piVar3[1] = (int)&PTR_LAB_014188c0;
    piVar3[3] = 0;
    piVar3[4] = 0;
    piVar3[5] = 0;
    piVar3[6] = 0;
    piVar3[7] = 0;
    piVar3[8] = 0;
    piVar3[10] = 0;
    piVar3[0xb] = 0;
    *(undefined1 *)(piVar3 + 9) = 0;
    (**(code **)*piVar3)((void *)(piVar3));
    piVar2 = piVar3;
  }
  piVar2[3] = *piVar4;
  piVar2[4] = piVar4[1];
  piVar2[5] = piVar4[2];
  piVar2[6] = iVar5;
  piVar2[7] = param_3;
  piVar2[8] = (int)param_4;
  *(undefined1 *)(piVar2 + 9) = param_5;
  piVar2[10] = 0x476e786;
  piVar2[0xb] = *(int *)((int)this + 0xea8);
  piVar4 = (int *)FUN_0068f4d0();
  param_1 = (int *)0x0;
  (**(code **)(*piVar4 + 0x10))((void *)(piVar4), &param_1);
  *unaff_retaddr = &LAB_00633890;
  unaff_retaddr[1] = this;
  unaff_retaddr[6] = 4;
  FUN_0068f9b0(unaff_retaddr,piVar2);
  FUN_006909b0((int)unaff_retaddr);
  iVar5 = FUN_00630360(this,iVar5);
  puVar1 = *(undefined4 **)(iVar5 + 0x34);
  if (unaff_retaddr != puVar1) {
    param_4 = unaff_retaddr;
    if (unaff_retaddr != (undefined4 *)0x0) {
      FUN_0068f950((int)unaff_retaddr);
    }
    *(undefined4 **)(iVar5 + 0x34) = param_4;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00690120((int)puVar1);
    }
  }
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
  if (unaff_retaddr != (undefined4 *)0x0) {
    FUN_00690120((int)unaff_retaddr);
  }
  (**(code **)(*piVar2 + 4))((void *)(piVar2));
  if ((2 < (int)((int)local_c - iStack_14 & 0xfffffffeU)) && (iStack_14 != 0)) {
    FUN_00f47380(iStack_14);
  }
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef iStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00633cc0 @ 0x00633cc0 (SporeApp(V2).c:295577) [ci_lift, frame, unknown_ret, vcall_this]
#undef DAT_01523310
#define DAT_01523310 (*(int *)GIMG(0x1523310))
undefined4 FUN_00633cc0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  iVar1 = FUN_00630470((int)param_1);
  if (iVar1 != 0) {
    do {
      iVar2 = FUN_0068f970(iVar1);
    } while (iVar2 == 4);
  }
  uVar7 = 0;
  piVar6 = (int *)((int)param_1 + 0xe90);
  do {
    local_14[0] = 0x3eab260;
    local_14[1] = 0x3f15ea8;
    local_14[2] = 0x3f15ef8;
    local_14[3] = 0x3f6c0e8;
    local_14[4] = 0x3f6c188;
    piVar3 = FUN_00634dc0(*(void **)((int)param_1 + 0x24),local_14[uVar7]);
    if (piVar3 != (int *)0x0) {
      uVar5 = *(int *)((int)param_1 + 0x18) + uVar7;
      if ((uVar5 < (uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2)) &&
         (iVar1 = *(int *)(*(int *)((int)param_1 + 4) + uVar5 * 4), iVar1 != 0)) {
        local_14[0] = 0x3eab260;
        local_14[1] = 0x3f15ea8;
        local_14[2] = 0x3f15ef8;
        local_14[3] = 0x3f6c0e8;
        local_14[4] = 0x3f6c188;
        FUN_00635040(*(void **)((int)param_1 + 0x24),local_14[uVar7],0x583897c,
                     (int *)L"*ClickToEmail*",(undefined4 *)*piVar6);
        if (*(char *)(iVar1 + 0x39) == '\0') {
          piVar6[7] = *(int *)(iVar1 + 0x1c);
          FUN_00633ac0(param_1,(int *)(iVar1 + 0x10),*(int *)(iVar1 + 0x1c),uVar7,piVar3,0);
        }
        else {
          piVar4 = (int *)FUN_0067dd60();
          iVar1 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4), *(undefined4 *)(iVar1 + 0xc),DAT_01523310,0);
          piVar4 = (int *)FUN_0067dd60();
          (**(code **)(*piVar4 + 0x68))((void *)(piVar4), iVar1);
          piVar4 = FUN_006300d0(iVar1);
          if (piVar4 == (int *)0x0) {
            piVar4 = (int *)0x0;
          }
          else {
            (**(code **)*piVar4)((void *)(piVar4));
          }
          FUN_008068d0(piVar3,(int)piVar4,0);
          if (piVar4 != (int *)0x0) {
            (**(code **)(*piVar4 + 4))((void *)(piVar4));
          }
        }
      }
      else {
        piVar6[7] = 0;
        FUN_008068d0(piVar3,0,0);
        local_14[0] = 0x3eab260;
        local_14[1] = 0x3f15ea8;
        local_14[2] = 0x3f15ef8;
        local_14[3] = 0x3f6c0e8;
        local_14[4] = 0x3f6c188;
        FUN_00635290(*(void **)((int)param_1 + 0x24),local_14[uVar7],*piVar6);
      }
    }
    uVar7 = uVar7 + 1;
    piVar6 = piVar6 + 1;
  } while (uVar7 < 5);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_14
#undef DAT_01523310
#define DAT_01523310 (*(undefined4 *)GIMG(0x1523310))

// FUN_00633ea0 @ 0x00633ea0 (SporeApp(V2).c:295656) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00633ea0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xffffffe0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *unaff_ESI;
#define local_c GHIDRA_FARR(float, [3], 0xc)
  
  piVar1 = (int *)FUN_00634e40(*(void **)((int)param_1 + 0x24),0x3ffb8cc);
  if (piVar1 != (int *)0x0) {
    if (((uint)(*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2) <=
         *(uint *)((int)param_1 + 0x1c)) ||
       (iVar3 = *(int *)(*(int *)((int)param_1 + 4) + *(uint *)((int)param_1 + 0x1c) * 4),
       iVar3 == 0)) {
      local_c[0] = 0.0;
      local_c[1] = 0.0;
      local_c[2] = 0.0;
      FUN_00807bb0(piVar1,local_c,0);
      return;
    }
    if (*(char *)(iVar3 + 0x39) == '\0') {
      FUN_00633ac0(param_1,(int *)(iVar3 + 0x10),*(int *)(iVar3 + 0x1c),5,piVar1,1);
    }
    else {
      piVar2 = (int *)FUN_0067dd60();
      iVar3 = (**(code **)(*piVar2 + 0x20))
                        ((void *)(piVar2), *(undefined4 *)(iVar3 + 0xc),*(undefined4 *)(iVar3 + 8),0);
      piVar2 = (int *)FUN_0067dd60();
      (**(code **)(*piVar2 + 0x68))((void *)(piVar2), iVar3);
      piVar2 = FUN_006300d0(iVar3);
      FUN_00b5f950(&stack0xffffffe0,piVar2);
      FUN_008068d0(piVar1,(int)unaff_ESI,0xffffffff);
      if (unaff_ESI != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00633f45. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*unaff_ESI + 4))((void *)(unaff_ESI));
        return;
      }
    }
  }
  return;
}
#undef local_c

// FUN_00633f90 @ 0x00633f90 (SporeApp(V2).c:295702) [ci_lift, vcall_this]
void FUN_00633f90_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = 0;
  switch(*(undefined4 *)((int)param_1 + 0xe74)) {
  case 0: ;
    iVar3 = 0x447a553;
    FUN_00632c60(param_1);
    break;
  case 1: ;
    iVar3 = 0x4479851;
    FUN_00632ba0(param_1);
    break;
  case 2: ;
    iVar3 = 0x447a54c;
    FUN_00632ce0(param_1);
    break;
  case 3: ;
    iVar3 = 0x4479848;
    FUN_00632c00(param_1);
  }
  iVar1 = FUN_00631b30();
  *(int *)((int)param_1 + 0xea4) = iVar1;
  FUN_00633cc0(param_1);
  FUN_00630d10((int)param_1);
  FUN_00633ea0(param_1);
  piVar2 = (int *)SP_MessageServer();
  if ((piVar2 != (int *)0x0) && (iVar3 != 0)) {
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), iVar3,0,0);
  }
  return;
}

// FUN_00634030 @ 0x00634030 (SporeApp(V2).c:295741) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00634030_ghidra(void *param_1)
{
  int iVar1;
  uint uVar2;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)param_1 + 0x74));
  iVar1 = (int)param_1 + 0x6c;
  *(int *)((int)param_1 + 0x70) = iVar1;
  *(undefined4 *)((int)param_1 + 0x74) = 0;
  *(undefined1 *)((int)param_1 + 0x78) = 0;
  *(undefined4 *)((int)param_1 + 0x7c) = 0;
  *(int *)iVar1 = iVar1;
  uVar2 = *(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2;
  while (uVar2 = uVar2 - 1, -1 < (int)uVar2) {
    FUN_006320d0(param_1,uVar2,'\0');
  }
  FUN_006338a0((int)param_1);
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  FUN_00633cc0(param_1);
  FUN_00630d10((int)param_1);
  if (*(int *)((int)param_1 + 8) - *(int *)((int)param_1 + 4) >> 2 == 0) {
    return (undefined4)FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  }
  return (undefined4)FUN_00635760(*(void **)((int)param_1 + 0x24),0x4463e78);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006340c0 @ 0x006340c0 (SporeApp(V2).c:295772) [vcall_this]
undefined4 FUN_006340c0(void *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)SP_MessageServer();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0x4235e47);
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0x476e786);
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0x41a218d);
    (**(code **)(*piVar1 + 0x24))((void *)(piVar1), param_1,0x4755bcf);
  }
  iVar2 = FUN_00631b30();
  *(int *)((int)param_1 + 0xea4) = iVar2;
  FUN_00630d10((int)param_1);
  *(undefined4 *)((int)param_1 + 0x18) = 0;
  FUN_00633cc0(param_1);
  uVar3 = FUN_00630d10((int)param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00634140 @ 0x00634140 (SporeApp(V2).c:295797) [ci_lift, code_label, vcall_this]
#undef DAT_01523310
#define DAT_01523310 (*(int *)GIMG(0x1523310))
undefined4 FUN_00634140_ghidra(void *this, uint param_1, int param_2)
{
  extern uint LAB_0063420f();
  extern uint LAB_0063427a();
  extern uint LAB_00634292();
  int iVar1;
  int *piVar2;
  uint3 uVar7;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  bool bVar8;
  
  uVar7 = (uint3)(param_1 >> 8);
  if (param_1 < 0x4755bd0) {
    if ((param_1 == 0x4755bcf) || (param_1 == 0x41a218d)) {
      *(int *)((int)this + 0xea4) = *(int *)((int)this + 0xea4) + 1;
      return (uint)uVar7 << 8;
    }
    if (param_1 == 0x4235e47) {
      iVar6 = *(int *)((int)this + 0xe70);
      *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + -1;
      *(int *)((int)this + 0xe70) = iVar6 + 1;
      iVar1 = *(int *)((int)this + iVar6 * 0x24 + 0xa4);
      param_2 = FUN_006329b0(this,iVar6,iVar1,DAT_01523310);
      if ((char)param_2 != '\0') {
        FUN_00632900(this,iVar1,0x417b3bc);
        FUN_00630d10((int)this);
        param_2 = FUN_00633cc0(this);
      }
      if (*(int *)((int)this + 0x50) == 0) {
        FUN_00635760(*(void **)((int)this + 0x24),0x410cf00);
        FUN_00635760(*(void **)((int)this + 0x24),0x41a30c0);
        uVar3 = FUN_00634ef0(*(void **)((int)this + 0x24),0x3a8ede4);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      goto LAB_00634372;
    }
LAB_0063420f: ;
    return (uint)uVar7 << 8;
  }
  if (param_1 != 0x476e786) goto LAB_0063420f;
  if (*(int *)((int)this + 0xea8) == *(int *)(param_2 + 0x20)) {
    *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + -1;
    bVar8 = *(int *)(param_2 + 0x10) == 0;
    piVar2 = *(int **)(param_2 + 0x18);
    iVar6 = *(int *)(param_2 + 8);
    param_2 = iVar6 * 9;
    iVar1 = *(int *)((int)this + iVar6 * 0x24 + 0xa4);
    if (!((bVar8) && (*(int *)((int)this + iVar6 * 4 + 0xeac) != iVar1))) {
      iVar4 = FUN_00630360(this,iVar1);
      if (iVar4 == 0) {
        GHIDRA_PART(uchar, param_1, 0) = '\0';
    LAB_0063427a: ;
        param_2 = FUN_006329b0(this,iVar6,iVar1,DAT_01523310);
        if ((char)param_2 != '\0') goto LAB_00634292;
      }
      else {
        GHIDRA_PART(uchar, param_1, 0) = *(char *)(iVar4 + 0x39);
        if ((char)param_1 == '\0') goto LAB_0063427a;
    LAB_00634292: ;
        FUN_00632900(this,iVar1,0x417b3bc);
        FUN_00630d10((int)this);
        piVar5 = (int *)FUN_0067dd60();
        iVar6 = (**(code **)(*piVar5 + 0x20))((void *)(piVar5), iVar1,DAT_01523310,0);
        piVar5 = (int *)FUN_0067dd60();
        (**(code **)(*piVar5 + 0x68))((void *)(piVar5), iVar6);
        piVar5 = FUN_006300d0(iVar6);
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        param_2 = FUN_008068d0(piVar2,(int)piVar5,0);
        if ((char)param_1 == '\0') {
          LOCK();
          *(int *)(iVar6 + 8) = *(int *)(iVar6 + 8) + 1;
          UNLOCK();
          if (bVar8) {
            param_2 = FUN_00632ab0(this,iVar1);
          }
          else {
            param_2 = FUN_00630360(this,iVar1);
            *(int *)((int)this + 0xe8c) = param_2;
          }
        }
        if (piVar5 != (int *)0x0) {
          param_2 = (**(code **)(*piVar5 + 4))((void *)(piVar5));
        }
      }
      if (*(int *)((int)this + 0x50) == 0) {
        FUN_00635760(*(void **)((int)this + 0x24),0x410cf00);
        FUN_00635760(*(void **)((int)this + 0x24),0x41a30c0);
        param_2 = FUN_00634ef0(*(void **)((int)this + 0x24),0x3a8ede4);
      }
    }
  }
LAB_00634372: ;
  return CONCAT31((int3)((uint)param_2 >> 8),1);
}
#undef DAT_01523310
#define DAT_01523310 (*(undefined4 *)GIMG(0x1523310))

// FUN_00634380 @ 0x00634380 (SporeApp(V2).c:295895)
void FUN_00634380(void *this, uint param_1)
{
  int iVar1;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)((int)this + 0x74));
  iVar1 = (int)this + 0x6c;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x70) = iVar1;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined1 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  iVar1 = FUN_00631b30();
  if (iVar1 != *(int *)((int)this + 0xea4)) {
    *(int *)((int)this + 0xea4) = iVar1;
    FUN_00634030(this);
  }
  if (param_1 < (uint)(*(int *)((int)this + 8) - *(int *)((int)this + 4) >> 2)) {
    *(uint *)((int)this + 0x1c) = param_1;
    FUN_00630f20((int)this);
  }
  return;
}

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

// FUN_00634640 @ 0x00634640 (SporeApp(V2).c:296081) [ci_lift, regvars, unknown_ret]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_00634640_ghidra(void)
{
  bool bVar1;
  short *psVar2;
  short *_Dst;
  undefined4 *unaff_EDI;
  
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  psVar2 = (short *)*unaff_EDI;
  if (psVar2 != (short *)unaff_EDI[1]) {
    do {
      if ((*psVar2 == 0x5c) || (*psVar2 == 0x2f)) {
        *psVar2 = (short)(char)((-bVar1 & 0xd3U) + 0x5c);
        _Dst = psVar2 + 1;
        if (_Dst == (short *)unaff_EDI[1]) {
          return GHIDRA_UNKNOWN_RET;
        }
        do {
          if ((*_Dst != 0x5c) && (*_Dst != 0x2f)) break;
          memmove(_Dst,psVar2 + 2,(unaff_EDI[1] - (int)_Dst >> 1) * 2);
          unaff_EDI[1] = unaff_EDI[1] + -2;
        } while (_Dst != (short *)unaff_EDI[1]);
      }
      psVar2 = psVar2 + 1;
    } while (psVar2 != (short *)unaff_EDI[1]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006346e0 @ 0x006346e0 (SporeApp(V2).c:296113) [ci_lift, frame]
undefined4 FUN_006346e0_ghidra(void *this, ushort *param_1, void *param_2)
{
  GHIDRA_FRAME(0xc0);
  double dVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  short *psVar5;
#define local_c0 GHIDRA_FARR(wchar_t, [63], 0xc0)
#define local_42 GHIDRA_FVAR(undefined2, 0x42)
  
  uVar2 = EA_Hash_FNV1_String16(param_1,0x811c9dc5,1);
  if (uVar2 < 0x5ae2d415) {
    if (uVar2 == 0x5ae2d414) {
      psVar5 = *(short **)((int)this + 0x5c);
LAB_00634767: ;
      if (psVar5 != (short *)0x0) {
        FUN_005c3d90(param_2,psVar5);
        uVar3 = FUN_00634640();
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    if (uVar2 < 0x227b55d8) {
      if (uVar2 == 0x227b55d7) {
        psVar5 = *(short **)((int)this + 0x4c);
      }
      else {
        if (0x17629ad3 < uVar2) {
          if (uVar2 == 0x1868fd54) {
            FUN_005c3d90(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 0x20);
            if (*(int *)((int)this + 0x20) < 0) {
              dVar1 = dVar1 + 4294967296.0;
            }
            FUN_00881ea0(dVar1,local_c0,0x40,0);
            local_42 = 0;
            uVar3 = FUN_005c3d90(param_2,local_c0);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          if (uVar2 == 0x1a6ef8ca) {
            FUN_005c3d90(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 8);
            iVar4 = *(int *)((int)this + 8);
            goto LAB_00634a7f;
          }
          return uVar2 & 0xffffff00;
        }
        if (uVar2 == 0x17629ad3) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0x14);
          if (*(int *)((int)this + 0x14) < 0) {
            dVar1 = dVar1 + 4294967296.0;
          }
          FUN_00881ea0(dVar1,local_c0,0x40,0);
          local_42 = 0;
          uVar3 = FUN_005c3d90(param_2,local_c0);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (uVar2 == 0xebf0c84) {
          psVar5 = *(short **)((int)this + 0x40);
          goto LAB_00634767;
        }
        if (uVar2 != 0x15277637) return uVar2 & 0xffffff00;
        psVar5 = *(short **)((int)this + 0x18);
      }
    }
    else if (uVar2 < 0x3fbf839a) {
      if (uVar2 == 0x3fbf8399) {
        psVar5 = *(short **)((int)this + 0x44);
      }
      else {
        if (uVar2 != 0x248b7480) {
          if (uVar2 == 0x3c5de426) {
            FUN_005c3d90(param_2,&DAT_013ec468);
            dVar1 = (double)*(int *)((int)this + 0x28);
            if (*(int *)((int)this + 0x28) < 0) {
              dVar1 = dVar1 + 4294967296.0;
            }
            FUN_00881ea0(dVar1,local_c0,0x40,0);
            local_42 = 0;
            uVar3 = FUN_005c3d90(param_2,local_c0);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          return uVar2 & 0xffffff00;
        }
        psVar5 = *(short **)((int)this + 0x30);
      }
    }
    else if (uVar2 == 0x4dfeeba0) {
      psVar5 = *(short **)((int)this + 0x3c);
    }
    else {
      if (uVar2 != 0x54798e40) return uVar2 & 0xffffff00;
      psVar5 = *(short **)((int)this + 0x48);
    }
  }
  else if (uVar2 < 0xaab49c2b) {
    if (uVar2 == 0xaab49c2a) {
      psVar5 = *(short **)((int)this + 0x1c);
      goto LAB_00634767;
    }
    if (uVar2 < 0x86110de7) {
      if (uVar2 == 0x86110de6) {
        psVar5 = *(short **)((int)this + 0x54);
      }
      else {
        if (uVar2 == 0x7e083aa8) {
          FUN_005c3d90(param_2,&DAT_013ec468);
          dVar1 = (double)*(int *)((int)this + 0xc);
          iVar4 = *(int *)((int)this + 0xc);
          goto LAB_00634a7f;
        }
        if (uVar2 != 0x822d5473) return uVar2 & 0xffffff00;
        psVar5 = *(short **)((int)this + 0x34);
      }
    }
    else {
      if (uVar2 == 0x8cdec7e6) {
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x24);
        if (*(int *)((int)this + 0x24) < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        FUN_00881ea0(dVar1,local_c0,0x40,0);
        local_42 = 0;
        uVar3 = FUN_005c3d90(param_2,local_c0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (uVar2 != 0x8f2d29e5) return uVar2 & 0xffffff00;
      psVar5 = *(short **)((int)this + 0x58);
    }
  }
  else {
    if (0xe6202d34 < uVar2) {
      if (uVar2 == 0xfa795731) {
        FUN_005c3d90(param_2,&DAT_013ec468);
        dVar1 = (double)*(int *)((int)this + 0x10);
        iVar4 = *(int *)((int)this + 0x10);
LAB_00634a7f: ;
        if (iVar4 < 0) {
          dVar1 = dVar1 + 4294967296.0;
        }
        FUN_00881ea0(dVar1,local_c0,0x40,0);
        local_42 = 0;
        uVar3 = FUN_005c3d90(param_2,local_c0);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      return uVar2 & 0xffffff00;
    }
    if (uVar2 == 0xe6202d34) {
      FUN_005c3d90(param_2,&DAT_013ec468);
      dVar1 = (double)*(int *)((int)this + 0x2c);
      if (*(int *)((int)this + 0x2c) < 0) {
        dVar1 = dVar1 + 4294967296.0;
      }
      FUN_00881ea0(dVar1,local_c0,0x40,0);
      local_42 = 0;
      uVar3 = FUN_005c3d90(param_2,local_c0);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    if (uVar2 != 0xd38ccf35) {
      if (uVar2 != 0xd3f585c1) return uVar2 & 0xffffff00;
      psVar5 = *(short **)((int)this + 0x38);
      goto LAB_00634767;
    }
    psVar5 = *(short **)((int)this + 0x50);
  }
  if (psVar5 != (short *)0x0) {
    uVar3 = FUN_005c3d90(param_2,psVar5);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}
#undef local_c0
#undef local_42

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

// FUN_00634c80 @ 0x00634c80 (SporeApp(V2).c:296387) [vcall_this]
void FUN_00634c80(int param_1)
{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar4 = (void *)(param_1 + 0x2c);
  piVar1 = cSPUILayout_FindWindowByID(pvVar4,0x4cab570,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)FUN_00572400();
      if (pvVar3 != (void *)0x0) {
        FUN_00625270(pvVar3,-0.015);
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(pvVar4,0x4cab571,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)FUN_00572400();
      if (pvVar3 != (void *)0x0) {
        FUN_00625270(pvVar3,0.015);
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(pvVar4,0x4cab56f,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)FUN_00572400();
      if (pvVar3 != (void *)0x0) {
        SP_cCreatureCameraBase_RotateLeftRight(pvVar3,0.04);
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(pvVar4,0x4cab56e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      pvVar4 = (void *)FUN_00572400();
      if (pvVar4 != (void *)0x0) {
        SP_cCreatureCameraBase_RotateLeftRight(pvVar4,-0.04);
      }
    }
  }
  return;
}

// FUN_00634dc0 @ 0x00634dc0 (SporeApp(V2).c:296445) [vcall_this]
int * FUN_00634dc0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)cSPUILayout_GetObjects((int)this + 0x14);
  iVar4 = 0;
  iVar5 = piVar1[1] - *piVar1 >> 2;
  if (0 < iVar5) {
    do {
      piVar2 = *(int **)(*piVar1 + iVar4 * 4);
      if ((piVar2 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218), piVar2 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
        if (iVar3 == param_1) {
          return piVar2;
        }
        piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), param_1,1);
        if (piVar2 != (int *)0x0) {
          return piVar2;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return (int *)0x0;
}

// FUN_00634e40 @ 0x00634e40 (SporeApp(V2).c:296479) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00634e40_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634e50 @ 0x00634e50 (SporeApp(V2).c:296488) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00634e50_ghidra(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x00634e5e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x98) + 4))((void *)(*(int *)(*(int *)(param_1 + 0xc) + 0x98)));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634e60 @ 0x00634e60 (SporeApp(V2).c:296499) [vcall_this]
uint FUN_00634e60(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return uVar2 & 0xffffff01;
  }
  return 0;
}

// FUN_00634e90 @ 0x00634e90 (SporeApp(V2).c:296515) [vcall_this]
void FUN_00634e90(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
                    // WARNING: Could not recover jumptable at 0x00634ebb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00634ec0 @ 0x00634ec0 (SporeApp(V2).c:296533) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00634ec0_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
                    // WARNING: Could not recover jumptable at 0x00634eeb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634ef0 @ 0x00634ef0 (SporeApp(V2).c:296551) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00634ef0_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634f0d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634f20 @ 0x00634f20 (SporeApp(V2).c:296568) [vcall_this]
void FUN_00634f20(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634f43. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00634f50 @ 0x00634f50 (SporeApp(V2).c:296585) [ci_lift, vcall_this]
void FUN_00634f50_ghidra(void *this, uint param_1)
{
  int *piVar1;
  
  if (param_1 < 0x445a469) {
    if (param_1 == 0x445a468) {
      piVar1 = FUN_00634dc0(this,0x5ac71da);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634fce. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
        return;
      }
    }
    else if (param_1 == 0x3e831e4) {
      piVar1 = FUN_00634dc0(this,0x5ac71d8);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634faf. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
        return;
      }
    }
    else if (param_1 == 0x44594d8) {
      piVar1 = FUN_00634dc0(this,0x5ac71d9);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634f90. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
        return;
      }
    }
  }
  else if (param_1 == 0x445ea18) {
    piVar1 = FUN_00634dc0(this,0x5ac71db);
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00635003. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00635010 @ 0x00635010 (SporeApp(V2).c:296633) [vcall_this]
void FUN_00635010(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *param_2);
  return;
}

// FUN_00635040 @ 0x00635040 (SporeApp(V2).c:296647) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00635040_ghidra(void *this, int param_1, int param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00635125();
  undefined4 stack0xffffffe0;
  int *piVar1;
  int *piVar2;
  uint *this_00;
  short *psVar3;
  ushort *puVar4;
  int *piVar5;
  undefined4 uVar6;
  short *psVar7;
  char cVar8;
  undefined4 uVar9;
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  local_1c[0] = 0x40a00000;
  local_1c[1] = 0xc1700000;
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_006b5060(local_1c + 2);
  FUN_006b54b0(local_1c + 2,0x7518573e,param_2);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  if (param_4 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)&stack0xffffffe0;
  }
  piVar5 = (int *)0x0;
  if (param_3 == (int *)0x0) {
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this_00 == (uint *)0x0) goto LAB_00635125;
    uVar9 = 0;
    psVar7 = (short *)&DAT_013fe714;
    uVar6 = 0;
    psVar3 = (short *)SP_cString_c_str((int)(local_1c + 1));
    param_3 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar3,param_4,uVar6,psVar7,uVar9);
    if (param_3 == (int *)0x0) goto LAB_00635125;
  }
  else {
    cVar8 = '\x01';
    uVar6 = 0xffffffff;
    puVar4 = (ushort *)SP_cString_c_str((int)(local_1c + 1));
    FUN_00835ed0(param_3,puVar4,uVar6,cVar8);
  }
  piVar5 = param_3;
  (**(code **)*piVar5)((void *)(piVar5));
LAB_00635125: ;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), piVar5);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  SP_cString_cString(local_1c);
  return;
}
#undef local_1c

// FUN_00635160 @ 0x00635160 (SporeApp(V2).c:296708) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00635160_ghidra(void *this, int param_1, int param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0063524a();
  undefined4 stack0xffffffe0;
  int *piVar1;
  int *piVar2;
  uint *this_00;
  short *psVar3;
  ushort *puVar4;
  int *piVar5;
  undefined4 uVar6;
  short *psVar7;
  char cVar8;
  undefined4 uVar9;
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  local_1c[0] = 0x40a00000;
  local_1c[1] = 0xc1700000;
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_006b5060(local_1c + 2);
  FUN_006b54b0(local_1c + 2,0x7518573e,param_2);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  if (param_4 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)&stack0xffffffe0;
  }
  piVar5 = (int *)0x0;
  if (param_3 == (int *)0x0) {
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this_00 == (uint *)0x0) goto LAB_0063524a;
    uVar9 = 0;
    psVar7 = (short *)&DAT_013fe714;
    uVar6 = 0;
    psVar3 = (short *)SP_cString_c_str((int)(local_1c + 1));
    param_3 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar3,param_4,uVar6,psVar7,uVar9);
    if (param_3 == (int *)0x0) goto LAB_0063524a;
  }
  else {
    cVar8 = '\x01';
    uVar6 = 0xffffffff;
    puVar4 = (ushort *)SP_cString_c_str((int)(local_1c + 1));
    FUN_00835ed0(param_3,puVar4,uVar6,cVar8);
  }
  piVar5 = param_3;
  (**(code **)*piVar5)((void *)(piVar5));
LAB_0063524a: ;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), piVar5);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  SP_cString_cString(local_1c);
  return;
}
#undef local_1c

// FUN_00635290 @ 0x00635290 (SporeApp(V2).c:296767) [vcall_this]
void FUN_00635290(void *this, int param_1, int param_2)
{
  int *piVar1;
  
  if (param_2 != 0) {
    piVar1 = FUN_00634dc0(this,param_1);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_2);
    }
  }
  return;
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

// FUN_00635310 @ 0x00635310 (SporeApp(V2).c:296803) [ci_lift, regvars, vcall_this]
void FUN_00635310_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = FUN_00634dc0(param_1,0x5665f58);
  if ((piVar1 != (int *)0x0) || (piVar1 = *(int **)((int)param_1 + 0x68), piVar1 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), 4,unaff_retaddr);
    }
  }
  return;
}

// FUN_00635350 @ 0x00635350 (SporeApp(V2).c:296821)
void FUN_00635350(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  FUN_005de690(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1,param_2);
  FUN_005dc610(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x58b74e8,param_1);
  return;
}

// FUN_00635380 @ 0x00635380 (SporeApp(V2).c:296831)
void FUN_00635380(int param_1)
{
  FUN_005dd070(*(int *)(*(int *)(param_1 + 0xc) + 0x78));
  return;
}

// FUN_00635390 @ 0x00635390 (SporeApp(V2).c:296840) [vcall_this]
void FUN_00635390(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x5a73030);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if (((uVar2 & 2) == 0) && (param_1 == '\0')) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
      return;
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  }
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

// FUN_00635400 @ 0x00635400 (SporeApp(V2).c:296875) [ci_lift, ramvar, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00635400_ghidra(void *this, undefined4 param_1)
{
  extern void * pvRam000002d8;
  int *piVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x5b9cdb0);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3f67620);
  cVar5 = '\x01';
  if ((char)param_1 == '\0') {
    cVar4 = '\x01';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar4,cVar5);
    return (undefined4)FUN_00809c50(piVar1,0);
  }
  cVar4 = '\0';
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar2,cVar4,cVar5);
  FUN_008099a0(piVar1,0,'\0');
  piVar1 = (int *)WindowManager();
  iVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar3 != 0) {
    return (undefined4)FUN_00802a30(*(void **)(iVar3 + 0x2d4),0);
  }
  return (undefined4)FUN_00802a30(pvRam000002d8,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006354c0 @ 0x006354c0 (SporeApp(V2).c:296911) [vcall_this]
void FUN_006354c0(void *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = FUN_00634dc0(param_1,0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), piVar1);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),-1);
  (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar1);
                    // WARNING: Could not recover jumptable at 0x00635515. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}

// FUN_00635520 @ 0x00635520 (SporeApp(V2).c:296933) [vcall_this]
void FUN_00635520(void *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), piVar1);
  piVar2 = FUN_00634dc0(param_1,-1);
  (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar1);
                    // WARNING: Could not recover jumptable at 0x00635577. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}

// FUN_00635580 @ 0x00635580 (SporeApp(V2).c:296955) [vcall_this]
void FUN_00635580(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x4766ff0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    if ((char)param_1 != '\0') {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      return;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  }
  return;
}

// FUN_00635600 @ 0x00635600 (SporeApp(V2).c:296977) [vcall_this]
void FUN_00635600(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3a8ede4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    if ((char)param_1 != '\0') {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
      FUN_00804f50('\x01');
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      return;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  }
  return;
}

// FUN_00635680 @ 0x00635680 (SporeApp(V2).c:297000) [vcall_this]
void FUN_00635680(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3fc1740);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    if ((char)param_1 != '\0') {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      return;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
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

// FUN_00635760 @ 0x00635760 (SporeApp(V2).c:297045) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00635760_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0063577d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00635790 @ 0x00635790 (SporeApp(V2).c:297062) [vcall_this]
void FUN_00635790(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006357b3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_006357c0 @ 0x006357c0 (SporeApp(V2).c:297079) [vcall_this]
void FUN_006357c0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if (((uVar2 & 2) == 0) && (param_2 == '\0')) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
      return;
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  }
  return;
}

// FUN_00635810 @ 0x00635810 (SporeApp(V2).c:297099) [vcall_this]
void FUN_00635810(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  }
                    // WARNING: Could not recover jumptable at 0x0063583f. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  return;
}

// FUN_00635850 @ 0x00635850 (SporeApp(V2).c:297121) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00635850_ghidra(void *this, int param_1)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    return CONCAT31((int3)((uint)uVar2 >> 8),(byte)uVar2 >> 2) & 0xffffff01;
  }
  uVar2 = (**(code **)(_DAT_00000000 + 0x20))();
  return CONCAT31((int3)((uint)uVar2 >> 8),(byte)uVar2 >> 2) & 0xffffff01;
}

// FUN_00635890 @ 0x00635890 (SporeApp(V2).c:297139) [vcall_this]
undefined4 FUN_00635890(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// Init_d4c330 @ 0x006358c0 (SporeApp(V2).c:297158) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint Init_d4c330_ghidra(void *this, uint param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  *(uint *)((int)this + 0xc) = param_1;
  *(int *)((int)this + 0x10) = param_2;
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = cSPUILayout_Init_fb5740((void *)((int)this + 0x14),L"PlayMode",0x40464100,'\0',0x5b598fa);
    if ((char)uVar1 != '\0') {
      *(undefined1 *)((int)this + 0x44) = 1;
      *(DWORD *)((int)this + 0x48) = 0;
      *(undefined4 *)((int)this + 0x4c) = 0;
      *(undefined4 *)((int)this + 0x50) = 0;
      *(undefined4 *)((int)this + 0x54) = 0;
      FUN_00571e80((DWORD *)((int)this + 0x48));
      *(undefined1 *)((int)this + 0x60) = 1;
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),-1,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x104))((void *)(piVar2), this);
        (**(code **)(*piVar2 + 100))((void *)(piVar2), 0,0);
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x4816f20);
        (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar2);
        FUN_006354c0(this);
        FUN_00634b10((int)this);
        piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x4fcc582);
        if (piVar3 != (int *)0x0) {
          cSPUILayout_Init_fb5740((void *)((int)this + 0x2c),L"CameraControls",0x40464100,'\x01',0x5b598fa);
          FUN_008121b0((void *)((int)this + 0x2c),piVar3,'\x01',0x5b598fa);
        }
      }
      FUN_00635160(this,0x3f67720,0x4598e97,(int *)L"*Send Mail*",(undefined4 *)0x0);
      FUN_00635160(this,0x56be960,0x4598e97,(int *)L"*Send Mail*",(undefined4 *)0x0);
      FUN_00635040(this,0x3f43834,0x46287d6,(int *)L"*Animate*",(undefined4 *)0x0);
      FUN_00635040(this,0x44593d0,0x46287d8,(int *)L"*Backdrops*",(undefined4 *)0x0);
      FUN_00635040(this,0x445a418,0x46287da,(int *)L"*Babies*",(undefined4 *)0x0);
      FUN_00635040(this,0x445ea50,0x46287a4,(int *)L"*PictureViewer*",(undefined4 *)0x0);
      FUN_00635040(this,0x3a8ede4,0x46287a5,(int *)L"*ShootPictures*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc1740,0x46287a6,(int *)L"*RecordVideo*",(undefined4 *)0x0);
      FUN_00635040(this,0x4463e78,0x473f903,(int *)L"*ManagePhotos*",(undefined4 *)0x0);
      FUN_00635040(this,0x44782a8,0x46287ed,(int *)L"*Save*",(undefined4 *)0x0);
      FUN_00635040(this,0x44dcbc8,0x4583afb,(int *)L"*Cancel*",(undefined4 *)0x0);
      FUN_00635040(this,0x4615580,0x462932d,(int *)L"*Help*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4334,0x4628719,(int *)L"*Tadah*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc433c,0x4628726,(int *)L"*Hey*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4344,0x4628722,(int *)L"*Cutie*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4350,0x4628729,(int *)L"*Flex*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4358,0x4628724,(int *)L"*Sumo*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc435c,0x4628733,(int *)L"*HeyBaby*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e830f4,0x4628737,(int *)L"*ThePoint*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e830fc,0x4628745,(int *)L"*HippityHop*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e83104,0x4628739,(int *)L"*WalkNPlace*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e8313c,0x4628749,(int *)L"*TheStomp*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e83154,0x462873f,(int *)L"*HotFoot*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e83170,0x462874e,(int *)L"*RaverPunch*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc42e4,0x4628798,(int *)L"*Happy*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4300,0x46287a1,(int *)L"*Angry*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4304,0x462879c,(int *)L"*Sad*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4310,0x46287a2,(int *)L"*Laugh*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4314,0x46287a0,(int *)L"*Scared*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc431c,0x46287a3,(int *)L"*Swoon*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99d88,0x46286e7,(int *)L"*Spin*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99d8c,0x46286f8,(int *)L"*Roar*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99d90,0x4628717,(int *)L"*Bite*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99de4,0x4628713,(int *)L"*Call*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99d94,0x46286f2,(int *)L"*Backflip*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99e98,0x46286f4,(int *)L"*Sit*",(undefined4 *)0x0);
      FUN_00635160(this,0x447c040,0x474e80d,(int *)L"*DeleteImage*",(undefined4 *)0x0);
      FUN_00635160(this,0x447c4e8,0x474e80e,(int *)L"*ArchiveImage*",(undefined4 *)0x0);
      piVar3 = FUN_00634dc0(this,0x477ae30);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) &&
         (piVar3 = FUN_00634dc0(this,0x4615580), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      return (uint)(piVar2 != (int *)0x0);
    }
    return uVar1;
  }
  return param_1 & 0xffffff00;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00635dc0 @ 0x00635dc0 (SporeApp(V2).c:297247) [vcall_this]
void FUN_00635dc0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = FUN_00634dc0(this,0x46db858);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  if (param_1 == 0x46db770) {
    iVar2 = 0x46db958;
  }
  else {
    if (param_1 != 0x46db958) {
      if (param_1 != 0x46db980) {
        return;
      }
      piVar1 = FUN_00634dc0(this,0x46db770);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      iVar2 = 0x46db958;
      goto LAB_00635e5e;
    }
    iVar2 = 0x46db770;
  }
  piVar1 = FUN_00634dc0(this,iVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  iVar2 = 0x46db980;
LAB_00635e5e: ;
  piVar1 = FUN_00634dc0(this,iVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00635e80 @ 0x00635e80 (SporeApp(V2).c:297293) [vcall_this]
void FUN_00635e80(void *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(param_1,0x46db858);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = FUN_00634dc0(param_1,0x46db770);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = FUN_00634dc0(param_1,0x46db958);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = FUN_00634dc0(param_1,0x46db980);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00635f00 @ 0x00635f00 (SporeApp(V2).c:297319) [vcall_this]
void FUN_00635f00(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,0x480e060);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e150);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e160);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e170);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e060);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e150);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e160);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e170);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}

// FUN_00635ff0 @ 0x00635ff0 (SporeApp(V2).c:297361) [vcall_this]
void FUN_00635ff0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,0x48666b8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667a8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48666b8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667a8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}

// FUN_006360e0 @ 0x006360e0 (SporeApp(V2).c:297403) [ramvar, vcall_this]
void FUN_006360e0(void *param_1)
{
  extern void * pvRam000002d8;
  void *this;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  
  cVar7 = '\x01';
  cVar6 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar6,cVar7);
  piVar1 = FUN_00634dc0(param_1,0x5650630);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = FUN_00634dc0(param_1,0x5650568);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = FUN_00634dc0(param_1,0x5baefc8);
  FUN_00806e40(piVar1,0);
  piVar1 = FUN_00634dc0(param_1,0x5652348);
  FUN_00806e40(piVar1,1);
  piVar2 = FUN_00634dc0(param_1,0x5b5bd80);
  FUN_00806e40(piVar2,1);
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x70))((void *)(piVar2), *pfVar3 - (pfVar4[2] - *pfVar4),pfVar4[1]);
  }
  if (*(int *)((int)param_1 + 0x68) == 0) {
    piVar2 = FUN_00634dc0(param_1,0x5650568);
    piVar1 = *(int **)((int)param_1 + 0x68);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x68) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x10))((void *)(*(int *)((int)param_1 + 0x68)));
    (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x68));
  }
  FUN_008099a0(*(int **)((int)param_1 + 0x68),0,'\0');
  piVar1 = (int *)WindowManager();
  iVar5 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar5 != 0) {
    FUN_00802a30(*(void **)(iVar5 + 0x2d4),0);
    return;
  }
  FUN_00802a30(pvRam000002d8,0);
  return;
}

// FUN_00636260 @ 0x00636260 (SporeApp(V2).c:297466) [vcall_this]
void FUN_00636260(void *param_1)
{
  void *this;
  int *piVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = '\x01';
  cVar3 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar3,cVar4);
  if (*(int **)((int)param_1 + 0x68) != (int *)0x0) {
    FUN_00809c50(*(int **)((int)param_1 + 0x68),0);
  }
  piVar1 = FUN_00634dc0(param_1,0x5650630);
  if ((piVar1 != (int *)0x0) && (*(int **)((int)param_1 + 0x68) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x10))((void *)(*(int *)((int)param_1 + 0x68)));
    (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x68));
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x68));
  }
  piVar1 = *(int **)((int)param_1 + 0x68);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x68) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = FUN_00634dc0(param_1,0x5650630);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = FUN_00634dc0(param_1,0x5650568);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00636320 @ 0x00636320 (SporeApp(V2).c:297506) [vcall_this]
void FUN_00636320(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  
  FUN_005dc610(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x445ea50,param_1);
  piVar1 = FUN_00634dc0(this,0x445ea18);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      piVar1 = FUN_00634dc0(this,0x5ac71db);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
      }
      piVar1 = FUN_00634dc0(this,0x445ea50);
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0);
      }
      piVar1 = FUN_00634dc0(this,0x4463e78);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x447c040);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x447c4e8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb500);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb518);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb7e8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb7f8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb818);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
    }
  }
  return;
}

// FUN_006364a0 @ 0x006364a0 (SporeApp(V2).c:297565) [vcall_this]
void FUN_006364a0(void *param_1)
{
  void *this;
  int *piVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = '\x01';
  cVar3 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar3,cVar4);
  if (*(int **)((int)param_1 + 100) != (int *)0x0) {
    FUN_00809c50(*(int **)((int)param_1 + 100),0);
  }
  piVar1 = FUN_00634dc0(param_1,0x5b60540);
  if ((piVar1 != (int *)0x0) && (*(int **)((int)param_1 + 100) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 100) + 0x10))((void *)(*(int *)((int)param_1 + 100)));
    (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *(undefined4 *)((int)param_1 + 100));
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), *(undefined4 *)((int)param_1 + 100));
  }
  piVar1 = *(int **)((int)param_1 + 100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 100) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = FUN_00634dc0(param_1,0x5b5ef50);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = FUN_00634dc0(param_1,0x5b60540);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00636560 @ 0x00636560 (SporeApp(V2).c:297605) [ci_lift, code_label, vcall_this]
uint FUN_00636560_ghidra(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_00637105();
  extern uint LAB_0063718f();
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  
  uVar1 = FUN_00810070((int)this + 0x14);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  *(undefined1 *)((int)this + 0x60) = 0;
  if (*(int *)(param_2 + 8) != 0x287259f6) goto switchD_00636669_caseD_3e830fd;
  uVar3 = *(uint *)(param_2 + 0xc);
  uVar1 = uVar3;
  if ((int)uVar3 < 0x410d341) {
    if (uVar3 != 0x410d340) {
      if ((int)uVar3 < 0x3f434ad) {
        if (uVar3 != 0x3f434ac) {
          if ((int)uVar3 < 0x3e831c5) {
            if (uVar3 != 0x3e831c4) {
              if (0x3e830f4 < (int)uVar3) {
                uVar1 = 0;
                switch(uVar3) {
                case 0x3e830fc: ;
                case 0x3e83104: ;
                case 0x3e8313c: ;
                case 0x3e83154: ;
                case 0x3e83170: ;
                  goto switchD_00636669_caseD_3e830fc;
                default: ;
                  goto switchD_00636669_caseD_3e830fd;
                }
              }
              if (uVar3 == 0x3e830f4) {
switchD_00636669_caseD_3e830fc: ;
                uVar2 = FUN_00435e90();
                FUN_00435ed0(0xa03e74b2,uVar2);
                (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)(param_2 + 0xc));
                piVar4 = (int *)SP_MessageServer();
                uVar1 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x52f180,0x1b,0);
                return uVar1 & 0xffffff00;
              }
              if (0x3e40444 < (int)uVar3) {
                if (uVar3 == 0x3e41e20) {
                  uVar2 = SP_cStateMachine_SetState(*(void **)((int)this + 0x10),2);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                if (uVar3 == 0x3e44efc) {
                  uVar2 = FUN_00435e90();
                  FUN_00435ed0(0xa03e74b2,uVar2);
                  uVar2 = FUN_0062c990(*(void **)((int)this + 0x10),0);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                goto switchD_00636669_caseD_3e830fd;
              }
              if (uVar3 == 0x3e40444) {
                uVar2 = SP_cStateMachine_SetState(*(void **)((int)this + 0x10),0);
                return CONCAT31((int3)((uint)uVar2 >> 8),1);
              }
              if (uVar3 != 0x3a8ede4) {
                if (uVar3 == 0x3e40428) {
                  uVar2 = SP_cStateMachine_SetState(*(void **)((int)this + 0x10),1);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                goto switchD_00636669_caseD_3e830fd;
              }
            }
          }
          else {
            if ((int)uVar3 < 0x3e99e99) {
              if (uVar3 != 0x3e99e98) {
                uVar1 = uVar3 + 0xfc166278;
                switch(uVar3) {
                case 0x3e99d88: ;
                case 0x3e99d8c: ;
                case 0x3e99d90: ;
                case 0x3e99d94: ;
                case 0x3e99de4: ;
                  break;
                default: ;
                  goto switchD_00636669_caseD_3e830fd;
                }
              }
              goto switchD_00636669_caseD_3e830fc;
            }
            if ((int)uVar3 < 0x3f15ef9) {
              if ((uVar3 != 0x3f15ef8) && (uVar3 != 0x3eab260)) {
                bVar5 = uVar3 == 0x3f15ea8;
                goto LAB_006366b2;
              }
            }
            else if (uVar3 != 0x3f42784) {
              bVar5 = uVar3 == 0x3f42804;
              goto LAB_006366b2;
            }
          }
        }
      }
      else {
        if (0x3fc42e4 < (int)uVar3) {
          if ((int)uVar3 < 0x4066679) {
            if (uVar3 == 0x4066678) {
              uVar2 = FUN_0062c7e0(*(void **)((int)this + 0x10),-1,0);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            uVar1 = uVar3 + 0xfc03bd00;
            switch(uVar3) {
            case 0x3fc4300: ;
            case 0x3fc4304: ;
            case 0x3fc4310: ;
            case 0x3fc4314: ;
            case 0x3fc431c: ;
            case 0x3fc4334: ;
            case 0x3fc433c: ;
            case 0x3fc4344: ;
            case 0x3fc4350: ;
            case 0x3fc4358: ;
            case 0x3fc435c: ;
              goto switchD_00636669_caseD_3e830fc;
            default: ;
              goto switchD_00636669_caseD_3e830fd;
            }
          }
          if (uVar3 == 0x40666b8) {
            uVar2 = FUN_0062ba10(*(void **)((int)this + 0x10),-1);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          bVar5 = uVar3 == 0x410cf00;
          goto LAB_006366b2;
        }
        if (uVar3 == 0x3fc42e4) goto switchD_00636669_caseD_3e830fc;
        if ((int)uVar3 < 0x3f6c0e9) {
          if (uVar3 != 0x3f6c0e8) {
            if ((int)uVar3 < 0x3f67aed) {
              if (uVar3 == 0x3f67aec) goto switchD_00637165_caseD_4866b10;
              if (uVar3 == 0x3f43834) {
                uVar2 = FUN_00435e90();
                FUN_00435ed0(0x957c48e7,uVar2);
                piVar4 = FUN_00634dc0(this,0x3e831e4);
                if (piVar4 != (int *)0x0) {
                  uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,(uVar1 & 2) == 0);
                }
                piVar4 = FUN_00634dc0(this,0x44594d8);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
                }
                piVar4 = FUN_00634dc0(this,0x445a468);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
                }
                piVar4 = FUN_00634dc0(this,0x5ac71d9);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                piVar4 = FUN_00634dc0(this,0x5ac71da);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                uVar2 = FUN_00635890(this,0x3e831e4);
                if ((char)uVar2 == '\0') {
                  piVar4 = FUN_00634dc0(this,0x5ac71d8);
                  if (piVar4 != (int *)0x0) {
                    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                  }
                  FUN_00635e80(this);
                  FUN_00635390(this,'\0');
                  FUN_00635f00(this,0);
                  iVar6 = 0x44593d0;
                }
                else {
                  piVar4 = FUN_00634dc0(this,0x5ac71d8);
                  if (piVar4 != (int *)0x0) {
                    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
                  }
                  FUN_00635dc0(this,0x46db770);
                  FUN_00635390(this,'\x01');
                  (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x358)), 0);
                  FUN_00635f00(this,1);
                  FUN_00635ff0(this,0);
                  FUN_006288f0(*(int *)((int)this + 0x10));
                  piVar4 = (int *)SP_MessageServer();
                  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x52f180,0x1a,0);
                  iVar6 = 0x44593d0;
                }
                goto LAB_00636b49;
              }
              bVar5 = uVar3 == 0x3f67720;
            }
            else {
              bVar5 = uVar3 == 0x3f692bc;
            }
            goto LAB_006366b2;
          }
        }
        else if ((uVar3 != 0x3f6c188) && (uVar3 != 0x3f6c1b4)) {
          uVar3 = uVar3 + 0xfc03e8c0;
          bVar5 = uVar3 == 0;
          goto LAB_006366b2;
        }
      }
    }
  }
  else if ((int)uVar3 < 0x44dcbc9) {
    if (uVar3 == 0x44dcbc8) {
      piVar4 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3f67620);
      uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
      if (((uVar1 & 1) == 0) &&
         (uVar1 = FUN_0063eb90((void *)(*(int *)((int)this + 0x10) + 0x1e8),'\x01'),
         (char)uVar1 == '\0')) {
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        uVar1 = FUN_005df8d0(*(void **)(*(int *)((int)this + 0xc) + 0x78));
      }
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    if ((int)uVar3 < 0x445b319) {
      if (uVar3 != 0x445b318) {
        if (0x41a3bb8 < (int)uVar3) {
          if ((int)uVar3 < 0x44593d1) {
            if (uVar3 == 0x44593d0) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0x957c48e7,uVar2);
              piVar4 = FUN_00634dc0(this,0x44594d8);
              if (piVar4 != (int *)0x0) {
                uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,(uVar1 & 2) == 0);
              }
              piVar4 = FUN_00634dc0(this,0x3e831e4);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              FUN_00635f00(this,0);
              piVar4 = FUN_00634dc0(this,0x445a468);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              piVar4 = FUN_00634dc0(this,0x5ac71d8);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
              }
              piVar4 = FUN_00634dc0(this,0x5ac71da);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
              }
              uVar2 = FUN_00635890(this,0x44594d8);
              if ((char)uVar2 == '\0') {
                piVar4 = FUN_00634dc0(this,0x5ac71d9);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                FUN_00635e80(this);
                FUN_00635390(this,'\0');
              }
              else {
                piVar4 = FUN_00634dc0(this,0x5ac71d9);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
                }
                FUN_00635dc0(this,0x46db958);
                FUN_00635390(this,'\x01');
                (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x358)), 0);
              }
              iVar6 = 0x3f43834;
LAB_00636b49: ;
              FUN_00634ec0(this,iVar6);
              uVar2 = FUN_00634ec0(this,0x445a418);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            if (uVar3 == 0x41a3bd0) goto switchD_00637165_caseD_4866b10;
            uVar3 = uVar3 + 0xfbe5c418;
            bVar5 = uVar3 == 0;
          }
          else {
            if (uVar3 == 0x445a418) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0x957c48e7,uVar2);
              piVar4 = FUN_00634dc0(this,0x445a468);
              if (piVar4 != (int *)0x0) {
                uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,(uVar1 & 2) == 0);
              }
              piVar4 = FUN_00634dc0(this,0x44594d8);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              piVar4 = FUN_00634dc0(this,0x3e831e4);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              piVar4 = FUN_00634dc0(this,0x5ac71d9);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
              }
              piVar4 = FUN_00634dc0(this,0x5ac71d8);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
              }
              FUN_00635f00(this,0);
              uVar2 = FUN_00635890(this,0x445a468);
              if ((char)uVar2 == '\0') {
                piVar4 = FUN_00634dc0(this,0x5ac71da);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                FUN_00635e80(this);
                FUN_00635390(this,'\0');
              }
              else {
                piVar4 = FUN_00634dc0(this,0x5ac71da);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
                }
                piVar4 = FUN_00634dc0(this,0x46db980);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
                }
                piVar4 = FUN_00634dc0(this,0x46db858);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                piVar4 = FUN_00634dc0(this,0x46db770);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                piVar4 = FUN_00634dc0(this,0x46db958);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                FUN_00635390(this,'\x01');
                (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x358)), 0);
              }
              FUN_00634ec0(this,0x3f43834);
              uVar2 = FUN_00634ec0(this,0x44593d0);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            bVar5 = uVar3 == 0x445b018;
          }
          goto LAB_006366b2;
        }
        if (uVar3 != 0x41a3bb8) {
          if ((int)uVar3 < 0x410d371) {
            if ((uVar3 != 0x410d370) && (uVar3 != 0x410d358)) {
              uVar3 = uVar3 + 0xfbef2c98;
              bVar5 = uVar3 == 0;
              goto LAB_006366b2;
            }
          }
          else if (uVar3 != 0x41a30c0) {
            bVar5 = uVar3 == 0x41a3ba8;
            goto LAB_006366b2;
          }
        }
      }
    }
    else if ((int)uVar3 < 0x4463e79) {
      if (uVar3 != 0x4463e78) {
        if (0x445d380 < (int)uVar3) {
          if (uVar3 == 0x445d3c0) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            uVar2 = FUN_0062c990(*(void **)((int)this + 0x10),2);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (uVar3 == 0x445ea50) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0x957c48e7,uVar2);
            piVar4 = FUN_00634dc0(this,0x445ea18);
            if (piVar4 != (int *)0x0) {
              uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
              (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,(uVar1 & 2) == 0);
            }
            FUN_0063ece0((void *)(*(int *)((int)this + 0x10) + 0x1e8),0);
            uVar2 = FUN_00635890(this,0x445ea18);
            if ((char)uVar2 != '\0') {
              piVar4 = FUN_00634dc0(this,0x5ac71db);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              FUN_00634ec0(this,0x445ea50);
              iVar6 = GetCount(*(int *)((int)this + 0x10) + 0x238);
              if (iVar6 != 0) {
                FUN_00635760(this,0x4463e78);
              }
              FUN_00635790(this,0x447c040);
              FUN_00635790(this,0x447c4e8);
              FUN_00635760(this,0x40eb500);
              FUN_00635760(this,0x40eb518);
              FUN_00635760(this,0x40eb7e8);
              FUN_00635760(this,0x40eb7f8);
              FUN_00635760(this,0x40eb818);
              piVar4 = (int *)SP_MessageServer();
              uVar2 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x52f180,0x1f,0);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            piVar4 = FUN_00634dc0(this,0x5ac71db);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,1);
            }
            FUN_00634ec0(this,0x445ea50);
            FUN_00635760(this,0x4463e78);
            FUN_00635790(this,0x447c040);
            FUN_00635790(this,0x447c4e8);
            FUN_00635760(this,0x40eb500);
            FUN_00635760(this,0x40eb518);
            FUN_00635760(this,0x40eb7e8);
            FUN_00635760(this,0x40eb7f8);
            uVar2 = FUN_00635760(this,0x40eb818);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          goto switchD_00636669_caseD_3e830fd;
        }
        if (uVar3 == 0x445d380) {
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xa03e74b2,uVar2);
          uVar2 = FUN_0062c990(*(void **)((int)this + 0x10),1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (uVar3 != 0x445b340) {
          uVar3 = uVar3 + 0xfbba4c78;
          bVar5 = uVar3 == 0;
          goto LAB_006366b2;
        }
      }
    }
    else if ((int)uVar3 < 0x447b981) {
      if (uVar3 != 0x447b980) {
        if (uVar3 == 0x44782a8) {
          piVar4 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3f67620);
          uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
          if (((uVar1 & 1) == 0) &&
             (uVar1 = FUN_0063eb90((void *)(*(int *)((int)this + 0x10) + 0x1e8),'\0'),
             (char)uVar1 == '\0')) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xf515d2c3,uVar2);
            uVar1 = FUN_005dfb40(*(void **)(*(int *)((int)this + 0xc) + 0x78));
          }
          return CONCAT31((int3)(uVar1 >> 8),1);
        }
        bVar5 = uVar3 == 0x447b968;
LAB_006366b2: ;
        uVar1 = uVar3;
        if (!bVar5) {
switchD_00636669_caseD_3e830fd: ;
          return uVar1 & 0xffffff00;
        }
      }
    }
    else if (uVar3 != 0x447c040) {
      bVar5 = uVar3 == 0x447c4e8;
      goto LAB_006366b2;
    }
  }
  else if ((int)uVar3 < 0x4869261) {
    if (uVar3 == 0x4869260) {
LAB_00637105: ;
      uVar2 = FUN_006288d0(*(void **)((int)this + 0x10),'\0');
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if ((int)uVar3 < 0x4864e89) {
      if (uVar3 == 0x4864e88) {
LAB_0063718f: ;
        uVar2 = FUN_006288d0(*(void **)((int)this + 0x10),'\x01');
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if ((int)uVar3 < 0x47ed5b9) {
        if (uVar3 != 0x47ed5b8) {
          if (uVar3 != 0x44eec00) {
            if (uVar3 == 0x4615580) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0x9f4d9496,uVar2);
              uVar2 = FUN_00572260(*(int *)((int)this + 0xc));
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            goto switchD_00636669_caseD_3e830fd;
          }
          goto LAB_00637209;
        }
      }
      else if (uVar3 != 0x47ed640) {
        if (uVar3 == 0x4864e80) goto LAB_00637105;
        goto switchD_00636669_caseD_3e830fd;
      }
    }
    else {
      if (0x4866a9d < (int)uVar3) {
        uVar1 = uVar3 + 0xfb7994f0;
        switch(uVar3) {
        case 0x4866b10: ;
        case 0x4866b11: ;
        case 0x4866b12: ;
        case 0x4866b13: ;
        case 0x4866b14: ;
        case 0x4866b15: ;
        case 0x4866b68: ;
        case 0x4866b69: ;
        case 0x4866b6a: ;
        case 0x4866b6b: ;
        case 0x4866b6c: ;
        case 0x4866b6d: ;
          goto switchD_00637165_caseD_4866b10;
        default: ;
          goto switchD_00636669_caseD_3e830fd;
        }
      }
      if (((int)uVar3 < 0x4866a98) && (uVar3 != 0x48669a8)) {
        if ((int)uVar3 < 0x48669c8) goto switchD_00636669_caseD_3e830fd;
        if (0x48669cc < (int)uVar3) {
          return uVar3 & 0xffffff00;
        }
      }
    }
  }
  else if ((int)uVar3 < 0x5adbea9) {
    if (uVar3 != 0x5adbea8) {
      if ((int)uVar3 < 0x5665f59) {
        if (uVar3 != 0x5665f58) {
          if (uVar3 == 0x4869298) goto LAB_0063718f;
          bVar5 = uVar3 == 0x5652348;
          goto LAB_006366b2;
        }
      }
      else if (uVar3 != 0x56be960) {
        bVar5 = uVar3 == 0x58b74e8;
        goto LAB_006366b2;
      }
    }
  }
  else if ((int)uVar3 < 0x5b5ef54) {
    if (((int)uVar3 < 0x5b5ef51) && (uVar3 != 0x5b02188)) {
      bVar5 = uVar3 == 0x5b5bd80;
      goto LAB_006366b2;
    }
  }
  else if ((uVar3 != 0x5baefc8) && (uVar1 = uVar3 + 0xf8fcbf90, 1 < uVar1))
  goto switchD_00636669_caseD_3e830fd;
switchD_00637165_caseD_4866b10: ;
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  FUN_00435ed0(0xa03e74b2,uVar2);
LAB_00637209: ;
  uVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)(param_2 + 0xc));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_006373e0 @ 0x006373e0 (SporeApp(V2).c:298167) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_006373e0_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  
  if ((*(int *)((int)param_1 + 0xc) != 0) &&
     (iVar1 = *(int *)(*(int *)((int)param_1 + 0xc) + 0x358), iVar1 != 0)) {
    FUN_005bfb70(iVar1);
  }
  FUN_00811ad0((void *)((int)param_1 + 0x2c),'\x01');
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x4816f20);
  iVar1 = *piVar2;
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x14),-1,'\x01');
  (**(code **)(iVar1 + 0xdc))(piVar2);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x5b9cdb0);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67620);
  cVar5 = '\x01';
  cVar4 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar4,cVar5);
  FUN_00809c50(piVar2,0);
  FUN_00635520(param_1);
  FUN_006364a0(param_1);
  FUN_00636260(param_1);
  uVar3 = FUN_00811ad0((void *)((int)param_1 + 0x14),'\x01');
  *(undefined1 *)((int)param_1 + 0x44) = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_006374b0 @ 0x006374b0 (SporeApp(V2).c:298204) [ci_lift, frame, regvars, vcall_this]
void FUN_006374b0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  puVar1 = FUN_0093c6d0(&local_10,param_1);
  piVar2 = FUN_00634dc0(this,0x5650498);
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), *puVar1);
  if ((2 < (int)(iStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_10
#undef iStack_c

// FUN_00637510 @ 0x00637510 (SporeApp(V2).c:298224) [ci_lift, frame, regvars, vcall_this]
void FUN_00637510_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  puVar1 = FUN_0093c6d0(&local_10,param_1);
  piVar2 = FUN_00634dc0(this,0x5650500);
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), *puVar1);
  if ((2 < (int)(iStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_10
#undef iStack_c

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

// FUN_006375e0 @ 0x006375e0 (SporeApp(V2).c:298272) [code_label, frame]
char FUN_006375e0(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00637650();
  extern uint LAB_0063769e();
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  void *_Dst;
  uint uVar6;
  uint uVar7;
  void *_Src;
#define local_9 GHIDRA_FVAR(char, 0x9)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_9 = '\x01';
  uVar2 = FUN_0091bec0(&param_1,".",0xffffffff);
  if ((uVar2 == 0xffffffff) || ((param_2 - param_1) - 1U <= uVar2)) {
LAB_00637650: ;
    local_9 = '\0';
  }
  else {
    uVar6 = uVar2 + 1;
    if (uVar6 < (uint)(param_2 - param_1)) {
      do {
        iVar3 = isalpha((uint)*(byte *)(param_1 + uVar6));
        if (iVar3 == 0) goto LAB_00637650;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)(param_2 - param_1));
    }
    FUN_0061e200(&param_1,uVar2,0xffffffff);
  }
  iVar3 = param_1;
  uVar2 = param_2 - param_1;
  local_8 = -1;
  if (uVar2 == 0) {
LAB_0063769e: ;
    uVar6 = 0xffffffff;
  }
  else {
    local_4 = uVar2 - 1;
    iVar4 = FUN_0062ff90(uVar2 + param_1,param_1,"@","");
    if (iVar4 == iVar3) goto LAB_0063769e;
    uVar6 = (iVar4 - iVar3) - 1;
  }
  if (((local_9 != '\0') && (uVar6 != 0xffffffff)) && (uVar6 < uVar2 - 1)) {
    uVar7 = uVar6 + 1;
    if (uVar7 < uVar2) {
      do {
        iVar4 = isalnum((uint)*(byte *)(iVar3 + uVar7));
        iVar3 = param_1;
        if (((iVar4 == 0) && (*(char *)(param_1 + uVar7) != '.')) &&
           (*(char *)(param_1 + uVar7) != '-')) goto LAB_0063778e;
        uVar7 = uVar7 + 1;
      } while (uVar7 < (uint)(param_2 - param_1));
    }
    local_4 = (param_2 - uVar6) - iVar3;
    local_8 = -1;
    piVar5 = &local_4;
    if (local_4 == -1) {
      piVar5 = &local_8;
    }
    _Src = (void *)(*piVar5 + uVar6 + iVar3);
    _Dst = (void *)(uVar6 + iVar3);
    if (_Dst != _Src) {
      memmove(_Dst,_Src,(param_2 - (int)_Src) + 1);
      param_2 = (int)_Dst + (param_2 - (int)_Src);
      iVar3 = param_1;
    }
    if (param_2 != iVar3) {
      uVar2 = 0;
      if (param_2 != iVar3) {
        do {
          iVar4 = isalnum((uint)*(byte *)(iVar3 + uVar2));
          iVar3 = param_1;
          if (((iVar4 == 0) && (cVar1 = *(char *)(param_1 + uVar2), cVar1 != '.')) &&
             ((cVar1 != '-' && (((cVar1 != '+' && (cVar1 != '_')) && (cVar1 != '%'))))))
          goto LAB_0063778e;
          uVar2 = uVar2 + 1;
        } while (uVar2 < (uint)(param_2 - param_1));
      }
      goto LAB_00637793;
    }
  }
LAB_0063778e: ;
  local_9 = '\0';
LAB_00637793: ;
  if ((1 < param_3 - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  return local_9;
}
#undef local_9
#undef local_8
#undef local_4

// FUN_006377d0 @ 0x006377d0 (SporeApp(V2).c:298368) [ci_lift, vcall_this]
void FUN_006377d0_ghidra(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00472fe0(param_2,&DAT_013ef064);
  return;
}

// FUN_00637800 @ 0x00637800 (SporeApp(V2).c:298381) [ci_lift, vcall_this]
void FUN_00637800_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,0x5650498);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00472fe0(param_1,&DAT_013ef064);
  return;
}

// FUN_00637830 @ 0x00637830 (SporeApp(V2).c:298394) [ci_lift, vcall_this]
void FUN_00637830_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,0x5650500);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00472fe0(param_1,&DAT_013ef064);
  return;
}

// FUN_00637860 @ 0x00637860 (SporeApp(V2).c:298409) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00637860_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffac;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  short *psVar6;
  int unaff_EBX;
  char cVar7;
  char cVar8;
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(undefined4, [4], 0x2c)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  cVar8 = '\x01';
  cVar7 = '\0';
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar2,cVar7,cVar8);
  iVar1 = *(int *)((int)param_1 + 0x10);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3ffb8cc);
  if (piVar3 != (int *)0x0) {
    FUN_00630060((void *)(iVar1 + 0x238),0,'\0');
    FUN_008068d0(piVar3,0,0xffffffff);
  }
  piVar3 = (int *)FUN_00607a60();
  local_48 = &_Src_01667bac;
  local_44 = &_Src_01667bac;
  local_40 = &DAT_01667bae;
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  FUN_006b8f00((LPCWSTR)*puVar4,(int *)&local_48);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x4581d50);
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), local_48);
  FUN_006b5060(auStack_2c);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x45adfc8);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x5b5b8c4);
    iVar1 = *piVar3;
    uVar5 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar5);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x45ae078);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad62f);
    iVar1 = *piVar3;
    uVar5 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar5);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x45ae090);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad634);
    iVar1 = *piVar3;
    uVar5 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar5);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x45ae0c0);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad63a);
    iVar1 = *piVar3;
    uVar5 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar5);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x447c4e8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x447c040);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x447b968);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x447b980);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f6c990);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67720);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67720);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x56be960);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x56be960);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,1);
  }
  FUN_006b5060(auStack_18);
  FUN_006b54b0(auStack_18,0x7518573e,0x56bcdca);
  psVar6 = (short *)SP_cString_c_str((int)auStack_18);
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_00579a90(&iStack_3c,psVar6);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x4581d90);
  iVar1 = iStack_3c;
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), iStack_3c);
  if ((2 < (int)(iStack_38 - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3ffb8cc);
  if (piVar3 != (int *)0x0) {
    FUN_00807840(0x2f7d0004,0x40607300,-8.466501e-07,(int *)&stack0xffffffac,'\0',-ghidra_nanf,-ghidra_nanf);
    FUN_008068d0(piVar3,0,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67620);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    FUN_00635400(param_1,1);
    FUN_008099a0(piVar3,0,'\0');
    cVar8 = '\x01';
    cVar7 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar7,cVar8);
  }
  SP_cString_cString(&iStack_1c);
  SP_cString_cString(&iStack_30);
  if ((2 < (int)((int)local_48 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_40
#undef iStack_3c
#undef iStack_38
#undef uStack_34
#undef iStack_30
#undef auStack_2c
#undef iStack_1c
#undef auStack_18

// FUN_00637c90 @ 0x00637c90 (SporeApp(V2).c:298553) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
char FUN_00637c90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00637d31();
  extern uint LAB_00637e6d();
  undefined4 stack0xffffff84;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined *puVar8;
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define aiStack_50 GHIDRA_FARR(int, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_60 = &_Src_01667bac;
  local_5c = &_Src_01667bac;
  local_38 = &DAT_01667bad;
  local_28 = &DAT_01667bad;
  local_18 = &DAT_01667bad;
  local_8 = &DAT_01667bad;
  local_58 = &DAT_01667bad;
  cVar5 = '\0';
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x4581d50);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  ppuVar7 = &local_60;
  puVar8 = &DAT_013ef064;
  iVar6 = 0x637d09;
  FUN_00472fe0(ppuVar7,&DAT_013ef064);
  if (local_5c == local_60) {
LAB_00637d31: ;
    piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x5b9cdb0);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x3f67620);
    cVar1 = '\x01';
    cVar5 = '\x01';
    pvVar3 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar3,cVar5,cVar1);
    FUN_00809c50(piVar2,0);
    FUN_0063eb30((void *)(*(int *)(param_1 + 0x10) + 0x1e8),0x4585f1f);
    cVar5 = '\x01';
  }
  else {
    FUN_0057cb10(&stack0xffffff84,&local_60);
    cVar1 = FUN_006375e0(iVar6,(int)ppuVar7,(int)puVar8);
    if (cVar1 == '\0') goto LAB_00637d31;
  }
  FUN_00472fe0(&local_40,&_Format_013f5b98);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x4581d78);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  ppuVar7 = &local_60;
  puVar8 = &DAT_013ef064;
  iVar6 = 0x637dd7;
  FUN_00472fe0(ppuVar7,&DAT_013ef064);
  if (cVar5 == '\0') {
    if (local_5c != local_60) {
      FUN_0057cb10(&stack0xffffff84,&local_60);
      cVar1 = FUN_006375e0(iVar6,(int)ppuVar7,(int)puVar8);
      if (cVar1 != '\0') goto LAB_00637e6d;
    }
    piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x5b9cdb0);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x3f67620);
    cVar1 = '\x01';
    cVar5 = '\x01';
    pvVar3 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar3,cVar5,cVar1);
    FUN_00809c50(piVar2,0);
    FUN_0063eb30((void *)(*(int *)(param_1 + 0x10) + 0x1e8),0x4585f49);
    cVar5 = '\x01';
  }
LAB_00637e6d: ;
  FUN_00472fe0(&local_30,&_Format_013f5b98);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x4581d90);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  FUN_00472fe0(&local_60,&DAT_013ef064);
  FUN_00472fe0(&local_20,&_Format_013f5b98);
  piVar2 = (int *)FUN_0067de40();
  puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  EA_ConvertToString8(aiStack_50,(LPCWSTR)*puVar4,0xffffffff);
  FUN_00472fe0(&local_10,&_Format_013f5b98);
  if ((1 < iStack_48 - aiStack_50[0]) && (aiStack_50[0] != 0)) {
    FUN_00f47380(aiStack_50[0]);
  }
  if (cVar5 == '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  if ((1 < (int)local_58 - (int)local_60) && (local_60 != (undefined *)0x0)) {
    FUN_00f47380((int)local_60);
  }
  cFourStrings_dtor_cFourStrings((int *)&local_40);
  return cVar5;
}
#undef local_60
#undef local_5c
#undef local_58
#undef aiStack_50
#undef iStack_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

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

// FUN_00638430 @ 0x00638430 (SporeApp(V2).c:298839) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00638430_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  float fVar1;
  float fVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float unaff_EBX;
  char cVar9;
  char cVar10;
  float fVar11;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0xc) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x358)), 0);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x5a73030);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,0);
  }
  cVar10 = '\x01';
  cVar9 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar9,cVar10);
  FUN_006b5060(auStack_18);
  FUN_006b54b0(auStack_18,0x7518573e,0x54c1e63);
  piVar3 = FUN_00634dc0(param_1,0x5b5f5c8);
  iVar8 = *piVar3;
  uVar4 = SP_cString_c_str((int)auStack_18);
  (**(code **)(iVar8 + 0x80))(uVar4);
  FUN_006b54b0(auStack_1c,0x7518573e,0x5b5fd1e);
  piVar3 = FUN_00634dc0(param_1,0x5b5f608);
  iVar8 = *piVar3;
  uVar4 = SP_cString_c_str((int)auStack_1c);
  (**(code **)(iVar8 + 0x80))(uVar4);
  piVar3 = FUN_00634dc0(param_1,0x5b5ef50);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = FUN_00634dc0(param_1,0x5b60540);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  fVar11 = 0.0;
  piVar3 = FUN_00634dc0(param_1,0x5b5ef51);
  if (piVar3 != (int *)0x0) {
    FUN_00806e40(piVar3,1);
    piVar5 = FUN_00634dc0(param_1,0x5b5ef52);
    if (piVar5 != (int *)0x0) {
      FUN_00806e40(piVar5,0);
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fVar1 = pfVar6[2];
      fVar2 = *pfVar6;
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      (**(code **)(*piVar5 + 0x70))((void *)(piVar5), *pfVar7 - (fVar1 - fVar2),pfVar6[1]);
      piVar3 = FUN_00634dc0(param_1,0x5b5ef53);
      if (piVar3 != (int *)0x0) {
        FUN_00806e40(piVar3,0);
        pfVar6 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        FUN_00634b60(&stack0xffffffd0,pfVar7,pfVar6);
        fVar11 = fStack_28 - unaff_EBX;
      }
    }
  }
  FUN_00637f80(ghidra_p2f((void *)(param_1)));
  piVar3 = FUN_00634dc0(param_1,0x5b5ef50);
  if ((piVar3 != (int *)0x0) && (0.0 < fVar11)) {
    pfVar6 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x74))((void *)(piVar3), (pfVar6[2] - *pfVar6) + fVar11,pfVar6[3] - pfVar6[1]);
  }
  if (*(int *)((int)param_1 + 100) == 0) {
    piVar5 = FUN_00634dc0(param_1,0x5b5ef50);
    piVar3 = *(int **)((int)param_1 + 100);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 100) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)param_1 + 100) + 0x10))((void *)(*(int *)((int)param_1 + 100)));
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)((int)param_1 + 100));
  }
  FUN_008099a0(*(int **)((int)param_1 + 100),0,'\0');
  piVar3 = (int *)WindowManager();
  iVar8 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = iVar8 + -4;
  }
  FUN_00802a30(*(void **)(iVar8 + 0x2d8),0);
  SP_cString_cString(&iStack_20);
  return;
}
#undef fStack_28
#undef iStack_20
#undef auStack_1c
#undef auStack_18

// FUN_00638790 @ 0x00638790 (SporeApp(V2).c:298948)
void FUN_00638790(void *this, int param_1)
{
  float fVar1;
  float *pfVar2;
  void *this_00;
  uint uVar3;
  uint uVar4;
  
  this_00 = *(void **)((int)this + 0x10);
  uVar3 = 0;
  uVar4 = 0x40;
  do {
    if (0.0 < *(float *)(uVar4 + (int)this_00)) {
      pfVar2 = (float *)(*(int *)((int)this + 0x10) + uVar4);
      fVar1 = (float)param_1;
      if (param_1 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fVar1 = *pfVar2 - fVar1 * 0.001;
      *pfVar2 = fVar1;
      if (fVar1 <= 0.0) {
        FUN_00629380(this_00,uVar3,0);
        this_00 = *(void **)((int)this + 0x10);
        *(undefined4 *)(uVar4 + (int)this_00) = 0;
      }
    }
    uVar4 = uVar4 + 4;
    uVar3 = uVar3 + 1;
  } while (uVar4 < 0x4c);
  return;
}

// FUN_00638810 @ 0x00638810 (SporeApp(V2).c:298983) [ci_lift]
int FUN_00638810_ghidra(void *this, int param_1)
{
  float fVar1;
  float fVar2;
  uint3 uVar3;
  void *this_00;
  float10 fVar4;
  
  this_00 = (void *)FUN_0059cac0(*(int *)((int)this + 0x48));
  fVar1 = (float)param_1;
  if (param_1 < 0) {
    fVar1 = fVar1 + 4.2949673e+09;
  }
  fVar4 = FUN_0069b840(*(float *)((int)this_00 + 0x48),*(float *)(*(int *)((int)this + 0x10) + 0x3c)
                       ,fVar1 * 0.001 * *(float *)((int)this_00 + 0x50));
  fVar1 = (float)fVar4;
  FUN_0059b2f0(this_00,(float)fVar4,'\x01');
  fVar2 = *(float *)(*(int *)((int)this + 0x10) + 0x3c);
  uVar3 = CONCAT21((short)((uint)*(int *)((int)this + 0x10) >> 0x10),
                   (fVar1 == fVar2) << 6 | (NAN(fVar1) || NAN(fVar2)) << 2 | 2U | fVar1 < fVar2);
  if (fVar1 == fVar2) {
    return CONCAT31(uVar3,1);
  }
  return (uint)uVar3 << 8;
}

// SP_cSPPlayModeSubModeAction_IsLookAroundIdle @ 0x00638890 (SporeApp(V2).c:299012)
bool SP_cSPPlayModeSubModeAction_IsLookAroundIdle(int param_1)
{
  if (((((param_1 != 0x4112345) && (param_1 != 0x44d7f20)) && (param_1 != 0x411238e)) &&
      ((param_1 != 0x41123a5 && (param_1 != 0x407986c)))) &&
     ((param_1 != 0x4079862 && ((param_1 != 0x4079874 && (param_1 != 0x4079879)))))) {
    return param_1 == 0x4330317;
  }
  return true;
}

// FUN_006388e0 @ 0x006388e0 (SporeApp(V2).c:299025) [ci_lift, frame, regvars, vcall_this]
void FUN_006388e0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
  uint unaff_EBX;
  uint uVar2;
#define ppvStack_20 GHIDRA_FVAR(void **, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  iStack_14 = 0;
  uStack_18 = 0;
  uStack_1c = 0;
  ppvStack_20 = &local_4;
  local_4 = this;
  (**(code **)(*param_1 + 0x58))((void *)(param_1));
  uVar2 = unaff_EBX;
  (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), unaff_EBX,0x452b634,0,iStack_14 != 0x4079859,0);
  param_1[0x55] = 2;
  ppvStack_20 = (void **)0x0;
  (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), unaff_EBX,0x452b64a,1,0,&ppvStack_20);
  if ((void *)param_1[0x61] != (void *)0x0) {
    FUN_00a006f0((void *)param_1[0x61],uVar2);
  }
  FUN_00a04ad0(param_1,*(undefined4 *)((int)this + 0x68));
  uVar1 = 0x4485a08;
  if (*(int *)((int)this + 0x68) == 2) {
    uVar1 = 0x4485a0f;
  }
  (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), unaff_EBX,uVar1,1,2,0);
  return;
}
#undef ppvStack_20
#undef uStack_1c
#undef uStack_18
#undef iStack_14
#undef local_4

// FUN_006389b0 @ 0x006389b0 (SporeApp(V2).c:299062)
bool FUN_006389b0(int param_1)
{
  return *(char *)(param_1 + 0xe1) != '\0' ||
         (*(char *)(param_1 + 0xe0) != '\0' ||
         (*(char *)(param_1 + 0xdf) != '\0' ||
         (*(char *)(param_1 + 0xde) != '\0' ||
         (*(char *)(param_1 + 0xdd) != '\0' || *(char *)(param_1 + 0xdc) != '\0'))));
}

// FUN_00638a00 @ 0x00638a00 (SporeApp(V2).c:299074) [frame, vcall_this]
void FUN_00638a00(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  local_10[2] = 0x3f800000;
  local_10[0] = 0;
  local_10[3] = 0;
  local_10[1] = 0;
  uVar1 = FUN_0062e4f0(*(void **)((int)this + 8),param_1,local_10,local_10 + 3,local_10 + 2,
                       local_10 + 1);
  if (((char)uVar1 != '\0') && (local_10[0] != -1)) {
    if (*(int *)((int)this + 0x68) != 0) {
      *(undefined1 *)((int)this + 0x7c) = 1;
    }
    (**(code **)(**(int **)((int)this + 8) + 0xc))
              ((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x4c),local_10[0],0,1,0);
    (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)), *(undefined4 *)((int)this + 0x4c),0x4330667);
    FUN_00574110(*(void **)((int)this + 4),3.1869586e-36,0,0,1.4013e-45);
  }
  return;
}
#undef local_10

// FUN_00638ad0 @ 0x00638ad0 (SporeApp(V2).c:299100) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00638ad0_ghidra(int param_1)
{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  
  if (*(uint *)(param_1 + 0x84) != 0xffffffff) {
    puVar2 = (uint *)FUN_009cab60(*(void **)(*(int *)(param_1 + 0x50) + 0x17c),
                                  *(uint *)(param_1 + 0x84));
    if (puVar2 != (uint *)0x0) {
      if ((int *)puVar2[0x23] != (int *)0x0) {
        (**(code **)(*(int *)puVar2[0x23] + 0xc))(1);
      }
      FUN_009cb460(*(void **)(*(int *)(param_1 + 0x50) + 0x17c),puVar2);
    }
    *(undefined4 *)(param_1 + 0x84) = 0xffffffff;
  }
  FUN_0062ab80(*(void **)(param_1 + 0x10));
  *(undefined1 *)(*(int *)(param_1 + 0x10) + 0x4c) = 0;
  piVar3 = (int *)FUN_0067ddd0();
  iVar1 = **(int **)(param_1 + 0x104);
  uVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  (**(code **)(iVar1 + 0x1c))(uVar4);
  (**(code **)(**(int **)(param_1 + 0x10c) + 0x7c))((void *)(*(int *)(param_1 + 0x10c)));
  piVar3 = *(int **)(param_1 + 0x10c);
  if (piVar3 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x10c) = 0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  piVar3 = (int *)FUN_0067ddd0();
  (**(code **)(*piVar3 + 0x50))((void *)(piVar3), 0x61c8236);
  *(undefined4 *)(param_1 + 0x104) = 0;
  *(undefined4 *)(param_1 + 0x108) = 0;
  return;
}

// FUN_00638c90 @ 0x00638c90 (SporeApp(V2).c:299140)
uint FUN_00638c90(void *this, int param_1)
{
  uint uVar1;
  
  uVar1 = FUN_00401030();
  if (*(char *)(uVar1 + 0x1c) == '\0') {
    uVar1 = 0;
    switch(param_1) {
    case 0x25: ;
    case 0x41: ;
    case 100: ;
      *(undefined1 *)((int)this + 0xdd) = 0;
      uVar1 = FUN_0059d010(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c),0);
      return uVar1 & 0xffffff00;
    case 0x26: ;
    case 0x57: ;
    case 0x68: ;
      *(undefined1 *)((int)this + 0xdc) = 0;
      return 0;
    case 0x27: ;
    case 0x44: ;
    case 0x66: ;
      *(undefined1 *)((int)this + 0xdf) = 0;
      uVar1 = FUN_0059d010(*(void **)((int)this + 0x48),*(uint *)((int)this + 0x4c),0);
      break;
    case 0x28: ;
    case 0x53: ;
    case 0x62: ;
      *(undefined1 *)((int)this + 0xde) = 0;
      *(undefined1 *)((int)this + 0x7c) = 1;
      return 0;
    case 0x45: ;
    case 0x69: ;
      *(undefined1 *)((int)this + 0xe1) = 0;
      return 0;
    case 0x51: ;
    case 0x67: ;
      *(undefined1 *)((int)this + 0xe0) = 0;
      return 0;
    }
  }
  return uVar1 & 0xffffff00;
}

// FUN_00638d90 @ 0x00638d90 (SporeApp(V2).c:299187) [code_label, regvars]
uint FUN_00638d90(int param_1)
{
  bool bVar1;
  undefined3 extraout_var;
  uint uVar2;
  undefined3 extraout_var_00;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  if ((((((*(char *)(uVar2 + 0x1c) == '\0') && (*(char *)(uVar2 + 0x1e) == '\0')) &&
        (*(char *)(uVar2 + 0x1d) == '\0')) &&
       ((*(char *)(uVar2 + 0x1f) == '\0' && (*(char *)(uVar2 + 0x20) == '\0')))) &&
      ((*(char *)(uVar2 + 0x51) == '\0' &&
       ((*(char *)(param_1 + 0x14) == '\0' && (*(char *)(param_1 + 0x16) == '\0')))))) &&
     ((*(char *)(param_1 + 0x17) == '\0' &&
      ((*(char *)(param_1 + 0x18) == '\0' && (*(char *)(param_1 + 0x1a) == '\0')))))) {
    bVar1 = FUN_006389b0(param_1);
    uVar2 = CONCAT31(extraout_var,bVar1);
    if (!bVar1) {
      uVar2 = FUN_00a02b20(*(void **)(param_1 + 0x50),0);
      if ((char)uVar2 == '\0') {
        bVar1 = SP_cSPPlayModeSubModeAction_IsLookAroundIdle(*(int *)(*(int *)(param_1 + 8) + 8));
        uVar2 = CONCAT31(extraout_var_00,bVar1);
        if (!bVar1) return uVar2 & 0xffffff00;
      }
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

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

// FUN_00638e90 @ 0x00638e90 (SporeApp(V2).c:299251) [ci_lift, frame, regvars, stackref, vcall_this]
int FUN_00638e90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x448);
  undefined4 stack0xfffffbc0;
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  uint3 uVar4;
#define uStack_444 GHIDRA_FVAR(undefined4, 0x444)
#define auStack_424 GHIDRA_FARR(undefined1, [20], 0x424)
#define auStack_410 GHIDRA_FARR(undefined1, [4], 0x410)
#define local_40c GHIDRA_FVAR(undefined4, 0x40c)
#define local_408 GHIDRA_FVAR(undefined4, 0x408)
#define local_404 GHIDRA_FVAR(undefined4, 0x404)
#define local_400 GHIDRA_FVAR(undefined4, 0x400)
#define local_3fc GHIDRA_FARR(undefined1, [964], 0x3fc)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
  
  puVar1 = (undefined4 *)(*(int **)(param_1 + 0x50))[0x5f];
  uStack_444 = 0;
  local_40c = 0;
  local_408 = 0x74756f6d;
  local_404 = 0;
  local_400 = 0;
  uStack_444 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))((void *)(*(int *)(param_1 + 0x50)), local_3fc,0xff,*puVar1,&local_40c);
  iVar2 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))
                    ((void *)(*(int *)(param_1 + 0x50)), auStack_410,0xff,*puVar1,&stack0xfffffbc0,0);
  uStack_444 = 0;
  iVar3 = (**(code **)(**(int **)(param_1 + 0x50) + 0x74))((void *)(*(int *)(param_1 + 0x50)), auStack_424,0xff,*puVar1,&uStack_444);
  uVar4 = (uint3)((uint)iVar3 >> 8);
  switch(uStack_38) {
  case 1: ;
  case 0xb: ;
  case 0xe: ;
    break;
  case 10: ;
switchD_00638f51_caseD_a: ;
    return CONCAT31(uVar4,1);
  case 0xc: ;
  case 0xd: ;
    if (iVar2 != 0) {
      return CONCAT31(uVar4,1);
    }
    break;
  case 0xf: ;
    if ((iVar2 != 0) && (iVar3 != 0)) goto switchD_00638f51_caseD_a;
  }
  return (uint)uVar4 << 8;
}
#undef uStack_444
#undef auStack_424
#undef auStack_410
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc
#undef uStack_38
