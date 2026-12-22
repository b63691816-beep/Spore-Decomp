/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00998870 @ 0x00998870 (SporeApp(V2).c:897109)
void FUN_00998870(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  void *_Dst;
  uint uVar2;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,"EASTL",0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[4];
        puVar1[4] = *(uint *)((int)_Dst + uVar2 * 4);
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

// FUN_00998920 @ 0x00998920 (SporeApp(V2).c:897146)
void FUN_00998920(void *this, undefined4 *param_1, uint *param_2)
{
  int *piVar1;
  undefined4 *puVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 uVar6;
  int iVar7;
  uint *puVar8;
  int *piVar9;
  
  uVar3 = *param_2;
  uVar4 = param_2[2];
  piVar1 = (int *)(*(int *)((int)this + 4) + ((uVar3 ^ uVar4) % *(uint *)((int)this + 8)) * 4);
  puVar5 = (uint *)*piVar1;
  while( true ) {
    if (puVar5 == (uint *)0x0) {
      puVar2 = (undefined4 *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4);
      uVar6 = *puVar2;
      *param_1 = uVar6;
      param_1[1] = puVar2;
      param_1[2] = uVar6;
      param_1[3] = puVar2;
      return;
    }
    if (((uVar3 == *puVar5) && (param_2[1] == puVar5[1])) && (uVar4 == puVar5[2])) break;
    puVar5 = (uint *)puVar5[4];
  }
  puVar8 = (uint *)puVar5[4];
  if (puVar8 != (uint *)0x0) {
    while ((uVar3 == *puVar8 && (param_2[1] == puVar8[1]))) {
      if ((uVar4 != puVar8[2]) || (puVar8 = (uint *)puVar8[4], puVar8 == (uint *)0x0)) break;
    }
  }
  piVar9 = piVar1;
  if (puVar8 == (uint *)0x0) {
    piVar9 = piVar1 + 1;
    iVar7 = piVar1[1];
    while (iVar7 == 0) {
      piVar9 = piVar9 + 1;
      iVar7 = *piVar9;
    }
    puVar8 = (uint *)*piVar9;
  }
  param_1[1] = piVar1;
  *param_1 = puVar5;
  param_1[2] = puVar8;
  param_1[3] = piVar9;
  return;
}

// FUN_009989d0 @ 0x009989d0 (SporeApp(V2).c:897201) [frame]
undefined4 * FUN_009989d0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint *puVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
               *(float *)((int)this + 0xc),1.4013e-45);
  if (local_8[0] != '\0') {
    FUN_00998870(this,local_4);
  }
  uVar2 = *param_2;
  uVar3 = param_2[2];
  uVar4 = *(uint *)((int)this + 8);
  puVar7 = (uint *)DoAllocateBuckets_e68c90(0x14,"EASTL",0);
  if (puVar7 != (uint *)0x0) {
    *puVar7 = *param_2;
    puVar7[1] = param_2[1];
    puVar7[2] = param_2[2];
    puVar7[3] = param_2[3];
  }
  puVar7[4] = 0;
  iVar1 = ((uVar2 ^ uVar3) % uVar4) * 4;
  puVar5 = *(uint **)(iVar1 + *(int *)((int)this + 4));
  puVar6 = puVar5;
  do {
    if (puVar6 == (uint *)0x0) {
      puVar7[4] = (uint)puVar5;
      *(uint **)(iVar1 + *(int *)((int)this + 4)) = puVar7;
LAB_00998a95: ;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      *param_1 = puVar7;
      param_1[1] = *(int *)((int)this + 4) + iVar1;
      return param_1;
    }
    if (((*param_2 == *puVar6) && (param_2[1] == puVar6[1])) && (param_2[2] == puVar6[2])) {
      puVar7[4] = puVar6[4];
      puVar6[4] = (uint)puVar7;
      goto LAB_00998a95;
    }
    puVar6 = (uint *)puVar6[4];
  } while( true );
}
#undef local_8
#undef local_4

// FUN_00998ac0 @ 0x00998ac0 (SporeApp(V2).c:897254) [frame]
void FUN_00998ac0(void *this, uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  LPCRITICAL_SECTION this_00;
  int *piVar1;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x68);
  FUN_009221b0(this_00,(uint *)&DAT_01446a68);
  FUN_00998920((void *)((int)this + 0xc),&local_10,param_1);
  if (local_10 != local_8) {
    while (*(int *)(local_10 + 0xc) != param_2) {
      local_10 = *(int *)(local_10 + 0x10);
      while (local_10 == 0) {
        piVar1 = local_c + 1;
        local_c = local_c + 1;
        local_10 = *piVar1;
      }
      if (local_10 == local_8) {
        FUN_00922270(this_00);
        return;
      }
    }
    FUN_00b4f930((void *)((int)this + 0xc),&local_10,local_10,local_c);
  }
  FUN_00922270(this_00);
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00998b2e @ 0x00998b2e (SporeApp(V2).c:897287) [ci_lift, regvars, stackref]
void FUN_00998b2e_ghidra(int *param_1)
{
  undefined4 stack0x0000000c;
  int in_EAX;
  void *unaff_ESI;
  LPCRITICAL_SECTION unaff_EDI;
  
  FUN_00b4f930(unaff_ESI,(int *)&stack0x0000000c,in_EAX,param_1);
  FUN_00922270(unaff_EDI);
  return;
}

// FUN_00998b60 @ 0x00998b60 (SporeApp(V2).c:897301) [frame]
void FUN_00998b60(void *this, uint *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
#define local_18 GHIDRA_FARR(undefined4, [2], 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x68),(uint *)&DAT_01446a68);
  local_c = param_1[1];
  local_10 = *param_1;
  local_8 = param_1[2];
  local_4 = param_2;
  FUN_009989d0((void *)((int)this + 0xc),local_18,&local_10);
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x68));
  return;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00998bd0 @ 0x00998bd0 (SporeApp(V2).c:897322) [frame, vcall_this]
void FUN_00998bd0(int param_1)
{
  GHIDRA_FRAME(0x10);
  int *this;
  void *_Src;
  void *_Dst;
  uint *puVar1;
  uint *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int *piVar8;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  _Src = *(void **)(param_1 + 0x50);
  this = (int *)(param_1 + 0x4c);
  _Dst = (void *)*this;
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x50) + ((int)_Src - (int)_Dst >> 2) * -4;
  if (*(int *)(param_1 + 0x38) != 0) {
    FUN_009221b0((void *)(param_1 + 0x68),(uint *)&DAT_01446a68);
    puVar1 = *(uint **)(*(int *)(param_1 + 0x30) + *(int *)(param_1 + 0x34) * 4);
    piVar8 = *(int **)(param_1 + 0x30);
    puVar2 = (uint *)*piVar8;
    piVar4 = piVar8;
    if (puVar2 == (uint *)0x0) {
      piVar8 = piVar8 + 1;
      iVar5 = *piVar8;
      while (iVar5 == 0) {
        piVar8 = piVar8 + 1;
        iVar5 = *piVar8;
      }
      puVar2 = (uint *)*piVar8;
      piVar4 = piVar8;
    }
    while (puVar2 != puVar1) {
      FUN_00998920((void *)(param_1 + 0xc),&local_10,puVar2);
      iVar5 = local_10;
      iVar7 = local_c;
      if (local_10 != local_8) {
        do {
          puVar6 = *(undefined4 **)(param_1 + 0x50);
          if (puVar6 < *(undefined4 **)(param_1 + 0x54)) {
            *(undefined4 **)(param_1 + 0x50) = puVar6 + 1;
            if (puVar6 != (undefined4 *)0x0) {
              *puVar6 = *(undefined4 *)(iVar5 + 0xc);
            }
          }
          else {
            SP_SimpleVector_DoInsertValue(this,puVar6,(undefined4 *)(iVar5 + 0xc));
          }
          iVar5 = *(int *)(iVar5 + 0x10);
          while (iVar5 == 0) {
            piVar8 = (int *)(iVar7 + 4);
            iVar7 = iVar7 + 4;
            iVar5 = *piVar8;
          }
          piVar8 = piVar4;
        } while (iVar5 != local_8);
      }
      for (puVar2 = (uint *)puVar2[3]; puVar2 == (uint *)0x0; puVar2 = (uint *)*puVar2) {
        puVar2 = (uint *)(piVar8 + 1);
        piVar8 = piVar8 + 1;
        piVar4 = piVar8;
      }
    }
    FUN_0093dc70(*(int *)(param_1 + 0x30),*(uint *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x38) = 0;
    FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x68));
  }
  puVar6 = (undefined4 *)*this;
  if (puVar6 != *(undefined4 **)(param_1 + 0x50)) {
    puVar3 = *(undefined4 **)(param_1 + 0x50);
    for (; puVar6 != puVar3; puVar6 = puVar6 + 1) {
      (*(code *)**(undefined4 **)*puVar6)((void *)(*puVar6));
    }
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_00998df0 @ 0x00998df0 (SporeApp(V2).c:897408) [code_label, vcall_this]
undefined4 * FUN_00998df0(void *this, undefined4 param_1)
{
  extern uint LAB_00998d70();
  int *piVar1;
  
  *(undefined ***)this = &PTR_purecall_013fa72c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_01446a80;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01446a7c;
  *(undefined4 *)((int)this + 0x1c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x20) = 0x40000000;
  *(undefined4 *)((int)this + 0x14) = 1;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 **)((int)this + 0x10) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x3c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x40) = 0x40000000;
  *(undefined4 *)((int)this + 0x34) = 1;
  *(undefined4 **)((int)this + 0x30) = &DAT_0154df28;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x60) = param_1;
  sym_0Mutex((void *)((int)this + 0x68),(char *)0x0,'\x01');
  piVar1 = (int *)FUN_008de1a0();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 1,&LAB_00998d70,this,0,0);
  }
  return this;
}

// FUN_00998eb0 @ 0x00998eb0 (SporeApp(V2).c:897446)
void FUN_00998eb0(undefined4 *param_1)
{
  int iVar1;
  
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x1a));
  iVar1 = param_1[0x13];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_0093dc70(param_1[0xc],param_1[0xd]);
  param_1[0xe] = 0;
  if (1 < (uint)param_1[0xd]) {
    FUN_00f47380(param_1[0xc]);
  }
  FUN_007611f0(param_1[4],param_1[5]);
  param_1[6] = 0;
  if (1 < (uint)param_1[5]) {
    FUN_00f47380(param_1[4]);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_00998f40 @ 0x00998f40 (SporeApp(V2).c:897473)
undefined4 * FUN_00998f40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00998eb0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_UTFWinTools_SerCollection_Init @ 0x00998f60 (SporeApp(V2).c:897485)
void EA_UTFWinTools_SerCollection_Init(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 4) = param_1;
  *(undefined4 *)((int)this + 0x18) = param_2;
  return;
}

// EA_UTFWinTools_SerCollection_Load @ 0x00998f80 (SporeApp(V2).c:897495) [ci_lift, unknown_ret, vcall_this]
undefined4 EA_UTFWinTools_SerCollection_Load_ghidra(void *this, int *param_1)
{
  *(int *)((int)this + 0xc) = *param_1;
  *(int *)((int)this + 0x10) = param_1[1];
  *(int *)((int)this + 0x14) = param_1[2];
  (**(code **)(*(int *)this + 0x14))((void *)(this));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// EA_UTFWinTools_SerCollection_GetFlag @ 0x00998fb0 (SporeApp(V2).c:897507)
bool EA_UTFWinTools_SerCollection_GetFlag(void *this, uint param_1)
{
  return (*(uint *)((int)this + 0x18) & param_1) != 0;
}

// FUN_00999440 @ 0x00999440 (SporeApp(V2).c:897746)
int * FUN_00999440(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00999110(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00999520 @ 0x00999520 (SporeApp(V2).c:897788) [ci_lift, unknown_ret]
undefined4 FUN_00999520_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01446ad8;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999550 @ 0x00999550 (SporeApp(V2).c:897805)
undefined4 * FUN_00999550(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_FUN_01446ad8;
  iVar1 = *(int *)((int)this + 0x18);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  dtor((int *)((int)this + 4));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00999720 @ 0x00999720 (SporeApp(V2).c:897824)
void FUN_00999720(int param_1)
{
  void *_Src;
  void *_Dst;
  
  _Src = *(void **)(param_1 + 0x1c);
  _Dst = *(void **)(param_1 + 0x18);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x1c) = *(int *)(param_1 + 0x1c) + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00e25bd0((undefined4 *)(param_1 + 4),*(int **)(param_1 + 4),*(int **)(param_1 + 8));
  return;
}

// FUN_00999780 @ 0x00999780 (SporeApp(V2).c:897840)
undefined4 FUN_00999780(undefined4 param_1)
{
  undefined4 uVar1;
  
  uVar1 = DAT_0166b224;
  DAT_0166b224 = param_1;
  return uVar1;
}

// FUN_00999790 @ 0x00999790 (SporeApp(V2).c:897852) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00999790_ghidra(int param_1)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = (int *)(param_1 + 0xc);
  piVar2 = *(int **)(param_1 + 0x10);
  while (piVar2 != piVar1) {
    piVar2 = (int *)*piVar1;
    if (piVar2 == (int *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = piVar2 + -5;
    }
    *(int **)(*piVar2 + 4) = piVar1;
    *piVar1 = *(int *)*piVar1;
    if (piVar2 != piVar1) {
      piVar2[1] = 0;
      *piVar2 = 0;
    }
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
    piVar2 = *(int **)(param_1 + 0x10);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999820 @ 0x00999820 (SporeApp(V2).c:897908) [ci_lift, unknown_ret]
undefined4 FUN_00999820_ghidra(void *this, undefined4 param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 8) = param_1;
  iVar1 = (int)this + 0xc;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01446b30;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)iVar1 = iVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999850 @ 0x00999850 (SporeApp(V2).c:897924)
undefined4 * FUN_00999850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01446b30;
  FUN_00999790((int)this);
  FUN_00620230((undefined4 *)((int)this + 0xc));
  *(undefined ***)this = &PTR_FUN_013ef094;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_009998d0 @ 0x009998d0 (SporeApp(V2).c:897939)
undefined4 * FUN_009998d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01446b34;
  FUN_006b6570(*(int *)((int)this + 8),*(uint *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x10) = 0;
  if (1 < *(uint *)((int)this + 0xc)) {
    FUN_00f47380(*(int *)((int)this + 8));
  }
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// EA_StringMan_FactoryStringTableXml_ReportError @ 0x00999bc0 (SporeApp(V2).c:898098) [ci_lift, vcall_this, vcall_unknown_this]
void EA_StringMan_FactoryStringTableXml_ReportError_ghidra(void *this, int *param_1, undefined4 param_2)
{
  undefined4 uVar1;
  
  if (*(int *)((int)this + 8) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x14))((void *)(param_1), *(undefined4 *)((int)this + 0xc));
    uVar1 = (**(code **)(*param_1 + 0x10))((void *)(param_1), uVar1);
    (**(code **)((int)this + 8))(param_2,uVar1);
  }
  return;
}

// FUN_00999c20 @ 0x00999c20 (SporeApp(V2).c:898113) [ci_lift, unknown_ret]
undefined4 FUN_00999c20_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effa8;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  *param_1 = &PTR_LAB_01446b64;
  param_1[2] = 0;
  param_1[3] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999ce0 @ 0x00999ce0 (SporeApp(V2).c:898154)
undefined4 * FUN_00999ce0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  *(undefined ***)this = &PTR_Reference_01446b40;
  FUN_00928dc0((void *)((int)this + 0x4c));
  FUN_00928dc0((void *)((int)this + 0x4c));
  iVar1 = *(int *)((int)this + 0x38);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00a16a20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00999dd0 @ 0x00999dd0 (SporeApp(V2).c:898216) [ci_lift, unknown_ret]
undefined4 FUN_00999dd0_ghidra(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  void *pvVar6;
  int iVar7;
  size_t sVar8;
  undefined4 *puVar9;
  void *local_8;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    iVar4 = iVar4 - *(int *)this >> 2;
    uVar3 = iVar4 * 2;
    if (iVar4 == 0) {
      uVar3 = 1;
    }
    uVar5 = iVar4 + param_2;
    if (uVar5 < uVar3) {
      uVar5 = uVar3;
    }
    if (uVar5 == 0) {
      local_8 = (void *)0x0;
    }
    else {
      local_8 = (void *)DoAllocateBuckets_e68c90(uVar5 * 4,"EASTL",0);
    }
    sVar8 = (int)param_1 - (int)*(void **)this;
    pvVar6 = memcpy(local_8,*(void **)this,sVar8);
    puVar2 = (undefined4 *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar9 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar9 = uVar1;
        puVar9 = puVar9 + 1;
      }
    }
    sVar8 = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,sVar8);
    iVar4 = *(int *)this;
    if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
      FUN_00f47380(iVar4);
    }
    *(void **)this = local_8;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)sVar8 >> 2) * 4);
    *(void **)((int)this + 8) = (void *)((int)local_8 + uVar5 * 4);
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar9 = puVar2 + -param_2;
      memcpy(puVar2,puVar9,(int)puVar2 - (int)puVar9);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar9 - (int)param_1 >> 2),param_1,(int)puVar9 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return GHIDRA_UNKNOWN_RET;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar9 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = uVar1;
          puVar9 = puVar9 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return GHIDRA_UNKNOWN_RET;
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00999fb0 @ 0x00999fb0 (SporeApp(V2).c:898314)
void FUN_00999fb0(void *this, uint param_1)
{
  void *_Dst;
  undefined4 *_Src;
  uint uVar1;
  
  _Src = *(undefined4 **)((int)this + 4);
  uVar1 = (int)_Src - *(int *)this >> 2;
  if (uVar1 < param_1) {
    uVar1 = param_1 - uVar1;
    param_1 = 0;
    FUN_00999dd0(this,_Src,uVar1,&param_1);
    return;
  }
  _Dst = (void *)(*(int *)this + param_1 * 4);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_0099a380 @ 0x0099a380 (SporeApp(V2).c:898354) [code_label, reloc_const]
undefined4 FUN_0099a380(ushort *param_1)
{
  extern uint LAB_0099a3c7();
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  iVar7 = 0;
  iVar6 = 0x16;
  do {
    iVar2 = (iVar6 + iVar7) / 2;
    puVar5 = *(ushort **)(iVar2 * 8 + ((int)GIMG(0x15503d0)));
    puVar3 = param_1;
    do {
      uVar1 = *puVar3;
      bVar8 = uVar1 < *puVar5;
      if (uVar1 != *puVar5) {
LAB_0099a3c7: ;
        iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
        goto LAB_0099a3cc;
      }
      if (uVar1 == 0) break;
      uVar1 = puVar3[1];
      bVar8 = uVar1 < puVar5[1];
      if (uVar1 != puVar5[1]) goto LAB_0099a3c7;
      puVar3 = puVar3 + 2;
      puVar5 = puVar5 + 2;
    } while (uVar1 != 0);
    iVar4 = 0;
LAB_0099a3cc: ;
    if (iVar4 == 0) {
      return *(undefined4 *)(iVar2 * 8 + ((int)GIMG(0x15503d4)));
    }
    if (-1 < iVar4) {
      iVar7 = iVar2 + 1;
      iVar2 = iVar6;
    }
    iVar6 = iVar2;
    if (iVar2 <= iVar7) {
      return 0;
    }
  } while( true );
}

// FUN_0099a3f0 @ 0x0099a3f0 (SporeApp(V2).c:898405) [ci_lift, regvars]
bool FUN_0099a3f0_ghidra(uint param_1)
{
  uint in_EAX;
  
  if (0x3ff < param_1) {
switchD_0099a408_caseD_6: ;
    return param_1 == in_EAX;
  }
  if (0x3fc < param_1) {
    if (in_EAX != 0x13) {
      return false;
    }
    return true;
  }
  switch(param_1) {
  case 3: ;
  case 7: ;
    if ((in_EAX != 3) && (in_EAX != 7)) {
      return false;
    }
    break;
  case 4: ;
  case 8: ;
    if (in_EAX != 4) {
      if (in_EAX != 8) {
        return false;
      }
      return true;
    }
    break;
  case 5: ;
  case 9: ;
    if (in_EAX != 5) {
      if (in_EAX != 9) {
        return false;
      }
      return true;
    }
    break;
  default: ;
    goto switchD_0099a408_caseD_6;
  }
  return true;
}

// FUN_0099a9d0 @ 0x0099a9d0 (SporeApp(V2).c:898764)
void FUN_0099a9d0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)this;
  iVar2 = *(int *)((int)this + 4);
  *(int *)this = *param_1;
  *(int *)((int)this + 4) = param_1[1];
  param_1[1] = iVar2;
  *param_1 = iVar1;
  if (*(int **)this == param_1) {
    *(void **)((int)this + 4) = this;
    *(void **)this = this;
  }
  else {
    **(undefined4 **)((int)this + 4) = this;
    *(void **)(*(int *)this + 4) = this;
  }
  if ((void *)*param_1 == this) {
    param_1[1] = (int)param_1;
    *param_1 = (int)param_1;
    return;
  }
  *(int **)param_1[1] = param_1;
  *(int **)(*param_1 + 4) = param_1;
  return;
}

// FUN_0099afe0 @ 0x0099afe0 (SporeApp(V2).c:899055) [frame, regvars]
undefined4 FUN_0099afe0(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined4 *in_EAX;
  undefined4 uVar4;
  uint uVar5;
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(uint, 0x20)
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FARR(int, [2], 0x18)
#define local_10 GHIDRA_FARR(int, [3], 0x10)
  
  for (puVar1 = (undefined4 *)*param_1; puVar1 != param_1; puVar1 = (undefined4 *)*puVar1) {
    in_EAX = puVar1 + 2;
    if ((undefined4 *)puVar1[3] != in_EAX) {
      in_EAX = (undefined4 *)FUN_0099afe0(this,in_EAX);
    }
    if (puVar1[10] != 0) {
      local_1c = puVar1[0xc];
      if (local_1c != 0) {
        local_24 = (undefined4 *)puVar1[8];
        uVar5 = 0;
        if (local_1c != 0) {
          do {
            uVar2 = *(uint *)(puVar1[0xb] + uVar5 * 4);
            uVar4 = 0;
            local_20 = uVar2;
            if (uVar2 != 0) {
              sym_1_find_082850((void *)((int)this + 100),local_18,&local_20);
              if (local_18[0] ==
                  *(int *)(*(int *)((int)this + 0x68) + *(int *)((int)this + 0x6c) * 4)) {
                iVar3 = *(int *)((int)this + 0x84);
                local_20 = uVar2;
                sym_1_find_082850((void *)(iVar3 + 0x1c),local_10,&local_20);
                if (local_10[0] == *(int *)(*(int *)(iVar3 + 0x20) + *(int *)(iVar3 + 0x24) * 4)) {
                  uVar4 = 0;
                }
                else {
                  uVar4 = *(undefined4 *)(local_10[0] + 4);
                }
              }
              else {
                uVar4 = *(undefined4 *)(local_18[0] + 4);
              }
            }
            *local_24 = uVar4;
            local_24 = local_24 + 1;
            uVar5 = uVar5 + 1;
          } while (uVar5 < local_1c);
        }
      }
      in_EAX = (undefined4 *)FUN_0095dda0((void *)puVar1[10],(int)(puVar1 + 4),puVar1 + 7,this);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_10

// EA_UTFWinTools_SerScope_Add @ 0x0099b5a0 (SporeApp(V2).c:899344) [vcall_this]
void EA_UTFWinTools_SerScope_Add(void *this, undefined4 param_1, int *param_2)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = (int *)A_hash_map_04abc0(this,&param_1);
  piVar2 = param_2;
  piVar1 = (int *)*piVar3;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar3 = (int)piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return;
}

// FUN_0099b640 @ 0x0099b640 (SporeApp(V2).c:899386)
undefined4 * FUN_0099b640(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0099b5e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0099bf80 @ 0x0099bf80 (SporeApp(V2).c:899919) [vcall_this]
void FUN_0099bf80(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_0099bf80((undefined4 *)*param_1);
    puVar3 = (undefined4 *)param_1[5];
    puVar4 = (undefined4 *)param_1[1];
    if (puVar3 != (undefined4 *)0x0) {
      piVar1 = puVar3 + 1;
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if (puVar3 != (undefined4 *)0x0) {
          (**(code **)*puVar3)((void *)(puVar3), 1);
        }
      }
    }
    FUN_00f47380((int)param_1);
    param_1 = puVar4;
  }
  return;
}

// FUN_0099bfe0 @ 0x0099bfe0 (SporeApp(V2).c:899954) [frame]
float10 FUN_0099bfe0(double param_1_)
{
  GHIDRA_FRAME(0x8);
  float param_1 = (float)param_1_;
  float10 fVar1;
  double dVar2;
#define local_8 GHIDRA_FVAR(double, 0x8)
  
  dVar2 = modf((double)param_1,&local_8);
  fVar1 = (float10)dVar2;
  if (param_1 < 0.0) {
    fVar1 = (float10)1 - fVar1;
  }
  return fVar1;
}
#undef local_8

// FUN_0099c020 @ 0x0099c020 (SporeApp(V2).c:899971)
float * FUN_0099c020(void *this, float *param_1)
{
  float fVar1;
  
  fVar1 = SQRT(*(float *)this * *(float *)this +
               *(float *)((int)this + 4) * *(float *)((int)this + 4) +
               *(float *)((int)this + 8) * *(float *)((int)this + 8) +
               *(float *)((int)this + 0xc) * *(float *)((int)this + 0xc));
  if (param_1 != (float *)0x0) {
    *param_1 = fVar1;
  }
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
    *(float *)this = *(float *)this * fVar1;
    *(float *)((int)this + 4) = *(float *)((int)this + 4) * fVar1;
    *(float *)((int)this + 8) = fVar1 * *(float *)((int)this + 8);
    *(float *)((int)this + 0xc) = fVar1 * *(float *)((int)this + 0xc);
  }
  return this;
}

