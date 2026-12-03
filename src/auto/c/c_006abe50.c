/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006abe50 @ 0x006abe50 (SporeApp(V2).c:383633)
undefined4 * FUN_006abe50(void *this, uint param_1, uint param_2)
{
  uint uVar1;
  undefined4 *puVar2;
  
  if (0x14 < param_1) {
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1,&DAT_013ebc58,param_2);
    return puVar2;
  }
  do {
    if (*(int *)((int)this + 0x10) != 0) {
      puVar2 = *(undefined4 **)((int)this + 0x10);
      *(undefined4 *)((int)this + 0x10) = *puVar2;
      return puVar2;
    }
    uVar1 = FUN_00926650(this,(int *)0x0,0);
  } while ((char)uVar1 != '\0');
  return (undefined4 *)0x0;
}

// SP_cRegistry_GetCacheType @ 0x006abeb0 (SporeApp(V2).c:383656) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_006abeb0_ghidra(uint param_1)
{
  return (undefined4)FUN_009289f0(DAT_016c8b44,param_1,0);
  return GHIDRA_UNKNOWN_RET;
}

// thunk_FUN_00926640 @ 0x? (SporeApp(V2).c:383665)
undefined4 thunk_FUN_00926640(int param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00926640(param_1);
  return uVar1;
}

// FUN_006abf00 @ 0x006abf00 (SporeApp(V2).c:383676)
undefined4 FUN_006abf00(void)
{
  return DAT_01603118;
}

// FUN_006abf10 @ 0x006abf10 (SporeApp(V2).c:383684)
void FUN_006abf10(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_013effb8;
  return;
}

// FUN_006abf20 @ 0x006abf20 (SporeApp(V2).c:383693)
uint FUN_006abf20(uint *param_1)
{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar2 = param_1[3];
  if (param_1[1] != param_1[2]) {
    do {
      if ((int)uVar2 < 1) {
        uVar2 = param_1[3];
        FUN_00921df0((DWORD *)&DAT_014093b0);
      }
      else {
        uVar2 = uVar2 - 1;
      }
    } while (param_1[1] != param_1[2]);
  }
  LOCK();
  uVar2 = *param_1;
  *param_1 = *param_1 + 2;
  UNLOCK();
  uVar3 = param_1[3];
  uVar1 = *param_1;
  while ((uVar1 & 1) != 0) {
    if ((int)uVar3 < 1) {
      uVar3 = param_1[3];
      FUN_00921df0((DWORD *)&DAT_014093b0);
    }
    else {
      uVar3 = uVar3 - 1;
    }
    uVar2 = *param_1;
    uVar1 = uVar2;
  }
  return uVar2;
}

// FUN_006abfa0 @ 0x006abfa0 (SporeApp(V2).c:383734)
void FUN_006abfa0(int *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = param_1 + 1;
  LOCK();
  iVar4 = *piVar1;
  *piVar1 = *piVar1 + 1;
  UNLOCK();
  iVar3 = param_1[3];
  iVar2 = param_1[2];
  while (iVar2 != iVar4) {
    if (iVar3 < 1) {
      iVar3 = param_1[3];
      FUN_00921df0((DWORD *)&DAT_014093b0);
    }
    else {
      iVar3 = iVar3 + -1;
    }
    iVar2 = param_1[2];
  }
  LOCK();
  iVar4 = *param_1;
  if (iVar4 == 0) {
    *param_1 = 1;
    iVar4 = 0;
  }
  UNLOCK();
  while (iVar4 != 0) {
    iVar4 = param_1[3];
    iVar3 = *param_1;
    while (iVar3 != 0) {
      if (iVar4 < 1) {
        iVar4 = param_1[3];
        FUN_00921df0((DWORD *)&DAT_014093b0);
      }
      else {
        iVar4 = iVar4 + -1;
      }
      iVar3 = *param_1;
    }
    LOCK();
    iVar4 = *param_1;
    if (iVar4 == 0) {
      *param_1 = 1;
      iVar4 = 0;
    }
    UNLOCK();
  }
  return;
}

// FUN_006ac040 @ 0x006ac040 (SporeApp(V2).c:383792) [regvars]
uint FUN_006ac040(uint param_1, int param_2)
{
  uint in_EAX;
  
  if (*(int *)(param_2 + 0x14) == 0) {
    if (param_1 == 2) {
      *(undefined ***)(param_2 + 0x14) = &PTR_PTR_0152f7bc;
      return 1;
    }
    if (param_1 == 1) {
      *(undefined ***)(param_2 + 0x14) = &PTR_PTR_0152f7c0;
      return 1;
    }
    if (param_1 - 3 < 0xb) {
      *(undefined **)(param_2 + 0x14) = &DAT_016032a8 + (param_1 - 3) * 0x150;
      return CONCAT31((int3)((uint)(&DAT_016032a8 + (param_1 - 3) * 0x150) >> 8),1);
    }
    in_EAX = param_1;
    if (param_1 == 0) {
      return 1;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006ac0a0 @ 0x006ac0a0 (SporeApp(V2).c:383820) [ci_lift, regvars, vcall_this]
uint FUN_006ac0a0_ghidra(undefined4 param_1, int *param_2)
{
  uint in_EAX;
  int iVar1;
  uint uVar2;
  uint unaff_retaddr;
  
  if (param_2 != (int *)0x0) {
    iVar1 = (**(code **)(*param_2 + 0xc))((void *)(param_2), 0x355d6f5);
    in_EAX = 0;
    if (iVar1 != 0) {
      uVar2 = FUN_006ac040(unaff_retaddr,iVar1);
      return uVar2;
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_006ac0d0 @ 0x006ac0d0 (SporeApp(V2).c:383841) [reloc_const_scaled, vcall_this]
int FUN_006ac0d0(int *param_1)
{
  undefined **ppuVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    iVar2 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x355d6f5);
    if ((iVar2 != 0) && (ppuVar1 = *(undefined ***)(iVar2 + 0x14), ppuVar1 != (undefined **)0x0)) {
      if (ppuVar1 == &PTR_PTR_0152f7c0) {
        return 1;
      }
      if (ppuVar1 == &PTR_PTR_0152f7bc) {
        return 2;
      }
      if (((undefined **)GIMG(0x16032a7) < ppuVar1) && (ppuVar1 < &DAT_01604118)) {
        return (int)(ppuVar1 + -(int)((uint)GIMG(0x16032a8) / 4u)) / 0x150 + 3;
      }
    }
  }
  return 0;
}

// FUN_006ac140 @ 0x006ac140 (SporeApp(V2).c:383866) [code_label, regvars, reloc_const_func]
void * FUN_006ac140(void *param_1)
{
  extern uint LAB_0120de68();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de68;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00926720(param_1,0,0,0x80,(int *)0x0,-1,0,0,0);
  local_4 = 0;
  FUN_009266b0(param_1,0x14,0,0x200,(int *)0x0,-1,((int)SP_cRegistry_GetCacheType),((int)FUN_00f47410),(uint)param_1);
  ExceptionList = local_c;
  return param_1;
}

// FUN_006ac1b0 @ 0x006ac1b0 (SporeApp(V2).c:383886)
void FUN_006ac1b0(void *this, uint param_1)
{
  size_t _Size;
  uint *puVar1;
  uint uVar2;
  void *_Dst;
  uint uVar3;
  
  _Size = param_1 * 4;
  _Dst = (void *)DoAllocateBuckets_e68c90(_Size + 4,&DAT_013ebc58,0);
  memset(_Dst,0,_Size);
  *(undefined4 *)(_Size + (int)_Dst) = 0xffffffff;
  uVar3 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar3 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *(uint *)(*(int *)((int)this + 4) + uVar3 * 4) = puVar1[0xf];
        puVar1[0xf] = *(uint *)((int)_Dst + (uVar2 % param_1) * 4);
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

// FUN_006ac260 @ 0x006ac260 (SporeApp(V2).c:383923) [code_label, regvars, vcall_this]
undefined4 * FUN_006ac260(void *this, undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  do {
    if (*(int *)((int)this + 0x2c) != 0) {
      puVar3 = *(undefined4 **)((int)this + 0x2c);
      *(undefined4 *)((int)this + 0x2c) = *puVar3;
      goto LAB_006ac294;
    }
    uVar2 = FUN_00926650((void *)((int)this + 0x1c),(int *)0x0,0);
  } while ((char)uVar2 != '\0');
  puVar3 = (undefined4 *)0x0;
LAB_006ac294: ;
  local_4 = 0;
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_1;
    puVar3[1] = param_1[1];
    puVar3[2] = param_1[2];
    puVar1 = (undefined4 *)param_1[3];
    puVar3[3] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  puVar3[4] = 0;
  ExceptionList = local_c;
  return puVar3;
}

// FUN_006ac2f0 @ 0x006ac2f0 (SporeApp(V2).c:383965)
void FUN_006ac2f0(void *this, uint param_1)
{
  uint *puVar1;
  undefined4 *puVar2;
  undefined4 *_Dst;
  uint uVar3;
  uint uVar4;
  
  _Dst = FUN_006abe50((void *)((int)this + 0x1c),param_1 * 4 + 4,0);
  memset(_Dst,0,param_1 * 4);
  _Dst[param_1] = 0xffffffff;
  uVar4 = 0;
  if (*(int *)((int)this + 8) != 0) {
    do {
      puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar4 * 4);
      while (puVar1 != (uint *)0x0) {
        uVar3 = (puVar1[2] ^ *puVar1) % param_1;
        *(uint *)(*(int *)((int)this + 4) + uVar4 * 4) = puVar1[4];
        puVar1[4] = _Dst[uVar3];
        _Dst[uVar3] = puVar1;
        puVar1 = *(uint **)(*(int *)((int)this + 4) + uVar4 * 4);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)((int)this + 8));
  }
  puVar2 = *(undefined4 **)((int)this + 4);
  if (1 < *(uint *)((int)this + 8)) {
    if (*(uint *)((int)this + 8) * 4 + 4 < 0x15) {
      *puVar2 = *(undefined4 *)((int)this + 0x2c);
      *(undefined4 **)((int)this + 0x2c) = puVar2;
      *(uint *)((int)this + 8) = param_1;
      *(undefined4 **)((int)this + 4) = _Dst;
      return;
    }
    FUN_00f47380((int)puVar2);
  }
  *(uint *)((int)this + 8) = param_1;
  *(undefined4 **)((int)this + 4) = _Dst;
  return;
}

// FUN_006ac3c0 @ 0x006ac3c0 (SporeApp(V2).c:384009) [code_label, regvars, vcall_this]
int FUN_006ac3c0(int *param_1)
{
  extern uint LAB_0120de94();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de94;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  iVar2 = DoAllocateBuckets_e68c90(0xc,&DAT_013ebc58,0);
  local_4 = 0;
  if ((int *)(iVar2 + 8) != (int *)0x0) {
    puVar1 = (undefined4 *)*param_1;
    *(int *)(iVar2 + 8) = (int)puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  ExceptionList = local_c;
  return iVar2;
}

// FUN_006ac440 @ 0x006ac440 (SporeApp(V2).c:384037)
void FUN_006ac440(undefined4 *param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (undefined4 *)0x0) {
      *param_1 = *param_3;
      param_1[1] = param_3[1];
    }
    param_1 = param_1 + 2;
  }
  return;
}

// FUN_006ac470 @ 0x006ac470 (SporeApp(V2).c:384052)
void FUN_006ac470(int param_1)
{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((iVar1 != 0) && (iVar1 != *(int *)(param_1 + 0x14))) {
    FUN_00f47380(iVar1);
  }
  return;
}

// FUN_006ac490 @ 0x006ac490 (SporeApp(V2).c:384066) [code_label]
void FUN_006ac490(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_006ac4c9();
  int iVar1;
  uint uVar2;
  uint *local_8;
  undefined4 *local_4;
  
  uVar2 = *param_2 % *(uint *)((int)this + 8);
  iVar1 = *(int *)((int)this + 4);
  local_4 = (undefined4 *)(iVar1 + uVar2 * 4);
  for (local_8 = *(uint **)(iVar1 + uVar2 * 4); local_8 != (uint *)0x0;
      local_8 = (uint *)local_8[0xf]) {
    if (*param_2 == *local_8) goto LAB_006ac4c9;
  }
  local_4 = (undefined4 *)(iVar1 + *(uint *)((int)this + 8) * 4);
  local_8 = (uint *)*local_4;
LAB_006ac4c9: ;
  *param_1 = local_8;
  param_1[1] = local_4;
  return;
}

// FUN_006ac4f0 @ 0x006ac4f0 (SporeApp(V2).c:384091) [frame]
void FUN_006ac4f0(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar1 = param_2[2];
  uVar2 = *param_2;
  uVar7 = (uVar2 ^ uVar1) % *(uint *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  puVar4 = *(uint **)(iVar3 + uVar7 * 4);
  while( true ) {
    if (puVar4 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(int *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar6 = FUN_006ac260(this,param_2);
      if (local_8[0] != '\0') {
        uVar7 = (uVar2 ^ uVar1) % local_4;
        FUN_006ac2f0(this,local_4);
      }
      iVar3 = uVar7 * 4;
      puVar6[4] = *(undefined4 *)(iVar3 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar3 + *(int *)((int)this + 4)) = puVar6;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar5 = *(int *)((int)this + 4);
      *param_1 = puVar6;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar5 + iVar3;
      return;
    }
    if (((*param_2 == *puVar4) && (param_2[1] == puVar4[1])) && (param_2[2] == puVar4[2])) break;
    puVar4 = (uint *)puVar4[4];
  }
  *param_1 = puVar4;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = iVar3 + uVar7 * 4;
  return;
}
#undef local_8
#undef local_4

// HashTable_FreeBuckets @ 0x006ac5d0 (SporeApp(V2).c:384139) [ci_lift, vcall_unknown_this]
void FUN_006ac5d0_ghidra(void *this, int param_1, uint param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  uVar3 = 0;
  if (param_2 != 0) {
    do {
      puVar2 = *(undefined4 **)(param_1 + uVar3 * 4);
      while (puVar2 != (undefined4 *)0x0) {
        puVar1 = (undefined4 *)puVar2[4];
        if ((int *)puVar2[3] != (int *)0x0) {
          (**(code **)(*(int *)puVar2[3] + 4))();
        }
        *puVar2 = *(undefined4 *)((int)this + 0x2c);
        *(undefined4 **)((int)this + 0x2c) = puVar2;
        puVar2 = puVar1;
      }
      *(undefined4 *)(param_1 + uVar3 * 4) = 0;
      uVar3 = uVar3 + 1;
    } while (uVar3 < param_2);
  }
  return;
}

// FUN_006ac630 @ 0x006ac630 (SporeApp(V2).c:384168) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_006ac630_ghidra(undefined4 param_1, int *param_2)
{
  undefined4 stack0xfffffff4;
  int *piVar1;
  int *piVar2;
  int unaff_EBP;
  int iVar3;
  int iVar4;
  undefined4 unaff_retaddr;
  
  if ((param_2 != (int *)0x0) &&
     (piVar2 = (int *)(**(code **)(*param_2 + 0xc))((void *)(param_2), 0x355d6f5), piVar2 != (int *)0x0)) {
    piVar1 = piVar2 + 1;
    if ((char)unaff_retaddr == '\0') {
      LOCK();
      iVar3 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar3 == 1) {
        LOCK();
        *piVar1 = 2;
        UNLOCK();
        (**(code **)(*piVar2 + 8))((void *)(piVar2), 1);
      }
    }
    else {
      LOCK();
      *piVar1 = *piVar1 + 1;
      UNLOCK();
    }
    FUN_006ac490(&DAT_0152f79c,(undefined4 *)&stack0xfffffff4,(uint *)(piVar2 + 3));
    if (unaff_EBP != *(int *)(PTR_DAT_0152f7a0 + DAT_0152f7a4 * 4)) {
      iVar3 = 0;
      iVar4 = *(int *)(unaff_EBP + 8) - *(int *)(unaff_EBP + 4) >> 2;
      if (0 < iVar4) {
        do {
          (**(code **)(*(int *)(unaff_EBP + 4) + iVar3 * 4))(unaff_retaddr,piVar2);
          iVar3 = iVar3 + 1;
        } while (iVar3 < iVar4);
      }
    }
  }
  return;
}

// FUN_006ac6f0 @ 0x006ac6f0 (SporeApp(V2).c:384215) [code_label, regvars]
void FUN_006ac6f0(undefined4 *param_1)
{
  extern uint LAB_0120deab();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120deab;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014093c4;
  local_4 = 0;
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 0x48));
  iVar1 = param_1[1];
  if ((iVar1 != 0) && (iVar1 != param_1[5])) {
    FUN_00f47380(iVar1);
  }
  ExceptionList = local_c;
  return;
}

// FUN_006ac750 @ 0x006ac750 (SporeApp(V2).c:384239)
undefined4 * FUN_006ac750(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006ac6f0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006ac770 @ 0x006ac770 (SporeApp(V2).c:384251) [code_label, regvars]
undefined4 * FUN_006ac770(undefined4 *param_1)
{
  extern uint LAB_0120deab();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120deab;
  local_c = ExceptionList;
  puVar1 = param_1 + 7;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014093c4;
  param_1[5] = puVar1;
  param_1[2] = puVar1;
  param_1[1] = puVar1;
  param_1[3] = param_1 + 0x47;
  local_4 = 0;
  sym_0Mutex(param_1 + 0x48,(char *)0x0,'\x01');
  ExceptionList = local_c;
  return param_1;
}

// FUN_006ac840 @ 0x006ac840 (SporeApp(V2).c:384276) [code_label, frame, regvars, vcall_this]
uint FUN_006ac840(void *this, uint *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120dec8();
  uint *puVar1;
  undefined4 *puVar2;
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120dec8;
  local_c = ExceptionList;
  puVar1 = (uint *)((int)this + 0x48);
  ExceptionList = &local_c;
  FUN_006abf20(puVar1);
  local_4 = 0;
  FUN_00833840((void *)((int)this + 0xc),local_14,param_1);
  if (local_14[0] == *(uint *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
    local_14[0] = local_14[0] & 0xffffff00;
  }
  else {
    if (param_2 != (undefined4 *)0x0) {
      puVar2 = *(undefined4 **)(local_14[0] + 0xc);
      *param_2 = puVar2;
      local_14[0] = (**(code **)*puVar2)((void *)(puVar2));
    }
    local_14[0] = CONCAT31((int3)(local_14[0] >> 8),1);
  }
  LOCK();
  *puVar1 = *puVar1 - 2;
  UNLOCK();
  ExceptionList = local_c;
  return local_14[0];
}
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006ac8d0 @ 0x006ac8d0 (SporeApp(V2).c:384314) [code_label, frame, regvars, vcall_this]
int FUN_006ac8d0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_0120def0();
  uint *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  undefined4 *puVar7;
  int iVar8;
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120def0;
  local_c = ExceptionList;
  puVar1 = (uint *)((int)this + 0x48);
  ExceptionList = &local_c;
  FUN_006abf20(puVar1);
  piVar5 = param_1;
  local_18 = *(int **)((int)this + 0x10);
  iVar8 = *local_18;
  local_4 = 0;
  local_24 = 0;
  if (iVar8 == 0) {
    local_18 = local_18 + 1;
    iVar8 = *local_18;
    while (iVar8 == 0) {
      local_18 = local_18 + 1;
      iVar8 = *local_18;
    }
    iVar8 = *local_18;
  }
  iVar3 = *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
  piVar2 = local_18;
  while (iVar8 != iVar3) {
    if (((param_2 == (int *)0x0) || (cVar6 = (**(code **)(*param_2 + 4))((void *)(param_2), iVar8), cVar6 != '\0')) &&
       (local_24 = local_24 + 1, piVar5 != (int *)0x0)) {
      param_1 = (int *)0x0;
      GHIDRA_PART(uchar, local_4, 0) = 1;
      puVar7 = (undefined4 *)FUN_006ac3c0((int *)&param_1);
      *puVar7 = piVar5;
      puVar7[1] = piVar5[1];
      *(undefined4 **)piVar5[1] = puVar7;
      piVar5[1] = (int)puVar7;
      param_1 = (int *)puVar7[2];
      piVar4 = *(int **)(iVar8 + 0xc);
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      local_18 = piVar2;
      if (piVar4 != param_1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        puVar7[2] = piVar4;
        if (param_1 != (int *)0x0) {
          (**(code **)(*param_1 + 4))((void *)(param_1));
        }
      }
    }
    iVar8 = *(int *)(iVar8 + 0x10);
    while (iVar8 == 0) {
      piVar2 = local_18 + 1;
      local_18 = local_18 + 1;
      iVar8 = *piVar2;
      piVar2 = local_18;
    }
  }
  LOCK();
  *puVar1 = *puVar1 - 2;
  UNLOCK();
  ExceptionList = local_c;
  return local_24;
}
#undef local_24
#undef local_18
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006aca20 @ 0x006aca20 (SporeApp(V2).c:384394) [ci_lift, vcall_unknown_this]
int * FUN_006aca20_ghidra(void *this, int *param_1, undefined4 *param_2, int *param_3)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = param_2[4];
  param_1[1] = (int)param_3;
  *param_1 = iVar1;
  while (iVar1 == 0) {
    param_1[1] = param_1[1] + 4;
    iVar1 = *(int *)param_1[1];
    *param_1 = iVar1;
  }
  puVar2 = (undefined4 *)*param_3;
  if (puVar2 == param_2) {
    *param_3 = puVar2[4];
  }
  else {
    for (puVar3 = (undefined4 *)puVar2[4]; puVar3 != param_2; puVar3 = (undefined4 *)puVar3[4]) {
      puVar2 = puVar3;
    }
    puVar2[4] = puVar3[4];
  }
  if ((int *)param_2[3] != (int *)0x0) {
    (**(code **)(*(int *)param_2[3] + 4))();
  }
  *param_2 = *(undefined4 *)((int)this + 0x2c);
  *(undefined4 **)((int)this + 0x2c) = param_2;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + -1;
  return param_1;
}

// FUN_006acaa0 @ 0x006acaa0 (SporeApp(V2).c:384430) [frame]
void FUN_006acaa0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  puVar2 = param_1;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 3) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 3;
    uVar5 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar5 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar5) {
      param_2 = uVar5;
    }
    if (param_2 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 * 8,&DAT_013ebc58,0);
    }
    puVar3 = (undefined4 *)FUN_0099efa0(*(int *)this,(int)param_1,puVar2);
    puVar6 = puVar3;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = *param_3;
        puVar6[1] = param_3[1];
      }
      puVar6 = puVar6 + 2;
    }
    uVar4 = FUN_0099efa0((int)param_1,*(int *)((int)this + 4),puVar3 + uVar1 * 2);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (iVar7 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar2;
    *(undefined4 *)((int)this + 4) = uVar4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_2 * 2;
  }
  else if (param_2 != 0) {
    local_8 = *param_3;
    local_4 = param_3[1];
    puVar6 = *(undefined4 **)((int)this + 4);
    param_3 = (undefined4 *)(iVar7 - (int)param_1 >> 3);
    if (param_2 < param_3) {
      iVar7 = param_2 * 8;
      param_3 = puVar6 + param_2 * -2;
      FUN_0076ffd0(&param_1,param_3,puVar6,puVar6);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7;
      FUN_0073fe50((int)puVar2,(int)param_3,puVar6);
      FUN_00a52da0(puVar2,puVar2 + uVar1 * 2,&local_8);
      return;
    }
    iVar7 = param_2 - (int)param_3;
    FUN_006ac440(puVar6,iVar7,&local_8);
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 8;
    FUN_0076ffd0(&param_1,puVar2,puVar6,*(undefined4 **)((int)this + 4));
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + (int)param_3 * 8;
    FUN_00a52da0(puVar2,puVar6,&local_8);
    return;
  }
  return;
}
#undef local_8
#undef local_4

// FUN_006acc60 @ 0x006acc60 (SporeApp(V2).c:384507) [code_label, frame, regvars, vcall_this]
undefined1 FUN_006acc60(void *this, uint *param_1, int *param_2)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120df20();
  uint *puVar1;
  int iVar2;
  int *this_00;
  void *this_01;
  bool bVar3;
#define local_2e GHIDRA_FVAR(undefined1, 0x2e)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define local_28 GHIDRA_FARR(int, [3], 0x28)
#define uStack_1c GHIDRA_FVAR(uint, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(uint, 0x14)
#define piStack_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120df20;
  local_c = ExceptionList;
  local_2e = 0;
  local_2c = (int *)0x0;
  local_4 = 0;
  ExceptionList = &local_c;
  if (param_2 != (int *)0x0) {
    puVar1 = (uint *)((int)this + 0x48);
    ExceptionList = &local_c;
    FUN_006abf20(puVar1);
    this_01 = (void *)((int)this + 0xc);
    FUN_00833840(this_01,local_28,param_1);
    if ((local_28[0] == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) ||
       (*(int **)(local_28[0] + 0xc) != param_2)) {
      bVar3 = false;
    }
    else {
      local_2e = 1;
      bVar3 = true;
    }
    LOCK();
    *puVar1 = *puVar1 - 2;
    UNLOCK();
    if (!bVar3) {
      FUN_006abfa0((int *)puVar1);
      GHIDRA_PART(uchar, local_4, 0) = 1;
      FUN_00833840(this_01,local_28,param_1);
      if (local_28[0] == *(int *)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
        (**(code **)*param_2)((void *)(param_2));
        uStack_1c = *param_1;
        uStack_18 = param_1[1];
        uStack_14 = param_1[2];
        GHIDRA_PART(uchar, local_4, 0) = 2;
        piStack_10 = param_2;
        (**(code **)*param_2)((void *)(param_2));
        GHIDRA_PART(uchar, local_4, 0) = 4;
        (**(code **)(*param_2 + 4))((void *)(param_2));
        FUN_006ac4f0(this_01,local_28,&uStack_1c);
        bVar3 = true;
        GHIDRA_PART(uchar, local_4, 0) = 1;
        if (piStack_10 != (int *)0x0) {
          (**(code **)(*piStack_10 + 4))((void *)(piStack_10));
        }
      }
      else {
        this_00 = (int *)(local_28[0] + 0xc);
        bVar3 = (int *)*this_00 != param_2;
        if (bVar3) {
          local_2c = (int *)*this_00;
          *this_00 = 0;
          FUN_00b5f950(this_00,param_2);
        }
        if ((local_2c != (int *)0x0) &&
           (iVar2 = (**(code **)(*local_2c + 0xc))((void *)(local_2c), 0x355d6f5), iVar2 != 0)) {
          *(undefined4 *)(iVar2 + 0x14) = 0;
        }
      }
      local_2e = 1;
      local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
      LOCK();
      *puVar1 = *puVar1 - 1;
      UNLOCK();
      LOCK();
      *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
      UNLOCK();
      if (local_2c != (int *)0x0) {
        FUN_006ac630(0,local_2c);
      }
      if (bVar3) {
        FUN_006ac630(1,param_2);
      }
    }
  }
  local_4 = 0xffffffff;
  if (local_2c != (int *)0x0) {
    (**(code **)(*local_2c + 4))((void *)(local_2c));
  }
  ExceptionList = local_c;
  return local_2e;
}
#undef local_2e
#undef local_2c
#undef local_28
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef piStack_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006ace70 @ 0x006ace70 (SporeApp(V2).c:384609) [ci_lift, code_label, frame, regvars, vcall_this]
undefined1 FUN_006ace70_ghidra(void *this, uint *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120df40();
  uint *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  void *this_00;
#define local_1d GHIDRA_FVAR(undefined1, 0x1d)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puStack_8 = &LAB_0120df40;
  local_c = ExceptionList;
  piVar4 = (int *)0x0;
  puVar1 = (uint *)((int)this + 0x48);
  local_4 = 0;
  bVar2 = false;
  ExceptionList = &local_c;
  FUN_006abf20(puVar1);
  this_00 = (void *)((int)this + 0xc);
  FUN_00833840(this_00,&local_14,param_1);
  if ((local_14 == *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) ||
     ((param_2 != 0 && (local_14[3] != param_2)))) {
    bVar2 = true;
  }
  local_1d = 0;
  LOCK();
  *puVar1 = *puVar1 - 2;
  UNLOCK();
  if (!bVar2) {
    FUN_006abfa0((int *)puVar1);
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_00833840(this_00,&local_14,param_1);
    if (local_14 == *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4)) {
      local_1d = 0;
    }
    else if ((param_2 == 0) || (local_14[3] == param_2)) {
      piVar4 = (int *)local_14[3];
      local_14[3] = 0;
      FUN_006aca20(this_00,(int *)&local_14,local_14,local_10);
      local_1d = 1;
      if (piVar4 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4));
        if (iVar3 != 0) {
          *(undefined4 *)(iVar3 + 0x14) = 0;
        }
      }
    }
    local_4 = local_4 & 0xffffff00;
    LOCK();
    *puVar1 = *puVar1 - 1;
    UNLOCK();
    LOCK();
    *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
    UNLOCK();
    if (piVar4 != (int *)0x0) {
      FUN_006ac630(0,piVar4);
    }
  }
  local_4 = 0xffffffff;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  ExceptionList = local_c;
  return local_1d;
}
#undef local_1d
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006acfe0 @ 0x006acfe0 (SporeApp(V2).c:384682)
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
undefined1 FUN_006acfe0(uint *param_1, int *param_2)
{
  undefined1 uVar1;
  
  param_2[2] = *param_1;
  param_2[3] = param_1[1];
  param_2[4] = param_1[2];
  if (DAT_01603118 != (void *)0x0) {
    uVar1 = FUN_006acc60(DAT_01603118,param_1,param_2);
    return uVar1;
  }
  return 0;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad010 @ 0x006ad010 (SporeApp(V2).c:384699)
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
undefined1 FUN_006ad010(int *param_1)
{
  undefined1 uVar1;
  
  if (DAT_01603118 != (void *)0x0) {
    uVar1 = FUN_006acc60(DAT_01603118,(uint *)(param_1 + 2),param_1);
    return uVar1;
  }
  return 0;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad030 @ 0x006ad030 (SporeApp(V2).c:384713)
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
undefined1 FUN_006ad030(uint *param_1)
{
  undefined1 uVar1;
  
  if (DAT_01603118 != (void *)0x0) {
    uVar1 = FUN_006ace70(DAT_01603118,param_1,0);
    return uVar1;
  }
  return 0;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad050 @ 0x006ad050 (SporeApp(V2).c:384727)
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
undefined1 FUN_006ad050(int param_1)
{
  undefined1 uVar1;
  
  if (DAT_01603118 != (void *)0x0) {
    uVar1 = FUN_006ace70(DAT_01603118,(uint *)(param_1 + 8),param_1);
    return uVar1;
  }
  return 0;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad070 @ 0x006ad070 (SporeApp(V2).c:384741) [frame]
void FUN_006ad070(undefined4 param_1, int param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
#define local_8 GHIDRA_FARR(int, [2], 0x8)
  
  FUN_006ac490(&DAT_0152f79c,local_8,&param_1);
  if (local_8[0] != *(int *)(PTR_DAT_0152f7a0 + DAT_0152f7a4 * 4)) {
    piVar1 = *(int **)(local_8[0] + 8);
    piVar2 = *(int **)(local_8[0] + 4);
    iVar3 = (int)piVar1 - (int)piVar2 >> 2;
    iVar4 = 0;
    piVar5 = piVar2;
    if (0 < iVar3) {
      while (*piVar5 != param_2) {
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 1;
        if (iVar3 <= iVar4) {
          return;
        }
      }
      piVar5 = piVar2 + iVar4 + 1;
      if (piVar5 < piVar1) {
        memcpy(piVar2 + iVar4,piVar5,(int)piVar1 - (int)piVar5);
      }
      *(int *)(local_8[0] + 8) = *(int *)(local_8[0] + 8) + -4;
    }
  }
  return;
}
#undef local_8

// FUN_006ad0f0 @ 0x006ad0f0 (SporeApp(V2).c:384778) [code_label, regvars]
void FUN_006ad0f0(void *param_1)
{
  extern uint LAB_0120df7b();
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120df7b;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  HashTable_FreeBuckets(param_1,*(int *)((int)param_1 + 4),*(uint *)((int)param_1 + 8));
  puVar1 = *(undefined4 **)((int)param_1 + 4);
  *(undefined4 *)((int)param_1 + 0xc) = 0;
  if (1 < *(uint *)((int)param_1 + 8)) {
    if (*(uint *)((int)param_1 + 8) * 4 + 4 < 0x15) {
      *puVar1 = *(undefined4 *)((int)param_1 + 0x2c);
      *(undefined4 **)((int)param_1 + 0x2c) = puVar1;
    }
    else {
      FUN_00f47380((int)puVar1);
    }
  }
  local_4 = 0xffffffff;
  FUN_00926640((int)param_1 + 0x1c);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006ad180 @ 0x006ad180 (SporeApp(V2).c:384810) [code_label, frame, regvars, vcall_this]
void FUN_006ad180(void *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  local_c = ExceptionList;
  piVar1 = *(int **)((int)param_1 + 4);
  if (piVar1 < *(int **)((int)param_1 + 8)) {
    *(int **)((int)param_1 + 4) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = 0;
      return;
    }
  }
  else {
    local_10 = (int *)0x0;
    local_4 = 0;
    ExceptionList = &local_c;
    FUN_007c99e0(param_1,piVar1,(int *)&local_10);
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      (**(code **)(*local_10 + 4))((void *)(local_10));
    }
  }
  ExceptionList = local_c;
  return;
}
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006ad200 @ 0x006ad200 (SporeApp(V2).c:384845)
void * FUN_006ad200(int param_1, void *param_2, int param_3)
{
  void *_Dst;
  
  if (param_1 == 0) {
    _Dst = (void *)0x0;
  }
  else {
    _Dst = (void *)DoAllocateBuckets_e68c90(param_1 * 4,&DAT_013ebc58,0);
  }
  memcpy(_Dst,param_2,param_3 - (int)param_2);
  return _Dst;
}

// FUN_006ad270 @ 0x006ad270 (SporeApp(V2).c:384864) [code_label, regvars]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
undefined4 FUN_006ad270(int param_1)
{
  extern uint LAB_0120cf58();
  int iVar1;
  int *piVar2;
  LONG LVar3;
  int iVar4;
  int iVar5;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x120),(uint *)&DAT_014093b4);
  iVar5 = 0;
  iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  local_4 = 0;
  if (0 < iVar4) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + iVar5 * 8) != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(param_1 + 4) + iVar5 * 8) + 4);
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if ((iVar1 >> 1 == 1) &&
           (iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar5 * 8), DAT_01603118 != (void *)0x0)) {
          FUN_006ace70(DAT_01603118,(uint *)(iVar1 + 8),iVar1);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar4);
  }
  *(int *)(param_1 + 8) =
       *(int *)(param_1 + 8) + (*(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3) * -8;
  local_4 = 0xffffffff;
  LVar3 = FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x120));
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad350 @ 0x006ad350 (SporeApp(V2).c:384910) [code_label, regvars]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
void FUN_006ad350(int param_1)
{
  extern uint LAB_0120cf58();
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)(param_1 + 0x120),(uint *)&DAT_014093b4);
  iVar4 = 0;
  iVar3 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4) >> 3;
  local_4 = 0;
  if (0 < iVar3) {
    do {
      if (*(int *)(*(int *)(param_1 + 4) + iVar4 * 8) != 0) {
        piVar2 = (int *)(*(int *)(*(int *)(param_1 + 4) + iVar4 * 8) + 4);
        LOCK();
        iVar1 = *piVar2;
        *piVar2 = *piVar2;
        UNLOCK();
        if ((iVar1 >> 1 == 1) &&
           (iVar1 = *(int *)(*(int *)(param_1 + 4) + iVar4 * 8), DAT_01603118 != (void *)0x0)) {
          FUN_006ace70(DAT_01603118,(uint *)(iVar1 + 8),iVar1);
        }
      }
      iVar1 = *(int *)(param_1 + 4);
      *(undefined4 *)(iVar1 + iVar4 * 8) = 0;
      *(undefined4 *)(iVar1 + 4 + iVar4 * 8) = 1000;
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar3);
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x120));
  ExceptionList = local_c;
  return;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad410 @ 0x006ad410 (SporeApp(V2).c:384956) [code_label, regvars]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
void FUN_006ad410(void *this, int param_1)
{
  extern uint LAB_0120cf58();
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int local_14;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x120),(uint *)&DAT_014093b4);
  iVar7 = 0;
  local_4 = 0;
  if (*(int *)((int)this + 4) == *(int *)((int)this + 8)) {
    if (DAT_01603118 != (void *)0x0) {
      FUN_006ace70(DAT_01603118,(uint *)(param_1 + 8),param_1);
    }
  }
  else {
    iVar5 = 0;
    iVar4 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3;
    bVar3 = false;
    if (0 < iVar4) {
      piVar6 = *(int **)((int)this + 4);
      do {
        if (*piVar6 == param_1) {
          piVar6 = *(int **)((int)this + 4) + iVar5 * 2 + 1;
          *piVar6 = *piVar6 + 1;
          bVar3 = true;
          break;
        }
        iVar5 = iVar5 + 1;
        piVar6 = piVar6 + 2;
      } while (iVar5 < iVar4);
    }
    iVar4 = -1;
    iVar8 = *(int *)((int)this + 8) - *(int *)((int)this + 4) >> 3;
    iVar5 = 0;
    local_14 = 0;
    if (0 < iVar8) {
      do {
        if (*(int *)(*(int *)((int)this + 4) + iVar5 * 8) != 0) {
          piVar6 = (int *)(*(int *)(*(int *)((int)this + 4) + iVar5 * 8) + 4);
          LOCK();
          iVar1 = *piVar6;
          *piVar6 = *piVar6;
          UNLOCK();
          iVar2 = *(int *)((int)this + 4);
          if ((iVar1 >> 1) + -1 < 1) {
            piVar6 = (int *)(iVar2 + 4 + iVar5 * 8);
            *piVar6 = *piVar6 + 1;
          }
          else {
            *(undefined4 *)(iVar2 + iVar5 * 8) = 0;
            *(undefined4 *)(iVar2 + 4 + iVar5 * 8) = 1000;
            iVar4 = iVar5;
          }
        }
        iVar1 = *(int *)(*(int *)((int)this + 4) + 4 + iVar5 * 8);
        if (iVar7 < iVar1) {
          iVar7 = iVar1;
          local_14 = iVar5;
        }
        iVar5 = iVar5 + 1;
      } while (iVar5 < iVar8);
    }
    if (!bVar3) {
      if (iVar4 < 0) {
        iVar4 = local_14;
      }
      piVar6 = (int *)(*(int *)((int)this + 4) + iVar4 * 8);
      iVar7 = *piVar6;
      if ((iVar7 != 0) && (DAT_01603118 != (void *)0x0)) {
        FUN_006ace70(DAT_01603118,(uint *)(iVar7 + 8),iVar7);
      }
      *piVar6 = param_1;
      piVar6[1] = 0;
    }
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x120));
  ExceptionList = local_c;
  return;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad580 @ 0x006ad580 (SporeApp(V2).c:385053) [code_label, regvars]