// FUN_0099c0b0 @ 0x0099c0b0 (SporeApp(V2).c:899995) [ci_lift, unknown_ret]
undefined4 FUN_0099c0b0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_3;
  fVar2 = param_3[3];
  fVar3 = param_2[3];
  fVar4 = param_2[2];
  fVar5 = param_3[2];
  fVar6 = param_2[1];
  fVar7 = param_3[1];
  *param_1 = ((fVar1 * fVar3 + *param_2 * fVar2) - param_3[1] * fVar4) + fVar5 * fVar6;
  fVar8 = *param_2;
  param_1[1] = (fVar4 * fVar1 + fVar7 * fVar3 + fVar6 * fVar2) - fVar5 * fVar8;
  fVar4 = param_3[1];
  fVar7 = param_2[2];
  param_1[2] = (param_2[2] * fVar2 - fVar6 * fVar1) + fVar5 * fVar3 + param_3[1] * fVar8;
  param_1[3] = ((fVar3 * fVar2 - fVar1 * fVar8) - fVar6 * fVar4) - fVar5 * fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099c1a0 @ 0x0099c1a0 (SporeApp(V2).c:900026) [ci_lift, unknown_ret]
undefined4 FUN_0099c1a0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  fVar5 = param_3[1];
  fVar6 = *param_3;
  *param_1 = ((-(fVar4 * fVar4) + -(fVar3 * fVar3)) * *param_3 +
              (fVar4 * fVar1 + fVar3 * fVar2) * param_3[2] + (fVar3 * fVar1 - fVar4 * fVar2) * fVar5
             ) * 2.0 + fVar6;
  fVar7 = param_3[2];
  param_1[1] = ((fVar3 * fVar1 + fVar4 * fVar2) * fVar6 + (fVar4 * fVar3 - fVar1 * fVar2) * fVar7 +
               (-(fVar4 * fVar4) + -(fVar1 * fVar1)) * fVar5) * 2.0 + fVar5;
  param_1[2] = ((fVar4 * fVar1 - fVar3 * fVar2) * fVar6 +
                (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fVar7 +
               (fVar4 * fVar3 + fVar1 * fVar2) * fVar5) * 2.0 + fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099c310 @ 0x0099c310 (SporeApp(V2).c:900057) [ci_lift, unknown_ret]
undefined4 FUN_0099c310_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = *param_2;
  fVar2 = param_2[3];
  fVar3 = param_2[2];
  fVar4 = param_2[1];
  fVar5 = param_3[1];
  fVar6 = *param_3;
  *param_1 = ((-(fVar3 * fVar3) + -(fVar4 * fVar4)) * *param_3 +
              (fVar3 * fVar1 + -(fVar4 * fVar2)) * param_3[2] +
             (fVar4 * fVar1 - -(fVar3 * fVar2)) * fVar5) * 2.0 + fVar6;
  fVar7 = param_3[2];
  param_1[1] = ((fVar4 * fVar1 + -(fVar3 * fVar2)) * fVar6 +
                (fVar3 * fVar4 - -(fVar1 * fVar2)) * fVar7 +
               (-(fVar3 * fVar3) + -(fVar1 * fVar1)) * fVar5) * 2.0 + fVar5;
  param_1[2] = ((fVar3 * fVar1 - -(fVar4 * fVar2)) * fVar6 +
                (-(fVar4 * fVar4) + -(fVar1 * fVar1)) * fVar7 +
               (fVar3 * fVar4 + -(fVar1 * fVar2)) * fVar5) * 2.0 + fVar7;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099c470 @ 0x0099c470 (SporeApp(V2).c:900089)
uint FUN_0099c470(void *this, uint param_1)
{
  uint uVar1;
  uint *puVar2;
  
  uVar1 = 0;
  if (*(uint *)this != 0) {
    puVar2 = (uint *)((int)this + 4);
    do {
      if (*puVar2 == param_1) {
        return uVar1;
      }
      uVar1 = uVar1 + 1;
      puVar2 = puVar2 + 5;
    } while (uVar1 < *(uint *)this);
  }
  return 0xffffffff;
}

// FUN_0099c4a0 @ 0x0099c4a0 (SporeApp(V2).c:900111) [code_label]
uint FUN_0099c4a0(void *this, uint param_1, uint param_2, double param_3_, double param_4_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  extern uint LAB_0099c4c0();
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar2 = *(uint *)this;
  uVar3 = 0;
  if (uVar2 != 0) {
    puVar4 = (uint *)((int)this + 4);
    do {
      if (*puVar4 == param_1) goto LAB_0099c4c0;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 5;
    } while (uVar3 < uVar2);
  }
  uVar3 = 0xffffffff;
LAB_0099c4c0: ;
  if (uVar3 < uVar2) {
    pvVar1 = (void *)((int)this + uVar3 * 0x14);
    *(float *)((int)pvVar1 + 0xc) = param_3 + *(float *)((int)this + uVar3 * 0x14 + 0xc);
    *(uint *)((int)pvVar1 + 8) = param_2;
    *(float *)((int)pvVar1 + 0x14) = param_4 + *(float *)((int)pvVar1 + 0x14);
    return CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  if (uVar2 < 8) {
    *(uint *)this = uVar2 + 1;
    pvVar1 = (void *)((int)this + uVar2 * 0x14);
    *(uint *)((int)pvVar1 + 4) = param_1;
    *(float *)((int)pvVar1 + 0xc) = param_3;
    *(uint *)((int)pvVar1 + 8) = param_2;
    *(float *)((int)pvVar1 + 0x14) = param_4;
    return CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_0099c540 @ 0x0099c540 (SporeApp(V2).c:900152) [code_label]
uint FUN_0099c540(void *this, uint param_1, uint param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  extern uint LAB_0099c560();
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  
  uVar2 = *(uint *)this;
  uVar3 = 0;
  if (uVar2 != 0) {
    puVar4 = (uint *)((int)this + 4);
    do {
      if (*puVar4 == param_1) goto LAB_0099c560;
      uVar3 = uVar3 + 1;
      puVar4 = puVar4 + 5;
    } while (uVar3 < uVar2);
  }
  uVar3 = 0xffffffff;
LAB_0099c560: ;
  if (uVar3 < uVar2) {
    pvVar1 = (void *)((int)this + uVar3 * 0x14);
    *(float *)((int)pvVar1 + 0xc) = param_3 + *(float *)((int)this + uVar3 * 0x14 + 0xc);
    *(float *)((int)pvVar1 + 0x10) = param_4 + *(float *)((int)pvVar1 + 0x10);
    *(uint *)((int)pvVar1 + 8) = param_2;
    *(float *)((int)pvVar1 + 0x14) = param_5 + *(float *)((int)pvVar1 + 0x14);
    return CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  if (uVar2 < 8) {
    *(uint *)this = uVar2 + 1;
    pvVar1 = (void *)((int)this + uVar2 * 0x14);
    *(float *)((int)pvVar1 + 0xc) = param_3;
    *(uint *)((int)pvVar1 + 4) = param_1;
    *(float *)((int)pvVar1 + 0x10) = param_4;
    *(uint *)((int)pvVar1 + 8) = param_2;
    *(float *)((int)pvVar1 + 0x14) = param_5;
    return CONCAT31((int3)((uint)pvVar1 >> 8),1);
  }
  return uVar2 & 0xffffff00;
}

// FUN_0099c600 @ 0x0099c600 (SporeApp(V2).c:900196)
int FUN_0099c600(uint param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = 0x20;
    param_1 = param_2;
  }
  iVar2 = 0;
  if ((param_1 & 0xffff0000) != 0) {
    iVar2 = 0x10;
    param_1 = param_1 >> 0x10;
  }
  if ((param_1 & 0xff00) != 0) {
    iVar2 = iVar2 + 8;
    param_1 = param_1 >> 8;
  }
  if ((param_1 & 0xf0) != 0) {
    iVar2 = iVar2 + 4;
    param_1 = param_1 >> 4;
  }
  if ((param_1 & 0xc) != 0) {
    iVar2 = iVar2 + 2;
    param_1 = param_1 >> 2;
  }
  iVar1 = iVar2 + 1;
  if ((param_1 & 2) == 0) {
    iVar1 = iVar2;
  }
  return iVar1 + iVar3;
}

// FUN_0099c660 @ 0x0099c660 (SporeApp(V2).c:900234)
undefined4 FUN_0099c660(int param_1)
{
  *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
  return *(undefined4 *)(param_1 + 0x114);
}

// FUN_0099c670 @ 0x0099c670 (SporeApp(V2).c:900243)
uint FUN_0099c670(int param_1, int param_2, uint param_3)
{
  switch(*(ushort *)(param_1 + 0xac) & 0x32) {
  case 2: ;
    if (0.0 < *(float *)(param_2 + 0x10c)) {
      return 1;
    }
    break;
  default: ;
    return param_3;
  case 0x10: ;
    if (*(float *)(param_2 + 0x10c) <= 0.0) {
      return 1;
    }
    break;
  case 0x12: ;
    return (uint)(param_3 == 0);
  case 0x20: ;
    break;
  }
  return 0;
}

// FUN_0099c710 @ 0x0099c710 (SporeApp(V2).c:900269)
bool FUN_0099c710(int param_1, uint param_2, uint param_3)
{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  uVar5 = ~*(uint *)(param_1 + 0x354) & param_2;
  *(uint *)(param_1 + 0x354) = *(uint *)(param_1 + 0x354) | uVar5;
  for (; uVar5 != 0; uVar5 = uVar5 ^ uVar4) {
    uVar4 = -uVar5 & uVar5;
    iVar3 = 0;
    uVar2 = uVar4;
    if ((uVar4 & 0xffff0000) != 0) {
      iVar3 = 0x10;
      uVar2 = uVar4 >> 0x10;
    }
    if ((uVar2 & 0xff00) != 0) {
      iVar3 = iVar3 + 8;
      uVar2 = uVar2 >> 8;
    }
    if ((uVar2 & 0xf0) != 0) {
      iVar3 = iVar3 + 4;
      uVar2 = uVar2 >> 4;
    }
    if ((uVar2 & 0xc) != 0) {
      iVar3 = iVar3 + 2;
      uVar2 = uVar2 >> 2;
    }
    if ((uVar2 & 2) != 0) {
      iVar3 = iVar3 + 1;
    }
    cVar1 = (*(code *)(&PTR_LAB_01550bd8)[iVar3])(param_1);
    if (cVar1 != '\0') {
      *(uint *)(param_1 + 0x350) = *(uint *)(param_1 + 0x350) | uVar4;
    }
  }
  return (*(uint *)(param_1 + 0x350) & param_2) == param_3;
}

// FUN_0099c910 @ 0x0099c910 (SporeApp(V2).c:900373) [ci_lift, regvars]
void FUN_0099c910_ghidra(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int *piVar1;
  int *in_EAX;
  byte bVar2;
  
  bVar2 = *(byte *)this;
  if (bVar2 != 0xff) {
    do {
      piVar1 = (int *)(*in_EAX + (uint)bVar2 * 4);
      *piVar1 = *piVar1 + -1;
      if (*(int *)((uint)bVar2 * 4 + *in_EAX) == 0) {
        *(byte *)(in_EAX[1] + *(int *)in_EAX[5]) = bVar2;
        *(int *)in_EAX[5] = *(int *)in_EAX[5] + 1;
      }
      *(int *)in_EAX[2] = *(int *)in_EAX[2] + -1;
      bVar2 = *(byte *)((int)this + 1);
      this = (void *)((int)this + 1);
    } while (bVar2 != 0xff);
    *(undefined1 *)((uint)param_1 * in_EAX[4] + in_EAX[3]) = 0xff;
  }
  return;
}

// FUN_0099c970 @ 0x0099c970 (SporeApp(V2).c:900400)
undefined4 FUN_0099c970(int param_1)
{
  *(int *)(param_1 + 0xdc) = *(int *)(param_1 + 0xdc) + 1;
  return *(undefined4 *)(param_1 + 0xdc);
}

// FUN_0099c980 @ 0x0099c980 (SporeApp(V2).c:900409)
undefined4 FUN_0099c980(int param_1)
{
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  return *(undefined4 *)(param_1 + 0x30);
}

// FUN_0099c990 @ 0x0099c990 (SporeApp(V2).c:900418)
int FUN_0099c990(int param_1, uint param_2, uint param_3, int param_4)
{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (param_2 != 0) {
    piVar2 = (int *)(param_1 + 4);
    do {
      if ((((piVar2[-1] & 0xfU) == param_3) && (*piVar2 != 0)) &&
         ((*piVar2 == param_4 || (param_4 == -1)))) {
        return uVar1 * 0x20 + param_1;
      }
      uVar1 = uVar1 + 1;
      piVar2 = piVar2 + 8;
    } while (uVar1 < param_2);
  }
  return 0;
}

// FUN_0099cab0 @ 0x0099cab0 (SporeApp(V2).c:900507)
undefined4 * FUN_0099cab0(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)this;
  if (param_1 != puVar1) {
    if (param_1 != (undefined4 *)0x0) {
      FUN_00a17060((int)param_1);
    }
    *(undefined4 **)this = param_1;
    if (puVar1 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar1);
    }
  }
  return this;
}

// FUN_0099cae0 @ 0x0099cae0 (SporeApp(V2).c:900527) [ci_lift, unknown_ret]
undefined4 FUN_0099cae0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  fVar5 = *param_2;
  fVar4 = param_2[1];
  fVar3 = param_2[2];
  fVar2 = param_2[3];
  fVar1 = SQRT(fVar2 * fVar2 + fVar5 * fVar5 + fVar4 * fVar4 + fVar3 * fVar3);
  if (param_3 != (float *)0x0) {
    *param_3 = fVar1;
  }
  if (fVar1 != 0.0) {
    fVar1 = 1.0 / fVar1;
    fVar5 = fVar1 * fVar5;
    fVar4 = fVar1 * fVar4;
    fVar3 = fVar1 * fVar3;
    fVar2 = fVar2 * fVar1;
  }
  *param_1 = fVar5;
  param_1[1] = fVar4;
  param_1[2] = fVar3;
  param_1[3] = fVar2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099cba0 @ 0x0099cba0 (SporeApp(V2).c:900560) [ci_lift, unknown_ret]
undefined4 FUN_0099cba0_ghidra(float *param_1, float *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar1 = *param_2;
  fVar2 = *param_3;
  fVar3 = param_2[1];
  fVar4 = param_3[1];
  fVar5 = param_2[2];
  fVar6 = param_3[2];
  fVar7 = param_2[3];
  fVar8 = param_3[3];
  if (fVar2 * fVar1 + fVar4 * fVar3 + fVar6 * fVar5 + fVar8 * fVar7 < 0.0) {
    param_1[1] = fVar3 - fVar4;
    param_1[2] = fVar5 - fVar6;
    param_1[3] = fVar7 - fVar8;
    *param_1 = fVar1 - fVar2;
    return GHIDRA_UNKNOWN_RET;
  }
  param_1[1] = fVar4 + fVar3;
  param_1[2] = fVar6 + fVar5;
  param_1[3] = fVar8 + fVar7;
  *param_1 = fVar2 + fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099cc70 @ 0x0099cc70 (SporeApp(V2).c:900596) [ci_lift, unknown_ret]
undefined4 FUN_0099cc70_ghidra(float *param_1, float *param_2, float *param_3, double param_4_)
{
  float param_4 = (float)param_4_;
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float10 fVar9;
  float10 fVar10;
  float10 fVar11;
  float fVar12;
  float local_34;
  
  fVar1 = param_3[1];
  fVar2 = *param_2;
  fVar3 = param_2[1];
  fVar4 = param_3[2];
  fVar5 = param_2[2];
  fVar6 = param_3[3];
  fVar7 = param_2[3];
  fVar8 = *param_3;
  param_2 = (float *)ghidra_f2p((fVar8 * fVar2 + fVar1 * fVar3 + fVar4 * fVar5 + fVar6 * fVar7));
  local_34 = 1.0;
  if (-1.0 < ghidra_p2f((void *)(param_2))) {
    if (1.0 < ghidra_p2f((void *)(param_2))) {
      param_2 = (float *)0x3f800000;
      goto LAB_0099cd42;
    }
  }
  else {
    param_2 = (float *)0xbf800000;
  }
  if (ghidra_p2f((void *)(param_2)) < 0.0) {
    param_2 = (float *)((uint)param_2 ^ 0x80000000);
    local_34 = -1.0;
  }
LAB_0099cd42: ;
  if (1.0 - ghidra_p2f((void *)(param_2)) <= 0.0001) {
    fVar12 = 1.0 - param_4;
  }
  else {
    fVar9 = (float10)ghidra_CIacos();
    fVar10 = (float10)fsin(fVar9);
    fVar10 = (float10)1 / fVar10;
    fVar11 = (float10)fsin(((float10)1 - (float10)param_4) * fVar9);
    fVar12 = (float)(fVar11 * fVar10);
    fVar9 = (float10)fsin((float10)param_4 * fVar9);
    param_4 = (float)(fVar9 * fVar10);
  }
  fVar12 = fVar12 * local_34;
  *param_1 = fVar2 * fVar12 + fVar8 * param_4;
  param_1[1] = fVar3 * fVar12 + fVar1 * param_4;
  param_1[2] = fVar5 * fVar12 + fVar4 * param_4;
  param_1[3] = fVar7 * fVar12 + fVar6 * param_4;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099ce40 @ 0x0099ce40 (SporeApp(V2).c:900659)
void FUN_0099ce40(float *param_1)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (0.0 < param_1[3]) {
    fVar4 = 1.0 / param_1[3];
    *param_1 = fVar4 * *param_1;
    param_1[1] = param_1[1] * fVar4;
    param_1[2] = param_1[2] * fVar4;
    param_1[3] = 1.0;
  }
  if (0.0 < param_1[8]) {
    fVar4 = param_1[7];
    fVar1 = param_1[6];
    fVar2 = param_1[5];
    fVar3 = param_1[4];
    fVar5 = SQRT(fVar3 * fVar3 + fVar2 * fVar2 + fVar1 * fVar1 + fVar4 * fVar4);
    if (fVar5 != 0.0) {
      fVar5 = 1.0 / fVar5;
      param_1[4] = fVar3 * fVar5;
      param_1[5] = fVar2 * fVar5;
      param_1[6] = fVar1 * fVar5;
      param_1[7] = fVar4 * fVar5;
    }
    param_1[8] = 1.0;
    return;
  }
  param_1[4] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[7] = 1.0;
  return;
}

// FUN_0099d010 @ 0x0099d010 (SporeApp(V2).c:900700)
long FUN_0099d010(int param_1)
{
  long _Offset;
  long lVar1;
  
  if (*(FILE **)(param_1 + 4) != (FILE *)0x0) {
    _Offset = ftell(*(FILE **)(param_1 + 4));
    fseek(*(FILE **)(param_1 + 4),0,2);
    lVar1 = ftell(*(FILE **)(param_1 + 4));
    fseek(*(FILE **)(param_1 + 4),_Offset,0);
    return lVar1;
  }
  return -1;
}

// FUN_0099d060 @ 0x0099d060 (SporeApp(V2).c:900718) [frame]
int FUN_0099d060(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = *(int *)(param_1 + 0x114) + -1;
  local_8[1] = 0;
  if (local_8[0] < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x114) = iVar2;
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0x114) = 1;
    FUN_00f47380(param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_0099d0b0 @ 0x0099d0b0 (SporeApp(V2).c:900743) [frame]
int FUN_0099d0b0(int param_1, int param_2, uint param_3, uint *param_4)
{
  GHIDRA_FRAME(0x18);
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) {
    return -1;
  }
  uVar4 = 0xffffffff;
  uVar5 = 0;
  local_10 = 0xffffffff;
  local_c = 0xffffffff;
  bVar1 = 0;
  if (param_3 != 0) {
    do {
      uVar4 = 0;
      local_18 = *(int *)(param_1 + 0x20) - *(int *)(param_1 + 0x1c) >> 4;
      local_4 = 0;
      if (local_18 != 0) {
        puVar3 = *(uint **)(param_1 + 0x1c);
        do {
          bVar1 = bVar1 | *(byte *)((int)puVar3 + 0xb) != 0;
          if (((uint)(byte)puVar3[3] == *(uint *)(param_2 + uVar5 * 8)) &&
             ((uint)*(byte *)((int)puVar3 + 0xb) == *(uint *)(param_2 + 4 + uVar5 * 8))) {
            uVar4 = uVar4 | *puVar3;
            local_4 = local_4 | puVar3[1];
          }
          puVar3 = puVar3 + 4;
          local_18 = local_18 + -1;
        } while (local_18 != 0);
      }
      local_c = local_c & local_4;
      uVar4 = local_10 & uVar4;
      if (uVar4 == 0 && local_c == 0) {
        if (param_4 != (uint *)0x0) {
          *param_4 = 0;
          param_4[1] = 0;
        }
        return bVar1 - 3;
      }
      uVar5 = uVar5 + 1;
      local_10 = uVar4;
    } while (uVar5 < param_3);
  }
  if (param_4 != (uint *)0x0) {
    *param_4 = uVar4;
    param_4[1] = local_c;
  }
  iVar2 = FUN_0099c600(-uVar4 & uVar4,-(local_c + (uVar4 != 0)) & local_c);
  return iVar2;
}
#undef local_18
#undef local_10
#undef local_c
#undef local_4

// FUN_0099d1f0 @ 0x0099d1f0 (SporeApp(V2).c:900805)
void FUN_0099d1f0(void *this, uint param_1)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = param_1;
  iVar5 = param_1 * 0x28;
  iVar2 = param_1 * 0x28;
  param_1 = 0;
  uVar6 = *(int *)((int)this + iVar5 + 0x230) - *(int *)((int)this + iVar2 + 0x22c) >> 2;
  do {
    if (uVar6 == 0) {
      iVar5 = -1;
    }
    else {
      iVar5 = *(int *)(*(int *)((int)this + uVar1 * 0x28 + 0x22c) + param_1 * 4);
    }
    iVar2 = uVar1 - 1;
    if (-1 < iVar2) {
      piVar3 = (int *)((int)this + iVar2 * 0x28 + 0x21c);
      do {
        if (*piVar3 == iVar5) {
          iVar5 = -1;
          break;
        }
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + -10;
      } while (-1 < iVar2);
    }
    *(int *)((int)this + uVar1 * 0x28 + 0x21c) = iVar5;
    if (uVar1 == *(int *)((int)this + 0xc18) - 1U) {
      uVar4 = 0;
      if (*(int *)((int)this + 0xc18) != 0) {
        piVar3 = (int *)((int)this + 0x224);
        do {
          if (piVar3[-2] != -1) {
            *piVar3 = *piVar3 + 1;
          }
          uVar4 = uVar4 + 1;
          piVar3 = piVar3 + 10;
        } while (uVar4 < *(uint *)((int)this + 0xc18));
      }
    }
    else {
      FUN_0099d1f0(this,uVar1 + 1);
    }
    param_1 = param_1 + 1;
    if (uVar6 <= param_1) {
      return;
    }
  } while( true );
}

// FUN_0099d2b0 @ 0x0099d2b0 (SporeApp(V2).c:900865) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_0099d2b0_ghidra(int param_1, uint param_2, int param_3)
{
  return (undefined4)FUN_0099c990(*(int *)(param_1 + 0xe0),*(uint *)(param_1 + 0xdc),param_2,param_3);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099e110 @ 0x0099e110 (SporeApp(V2).c:901392) [code_label, frame]
void FUN_0099e110(double param_1_, int *param_2, int param_3, int param_4_, int param_5_, int param_6_)
{
  GHIDRA_FRAME(0x170);
  float param_1 = (float)param_1_;
  char param_4 = (char)param_4_;
  char param_5 = (char)param_5_;
  char param_6 = (char)param_6_;
  extern uint LAB_0099e25a();
  extern uint LAB_0099e28c();
  float fVar1;
  float fVar2;
  byte bVar3;
  uint *puVar4;
  uint uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int *piVar11;
  float fVar12;
  longlong lVar13;
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(uint *, 0x15c)
#define local_158 GHIDRA_FVAR(uint, 0x158)
#define local_154 GHIDRA_FVAR(uint, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(int, 0x144)
#define local_140 GHIDRA_FVAR(uint, 0x140)
#define local_13c GHIDRA_FVAR(uint *, 0x13c)
#define local_138 GHIDRA_FVAR(int, 0x138)
#define local_134 GHIDRA_FVAR(int *, 0x134)
#define local_130 GHIDRA_FVAR(undefined8, 0x130)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FARR(float, [4], 0x124)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FARR(float, [5], 0x10c)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(uint, 0xd8)
#define local_d4 GHIDRA_FVAR(uint, 0xd4)
#define local_d0 GHIDRA_FVAR(int, 0xd0)
#define local_cc GHIDRA_FVAR(float, 0xcc)
#define local_c8 GHIDRA_FVAR(float, 0xc8)
#define local_c4 GHIDRA_FVAR(float, 0xc4)
#define local_c0 GHIDRA_FVAR(float, 0xc0)
#define local_bc GHIDRA_FVAR(float, 0xbc)
#define local_b8 GHIDRA_FVAR(float, 0xb8)
#define local_b4 GHIDRA_FVAR(float, 0xb4)
#define local_b0 GHIDRA_FVAR(float, 0xb0)
#define local_ac GHIDRA_FVAR(float, 0xac)
#define local_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FVAR(float, 0xa4)
#define local_a0 GHIDRA_FVAR(float, 0xa0)
#define local_9c GHIDRA_FVAR(float, 0x9c)
#define local_98 GHIDRA_FVAR(uint, 0x98)
#define local_94 GHIDRA_FVAR(uint, 0x94)
#define local_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FARR(float, [4], 0x8c)
#define local_7c GHIDRA_FARR(float, [4], 0x7c)
#define local_6c GHIDRA_FARR(float, [3], 0x6c)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  if (0.0 < param_1) {
    lVar13 = __allshl((byte)*(undefined4 *)(param_3 + 0xc),0);
    local_134 = (int *)param_2[0xb9];
    local_138 = *(int *)(*(int *)(param_3 + 8) + 0x20) - *(int *)(*(int *)(param_3 + 8) + 0x1c) >> 4
    ;
    if (local_138 != 0) {
      local_144 = 0;
      do {
        GHIDRA_PART(uint, local_130, 4) = (uint)((ulonglong)lVar13 >> 0x20);
        GHIDRA_PART(uint, local_130, 0) = (uint)lVar13;
        puVar4 = (uint *)(*(int *)(*(int *)(param_3 + 8) + 0x1c) + local_144);
        bVar3 = *(byte *)((int)puVar4 + 0xf);
        if ((((bVar3 & 1) != 0) && ((bVar3 & 8) == 0)) &&
           ((*puVar4 & (uint)local_130) != 0 || (puVar4[1] & GHIDRA_PART(uint, local_130, 4)) != 0)) {
          piVar11 = (int *)((uint)*(byte *)((int)puVar4 + 0xd) * 0x1f0 + *(int *)(param_3 + 0x14));
          iVar10 = *piVar11;
          local_15c = (uint *)(iVar10 + 0x88);
          local_140 = bVar3 & 2;
          if ((*(byte *)(piVar11 + 4) & 2) != 0) {
            uVar9 = *(uint *)(iVar10 + 0x8c) & 0x100003;
            if (uVar9 == 0x100000) {
              *(byte *)(param_2 + 0x6a) = *(byte *)(param_2 + 0x6a) | 1;
            }
            else if (uVar9 == 0x100001) {
              *(byte *)((int)param_2 + 0x1a9) = *(byte *)((int)param_2 + 0x1a9) | 1;
            }
          }
          iVar8 = *piVar11;
          uVar9 = *(uint *)(iVar8 + 0xdc);
          puVar7 = *(undefined4 **)(iVar8 + 0xe0);
          local_158 = puVar4[2] & 0xffffff;
          uVar5 = 0;
          if (uVar9 != 0) {
            do {
              if ((((byte)*puVar7 & 0xf) == 1) && (puVar7[1] != 0)) {
                local_13c = (uint *)(uVar5 * 0x20 + *(int *)(iVar8 + 0xe0));
                if (local_13c == (uint *)0x0) goto LAB_0099e25a;
                local_154 = 1 << ((byte)((int)local_13c - *(int *)(iVar8 + 0xe0) >> 5) & 0x1f);
                goto LAB_0099e262;
              }
              uVar5 = uVar5 + 1;
              puVar7 = puVar7 + 8;
            } while (uVar5 < uVar9);
          }
          local_13c = (uint *)0x0;
LAB_0099e25a: ;
          local_154 = 0;
LAB_0099e262: ;
          puVar7 = *(undefined4 **)(iVar8 + 0xe0);
          uVar5 = 0;
          if (uVar9 != 0) {
            do {
              if ((((byte)*puVar7 & 0xf) == 2) && (puVar7[1] != 0)) {
                puVar4 = (uint *)(uVar5 * 0x20 + *(int *)(iVar8 + 0xe0));
                if (puVar4 == (uint *)0x0) goto LAB_0099e28c;
                uVar9 = 1 << ((byte)((int)puVar4 - *(int *)(iVar8 + 0xe0) >> 5) & 0x1f);
                goto LAB_0099e28e;
              }
              uVar5 = uVar5 + 1;
              puVar7 = puVar7 + 8;
            } while (uVar5 < uVar9);
          }
          puVar4 = (uint *)0x0;
LAB_0099e28c: ;
          uVar9 = 0;
LAB_0099e28e: ;
          if (((local_158 & (uVar9 | local_154)) != 0) && (0.0 < param_1)) {
            local_148 = 0.0;
            local_14c = 0.0;
            local_150 = 0.0;
            local_164 = 0.0;
            local_168 = 0.0;
            local_16c = 0.0;
            local_160 = 1.0;
            local_124[0] = 0.0;
            local_124[1] = 0.0;
            local_124[2] = 0.0;
            local_10c[0] = 0.0;
            local_10c[1] = 0.0;
            local_10c[2] = 0.0;
            local_10c[3] = 1.0;
            local_130 = lVar13;
            FUN_009b0e90(local_15c,local_124,local_13c,(float *)(piVar11 + 6),puVar4,
                         (float *)(piVar11 + 0x1a),param_2,local_134,local_124,local_10c,&local_150,
                         &local_16c,local_140);
            lVar13 = local_130;
            if (((local_154 & local_158) != 0) &&
               (local_128 = (float)piVar11[9] * param_1, 0.0 < local_128)) {
              if (param_5 != '\0') {
                if ((*(uint *)(iVar10 + 0x8c) & 0x100003) == 0x100000) {
                  *(float *)(param_3 + 0x30) = local_14c * local_128 + *(float *)(param_3 + 0x30);
                  *(float *)(param_3 + 0x2c) = *(float *)(param_3 + 0x2c) + local_150 * local_128;
                  *(float *)(param_3 + 0x34) = *(float *)(param_3 + 0x34) + local_148 * local_128;
                  *(float *)(param_3 + 0x38) = *(float *)(param_3 + 0x38) + local_128;
                }
                else {
                  *(float *)(param_3 + 0x50) = local_150 * local_128 + *(float *)(param_3 + 0x50);
                  *(float *)(param_3 + 0x54) = *(float *)(param_3 + 0x54) + local_14c * local_128;
                  *(float *)(param_3 + 0x58) = local_148 * local_128 + *(float *)(param_3 + 0x58);
                  *(float *)(param_3 + 0x5c) = *(float *)(param_3 + 0x5c) + local_128;
                }
              }
              if (param_4 != '\0') {
                if ((local_15c[1] & 0x100003) == 0x100000) {
                  param_2[0x47] = (int)(local_14c * local_128 + (float)param_2[0x47]);
                  param_2[0x48] = (int)((float)param_2[0x48] + local_148 * local_128);
                  param_2[0x46] = (int)((float)param_2[0x46] + local_150 * local_128);
                  param_2[0x49] = (int)(local_128 + (float)param_2[0x49]);
                }
                if (param_6 == '\0') {
                  if ((local_15c[1] & 0x100003) == 0x100000) {
                    if ((*(byte *)(piVar11 + 4) & 2) == 0) {
                      fVar12 = (float)piVar11[0x71];
                      fVar1 = (float)piVar11[0x72];
                      param_2[0x4f] =
                           (int)((local_150 - (float)piVar11[0x70]) * local_128 +
                                (float)param_2[0x4f]);
                      param_2[0x51] = (int)((local_148 - fVar1) * local_128 + (float)param_2[0x51]);
                      param_2[0x50] = (int)((float)param_2[0x50] + (local_14c - fVar12) * local_128)
                      ;
                      param_2[0x52] = (int)((float)param_2[0x52] + local_128);
                    }
                  }
                  else {
                    local_124[3] = (local_150 - (float)piVar11[0x70]) * local_128;
                    local_114 = (local_14c - (float)piVar11[0x71]) * local_128;
                    local_110 = (local_148 - (float)piVar11[0x72]) * local_128;
                    pfVar6 = (float *)FUN_0099c310(local_6c,(float *)(piVar11 + 0x73),local_124 + 3)
                    ;
                    fVar12 = *pfVar6;
                    fVar1 = pfVar6[1];
                    fVar2 = pfVar6[2];
                    param_2[0x58] = (int)((float)param_2[0x58] + fVar12);
                    param_2[0x59] = (int)(fVar1 + (float)param_2[0x59]);
                    param_2[0x5a] = (int)((float)param_2[0x5a] + fVar2);
                    param_2[0x5b] = (int)(local_128 + (float)param_2[0x5b]);
                    if ((*(byte *)(piVar11 + 4) & 2) == 0) {
                      param_2[0x62] = (int)(fVar1 + (float)param_2[0x62]);
                      param_2[99] = (int)((float)param_2[99] + fVar2);
                      param_2[0x61] = (int)((float)param_2[0x61] + fVar12);
                      param_2[100] = (int)((float)param_2[100] + local_128);
                    }
                  }
                }
                piVar11[0x70] = (int)local_150;
                piVar11[0x71] = (int)local_14c;
                piVar11[0x72] = (int)local_148;
                lVar13 = local_130;
              }
            }
            if (((local_158 & uVar9) != 0) &&
               (fVar12 = (float)piVar11[0x1e] * param_1, 0.0 < fVar12)) {
              if (param_5 != '\0') {
                local_130 = lVar13;
                if ((local_15c[1] & 0x100003) == 0x100000) {
                  local_ac = local_16c * fVar12;
                  local_a8 = local_168 * fVar12;
                  local_a4 = local_164 * fVar12;
                  local_a0 = local_160 * fVar12;
                  puVar7 = (undefined4 *)FUN_0099cba0(local_40,(float *)(param_3 + 0x3c),&local_ac);
                  FUN_00572600((void *)(param_3 + 0x3c),puVar7);
                  *(float *)(param_3 + 0x4c) = fVar12 + *(float *)(param_3 + 0x4c);
                  lVar13 = local_130;
                }
                else {
                  local_cc = local_16c * fVar12;
                  local_c8 = local_168 * fVar12;
                  local_c4 = local_164 * fVar12;
                  local_c0 = local_160 * fVar12;
                  puVar7 = (undefined4 *)FUN_0099cba0(local_60,(float *)(param_3 + 0x60),&local_cc);
                  FUN_00572600((void *)(param_3 + 0x60),puVar7);
                  *(float *)(param_3 + 0x70) = *(float *)(param_3 + 0x70) + fVar12;
                  lVar13 = local_130;
                }
              }
              if (param_4 != '\0') {
                local_130 = lVar13;
                if ((local_15c[1] & 0x100003) == 0x100000) {
                  local_ec = local_16c * fVar12;
                  local_e8 = local_168 * fVar12;
                  local_e4 = local_164 * fVar12;
                  local_e0 = local_160 * fVar12;
                  puVar7 = (undefined4 *)FUN_0099cba0(local_20,(float *)(param_2 + 0x4a),&local_ec);
                  FUN_00572600(param_2 + 0x4a,puVar7);
                  param_2[0x4e] = (int)((float)param_2[0x4e] + fVar12);
                }
                lVar13 = local_130;
                if (param_6 == '\0') {
                  if ((local_15c[1] & 0x100003) == 0x100000) {
                    if ((*(byte *)(piVar11 + 4) & 2) == 0) {
                      local_dc = -(float)piVar11[0x73];
                      local_d8 = piVar11[0x74] ^ 0x80000000;
                      local_d4 = piVar11[0x75] ^ 0x80000000;
                      local_d0 = piVar11[0x76];
                      local_bc = local_16c * fVar12;
                      local_b8 = local_168 * fVar12;
                      local_b4 = local_164 * fVar12;
                      local_b0 = local_160 * fVar12;
                      FUN_0099c0b0(local_7c,&local_bc,&local_dc);
                      puVar7 = (undefined4 *)
                               FUN_0099cba0(local_50,(float *)(param_2 + 0x53),local_7c);
                      FUN_00572600(param_2 + 0x53,puVar7);
                      param_2[0x57] = (int)((float)param_2[0x57] + fVar12);
                      lVar13 = local_130;
                    }
                  }
                  else {
                    local_9c = -(float)piVar11[0x73];
                    local_98 = piVar11[0x74] ^ 0x80000000;
                    local_94 = piVar11[0x75] ^ 0x80000000;
                    local_90 = piVar11[0x76];
                    local_10c[4] = local_16c * fVar12;
                    local_f8 = local_168 * fVar12;
                    local_f4 = local_164 * fVar12;
                    local_f0 = local_160 * fVar12;
                    FUN_0099c0b0(local_8c,local_10c + 4,&local_9c);
                    puVar7 = (undefined4 *)FUN_0099cba0(local_30,(float *)(param_2 + 0x5c),local_8c)
                    ;
                    FUN_00572600(param_2 + 0x5c,puVar7);
                    param_2[0x60] = (int)(fVar12 + (float)param_2[0x60]);
                    lVar13 = local_130;
                    if ((*(byte *)(piVar11 + 4) & 2) == 0) {
                      puVar7 = (undefined4 *)
                               FUN_0099cba0(local_10,(float *)(param_2 + 0x65),local_8c);
                      FUN_00572600(param_2 + 0x65,puVar7);
                      param_2[0x69] = (int)((float)param_2[0x69] + fVar12);
                      lVar13 = local_130;
                    }
                  }
                }
                piVar11[0x73] = (int)local_16c;
                piVar11[0x74] = (int)local_168;
                piVar11[0x75] = (int)local_164;
                piVar11[0x76] = (int)local_160;
              }
            }
          }
          local_158 = local_158 & ~uVar9 & ~local_154;
          uVar9 = *(uint *)(*piVar11 + 0xdc);
          uVar5 = 0;
          if (local_158 != 0) {
            iVar10 = 0;
            for (; uVar5 < uVar9; uVar5 = uVar5 + 1) {
              if (((local_158 & 1 << ((byte)uVar5 & 0x1f)) != 0) &&
                 (((byte)*(undefined4 *)(*(int *)(*piVar11 + 0xe0) + iVar10) & 0xf) == 3)) {
                iVar8 = *(int *)(*(int *)(*piVar11 + 0xe0) + iVar10 + 0x10) + -3;
                fVar12 = (float)piVar11[iVar8 * 10 + 0x34];
                fVar1 = (float)piVar11[(iVar8 * 5 + 0x19) * 2 + 1];
                param_2[0x45] = (int)((float)param_2[0x45] + fVar12 * param_1);
                param_2[0x44] = (int)((float)param_2[0x44] + fVar1 * fVar12 * param_1);
              }
              iVar10 = iVar10 + 0x20;
            }
          }
        }
        local_144 = local_144 + 0x10;
        local_138 = local_138 + -1;
      } while (local_138 != 0);
    }
  }
  return;
}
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
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_128
#undef local_124
#undef local_114
#undef local_110
#undef local_10c
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_c0
#undef local_bc
#undef local_b8
#undef local_b4
#undef local_b0
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_7c
#undef local_6c
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef local_10

// FUN_0099ecb0 @ 0x0099ecb0 (SporeApp(V2).c:901732)
int * FUN_0099ecb0(void *this, int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)this;
  if (param_1 != iVar1) {
    if (param_1 != 0) {
      *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x114) + 1;
    }
    *(int *)this = param_1;
    if (iVar1 != 0) {
      FUN_0099d060(iVar1);
    }
  }
  return this;
}

// FUN_0099ece0 @ 0x0099ece0 (SporeApp(V2).c:901752) [code_label]
void * FUN_0099ece0(void *param_1)
{
  extern uint LAB_0099cf50();
  undefined4 *puVar1;
  int iVar2;
  void *pvVar3;
  
  puVar1 = (undefined4 *)((int)param_1 + 0x24);
  iVar2 = 3;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  puVar1 = (undefined4 *)((int)param_1 + 0x78);
  iVar2 = 4;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    *(undefined1 *)(puVar1 + 2) = 0;
    *(undefined1 *)((int)puVar1 + 9) = 0;
    *(undefined2 *)((int)puVar1 + 10) = 0;
    puVar1 = puVar1 + 4;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  iVar2 = 5;
  pvVar3 = (void *)((int)param_1 + 0xd0);
  do {
    _vector_constructor_iterator_(pvVar3,0x10,2,(_func_void_ptr_void_ptr *)&LAB_0099cf50);
    pvVar3 = (void *)((int)pvVar3 + 0x28);
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  memset(param_1,0,0x1b8);
  *(int *)((int)param_1 + 4) = DAT_015504dc;
  DAT_015504dc = DAT_015504dc + 1;
  return param_1;
}

// FUN_0099efa0 @ 0x0099efa0 (SporeApp(V2).c:901881) [ci_lift, unknown_ret]
undefined4 FUN_0099efa0_ghidra(int param_1, int param_2, undefined4 *param_3)
{
  int iVar1;
  
  if (param_1 != param_2) {
    iVar1 = param_1 - (int)param_3;
    do {
      if (param_3 != (undefined4 *)0x0) {
        *param_3 = *(undefined4 *)(iVar1 + (int)param_3);
        param_3[1] = *(undefined4 *)(iVar1 + 4 + (int)param_3);
      }
      param_3 = param_3 + 2;
    } while (iVar1 + (int)param_3 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099f050 @ 0x0099f050 (SporeApp(V2).c:901929)
void FUN_0099f050(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0x3f;
  iVar2 = param_1 + 0xc2c;
  do {
    iVar1 = *(int *)(iVar2 + -0x28);
    iVar2 = iVar2 + -0x28;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  return;
}

// FUN_0099f090 @ 0x0099f090 (SporeApp(V2).c:901951) [ci_lift, unknown_ret]
undefined4 FUN_0099f090_ghidra(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[5] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0099f0b0 @ 0x0099f0b0 (SporeApp(V2).c:901968) [frame]
int FUN_0099f0b0(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = *(int *)(param_1 + 0x30) + -1;
  local_8[1] = 0;
  if (local_8[0] < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  *(int *)(param_1 + 0x30) = iVar2;
  if (iVar2 < 1) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    iVar2 = *(int *)(param_1 + 0x1c);
    if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
      FUN_00f47380(iVar2);
    }
    FUN_00f47380(param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_0099f110 @ 0x0099f110
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ pfVar19[1] = (float)puVar9; */
undefined4 * FUN_0099f110_ghidra(undefined4 *param_1, int param_2_)
{
  ghidra_unimplemented("FUN_0099f110_ghidra");
  return (undefined4 *)0;
}
#if 0
  char *pcVar1;
  char cVar2;
  uint uVar3;
  undefined4 uVar4;
  float *pfVar5;
  float fVar6;
  bool bVar7;
  uint uVar8;
  undefined4 *puVar9;
  char *pcVar10;
  float *pfVar11;
  uint *puVar12;
  void *_Src;
  char *pcVar13;
  int iVar14;
  byte *pbVar15;
  int iVar16;
  int *piVar17;
  uint uVar18;
  float *pfVar19;
  size_t sVar20;
  undefined4 *puVar21;
  uint uVar22;
  float *pfVar23;
  uint *puVar24;
  undefined4 *puVar25;
  float *pfVar26;
  float fVar27;
  uint *puVar28;
  int local_168;
  float local_164;
  uint local_160;
  float local_15c;
  int local_158;
  char *local_154;
  uint local_150;
  int *local_14c;
  uint local_148;
  float local_144;
  float local_140;
  uint local_13c;
  float afStack_124 [9];
  uint auStack_100 [64];
  
  uVar22 = param_1[0x51];
  local_158 = 0;
  local_154 = (char *)0x0;
  bVar7 = false;
  local_168 = 0x200;
  local_164 = 2.8026e-45;
  local_13c = 0;
  local_148 = 0;
  if (uVar22 != 0) {
    local_14c = (int *)param_1[0x52];
    do {
      iVar16 = *local_14c;
      if (param_2 == '\0') {
LAB_0099f1c2:
        uVar8 = *(uint *)(iVar16 + 0xdc);
        local_168 = local_168 + 0xe8;
        local_164 = (float)((int)local_164 + 4);
        auStack_100[local_13c] = local_148;
        local_13c = local_13c + 1;
        if (uVar8 != 0) {
          puVar12 = *(uint **)(iVar16 + 0xe0);
          uVar18 = uVar8;
          do {
            uVar3 = *puVar12;
            if ((((uVar3 & 0x10) != 0) || (param_2 == '\0')) || ((uVar3 & 0xf) == 0)) {
              local_168 = local_168 + 0x20 +
                          *(int *)(&DAT_015504cc + (uVar3 & 0xf) * 4) * *(int *)(iVar16 + 0xd4);
            }
            puVar12 = puVar12 + 8;
            uVar18 = uVar18 - 1;
          } while (uVar18 != 0);
        }
        if (*(short *)(iVar16 + 0xac) != 0) {
          uVar18 = 0;
          pbVar15 = *(byte **)(iVar16 + 0xe0);
          if (uVar8 != 0) {
            do {
              if (((*pbVar15 & 0xf) == 0) && (*(int *)(pbVar15 + 4) != 0)) {
                pbVar15 = *(byte **)(iVar16 + 0xe0) + uVar18 * 0x20;
                goto LAB_0099f25a;
              }
              uVar18 = uVar18 + 1;
              pbVar15 = pbVar15 + 0x20;
            } while (uVar18 < uVar8);
          }
          pbVar15 = (byte *)0x0;
LAB_0099f25a:
          iVar14 = *(int *)(pbVar15 + 8) + *(int *)(iVar16 + 0xd8);
          local_150 = *(int *)(iVar16 + 0xd4);
          if (local_150 != 0) {
            do {
              if (*(char *)(iVar14 + 10) != '\0') {
                uVar18 = (uint)*(ushort *)(iVar14 + 8);
                local_158 = local_158 + (uint)*(byte *)(iVar14 + 10);
                uVar8 = uVar18 + *(byte *)(iVar14 + 10);
                if (uVar18 < uVar8) {
                  puVar12 = (uint *)(uVar18 * 0x60 + param_1[0x50]);
                  iVar16 = uVar8 - uVar18;
                  do {
                    if (0.0 < (float)puVar12[0x12]) {
                      bVar7 = true;
                    }
                    if ((((*puVar12 & 0xc0) == 0x40) || ((*puVar12 & 0xc0) == 0x80)) &&
                       (pcVar10 = (char *)puVar12[0x10], pcVar10 != (char *)0x0)) {
                      pcVar13 = pcVar10 + 1;
                      do {
                        cVar2 = *pcVar10;
                        pcVar10 = pcVar10 + 1;
                      } while (cVar2 != '\0');
                      local_154 = pcVar10 + (int)(local_154 + (1 - (int)pcVar13));
                      local_164 = (float)((int)local_164 + 1);
                    }
                    puVar12 = puVar12 + 0x18;
                    iVar16 = iVar16 + -1;
                  } while (iVar16 != 0);
                }
              }
              iVar14 = iVar14 + *(int *)(pbVar15 + 0xc);
              local_150 = local_150 + -1;
            } while (local_150 != 0);
          }
        }
      }
      else if ((*(ushort *)(iVar16 + 0xac) & 1) != 0) {
        if ((*(ushort *)(iVar16 + 0xac) & 8) != 0) goto LAB_0099f1c2;
        uVar8 = 0;
        if (*(uint *)(iVar16 + 0xdc) != 0) {
          pbVar15 = *(byte **)(iVar16 + 0xe0);
          do {
            if ((*pbVar15 & 0x10) != 0) goto LAB_0099f1c2;
            uVar8 = uVar8 + 1;
            pbVar15 = pbVar15 + 0x20;
          } while (uVar8 < *(uint *)(iVar16 + 0xdc));
        }
      }
      local_14c = local_14c + 1;
      local_148 = local_148 + 1;
    } while (local_148 < uVar22);
  }
  iVar16 = local_168 + (int)local_164 * 4;
  local_154 = local_154 + iVar16 + local_158 * 0x60;
  sVar20 = ((uint)(local_154 + 3) & 0xfffffffc) - (int)local_154;
  local_154 = local_154 + sVar20;
  puVar9 = (undefined4 *)DoAllocateBuckets_e68c90((uint)local_154,"Anim/Anim",0);
  memset((void *)((int)puVar9 + ((int)local_154 - sVar20)),0,sVar20);
  local_14c = (int *)((int)puVar9 + iVar16 + local_158 * 0x60);
  uVar4 = puVar9[0x45];
  puVar21 = param_1;
  puVar25 = puVar9;
  for (iVar14 = 0x80; iVar14 != 0; iVar14 = iVar14 + -1) {
    *puVar25 = *puVar21;
    puVar21 = puVar21 + 1;
    puVar25 = puVar25 + 1;
  }
  puVar9[0x45] = uVar4;
  puVar21 = (undefined4 *)(local_168 + (int)puVar9);
  puVar9[0x4b] = DAT_0166b260;
  DAT_0166b260 = DAT_0166b260 + 1;
  puVar9[1] = local_154;
  pcVar10 = (char *)(puVar9 + 3);
  local_148 = 0;
  *puVar9 = 0x4d494e41;
  puVar9[2] = 0x19;
  do {
    cVar2 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar2 != '\0');
  iVar14 = (int)pcVar10 - ((int)puVar9 + 0xd);
  memset((void *)(iVar14 + 0xd + (int)puVar9),0,0x103 - iVar14);
  puVar9[0x4f] = local_158;
  puVar9[0x50] = iVar16 + (int)puVar9;
  puVar9[0x53] = local_164;
  puVar9[0x51] = local_13c;
  puVar9[0x45] = 0;
  puVar9[0x54] = local_168;
  *puVar21 = 0x140;
  puVar21[1] = 0x148;
  piVar17 = puVar21 + 2;
  puVar21 = puVar9 + 0x80;
  if (bVar7) {
    puVar9[0x46] = puVar9[0x46] | 1;
  }
  else {
    puVar9[0x46] = puVar9[0x46] & 0xfffffffe;
  }
  iVar14 = (int)puVar21 - (int)puVar9;
  puVar9[0x52] = puVar21;
  for (uVar22 = local_13c; uVar22 != 0; uVar22 = uVar22 - 1) {
    *piVar17 = iVar14;
    piVar17 = piVar17 + 1;
    iVar14 = iVar14 + 4;
  }
  pfVar19 = (float *)(puVar21 + local_13c);
  local_150 = 0;
  if (local_13c != 0) {
    do {
      pfVar5 = *(float **)(param_1[0x52] + auStack_100[local_150] * 4);
      *(float **)(puVar9[0x52] + local_150 * 4) = pfVar19;
      pfVar11 = pfVar19 + 2;
      pfVar23 = pfVar5;
      pfVar26 = pfVar19;
      for (iVar14 = 0x39; iVar14 != 0; iVar14 = iVar14 + -1) {
        *pfVar26 = *pfVar23;
        pfVar23 = pfVar23 + 1;
        pfVar26 = pfVar26 + 1;
      }
      do {
        cVar2 = *(char *)pfVar11;
        pfVar11 = (float *)((int)pfVar11 + 1);
      } while (cVar2 != '\0');
      iVar14 = (int)pfVar11 - ((int)pfVar19 + 9);
      memset((void *)(iVar14 + 9 + (int)pfVar19),0,0x7f - iVar14);
      pfVar19[1] = (float)puVar9;
      *piVar17 = (int)pfVar19 + (4 - (int)puVar9);
      piVar17[1] = (int)pfVar19 + (0xd8 - (int)puVar9);
      piVar17[2] = (int)pfVar19 + (0xe0 - (int)puVar9);
      pfVar19[0x38] = (float)(pfVar19 + 0x39);
      fVar6 = pfVar5[0x37];
      fVar27 = 0.0;
      piVar17 = piVar17 + 3;
      uVar22 = 0;
      local_164 = 0.0;
      local_144 = 0.0;
      if (fVar6 != 0.0) {
        local_168 = 0;
        local_15c = 0.0;
        do {
          puVar12 = (uint *)((int)pfVar5[0x38] + (int)local_15c);
          if ((((*puVar12 & 0x10) != 0) || (param_2 == '\0')) || ((*puVar12 & 0xf) == 0)) {
            fVar27 = (float)((int)local_164 + 1);
            afStack_124[(int)local_164] = local_144;
            puVar24 = puVar12;
            puVar28 = (uint *)((int)pfVar19[0x38] + local_168);
            for (iVar14 = 8; iVar14 != 0; iVar14 = iVar14 + -1) {
              *puVar28 = *puVar24;
              puVar24 = puVar24 + 1;
              puVar28 = puVar28 + 1;
            }
            uVar22 = uVar22 + *(int *)(&DAT_015504cc + (*puVar12 & 0xf) * 4);
            local_168 = local_168 + 0x20;
            local_164 = fVar27;
          }
          local_15c = (float)((int)local_15c + 0x20);
          local_144 = (float)((int)local_144 + 1);
        } while ((uint)local_144 < (uint)fVar6);
      }
      uVar8 = 0;
      pfVar11 = pfVar19 + 0x39 + (int)fVar27 * 8;
      pfVar19[0x37] = fVar27;
      local_15c = 0.0;
      if (fVar27 != 0.0) {
        iVar14 = 0;
        do {
          puVar12 = (uint *)((int)pfVar19[0x38] + iVar14);
          puVar12[2] = uVar8;
          puVar12[3] = uVar22;
          uVar8 = uVar8 + *(int *)(&DAT_015504cc + (*puVar12 & 0xf) * 4);
          local_15c = (float)((int)local_15c + 1);
          iVar14 = iVar14 + 0x20;
        } while ((uint)local_15c < (uint)pfVar19[0x37]);
      }
      pfVar19[0x36] = (float)pfVar11;
      fVar27 = pfVar5[0x35];
      local_140 = 0.0;
      if (fVar27 != 0.0) {
        do {
          local_144 = 0.0;
          pfVar19 = pfVar11;
          if (local_164 != 0.0) {
            do {
              puVar12 = (uint *)((int)afStack_124[(int)local_144] * 0x20 + (int)pfVar5[0x38]);
              sVar20 = *(size_t *)(&DAT_015504cc + (*puVar12 & 0xf) * 4);
              memcpy(pfVar19,(void *)(puVar12[3] * (int)local_140 + puVar12[2] + (int)pfVar5[0x36]),
                     sVar20);
              if ((((byte)*puVar12 & 0xf) == 2) &&
                 (*pfVar19 * *pfVar19 + pfVar19[1] * pfVar19[1] + pfVar19[2] * pfVar19[2] +
                  pfVar19[3] * pfVar19[3] < 1e-06)) {
                *pfVar19 = 0.0;
                pfVar19[1] = 0.0;
                pfVar19[2] = 0.0;
                pfVar19[3] = 1.0;
              }
              pfVar11 = (float *)((int)pfVar19 + sVar20);
              if (((*puVar12 & 0xf) == 0) && (*(byte *)((int)pfVar19 + 10) != 0)) {
                uVar22 = (uint)*(byte *)((int)pfVar19 + 10);
                puVar12 = (uint *)(local_148 * 0x60 + iVar16 + (int)puVar9);
                _Src = (void *)((uint)*(ushort *)(pfVar19 + 2) * 0x60 + param_1[0x50]);
                memcpy(puVar12,_Src,
                       ((*(ushort *)(pfVar19 + 2) + uVar22) * 0x60 - (int)_Src) + param_1[0x50]);
                *(undefined2 *)(pfVar19 + 2) = (undefined2)local_148;
                if (uVar22 != 0) {
                  local_160 = uVar22;
                  do {
                    if ((((*puVar12 & 0xc0) == 0x40) || ((*puVar12 & 0xc0) == 0x80)) &&
                       (pcVar10 = (char *)puVar12[0x10], pcVar10 != (char *)0x0)) {
                      pcVar13 = pcVar10;
                      do {
                        cVar2 = *pcVar13;
                        pcVar13 = pcVar13 + 1;
                      } while (cVar2 != '\0');
                      pcVar13 = pcVar13 + (1 - (int)(pcVar10 + 1));
                      puVar12[0x10] = (uint)local_14c;
                      *piVar17 = (0x40 - (int)puVar9) + (int)puVar12;
                      piVar17 = piVar17 + 1;
                      pcVar1 = pcVar10 + (int)pcVar13;
                      *puVar12 = *puVar12 & 0xffffff7f | 0x40;
                      if (pcVar10 != pcVar1) {
                        iVar14 = (int)local_14c - (int)pcVar10;
                        do {
                          pcVar10[iVar14] = *pcVar10;
                          pcVar10 = pcVar10 + 1;
                        } while (pcVar10 != pcVar1);
                      }
                      local_14c = (int *)((int)local_14c + (int)pcVar13);
                    }
                    puVar12 = puVar12 + 0x18;
                    local_160 = local_160 - 1;
                  } while (local_160 != 0);
                }
                local_148 = local_148 + uVar22;
              }
              local_144 = (float)((int)local_144 + 1);
              pfVar19 = pfVar11;
            } while ((uint)local_144 < (uint)local_164);
          }
          local_140 = (float)((int)local_140 + 1);
        } while ((uint)local_140 < (uint)fVar27);
      }
      local_150 = local_150 + 1;
      pfVar19 = pfVar11;
    } while (local_150 < local_13c);
  }
  return puVar9;
#endif

// FUN_0099f8b0 @ 0x0099f8b0 (SporeApp(V2).c:902343) [ci_lift, regvars]
void FUN_0099f8b0_ghidra(void)
{
  int in_EAX;
  undefined4 *puVar1;
  int iVar2;
  undefined4 *unaff_EDI;
  
  *(undefined4 *)(in_EAX + 0x208) = unaff_EDI[2];
  *(undefined4 **)(in_EAX + 0x214) = unaff_EDI;
  iVar2 = 0x3f;
  puVar1 = (undefined4 *)(in_EAX + 0x234);
  do {
    puVar1[-2] = 0;
    puVar1[-1] = 0;
    *puVar1 = 0;
    puVar1 = puVar1 + 10;
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  *(undefined4 *)(in_EAX + 0xc1c) = *unaff_EDI;
  *(undefined4 *)(in_EAX + 0xc20) = unaff_EDI[1];
  return;
}

// FUN_0099f900 @ 0x0099f900 (SporeApp(V2).c:902369)
void FUN_0099f900(int param_1, int param_2, int param_3, int param_4, int param_5)
{
  uint *puVar1;
  
  if (param_4 != 0) {
    puVar1 = (uint *)(param_3 + 0x10);
    do {
      if (*puVar1 < 9) {
        memcpy((void *)(*(int *)(&DAT_01446cb0 + *puVar1 * 0x20) + param_5),
               (void *)(puVar1[-1] * param_1 + param_2 + puVar1[-2]),
               *(size_t *)(&DAT_015504cc + (puVar1[-4] & 0xf) * 4));
      }
      puVar1 = puVar1 + 8;
      param_4 = param_4 + -1;
    } while (param_4 != 0);
  }
  return;
}

// FUN_0099f970 @ 0x0099f970 (SporeApp(V2).c:902391) [frame, regvars]
uint FUN_0099f970(double param_1_, int param_2, int param_3, uint *param_4, int *param_5)
{
  GHIDRA_FRAME(0x250);
  float param_1 = (float)param_1_;
  uint uVar1;
  uint uVar2;
  float fVar3;
  uint in_EAX;
  byte *pbVar4;
  uint *puVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  int iVar9;
  uint3 uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  byte bVar16;
  uint uVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  float *pfVar21;
  int iVar22;
  uint *puVar23;
  float *pfVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float *pfVar33;
#define local_24c GHIDRA_FVAR(int, 0x24c)
#define local_244 GHIDRA_FVAR(int, 0x244)
#define local_238 GHIDRA_FVAR(float *, 0x238)
#define local_22c GHIDRA_FVAR(float *, 0x22c)
#define local_228 GHIDRA_FVAR(float *, 0x228)
#define local_224 GHIDRA_FVAR(float *, 0x224)
#define local_218 GHIDRA_FVAR(int, 0x218)
#define local_214 GHIDRA_FVAR(float, 0x214)
#define local_210 GHIDRA_FVAR(int, 0x210)
#define local_20c GHIDRA_FVAR(uint *, 0x20c)
#define local_208 GHIDRA_FVAR(int, 0x208)
#define local_204 GHIDRA_FVAR(uint *, 0x204)
#define local_200 GHIDRA_FVAR(float, 0x200)
#define local_1fc GHIDRA_FVAR(uint, 0x1fc)
#define local_1f8 GHIDRA_FVAR(float, 0x1f8)
#define local_1f4 GHIDRA_FVAR(float, 0x1f4)
#define local_1f0 GHIDRA_FVAR(float, 0x1f0)
#define local_1ec GHIDRA_FVAR(float, 0x1ec)
#define local_1e8 GHIDRA_FVAR(float, 0x1e8)
#define local_1e4 GHIDRA_FVAR(float, 0x1e4)
#define local_1e0 GHIDRA_FVAR(float, 0x1e0)
#define local_1dc GHIDRA_FVAR(float, 0x1dc)
#define local_1d8 GHIDRA_FVAR(float, 0x1d8)
#define local_1d4 GHIDRA_FVAR(float, 0x1d4)
#define local_1d0 GHIDRA_FVAR(float, 0x1d0)
#define local_1cc GHIDRA_FVAR(float, 0x1cc)
#define local_1c8 GHIDRA_FVAR(float, 0x1c8)
#define local_1c4 GHIDRA_FVAR(float, 0x1c4)
#define local_1c0 GHIDRA_FVAR(float, 0x1c0)
#define local_1bc GHIDRA_FVAR(float, 0x1bc)
#define local_1b8 GHIDRA_FVAR(float, 0x1b8)
#define local_1b4 GHIDRA_FVAR(uint, 0x1b4)
#define local_1b0 GHIDRA_FVAR(float, 0x1b0)
#define local_1ac GHIDRA_FVAR(float, 0x1ac)
#define local_1a8 GHIDRA_FVAR(float, 0x1a8)
#define local_1a4 GHIDRA_FVAR(float, 0x1a4)
#define local_1a0 GHIDRA_FVAR(float, 0x1a0)
#define local_19c GHIDRA_FVAR(float, 0x19c)
#define local_198 GHIDRA_FVAR(float, 0x198)
#define local_194 GHIDRA_FVAR(float, 0x194)
#define local_190 GHIDRA_FVAR(float, 0x190)
#define local_18c GHIDRA_FVAR(float, 0x18c)
#define local_188 GHIDRA_FVAR(float, 0x188)
#define local_184 GHIDRA_FVAR(float, 0x184)
#define local_180 GHIDRA_FVAR(float, 0x180)
#define local_17c GHIDRA_FVAR(float, 0x17c)
#define local_178 GHIDRA_FVAR(float, 0x178)
#define local_174 GHIDRA_FVAR(float, 0x174)
#define local_170 GHIDRA_FVAR(float, 0x170)
#define local_16c GHIDRA_FVAR(float, 0x16c)
#define local_168 GHIDRA_FVAR(float, 0x168)
#define local_164 GHIDRA_FVAR(float, 0x164)
#define local_160 GHIDRA_FVAR(float, 0x160)
#define local_15c GHIDRA_FVAR(float, 0x15c)
#define local_158 GHIDRA_FVAR(float, 0x158)
#define local_154 GHIDRA_FVAR(float, 0x154)
#define local_150 GHIDRA_FVAR(float, 0x150)
#define local_14c GHIDRA_FVAR(float, 0x14c)
#define local_148 GHIDRA_FVAR(float, 0x148)
#define local_144 GHIDRA_FVAR(float, 0x144)
#define local_140 GHIDRA_FVAR(float, 0x140)
#define local_13c GHIDRA_FVAR(float, 0x13c)
#define local_138 GHIDRA_FVAR(float, 0x138)
#define local_134 GHIDRA_FVAR(float, 0x134)
#define local_130 GHIDRA_FVAR(float, 0x130)
#define local_12c GHIDRA_FVAR(float, 0x12c)
#define local_128 GHIDRA_FVAR(float, 0x128)
#define local_124 GHIDRA_FVAR(float, 0x124)
#define local_120 GHIDRA_FVAR(float, 0x120)
#define local_11c GHIDRA_FVAR(float, 0x11c)
#define local_118 GHIDRA_FVAR(float, 0x118)
#define local_114 GHIDRA_FVAR(float, 0x114)
#define local_110 GHIDRA_FVAR(float, 0x110)
#define local_10c GHIDRA_FVAR(float, 0x10c)
#define local_108 GHIDRA_FVAR(float, 0x108)
#define local_104 GHIDRA_FVAR(float, 0x104)
#define local_100 GHIDRA_FVAR(float, 0x100)
#define local_fc GHIDRA_FVAR(float, 0xfc)
#define local_f8 GHIDRA_FVAR(float, 0xf8)
#define local_f4 GHIDRA_FVAR(float, 0xf4)
#define local_f0 GHIDRA_FVAR(float, 0xf0)
#define local_ec GHIDRA_FVAR(float, 0xec)
#define local_e8 GHIDRA_FVAR(float, 0xe8)
#define local_e4 GHIDRA_FVAR(float, 0xe4)
#define local_e0 GHIDRA_FVAR(float, 0xe0)
#define local_dc GHIDRA_FVAR(float, 0xdc)
#define local_d8 GHIDRA_FVAR(float, 0xd8)
#define local_d4 GHIDRA_FVAR(float, 0xd4)
#define local_d0 GHIDRA_FARR(float, [4], 0xd0)
#define local_c0 GHIDRA_FARR(float, [4], 0xc0)
#define local_b0 GHIDRA_FARR(float, [4], 0xb0)
#define local_a0 GHIDRA_FARR(float, [4], 0xa0)
#define local_90 GHIDRA_FARR(float, [4], 0x90)
#define local_80 GHIDRA_FARR(float, [4], 0x80)
#define local_70 GHIDRA_FARR(float, [4], 0x70)
#define local_60 GHIDRA_FARR(float, [4], 0x60)
#define local_50 GHIDRA_FARR(float, [4], 0x50)
#define local_40 GHIDRA_FARR(float, [4], 0x40)
#define local_30 GHIDRA_FARR(float, [4], 0x30)
#define local_20 GHIDRA_FARR(float, [4], 0x20)
#define local_10 GHIDRA_FARR(float, [4], 0x10)
  
  iVar9 = param_3;
  if (*(int *)(param_3 + 0xd4) == 0) {
    return in_EAX & 0xffffff00;
  }
  FindBracketingKeys(param_3,&param_2,&local_210,&local_218,&local_208);
  iVar20 = param_2;
  local_1fc = *(uint *)(iVar9 + 0xdc);
  pbVar4 = *(byte **)(iVar9 + 0xe0);
  uVar11 = 0;
  fVar25 = *(float *)(*(int *)(iVar9 + 4) + 0x120) - 1.0;
  if (local_1fc != 0) {
    do {
      if (((*pbVar4 & 0xf) == 0) && (*(int *)(pbVar4 + 4) != 0)) {
        iVar12 = uVar11 * 0x20 + *(int *)(iVar9 + 0xe0);
        goto LAB_0099f9f9;
      }
      uVar11 = uVar11 + 1;
      pbVar4 = pbVar4 + 0x20;
    } while (uVar11 < local_1fc);
  }
  iVar12 = 0;
LAB_0099f9f9: ;
  iVar13 = *(int *)(iVar9 + 0xd8);
  puVar23 = (uint *)(*(int *)(iVar12 + 0xc) * local_218 + iVar13 + *(int *)(iVar12 + 8));
  puVar5 = (uint *)(*(int *)(iVar12 + 0xc) * param_2 + iVar13 + *(int *)(iVar12 + 8));
  iVar22 = local_218;
  local_200 = fVar25;
  if (local_218 == param_2) {
    FUN_0099f900(local_218,*(int *)(iVar9 + 0xd8),*(int *)(iVar9 + 0xe0),local_1fc,(int)param_4);
    param_2 = iVar20;
  }
  else {
    uVar11 = *puVar23;
    local_20c = (uint *)(*(int *)(iVar12 + 0xc) * local_210 + iVar13 + *(int *)(iVar12 + 8));
    local_204 = (uint *)(*(int *)(iVar12 + 0xc) * local_208 + iVar13 + *(int *)(iVar12 + 8));
    fVar31 = (float)(int)uVar11;
    if ((int)uVar11 < 0) {
      fVar31 = fVar31 + 4.2949673e+09;
    }
    fVar3 = (float)(int)(*puVar5 - uVar11);
    if ((int)(*puVar5 - uVar11) < 0) {
      fVar3 = fVar3 + 4.2949673e+09;
    }
    fVar3 = (param_1 - fVar31) / fVar3;
    local_1b4 = 0;
    fVar28 = fVar3 * fVar3;
    local_1f8 = fVar28 * fVar3;
    fVar30 = fVar28 * 3.0 - local_1f8 * 2.0;
    fVar32 = (1.0 - fVar28 * 3.0) + local_1f8 * 2.0;
    fVar31 = (fVar3 - fVar28 * 2.0) + local_1f8;
    local_1f8 = local_1f8 - fVar28;
    local_1b0 = fVar30;
    local_19c = fVar32;
    local_194 = fVar31;
    if (local_1fc != 0) {
      do {
        fVar28 = 0.0;
        puVar14 = (uint *)(local_1b4 * 0x20 + *(int *)(iVar9 + 0xe0));
        if ((*puVar14 & 0x10) != 0) {
          uVar11 = *puVar14 & 0xf;
          if (uVar11 == 1) {
            uVar11 = puVar14[3];
            iVar9 = *(int *)(iVar9 + 0xd8);
            uVar1 = puVar14[2];
            local_228 = (float *)(param_4 + 5);
            pfVar21 = (float *)(uVar11 * param_2 + iVar9 + uVar1);
            iVar13 = uVar11 * iVar22 + iVar9 + uVar1;
            iVar20 = uVar11 * local_210 + iVar9 + uVar1;
            iVar9 = uVar11 * local_208 + iVar9 + uVar1;
            local_224 = (float *)(iVar13 + 0x14);
            iVar12 = iVar13 - (int)pfVar21;
            local_244 = 3;
            pfVar6 = pfVar21;
            pfVar7 = pfVar21;
            do {
              local_22c = pfVar7 + 4;
              uVar11 = *local_20c;
              if (*puVar23 < uVar11) {
                fVar27 = (float)(int)uVar11;
                if ((int)uVar11 < 0) {
                  fVar27 = fVar27 + 4.2949673e+09;
                }
                fVar27 = fVar25 - fVar27;
              }
              else {
                iVar22 = *puVar23 - uVar11;
                fVar27 = (float)iVar22;
                if (iVar22 < 0) {
                  fVar27 = fVar27 + 4.2949673e+09;
                }
              }
              uVar11 = *puVar5;
              if (*puVar23 <= uVar11) {
                uVar11 = uVar11 - *puVar23;
              }
              fVar26 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar26 = fVar26 + 4.2949673e+09;
              }
              bVar16 = *(byte *)((int)local_224 + 5) & 3;
              if ((*(byte *)((int)local_224 + 5) & 3) == 0) {
                fVar27 = ((*pfVar6 -
                          *(float *)((iVar9 - (int)pfVar21) + (iVar20 - iVar9) + (int)pfVar6)) /
                         (fVar26 + fVar27)) * fVar26;
              }
              else if (bVar16 == 1) {
                fVar27 = *pfVar6 - *(float *)((int)pfVar6 + iVar12);
              }
              else {
                fVar27 = fVar28;
                if (bVar16 == 3) {
                  fVar27 = *local_224 * fVar26;
                }
              }
              uVar11 = *puVar23;
              if (*puVar5 < uVar11) {
                fVar26 = (float)(int)uVar11;
                if ((int)uVar11 < 0) {
                  fVar26 = fVar26 + 4.2949673e+09;
                }
                fVar26 = fVar25 - fVar26;
              }
              else {
                iVar22 = *puVar5 - uVar11;
                fVar26 = (float)iVar22;
                if (iVar22 < 0) {
                  fVar26 = fVar26 + 4.2949673e+09;
                }
              }
              uVar11 = *local_204;
              if (*puVar5 <= uVar11) {
                uVar11 = uVar11 - *puVar5;
              }
              bVar16 = *(byte *)(pfVar7 + 6) & 3;
              if ((*(byte *)(pfVar7 + 6) & 3) == 0) {
                fVar29 = (float)(int)uVar11;
                if ((int)uVar11 < 0) {
                  fVar29 = fVar29 + 4.2949673e+09;
                }
                fVar29 = ((*(float *)((iVar9 - (int)pfVar21) + (int)pfVar6) -
                          *(float *)((int)pfVar6 + iVar12)) / (fVar29 + fVar26)) * fVar26;
              }
              else if (bVar16 == 1) {
                fVar29 = *pfVar6 - *(float *)((int)pfVar6 + iVar12);
              }
              else {
                fVar29 = fVar28;
                if (bVar16 == 3) {
                  fVar29 = *local_22c * fVar26;
                }
              }
              local_224 = local_224 + 4;
              *local_228 = *(float *)((int)pfVar6 + iVar12) * fVar32 + *pfVar6 * fVar30 +
                           fVar29 * local_1f8 + fVar27 * fVar31;
              local_228 = local_228 + 1;
              pfVar6 = pfVar6 + 1;
              local_244 = local_244 + -1;
              pfVar7 = local_22c;
            } while (local_244 != 0);
            uVar11 = *puVar23;
            uVar1 = *local_20c;
            if (uVar11 < uVar1) {
              fVar27 = (float)(int)uVar1;
              if ((int)uVar1 < 0) {
                fVar27 = fVar27 + 4.2949673e+09;
              }
              fVar27 = fVar25 - fVar27;
            }
            else {
              fVar27 = (float)(int)(uVar11 - uVar1);
              if ((int)(uVar11 - uVar1) < 0) {
                fVar27 = fVar27 + 4.2949673e+09;
              }
            }
            uVar1 = *puVar5;
            uVar18 = uVar1;
            if (uVar11 <= uVar1) {
              uVar18 = uVar1 - uVar11;
            }
            fVar26 = (float)(int)uVar18;
            if ((int)uVar18 < 0) {
              fVar26 = fVar26 + 4.2949673e+09;
            }
            bVar16 = *(byte *)(iVar13 + 0x49) & 3;
            if ((*(byte *)(iVar13 + 0x49) & 3) == 0) {
              fVar27 = ((pfVar21[3] - *(float *)(iVar20 + 0xc)) / (fVar26 + fVar27)) * fVar26;
            }
            else if (bVar16 == 1) {
              fVar27 = pfVar21[3] - *(float *)(iVar13 + 0xc);
            }
            else {
              fVar27 = fVar28;
              if (bVar16 == 3) {
                fVar27 = *(float *)(iVar13 + 0x44) * fVar26;
              }
            }
            if (uVar1 < uVar11) {
              fVar26 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar26 = fVar26 + 4.2949673e+09;
              }
              fVar26 = fVar25 - fVar26;
            }
            else {
              fVar26 = (float)(int)(uVar1 - uVar11);
              if ((int)(uVar1 - uVar11) < 0) {
                fVar26 = fVar26 + 4.2949673e+09;
              }
            }
            uVar11 = *local_204;
            if (uVar1 <= uVar11) {
              uVar11 = uVar11 - uVar1;
            }
            bVar16 = *(byte *)(pfVar21 + 0x12) & 3;
            if ((*(byte *)(pfVar21 + 0x12) & 3) == 0) {
              fVar29 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar29 = fVar29 + 4.2949673e+09;
              }
              fVar29 = ((*(float *)(iVar9 + 0xc) - *(float *)(iVar13 + 0xc)) / (fVar29 + fVar26)) *
                       fVar26;
            }
            else if (bVar16 == 1) {
              fVar29 = pfVar21[3] - *(float *)(iVar13 + 0xc);
            }
            else {
              fVar29 = fVar28;
              if (bVar16 == 3) {
                fVar29 = pfVar21[0x10] * fVar26;
              }
            }
            fVar30 = pfVar21[3] * fVar30 + *(float *)(iVar13 + 0xc) * fVar32 + fVar29 * local_1f8 +
                     fVar27 * fVar31;
            if ((0.0 < fVar30) && (fVar28 = fVar30, 1.0 < fVar30)) {
              fVar28 = 1.0;
            }
            param_4[8] = (uint)fVar28;
            iVar22 = local_218;
            iVar9 = param_3;
            fVar30 = local_1b0;
          }
          else if (uVar11 == 2) {
            iVar9 = *(int *)(iVar9 + 0xd8);
            uVar11 = puVar14[3];
            uVar1 = puVar14[2];
            iVar20 = uVar11 * iVar22 + iVar9;
            local_1c4 = *(float *)(iVar20 + uVar1);
            pfVar21 = (float *)(iVar20 + uVar1);
            pfVar7 = (float *)(uVar11 * local_208 + iVar9 + uVar1);
            local_1c0 = pfVar21[1];
            local_1bc = pfVar21[2];
            iVar20 = uVar11 * param_2 + iVar9;
            local_1d0 = *(float *)(iVar20 + 4 + uVar1);
            local_1cc = *(float *)(iVar20 + 8 + uVar1);
            local_1c8 = *(float *)(iVar20 + 0xc + uVar1);
            pfVar24 = (float *)(iVar20 + uVar1);
            local_1b8 = pfVar21[3];
            bVar16 = *(byte *)((int)pfVar21 + 0x1d) & 3;
            pfVar6 = (float *)(uVar11 * local_210 + iVar9 + uVar1);
            local_1d4 = *pfVar24;
            if (bVar16 == 1) {
              pfVar8 = (float *)FUN_0099cc70(local_60,&local_1c4,&local_1d4,-1.0);
              local_1e4 = *pfVar8;
              local_1e0 = pfVar8[1];
              local_1dc = pfVar8[2];
              local_1d8 = pfVar8[3];
            }
            else {
              local_1e4 = local_1d4;
              local_1e0 = local_1d0;
              local_1dc = local_1cc;
              local_1d8 = local_1c8;
              if (bVar16 != 2) {
                local_1e4 = *pfVar6;
                local_1e0 = pfVar6[1];
                local_1dc = pfVar6[2];
                local_1d8 = pfVar6[3];
              }
            }
            if ((*(byte *)(pfVar24 + 7) & 3) == 1) {
              pfVar8 = (float *)FUN_0099cc70(local_80,&local_1d4,&local_1c4,-1.0);
              local_1f4 = *pfVar8;
              local_1f0 = pfVar8[1];
              local_1ec = pfVar8[2];
              local_1e8 = pfVar8[3];
            }
            else if ((*(byte *)(pfVar24 + 7) & 3) == 2) {
              local_1f4 = *pfVar21;
              local_1f0 = pfVar21[1];
              local_1ec = pfVar21[2];
              local_1e8 = pfVar21[3];
            }
            else {
              local_1f4 = *pfVar7;
              local_1f0 = pfVar7[1];
              local_1ec = pfVar7[2];
              local_1e8 = pfVar7[3];
            }
            if (DAT_015504f8 == 0) {
              local_214 = fVar3 + 1.0;
              FUN_0099cc70(local_a0,&local_1e4,&local_1c4,local_214);
              FUN_0099cc70(local_d0,&local_1c4,&local_1d4,fVar3);
              FUN_0099cc70(local_c0,&local_1d4,&local_1f4,fVar3 - 1.0);
              FUN_0099cc70(local_90,local_a0,local_d0,local_214 * 0.5);
              FUN_0099cc70(local_b0,local_d0,local_c0,fVar3 * 0.5);
              puVar14 = (uint *)FUN_0099cc70(local_10,local_90,local_b0,fVar3);
            }
            else {
              local_214 = fVar3 + 1.0;
              FUN_0099cc70(&local_f0,&local_1e4,&local_1c4,local_214);
              local_160 = local_1d4 * fVar3;
              local_15c = local_1d0 * fVar3;
              local_198 = 1.0 - fVar3;
              local_158 = local_1cc * fVar3;
              local_154 = local_1c8 * fVar3;
              local_170 = local_1c4 * local_198;
              local_16c = local_1c0 * local_198;
              pfVar33 = (float *)0x0;
              local_168 = local_1bc * local_198;
              local_164 = local_1b8 * local_198;
              pfVar8 = (float *)FUN_0099cba0(local_20,&local_170,&local_160);
              FUN_0099cae0(&local_1ac,pfVar8,pfVar33);
              FUN_0099cc70(&local_130,&local_1d4,&local_1f4,fVar3 - 1.0);
              local_104 = local_214 * 0.5;
              local_150 = local_1ac * local_104;
              local_14c = local_1a8 * local_104;
              local_148 = local_1a4 * local_104;
              local_144 = local_1a0 * local_104;
              local_104 = 1.0 - local_104;
              local_110 = local_f0 * local_104;
              local_10c = local_ec * local_104;
              pfVar33 = (float *)0x0;
              local_108 = local_e8 * local_104;
              local_104 = local_e4 * local_104;
              pfVar8 = (float *)FUN_0099cba0(local_40,&local_110,&local_150);
              FUN_0099cae0(&local_120,pfVar8,pfVar33);
              local_174 = fVar3 * 0.5;
              local_180 = local_130 * local_174;
              local_17c = local_12c * local_174;
              local_178 = local_128 * local_174;
              local_184 = 1.0 - local_174;
              local_174 = local_124 * local_174;
              local_190 = local_1ac * local_184;
              local_18c = local_1a8 * local_184;
              pfVar33 = (float *)0x0;
              local_188 = local_1a4 * local_184;
              local_184 = local_1a0 * local_184;
              pfVar8 = (float *)FUN_0099cba0(local_70,&local_190,&local_180);
              FUN_0099cae0(&local_140,pfVar8,pfVar33);
              local_100 = local_140 * fVar3;
              local_fc = local_13c * fVar3;
              local_f8 = local_138 * fVar3;
              local_f4 = local_134 * fVar3;
              local_e0 = local_120 * local_198;
              local_dc = local_11c * local_198;
              pfVar33 = (float *)0x0;
              local_d8 = local_118 * local_198;
              local_d4 = local_114 * local_198;
              pfVar8 = (float *)FUN_0099cba0(local_50,&local_e0,&local_100);
              puVar14 = (uint *)FUN_0099cae0(local_30,pfVar8,pfVar33);
            }
            param_4[0x19] = *puVar14;
            param_4[0x1a] = puVar14[1];
            param_4[0x1b] = puVar14[2];
            param_4[0x1c] = puVar14[3];
            uVar11 = *puVar23;
            uVar1 = *local_20c;
            if (uVar11 < uVar1) {
              fVar25 = (float)(int)uVar1;
              if ((int)uVar1 < 0) {
                fVar25 = fVar25 + 4.2949673e+09;
              }
              local_238 = (float *)ghidra_f2p((local_200 - fVar25));
            }
            else {
              local_238 = (float *)ghidra_f2p((float)(int)(uVar11 - uVar1));
              if ((int)(uVar11 - uVar1) < 0) {
                local_238 = (float *)ghidra_f2p((ghidra_p2f((void *)(local_238)) + 4.2949673e+09));
              }
            }
            uVar1 = *puVar5;
            uVar18 = uVar1;
            if (uVar11 <= uVar1) {
              uVar18 = uVar1 - uVar11;
            }
            fVar25 = (float)(int)uVar18;
            if ((int)uVar18 < 0) {
              fVar25 = fVar25 + 4.2949673e+09;
            }
            bVar16 = *(byte *)((int)pfVar21 + 0x5d) & 3;
            if ((*(byte *)((int)pfVar21 + 0x5d) & 3) == 0) {
              fVar25 = ((pfVar24[4] - pfVar6[4]) / (fVar25 + ghidra_p2f((void *)(local_238)))) * fVar25;
            }
            else if (bVar16 == 1) {
              fVar25 = pfVar24[4] - pfVar21[4];
            }
            else if (bVar16 == 3) {
              fVar25 = pfVar21[0x16] * fVar25;
            }
            else {
              fVar25 = 0.0;
            }
            if (uVar1 < uVar11) {
              fVar31 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar31 = fVar31 + 4.2949673e+09;
              }
              fVar31 = local_200 - fVar31;
            }
            else {
              fVar31 = (float)(int)(uVar1 - uVar11);
              if ((int)(uVar1 - uVar11) < 0) {
                fVar31 = fVar31 + 4.2949673e+09;
              }
            }
            uVar11 = *local_204;
            if (uVar1 <= uVar11) {
              uVar11 = uVar11 - uVar1;
            }
            bVar16 = *(byte *)(pfVar24 + 0x17) & 3;
            if ((*(byte *)(pfVar24 + 0x17) & 3) == 0) {
              fVar32 = (float)(int)uVar11;
              if ((int)uVar11 < 0) {
                fVar32 = fVar32 + 4.2949673e+09;
              }
              fVar31 = ((pfVar7[4] - pfVar21[4]) / (fVar32 + fVar31)) * fVar31;
            }
            else if (bVar16 == 1) {
              fVar31 = pfVar24[4] - pfVar21[4];
            }
            else if (bVar16 == 3) {
              fVar31 = pfVar24[0x15] * fVar31;
            }
            else {
              fVar31 = 0.0;
            }
            fVar28 = pfVar24[4] * local_1b0 + pfVar21[4] * local_19c + fVar31 * local_1f8 +
                     fVar25 * local_194;
            iVar9 = param_3;
            iVar22 = local_218;
            fVar31 = local_194;
            fVar32 = local_19c;
            fVar30 = local_1b0;
            fVar25 = local_200;
            if (0.0 < fVar28) {
              if (1.0 < fVar28) {
                fVar28 = 1.0;
              }
              param_4[0x1d] = (uint)fVar28;
            }
            else {
              param_4[0x1d] = 0;
            }
          }
          else if (uVar11 == 3) {
            iVar20 = *(int *)(iVar9 + 0xd8);
            uVar11 = puVar14[3];
            uVar1 = puVar14[2];
            iVar15 = uVar11 * iVar22 + iVar20 + uVar1;
            pfVar6 = (float *)(uVar11 * param_2 + iVar20 + uVar1);
            iVar13 = uVar11 * local_208 + iVar20 + uVar1;
            pfVar7 = (float *)(iVar15 + 0xc);
            iVar19 = iVar13 - (int)pfVar6;
            iVar15 = iVar15 - (int)pfVar6;
            local_238 = pfVar6 + 2;
            iVar12 = *(int *)(&DAT_01446cb0 + puVar14[4] * 0x20) - (int)pfVar6;
            local_24c = 2;
            do {
              uVar18 = *puVar23;
              uVar2 = *local_20c;
              if (uVar18 < uVar2) {
                fVar27 = (float)(int)uVar2;
                if ((int)uVar2 < 0) {
                  fVar27 = fVar27 + 4.2949673e+09;
                }
                fVar27 = fVar25 - fVar27;
              }
              else {
                fVar27 = (float)(int)(uVar18 - uVar2);
                if ((int)(uVar18 - uVar2) < 0) {
                  fVar27 = fVar27 + 4.2949673e+09;
                }
              }
              uVar2 = *puVar5;
              uVar17 = uVar2;
              if (uVar18 <= uVar2) {
                uVar17 = uVar2 - uVar18;
              }
              fVar26 = (float)(int)uVar17;
              if ((int)uVar17 < 0) {
                fVar26 = fVar26 + 4.2949673e+09;
              }
              bVar16 = *(byte *)((int)pfVar7 + 5) & 3;
              if ((*(byte *)((int)pfVar7 + 5) & 3) == 0) {
                fVar27 = ((*pfVar6 -
                          *(float *)(((uVar11 * local_210 + iVar20 + uVar1) - iVar13) + iVar19 +
                                    (int)pfVar6)) / (fVar26 + fVar27)) * fVar26;
              }
              else if (bVar16 == 1) {
                fVar27 = *pfVar6 - *(float *)(iVar15 + (int)pfVar6);
              }
              else {
                fVar27 = fVar28;
                if (bVar16 == 3) {
                  fVar27 = *pfVar7 * fVar26;
                }
              }
              if (uVar2 < uVar18) {
                fVar26 = (float)(int)uVar18;
                if ((int)uVar18 < 0) {
                  fVar26 = fVar26 + 4.2949673e+09;
                }
                fVar26 = fVar25 - fVar26;
              }
              else {
                fVar26 = (float)(int)(uVar2 - uVar18);
                if ((int)(uVar2 - uVar18) < 0) {
                  fVar26 = fVar26 + 4.2949673e+09;
                }
              }
              uVar18 = *local_204;
              if (uVar2 <= uVar18) {
                uVar18 = uVar18 - uVar2;
              }
              bVar16 = *(byte *)(local_238 + 2) & 3;
              if ((*(byte *)(local_238 + 2) & 3) == 0) {
                fVar29 = (float)(int)uVar18;
                if ((int)uVar18 < 0) {
                  fVar29 = fVar29 + 4.2949673e+09;
                }
                fVar29 = ((*(float *)(iVar19 + (int)pfVar6) - *(float *)(iVar15 + (int)pfVar6)) /
                         (fVar29 + fVar26)) * fVar26;
              }
              else if (bVar16 == 1) {
                fVar29 = *pfVar6 - *(float *)(iVar15 + (int)pfVar6);
              }
              else {
                fVar29 = fVar28;
                if (bVar16 == 3) {
                  fVar29 = *local_238 * fVar26;
                }
              }
              fVar26 = *(float *)(iVar15 + (int)pfVar6) * fVar32 + *pfVar6 * fVar30 +
                       fVar29 * local_1f8 + fVar27 * fVar31;
              fVar27 = fVar26;
              if ((((*puVar14 & 0x20) == 0) && (fVar27 = fVar28, 0.0 < fVar26)) &&
                 (fVar27 = fVar26, 1.0 < fVar26)) {
                fVar27 = 1.0;
              }
              *(float *)((int)param_4 + iVar12 + (int)pfVar6) = fVar27;
              local_238 = local_238 + 4;
              pfVar7 = pfVar7 + 4;
              pfVar6 = pfVar6 + 1;
              local_24c = local_24c + -1;
              iVar22 = local_218;
              iVar9 = param_3;
            } while (local_24c != 0);
          }
        }
        local_1b4 = local_1b4 + 1;
      } while (local_1b4 < local_1fc);
    }
    *param_4 = *puVar23;
    param_4[1] = puVar23[1];
    param_4[2] = puVar23[2];
    param_4[3] = puVar23[3];
    param_4[4] = puVar23[4];
  }
  fVar25 = (float)(int)*puVar23;
  if ((int)*puVar23 < 0) {
    fVar25 = fVar25 + 4.2949673e+09;
  }
  uVar10 = (uint3)((uint)param_5 >> 8);
  if (param_1 != fVar25) {
    fVar25 = (float)(int)*puVar5;
    if ((int)*puVar5 < 0) {
      fVar25 = fVar25 + 4.2949673e+09;
    }
    if (param_1 != fVar25) {
      if (param_5 != (int *)0x0) {
        *param_5 = -1;
      }
      return (uint)uVar10 << 8;
    }
    if (param_5 != (int *)0x0) {
      *param_5 = param_2;
    }
    return CONCAT31(uVar10,1);
  }
  if (param_5 != (int *)0x0) {
    *param_5 = iVar22;
  }
  return CONCAT31(uVar10,1);
}
#undef local_24c
#undef local_244
#undef local_238
#undef local_22c
#undef local_228
#undef local_224
#undef local_218
#undef local_214
#undef local_210
#undef local_20c
#undef local_208
#undef local_204
#undef local_200
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_1ec
#undef local_1e8
#undef local_1e4
#undef local_1e0
#undef local_1dc
#undef local_1d8
#undef local_1d4
#undef local_1d0
#undef local_1cc
#undef local_1c8
#undef local_1c4
#undef local_1c0
#undef local_1bc
#undef local_1b8
#undef local_1b4
#undef local_1b0
#undef local_1ac
#undef local_1a8
#undef local_1a4
#undef local_1a0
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
#undef local_140
#undef local_13c
#undef local_138
#undef local_134
#undef local_130
#undef local_12c
#undef local_128
#undef local_124
#undef local_120
#undef local_11c
#undef local_118
#undef local_114
#undef local_110
#undef local_10c
#undef local_108
#undef local_104
#undef local_100
#undef local_fc
#undef local_f8
#undef local_f4
#undef local_f0
#undef local_ec
#undef local_e8
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d4
#undef local_d0
#undef local_c0
#undef local_b0
#undef local_a0
#undef local_90
#undef local_80
#undef local_70
#undef local_60
#undef local_50
#undef local_40
#undef local_30
#undef local_20
#undef local_10

// FUN_009a0c50 @ 0x009a0c50 (SporeApp(V2).c:903127) [ci_lift, unknown_ret]
undefined4 FUN_009a0c50_ghidra(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 2;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-2];
      puVar3[1] = puVar3[-1];
    }
    puVar3 = *(undefined4 **)((int)this + 4);
    puVar4 = puVar3;
    while (puVar3 = puVar3 + -2, puVar3 != param_1) {
      puVar4[-2] = puVar3[-2];
      puVar4[-1] = puVar3[-1];
      puVar4 = puVar4 + -2;
    }
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 8;
    return GHIDRA_UNKNOWN_RET;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 3;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_009a0cfa;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 * 8,"EASTL",0);
LAB_009a0cfa: ;
  puVar4 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
  }
  uVar5 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar4 + 2);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar3;
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 2;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a0d60 @ 0x009a0d60 (SporeApp(V2).c:903188) [code_label, vcall_this]
undefined1 FUN_009a0d60(undefined4 *param_1, int param_2_, int *param_3)
{
  char param_2 = (char)param_2_;
  extern uint LAB_009a0dce();
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  undefined1 uVar7;
  
  puVar4 = FUN_0099f110(param_1,param_2);
  if (((puVar4 != (undefined4 *)0x0) && (puVar4[1] != 0)) && (uVar1 = puVar4[0x53], uVar1 != 0)) {
    iVar5 = puVar4[0x54];
    uVar6 = 0;
    if (uVar1 != 0) {
      do {
        iVar2 = *(int *)((int)puVar4 + uVar6 * 4 + iVar5);
        iVar3 = *(int *)(iVar2 + (int)puVar4);
        if (iVar3 <= -(int)puVar4) goto LAB_009a0dce;
        uVar6 = uVar6 + 1;
        *(int *)(iVar2 + (int)puVar4) = iVar3 + -(int)puVar4;
      } while (uVar6 < uVar1);
    }
    iVar5 = (**(code **)(*param_3 + 0xc))((void *)(param_3), puVar4,puVar4[1]);
    if (iVar5 == puVar4[1]) {
      uVar7 = 1;
      goto LAB_009a0dd0;
    }
  }
LAB_009a0dce: ;
  uVar7 = 0;
LAB_009a0dd0: ;
  if (puVar4 != (undefined4 *)0x0) {
    FUN_00f47380((int)puVar4);
  }
  return uVar7;
}

// FUN_009a0df0 @ 0x009a0df0 (SporeApp(V2).c:903229)
void FUN_009a0df0(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  *param_1 = 0;
  _Src = (void *)param_1[0x78];
  _Dst = (void *)param_1[0x77];
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0x3f800000;
  memcpy(_Dst,_Src,0);
  param_1[0x78] = param_1[0x78] + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_009a0e70 @ 0x009a0e70 (SporeApp(V2).c:903252)
void FUN_009a0e70(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 2;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      return;
    }
  }
  else {
    FUN_009a0c50(this,puVar1,param_1);
  }
  return;
}