void FUN_006ad580(int param_1)
{
  extern uint LAB_0120df7b();
  undefined4 *puVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  puStack_8 = &LAB_0120df7b;
  pvStack_c = ExceptionList;
  uStack_4 = 0;
  ExceptionList = &pvStack_c;
  HashTable_FreeBuckets((void *)param_1,*(int *)(param_1 + 4),*(uint *)(param_1 + 8));
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (1 < *(uint *)(param_1 + 8)) {
    if (*(uint *)(param_1 + 8) * 4 + 4 < 0x15) {
      *puVar1 = *(undefined4 *)(param_1 + 0x2c);
      *(undefined4 **)(param_1 + 0x2c) = puVar1;
    }
    else {
      FUN_00f47380((int)puVar1);
    }
  }
  uStack_4 = 0xffffffff;
  FUN_00926640(param_1 + 0x1c);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006ad5c0 @ 0x006ad5c0 (SporeApp(V2).c:385085) [code_label, frame, regvars, vcall_this]
void FUN_006ad5c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x430);
  extern uint LAB_0120df66();
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int *piVar7;
  char cVar8;
  int iVar9;
  undefined4 *puVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
#define aiStack_42c GHIDRA_FARR(int, [2], 0x42c)
#define local_424 GHIDRA_FVAR(undefined1 *, 0x424)
#define local_420 GHIDRA_FVAR(undefined1 *, 0x420)
#define local_41c GHIDRA_FVAR(void **, 0x41c)
#define local_414 GHIDRA_FVAR(undefined1 *, 0x414)
#define local_40c GHIDRA_FARR(undefined1, [1024], 0x40c)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120df66;
  local_c = ExceptionList;
  local_424 = local_40c;
  local_41c = &local_c;
  piVar1 = (int *)((int)this + 0x48);
  local_4 = 0;
  ExceptionList = &local_c;
  local_420 = local_424;
  local_414 = local_424;
  FUN_006abfa0(piVar1);
  piVar12 = *(int **)((int)this + 0x10);
  puVar10 = (undefined4 *)*piVar12;
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (puVar10 == (undefined4 *)0x0) {
    piVar12 = piVar12 + 1;
    iVar9 = *piVar12;
    while (iVar9 == 0) {
      piVar12 = piVar12 + 1;
      iVar9 = *piVar12;
    }
    puVar10 = (undefined4 *)*piVar12;
  }
  puVar3 = *(undefined4 **)(*(int *)((int)this + 0x10) + *(int *)((int)this + 0x14) * 4);
  while (piVar7 = piVar12, puVar6 = puVar10, puVar6 != puVar3) {
    piVar4 = (int *)puVar6[3];
    puVar10 = (undefined4 *)puVar6[4];
    piVar12 = piVar7;
    while (puVar10 == (undefined4 *)0x0) {
      piVar2 = piVar12 + 1;
      piVar12 = piVar12 + 1;
      puVar10 = (undefined4 *)*piVar2;
    }
    if (((((param_1 == (int *)0x0) || (cVar8 = (**(code **)(*param_1 + 4))((void *)(param_1)), cVar8 != '\0')) &&
         ((piVar4 == (int *)0x0 ||
          (((iVar9 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4)), iVar9 == 0 || (*(int *)(iVar9 + 0x14) == 0)) ||
           (iVar9 = FUN_006ac0d0(piVar4), iVar9 == 1)))))) &&
        ((param_1 != (int *)0x0 || (iVar9 = FUN_006ac0d0(piVar4), iVar9 != 1)))) &&
       (iVar9 = (**(code **)(*piVar4 + 0x10))((void *)(piVar4)), iVar9 == 1)) {
      FUN_006ad180(&local_424);
      uVar5 = puVar6[3];
      puVar6[3] = 0;
      piVar4 = *(int **)(local_420 + -4);
      *(undefined4 *)(local_420 + -4) = uVar5;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      FUN_006aca20((void *)((int)this + 0xc),aiStack_42c,puVar6,piVar7);
    }
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  LOCK();
  *piVar1 = *piVar1 + -1;
  UNLOCK();
  LOCK();
  *(int *)((int)this + 0x50) = *(int *)((int)this + 0x50) + 1;
  UNLOCK();
  uVar13 = 0;
  uVar11 = (int)local_420 - (int)local_424 >> 2;
  if (uVar11 != 0) {
    do {
      FUN_006ac630(0,*(int **)(local_424 + uVar13 * 4));
      uVar13 = uVar13 + 1;
    } while (uVar13 < uVar11);
  }
  local_4 = 0xffffffff;
  FUN_007c80c0((int *)&local_424);
  ExceptionList = local_c;
  return;
}
#undef aiStack_42c
#undef local_424
#undef local_420
#undef local_41c
#undef local_414
#undef local_40c
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006ad7c0 @ 0x006ad7c0 (SporeApp(V2).c:385183) [vcall_this]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
void FUN_006ad7c0(int param_1)
{
  if ((param_1 == 0) || (param_1 == 1)) {
    (**(code **)(*DAT_01603118 + 0x28))((void *)(DAT_01603118), 0);
  }
  else if (param_1 - 3U < 0xb) {
    FUN_006ad350((int)(&DAT_016032a8 + (param_1 + -3) * 0x150));
    return;
  }
  return;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad800 @ 0x006ad800 (SporeApp(V2).c:385198) [reloc_const, vcall_this]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
void FUN_006ad800(int param_1)
{
  undefined *puVar1;
  
  if (0 < param_1) {
    do {
      (**(code **)(*DAT_01603118 + 0x28))((void *)(DAT_01603118), 0);
      puVar1 = &DAT_016032a8;
      do {
        FUN_006ad350((int)puVar1);
        puVar1 = puVar1 + 0x150;
      } while ((int)puVar1 < ((int)GIMG(0x1604118)));
      param_1 = param_1 + -1;
    } while (param_1 != 0);
  }
  return;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad850 @ 0x006ad850 (SporeApp(V2).c:385219) [reloc_const, vcall_this]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
void FUN_006ad850(int *param_1)
{
  undefined *puVar1;
  
  (**(code **)(*param_1 + 100))((void *)(param_1), 0,DAT_01603118,0);
  DAT_01603118 = 0;
  puVar1 = &DAT_016032a8;
  do {
    FUN_006ad270((int)puVar1);
    puVar1 = puVar1 + 0x150;
  } while ((int)puVar1 < ((int)GIMG(0x1604118)));
  return;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006ad890 @ 0x006ad890 (SporeApp(V2).c:385236) [ci_lift, code_label, regvars]
int FUN_006ad890_ghidra(int param_1)
{
  extern uint LAB_0120df7b();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120df7b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x10) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x14) = 0x40000000;
  *(undefined4 *)(param_1 + 0x18) = 0;
  FUN_006ac140((void *)(param_1 + 0x1c));
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  *(undefined4 *)(param_1 + 8) = 1;
  *(undefined4 **)(param_1 + 4) = &DAT_0154df28;
  ExceptionList = local_c;
  return param_1;
}

// FUN_006ad910 @ 0x006ad910 (SporeApp(V2).c:385263)
void FUN_006ad910(int param_1, uint param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      iVar3 = *(int *)(param_1 + uVar4 * 4);
      while (iVar3 != 0) {
        iVar1 = *(int *)(iVar3 + 4);
        iVar2 = *(int *)(iVar3 + 0x3c);
        if ((iVar1 != 0) && (iVar1 != *(int *)(iVar3 + 0x14))) {
          FUN_00f47380(iVar1);
        }
        FUN_00f47380(iVar3);
        iVar3 = iVar2;
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_006ad970 @ 0x006ad970 (SporeApp(V2).c:385293)
void FUN_006ad970(void *this, void *param_1, int param_2)
{
  void *pvVar1;
  int iVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  
  pvVar3 = *(void **)this;
  uVar5 = param_2 - (int)param_1 >> 2;
  if ((uint)(*(int *)((int)this + 8) - (int)pvVar3 >> 2) < uVar5) {
    pvVar3 = FUN_006ad200(uVar5,param_1,param_2);
    iVar2 = *(int *)this;
    if ((iVar2 != 0) && (iVar2 != *(int *)((int)this + 0x10))) {
      FUN_00f47380(iVar2);
    }
    pvVar1 = (void *)((int)pvVar3 + uVar5 * 4);
    *(void **)this = pvVar3;
    *(void **)((int)this + 8) = pvVar1;
    *(void **)((int)this + 4) = pvVar1;
    return;
  }
  uVar4 = *(int *)((int)this + 4) - (int)pvVar3 >> 2;
  if (uVar5 <= uVar4) {
    pvVar3 = memcpy(pvVar3,param_1,param_2 - (int)param_1);
    *(void **)((int)this + 4) = (void *)((int)pvVar3 + uVar5 * 4);
    return;
  }
  pvVar1 = (void *)((int)param_1 + uVar4 * 4);
  memcpy(pvVar3,param_1,(int)pvVar1 - (int)param_1);
  pvVar3 = memcpy(*(void **)((int)this + 4),pvVar1,param_2 - (int)pvVar1);
  *(void **)((int)this + 4) = (void *)((int)pvVar3 + (param_2 - (int)pvVar1 >> 2) * 4);
  return;
}

// FUN_006ada20 @ 0x006ada20 (SporeApp(V2).c:385333) [code_label, frame, regvars]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
void FUN_006ada20(void *this, uint param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0120df98();
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint uVar6;
  int *this_00;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120df98;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x120),(uint *)&DAT_014093b4);
  iVar2 = *(int *)((int)this + 8);
  iVar3 = *(int *)((int)this + 4);
  this_00 = (int *)((int)this + 4);
  local_4 = 0;
  for (uVar6 = param_1; (int)uVar6 < iVar2 - iVar3 >> 3; uVar6 = uVar6 + 1) {
    if (*(int *)(*this_00 + uVar6 * 8) != 0) {
      piVar5 = (int *)(*(int *)(*this_00 + uVar6 * 8) + 4);
      LOCK();
      iVar1 = *piVar5;
      *piVar5 = *piVar5;
      UNLOCK();
      if ((iVar1 >> 1 == 1) && (iVar1 = *(int *)(*this_00 + uVar6 * 8), DAT_01603118 != (void *)0x0)
         ) {
        FUN_006ace70(DAT_01603118,(uint *)(iVar1 + 8),iVar1);
      }
    }
  }
  puVar4 = *(undefined4 **)((int)this + 8);
  uVar6 = (int)puVar4 - *this_00 >> 3;
  if (uVar6 < param_1) {
    local_14 = 0;
    local_10 = 1000;
    FUN_006acaa0(this_00,puVar4,param_1 - uVar6,&local_14);
  }
  else {
    *(int *)((int)this + 8) =
         *(int *)((int)this + 8) + ((int)((int)puVar4 - (*this_00 + param_1 * 8)) >> 3) * -8;
  }
  local_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x120));
  ExceptionList = local_c;
  return;
}
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006adb40 @ 0x006adb40 (SporeApp(V2).c:385390) [ci_lift, code_label, frame, regvars]
undefined4 * FUN_006adb40_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  extern uint LAB_0120dfcb();
#define local_2c GHIDRA_FARR(undefined1, [32], 0x2c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120dfcb;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_LAB_014093bc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  local_4 = 0;
  *param_1 = &PTR_FUN_014093cc;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_006ac140(local_2c);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  FUN_006ad890((int)(param_1 + 3));
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),3);
  FUN_00926640((int)local_2c);
  LOCK();
  param_1[0x12] = 0;
  UNLOCK();
  LOCK();
  param_1[0x13] = 0;
  UNLOCK();
  LOCK();
  param_1[0x14] = 0;
  UNLOCK();
  param_1[0x15] = -(uint)(DAT_0154c478 != '\0') & 100;
  ExceptionList = pvStack_c;
  return param_1;
}
#undef local_2c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006adbf0 @ 0x006adbf0 (SporeApp(V2).c:385429) [code_label, regvars]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
undefined4 * FUN_006adbf0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  extern uint LAB_0120dfe8();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120dfe8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_FUN_014093cc;
  local_4 = 0;
  DAT_01603118 = 0;
  FUN_006ad0f0((void *)((int)this + 0xc));
  local_4 = 0xffffffff;
  *(undefined ***)this = &PTR_FUN_013effb8;
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  ExceptionList = local_c;
  return this;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006adc60 @ 0x006adc60 (SporeApp(V2).c:385454) [ci_lift, unknown_ret]
undefined4 FUN_006adc60_ghidra(int param_1, uint param_2)
{
  if (param_1 - 3U < 0xb) {
    FUN_006ada20(&DAT_016032a8 + (param_1 + -3) * 0x150,param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006adc90 @ 0x006adc90 (SporeApp(V2).c:385465) [code_label, regvars, vcall_this]
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 * *)GIMG(0x1603118))
void FUN_006adc90(int *param_1)
{
  extern uint LAB_0120de0a();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120de0a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = FUN_00926020(0x58,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    DAT_01603118 = (undefined4 *)0x0;
  }
  else {
    DAT_01603118 = FUN_006adb40(puVar1);
  }
  local_4 = 0xffffffff;
  puVar2 = DAT_01603118;
  (**(code **)(*param_1 + 100))((void *)(param_1), 1,DAT_01603118,0,puVar1);
  FUN_006ada20(&DAT_016032a8,0x10);
  FUN_006ada20(&DAT_016033f8,0x40);
  FUN_006ada20(&DAT_01603548,0x20);
  ExceptionList = puVar2;
  return;
}
#undef DAT_01603118
#define DAT_01603118 (*(undefined4 *)GIMG(0x1603118))

// FUN_006add30 @ 0x006add30 (SporeApp(V2).c:385498) [code_label, regvars]
int * FUN_006add30(void *this, undefined4 *param_1)
{
  extern uint LAB_01212a18();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01212a18;
  local_c = ExceptionList;
  iVar1 = (int)this + 0x18;
  ExceptionList = &local_c;
  *(int *)((int)this + 0x10) = iVar1;
  *(int *)((int)this + 4) = iVar1;
  *(int *)this = iVar1;
  *(int *)((int)this + 8) = (int)this + 0x38;
  local_4 = 0;
  FUN_006ad970(this,(void *)*param_1,param_1[1]);
  ExceptionList = local_c;
  return this;
}

// FUN_006adda0 @ 0x006adda0 (SporeApp(V2).c:385522) [code_label, regvars]
undefined4 * FUN_006adda0(undefined4 *param_1)
{
  extern uint LAB_0120f721();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120f721;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x40,&DAT_013ebc58,0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    FUN_006add30(puVar1 + 1,param_1 + 1);
  }
  puVar1[0xf] = 0;
  ExceptionList = local_c;
  return puVar1;
}

// FUN_006ade20 @ 0x006ade20 (SporeApp(V2).c:385547) [frame]
void FUN_006ade20(void *this, undefined4 *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  undefined4 *puVar5;
  uint uVar6;
#define local_8 GHIDRA_FARR(char, [4], 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  uVar2 = *param_2;
  uVar6 = uVar2 % *(uint *)((int)this + 8);
  puVar5 = (undefined4 *)(*(int *)((int)this + 4) + uVar6 * 4);
  puVar3 = (uint *)*puVar5;
  while( true ) {
    if (puVar3 == (uint *)0x0) {
      eastl_prime_rehash_policy_GetRehashRequired((void *)((int)this + 0x10),local_8,*(uint *)((int)this + 8),
                   *(float *)((int)this + 0xc),1.4013e-45);
      puVar5 = FUN_006adda0(param_2);
      if (local_8[0] != '\0') {
        uVar6 = uVar2 % local_4;
        FUN_006ac1b0(this,local_4);
      }
      iVar1 = uVar6 * 4;
      puVar5[0xf] = *(undefined4 *)(iVar1 + *(int *)((int)this + 4));
      *(undefined4 **)(iVar1 + *(int *)((int)this + 4)) = puVar5;
      *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + 1;
      iVar4 = *(int *)((int)this + 4);
      *param_1 = puVar5;
      *(undefined1 *)(param_1 + 2) = 1;
      param_1[1] = iVar4 + iVar1;
      return;
    }
    if (uVar2 == *puVar3) break;
    puVar3 = (uint *)puVar3[0xf];
  }
  *param_1 = puVar3;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[1] = puVar5;
  return;
}
#undef local_8
#undef local_4

// FUN_006adee0 @ 0x006adee0 (SporeApp(V2).c:385593) [code_label, frame, regvars]
int FUN_006adee0(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x90);
  extern uint LAB_0120e010();
  uint uVar1;
#define local_8c GHIDRA_FARR(uint, [3], 0x8c)
#define local_80 GHIDRA_FVAR(undefined1 *, 0x80)
#define local_7c GHIDRA_FVAR(undefined1 *, 0x7c)
#define local_78 GHIDRA_FVAR(uint *, 0x78)
#define local_70 GHIDRA_FVAR(undefined1 *, 0x70)
#define local_68 GHIDRA_FARR(undefined1, [32], 0x68)
#define local_48 GHIDRA_FVAR(uint, 0x48)
#define local_44 GHIDRA_FARR(int, [4], 0x44)
#define local_34 GHIDRA_FVAR(int, 0x34)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e010;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_006ac490(this,local_8c,param_1);
  uVar1 = local_8c[0];
  if (local_8c[0] == *(uint *)(*(int *)((int)this + 4) + *(int *)((int)this + 8) * 4)) {
    local_80 = local_68;
    local_78 = &local_48;
    local_48 = *param_1;
    local_4 = 0;
    local_7c = local_80;
    local_70 = local_80;
    FUN_006add30(local_44,&local_80);
    local_8c[0] = local_8c[0] & 0xffffff00;
    local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
    FUN_006ade20(this,local_8c,&local_48);
    uVar1 = local_8c[0];
    if ((local_44[0] != 0) && (local_44[0] != local_34)) {
      FUN_00f47380(local_44[0]);
    }
    if ((local_80 != (undefined1 *)0x0) && (local_80 != local_70)) {
      FUN_00f47380((int)local_80);
    }
  }
  ExceptionList = local_c;
  return uVar1 + 4;
}
#undef local_8c
#undef local_80
#undef local_7c
#undef local_78
#undef local_70
#undef local_68
#undef local_48
#undef local_44
#undef local_34
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006adfe0 @ 0x006adfe0 (SporeApp(V2).c:385641)
void FUN_006adfe0(undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  void *this;
  
  this = (void *)FUN_006adee0(&DAT_0152f79c,&param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_2;
      return;
    }
  }
  else {
    FUN_00690c90(this,puVar1,&param_2);
  }
  return;
}

// SP_cAsyncResourceManager_AsInterface @ 0x006ae020 (SporeApp(V2).c:385664) [vcall_this]
void SP_cAsyncResourceManager_AsInterface(undefined4 *param_1)
{
                    // WARNING: Could not recover jumptable at 0x006ae027. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)*param_1 + 0x24))((void *)(*param_1));
  return;
}

// FUN_006ae0d0 @ 0x006ae0d0 (SporeApp(V2).c:385675) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 FUN_006ae0d0_ghidra(int *param_1)
{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[2] + 0x20))();
  (**(code **)(*param_1 + 4))((void *)(param_1));
  return uVar1;
}

// FUN_006ae0f0 @ 0x006ae0f0 (SporeApp(V2).c:385687) [ci_lift, vcall_this, vcall_unknown_this]
undefined1 FUN_006ae0f0_ghidra(int *param_1)
{
  undefined1 uVar1;
  
  uVar1 = (**(code **)(*(int *)param_1[2] + 0x24))();
  (**(code **)(*param_1 + 8))((void *)(param_1));
  return uVar1;
}

// FUN_006ae110 @ 0x006ae110 (SporeApp(V2).c:385699)
void FUN_006ae110(int *param_1)
{
  if (*param_1 != 0) {
    FUN_00690120(*param_1);
    return;
  }
  return;
}