// FUN_009a0eb0 @ 0x009a0eb0 (SporeApp(V2).c:903274) [ci_lift, regvars]
void FUN_009a0eb0_ghidra(undefined4 param_1, undefined4 *param_2)
{
  void *this;
  undefined4 *puVar1;
  int in_EAX;
  
  if ((*(byte *)((int)param_2 + 0xf) & 1) == 0) {
    if (*(char *)(param_2 + 3) == '\0') {
      *(int *)(in_EAX + 0x10) = *(int *)(in_EAX + 0x10) + 1;
    }
  }
  else {
    *(int *)(in_EAX + 0xc) = *(int *)(in_EAX + 0xc) + 1;
  }
  if (*(char *)((int)param_2 + 0xe) != -1) {
    *(int *)(in_EAX + 0x14) = *(int *)(in_EAX + 0x14) + 1;
  }
  this = *(void **)(in_EAX + 8);
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_2;
      puVar1[1] = param_2[1];
      puVar1[2] = param_2[2];
      puVar1[3] = param_2[3];
      return;
    }
  }
  else {
    DoInsertValue_1c2fd0(this,puVar1,param_2);
  }
  return;
}

// FUN_009a1250 @ 0x009a1250 (SporeApp(V2).c:903483) [ci_lift, frame, regvars]
void FUN_009a1250_ghidra(undefined4 param_1)
{
  GHIDRA_FRAME(0x428);
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int unaff_EDI;
#define local_428 GHIDRA_FVAR(uint, 0x428)
#define local_424 GHIDRA_FVAR(uint, 0x424)
#define local_420 GHIDRA_FVAR(uint, 0x420)
#define local_41c GHIDRA_FVAR(uint *, 0x41c)
#define local_418 GHIDRA_FVAR(undefined8, 0x418)
#define local_410 GHIDRA_FVAR(uint, 0x410)
#define local_40c GHIDRA_FVAR(uint, 0x40c)
#define local_408 GHIDRA_FVAR(uint, 0x408)
#define local_404 GHIDRA_FVAR(uint, 0x404)
#define local_400 GHIDRA_FVAR(uint, 0x400)
#define local_3fc GHIDRA_FVAR(uint, 0x3fc)
#define local_3f8 GHIDRA_FARR(undefined1, [1016], 0x3f8)
  
  memset((void *)(*(int *)(unaff_EDI + 0x214) + 0x18),0xff,0x8f7);
  iVar3 = *(int *)(unaff_EDI + 0x200);
  local_418 = __allshl((byte)iVar3,0);
  *(int *)(unaff_EDI + 0x200) = iVar3 + 1;
  local_420 = 0;
  if (*(int *)(unaff_EDI + 0xc18) != 0) {
    local_41c = (uint *)(unaff_EDI + 0x218);
    do {
      uVar2 = local_41c[1];
      if (uVar2 != 0xffffffff) {
        local_410 = *local_41c;
        local_404 = local_41c[2];
        local_408 = *(uint *)(*(int *)(unaff_EDI + 0xc1c) + 0x144);
        local_424 = 0;
        local_400 = uVar2;
        if (local_408 != 0) {
          do {
            uVar4 = local_424;
            iVar3 = *(int *)(*(int *)(*(int *)(unaff_EDI + 0xc1c) + 0x148) + local_424 * 4);
            if (((*(byte *)(iVar3 + 0xac) & 1) != 0) && (*(byte *)(iVar3 + 0xaf) == local_410)) {
              local_428 = 1;
              local_3fc = uVar2;
              memset(local_3f8,0,0x3f8);
              FUN_009b1d80((int)&local_3fc,&local_428,*(int *)(unaff_EDI + 0xc20),
                           (uint *)(uVar2 * 0x468 + *(int *)(*(int *)(unaff_EDI + 0xc20) + 900)),
                           (uint *)(iVar3 + 0x8c));
              FUN_0099c7b0(param_1,uVar4,param_1);
              uVar5 = 0;
              if (local_428 != 0) {
                do {
                  uVar2 = *(uint *)(unaff_EDI + 0x20c);
                  local_40c = *(uint *)(local_3f8 + uVar5 * 4 + -4);
                  if (uVar2 < *(uint *)(unaff_EDI + 0x210)) {
                    iVar3 = uVar2 << 4;
                    do {
                      puVar1 = (uint *)(**(int **)(unaff_EDI + 0x208) + iVar3);
                      if (*(byte *)(**(int **)(unaff_EDI + 0x208) + 0xc + iVar3) == local_40c) {
                        *puVar1 = *puVar1 & ~(uint)local_418;
                        puVar1[1] = puVar1[1] & ~GHIDRA_PART(uint, local_418, 4);
                      }
                      uVar2 = uVar2 + 1;
                      iVar3 = iVar3 + 0x10;
                      uVar4 = local_424;
                    } while (uVar2 < *(uint *)(unaff_EDI + 0x210));
                  }
                  FUN_009a0f10(*(void **)(unaff_EDI + 0x214),local_404,local_40c,(byte)uVar4,
                               local_410,(uint)local_418,GHIDRA_PART(uint, local_418, 4));
                  uVar5 = uVar5 + 1;
                  uVar2 = local_400;
                } while (uVar5 < local_428);
              }
            }
            local_424 = uVar4 + 1;
          } while (local_424 < local_408);
        }
      }
      local_420 = local_420 + 1;
      local_41c = local_41c + 10;
    } while (local_420 < *(uint *)(unaff_EDI + 0xc18));
  }
  return;
}
#undef local_428
#undef local_424
#undef local_420
#undef local_41c
#undef local_418
#undef local_410
#undef local_40c
#undef local_408
#undef local_404
#undef local_400
#undef local_3fc
#undef local_3f8

// FUN_009a1470 @ 0x009a1470 (SporeApp(V2).c:903570) [ci_lift]
void FUN_009a1470_ghidra(void *this, uint param_1, undefined4 param_2)
{
  uint uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  
  uVar1 = param_1;
  iVar4 = param_1 * 0x28;
  iVar2 = param_1 * 0x28;
  param_1 = 0;
  uVar5 = *(int *)((int)this + iVar4 + 0x230) - *(int *)((int)this + iVar2 + 0x22c) >> 2;
  do {
    if (uVar5 == 0) {
      iVar4 = -1;
    }
    else {
      iVar4 = *(int *)(*(int *)((int)this + uVar1 * 0x28 + 0x22c) + param_1 * 4);
    }
    iVar2 = uVar1 - 1;
    if (-1 < iVar2) {
      piVar3 = (int *)((int)this + iVar2 * 0x28 + 0x21c);
      do {
        if (*piVar3 == iVar4) {
          iVar4 = -1;
          break;
        }
        iVar2 = iVar2 + -1;
        piVar3 = piVar3 + -10;
      } while (-1 < iVar2);
    }
    *(int *)((int)this + uVar1 * 0x28 + 0x21c) = iVar4;
    if ((*(int *)((int)this + uVar1 * 0x28 + 0x224) == 0) || (iVar4 != -1)) {
      if (uVar1 == *(int *)((int)this + 0xc18) - 1U) {
        FUN_009a1250(param_2);
      }
      else {
        FUN_009a1470(this,uVar1 + 1,param_2);
      }
    }
    param_1 = param_1 + 1;
    if (uVar5 <= param_1) {
      return;
    }
  } while( true );
}