// FUN_006ae120 @ 0x006ae120 (SporeApp(V2).c:385711) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006ae120_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e03e();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e03e;
  pvStack_c = ExceptionList;
  local_4 = 2;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[4] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if ((int *)param_1[3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006ae190 @ 0x006ae190 (SporeApp(V2).c:385738) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006ae190_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e063();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120e063;
  pvStack_c = ExceptionList;
  local_4 = 1;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[3] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[3] + 8))();
  }
  local_4 = local_4 & 0xffffff00;
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006ae210 @ 0x006ae210 (SporeApp(V2).c:385764) [code_label, regvars]
void FUN_006ae210(undefined4 *param_1)
{
  extern uint LAB_01215eb3();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014094b4;
  param_1[1] = &PTR_LAB_014094b0;
  local_4 = 1;
  if (param_1[3] != 0) {
    FUN_00690120(param_1[3]);
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = local_c;
  return;
}

// FUN_006ae2a0 @ 0x006ae2a0 (SporeApp(V2).c:385788) [vcall_this]
int * FUN_006ae2a0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)this;
  if (param_1 != iVar3) {
    if (param_1 != 0) {
      LOCK();
      *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
      UNLOCK();
    }
    *(int *)this = param_1;
    if (iVar3 != 0) {
      piVar1 = (int *)(iVar3 + 8);
      LOCK();
      iVar2 = *piVar1;
      *piVar1 = *piVar1 + -1;
      UNLOCK();
      if (iVar2 == 1) {
        LOCK();
        *piVar1 = 1;
        UNLOCK();
        if ((undefined4 *)(iVar3 + 4) != (undefined4 *)0x0) {
          (*(code *)**(undefined4 **)(iVar3 + 4))((void *)(iVar3 + 4), 1);
        }
      }
    }
  }
  return this;
}

// FUN_006ae2f0 @ 0x006ae2f0 (SporeApp(V2).c:385824) [code_label, vcall_this]
undefined4 FUN_006ae2f0(int param_1, undefined4 *param_2)
{
  extern uint LAB_006ae090();
  code *pcVar1;
  undefined4 uVar2;
  
  if (param_2 == (undefined4 *)0x0) {
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
  }
  else {
    (**(code **)*param_2)((void *)(param_2));
    pcVar1 = *(code **)(param_1 + 0x24);
    uVar2 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 **)(param_1 + 0x20) = param_2;
    *(undefined1 **)(param_1 + 0x24) = &LAB_006ae090;
  }
  if (pcVar1 != (code *)0x0) {
    param_1 = (*pcVar1)(uVar2);
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_006ae340 @ 0x006ae340 (SporeApp(V2).c:385851)
int FUN_006ae340(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  *(undefined4 *)((int)this + 4) = 0;
  iVar1 = (int)this + 4;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  iVar2 = *param_1;
  *(undefined4 *)((int)this + 0x18) = 0;
  eastl_fixed_pool_base_init((undefined4 *)((int)this + 0x18),iVar2,0x800,0x20,4);
  *(int *)((int)this + 0x20) = iVar2;
  *(undefined4 *)((int)this + 0x28) = 0x20;
  *(int *)((int)this + 0x24) = iVar2 + 0x800;
  *(int *)((int)this + 8) = iVar1;
  *(int *)iVar1 = iVar1;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  return (int)this;
}

// FUN_006ae3b0 @ 0x006ae3b0 (SporeApp(V2).c:385879)
undefined4 * FUN_006ae3b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006ae120(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006ae3d0 @ 0x006ae3d0 (SporeApp(V2).c:385891)
undefined4 * FUN_006ae3d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006ae190(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_006ae3f0 @ 0x006ae3f0 (SporeApp(V2).c:385903) [code_label, regvars, vcall_this]
undefined4 FUN_006ae3f0(void *this, uint *param_1, undefined4 *param_2)
{
  extern uint LAB_0120cf58();
  LPCRITICAL_SECTION this_00;
  undefined4 *puVar1;
  LONG LVar2;
  uint uVar3;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120cf58;
  local_c = ExceptionList;
  this_00 = (LPCRITICAL_SECTION)((int)this + 0x10);
  ExceptionList = &local_c;
  FUN_009221b0(this_00,(uint *)&DAT_01409448);
  local_4 = 0;
  FUN_00a21dc0((void *)((int)this + 0x40),(int *)&param_1,param_1);
  if (param_1 != (uint *)((int)this + 0x44)) {
    puVar1 = (undefined4 *)param_1[7];
    *param_2 = puVar1;
    (**(code **)*puVar1)((void *)(puVar1));
    local_4 = 0xffffffff;
    LVar2 = FUN_00922270(this_00);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)LVar2 >> 8),1);
  }
  local_4 = 0xffffffff;
  uVar3 = FUN_00922270(this_00);
  ExceptionList = local_c;
  return uVar3 & 0xffffff00;
}

// FUN_006ae4a0 @ 0x006ae4a0 (SporeApp(V2).c:385939)
undefined4 * FUN_006ae4a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006ae210(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006ae4c0 @ 0x006ae4c0 (SporeApp(V2).c:385951) [vcall_this]
bool FUN_006ae4c0(void *this, int *param_1)
{
  undefined4 *puVar1;
  
  if (*(int *)((int)this + 0xc) != 0) {
    FUN_006926b0(*(int *)((int)this + 0xc));
    puVar1 = *(undefined4 **)(*(int *)((int)this + 0xc) + 0x20);
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
    *param_1 = (int)puVar1;
    return puVar1 != (undefined4 *)0x0;
  }
  *param_1 = 0;
  return false;
}

// FUN_006ae510 @ 0x006ae510 (SporeApp(V2).c:385971) [code_label, regvars]
undefined4 * FUN_006ae510(void *this, int *param_1)
{
  extern uint LAB_01215eb3();
  int iVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01215eb3;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined ***)this = &PTR_purecall_013fa72c;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_014094b4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014094b0;
  iVar1 = *param_1;
  local_4 = 1;
  *(int *)((int)this + 0xc) = iVar1;
  if (iVar1 != 0) {
    FUN_0068f950(iVar1);
  }
  ExceptionList = local_c;
  return this;
}

// FUN_006ae590 @ 0x006ae590 (SporeApp(V2).c:386001) [ci_lift, vcall_unknown_this]
void FUN_006ae590_ghidra(void *this, undefined4 *param_1, int *param_2)
{
  int *piVar1;
  
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -1;
  piVar1 = eastl_RBTreeIncrement(param_2);
  RBTreeErase(param_2,(int *)((int)this + 4));
  if ((int *)param_2[7] != (int *)0x0) {
    (**(code **)(*(int *)param_2[7] + 4))();
  }
  if ((*(int **)((int)this + 0x20) <= param_2) && (param_2 < *(int **)((int)this + 0x24))) {
    *param_2 = *(int *)((int)this + 0x18);
    *(int **)((int)this + 0x18) = param_2;
    *param_1 = piVar1;
    return;
  }
  FUN_00f47380((int)param_2);
  *param_1 = piVar1;
  return;
}

// FUN_006ae600 @ 0x006ae600 (SporeApp(V2).c:386025) [ci_lift, vcall_unknown_this]
void FUN_006ae600_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  while (param_1 != (undefined4 *)0x0) {
    FUN_006ae600(this,(undefined4 *)*param_1);
    puVar1 = (undefined4 *)param_1[1];
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 4))();
    }
    if ((param_1 < *(undefined4 **)((int)this + 0x20)) ||
       (*(undefined4 **)((int)this + 0x24) <= param_1)) {
      FUN_00f47380((int)param_1);
      param_1 = puVar1;
    }
    else {
      *param_1 = *(undefined4 *)((int)this + 0x18);
      *(undefined4 **)((int)this + 0x18) = param_1;
      param_1 = puVar1;
    }
  }
  return;
}

// FUN_006ae660 @ 0x006ae660 (SporeApp(V2).c:386052) [code_label, regvars, vcall_this]
undefined4 * FUN_006ae660(void *this, undefined4 *param_1)
{
  extern uint LAB_0120c9f4();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120c9f4;
  local_c = ExceptionList;
  puVar2 = *(undefined4 **)((int)this + 0x18);
  if (puVar2 == (undefined4 *)0x0) {
    ExceptionList = &local_c;
    puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(*(uint *)((int)this + 0x28),&DAT_013ebc58,0);
  }
  else {
    ExceptionList = &local_c;
    *(undefined4 *)((int)this + 0x18) = *puVar2;
  }
  local_4 = 0;
  if (puVar2 + 4 != (undefined4 *)0x0) {
    puVar2[4] = *param_1;
    puVar2[5] = param_1[1];
    puVar2[6] = param_1[2];
    puVar1 = (undefined4 *)param_1[3];
    puVar2[7] = puVar1;
    if (puVar1 != (undefined4 *)0x0) {
      (**(code **)*puVar1)((void *)(puVar1));
    }
  }
  ExceptionList = local_c;
  return puVar2;
}

// FUN_006ae700 @ 0x006ae700 (SporeApp(V2).c:386090)
void FUN_006ae700(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  bool bVar3;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    bVar3 = *param_3 < (uint)param_2[4];
    if ((*param_3 == param_2[4]) &&
       (bVar3 = param_3[2] < (uint)param_2[6], param_3[2] == param_2[6])) {
      bVar3 = param_3[1] < (uint)param_2[5];
    }
    if (!bVar3) {
      iVar2 = 1;
      goto LAB_006ae745;
    }
  }
  iVar2 = 0;
LAB_006ae745: ;
  piVar1 = FUN_006ae660(this,param_3);
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return;
}

// FUN_006ae770 @ 0x006ae770 (SporeApp(V2).c:386120)
undefined4 * FUN_006ae770(void *this, undefined4 *param_1, uint *param_2)
{
  uint uVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar6 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      bVar6 = *param_2 < (uint)piVar3[4];
      if ((*param_2 == piVar3[4]) && (bVar6 = param_2[2] < (uint)piVar3[6], param_2[2] == piVar3[6])
         ) {
        bVar6 = param_2[1] < (uint)piVar3[5];
      }
      if (bVar6) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar6) {
    if (piVar3 == *(int **)((int)this + 8)) {
      FUN_006ae700(this,&param_2,piVar3,param_2,'\0');
      *param_1 = param_2;
      *(undefined1 *)(param_1 + 1) = 1;
      return param_1;
    }
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  uVar1 = *puVar2;
  bVar6 = (uint)piVar4[4] < uVar1;
  if ((piVar4[4] == uVar1) && (bVar6 = (uint)piVar4[6] < puVar2[2], piVar4[6] == puVar2[2])) {
    bVar6 = (uint)piVar4[5] < puVar2[1];
  }
  if (!bVar6) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
  if (piVar3 != (int *)((int)this + 4)) {
    bVar6 = uVar1 < (uint)piVar3[4];
    if ((uVar1 == piVar3[4]) && (bVar6 = puVar2[2] < (uint)piVar3[6], puVar2[2] == piVar3[6])) {
      bVar6 = puVar2[1] < (uint)piVar3[5];
    }
    if (!bVar6) {
      iVar5 = 1;
      goto LAB_006ae83e;
    }
  }
  iVar5 = 0;
LAB_006ae83e: ;
  piVar4 = FUN_006ae660(this,puVar2);
  eastl_RBTreeInsert(piVar4,piVar3,(undefined4 *)((int)this + 4),iVar5);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar4;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_006ae880 @ 0x006ae880 (SporeApp(V2).c:386192) [ci_lift, code_label, regvars, unknown_ret, vcall_this]
undefined4 FUN_006ae880_ghidra(void *this, uint *param_1, int *param_2)
{
  extern uint LAB_012144b8();
  int *piVar1;
  int *piVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 uStack_4;
  
  piVar1 = param_2;
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_012144b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_2 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    param_2[2] = *param_1;
    param_2[3] = param_1[1];
    param_2[4] = param_1[2];
    piVar2 = (int *)FUN_0067dcd0();
    (**(code **)(*piVar2 + 0x6c))((void *)(piVar2), piVar1,1);
  }
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x10),(uint *)&DAT_01409448);
  uStack_4 = 0;
  FUN_00a21dc0((void *)((int)this + 0x40),(int *)&param_2,param_1);
  if (param_2 != (int *)((int)this + 0x44)) {
    FUN_006ae590((void *)((int)this + 0x40),&param_2,param_2);
  }
  uStack_4 = 0xffffffff;
  FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x10));
  ExceptionList = pvStack_c;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006ae940 @ 0x006ae940 (SporeApp(V2).c:386228) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_006ae940_ghidra(int param_1)
{
  extern uint LAB_012146b8();
  void *pvVar1;
  int *piVar2;
  void *this;
  bool bVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_012146b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  do {
    this = (void *)0x0;
    local_4 = 0;
    FUN_009221b0((void *)(param_1 + 0x10),(uint *)&DAT_01409448);
    bVar3 = *(int *)(param_1 + 0x54) != 0;
    if (bVar3) {
      pvVar1 = *(void **)(*(int *)(*(int *)(param_1 + 0x48) + 0x1c) + 0xc);
      if (pvVar1 != (void *)0x0) {
        FUN_0068f950((int)pvVar1);
        this = pvVar1;
      }
      piVar2 = *(int **)(param_1 + 0x48);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + -1;
      eastl_RBTreeIncrement(piVar2);
      RBTreeErase(piVar2,(int *)(param_1 + 0x44));
      if ((int *)piVar2[7] != (int *)0x0) {
        (**(code **)(*(int *)piVar2[7] + 4))();
      }
      if ((piVar2 < *(int **)(param_1 + 0x60)) || (*(int **)(param_1 + 100) <= piVar2)) {
        FUN_00f47380((int)piVar2);
      }
      else {
        *piVar2 = *(int *)(param_1 + 0x58);
        *(int **)(param_1 + 0x58) = piVar2;
      }
    }
    FUN_00922270((LPCRITICAL_SECTION)(param_1 + 0x10));
    if (this != (void *)0x0) {
      FUN_00692400(this,'\x01');
    }
    local_4 = 0xffffffff;
    if (this != (void *)0x0) {
      FUN_00690120((int)this);
    }
  } while (bVar3);
  ExceptionList = pvStack_c;
  return;
}

// FUN_006aea30 @ 0x006aea30 (SporeApp(V2).c:386283) [frame]
void * FUN_006aea30(void *param_1)
{
  GHIDRA_FRAME(0x18);
#define local_14 GHIDRA_FARR(int, [2], 0x14)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_14[0] = 0;
  eastl_fixed_pool_base_init(local_14,(int)param_1 + 0x2c,0x800,0x20,4);
  local_8 = (int)param_1 + 0x82c;
  local_4 = 0x20;
  local_c = (int)param_1 + 0x2c;
  FUN_006ae340(param_1,local_14);
  return param_1;
}
#undef local_14
#undef local_c
#undef local_8
#undef local_4

// FUN_006aea90 @ 0x006aea90 (SporeApp(V2).c:386302) [code_label, frame, regvars, vcall_this]
uint FUN_006aea90(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  undefined1 uVar1;
  char cVar2;
  uint uVar3;
  void *pvVar4;
  undefined4 uVar5;
  uint *puVar6;
  int *piVar7;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  cVar2 = '\0';
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if (*(int *)(*(int *)((int)this + 0x10) + 0xc) != 0) {
    ExceptionList = &pvStack_c;
    cVar2 = (**(code **)(**(int **)((int)this + 0xc) + 0x1c))
                      ((void *)(*(int *)((int)this + 0xc)), *(int *)((int)this + 0x10),&local_10,*(undefined4 *)((int)this + 0x14),
                       *(undefined4 *)((int)this + 0x1c));
  }
  (**(code **)(**(int **)(*(int *)((int)this + 0x10) + 8) + 0x24))((void *)(*(int *)(*(int *)((int)this + 0x10) + 8)));
  uVar3 = *(uint *)((int)this + 0x10);
  piVar7 = *(int **)(uVar3 + 8);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)(uVar3 + 8) = 0;
    uVar3 = (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
  piVar7 = *(int **)((int)this + 0x10);
  if (piVar7 != (int *)0x0) {
    *(undefined4 *)((int)this + 0x10) = 0;
    uVar3 = (**(code **)(*piVar7 + 8))((void *)(piVar7));
  }
  if (cVar2 != '\0') {
    if (*(char *)((int)this + 0x24) == '\0') {
      local_10[2] = *(int *)((int)this + 0x18);
      local_10[3] = *(int *)((int)this + 0x1c);
      local_10[4] = *(int *)((int)this + 0x20);
    }
    else {
      puVar6 = (uint *)((int)this + 0x18);
      piVar7 = local_10;
      pvVar4 = (void *)FUN_0067de70();
      FUN_006ae880(pvVar4,puVar6,piVar7);
    }
    uVar5 = FUN_006ae2f0(param_1,local_10);
    uVar1 = (undefined1)uVar5;
    local_4 = 0xffffffff;
    if (local_10 != (int *)0x0) {
      uVar5 = (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    ExceptionList = pvStack_c;
    return CONCAT31((int3)((uint)uVar5 >> 8),uVar1);
  }
  if (*(char *)((int)this + 0x24) != '\0') {
    piVar7 = (int *)0x0;
    puVar6 = (uint *)((int)this + 0x18);
    pvVar4 = (void *)FUN_0067de70();
    uVar3 = FUN_006ae880(pvVar4,puVar6,piVar7);
  }
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  ExceptionList = pvStack_c;
  return uVar3 & 0xffffff00;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006aebd0 @ 0x006aebd0 (SporeApp(V2).c:386378) [code_label, regvars]
void FUN_006aebd0(undefined4 *param_1)
{
  extern uint LAB_0120e08e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e08e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_014094d0;
  param_1[1] = &PTR_LAB_014094cc;
  local_4 = 2;
  FUN_006ae600(param_1 + 0x10,(undefined4 *)param_1[0x13]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_00922130((LPCRITICAL_SECTION)(param_1 + 4));
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_006aec60 @ 0x006aec60 (SporeApp(V2).c:386402) [frame]
undefined4 * FUN_006aec60(void *this, undefined4 *param_1, int *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x8);
  uint uVar1;
  int *piVar2;
  int *piVar3;
  bool bVar4;
#define local_8 GHIDRA_FARR(undefined4, [2], 0x8)
  
  piVar2 = *(int **)((int)this + 4);
  if ((param_2 == piVar2) || (param_2 == (int *)((int)this + 4))) {
    if (*(int *)((int)this + 0x14) != 0) {
      bVar4 = (uint)piVar2[4] < *param_3;
      if ((piVar2[4] == *param_3) && (bVar4 = (uint)piVar2[6] < param_3[2], piVar2[6] == param_3[2])
         ) {
        bVar4 = (uint)piVar2[5] < param_3[1];
      }
      if (bVar4) {
        FUN_006ae700(this,param_1,piVar2,param_3,'\0');
        return param_1;
      }
    }
    FUN_006ae770(this,local_8,param_3);
    *param_1 = local_8[0];
    return param_1;
  }
  piVar2 = eastl_RBTreeIncrement(param_2);
  uVar1 = *param_3;
  bVar4 = (uint)param_2[4] < uVar1;
  if ((param_2[4] == uVar1) && (bVar4 = (uint)param_2[6] < param_3[2], param_2[6] == param_3[2])) {
    bVar4 = (uint)param_2[5] < param_3[1];
  }
  if (bVar4) {
    bVar4 = uVar1 < (uint)piVar2[4];
    if ((uVar1 == piVar2[4]) && (bVar4 = param_3[2] < (uint)piVar2[6], param_3[2] == piVar2[6])) {
      bVar4 = param_3[1] < (uint)piVar2[5];
    }
    if (bVar4) {
      if (*param_2 != 0) {
        piVar3 = FUN_006ae660(this,param_3);
        eastl_RBTreeInsert(piVar3,piVar2,(undefined4 *)((int)this + 4),0);
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
        *param_1 = piVar3;
        return param_1;
      }
      FUN_006ae700(this,param_1,param_2,param_3,'\0');
      return param_1;
    }
  }
  FUN_006ae770(this,local_8,param_3);
  *param_1 = local_8[0];
  return param_1;
}
#undef local_8

// FUN_006aedc0 @ 0x006aedc0 (SporeApp(V2).c:386458) [code_label, partial_var, regvars]
undefined4 * FUN_006aedc0(undefined4 *param_1)
{
  extern uint LAB_0120e08e();
  void *local_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120e08e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_purecall_013fa72c;
  param_1[1] = &PTR_FUN_013ef094;
  LOCK();
  param_1[2] = 0;
  UNLOCK();
  local_4 = 1;
  uStack_3 = 0;
  *param_1 = &PTR_FUN_014094d0;
  param_1[1] = &PTR_LAB_014094cc;
  sym_0Mutex(param_1 + 4,(char *)0x0,'\x01');
  local_4 = CONCAT31(uStack_3,2);
  FUN_006aea30(param_1 + 0x10);
  ExceptionList = local_c;
  return param_1;
}

// FUN_006aee40 @ 0x006aee40 (SporeApp(V2).c:386487)
undefined4 * FUN_006aee40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006aebd0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006aee60 @ 0x006aee60 (SporeApp(V2).c:386499) [code_label, frame, regvars, vcall_this]
uint FUN_006aee60(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_006aec50();
  extern uint LAB_006aeecb();
  extern uint LAB_006aef7b();
  extern uint LAB_006af012();
  extern uint LAB_0120e0dc();
  int *piVar1;
  undefined1 uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define puStack_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  puStack_8 = &LAB_0120e0dc;
  pvStack_c = ExceptionList;
  local_14 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  piVar3 = (int *)(**(code **)(**(int **)(*(int *)((int)this + 0x10) + 8) + 0x18))((void *)(*(int *)(*(int *)((int)this + 0x10) + 8)));
  iVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
  iVar5 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
  iVar6 = 0;
  if (iVar5 == 0x347223d2) {
    FUN_006ae2a0(&local_14,piVar3[1]);
    iVar6 = local_14;
    if (local_14 == 0) goto LAB_006aeecb;
  }
  else {
LAB_006aeecb: ;
    iVar5 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3));
    if (iVar5 == 0x12e4a891) {
      iVar6 = FUN_008dc5e0((int)(piVar3 + -8));
      FUN_006ae2a0(&local_14,iVar6);
      iVar6 = local_14;
      if (local_14 != 0) goto LAB_006aef7b;
    }
    iVar5 = (**(code **)(*piVar3 + 0x14))((void *)(piVar3));
    if (iVar5 != 0) goto LAB_006af012;
    puStack_10 = FUN_00926020(0x18,"App/AsyncRequest/SharedPointer",0);
    GHIDRA_PART(uchar, local_4, 0) = 1;
    if (puStack_10 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)0x0;
    }
    else {
      puVar7 = FUN_0093bca0(puStack_10,iVar4,"App/AsyncRequest/SharedPointer");
    }
    local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
    FUN_006ae2a0(&local_14,(int)puVar7);
    iVar6 = local_14;
    if (iVar4 != 0) {
      iVar5 = (**(code **)(*piVar3 + 0x30))((void *)(piVar3), *(undefined4 *)(local_14 + 0x10),iVar4);
      if (iVar5 != iVar4) {
        FUN_006ae2a0(&local_14,0);
        iVar6 = local_14;
      }
    }
    if (iVar6 == 0) goto LAB_006af012;
  }
LAB_006aef7b: ;
  puStack_10 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"App/AsyncRequest/MemoryStream",0);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if (puStack_10 == (void *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_0093c270(puStack_10,iVar6,iVar4);
  }
  puStack_10 = *(undefined4 **)((int)this + 0x10);
  piVar1 = (int *)puStack_10[3];
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    puStack_10[3] = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_0093bb40(*(void **)(*(int *)((int)this + 0x10) + 0xc),1,0.0);
  FUN_0093bb40(*(void **)(*(int *)((int)this + 0x10) + 0xc),4,1.0);
LAB_006af012: ;
  *(undefined4 *)((int)param_1 + 0x18) = 1;
  piVar3 = (int *)FUN_0068f9f0(param_1,&LAB_006aec50,this);
  uVar2 = SUB41(piVar3,0);
  local_4 = 0xffffffff;
  if (iVar6 != 0) {
    piVar3 = (int *)(iVar6 + 8);
    LOCK();
    iVar4 = *piVar3;
    *piVar3 = *piVar3 + -1;
    UNLOCK();
    if (iVar4 == 1) {
      LOCK();
      *piVar3 = 1;
      UNLOCK();
      if ((undefined4 *)(iVar6 + 4) != (undefined4 *)0x0) {
        piVar3 = (int *)(*(code *)**(undefined4 **)(iVar6 + 4))((void *)(iVar6 + 4), 1);
      }
    }
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar3 >> 8),uVar2);
}
#undef local_14
#undef puStack_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006af080 @ 0x006af080 (SporeApp(V2).c:386609) [code_label, frame, regvars]
uint * FUN_006af080(void *this, uint *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_006af121();
  extern uint LAB_0120e100();
  uint *puVar1;
  uint *puVar2;
  bool bVar3;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e100;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00c7f560(this,(int *)&param_1,param_1);
  puVar2 = param_1;
  if (param_1 != (uint *)((int)this + 4)) {
    bVar3 = *puVar1 < param_1[4];
    if ((*puVar1 == param_1[4]) && (bVar3 = puVar1[2] < param_1[6], puVar1[2] == param_1[6])) {
      bVar3 = puVar1[1] < param_1[5];
    }
    if (!bVar3) goto LAB_006af121;
  }
  local_1c = *puVar1;
  local_18 = puVar1[1];
  local_14 = puVar1[2];
  local_10 = 0;
  param_1 = (uint *)((uint)param_1 & 0xffffff00);
  local_4 = 1;
  FUN_006aec60(this,&param_1,(int *)puVar2,&local_1c);
LAB_006af121: ;
  ExceptionList = local_c;
  return param_1 + 7;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006af150 @ 0x006af150 (SporeApp(V2).c:386651) [code_label, regvars, vcall_this]
undefined4 FUN_006af150(void *this, uint *param_1, undefined4 *param_2, int *param_3)
{
  extern uint LAB_0120e13a();
  void *this_00;
  int *piVar1;
  uint *puVar2;
  LONG LVar3;
  int *piVar4;
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e13a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_009221b0((LPCRITICAL_SECTION)((int)this + 0x10),(uint *)&DAT_01409448);
  local_4 = 0;
  this_00 = (void *)DoAllocateBuckets_e68c90(0x10,"Resource/Async",0);
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if (this_00 == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = FUN_006ae510(this_00,param_3);
  }
  GHIDRA_PART(uchar, local_4, 0) = 0;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),2);
  puVar2 = FUN_006af080((void *)((int)this + 0x40),param_1);
  piVar4 = (int *)*puVar2;
  if (piVar1 != piVar4) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *puVar2 = (uint)piVar1;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  piVar4 = piVar1;
  if (param_2 != (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
    *param_2 = piVar1;
  }
  local_4 = local_4 & 0xffffff00;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  local_4 = 0xffffffff;
  LVar3 = FUN_00922270((LPCRITICAL_SECTION)((int)this + 0x10));
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)LVar3 >> 8),1);
}

// FUN_006af670 @ 0x006af670 (SporeApp(V2).c:386883) [frame]
void FUN_006af670(void *this, int *param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  int iVar3;
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar2 = param_1;
  local_8 = *(uint *)((int)this + 8);
  local_4 = *(undefined4 *)((int)this + 0xc);
  FUN_0093ab10(param_1,&local_8,1,0);
  param_1 = (int *)(*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 4);
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  iVar1 = *(int *)((int)this + 0x14);
  for (iVar3 = *(int *)((int)this + 0x10); iVar3 != iVar1; iVar3 = iVar3 + 0x10) {
    param_1 = *(int **)(iVar3 + 8);
    FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
    param_1 = *(int **)(iVar3 + 4);
    FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
    param_1 = *(int **)(iVar3 + 0xc);
    FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  }
  return;
}
#undef local_8
#undef local_4

// FUN_006af720 @ 0x006af720 (SporeApp(V2).c:386912) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_this_dataflow]
void FUN_006af720_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_006af7d5();
  undefined4 stack0xffffffe8;
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff0;
  int iVar1;
  char cVar2;
  undefined1 *puVar3;
  int iVar4;
  undefined4 uVar5;
  uint unaff_EBX;
  int unaff_EBP;
  undefined1 *puVar6;
#define puStack_24 GHIDRA_FVAR(undefined1 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_4 GHIDRA_FVAR(undefined1 *, 0x4)
  
  uStack_20 = 0;
  puStack_24 = (undefined1 *)0x0;
  local_4 = this;
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  puVar3 = (undefined1 *)(**(code **)(*param_1 + 0x1c))((void *)(param_1));
  if (((undefined1 *)0x7 < puVar3) && (((uint)puVar3 & 3) == 0)) {
    cVar2 = FUN_0093a780(param_1,(uint *)&stack0xffffffec,1,0);
    if ((cVar2 != '\0') && (unaff_EBP == 0x4c525531)) {
      cVar2 = FUN_0093a780(param_1,(uint *)&local_4,1,0);
      if ((((cVar2 != '\0') && (&DAT_00000007 < local_4)) && (local_4 + 4 <= puVar3)) &&
         (((uint)local_4 & 3) == 0)) goto LAB_006af7d5;
    }
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 0,0);
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff0,1,0);
  unaff_EBX = 0;
  FUN_0093aa70(param_1,(uint *)&stack0xfffffff0,1,0);
  local_4 = (undefined1 *)0x0;
LAB_006af7d5: ;
  iVar4 = (**(code **)(**(int **)((int)this + 0x54) + 0x1c))((void *)(*(int *)((int)this + 0x54)));
  puVar6 = (undefined1 *)0x8;
  if ((local_4 != (undefined1 *)0x0) && (local_4 < (undefined1 *)(iVar4 + 0xc))) {
    (**(code **)(*param_1 + 0x28))((void *)(param_1), local_4,0);
    FUN_0093a780(param_1,(uint *)&stack0xfffffff0,1,0);
    if (((unaff_EBX & 3) == 0) && (local_4 + unaff_EBX <= puVar3)) {
      puVar6 = local_4 + unaff_EBX + 4;
    }
  }
  (**(code **)(*param_1 + 0x28))((void *)(param_1), puVar6,0);
  FUN_0093aa70(param_1,(uint *)&stack0xffffffe8,1,0);
  iVar1 = *param_1;
  uVar5 = FUN_0093ba70(*(int *)(unaff_EBP + 0x54));
  (**(code **)(iVar1 + 0x38))((void *)(param_1), uVar5,iVar4);
  (**(code **)(*param_1 + 0x34))((void *)(param_1));
  (**(code **)(*param_1 + 0x28))((void *)(param_1), 4,0);
  puStack_24 = puVar6;
  FUN_0093aa70(param_1,(uint *)&puStack_24,1,0);
  return;
}
#undef puStack_24
#undef uStack_20
#undef local_4

// FUN_006af8a0 @ 0x006af8a0 (SporeApp(V2).c:386969) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_006af8a0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e1b3();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120e1b3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014095f4;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  local_4 = local_4 & 0xffffff00;
  if (param_1[3] != 0) {
    (**(code **)(*(int *)(param_1[3] + 4) + 4))((void *)(param_1[3] + 4));
  }
  *param_1 = &PTR_FUN_013effb8;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006af960 @ 0x006af960 (SporeApp(V2).c:386995) [code_label, regvars, vcall_this]
undefined4 * FUN_006af960(void *this, int param_1, undefined4 *param_2)
{
  extern uint LAB_0120e1d3();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e1d3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)((int)this + 4) = &PTR_purecall_013f1ab0;
  *(undefined ***)this = &PTR_LAB_01408500;
  *(undefined ***)((int)this + 4) = &PTR_FUN_014084f0;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_01409630;
  *(undefined ***)((int)this + 4) = &PTR_FUN_0140961c;
  local_4 = 0;
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  *(undefined4 **)((int)this + 0x10) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  *(undefined4 *)((int)this + 0x14) = 0;
  ExceptionList = pvStack_c;
  return this;
}

// FUN_006afa10 @ 0x006afa10 (SporeApp(V2).c:387030) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_006afa10_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e1d3();
  void *pvStack_c;
  undefined1 *puStack_8;
  uint local_4;
  
  puStack_8 = &LAB_0120e1d3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01409630;
  param_1[1] = &PTR_FUN_0140961c;
  local_4 = 1;
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 4))();
  }
  local_4 = local_4 & 0xffffff00;
  if (param_1[3] != 0) {
    (**(code **)(*(int *)(param_1[3] + 4) + 4))((void *)(param_1[3] + 4));
  }
  *param_1 = &PTR_FUN_013effb8;
  param_1[1] = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// Shutdown_ee2180 @ 0x006afae0 (SporeApp(V2).c:387058) [ci_lift, vcall_this, vcall_unknown_this]
void Shutdown_ee2180_ghidra(int *param_1)
{
  if (param_1[5] != 0) {
    (**(code **)(*param_1 + 0x44))((void *)(param_1), 0,param_1[5],0);
  }
                    // WARNING: Could not recover jumptable at 0x006afaff. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*(int *)param_1[3] + 8))();
  return;
}

// FUN_006afbe0 @ 0x006afbe0 (SporeApp(V2).c:387084) [vcall_this]
char FUN_006afbe0(void *this, int *param_1)
{
  char cVar1;
  
  if (((*param_1 == 0x2e5a9763) && (param_1[2] == 0)) && (param_1[1] == 0x2e5a9763)) {
    return '\0';
  }
  cVar1 = (**(code **)(**(int **)((int)this + 0xc) + 0x40))((void *)(*(int *)((int)this + 0xc)), param_1);
  if (cVar1 != '\0') {
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), param_1);
  }
  return cVar1;
}

// FUN_006afc40 @ 0x006afc40 (SporeApp(V2).c:387101) [ci_lift, regvars, stackref]
undefined8 FUN_006afc40_ghidra(void *this, int param_1)
{
  undefined4 stack0x00000008;
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  
  lVar3 = int64_GetValue((longlong *)&stack0x00000008);
  uVar2 = (uint)((ulonglong)lVar3 >> 0x20);
  LOCK();
  lVar1 = *(longlong *)this;
  if (lVar3 == lVar1) {
    *(ulonglong *)this = CONCAT44((uVar2 | param_1 >> 0x1f) + 1,param_1);
  }
  else {
    uVar2 = (uint)((ulonglong)lVar1 >> 0x20);
  }
  UNLOCK();
  return CONCAT44(uVar2,(uint)(lVar3 == lVar1));
}

// FUN_006afcb0 @ 0x006afcb0 (SporeApp(V2).c:387124) [frame]
void FUN_006afcb0(longlong *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  longlong lVar2;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  lVar2 = int64_GetValue(param_1);
  iVar1 = (int)lVar2;
  while (iVar1 != 0) {
    local_c = *(undefined4 *)((int)param_1 + 4);
    local_10 = (undefined4)*param_1;
    lVar2 = int64_GetValue((longlong *)&local_10);
    *(undefined4 *)param_1 = *(undefined4 *)((int)lVar2 + 0x18);
    *(undefined4 *)((int)param_1 + 4) = *(undefined4 *)((int)lVar2 + 0x1c);
    lVar2 = int64_GetValue((longlong *)&local_10);
    FUN_00f47380((int)lVar2);
    lVar2 = int64_GetValue(param_1);
    iVar1 = (int)lVar2;
  }
  return;
}
#undef local_10
#undef local_c