// FUN_009a1530 @ 0x009a1530 (SporeApp(V2).c:903621)
undefined4 * FUN_009a1530(undefined4 *param_1)
{
  FUN_0099ece0(param_1 + 1);
  param_1[0x72] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x75] = 0;
  param_1[0x74] = 0;
  param_1[0x73] = 0;
  param_1[0x76] = 0x3f800000;
  param_1[0x77] = 0;
  param_1[0x78] = 0;
  param_1[0x79] = 0;
  FUN_009a0df0(param_1);
  return param_1;
}

// FUN_009a1770 @ 0x009a1770 (SporeApp(V2).c:903744) [frame]
void FUN_009a1770(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
#define local_8 GHIDRA_FARR(undefined2, [2], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = *(int *)this;
  if ((uint)((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3) < param_1) {
    local_8[0] = 0xffff;
    local_4 = 0xffffffff;
    FUN_00abb660(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - iVar1 >> 3),(undefined4 *)local_8
                );
    return;
  }
  erase_0a5f80(this,(undefined4 *)(iVar1 + param_1 * 8),*(undefined4 **)((int)this + 4));
  return;
}
#undef local_8
#undef local_4

// FUN_009a17d0 @ 0x009a17d0 (SporeApp(V2).c:903766)
undefined4 * FUN_009a17d0(void *this, undefined4 *param_1)
{
  void *pvVar1;
  int iVar2;
  undefined4 *puVar3;
  size_t _Size;
  undefined4 *puVar4;
  
  *(undefined4 *)this = *param_1;
  iVar2 = 0x6e;
  puVar3 = param_1;
  puVar4 = this;
  while( true ) {
    puVar4 = puVar4 + 1;
    puVar3 = puVar3 + 1;
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    *puVar4 = *puVar3;
  }
  *(undefined4 *)((int)this + 0x1bc) = param_1[0x6f];
  *(undefined4 *)((int)this + 0x1c0) = param_1[0x70];
  *(undefined4 *)((int)this + 0x1c4) = param_1[0x71];
  *(undefined4 *)((int)this + 0x1c8) = param_1[0x72];
  *(undefined4 *)((int)this + 0x1cc) = param_1[0x73];
  *(undefined4 *)((int)this + 0x1d0) = param_1[0x74];
  *(undefined4 *)((int)this + 0x1d4) = param_1[0x75];
  *(undefined4 *)((int)this + 0x1d8) = param_1[0x76];
  FUN_00a69430((undefined4 *)((int)this + 0x1dc),(int)(param_1[0x78] - param_1[0x77]) >> 2);
  _Size = param_1[0x78] - (int)param_1[0x77];
  pvVar1 = memcpy(*(void **)((int)this + 0x1dc),(void *)param_1[0x77],_Size);
  *(void **)((int)this + 0x1e0) = (void *)((int)pvVar1 + ((int)_Size >> 2) * 4);
  return this;
}

// SlotObj_CopyAssign @ 0x009a18a0 (SporeApp(V2).c:903803)
undefined4 * SlotObj_CopyAssign(void *this, undefined4 *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined4 *)this = *param_1;
  iVar1 = 0x6e;
  puVar2 = param_1;
  puVar3 = this;
  while( true ) {
    puVar3 = puVar3 + 1;
    puVar2 = puVar2 + 1;
    if (iVar1 == 0) break;
    iVar1 = iVar1 + -1;
    *puVar3 = *puVar2;
  }
  *(undefined4 *)((int)this + 0x1bc) = param_1[0x6f];
  *(undefined4 *)((int)this + 0x1c0) = param_1[0x70];
  *(undefined4 *)((int)this + 0x1c4) = param_1[0x71];
  *(undefined4 *)((int)this + 0x1c8) = param_1[0x72];
  *(undefined4 *)((int)this + 0x1cc) = param_1[0x73];
  *(undefined4 *)((int)this + 0x1d0) = param_1[0x74];
  *(undefined4 *)((int)this + 0x1d4) = param_1[0x75];
  *(undefined4 *)((int)this + 0x1d8) = param_1[0x76];
  FUN_0050d4e0((void *)((int)this + 0x1dc),param_1 + 0x77);
  return this;
}

// FUN_009a1920 @ 0x009a1920 (SporeApp(V2).c:903835)
void * FUN_009a1920(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_009a17d0(param_3,param_1);
    }
    param_1 = param_1 + 0x7c;
    param_3 = (void *)((int)param_3 + 0x1f0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009a1960 @ 0x009a1960 (SporeApp(V2).c:903853)
int FUN_009a1960(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = param_1 + 0x72;
    do {
      *param_1 = 0;
      _Src = (void *)puVar2[6];
      _Dst = (void *)puVar2[5];
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0x3f800000;
      memcpy(_Dst,_Src,0);
      puVar2[6] = puVar2[6] + ((int)_Src - (int)_Dst >> 2) * -4;
      iVar1 = puVar2[5];
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      param_3 = param_3 + 0x1f0;
      param_1 = param_1 + 0x7c;
      puVar2 = puVar2 + 0x7c;
    } while (param_1 != param_2);
  }
  return param_3;
}

// FUN_009a1a20 @ 0x009a1a20 (SporeApp(V2).c:903890)
void * FUN_009a1a20(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_2 == param_1) {
    return param_3;
  }
  do {
    param_2 = param_2 + -0x7c;
    param_3 = (void *)((int)param_3 + -0x1f0);
    SlotObj_CopyAssign(param_3,param_2);
  } while (param_2 != param_1);
  return param_3;
}

// FUN_009a1a60 @ 0x009a1a60 (SporeApp(V2).c:903906) [ci_lift, regvars]
int FUN_009a1a60_ghidra(undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  uint uVar3;
  void *unaff_ESI;
  
  if (*(int *)((int)unaff_ESI + 0xc18) == 0) {
    return 1;
  }
  FUN_0099d1f0(unaff_ESI,0);
  uVar3 = 0;
  if (*(uint *)((int)unaff_ESI + 0xc18) != 0) {
    piVar2 = (int *)((int)unaff_ESI + 0x228);
    do {
      if ((piVar2[-1] == 0) && (*piVar2 != 0)) {
        return 0;
      }
      uVar3 = uVar3 + 1;
      piVar2 = piVar2 + 10;
    } while (uVar3 < *(uint *)((int)unaff_ESI + 0xc18));
  }
  iVar1 = *(int *)((int)unaff_ESI + 0x200);
  FUN_009a1470(unaff_ESI,0,param_1);
  return *(int *)((int)unaff_ESI + 0x200) - iVar1;
}

// FUN_009a1ad0 @ 0x009a1ad0 (SporeApp(V2).c:903936)
void FUN_009a1ad0(uint param_1)
{
  *(undefined1 *)(param_1 + 0xac) = 0;
  FUN_009a1770((void *)(param_1 + 200),0);
  RefreshCreatureEffects(param_1);
  return;
}

// FUN_009a1b00 @ 0x009a1b00 (SporeApp(V2).c:903947)
void FUN_009a1b00(undefined4 *param_1, undefined4 *param_2)
{
  void *_Src;
  void *_Dst;
  int iVar1;
  undefined4 *puVar2;
  
  if (param_1 < param_2) {
    puVar2 = param_1 + 0x72;
    do {
      *param_1 = 0;
      _Src = (void *)puVar2[6];
      _Dst = (void *)puVar2[5];
      puVar2[-2] = 0;
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0x3f800000;
      memcpy(_Dst,_Src,0);
      puVar2[6] = puVar2[6] + ((int)_Src - (int)_Dst >> 2) * -4;
      iVar1 = puVar2[5];
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      param_1 = param_1 + 0x7c;
      puVar2 = puVar2 + 0x7c;
    } while (param_1 < param_2);
  }
  return;
}

// FUN_009a1bb0 @ 0x009a1bb0 (SporeApp(V2).c:903983)
int * FUN_009a1bb0(int *param_1, undefined4 *param_2, undefined4 *param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x7c) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_009a17d0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x1f0;
  }
  return param_1;
}

// FUN_009a1bf0 @ 0x009a1bf0 (SporeApp(V2).c:903998)
void FUN_009a1bf0(void *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_009a17d0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x1f0);
  }
  return;
}

// FUN_009a1c20 @ 0x009a1c20 (SporeApp(V2).c:904012)
void * FUN_009a1c20(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    SlotObj_CopyAssign(param_3,param_1);
    param_1 = param_1 + 0x7c;
    param_3 = (void *)((int)param_3 + 0x1f0);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_009a1d90 @ 0x009a1d90 (SporeApp(V2).c:904080) [code_label]
float10 FUN_009a1d90(int *param_1, double param_2_, int param_3_, int param_4_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  extern uint LAB_009a1e57();
  uint *puVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  float10 fVar5;
  
  piVar3 = param_1;
  if ((*param_1 == 0) || ((char)param_1[0x2b] == '\0')) {
    return (float10)0;
  }
  FUN_009a1770(param_1 + 0x32,0);
  *(double *)(param_1 + 0x2c) = (double)param_2;
  piVar2 = (int *)ghidra_f2p((param_2 / (float)*(double *)(param_1 + 0x2e)));
  if ((float)*(double *)(param_1 + 0x2e) <= param_2) {
    uVar4 = (uint)ROUND(ghidra_p2f((void *)(piVar2)));
    if (ghidra_p2f((void *)(piVar2)) < (float)(int)uVar4) {
      uVar4 = uVar4 - 1;
    }
    if ((uint)param_1[0x31] < uVar4) {
      param_1[0x31] = uVar4;
      if (*(char *)((int)param_1 + 0xad) == '\0') goto LAB_009a1e57;
      *(int *)(*param_1 + 300) = DAT_0166b260;
      DAT_0166b260 = DAT_0166b260 + 1;
      param_1[0x30] = param_1[0x30] + 1;
    }
  }
  if (*(char *)((int)param_1 + 0xad) != '\0') {
    fVar5 = FUN_0099bfe0(ghidra_p2f((void *)(piVar2)));
    piVar2 = (int *)ghidra_f2p((float)fVar5);
  }
LAB_009a1e57: ;
  param_1 = piVar2;
  puVar1 = (uint *)piVar3[2];
  FUN_009a1670(piVar3,(*(float *)(*piVar3 + 0x120) - 1.0) * ghidra_p2f((void *)(param_1)),param_3,param_4,*puVar1,
               puVar1[1],puVar1[2],puVar1[3]);
  return (float10)ghidra_p2f((void *)(param_1));
}

// FUN_009a1eb0 @ 0x009a1eb0 (SporeApp(V2).c:904123)
void FUN_009a1eb0(void *param_1, void *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = (void *)((int)param_1 + 0x1f0)) {
    SlotObj_CopyAssign(param_1,param_3);
  }
  return;
}

// FUN_009a1ee0 @ 0x009a1ee0 (SporeApp(V2).c:904139) [ci_lift, code_label, frame, regvars, stackref]
int FUN_009a1ee0_ghidra(int param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x1dd8);
  extern uint LAB_009a2c3f();
  undefined4 stack0xffffe21c;
  byte bVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  bool bVar8;
  uint3 extraout_var;
  uint3 extraout_var_00;
  uint **ppuVar9;
  uint uVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  uint3 extraout_var_01;
  uint3 uVar16;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar17;
  int extraout_ECX;
  undefined4 *puVar18;
  undefined1 *this;
  byte bVar19;
  byte *pbVar20;
  char *pcVar21;
  uint *puVar22;
  uint *puVar23;
  uint uVar24;
  int **ppiVar25;
  uint uVar26;
  int iVar27;
  undefined4 *puVar28;
  uint *puVar29;
  longlong lVar30;
  longlong lVar31;