// FUN_006afd10 @ 0x006afd10 (SporeApp(V2).c:387150) [ci_lift, frame, regvars, stackref, unknown_ret]
undefined4 FUN_006afd10_ghidra(longlong *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0x00000004;
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(longlong, 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  lVar4 = int64_GetValue((longlong *)&stack0x00000004);
  puVar2 = (undefined4 *)lVar4;
  *puVar2 = local_14;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  puVar2[4] = local_4;
  do {
    lVar4 = *param_1;
    uVar1 = *(undefined4 *)((int)param_1 + 4);
    lVar5 = int64_GetValue((longlong *)&stack0x00000004);
    *(int *)((int)lVar5 + 0x18) = (int)lVar4;
    *(undefined4 *)((int)lVar5 + 0x1c) = uVar1;
    lVar5 = int64_GetValue((longlong *)&stack0x00000004);
    iVar3 = (int)lVar5;
    local_2c = (int)lVar4;
    local_28 = uVar1;
    local_1c = int64_GetValue((longlong *)&local_2c);
    local_20 = ((uint)((ulonglong)local_1c >> 0x20) | iVar3 >> 0x1f) + 1;
    LOCK();
    lVar4 = *param_1;
    if (local_1c == lVar4) {
      *param_1 = CONCAT44(local_20,iVar3);
    }
    UNLOCK();
    local_24 = iVar3;
  } while (local_1c != lVar4);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_4

// FUN_006afdd0 @ 0x006afdd0 (SporeApp(V2).c:387198) [ci_lift, regvars, stackref, vcall_this]
void FUN_006afdd0_ghidra(int param_1)
{
  undefined4 stack0xffffffec;
  undefined4 *puVar1;
  void *this;
  
  (**(code **)(**(int **)(param_1 + 0x54) + 0x20))((void *)(*(int *)(param_1 + 0x54)), 0);
  (**(code **)(**(int **)(param_1 + 0x54) + 0x28))((void *)(*(int *)(param_1 + 0x54)), 0,0);
  for (puVar1 = *(undefined4 **)(param_1 + 0x34); puVar1 != (undefined4 *)(param_1 + 0x34);
      puVar1 = (undefined4 *)*puVar1) {
    this = (void *)puVar1[2];
    FUN_0093ab10(*(int **)(param_1 + 0x54),(uint *)&stack0xffffffec,1,0);
    FUN_006af670(this,*(int **)(param_1 + 0x54));
  }
  return;
}

// UpdateNode_ee2920 @ 0x006afe40 (SporeApp(V2).c:387217)
void UpdateNode_ee2920(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)*param_1;
  piVar1 = (int *)((int)this + 0x34);
  if ((piVar1 != param_1) && (piVar1 != piVar2)) {
    *(int **)piVar2[1] = piVar1;
    *(int **)param_1[1] = piVar2;
    **(undefined4 **)((int)this + 0x38) = param_1;
    iVar3 = *(int *)((int)this + 0x38);
    *(int *)((int)this + 0x38) = piVar2[1];
    piVar2[1] = param_1[1];
    param_1[1] = iVar3;
  }
  *(undefined1 *)((int)this + 0x15) = 1;
  return;
}

// FUN_006afe80 @ 0x006afe80 (SporeApp(V2).c:387241) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006afe80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_0120e1e8();
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *unaff_ESI;
#define piStack_34 GHIDRA_FVAR(int *, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e1e8;
  pvStack_c = ExceptionList;
  local_1c = 0;
  uStack_28 = 0;
  uStack_2c = 1;
  uStack_30 = 4;
  piStack_34 = (int *)0x3;
  local_18 = 0x2e5a9763;
  local_14 = 0x2e5a9763;
  local_10 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  cVar2 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))((void *)(*(int *)((int)param_1 + 0xc)), &local_18,&local_1c);
  piVar3 = piStack_34;
  if (cVar2 == '\0') {
    piVar1 = *(int **)((int)param_1 + 0xc);
    if (piStack_34 != (int *)0x0) {
      piStack_34 = (int *)0x0;
      (**(code **)(*piVar3 + 8))((void *)(piVar3));
    }
    cVar2 = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), &uStack_30,&piStack_34,3,2,1,0);
    if (cVar2 != '\0') {
      piVar3 = (int *)(**(code **)(*piStack_34 + 0x18))((void *)(piStack_34));
      FUN_006af720(param_1,piVar3);
      (**(code **)(*piStack_34 + 0x24))((void *)(piStack_34));
    }
  }
  else {
    piVar3 = (int *)(**(code **)(*piStack_34 + 0x18))((void *)(piStack_34));
    FUN_006af720(param_1,piVar3);
    (**(code **)(*piStack_34 + 0x24))((void *)(piStack_34));
  }
  local_1c = 0xffffffff;
  if (piStack_34 != (int *)0x0) {
    (**(code **)(*piStack_34 + 8))((void *)(piStack_34));
  }
  ExceptionList = unaff_ESI;
  return;
}
#undef piStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006aff70 @ 0x006aff70 (SporeApp(V2).c:387302) [code_label, regvars, vcall_this]
undefined4 * FUN_006aff70(void *this, int param_1, int *param_2)
{
  extern uint LAB_0120e1b3();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e1b3;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_FUN_013effa8;
  LOCK();
  *(undefined4 *)((int)this + 4) = 0;
  UNLOCK();
  local_4 = 0;
  *(undefined ***)this = &PTR_FUN_014095f4;
  LOCK();
  *(undefined4 *)((int)this + 8) = 1;
  UNLOCK();
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  *(int **)((int)this + 0x10) = param_2;
  if (param_2 != (int *)0x0) {
    (**(code **)(*param_2 + 4))((void *)(param_2));
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_006b0000 @ 0x006b0000 (SporeApp(V2).c:387336)
undefined4 * FUN_006b0000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006af8a0(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_006b0020 @ 0x006b0020 (SporeApp(V2).c:387348) [frame, vcall_this]
uint FUN_006b0020(int param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uVar4;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar3 = (int *)(param_1 + 8);
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = *piVar3;
  UNLOCK();
  if (iVar1 == 0) {
    return (uint)piVar3 & 0xffffff00;
  }
  LOCK();
  iVar1 = *piVar3;
  *piVar3 = iVar1 + -1;
  UNLOCK();
  if (iVar1 + -1 == 0) {
    puVar2 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x10))((void *)(*(int *)(param_1 + 0x10)));
    uStack_c = *puVar2;
    uStack_8 = puVar2[1];
    uStack_4 = puVar2[2];
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x18))((void *)(*(int *)(param_1 + 0x10)));
    uVar4 = (**(code **)(*piVar3 + 0x1c))((void *)(piVar3));
    (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x10) + 0x18))((void *)(*(int *)(*(int *)(param_1 + 0xc) + 0x10)), &uStack_c,uVar4);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x10) + 0x24))((void *)(*(int *)(param_1 + 0x10)));
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_006b00a0 @ 0x006b00a0 (SporeApp(V2).c:387386) [code_label, regvars]
undefined4 * FUN_006b00a0(int param_1, undefined4 *param_2)
{
  extern uint LAB_0120e21a();
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e21a;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  puVar1 = FUN_00926020(0x18,"App/LRUCache",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1 = FUN_006af960(puVar1,param_1,param_2);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006b0110 @ 0x006b0110 (SporeApp(V2).c:387411)
undefined4 * FUN_006b0110(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006afa10(this);
  if ((param_1 & 1) != 0) {
    FUN_00926060((int)this);
  }
  return this;
}

// FUN_006b02b0 @ 0x006b02b0 (SporeApp(V2).c:387423) [ci_lift]
void FUN_006b02b0_ghidra(longlong *param_1)
{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  
  plVar1 = param_1 + 1;
  lVar3 = int64_GetValue(plVar1);
  iVar2 = (int)lVar3;
  while (iVar2 != 0) {
    lVar3 = int64_GetValue(plVar1);
    *(undefined4 *)plVar1 = *(undefined4 *)((int)lVar3 + 0x18);
    *(undefined4 *)((int)param_1 + 0xc) = *(undefined4 *)((int)lVar3 + 0x1c);
    FUN_006afd10(param_1);
    lVar3 = int64_GetValue(plVar1);
    iVar2 = (int)lVar3;
  }
  FUN_006afcb0(param_1);
  return;
}

// FUN_006b0300 @ 0x006b0300 (SporeApp(V2).c:387447) [ci_lift, frame]
ulonglong FUN_006b0300_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x40);
  undefined4 *puVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
#define local_40 GHIDRA_FVAR(undefined8, 0x40)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(int, 0x1c)
#define local_18 GHIDRA_FVAR(longlong, 0x18)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  FUN_0068c1b0(&local_40,0,0);
  plVar3 = (longlong *)((int)this + 8);
  do {
    while( true ) {
      do {
        GHIDRA_PART(uint, local_40, 0) = *(undefined4 *)plVar3;
        GHIDRA_PART(uint, local_40, 4) = *(undefined4 *)((int)this + 0xc);
        local_30 = *(undefined4 *)((int)this + 0x10);
        local_2c = *(undefined4 *)((int)this + 0x14);
        lVar4 = int64_GetValue(&local_40);
        local_38 = *(undefined4 *)((int)lVar4 + 0x18);
        local_34 = *(undefined4 *)((int)lVar4 + 0x1c);
        lVar4 = int64_GetValue(plVar3);
        local_c = (undefined4)((ulonglong)lVar4 >> 0x20);
        lVar5 = int64_GetValue(&local_40);
      } while (lVar5 != CONCAT44(local_c,(int)lVar4));
      lVar4 = int64_GetValue(&local_40);
      lVar5 = int64_GetValue((longlong *)&local_30);
      if ((int)lVar4 != (int)lVar5) break;
      uVar6 = int64_GetValue((longlong *)&local_38);
      if ((int)uVar6 == 0) {
        return uVar6 & 0xffffffffffffff00;
      }
      lVar4 = int64_GetValue((longlong *)&local_38);
      FUN_006afc40((undefined4 *)((int)this + 0x10),(int)lVar4);
    }
    lVar4 = int64_GetValue((longlong *)&local_38);
    puVar1 = (undefined4 *)lVar4;
    *param_1 = *puVar1;
    param_1[1] = puVar1[1];
    param_1[2] = puVar1[2];
    param_1[3] = puVar1[3];
    param_1[4] = puVar1[4];
    lVar4 = int64_GetValue((longlong *)&local_38);
    iVar2 = (int)lVar4;
    local_28 = (undefined4)local_40;
    local_24 = GHIDRA_PART(uint, local_40, 4);
    local_18 = int64_GetValue((longlong *)&local_28);
    local_1c = ((uint)((ulonglong)local_18 >> 0x20) | iVar2 >> 0x1f) + 1;
    LOCK();
    lVar4 = *plVar3;
    if (local_18 == lVar4) {
      *plVar3 = CONCAT44(local_1c,iVar2);
    }
    UNLOCK();
    local_20 = iVar2;
  } while (local_18 != lVar4);
  uVar7 = FUN_006afd10(this);
  return CONCAT44((int)((ulonglong)uVar7 >> 0x20),CONCAT31((int3)((ulonglong)uVar7 >> 8),1));
}
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_c

// FUN_006b04a0 @ 0x006b04a0 (SporeApp(V2).c:387522) [ci_lift, unknown_ret]
undefined4 FUN_006b04a0_ghidra(void *this, undefined4 *param_1, undefined4 *param_2, uint *param_3, int param_4_)
{
  char param_4 = (char)param_4_;
  int *piVar1;
  int iVar2;
  
  if ((param_4 == '\0') && (param_2 != (undefined4 *)((int)this + 4))) {
    if (((uint)param_2[5] <= param_3[1]) &&
       ((param_3[1] != param_2[5] || ((uint)param_2[4] <= *param_3)))) {
      iVar2 = 1;
      goto LAB_006b04d6;
    }
  }
  iVar2 = 0;
LAB_006b04d6: ;
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x20,&DAT_013ebc58,0);
  if ((uint *)(piVar1 + 4) != (uint *)0x0) {
    piVar1[4] = *param_3;
    piVar1[5] = param_3[1];
    piVar1[6] = param_3[2];
  }
  eastl_RBTreeInsert(piVar1,param_2,(undefined4 *)((int)this + 4),iVar2);
  *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + 1;
  *param_1 = piVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006b0530 @ 0x006b0530 (SporeApp(V2).c:387552)
undefined4 * FUN_006b0530(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x20,&DAT_013ebc58,0);
  if (param_1 == (undefined4 *)0x0) {
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[4] = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      puVar1[3] = 0;
      FUN_0068c1b0(puVar1 + 6,0,0);
      return puVar1;
    }
  }
  else if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = *param_1;
    puVar1[1] = param_1[1];
    puVar1[2] = param_1[2];
    puVar1[3] = param_1[3];
    puVar1[4] = param_1[4];
    FUN_0068c1b0(puVar1 + 6,0,0);
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_006b05c0 @ 0x006b05c0 (SporeApp(V2).c:387583)
void FUN_006b05c0(int param_1)
{
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0xc));
  return;
}

// FUN_006b05d0 @ 0x006b05d0 (SporeApp(V2).c:387592) [ci_lift]
undefined1 FUN_006b05d0_ghidra(void *param_1)
{
  FUN_006afe80(param_1);
  return 1;
}

// FUN_006b05e0 @ 0x006b05e0 (SporeApp(V2).c:387601)
void FUN_006b05e0(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)(*(int *)((int)this + 8) - *(int *)this >> 4) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
    }
    do_move_start_1c1e80(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + (*(int *)((int)this + 4) - iVar1 >> 4) * 4;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 4;
  }
  return;
}

// FUN_006b0670 @ 0x006b0670 (SporeApp(V2).c:387629) [code_label]
undefined4 * FUN_006b0670(void *this, undefined4 *param_1, uint *param_2)
{
  extern uint LAB_006b06ee();
  bool bVar1;
  uint *puVar2;
  int *piVar3;
  int *piVar4;
  
  puVar2 = param_2;
  piVar3 = (int *)((int)this + 4);
  bVar1 = true;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    piVar4 = *(int **)((int)this + 0xc);
    do {
      piVar3 = piVar4;
      if (((uint)piVar3[5] < param_2[1]) ||
         (((uint)piVar3[5] <= param_2[1] && ((uint)piVar3[4] <= *param_2)))) {
        bVar1 = false;
      }
      else {
        bVar1 = true;
      }
      if (bVar1) {
        piVar4 = (int *)piVar3[1];
      }
      else {
        piVar4 = (int *)*piVar3;
      }
    } while (piVar4 != (int *)0x0);
  }
  piVar4 = piVar3;
  if (bVar1) {
    if (piVar3 == *(int **)((int)this + 8)) goto LAB_006b06ee;
    piVar4 = eastl_RBTreeDecrement(piVar3);
  }
  if ((puVar2[1] < (uint)piVar4[5]) ||
     ((puVar2[1] <= (uint)piVar4[5] && (*puVar2 <= (uint)piVar4[4])))) {
    *param_1 = piVar4;
    *(undefined1 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_006b06ee: ;
  FUN_006b04a0(this,&param_2,piVar3,puVar2,'\0');
  *param_1 = param_2;
  *(undefined1 *)(param_1 + 1) = 1;
  return param_1;
}

// FUN_006b0720 @ 0x006b0720 (SporeApp(V2).c:387679) [frame]
undefined4 * FUN_006b0720(void *this, undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  undefined4 *puVar2;
  longlong lVar3;
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined8, 0x10)
  
  local_2c = *(undefined4 *)((int)this + 4);
  local_30 = *(undefined4 *)this;
  lVar3 = int64_GetValue((longlong *)&local_30);
  iVar1 = (int)lVar3;
  while( true ) {
    if (iVar1 == 0) {
      puVar2 = FUN_006b0530(param_2);
      FUN_0068c1b0(param_1,puVar2,0);
      return param_1;
    }
    lVar3 = int64_GetValue((longlong *)&local_30);
    local_20 = *(undefined4 *)((int)lVar3 + 0x18);
    local_1c = *(undefined4 *)((int)lVar3 + 0x1c);
    lVar3 = int64_GetValue((longlong *)&local_20);
    iVar1 = (int)lVar3;
    local_28 = local_30;
    local_24 = local_2c;
    local_10 = int64_GetValue((longlong *)&local_28);
    local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar1 >> 0x1f) + 1;
    LOCK();
    lVar3 = *(longlong *)this;
    if (local_10 == lVar3) {
      *(ulonglong *)this = CONCAT44(local_14,iVar1);
    }
    UNLOCK();
    local_18 = iVar1;
    if (local_10 == lVar3) break;
    local_30 = *(undefined4 *)this;
    local_2c = *(undefined4 *)((int)this + 4);
    lVar3 = int64_GetValue((longlong *)&local_30);
    iVar1 = (int)lVar3;
  }
  FUN_0068c1b0(&local_10,0,0);
  lVar3 = int64_GetValue((longlong *)&local_30);
  *(undefined4 *)((int)lVar3 + 0x18) = (undefined4)local_10;
  *(undefined4 *)((int)lVar3 + 0x1c) = GHIDRA_PART(uint, local_10, 4);
  if (param_2 != (undefined4 *)0x0) {
    lVar3 = int64_GetValue((longlong *)&local_30);
    puVar2 = (undefined4 *)lVar3;
    *puVar2 = *param_2;
    puVar2[1] = param_2[1];
    puVar2[2] = param_2[2];
    puVar2[3] = param_2[3];
    puVar2[4] = param_2[4];
  }
  *param_1 = local_30;
  param_1[1] = local_2c;
  return param_1;
}
#undef local_30
#undef local_2c
#undef local_28
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// FUN_006b08a0 @ 0x006b08a0 (SporeApp(V2).c:387747)
undefined4 * FUN_006b08a0(undefined4 param_1, undefined4 param_2)
{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x128,"App/Resource/LRUCache",0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = puVar1 + 10;
    puVar1[5] = puVar1 + 10;
    puVar1[9] = 0;
    puVar1[6] = puVar1 + 0x4a;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_006b0900 @ 0x006b0900 (SporeApp(V2).c:387769) [code_label, frame, regvars]
void * FUN_006b0900(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e268();
  longlong *this;
  undefined4 *puVar1;
  longlong lVar2;
#define local_1c GHIDRA_FVAR(void *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FARR(undefined4, [2], 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e268;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_1c = param_1;
  FUN_0068c1b0(param_1,0,0);
  this = (longlong *)((int)param_1 + 8);
  local_4 = 0;
  FUN_0068c1b0(this,0,0);
  FUN_0068c1b0((undefined4 *)((int)param_1 + 0x10),0,0);
  puVar1 = FUN_006b0720(param_1,local_14,(undefined4 *)0x0);
  *(undefined4 *)((int)param_1 + 0x10) = *puVar1;
  *(undefined4 *)((int)param_1 + 0x14) = puVar1[1];
  *(undefined4 *)this = *puVar1;
  *(undefined4 *)((int)param_1 + 0xc) = puVar1[1];
  FUN_0068c1b0(&local_1c,0,0);
  lVar2 = int64_GetValue(this);
  *(void **)((int)lVar2 + 0x18) = local_1c;
  *(undefined4 *)((int)lVar2 + 0x1c) = local_18;
  ExceptionList = local_c;
  return param_1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b09b0 @ 0x006b09b0 (SporeApp(V2).c:387807) [ci_lift, frame]
undefined8 FUN_006b09b0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x50);
  int iVar1;
  longlong *plVar2;
  longlong *this_00;
  bool bVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
#define local_50 GHIDRA_FVAR(undefined8, 0x50)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(longlong, 0x40)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_28 GHIDRA_FVAR(longlong, 0x28)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined8, 0x10)
  
  FUN_006b0720(this,(undefined4 *)&local_40,param_1);
  FUN_0068c1b0(&local_10,0,0);
  lVar4 = int64_GetValue(&local_40);
  *(undefined4 *)((int)lVar4 + 0x18) = (undefined4)local_10;
  *(undefined4 *)((int)lVar4 + 0x1c) = GHIDRA_PART(uint, local_10, 4);
  FUN_0068c1b0(&local_50,0,0);
  this_00 = (longlong *)((int)this + 0x10);
  do {
    while( true ) {
      do {
        GHIDRA_PART(uint, local_50, 0) = *(undefined4 *)this_00;
        GHIDRA_PART(uint, local_50, 4) = *(undefined4 *)((int)this + 0x14);
        lVar4 = int64_GetValue(&local_50);
        local_48 = *(undefined4 *)((int)lVar4 + 0x18);
        local_44 = *(undefined4 *)((int)lVar4 + 0x1c);
        lVar4 = int64_GetValue(this_00);
        lVar5 = int64_GetValue(&local_50);
      } while (lVar4 != lVar5);
      lVar4 = int64_GetValue((longlong *)&local_48);
      if ((int)lVar4 == 0) break;
      lVar4 = int64_GetValue((longlong *)&local_48);
      iVar1 = (int)lVar4;
      local_1c = GHIDRA_PART(uint, local_50, 4);
      local_20 = (undefined4)local_50;
      local_10 = int64_GetValue((longlong *)&local_20);
      local_14 = ((uint)((ulonglong)local_10 >> 0x20) | iVar1 >> 0x1f) + 1;
      LOCK();
      if (local_10 == *this_00) {
        *this_00 = CONCAT44(local_14,iVar1);
      }
      UNLOCK();
      local_18 = iVar1;
    }
    lVar4 = int64_GetValue(&local_40);
    iVar1 = (int)lVar4;
    lVar4 = int64_GetValue(&local_50);
    local_38 = local_48;
    plVar2 = (longlong *)((int)lVar4 + 0x18);
    local_34 = local_44;
    local_28 = int64_GetValue((longlong *)&local_38);
    local_2c = ((uint)((ulonglong)local_28 >> 0x20) | iVar1 >> 0x1f) + 1;
    LOCK();
    bVar3 = local_28 == *plVar2;
    if (bVar3) {
      *plVar2 = CONCAT44(local_2c,iVar1);
    }
    UNLOCK();
    local_30 = iVar1;
  } while (!bVar3);
  lVar4 = int64_GetValue(&local_40);
  uVar6 = FUN_006afc40(this_00,(int)lVar4);
  return uVar6;
}
#undef local_50
#undef local_48
#undef local_44
#undef local_40
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10

// CacheList_Remove @ 0x006b0b80 (SporeApp(V2).c:387888)
undefined8 CacheList_Remove(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = *(int **)((int)this + 0x10);
  if (piVar3 != *(int **)((int)this + 0x14)) {
    do {
      if (((*piVar3 == *param_1) && (piVar3[1] == param_1[1])) && (piVar3[2] == param_1[2])) {
        iVar1 = piVar3[3];
        piVar2 = *(int **)((int)this + 0x14);
        piVar4 = piVar3 + 4;
        if (piVar4 < piVar2) {
          do {
            *piVar3 = *piVar4;
            piVar3[1] = piVar4[1];
            piVar3[2] = piVar4[2];
            piVar3[3] = piVar4[3];
            piVar4 = piVar4 + 4;
            piVar3 = piVar3 + 4;
          } while (piVar4 != piVar2);
        }
        *(int *)((int)this + 0x14) = *(int *)((int)this + 0x14) + -0x10;
        return CONCAT44(-(uint)(iVar1 != 0),-iVar1);
      }
      piVar3 = piVar3 + 4;
    } while (piVar3 != *(int **)((int)this + 0x14));
  }
  return 0;
}