#define local_1dd8 GHIDRA_FARR(int, [255], 0x1dd8)
#define local_19dc GHIDRA_FVAR(int, 0x19dc)
#define local_19d8 GHIDRA_FVAR(uint *, 0x19d8)
#define local_19d4 GHIDRA_FVAR(uint *, 0x19d4)
#define local_19d0 GHIDRA_FVAR(uint *, 0x19d0)
#define local_19cc GHIDRA_FVAR(int, 0x19cc)
#define local_19c8 GHIDRA_FVAR(int, 0x19c8)
#define local_19c4 GHIDRA_FARR(undefined1, [3332], 0x19c4)
#define local_cc0 GHIDRA_FARR(uint, [128], 0xcc0)
#define local_ac0 GHIDRA_FVAR(uint, 0xac0)
#define local_abc GHIDRA_FVAR(int, 0xabc)
#define local_ab4 GHIDRA_FVAR(uint, 0xab4)
#define local_ab0 GHIDRA_FVAR(uint, 0xab0)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_9c GHIDRA_FVAR(undefined1 *, 0x9c)
#define local_98 GHIDRA_FVAR(uint *, 0x98)
#define local_94 GHIDRA_FVAR(int *, 0x94)
#define local_90 GHIDRA_FVAR(undefined1 *, 0x90)
#define local_8c GHIDRA_FVAR(uint, 0x8c)
#define local_88 GHIDRA_FVAR(undefined4 *, 0x88)
#define local_84 GHIDRA_FVAR(size_t, 0x84)
#define local_80 GHIDRA_FVAR(undefined4, 0x80)
#define local_7c GHIDRA_FVAR(undefined4, 0x7c)
#define local_78 GHIDRA_FVAR(undefined4, 0x78)
#define local_74 GHIDRA_FVAR(undefined4, 0x74)
#define local_70 GHIDRA_FVAR(undefined4, 0x70)
#define local_6c GHIDRA_FVAR(undefined4, 0x6c)
#define local_68 GHIDRA_FVAR(undefined4, 0x68)
#define local_64 GHIDRA_FVAR(undefined4, 0x64)
#define local_60 GHIDRA_FVAR(undefined1 *, 0x60)
#define local_5c GHIDRA_FVAR(uint, 0x5c)
#define local_58 GHIDRA_FVAR(uint, 0x58)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_50 GHIDRA_FVAR(uint *, 0x50)
#define local_4c GHIDRA_FVAR(uint, 0x4c)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FVAR(uint *, 0x44)
#define local_40 GHIDRA_FVAR(uint, 0x40)
#define local_3c GHIDRA_FVAR(uint, 0x3c)
#define local_38 GHIDRA_FVAR(uint *, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(uint, 0x2c)
#define local_28 GHIDRA_FVAR(uint, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(undefined1 *, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(uint *, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(uint *, 0x10)
#define local_c GHIDRA_FVAR(uint *, 0xc)
#define local_8 GHIDRA_FVAR(uint *, 0x8)
  
  local_8 = (uint *)0x9a1eef;
  param_3[4] = 0;
  FUN_00890490(param_3 + 7,0);
  param_3[5] = 0;
  param_3[6] = 0;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  param_3[3] = 0;
  uVar16 = extraout_var;
  if ((param_2 != (uint *)0x0) &&
     (bVar8 = FUN_0099c710((int)param_2,*(uint *)(param_1 + 0x154),*(uint *)(param_1 + 0x158)),
     uVar16 = extraout_var_00, bVar8)) {
    local_19dc = param_1;
    local_19d8 = param_2;
    local_19d0 = (uint *)0x0;
    local_19cc = 0;
    local_19c8 = 0;
    local_19d4 = param_3 + 7;
    FUN_0099f8b0();
    local_14 = 0;
    local_1c = local_1c & 0xffff0000;
    local_c = (uint *)0x0;
    do {
      local_18 = (uint *)((int)(param_3[8] - param_3[7]) >> 4);
      local_4c = 0;
      local_48 = 0;
      local_24 = local_14;
      memset(local_19c4,0xff,0x8f7);
      local_cc0[0] = 0xffffffff;
      local_cc0[1] = 0;
      local_8 = *(uint **)(param_1 + 0x144);
      puVar22 = (uint *)0x0;
      puVar29 = local_cc0;
      puVar23 = local_cc0 + 2;
      for (iVar17 = 0x7e; iVar17 != 0; iVar17 = iVar17 + -1) {
        *puVar23 = *puVar29;
        puVar29 = puVar29 + 1;
        puVar23 = puVar23 + 1;
      }
      local_abc = 0;
      local_a8 = 0;
      if (local_8 != (uint *)0x0) {
        do {
          iVar17 = *(int *)(*(int *)(param_1 + 0x148) + (int)puVar22 * 4);
          uVar3 = *(ushort *)(iVar17 + 0xac);
          if ((uVar3 & 1) != 0) {
            iVar27 = param_1;
            if ((uVar3 & 4) != 0) {
              lVar30 = __allshl((byte)puVar22,0);
              local_4c = local_4c | (uint)lVar30;
              local_48 = local_48 | (uint)((ulonglong)lVar30 >> 0x20);
              iVar27 = extraout_ECX;
            }
            bVar19 = *(byte *)(iVar17 + 0xaf);
            if (bVar19 == 0) {
              FUN_0099c7b0(iVar27,(int)puVar22,(int)local_c);
              uVar26 = FUN_009b2340(local_1dd8,0xff,(int)param_2,(uint *)(iVar17 + 0x8c),
                                    (int)local_c,'\0');
              if ((uVar26 != 0) && (uVar10 = 0, uVar26 != 0)) {
                do {
                  FUN_009a0f10(&local_19dc,uVar10,local_1dd8[uVar10],(byte)puVar22,0,0xffffffff,
                               0xffffffff);
                  uVar10 = uVar10 + 1;
                } while (uVar10 < uVar26);
              }
            }
            else {
              local_44 = (uint *)(uint)bVar19;
              local_38 = (uint *)0x3f;
              ppuVar9 = &local_38;
              if ((uint *)(uint)bVar19 < (uint *)0x40) {
                ppuVar9 = &local_44;
              }
              puVar29 = *ppuVar9;
              if (local_cc0[(int)puVar29 * 2] == 0xffffffff) {
                local_a8 = local_a8 + 1;
                local_abc = local_abc + 1;
                local_cc0[(int)puVar29 * 2] = (uint)puVar22;
              }
              local_cc0[(int)puVar29 * 2 + 1] = local_cc0[(int)puVar29 * 2 + 1] | uVar3 & 4;
            }
          }
          puVar22 = (uint *)((int)puVar22 + 1);
        } while (puVar22 < local_8);
      }
      puVar29 = local_c;
      puVar23 = param_3 + 7;
      uVar26 = (int)(param_3[8] - param_3[7]) >> 4;
      if (local_abc == 0) {
        lVar30 = __allshl((byte)local_14,0);
        if (local_18 < uVar26) {
          iVar17 = (int)local_18 << 4;
          iVar27 = uVar26 - (int)local_18;
          do {
            uVar26 = *puVar23;
            *(int *)(iVar17 + uVar26) = (int)lVar30;
            *(int *)(iVar17 + 4 + uVar26) = (int)((ulonglong)lVar30 >> 0x20);
            iVar17 = iVar17 + 0x10;
            iVar27 = iVar27 + -1;
          } while (iVar27 != 0);
        }
        local_14 = local_14 + 1;
      }
      else {
        local_ab4 = (uint)local_18;
        local_ac0 = local_14;
        local_8 = (uint *)0x0;
        local_ab0 = uVar26;
        uVar10 = FUN_009a1c60((int)local_cc0,(int)local_c);
        if ((char)uVar10 != '\0') {
          local_8 = (uint *)FUN_009a1a60(puVar29);
        }
        lVar30 = __allshl((byte)local_14,0);
        local_14 = local_14 + (int)local_8;
        local_28 = ~(uint)((ulonglong)(lVar30 + -1) >> 0x20);
        lVar31 = __allshl((byte)local_14,0);
        local_28 = local_28 & (uint)((ulonglong)(lVar31 + -1) >> 0x20);
        if (local_18 < uVar26) {
          iVar17 = (int)local_18 << 4;
          iVar27 = uVar26 - (int)local_18;
          do {
            uVar26 = *puVar23;
            puVar29 = (uint *)(uVar26 + iVar17);
            *puVar29 = *puVar29 & ~(uint)(lVar30 + -1) & (uint)(lVar31 + -1);
            puVar29 = (uint *)(uVar26 + 4 + iVar17);
            *puVar29 = *puVar29 & local_28;
            iVar17 = iVar17 + 0x10;
            iVar27 = iVar27 + -1;
          } while (iVar27 != 0);
        }
      }
      uVar26 = (int)(param_3[8] - *puVar23) >> 4;
      local_10 = local_18;
      local_40 = 0;
      local_3c = 0;
      if (local_18 < uVar26) {
        iVar17 = (int)local_18 << 4;
        local_8 = (uint *)(uVar26 << 4);
        do {
          uVar10 = *puVar23;
          if (*(int *)(uVar10 + iVar17) == 0 && *(int *)(uVar10 + 4 + iVar17) == 0) {
            if ((*(byte *)(uVar10 + 0xf + iVar17) & 1) == 0) {
              if (*(char *)(uVar10 + 0xc + iVar17) == '\0') {
                local_19cc = local_19cc + -1;
              }
            }
            else {
              local_19d0 = (uint *)((int)local_19d0 + -1);
            }
            if (*(char *)(uVar10 + 0xe + iVar17) != -1) {
              local_19c8 = local_19c8 + -1;
            }
            *(undefined4 *)(uVar10 + iVar17) = *(undefined4 *)((uVar10 - 0x10) + (int)local_8);
            *(undefined4 *)(uVar10 + 4 + iVar17) = *(undefined4 *)((uVar10 - 0xc) + (int)local_8);
            *(undefined4 *)(uVar10 + 8 + iVar17) = *(undefined4 *)((uVar10 - 8) + (int)local_8);
            uVar26 = uVar26 - 1;
            *(undefined4 *)(uVar10 + 0xc + iVar17) = *(undefined4 *)((uVar10 - 4) + (int)local_8);
            local_8 = local_8 + -4;
          }
          else {
            lVar30 = __allshl(*(byte *)(uVar10 + 0xd + iVar17),0);
            uVar24 = (uint)((ulonglong)lVar30 >> 0x20);
            uVar10 = (uint)lVar30;
            *param_3 = *param_3 | uVar10;
            param_3[1] = param_3[1] | uVar24;
            local_40 = local_40 | uVar10;
            local_3c = local_3c | uVar24;
            if ((*(uint *)(*puVar23 + 8 + iVar17) & 0xffffff) != 0) {
              param_3[2] = param_3[2] | uVar10;
              param_3[3] = param_3[3] | uVar24;
            }
            local_10 = (uint *)((int)local_10 + 1);
            iVar17 = iVar17 + 0x10;
          }
        } while (local_10 < uVar26);
      }
      puVar14 = (undefined4 *)param_3[8];
      uVar10 = (int)((int)puVar14 - *puVar23) >> 4;
      if (uVar10 < uVar26) {
        local_70 = 0;
        local_6c = 0;
        local_68 = 0;
        local_64 = 0;
        FUN_0088fe00(puVar23,puVar14,uVar26 - uVar10,&local_70);
      }
      else {
        param_3[8] = param_3[8] + ((int)((int)puVar14 - (uVar26 * 0x10 + *puVar23)) >> 4) * -0x10;
      }
      if (((local_40 & local_4c) != local_4c) || ((local_3c & local_48) != local_48)) {
        puVar14 = (undefined4 *)param_3[8];
        puVar11 = (undefined4 *)((int)local_18 * 0x10 + param_3[7]);
        puVar28 = (undefined4 *)(uVar26 * 0x10 + param_3[7]);
        puVar18 = puVar11;
        for (puVar12 = puVar28; puVar12 != puVar14; puVar12 = puVar12 + 4) {
          *puVar18 = *puVar12;
          puVar18[1] = puVar12[1];
          puVar18[2] = puVar12[2];
          puVar18[3] = puVar12[3];
          puVar18 = puVar18 + 4;
        }
        param_3[8] = param_3[8] + ((int)puVar28 - (int)puVar11 >> 4) * -0x10;
        *(undefined1 *)((int)&local_1c + (int)local_c) = 1;
        local_14 = local_24;
      }
      local_c = (uint *)((int)local_c + 1);
    } while (local_c < 2);
    if (((char)local_1c == '\0') || (GHIDRA_PART(uchar, local_1c, 1) == '\0')) {
      local_c = (uint *)((int)(param_3[8] - param_3[7]) >> 4);
      uVar26 = local_14;
      if (local_c == (uint *)0x0) {
        uVar26 = 1;
      }
      param_3[5] = uVar26;
      param_3[6] = local_abc + 1;
      local_38 = local_19d0;
      if (local_19d0 != (uint *)0x0) {
        iVar17 = 0;
        local_8 = local_19d0;
        puVar29 = local_19d0;
        do {
          uVar26 = param_3[7];
          if (((*(byte *)(iVar17 + 0xf + uVar26) & 1) == 0) && (puVar29 < local_c)) {
            pbVar20 = (byte *)((int)puVar29 * 0x10 + 0xf + uVar26);
            do {
              if ((*pbVar20 & 1) != 0) {
                local_34 = *(undefined4 *)(iVar17 + uVar26);
                local_30 = *(undefined4 *)(iVar17 + 4 + uVar26);
                local_2c = *(uint *)(iVar17 + 8 + uVar26);
                local_28 = *(uint *)(iVar17 + 0xc + uVar26);
                iVar27 = (int)puVar29 * 0x10;
                *(undefined4 *)(iVar17 + uVar26) = *(undefined4 *)(iVar27 + uVar26);
                *(undefined4 *)(iVar17 + 4 + uVar26) = *(undefined4 *)(iVar27 + 4 + uVar26);
                *(undefined4 *)(iVar17 + 8 + uVar26) = *(undefined4 *)(iVar27 + 8 + uVar26);
                *(undefined4 *)(iVar17 + 0xc + uVar26) = *(undefined4 *)(iVar27 + 0xc + uVar26);
                puVar14 = (undefined4 *)(param_3[7] + iVar27);
                *puVar14 = local_34;
                puVar14[1] = local_30;
                puVar14[2] = local_2c;
                puVar14[3] = local_28;
                break;
              }
              puVar29 = (uint *)((int)puVar29 + 1);
              pbVar20 = pbVar20 + 0x10;
            } while (puVar29 < local_c);
          }
          iVar17 = iVar17 + 0x10;
          local_8 = (uint *)((int)local_8 + -1);
        } while (local_8 != (uint *)0x0);
      }
      puVar29 = (uint *)(local_19cc + (int)local_19d0);
      local_18 = puVar29;
      if (local_19d0 < puVar29) {
        iVar17 = (int)local_19d0 << 4;
        local_8 = (uint *)((int)puVar29 - (int)local_19d0);
        do {
          uVar26 = param_3[7];
          if ((*(char *)(iVar17 + 0xc + uVar26) != '\0') && (puVar29 < local_c)) {
            pcVar21 = (char *)((int)puVar29 * 0x10 + 0xc + uVar26);
            do {
              if (*pcVar21 == '\0') {
                local_34 = *(undefined4 *)(iVar17 + uVar26);
                local_30 = *(undefined4 *)(iVar17 + 4 + uVar26);
                local_2c = *(uint *)(iVar17 + 8 + uVar26);
                local_28 = *(uint *)(iVar17 + 0xc + uVar26);
                iVar27 = (int)puVar29 * 0x10;
                *(undefined4 *)(iVar17 + uVar26) = *(undefined4 *)(iVar27 + uVar26);
                *(undefined4 *)(iVar17 + 4 + uVar26) = *(undefined4 *)(iVar27 + 4 + uVar26);
                *(undefined4 *)(iVar17 + 8 + uVar26) = *(undefined4 *)(iVar27 + 8 + uVar26);
                *(undefined4 *)(iVar17 + 0xc + uVar26) = *(undefined4 *)(iVar27 + 0xc + uVar26);
                puVar14 = (undefined4 *)(param_3[7] + iVar27);
                *puVar14 = local_34;
                puVar14[1] = local_30;
                puVar14[2] = local_2c;
                puVar14[3] = local_28;
                break;
              }
              puVar29 = (uint *)((int)puVar29 + 1);
              pcVar21 = pcVar21 + 0x10;
            } while (puVar29 < local_c);
          }
          iVar17 = iVar17 + 0x10;
          local_8 = (uint *)((int)local_8 + -1);
        } while (local_8 != (uint *)0x0);
      }
      if (local_19c8 != 0) {
        param_3[4] = param_3[4] | 1;
        uVar26 = (int)(param_2[0xe2] - param_2[0xe1]) / 0x468;
        local_14 = uVar26;
        iVar17 = -uVar26;
        *(uint *)((int)local_1dd8 + iVar17 + -0x10) = uVar26;
        *(undefined4 *)((int)local_1dd8 + iVar17 + -0x14) = 0;
        *(undefined1 **)((int)local_1dd8 + iVar17 + -0x18) = &stack0xffffe21c;
        local_20 = &stack0xffffe21c;
        *(undefined4 *)((int)local_1dd8 + iVar17 + -0x1c) = 0x9a25cd;
        memset(*(void **)((int)local_1dd8 + iVar17 + -0x18),
               *(int *)((int)local_1dd8 + iVar17 + -0x14),
               *(size_t *)((int)local_1dd8 + iVar17 + -0x10));
        if (local_18 < local_c) {
          local_8 = (uint *)((int)local_18 << 4);
          local_24 = (int)local_c - (int)local_18;
          do {
            local_38 = param_3 + 7;
            uVar10 = *local_38;
            bVar19 = *(byte *)(uVar10 + 0xc + (int)local_8);
            local_20[bVar19] = local_20[bVar19] | 1;
            puVar29 = (uint *)(uVar10 + (int)local_8);
            pbVar20 = local_20 + bVar19;
            bVar19 = *(byte *)((int)puVar29 + 0xf);
            if ((bVar19 & 0x20) != 0) {
              *pbVar20 = *pbVar20 | 4;
            }
            bVar1 = *(byte *)((int)puVar29 + 0xe);
            local_1c = CONCAT13(bVar1,(undefined3)local_1c);
            if (bVar1 < uVar26) {
              if ((bVar19 & 0x10) != 0) {
                local_2c = *puVar29;
                puVar23 = (uint *)0x0;
                *(undefined1 *)((int)puVar29 + 0xe) = 0xff;
                if (local_c != (uint *)0x0) {
                  puVar22 = (uint *)*local_38;
                  do {
                    if (((*(byte *)((int)puVar22 + 0xd) == bVar1) &&
                        ((local_2c & *puVar22) == local_2c)) &&
                       ((puVar29[1] & puVar22[1]) == puVar29[1])) {
                      *(char *)((int)puVar29 + 0xe) = (char)puVar22[3];
                      break;
                    }
                    puVar23 = (uint *)((int)puVar23 + 1);
                    puVar22 = puVar22 + 4;
                  } while (puVar23 < local_c);
                  bVar19 = *(byte *)((int)puVar29 + 0xf);
                }
                *(byte *)((int)puVar29 + 0xf) = bVar19 & 0xef;
                uVar26 = local_14;
              }
              bVar19 = *(byte *)((int)puVar29 + 0xe);
              if (bVar19 < uVar26) {
                *pbVar20 = *pbVar20 | 8;
                local_20[bVar19] = local_20[bVar19] | 2;
              }
            }
            local_8 = local_8 + 4;
            local_24 = local_24 - 1;
          } while (local_24 != 0);
        }
        bVar8 = false;
        uVar10 = 0;
        if (uVar26 != 0) {
          do {
            bVar19 = local_20[uVar10];
            if (bVar19 == 2) goto LAB_009a2c3f;
            if ((bVar19 & 1) != 0) {
              if ((bVar19 & 6) == 2) goto LAB_009a2c3f;
              if ((bVar19 & 8) == 0) {
                bVar8 = true;
              }
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 < uVar26);
          if (bVar8) {
            iVar27 = (int)local_18 + -1;
            puVar29 = local_c;
            while( true ) {
              uVar26 = param_3[7];
              iVar13 = iVar27 * 0x10 + 0xc + uVar26;
              do {
                pbVar20 = (byte *)(iVar13 + 0x10);
                iVar13 = iVar13 + 0x10;
                iVar27 = iVar27 + 1;
              } while ((local_20[*pbVar20] & 8) == 0);
              iVar13 = (int)puVar29 * 0x10 + 0xc + uVar26;
              do {
                local_50 = puVar29;
                pbVar20 = (byte *)(iVar13 + -0x10);
                iVar13 = iVar13 + -0x10;
                puVar29 = (uint *)((int)local_50 + -1);
              } while ((local_20[*pbVar20] & 8) != 0);
              if ((int)puVar29 <= iVar27) break;
              puVar14 = (undefined4 *)(iVar27 * 0x10 + uVar26);
              local_34 = *puVar14;
              local_30 = puVar14[1];
              local_2c = puVar14[2];
              local_28 = puVar14[3];
              iVar13 = (int)puVar29 * 0x10;
              *puVar14 = *(undefined4 *)(iVar13 + uVar26);
              puVar14[1] = *(undefined4 *)(iVar13 + 4 + uVar26);
              puVar14[2] = *(undefined4 *)(iVar13 + 8 + uVar26);
              puVar14[3] = *(undefined4 *)(iVar13 + 0xc + uVar26);
              puVar14 = (undefined4 *)(param_3[7] + iVar13);
              *puVar14 = local_34;
              puVar14[1] = local_30;
              puVar14[2] = local_2c;
              puVar14[3] = local_28;
            }
            local_40 = 0;
            local_3c = 0;
            if (local_50 < local_c) {
              local_10 = (uint *)((int)local_50 << 4);
              local_8 = (uint *)((int)local_c - (int)local_50);
              do {
                puVar29 = (uint *)(param_3[7] + (int)local_10);
                uVar26 = *puVar29;
                local_40 = local_40 | uVar26;
                uVar10 = puVar29[1];
                local_3c = local_3c | uVar10;
                uVar24 = uVar26 - 1 & uVar26;
                local_58 = (uVar10 - 1) + (uint)(uVar26 != 0) & uVar10;
                *puVar29 = uVar24 ^ uVar26;
                puVar29[1] = local_58 ^ uVar10;
                if (uVar24 != 0 || local_58 != 0) {
                  do {
                    uVar26 = uVar24 & uVar24 - 1;
                    uVar10 = local_58 & (local_58 - 1) + (uint)(uVar24 != 0);
                    local_2c = uVar26 ^ uVar24;
                    local_28 = uVar10 ^ local_58;
                    puVar23 = (uint *)param_3[8];
                    if (puVar23 < (uint *)param_3[9]) {
                      param_3[8] = (uint)(puVar23 + 4);
                      if (puVar23 != (uint *)0x0) {
                        *puVar23 = *puVar29;
                        puVar23[1] = puVar29[1];
                        puVar23[2] = puVar29[2];
                        puVar23[3] = puVar29[3];
                      }
                    }
                    else {
                      *(uint **)((int)local_1dd8 + iVar17 + -0x10) = puVar29;
                      *(uint **)((int)local_1dd8 + iVar17 + -0x14) = puVar23;
                      *(undefined4 *)((int)local_1dd8 + iVar17 + -0x18) = 0x9a286f;
                      DoInsertValue_1c2fd0(param_3 + 7,*(undefined4 **)((int)local_1dd8 + iVar17 + -0x14),
                                   *(undefined4 **)((int)local_1dd8 + iVar17 + -0x10));
                    }
                    uVar24 = param_3[8];
                    *(uint *)(uVar24 - 0x10) = local_2c;
                    *(uint *)(uVar24 - 0xc) = local_28;
                    local_58 = uVar10;
                    uVar24 = uVar26;
                  } while (uVar26 != 0 || uVar10 != 0);
                }
                local_10 = (uint *)((int)local_10 + 0x10);
                local_8 = (uint *)((int)local_8 + -1);
              } while (local_8 != (uint *)0x0);
            }
            local_c = (uint *)((int)(param_3[8] - param_3[7]) >> 4);
            local_84 = local_14 * local_14;
            *(undefined4 *)((int)local_1dd8 + iVar17 + -0x10) = 0x9a28bf;
            iVar17 = -(local_14 * local_14);
            local_20 = (undefined1 *)((int)local_1dd8 + iVar17 + -0xc);
            *(undefined4 *)((int)local_1dd8 + iVar17 + -0x10) = 0x9a28ce;
            local_60 = (undefined1 *)((int)local_1dd8 + local_14 * -4 + iVar17 + -0xc);
            *(undefined4 *)((int)local_1dd8 + local_14 * -4 + iVar17 + -0x10) = 0x9a28d8;
            local_44 = (uint *)((int)local_1dd8 + local_14 * -5 + iVar17 + -0xc);
            *(undefined4 *)((int)local_1dd8 + local_14 * -5 + iVar17 + -0x10) = 0x9a28e2;
            local_38 = (uint *)&stack0xffffe21c;
            param_2 = local_50;
            uVar10 = local_3c;
            uVar26 = local_40;
            iVar17 = local_54;
            uVar24 = local_1c;
            if (local_40 != 0 || local_3c != 0) {
              do {
                local_1c = uVar24;
                local_54 = iVar17;
                local_58 = (uVar10 - 1) + (uint)(uVar26 != 0) & uVar10;
                local_5c = uVar26 - 1 & uVar26;
                local_28 = local_58 ^ uVar10;
                uVar24 = local_5c ^ uVar26;
                memset(local_20,0xff,local_84);
                memset(local_60,0,local_14 * 4);
                local_1c = 0;
                local_24 = 0;
                local_54 = 0;
                if (param_2 < local_c) {
                  local_10 = (uint *)((int)param_2 << 4);
                  local_8 = (uint *)((int)local_c - (int)param_2);
                  do {
                    puVar29 = (uint *)(param_3[7] + (int)local_10);
                    if (((uVar24 & *puVar29) != 0 || (local_28 & puVar29[1]) != 0) &&
                       (*(byte *)((int)puVar29 + 0xe) != 0xff)) {
                      iVar17 = *(byte *)((int)puVar29 + 0xe) * local_14;
                      uVar26 = 0;
                      do {
                        if (local_20[uVar26 + iVar17] == (char)puVar29[3]) break;
                        if (local_20[uVar26 + iVar17] == -1) {
                          local_20[uVar26 + iVar17] = (char)puVar29[3];
                          *(int *)(local_60 + (uint)(byte)puVar29[3] * 4) =
                               *(int *)(local_60 + (uint)(byte)puVar29[3] * 4) + 1;
                          local_54 = local_54 + 1;
                          break;
                        }
                        uVar26 = uVar26 + 1;
                      } while (uVar26 < local_14);
                    }
                    local_10 = (uint *)((int)local_10 + 0x10);
                    local_8 = (uint *)((int)local_8 + -1);
                  } while (local_8 != (uint *)0x0);
                  local_8 = (uint *)0x0;
                }
                local_9c = local_60;
                local_94 = &local_54;
                local_98 = local_44;
                local_8c = local_14;
                local_90 = local_20;
                local_88 = &local_1c;
                uVar26 = local_5c;
                uVar10 = local_58;
                uVar5 = local_24;
                puVar6 = local_20;
                if ((int)local_18 < (int)local_50) {
                  iVar17 = (int)local_18 << 4;
                  iVar27 = (int)local_50 - (int)local_18;
                  do {
                    uVar26 = param_3[7];
                    if ((*(uint *)(uVar26 + iVar17) & uVar24) != 0 ||
                        (*(uint *)(uVar26 + 4 + iVar17) & local_28) != 0) {
                      bVar19 = *(byte *)(uVar26 + iVar17 + 0xc);
                      local_48 = CONCAT31(GHIDRA_PART(uint3, local_48, 1),bVar19);
                      FUN_0099c910(local_20 + bVar19 * local_14,bVar19);
                    }
                    iVar17 = iVar17 + 0x10;
                    iVar27 = iVar27 + -1;
                    uVar26 = local_5c;
                    uVar10 = local_58;
                    uVar5 = local_24;
                    puVar6 = local_20;
                  } while (iVar27 != 0);
                }
                while (puVar7 = local_20, local_58 = uVar10, local_5c = uVar26, local_1c != 0) {
                  local_1c = local_1c + -1;
                  bVar19 = *(byte *)((int)local_44 + local_1c);
                  uVar26 = local_3c >> 8;
                  local_3c = CONCAT31((int3)uVar26,bVar19);
                  *(byte *)(uVar5 + (int)local_38) = bVar19;
                  this = local_20 + bVar19 * local_14;
                  local_20 = puVar6;
                  FUN_0099c910(this,bVar19);
                  uVar26 = local_5c;
                  uVar10 = local_58;
                  uVar5 = uVar5 + 1;
                  puVar6 = local_20;
                  local_20 = puVar7;
                }
                local_1c = 0;
                local_24 = uVar5;
                local_20 = puVar6;
                if (local_54 != 0) goto LAB_009a2c3f;
                if (uVar26 == 0 && uVar10 == 0) {
                  local_8 = local_c;
                }
                else {
                  local_8 = (uint *)((int)param_2 + -1);
                  local_10 = local_c;
                  while( true ) {
                    uVar4 = param_3[7];
                    puVar29 = (uint *)((int)local_8 * 0x10 + uVar4);
                    do {
                      puVar23 = puVar29 + 5;
                      puVar29 = puVar29 + 4;
                      local_8 = (uint *)((int)local_8 + 1);
                    } while ((uVar24 & *puVar29) != 0 || (local_28 & *puVar23) != 0);
                    puVar29 = (uint *)((int)local_10 * 0x10 + uVar4);
                    do {
                      puVar23 = puVar29 + -3;
                      local_10 = (uint *)((int)local_10 + -1);
                      puVar29 = puVar29 + -4;
                    } while ((uVar24 & *puVar29) == 0 && (local_28 & *puVar23) == 0);
                    if ((int)local_10 <= (int)local_8) break;
                    local_80 = *(undefined4 *)((int)local_8 * 0x10 + uVar4);
                    puVar14 = (undefined4 *)((int)local_8 * 0x10 + uVar4);
                    local_7c = puVar14[1];
                    local_78 = puVar14[2];
                    local_74 = puVar14[3];
                    iVar17 = (int)local_10 * 0x10;
                    *puVar14 = *(undefined4 *)(uVar4 + iVar17);
                    puVar14[1] = *(undefined4 *)(uVar4 + 4 + iVar17);
                    puVar14[2] = *(undefined4 *)(uVar4 + 8 + iVar17);
                    puVar14[3] = *(undefined4 *)(uVar4 + 0xc + iVar17);
                    puVar14 = (undefined4 *)(param_3[7] + iVar17);
                    *puVar14 = local_80;
                    puVar14[1] = local_7c;
                    puVar14[2] = local_78;
                    puVar14[3] = local_74;
                  }
                }
                local_24 = uVar5 - 1;
                local_10 = (uint *)0x0;
                if (0 < (int)local_24) {
                  do {
                    cVar2 = *(char *)((int)local_10 + (int)local_38);
                    param_2 = (uint *)((int)param_2 + -1);
                    puVar29 = local_8;
                    while( true ) {
                      uVar24 = param_3[7];
                      pcVar21 = (char *)((int)param_2 * 0x10 + 0xc + uVar24);
                      do {
                        pcVar21 = pcVar21 + 0x10;
                        param_2 = (uint *)((int)param_2 + 1);
                      } while (*pcVar21 == cVar2);
                      pcVar21 = (char *)((int)puVar29 * 0x10 + 0xc + uVar24);
                      do {
                        pcVar21 = pcVar21 + -0x10;
                        puVar29 = (uint *)((int)puVar29 + -1);
                      } while (*pcVar21 != cVar2);
                      if ((int)puVar29 <= (int)param_2) break;
                      puVar14 = (undefined4 *)((int)param_2 * 0x10 + uVar24);
                      local_70 = *puVar14;
                      local_6c = puVar14[1];
                      local_68 = puVar14[2];
                      local_64 = puVar14[3];
                      iVar17 = (int)puVar29 * 0x10;
                      *puVar14 = *(undefined4 *)(uVar24 + iVar17);
                      puVar14[1] = *(undefined4 *)(uVar24 + 4 + iVar17);
                      puVar14[2] = *(undefined4 *)(uVar24 + 8 + iVar17);
                      puVar14[3] = *(undefined4 *)(uVar24 + 0xc + iVar17);
                      puVar14 = (undefined4 *)(param_3[7] + iVar17);
                      *puVar14 = local_70;
                      puVar14[1] = local_6c;
                      puVar14[2] = local_68;
                      puVar14[3] = local_64;
                    }
                    local_10 = (uint *)((int)local_10 + 1);
                  } while ((int)local_10 < (int)local_24);
                }
                param_2 = local_8;
                iVar17 = 0;
                uVar24 = 0;
              } while (uVar26 != 0 || uVar10 != 0);
            }
            goto LAB_009a2c4e;
          }
        }
LAB_009a2c3f: ;
        sys_gui();
        param_3[4] = param_3[4] | 2;
      }
LAB_009a2c4e: ;
      iVar17 = 0x3f;
      ppiVar25 = &local_94;
      do {
        piVar15 = ppiVar25[-10];
        ppiVar25 = ppiVar25 + -10;
        if ((piVar15 != (int *)0x0) && (piVar15[-1] != 0)) {
          piVar15 = (int *)FUN_00f47380((int)piVar15);
        }
        iVar17 = iVar17 + -1;
      } while (-1 < iVar17);
      return CONCAT31((int3)((uint)piVar15 >> 8),1);
    }
    FUN_00890490(param_3 + 7,0);
    param_3[5] = 0;
    *param_3 = 0;
    param_3[1] = 0;
    param_3[2] = 0;
    param_3[3] = 0;
    FUN_0099f050((int)local_cc0);
    uVar16 = extraout_var_01;
  }
  return (uint)uVar16 << 8;
}
#undef local_1dd8
#undef local_19dc
#undef local_19d8
#undef local_19d4
#undef local_19d0
#undef local_19cc
#undef local_19c8
#undef local_19c4
#undef local_cc0
#undef local_ac0
#undef local_abc
#undef local_ab4
#undef local_ab0
#undef local_a8
#undef local_9c
#undef local_98
#undef local_94
#undef local_90
#undef local_8c
#undef local_88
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
#undef local_10
#undef local_c
#undef local_8