// FUN_006b0c00 @ 0x006b0c00 (SporeApp(V2).c:387924) [code_label, partial_var, regvars, vcall_this]
undefined4 * FUN_006b0c00(void *this, int param_1, undefined4 param_2)
{
  extern uint LAB_0120e2ca();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined1 local_4;
  undefined3 uStack_3;
  
  puStack_8 = &LAB_0120e2ca;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(undefined ***)this = &PTR_purecall_014095cc;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  LOCK();
  *(undefined4 *)((int)this + 8) = 0;
  UNLOCK();
  *(undefined ***)this = &PTR_FUN_014096c4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014096c0;
  local_4 = 1;
  uStack_3 = 0;
  *(int *)((int)this + 0xc) = param_1;
  if (param_1 != 0) {
    (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
  }
  *(undefined4 *)((int)this + 0x10) = param_2;
  *(undefined1 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x15) = 0;
  iVar1 = (int)this + 0x1c;
  *(undefined4 *)((int)this + 0x20) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x20) = iVar1;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined1 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  iVar1 = (int)this + 0x34;
  *(int *)iVar1 = iVar1;
  *(int *)((int)this + 0x38) = iVar1;
  *(undefined4 *)((int)this + 0x40) = 0;
  *(undefined4 *)((int)this + 0x44) = 0;
  *(undefined4 *)((int)this + 0x48) = 0;
  *(undefined4 *)((int)this + 0x4c) = 0;
  *(undefined4 *)((int)this + 0x50) = 9000;
  *(undefined4 *)((int)this + 0x54) = 0;
  *(undefined4 *)((int)this + 0x58) = 0;
  local_4 = CONCAT31(uStack_3,6);
  FUN_006b0900((void *)((int)this + 0x60));
  ExceptionList = pvStack_c;
  return this;
}

// FUN_006b0ce0 @ 0x006b0ce0 (SporeApp(V2).c:387979) [frame]
undefined8 FUN_006b0ce0(void *this, undefined4 *param_1, undefined4 param_2)
{
  GHIDRA_FRAME(0x18);
  undefined8 uVar1;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_14 = 1;
  local_4 = param_2;
  uVar1 = FUN_006b09b0((void *)((int)this + 0x60),&local_14);
  return uVar1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006b0d20 @ 0x006b0d20 (SporeApp(V2).c:388000) [frame]
undefined8 FUN_006b0d20(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined8 uVar1;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *param_1;
  local_14 = 0;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = 0;
  uVar1 = FUN_006b09b0((void *)((int)this + 0x60),&local_14);
  return uVar1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006b0d60 @ 0x006b0d60 (SporeApp(V2).c:388021) [frame]
undefined8 FUN_006b0d60(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined8 uVar1;
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_14 = 2;
  local_4 = 0;
  uVar1 = FUN_006b09b0((void *)((int)this + 0x60),&local_14);
  return uVar1;
}
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006b0da0 @ 0x006b0da0 (SporeApp(V2).c:388042) [frame]
undefined4 * FUN_006b0da0(void *this, undefined4 *param_1, uint param_2, undefined4 param_3)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
  undefined4 *puVar2;
#define local_10 GHIDRA_FVAR(uint, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int *, 0x8)
  
  uVar1 = param_3;
  puVar2 = FUN_006b08a0(param_2,param_3);
  local_8 = (int *)DoAllocateBuckets_e68c90(0xc,&DAT_013ebc58,0);
  if (local_8 + 2 != (int *)0x0) {
    local_8[2] = (int)puVar2;
  }
  *local_8 = (int)this + 0x34;
  local_8[1] = *(int *)((int)this + 0x38);
  **(undefined4 **)((int)this + 0x38) = local_8;
  *(int **)((int)this + 0x38) = local_8;
  local_10 = param_2;
  *param_1 = local_8;
  local_c = uVar1;
  FUN_006b0670((void *)((int)this + 0x18),&param_2,&local_10);
  *(undefined1 *)((int)this + 0x15) = 1;
  return param_1;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_006b0e40 @ 0x006b0e40 (SporeApp(V2).c:388071)
void FUN_006b0e40(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  sym_1_DoNukeSubtree_12a3b0(*(undefined4 **)(param_1 + 0x24));
  iVar1 = param_1 + 0x1c;
  *(int *)(param_1 + 0x20) = iVar1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  piVar2 = (int *)(param_1 + 0x34);
  *(int *)iVar1 = iVar1;
  piVar3 = (int *)*piVar2;
  while (piVar3 != piVar2) {
    iVar1 = *(int *)(*piVar2 + 8);
    if (iVar1 != 0) {
      iVar4 = *(int *)(iVar1 + 0x10);
      if ((iVar4 != 0) && (*(int *)(iVar4 + -4) != 0)) {
        FUN_00f47380(iVar4);
      }
      FUN_00f47380(iVar1);
    }
    piVar3 = (int *)*piVar2;
    *(int *)piVar3[1] = *piVar3;
    *(int *)(*piVar3 + 4) = piVar3[1];
    FUN_00f47380((int)piVar3);
    piVar3 = (int *)*piVar2;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined1 *)(param_1 + 0x15) = 1;
  return;
}

// FUN_006b0ed0 @ 0x006b0ed0 (SporeApp(V2).c:388111) [code_label, regvars]
undefined4 * FUN_006b0ed0(int param_1, undefined4 param_2)
{
  extern uint LAB_0120e2fa();
  void *this;
  undefined4 *puVar1;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e2fa;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  this = (void *)DoAllocateBuckets_e68c90(0x78,"App/LRUCache",0);
  local_4 = 0;
  if (this != (void *)0x0) {
    puVar1 = FUN_006b0c00(this,param_1,param_2);
    ExceptionList = local_c;
    return puVar1;
  }
  ExceptionList = local_c;
  return (undefined4 *)0x0;
}

// FUN_006b0f40 @ 0x006b0f40 (SporeApp(V2).c:388137) [ci_lift, frame, unknown_ret]
undefined4 FUN_006b0f40_ghidra(void *this, int *param_1, uint param_2)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar5 = *(int **)((int)this + 0x10);
  if (piVar5 != *(int **)((int)this + 0x14)) {
    do {
      if (((*piVar5 == *param_1) && (piVar5[1] == param_1[1])) && (piVar5[2] == param_1[2])) {
        uVar3 = piVar5[3];
        uVar4 = param_2 - uVar3;
        piVar5[3] = param_2;
        puVar1 = (uint *)((int)this + 8);
        uVar2 = *puVar1;
        *puVar1 = *puVar1 + uVar4;
        *(int *)((int)this + 0xc) =
             (*(int *)((int)this + 0xc) - (uint)(param_2 < uVar3)) + (uint)CARRY4(uVar2,uVar4);
        return GHIDRA_UNKNOWN_RET;
      }
      piVar5 = piVar5 + 4;
    } while (piVar5 != *(int **)((int)this + 0x14));
  }
  local_10 = *param_1;
  local_c = param_1[1];
  local_8 = param_1[2];
  local_4 = param_2;
  piVar5 = *(int **)((int)this + 0x14);
  if (piVar5 < *(int **)((int)this + 0x18)) {
    *(int **)((int)this + 0x14) = piVar5 + 4;
    if (piVar5 != (int *)0x0) {
      *piVar5 = local_10;
      piVar5[1] = local_c;
      piVar5[2] = local_8;
      piVar5[3] = param_2;
    }
  }
  else {
    FUN_007efb70((void *)((int)this + 0x10),piVar5,&local_10);
  }
  puVar1 = (uint *)((int)this + 8);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 + param_2;
  *(int *)((int)this + 0xc) = *(int *)((int)this + 0xc) + (uint)CARRY4(uVar2,param_2);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006b1000 @ 0x006b1000 (SporeApp(V2).c:388195) [vcall_this]
undefined8 FUN_006b1000(void *this, int *param_1)
{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  int iVar4;
  
  iVar1 = *(int *)((int)this + 0x14);
  for (iVar4 = *(int *)((int)this + 0x10); iVar4 != iVar1; iVar4 = iVar4 + 0x10) {
    if (*(undefined **)(iVar4 + 4) == &DAT_00b1b104) {
      piVar3 = (int *)PropertyManager();
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3), 1,iVar4);
    }
    (**(code **)(*param_1 + 0x40))((void *)(param_1), iVar4);
  }
  uVar2 = *(undefined8 *)((int)this + 8);
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(int *)((int)this + 0x14) =
       *(int *)((int)this + 0x14) +
       (*(int *)((int)this + 0x14) - *(int *)((int)this + 0x10) >> 4) * -0x10;
  return uVar2;
}

// FUN_006b10a0 @ 0x006b10a0 (SporeApp(V2).c:388222) [code_label, frame, regvars, vcall_this]
uint FUN_006b10a0(void *this, int *param_1)
{
  GHIDRA_FRAME(0xe8);
  extern uint LAB_006b11dc();
  extern uint LAB_0120e31b();
  undefined4 *puVar1;
  void **ppvVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
#define local_e4 GHIDRA_FVAR(void **, 0xe4)
#define local_e0 GHIDRA_FVAR(void **, 0xe0)
#define local_dc GHIDRA_FVAR(void **, 0xdc)
#define local_d4 GHIDRA_FVAR(void **, 0xd4)
#define local_cc GHIDRA_FARR(void *, [48], 0xcc)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e31b;
  local_c = ExceptionList;
  local_e4 = local_cc;
  local_dc = &local_c;
  puVar6 = *(undefined4 **)((int)this + 0x10);
  puVar1 = *(undefined4 **)((int)this + 0x14);
  local_4 = 0;
  ExceptionList = &local_c;
  ppvVar2 = &local_c;
  local_e0 = local_e4;
  local_d4 = local_e4;
  if (puVar6 != puVar1) {
    do {
      ExceptionList = ppvVar2;
      iVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1), puVar6);
      if (iVar4 != 0) goto LAB_006b11dc;
      if ((undefined *)puVar6[1] == &DAT_00b1b104) {
        if (local_e0 < local_dc) {
          ppvVar2 = local_e0 + 3;
          if (local_e0 != (void **)0x0) {
            *local_e0 = (void *)*puVar6;
            local_e0[1] = (void *)puVar6[1];
            local_e0[2] = (void *)puVar6[2];
          }
        }
        else {
          FUN_00425d30(&local_e4,local_e0,puVar6);
          ppvVar2 = local_e0;
        }
      }
      else {
        piVar5 = (int *)FUN_0067dcd0();
        cVar3 = (**(code **)(*piVar5 + 0x14))((void *)(piVar5), puVar6,0);
        ppvVar2 = local_e0;
        if (cVar3 != '\0') goto LAB_006b11dc;
      }
      local_e0 = ppvVar2;
      puVar6 = puVar6 + 4;
      ppvVar2 = ExceptionList;
    } while (puVar6 != puVar1);
    if (local_e4 != local_e0) {
      piVar5 = (int *)PropertyManager();
      cVar3 = (**(code **)(*piVar5 + 0x44))((void *)(piVar5), ((int)local_e0 - (int)local_e4) / 0xc,local_e4);
      if (cVar3 != '\0') {
LAB_006b11dc: ;
        if ((local_e4 != (void **)0x0) && (local_e4 != local_d4)) {
          local_e4 = (void **)FUN_00f47380((int)local_e4);
        }
        ExceptionList = local_c;
        return CONCAT31((int3)((uint)local_e4 >> 8),1);
      }
    }
  }
  if ((local_e4 != (void **)0x0) && (local_e4 != local_d4)) {
    local_e4 = (void **)FUN_00f47380((int)local_e4);
  }
  ExceptionList = local_c;
  return (uint)local_e4 & 0xffffff00;
}
#undef local_e4
#undef local_e0
#undef local_dc
#undef local_d4
#undef local_cc
#undef local_c
#undef puStack_8
#undef local_4

// FUN_006b1200 @ 0x006b1200 (SporeApp(V2).c:388302) [code_label, frame, regvars]
uint FUN_006b1200(void *this, int *param_1, uint *param_2, uint *param_3)
{
  GHIDRA_FRAME(0x28);
  uint *puVar1;
  undefined4 *this_00;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint *puVar4;
  char cVar5;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 extraout_var_03;
  bool bVar7;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define local_14 GHIDRA_FVAR(uint, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint *, 0x4)
  uint uVar6;
  
  puVar4 = param_2;
  uVar6 = *param_2;
  if (uVar6 < 0xc) {
    return uVar6 & 0xffffff00;
  }
  puVar1 = (uint *)((int)this + 8);
  *param_2 = uVar6 - 0xc;
  cVar5 = FUN_0093a800(param_1,puVar1,1,0);
  uVar6 = CONCAT31(extraout_var,cVar5);
  if (cVar5 != '\0') {
    *param_3 = *puVar1;
    param_3[1] = *(uint *)((int)this + 0xc);
    cVar5 = FUN_0093a780(param_1,(uint *)&param_2,1,0);
    uVar6 = CONCAT31(extraout_var_00,cVar5);
    if ((cVar5 != '\0') && (uVar6 = *puVar4, (uint)((int)param_2 * 0xc) <= uVar6)) {
      *puVar4 = uVar6 + (int)param_2 * -0xc;
      this_00 = (undefined4 *)((int)this + 0x10);
      local_24 = 0;
      local_20 = 0;
      FUN_00c53a90(this_00);
      FUN_006b05e0(this_00,(uint)param_2);
      uVar2 = *(undefined4 *)this;
      local_18 = 0;
      local_14 = 0;
      while (param_2 != (uint *)0x0) {
        param_2 = (uint *)((int)param_2 + -1);
        cVar5 = FUN_0093a780(param_1,&local_14,1,0);
        uVar6 = CONCAT31(extraout_var_01,cVar5);
        if (cVar5 == '\0') return uVar6 & 0xffffff00;
        cVar5 = FUN_0093a780(param_1,&local_18,1,0);
        uVar6 = CONCAT31(extraout_var_02,cVar5);
        if (cVar5 == '\0') return uVar6 & 0xffffff00;
        cVar5 = FUN_0093a780(param_1,(uint *)&param_3,1,0);
        uVar6 = CONCAT31(extraout_var_03,cVar5);
        if (cVar5 == '\0') return uVar6 & 0xffffff00;
        puVar3 = *(undefined4 **)((int)this + 0x14);
        local_c = local_18;
        local_8 = local_14;
        local_4 = param_3;
        local_10 = uVar2;
        if (puVar3 < *(undefined4 **)((int)this + 0x18)) {
          *(undefined4 **)((int)this + 0x14) = puVar3 + 4;
          if (puVar3 != (undefined4 *)0x0) {
            *puVar3 = uVar2;
            puVar3[1] = local_18;
            puVar3[2] = local_14;
            puVar3[3] = param_3;
          }
        }
        else {
          FUN_007efb70(this_00,puVar3,&local_10);
        }
        bVar7 = CARRY4(local_24,(uint)param_3);
        local_24 = local_24 + (int)param_3;
        local_20 = local_20 + (uint)bVar7;
      }
      uVar6 = *puVar1;
      if ((uVar6 == local_24) && (*(int *)((int)this + 0xc) == local_20)) {
        return CONCAT31((int3)(uVar6 >> 8),1);
      }
    }
  }
  return uVar6 & 0xffffff00;
}
#undef local_24
#undef local_20
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_006b13b0 @ 0x006b13b0 (SporeApp(V2).c:388395) [frame, regvars, vcall_this]
undefined4 FUN_006b13b0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x20);
  uint *puVar1;
  char cVar2;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  uint uVar3;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  void *this_00;
#define local_1c GHIDRA_FVAR(uint, 0x1c)
#define local_18 GHIDRA_FVAR(uint, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(uint, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  cVar2 = FUN_0093a780(param_1,&local_1c,1,0);
  uVar3 = CONCAT31(extraout_var,cVar2);
  if ((cVar2 != '\0') && (local_1c == 0x4c525531)) {
    cVar2 = FUN_0093a780(param_1,&local_18,1,0);
    uVar3 = CONCAT31(extraout_var_00,cVar2);
    if ((cVar2 != '\0') &&
       ((uVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1)), local_18 + 4 <= uVar3 &&
        (uVar3 = (**(code **)(*param_1 + 0x28))((void *)(param_1), local_18,0), (char)uVar3 != '\0')))) {
      cVar2 = FUN_0093a780(param_1,&uStack_4,1,0);
      uVar3 = CONCAT31(extraout_var_01,cVar2);
      if ((cVar2 != '\0') && (uVar3 = (**(code **)(*param_1 + 0x2c))((void *)(param_1)), uStack_4 <= uVar3)) {
        while( true ) {
          if (uStack_4 == 0) {
            return CONCAT31((int3)(uVar3 >> 8),1);
          }
          if (uStack_4 < 8) break;
          uStack_4 = uStack_4 - 8;
          cVar2 = FUN_0093a800(param_1,&local_18,1,0);
          uVar3 = CONCAT31(extraout_var_02,cVar2);
          if (cVar2 == '\0') break;
          FUN_006b0da0(this,&local_1c,local_18,uStack_14);
          if (local_1c == (int)this + 0x34U) {
            this_00 = (void *)0x0;
          }
          else {
            this_00 = *(void **)(local_1c + 8);
          }
          uVar3 = FUN_006b1200(this_00,param_1,&uStack_4,&uStack_10);
          if ((char)uVar3 == '\0') break;
          puVar1 = (uint *)((int)this + 0x40);
          uVar3 = *puVar1;
          *puVar1 = *puVar1 + uStack_10;
          *(int *)((int)this + 0x44) =
               *(int *)((int)this + 0x44) + iStack_c + (uint)CARRY4(uVar3,uStack_10);
          uVar3 = uStack_10;
        }
      }
    }
  }
  return uVar3 & 0xffffff00;
}
#undef local_1c
#undef local_18
#undef uStack_14
#undef uStack_10
#undef iStack_c
#undef uStack_4

// FUN_006b14f0 @ 0x006b14f0 (SporeApp(V2).c:388459) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006b14f0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120e1e8();
  char cVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e1e8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_006b0e40((int)param_1);
  local_1c[0] = 0;
  piVar4 = local_1c;
  local_1c[1] = 0x2e5a9763;
  local_1c[2] = 0x2e5a9763;
  local_1c[3] = 0;
  local_4 = 0;
  cVar1 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))((void *)(*(int *)((int)param_1 + 0xc)), local_1c + 1,piVar4,1,3,1);
  if (cVar1 != '\0') {
    piVar2 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
    uVar3 = FUN_006b13b0(param_1,piVar2);
    if ((char)uVar3 == '\0') {
      FUN_006b0e40((int)param_1);
    }
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
  }
  local_1c[0] = -1;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 8))((void *)(piVar4));
  }
  ExceptionList = (void *)0x0;
  return;
}
#undef local_1c
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b15b0 @ 0x006b15b0 (SporeApp(V2).c:388504) [ci_lift, code_label, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_006b15b0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_006b1763();
  extern uint LAB_0120e340();
  extern undefined4 _DAT_00000000;
  undefined4 stack0xffffffb8;
  undefined4 stack0xffffffbc;
  uint *puVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  uint *puVar6;
  int *piVar7;
  uint uVar8;
  int unaff_EBX;
  uint *puVar9;
  int *piVar10;
  void *this;
  undefined8 uVar11;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define uStack_38 GHIDRA_FVAR(uint, 0x38)
#define uStack_34 GHIDRA_FVAR(uint, 0x34)
#define uStack_2c GHIDRA_FVAR(uint, 0x2c)
#define puStack_28 GHIDRA_FVAR(uint *, 0x28)
#define puStack_24 GHIDRA_FVAR(uint *, 0x24)
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120e340;
  pvStack_c = ExceptionList;
  local_20 = 0;
  local_1c = 0;
  local_18 = 0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  (**(code **)(**(int **)((int)param_1 + 0xc) + 0x30))((void *)(*(int *)((int)param_1 + 0xc)), &local_20,0);
  puVar9 = puStack_28;
  do {
    if (puVar9 == puStack_24) {
      if ((puStack_28 != (uint *)0x0) && (puStack_28[-1] != 0)) {
        FUN_00f47380((int)puStack_28);
      }
      ExceptionList = pvStack_14;
      return;
    }
    if (puVar9[1] != 0x2e5a9763) {
      uVar8 = *puVar9;
      if ((puVar9[2] & 0xc0000000) == 0x40000000) {
        uStack_34 = puVar9[2] & 0xc0ff0000;
      }
      else {
        uStack_34 = 0;
      }
      uStack_38 = uVar8;
      uStack_2c = uStack_34;
      find_31a550((void *)((int)param_1 + 0x18),(int *)&stack0xffffffbc,&uStack_38);
      piVar10 = (int *)((int)param_1 + 0x34);
      if (unaff_EBX != (int)param_1 + 0x1c) {
        piVar10 = *(int **)(unaff_EBX + 0x18);
      }
      if (piVar10 == (int *)((int)param_1 + 0x34)) {
        puVar5 = FUN_006b0da0(param_1,&uStack_3c,uVar8,uStack_2c);
        piVar10 = (int *)*puVar5;
      }
      if (piVar10 == (int *)((int)param_1 + 0x34)) {
        this = (void *)0x0;
      }
      else {
        this = (void *)piVar10[2];
      }
      puVar1 = *(uint **)((int)this + 0x14);
      puVar6 = *(uint **)((int)this + 0x10);
      if (puVar6 != puVar1) {
        do {
          if (((*puVar6 == *puVar9) && (puVar6[1] == puVar9[1])) && (puVar6[2] == puVar9[2])) break;
          puVar6 = puVar6 + 4;
        } while (puVar6 != puVar1);
        if (puVar6 != puVar1) goto LAB_006b1763;
      }
      pvStack_c = (void *)CONCAT31(GHIDRA_PART(uint3, pvStack_c, 1),1);
      cVar4 = (**(code **)(**(int **)((int)param_1 + 0xc) + 0x34))((void *)(*(int *)((int)param_1 + 0xc)), puVar9,&stack0xffffffb8,1,6,1,0);
      if (cVar4 != '\0') {
        piVar7 = (int *)(**(code **)(_DAT_00000000 + 0x18))();
        uVar8 = (**(code **)(*piVar7 + 0x1c))((void *)(piVar7));
        uVar11 = FUN_006b0f40(this,(int *)puVar9,uVar8);
        puVar1 = (uint *)((int)param_1 + 0x40);
        uVar8 = *puVar1;
        *puVar1 = *puVar1 + (uint)uVar11;
        *(int *)((int)param_1 + 0x44) =
             *(int *)((int)param_1 + 0x44) + (int)((ulonglong)uVar11 >> 0x20) +
             (uint)CARRY4(uVar8,(uint)uVar11);
        (**(code **)(_DAT_00000000 + 0x24))();
        piVar2 = (int *)*piVar10;
        piVar7 = (int *)((int)param_1 + 0x34);
        if ((piVar7 != piVar10) && (piVar7 != piVar2)) {
          *(int **)piVar2[1] = piVar7;
          *(int **)piVar10[1] = piVar2;
          **(undefined4 **)((int)param_1 + 0x38) = piVar10;
          iVar3 = *(int *)((int)param_1 + 0x38);
          *(int *)((int)param_1 + 0x38) = piVar2[1];
          piVar2[1] = piVar10[1];
          piVar10[1] = iVar3;
        }
        *(undefined1 *)((int)param_1 + 0x15) = 1;
      }
      pvStack_c = (void *)((uint)pvStack_c & 0xffffff00);
    }
LAB_006b1763: ;
    puVar9 = puVar9 + 3;
  } while( true );
}
#undef uStack_3c
#undef uStack_38
#undef uStack_34
#undef uStack_2c
#undef puStack_28
#undef puStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef pvStack_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_006b17a0 @ 0x006b17a0 (SporeApp(V2).c:388620) [ci_lift, code_label, regvars, vcall_this]
void FUN_006b17a0_ghidra(void *param_1)
{
  extern uint LAB_0120e36a();
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e36a;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x24,"App/LRUCache/MemoryStream",0);
  local_4 = 0;
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_0093bd50(puVar2);
  }
  piVar1 = *(int **)((int)param_1 + 0x54);
  local_4 = 0xffffffff;
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)param_1 + 0x54) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  FUN_0093bb40(*(void **)((int)param_1 + 0x54),1,1.0);
  FUN_006b14f0(param_1);
  FUN_006b15b0(param_1);
  FUN_006afdd0((int)param_1);
  *(undefined1 *)((int)param_1 + 0x14) = 1;
  *(undefined1 *)((int)param_1 + 0x15) = 0;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006b1860 @ 0x006b1860 (SporeApp(V2).c:388665) [ci_lift, vcall_this]
void FUN_006b1860_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  
  *(undefined1 *)((int)param_1 + 0x14) = 0;
  if (*(void **)((int)param_1 + 0x58) != (void *)0x0) {
    FUN_00692400(*(void **)((int)param_1 + 0x58),'\x01');
    iVar1 = *(int *)((int)param_1 + 0x58);
    if (iVar1 != 0) {
      *(undefined4 *)((int)param_1 + 0x58) = 0;
      FUN_00690120(iVar1);
    }
    *(undefined1 *)((int)param_1 + 0x15) = 1;
  }
  if (*(char *)((int)param_1 + 0x15) != '\0') {
    FUN_006afdd0((int)param_1);
    FUN_006afe80(param_1);
  }
  FUN_006b0e40((int)param_1);
  piVar2 = *(int **)((int)param_1 + 0x54);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x54) = 0;
                    // WARNING: Could not recover jumptable at 0x006b18bb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar2 + 8))((void *)(piVar2));
    return;
  }
  return;
}

// FUN_006b18c0 @ 0x006b18c0 (SporeApp(V2).c:388699) [frame]
void FUN_006b18c0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  void *this_00;
  int *piVar6;
  undefined8 uVar7;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  puVar3 = (uint *)(param_1 + 1);
  uVar1 = *puVar3;
  if ((param_1[3] & 0xc0000000U) == 0x40000000) {
    uVar4 = param_1[3] & 0xc0ff0000;
  }
  else {
    uVar4 = 0;
  }
  local_8 = uVar1;
  local_4 = uVar4;
  find_31a550((void *)((int)this + 0x18),&local_c,&local_8);
  piVar6 = (int *)((int)this + 0x34);
  if (local_c != (int)this + 0x1c) {
    piVar6 = *(int **)(local_c + 0x18);
  }
  iVar2 = *param_1;
  if (iVar2 == 0) {
    if (piVar6 != (int *)((int)this + 0x34)) {
      UpdateNode_ee2920(this,piVar6);
    }
  }
  else {
    if (iVar2 == 1) {
      if (piVar6 == (int *)((int)this + 0x34)) {
        puVar5 = FUN_006b0da0(this,&local_c,uVar1,uVar4);
        piVar6 = (int *)*puVar5;
      }
      else {
        UpdateNode_ee2920(this,piVar6);
      }
      if (piVar6 == (int *)((int)this + 0x34)) {
        this_00 = (void *)0x0;
      }
      else {
        this_00 = (void *)piVar6[2];
      }
      uVar7 = FUN_006b0f40(this_00,(int *)puVar3,param_1[4]);
      puVar3 = (uint *)((int)this + 0x40);
      uVar1 = *puVar3;
      *puVar3 = *puVar3 + (uint)uVar7;
      *(int *)((int)this + 0x44) =
           *(int *)((int)this + 0x44) + (int)((ulonglong)uVar7 >> 0x20) +
           (uint)CARRY4(uVar1,(uint)uVar7);
      return;
    }
    if ((iVar2 == 2) && (piVar6 != (int *)((int)this + 0x34))) {
      uVar7 = CacheList_Remove((void *)piVar6[2],(int *)puVar3);
      puVar3 = (uint *)((int)this + 0x40);
      uVar1 = *puVar3;
      *puVar3 = *puVar3 + (uint)uVar7;
      *(int *)((int)this + 0x44) =
           *(int *)((int)this + 0x44) + (int)((ulonglong)uVar7 >> 0x20) +
           (uint)CARRY4(uVar1,(uint)uVar7);
      return;
    }
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006b19e0 @ 0x006b19e0 (SporeApp(V2).c:388775) [frame]
void FUN_006b19e0(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  uint *puVar1;
  uint uVar2;
  int *piVar3;
  uint *this_00;
  undefined8 uVar4;
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(uint, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  if (param_1 == (int *)((int)this + 0x34)) {
    this_00 = (uint *)0x0;
  }
  else {
    this_00 = (uint *)param_1[2];
  }
  local_4 = this_00[1];
  local_8 = *this_00;
  uVar4 = FUN_006b1000(this_00,*(int **)((int)this + 0xc));
  puVar1 = (uint *)((int)this + 0x40);
  uVar2 = *puVar1;
  *puVar1 = *puVar1 - (uint)uVar4;
  *(int *)((int)this + 0x44) =
       (*(int *)((int)this + 0x44) - (int)((ulonglong)uVar4 >> 0x20)) - (uint)(uVar2 < (uint)uVar4);
  find_31a550((void *)((int)this + 0x18),(int *)&local_c,&local_8);
  if (local_c != (int *)((int)this + 0x1c)) {
    *(int *)((int)this + 0x2c) = *(int *)((int)this + 0x2c) + -1;
    eastl_RBTreeIncrement(local_c);
    RBTreeErase(local_c,(int *)((int)this + 0x1c));
    FUN_00f47380((int)local_c);
  }
  piVar3 = *(int **)(*param_1 + 4);
  *(int *)piVar3[1] = *piVar3;
  *(int *)(*piVar3 + 4) = piVar3[1];
  FUN_00f47380((int)piVar3);
  uVar2 = this_00[4];
  if ((uVar2 != 0) && (*(int *)(uVar2 - 4) != 0)) {
    FUN_00f47380(uVar2);
  }
  FUN_00f47380((int)this_00);
  *(undefined1 *)((int)this + 0x15) = 1;
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_006b1ab0 @ 0x006b1ab0 (SporeApp(V2).c:388823) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_006b1ab0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120e3d5();
  undefined4 *puVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e3d5;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_014096c4;
  param_1[1] = &PTR_LAB_014096c0;
  local_4 = 7;
  if (*(char *)(param_1 + 5) != '\0') {
    FUN_006b1860(param_1);
  }
  FUN_006b02b0((longlong *)(param_1 + 0x18));
  GHIDRA_PART(uchar, local_4, 0) = 5;
  if (param_1[0x16] != 0) {
    FUN_00690120(param_1[0x16]);
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),4);
  if ((int *)param_1[0x15] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x15] + 8))();
  }
  puVar2 = (undefined4 *)param_1[0xd];
  while (puVar2 != param_1 + 0xd) {
    puVar1 = (undefined4 *)*puVar2;
    FUN_00f47380((int)puVar2);
    puVar2 = puVar1;
  }
  GHIDRA_PART(uint3, local_4, 1) = (undefined3)((uint)local_4 >> 8);
  GHIDRA_PART(uchar, local_4, 0) = 2;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[9]);
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  if (param_1[3] != 0) {
    (**(code **)(*(int *)(param_1[3] + 4) + 4))((void *)(param_1[3] + 4));
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ef094;
  ExceptionList = pvStack_c;
  return;
}

// FUN_006b1b80 @ 0x006b1b80 (SporeApp(V2).c:388871) [ci_lift, code_label, frame, regvars, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_006b1b80_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_006b0890();
  extern uint LAB_0120e3e8();
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  ulonglong uVar9;
  longlong lVar10;
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xffffffff;
  puStack_8 = &LAB_0120e3e8;
  pvStack_c = ExceptionList;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  ExceptionList = &pvStack_c;
  uVar9 = FUN_006b0300((void *)((int)param_1 + 0x60),&local_20);
  cVar3 = (char)uVar9;
  while (cVar3 != '\0') {
    FUN_006b18c0(param_1,&local_20);
    uVar9 = FUN_006b0300((void *)((int)param_1 + 0x60),&local_20);
    cVar3 = (char)uVar9;
  }
  uVar4 = FUN_006a2660(DAT_015fd918,*(uint *)((int)param_1 + 0x10));
  lVar10 = __allmul(uVar4,(int)uVar4 >> 0x1f,0x100000,0);
  *(longlong *)((int)param_1 + 0x48) = lVar10;
  if (lVar10 != 0) {
    do {
      if ((*(uint *)((int)param_1 + 0x44) < *(uint *)((int)param_1 + 0x4c)) ||
         ((*(uint *)((int)param_1 + 0x44) == *(uint *)((int)param_1 + 0x4c) &&
          (*(uint *)((int)param_1 + 0x40) <= *(uint *)((int)param_1 + 0x48))))) break;
      piVar1 = *(int **)((int)param_1 + 0x34);
      if (piVar1 == (int *)((int)param_1 + 0x34)) {
        *(undefined4 *)((int)param_1 + 0x40) = 0;
        *(undefined4 *)((int)param_1 + 0x44) = 0;
      }
      else {
        uVar5 = FUN_006b10a0((void *)piVar1[2],*(int **)((int)param_1 + 0xc));
        if ((char)uVar5 != '\0') {
          UpdateNode_ee2920(param_1,piVar1);
          break;
        }
        FUN_006b19e0(param_1,piVar1);
      }
    } while (*(int *)((int)param_1 + 0x48) != 0 || *(int *)((int)param_1 + 0x4c) != 0);
  }
  piVar6 = (int *)FUN_0068f4d0();
  (**(code **)(*piVar6 + 0x20))((void *)(piVar6));
  piVar1 = (int *)((int)param_1 + 0x58);
  uStack_4 = 0;
  if (((*(int *)((int)param_1 + 0x58) != 0) &&
      (iVar7 = FUN_0068f970(*(int *)((int)param_1 + 0x58)), iVar7 - 7U < 2)) &&
     (iVar7 = *piVar1, iVar7 != 0)) {
    *piVar1 = 0;
    FUN_00690120(iVar7);
  }
  piVar8 = (int *)((int)param_1 + 0x50);
  *piVar8 = *piVar8 + -1;
  if (((*piVar8 == 0) &&
      (*(undefined4 *)((int)param_1 + 0x50) = 9000, *(char *)((int)param_1 + 0x15) != '\0')) &&
     (*piVar1 == 0)) {
    piVar8 = (int *)FUN_0068f4d0();
    iVar7 = *piVar1;
    if (iVar7 != 0) {
      *piVar1 = 0;
      FUN_00690120(iVar7);
    }
    cVar3 = (**(code **)(*piVar8 + 0x10))((void *)(piVar8));
    if (cVar3 != '\0') {
      FUN_006afdd0((int)param_1);
      puVar2 = (undefined4 *)*piVar1;
      *puVar2 = &LAB_006b0890;
      puVar2[1] = param_1;
      *(undefined4 *)(*piVar1 + 0x18) = 4;
      FUN_006909b0(*piVar1);
      *(undefined1 *)((int)param_1 + 0x15) = 0;
    }
  }
  uStack_4 = 0xffffffff;
  (**(code **)(*piVar6 + 0x24))((void *)(piVar6));
  ExceptionList = pvStack_c;
  return;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef uStack_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006b1d20 @ 0x006b1d20 (SporeApp(V2).c:388969)
undefined4 * FUN_006b1d20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_006b1ab0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_006b1d40 @ 0x006b1d40 (SporeApp(V2).c:388981)
#undef DAT_016046d8
#define DAT_016046d8 (*(char *)GIMG(0x16046d8))
void FUN_006b1d40(uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  DAT_016046d8 = param_1;
  return;
}
#undef DAT_016046d8
#define DAT_016046d8 (*(undefined1 *)GIMG(0x16046d8))

// FUN_006b1d50 @ 0x006b1d50 (SporeApp(V2).c:388990) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_006b1d50_ghidra(int *param_1, int param_2, int param_3_)
{
  char param_3 = (char)param_3_;
  int *piVar1;
  
  if ((undefined *)param_1[3] == &DAT_00b1b104) {
    piVar1 = (int *)PropertyManager();
    (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_1,param_1[2],param_1[4]);
  }
  else {
    FUN_006acfe0((uint *)(param_1 + 2),param_1);
  }
  if (param_3 != '\0') {
    return (undefined4)FUN_006b4b60(param_1,param_2,(int *)0x0,(undefined4 *)0x0);
  }
  piVar1 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), param_1,0,param_2,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006b1dc0 @ 0x006b1dc0 (SporeApp(V2).c:389013) [code_label, regvars, vcall_this]
int * FUN_006b1dc0(void *this, int param_1, undefined4 *param_2)
{
  extern uint LAB_0120e408();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e408;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *(int *)this = param_1;
  if (param_1 != 0) {
    (*(code *)**(undefined4 **)(param_1 + 4))((void *)(param_1 + 4));
  }
  local_4 = 0;
  *(undefined4 **)((int)this + 4) = param_2;
  if (param_2 != (undefined4 *)0x0) {
    (**(code **)*param_2)((void *)(param_2));
  }
  ExceptionList = pvStack_c;
  return this;
}

// FUN_006b1e20 @ 0x006b1e20 (SporeApp(V2).c:389039) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
void FUN_006b1e20_ghidra(int *param_1)
{
  extern uint LAB_0120e408();
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120e408;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((int *)param_1[1] != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  local_4 = 0xffffffff;
  if (*param_1 != 0) {
    (**(code **)(*(int *)(*param_1 + 4) + 4))((void *)(*param_1 + 4));
  }
  ExceptionList = pvStack_c;
  return;
}

// FUN_006b1e80 @ 0x006b1e80 (SporeApp(V2).c:389064)
void FUN_006b1e80(int param_1)
{
  FUN_006b1e20((int *)(param_1 + 4));
  return;
}

// FUN_006b1e90 @ 0x006b1e90 (SporeApp(V2).c:389073) [code_label, regvars, vcall_this]
int * FUN_006b1e90(void *this, int *param_1)
{
  extern uint LAB_0120e408();
  int iVar1;
  undefined4 *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120e408;
  pvStack_c = ExceptionList;
  iVar1 = *param_1;
  ExceptionList = &pvStack_c;
  *(int *)this = iVar1;
  if (iVar1 != 0) {
    (*(code *)**(undefined4 **)(iVar1 + 4))((void *)(iVar1 + 4));
  }
  puVar2 = (undefined4 *)param_1[1];
  local_4 = 0;
  *(undefined4 **)((int)this + 4) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  ExceptionList = pvStack_c;
  return this;
}

// sym_4cSPSaveArea @ 0x006b1ef0 (SporeApp(V2).c:389103) [vcall_this]
int * sym_4cSPSaveArea(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  iVar1 = *(int *)this;
  iVar2 = *param_1;
  if (iVar2 != iVar1) {
    if (iVar2 != 0) {
      (*(code *)**(undefined4 **)(iVar2 + 4))((void *)(iVar2 + 4));
    }
    *(int *)this = iVar2;
    if (iVar1 != 0) {
      (**(code **)(*(int *)(iVar1 + 4) + 4))((void *)(iVar1 + 4));
    }
  }
  piVar3 = (int *)param_1[1];
  piVar4 = *(int **)((int)this + 4);
  if (piVar3 != piVar4) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)((int)this + 4) = piVar3;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return this;
}