// FUN_009a2c90 @ 0x009a2c90 (SporeApp(V2).c:904894) [ci_lift, unknown_ret]
undefined4 FUN_009a2c90_ghidra(int *param_1, double param_2_, int param_3_, int param_4_)
{
  float param_2 = (float)param_2_;
  char param_3 = (char)param_3_;
  char param_4 = (char)param_4_;
  FUN_009a1d90(param_1,param_2 + (float)*(double *)(param_1 + 0x2c),param_3,param_4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_009a2cc0 @ 0x009a2cc0 (SporeApp(V2).c:904903) [ci_lift, regvars]
undefined4 FUN_009a2cc0_ghidra(int *param_1, int param_2)
{
  uint uVar1;
  undefined4 extraout_EAX;
  
  *(undefined1 *)(param_1 + 0x2b) = 0;
  FUN_009a1770(param_1 + 0x32,0);
  uVar1 = RefreshCreatureEffects((uint)param_1);
  if (*param_1 != 0) {
    param_1[3] = param_2;
    param_1[4] = DAT_015504e0;
    DAT_015504e0 = DAT_015504e0 + 1;
    *(int *)(*param_1 + 300) = DAT_0166b260;
    DAT_0166b260 = DAT_0166b260 + 1;
    param_1[0x2c] = 0;
    param_1[0x2d] = 0;
    param_1[0x30] = param_1[0x30] + 1;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x31] = 0;
    FUN_009a1d90(param_1,0.0,'\x01','\x01');
    return CONCAT31((int3)((uint)extraout_EAX >> 8),1);
  }
  return uVar1 & 0xffffff00;
}

// FUN_009a2d50 @ 0x009a2d50 (SporeApp(V2).c:904931) [frame]
void FUN_009a2d50(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x200);
  int iVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 *puVar5;
#define local_1fc GHIDRA_FVAR(undefined4 *, 0x1fc)
#define local_1f8 GHIDRA_FVAR(void *, 0x1f8)
#define local_1f4 GHIDRA_FVAR(uint, 0x1f4)
#define local_1f0 GHIDRA_FARR(undefined4, [119], 0x1f0)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x1f0) < param_2) {
    iVar1 = (*(int *)((int)this + 4) - *(int *)this) / 0x1f0;
    uVar3 = iVar1 * 2;
    if (iVar1 == 0) {
      uVar3 = 1;
    }
    local_1f4 = iVar1 + param_2;
    if (local_1f4 < uVar3) {
      local_1f4 = uVar3;
    }
    if (local_1f4 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(local_1f4 * 0x1f0,"EASTL",0);
    }
    local_1fc = *(undefined4 **)this;
    local_1f8 = FUN_009a1920(local_1fc,param_1,pvVar2);
    FUN_009a1960(local_1fc,param_1,(int)pvVar2);
    FUN_009a1bf0(local_1f8,param_2,param_3);
    pvVar4 = (void *)(param_2 * 0x1f0 + (int)local_1f8);
    local_1fc = *(undefined4 **)((int)this + 4);
    local_1f8 = FUN_009a1920(param_1,local_1fc,pvVar4);
    FUN_009a1960(param_1,local_1fc,(int)pvVar4);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    *(void **)this = pvVar2;
    *(void **)((int)this + 4) = local_1f8;
    *(void **)((int)this + 8) = (void *)(local_1f4 * 0x1f0 + (int)pvVar2);
  }
  else if (param_2 != 0) {
    FUN_009a17d0(local_1f0,param_3);
    puVar5 = *(undefined4 **)((int)this + 4);
    uVar3 = (*(int *)((int)this + 4) - (int)param_1) / 0x1f0;
    if (param_2 < uVar3) {
      FUN_009a1bb0((int *)&local_1fc,puVar5 + param_2 * -0x7c,puVar5,(int)puVar5);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 0x1f0;
      FUN_009a1a20(param_1,puVar5 + param_2 * -0x7c,puVar5);
      puVar5 = param_1 + param_2 * 0x7c;
    }
    else {
      FUN_009a1bf0(puVar5,param_2 - uVar3,local_1f0);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + (param_2 - uVar3) * 0x1f0;
      FUN_009a1bb0((int *)&local_1fc,param_1,puVar5,*(int *)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 0x1f0;
    }
    FUN_009a1eb0(param_1,puVar5,local_1f0);
    FUN_009a0df0(local_1f0);
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
      return;
    }
  }
  return;
}
#undef local_1fc
#undef local_1f8
#undef local_1f4
#undef local_1f0
#undef local_14

// FUN_009a2f80 @ 0x009a2f80 (SporeApp(V2).c:905005)
void * FUN_009a2f80(void *this, void *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = FUN_009a1c20(param_2,*(undefined4 **)((int)this + 4),param_1);
  FUN_009a1b00(puVar1,*(undefined4 **)((int)this + 4));
  iVar2 = (int)((ulonglong)((longlong)((int)param_2 - (int)param_1) * 0x7bdef7bd) >> 0x20) -
          ((int)param_2 - (int)param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar2 >> 8) - (iVar2 >> 0x1f)) * 0x1f0;
  return param_1;
}

// FUN_009a2fd0 @ 0x009a2fd0 (SporeApp(V2).c:905021) [frame]
void FUN_009a2fd0(void *this, uint param_1)
{
  GHIDRA_FRAME(0x1f0);
  undefined4 *puVar1;
#define local_1f0 GHIDRA_FARR(undefined4, [119], 0x1f0)
#define local_14 GHIDRA_FVAR(int, 0x14)
  
  if ((uint)(((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x1f0) < param_1) {
    puVar1 = FUN_009a1530(local_1f0);
    FUN_009a2d50(this,*(undefined4 **)((int)this + 4),
                 param_1 - ((int)*(undefined4 **)((int)this + 4) - *(int *)this) / 0x1f0,puVar1);
    FUN_009a0df0(local_1f0);
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
      return;
    }
  }
  else {
    FUN_009a2f80(this,(void *)(param_1 * 0x1f0 + *(int *)this),*(undefined4 **)((int)this + 4));
  }
  return;
}
#undef local_1f0
#undef local_14

// FUN_009a3080 @ 0x009a3080 (SporeApp(V2).c:905046)
void FUN_009a3080(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar4 = *(int *)this;
  if (iVar4 != 0) {
    *(undefined4 *)this = 0;
    FUN_0099d060(iVar4);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 *)((int)this + 4) = 0;
    FUN_009c4cc0(puVar1);
  }
  iVar4 = *(int *)((int)this + 8);
  if (iVar4 != 0) {
    *(undefined4 *)((int)this + 8) = 0;
    FUN_0099f0b0(iVar4);
  }
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 0x34) = 0;
  *(undefined4 *)((int)this + 0x38) = 0;
  *(undefined4 *)((int)this + 0x3c) = 0;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 0;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  *(undefined4 *)((int)this + 0x5c) = 0;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined4 *)((int)this + 0x70) = 0;
  *(undefined4 *)((int)this + 0x74) = 0;
  *(undefined4 *)((int)this + 0x78) = 0;
  *(undefined4 *)((int)this + 0x7c) = 0;
  *(undefined4 *)((int)this + 0x80) = 0;
  *(undefined4 *)((int)this + 0x84) = 0;
  *(undefined4 *)((int)this + 0x88) = 0;
  *(undefined4 *)((int)this + 0x8c) = 0x3f800000;
  *(undefined4 *)((int)this + 0x90) = 0;
  *(undefined4 *)((int)this + 0x94) = 0;
  *(undefined4 *)((int)this + 0x98) = 0;
  *(undefined4 *)((int)this + 0x9c) = 0;
  *(undefined4 *)((int)this + 0xa0) = 0;
  *(undefined4 *)((int)this + 0xa4) = 0;
  *(undefined4 *)((int)this + 0xa8) = 0x3f800000;
  *(undefined4 *)((int)this + 0xc) = 0xffffffff;
  *(int *)((int)this + 0x10) = DAT_015504e0;
  DAT_015504e0 = DAT_015504e0 + 1;
  *(undefined4 *)((int)this + 0x14) = 0;
  if (param_1 != '\0') {
    pvVar2 = *(void **)((int)this + 0x18);
    puVar1 = *(undefined4 **)((int)this + 0x1c);
    puVar3 = FUN_009a1c20(puVar1,puVar1,pvVar2);
    FUN_009a1b00(puVar3,*(undefined4 **)((int)this + 0x1c));
    iVar4 = (int)puVar1 - (int)pvVar2;
    iVar4 = (int)((ulonglong)((longlong)iVar4 * 0x7bdef7bd) >> 0x20) - iVar4;
    *(int *)((int)this + 0x1c) =
         *(int *)((int)this + 0x1c) + ((iVar4 >> 8) - (iVar4 >> 0x1f)) * 0x1f0;
  }
  *(undefined8 *)((int)this + 0xb0) = 0;
  *(undefined8 *)((int)this + 0xb8) = 0;
  *(undefined1 *)((int)this + 0xac) = 0;
  *(undefined1 *)((int)this + 0xad) = 0;
  *(undefined4 *)((int)this + 0xc0) = 1;
  *(undefined4 *)((int)this + 0xc4) = 0;
  FUN_009a1770((void *)((int)this + 200),0);
  return;
}

// FUN_009a3220 @ 0x009a3220 (SporeApp(V2).c:905127) [ci_lift, frame]
undefined4 FUN_009a3220_ghidra(void *this, undefined2 *param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x8);
  undefined2 *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined2 **ppuVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  int *piVar9;
  bool bVar10;
#define local_8 GHIDRA_FVAR(void *, 0x8)
#define local_4 GHIDRA_FVAR(undefined2 *, 0x4)
  
  puVar1 = *(undefined2 **)this;
  if (param_1 != puVar1) {
    if (param_1 != (undefined2 *)0x0) {
      *(int *)(param_1 + 0x8a) = *(int *)(param_1 + 0x8a) + 1;
    }
    *(undefined2 **)this = param_1;
    if (puVar1 != (undefined2 *)0x0) {
      FUN_0099d060((int)puVar1);
    }
  }
  puVar8 = param_2;
  puVar4 = *(undefined4 **)((int)this + 4);
  if (param_2 != puVar4) {
    if (param_2 != (undefined4 *)0x0) {
      FUN_00a17060((int)param_2);
    }
    *(undefined4 **)((int)this + 4) = puVar8;
    if (puVar4 != (undefined4 *)0x0) {
      FUN_009c4cc0(puVar4);
    }
  }
  iVar7 = *(int *)this;
  if (iVar7 == 0) {
    param_1 = (undefined2 *)0x0;
  }
  else {
    param_1 = (undefined2 *)ghidra_f2p(((*(float *)(iVar7 + 0x120) - 1.0) * *(float *)(iVar7 + 0x11c)));
  }
  *(double *)((int)this + 0xb8) = (double)ghidra_p2f((void *)(param_1));
  if ((uint)((*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18)) / 0x1f0) <
      *(uint *)(iVar7 + 0x144)) {
    FUN_009a2fd0((undefined4 *)((int)this + 0x18),*(uint *)(iVar7 + 0x144));
  }
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)((int)this + 0x18);
  local_4 = *(undefined2 **)(*(int *)this + 0x144);
  param_1 = (undefined2 *)0x0;
  if (local_4 != (undefined2 *)0x0) {
    param_2 = (undefined4 *)0x0;
    do {
      piVar9 = (int *)(*(int *)((int)this + 0x14) + (int)param_2);
      iVar7 = *(int *)(*(int *)(*(int *)this + 0x148) + (int)param_1 * 4);
      *piVar9 = iVar7;
      uVar2 = *(uint *)(iVar7 + 0xd4);
      puVar4 = (undefined4 *)piVar9[0x78];
      uVar3 = (int)puVar4 - piVar9[0x77] >> 2;
      if (uVar3 < uVar2) {
        local_8 = (void *)0x0;
        FUN_00999dd0(piVar9 + 0x77,puVar4,uVar2 - uVar3,&local_8);
      }
      else {
        local_8 = (void *)(piVar9[0x77] + uVar2 * 4);
        memcpy(local_8,puVar4,0);
        piVar9[0x78] = piVar9[0x78] + ((int)puVar4 - (int)local_8 >> 2) * -4;
      }
      puVar4 = (undefined4 *)piVar9[0x78];
      for (puVar8 = (undefined4 *)piVar9[0x77]; puVar8 != puVar4; puVar8 = puVar8 + 1) {
        *puVar8 = 0;
      }
      param_2 = param_2 + 0x7c;
      param_1 = (undefined2 *)((int)param_1 + 1);
      piVar9[0x6f] = piVar9[4];
    } while (param_1 < local_4);
  }
  *(byte *)((int)this + 0xad) = (byte)(*(uint *)(*(int *)this + 0x118) >> 3) & 1;
  if (param_3 == 0) {
    if (*(int *)((int)this + 8) == 0) {
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x38,"Anim/abd/struct",0);
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[5] = 0;
        puVar4[7] = 0;
        puVar4[8] = 0;
        puVar4[9] = 0;
        puVar4[0xc] = 0;
      }
      puVar8 = *(undefined4 **)((int)this + 8);
      if (puVar4 != puVar8) {
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[0xc] = puVar4[0xc] + 1;
        }
        *(undefined4 **)((int)this + 8) = puVar4;
        if (puVar8 != (undefined4 *)0x0) {
          FUN_0099f0b0((int)puVar8);
        }
      }
    }
    ppuVar5 = *(undefined2 ***)((int)this + 4);
    bVar10 = ppuVar5 == (undefined2 **)0x0;
    if (bVar10) {
      param_1 = (undefined2 *)0x0;
      ppuVar5 = &param_1;
    }
    puVar1 = param_1;
    iVar6 = FUN_009a1ee0(*(int *)this,(uint *)*ppuVar5,*(uint **)((int)this + 8));
    if ((bVar10) && (puVar1 != (undefined2 *)0x0)) {
      iVar7 = FUN_009c26a0(puVar1);
      return CONCAT31((int3)((uint)iVar7 >> 8),1);
    }
  }
  else {
    iVar7 = *(int *)((int)this + 8);
    iVar6 = param_3;
    if (param_3 != iVar7) {
      *(int *)(param_3 + 0x30) = *(int *)(param_3 + 0x30) + 1;
      *(int *)((int)this + 8) = param_3;
      if (iVar7 != 0) {
        iVar6 = FUN_0099f0b0(iVar7);
      }
    }
  }
  return CONCAT31((int3)((uint)iVar6 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_009a34a0 @ 0x009a34a0 (SporeApp(V2).c:905264)
undefined4 * FUN_009a34a0(undefined4 *param_1)
{
  *param_1 = 0;
  param_1[0xb] = 0;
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
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x1d] = 0;
  param_1[1] = 0;
  param_1[0x22] = 0;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x23] = 0x3f800000;
  param_1[2] = 0;
  param_1[0x26] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x2a] = 0x3f800000;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x37] = 0;
  FUN_009a3080(param_1,'\x01');
  return param_1;
}

// FUN_009a35b0 @ 0x009a35b0 (SporeApp(V2).c:905315)
void FUN_009a35b0(int *param_1)
{
  int iVar1;
  
  FUN_009a3080(param_1,'\x01');
  iVar1 = param_1[0x32];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_009a1b00((undefined4 *)param_1[6],(undefined4 *)param_1[7]);
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if (param_1[2] != 0) {
    FUN_0099f0b0(param_1[2]);
  }
  if ((undefined4 *)param_1[1] != (undefined4 *)0x0) {
    FUN_009c4cc0((undefined4 *)param_1[1]);
  }
  if (*param_1 != 0) {
    FUN_0099d060(*param_1);
    return;
  }
  return;
}

// FUN_009a3630 @ 0x009a3630 (SporeApp(V2).c:905345) [frame]
int FUN_009a3630(int *param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  piVar1 = local_8;
  local_8[0] = param_1[0x37] + -1;
  local_8[1] = 0;
  if (param_1[0x37] + -1 < 1) {
    piVar1 = local_8 + 1;
  }
  iVar2 = *piVar1;
  param_1[0x37] = iVar2;
  if (iVar2 < 1) {
    param_1[0x37] = 1;
    FUN_009a35b0(param_1);
    FUN_00f47380((int)param_1);
    iVar2 = 0;
  }
  return iVar2;
}
#undef local_8

// FUN_009a3680 @ 0x009a3680 (SporeApp(V2).c:905371) [vcall_this]
undefined4 FUN_009a3680(undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_0067cb20();
  uVar3 = 0;
  if (iVar1 != 0) {
    piVar2 = (int *)FUN_0067cb20();
    uVar3 = (**(code **)(*piVar2 + 0x30))((void *)(piVar2), param_2);
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// promote_heap_3755f0 @ 0x009a36a0 (SporeApp(V2).c:905389)
void promote_heap_3755f0(int param_1, int param_2, int param_3, int param_4)
{
  int iVar1;
  int iVar2;
  
  if (param_3 <= param_2) {
    *(int *)(param_1 + param_3 * 4) = param_4;
    return;
  }
  do {
    iVar2 = param_3 + -1 >> 1;
    iVar1 = *(int *)(param_1 + iVar2 * 4);
    if (*(uint *)(iVar1 + 300) <= *(uint *)(param_4 + 300)) break;
    *(int *)(param_1 + param_3 * 4) = iVar1;
    param_3 = iVar2;
  } while (param_2 < iVar2);
  *(int *)(param_1 + param_3 * 4) = param_4;
  return;
}
