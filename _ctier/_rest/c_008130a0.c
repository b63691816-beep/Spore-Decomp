/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_008130a0 @ 0x008130a0 (SporeApp(V2).c:629396)
undefined8 FUN_008130a0(int param_1)
{
  return *(undefined8 *)(param_1 + 0x250);
}

// C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA @ 0x008130b0 (SporeApp(V2).c:629404)
undefined1 C_0BD_CPDHIJBA_Unknown_5zlib_5error_AA(int param_1)
{
  return *(undefined1 *)(param_1 + 0x220);
}

// FUN_00813260 @ 0x00813260 (SporeApp(V2).c:629492) [vcall_this]
void FUN_00813260(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)((int)this + 0x268);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x268) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)((int)this + 0x268) == (int *)0x0) {
    piVar1 = *(int **)((int)this + 0x26c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 0x26c) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  else {
    piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x50))((void *)(*(int *)((int)this + 0x268)));
    piVar1 = *(int **)((int)this + 0x26c);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 8))((void *)(piVar2));
      }
      *(int **)((int)this + 0x26c) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
        return;
      }
    }
  }
  return;
}

// FUN_00813300 @ 0x00813300 (SporeApp(V2).c:629534) [vcall_this]
void FUN_00813300(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
      (**(code **)(*piVar2 + 0x20))((void *)(piVar2), param_1);
    }
  }
  if ((*(int *)((int)this + 0x26c) != 0) && (*(int **)((int)this + 0x268) != (int *)0x0)) {
    iVar1 = (**(code **)(**(int **)((int)this + 0x268) + 0x50))((void *)(*(int *)((int)this + 0x268)));
    if (iVar1 != 0) {
      piVar2 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
      (**(code **)(*piVar2 + 0x24))((void *)(piVar2), param_1);
    }
  }
  return;
}

// FUN_00813370 @ 0x00813370 (SporeApp(V2).c:629559) [code_label, regvars, vcall_this]
undefined4 FUN_00813370(void *this, undefined4 param_1, int param_2, int param_3)
{
  extern uint LAB_008133da();
  uint in_EAX;
  int *piVar1;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if ((param_3 == 0) && ((param_2 == 0x43 || (param_2 == 0x56)))) {
LAB_008133da: ;
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    in_EAX = (**(code **)(*piVar1 + 0x28))((void *)(piVar1), param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008133da;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
    in_EAX = (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008133da;
  }
  return in_EAX & 0xffffff00;
}

// FUN_00813550 @ 0x00813550 (SporeApp(V2).c:629587) [code_label, regvars, vcall_this]
#undef DAT_01545184
#define DAT_01545184 (*(int *)GIMG(0x1545184))
undefined4 FUN_00813550(void *this, undefined4 param_1, undefined4 param_2, int param_3, undefined4 param_4)
{
  extern uint LAB_008135b4();
  extern uint LAB_0081361d();
  uint in_EAX;
  int *piVar1;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    in_EAX = (**(code **)(**(int **)((int)this + 0x268) + 0x38))((void *)(*(int *)((int)this + 0x268)));
    if ((in_EAX != DAT_01545184) && (*(char *)(param_3 + -0x161 + (int)this) != '\0')) {
      *(undefined1 *)(param_3 + -0x161 + (int)this) = 0;
      in_EAX = 0;
      do {
        if (*(char *)((int)this + in_EAX + 0x287) != '\0') goto LAB_008135b4;
        in_EAX = in_EAX + 1;
      } while (in_EAX < 5);
      in_EAX = (**(code **)(**(int **)((int)this + 0x34) + 0x5c))((void *)(*(int *)((int)this + 0x34)), 1,(int)this + 4);
    }
  }
LAB_008135b4: ;
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    in_EAX = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), param_3,param_1,param_2,param_4);
    if ((char)in_EAX != '\0') goto LAB_0081361d;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
    in_EAX = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_3,param_1,param_2,param_4);
    if ((char)in_EAX != '\0') {
LAB_0081361d: ;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}
#undef DAT_01545184
#define DAT_01545184 (*(uint *)GIMG(0x1545184))

// FUN_00813630 @ 0x00813630 (SporeApp(V2).c:629628) [code_label, regvars, vcall_this]
undefined4 FUN_00813630(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3)
{
  extern uint LAB_00813669();
  uint in_EAX;
  int *piVar1;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    in_EAX = (**(code **)(*piVar1 + 0x34))((void *)(piVar1), param_1,param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_00813669;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
    in_EAX = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_1,param_2,param_3);
    if ((char)in_EAX != '\0') {
LAB_00813669: ;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_008136b0 @ 0x008136b0 (SporeApp(V2).c:629653) [code_label, regvars, vcall_this]
undefined4 FUN_008136b0(void *this, undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  extern uint LAB_008136ef();
  uint in_EAX;
  int *piVar1;
  
  if (*(int **)((int)this + 0x268) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
    in_EAX = (**(code **)(*piVar1 + 0x38))((void *)(piVar1), param_4,param_1,param_2,param_3);
    if ((char)in_EAX != '\0') goto LAB_008136ef;
  }
  if (*(int **)((int)this + 0x26c) != (int *)0x0) {
    piVar1 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
    in_EAX = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1), param_4,param_1,param_2,param_3);
    if ((char)in_EAX != '\0') {
LAB_008136ef: ;
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00813760 @ 0x00813760 (SporeApp(V2).c:629678) [vcall_this]
undefined4 FUN_00813760(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  int *piVar5;
  
  piVar2 = (int *)FUN_0067dcd0();
  piVar5 = (int *)0x0;
  if (piVar2 != (int *)0x0) {
    puVar3 = FUN_00926020(8,"UI/HitMaskFactory",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00997f30(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x298);
    piVar5 = piVar4;
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)(param_1 + 0x298) = piVar4;
      if (piVar1 != (int *)0x0) {
        piVar5 = (int *)(**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    if (*(int **)(param_1 + 0x298) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x298) + 0x10))((void *)(*(int *)(param_1 + 0x298)));
      piVar5 = (int *)(**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,*(undefined4 *)(param_1 + 0x298),0);
    }
  }
  return CONCAT31((int3)((uint)piVar5 >> 8),1);
}

// FUN_008137f0 @ 0x008137f0 (SporeApp(V2).c:629718) [ci_lift, regvars, stackref, vcall_this]
undefined4 FUN_008137f0_ghidra(int param_1)
{
  undefined4 stack0xffffffd4;
  int *piVar1;
  int *piVar2;
  undefined4 *puVar3;
  int *piVar4;
  void *this;
  undefined4 uVar5;
  uint *this_00;
  
  piVar2 = (int *)FUN_0067dcd0();
  uVar5 = 0;
  if (piVar2 != (int *)0x0) {
    puVar3 = FUN_00926020(0x10,"UI/FactoryStringTableXml",0);
    if (puVar3 == (undefined4 *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      piVar4 = (int *)FUN_00999c20(puVar3);
    }
    piVar1 = *(int **)(param_1 + 0x290);
    if (piVar4 != piVar1) {
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
      *(int **)(param_1 + 0x290) = piVar4;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))((void *)(piVar1));
      }
    }
    uVar5 = 0;
    if (*(int *)(param_1 + 0x290) != 0) {
      (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 1,*(int *)(param_1 + 0x290));
      (**(code **)(**(int **)(param_1 + 0x290) + 0x2c))((void *)(*(int *)(param_1 + 0x290)), &stack0xffffffd4,8);
      this = (void *)DoAllocateBuckets_e68c90(0x14,"UI/StringMan",0);
      if (this == (void *)0x0) {
        puVar3 = (undefined4 *)0x0;
      }
      else {
        puVar3 = (undefined4 *)FUN_00999820(this,piVar2);
      }
      this_00 = (uint *)(param_1 + 0x29c);
      FUN_00572680(this_00,puVar3);
      FUN_00999930(*this_00);
      uVar5 = FUN_00999780(*this_00);
    }
  }
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_008138e0 @ 0x008138e0 (SporeApp(V2).c:629771) [vcall_this]
undefined4 FUN_008138e0(int param_1)
{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  
  piVar2 = (int *)FUN_0067dcd0();
  piVar3 = piVar2;
  if (*(int *)(param_1 + 0x29c) != 0) {
    FUN_00999780(0);
    piVar3 = (int *)FUN_00999790(*(int *)(param_1 + 0x29c));
    puVar1 = *(undefined4 **)(param_1 + 0x29c);
    if (puVar1 != (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 0x29c) = 0;
      piVar3 = (int *)(puVar1[1] + -1);
      puVar1[1] = piVar3;
      if (piVar3 == (int *)0x0) {
        puVar1[1] = 1;
        piVar3 = (int *)(**(code **)*puVar1)((void *)(puVar1), 1);
      }
    }
  }
  if ((piVar2 != (int *)0x0) && (piVar3 = (int *)0x0, *(int *)(param_1 + 0x290) != 0)) {
    (**(code **)(*piVar2 + 0x44))((void *)(piVar2), 0,*(int *)(param_1 + 0x290),0);
    piVar3 = (int *)(**(code **)(**(int **)(param_1 + 0x290) + 0x14))((void *)(*(int *)(param_1 + 0x290)));
    piVar2 = *(int **)(param_1 + 0x290);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x290) = 0;
      piVar3 = (int *)(**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}

// wchar_t_0699a0 @ 0x00813c20 (SporeApp(V2).c:629919)
void wchar_t_0699a0(int param_1, int param_2, ushort *param_3)
{
  int iVar1;
  int iVar2;
  
  iVar2 = param_2 - param_1 >> 1;
  if (0 < iVar2) {
    do {
      iVar1 = iVar2 >> 1;
      if (*(ushort *)(param_1 + iVar1 * 2) <= *param_3) {
        param_1 = param_1 + 2 + iVar1 * 2;
        iVar1 = iVar2 + (-1 - iVar1);
      }
      iVar2 = iVar1;
    } while (0 < iVar1);
  }
  return;
}

// FUN_008141b0 @ 0x008141b0 (SporeApp(V2).c:630109) [code_label, frame]
undefined4 * FUN_008141b0(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  extern uint LAB_00900b10();
  DWORD *this;
  undefined4 *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_FUN_013ec458;
  param_1[0x84] = 0;
  param_1[0x85] = &PTR_FUN_013eb384;
  this = param_1 + 0x8a;
  *param_1 = &PTR_LAB_01418838;
  param_1[1] = &PTR_LAB_01418718;
  param_1[0x83] = &PTR_LAB_01418708;
  param_1[0x85] = &PTR_LAB_014186f8;
  *(undefined1 *)(param_1 + 0x86) = 0;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x88) = 1;
  *(undefined1 *)((int)param_1 + 0x221) = 0;
  *(undefined1 *)((int)param_1 + 0x222) = 0;
  *(undefined1 *)((int)param_1 + 0x223) = 1;
  FUN_0093a560(this,5,'\0');
  param_1[0x90] = 0;
  param_1[0x91] = 0;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  param_1[0x97] = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0;
  param_1[0x9b] = 0;
  param_1[0x9c] = 0;
  param_1[0x9d] = 0;
  param_1[0x9e] = 0;
  param_1[0x9f] = 0;
  param_1[0xa0] = 0;
  *(undefined1 *)(param_1 + 0xa1) = 0;
  *(undefined1 *)((int)param_1 + 0x285) = 0;
  *(undefined1 *)((int)param_1 + 0x286) = 0;
  *(undefined1 *)((int)param_1 + 0x28d) = 0;
  param_1[0xa4] = 0;
  param_1[0xa5] = 0;
  param_1[0xa6] = 0;
  param_1[0xa7] = 0;
  param_1[0xa8] = 0;
  param_1[0xa9] = 0;
  puVar1 = param_1 + 0xb0;
  param_1[0xae] = puVar1;
  param_1[0xab] = puVar1;
  param_1[0xaa] = puVar1;
  param_1[0xac] = param_1 + 0xb4;
  param_1[0xb4] = 0;
  *(undefined1 *)(param_1 + 0xb5) = 0;
  param_1[0xb6] = 0;
  *(undefined1 *)(param_1 + 0xb7) = 0;
  FUN_008a7790(SP_cRegistry_GetCacheType,FUN_00f47410,&LAB_00900b10);
  if (*this == 0 && param_1[0x8b] == 0) {
    if (param_1[0x8e] == 1) {
      uVar2 = rdtsc();
      *this = (DWORD)uVar2;
      param_1[0x8b] = (int)((ulonglong)uVar2 >> 0x20);
    }
    else {
      QueryPerformanceCounter(&local_8);
      *this = local_8.s.LowPart;
      param_1[0x8b] = local_8.s.HighPart;
    }
  }
  *(undefined4 *)((int)param_1 + 0x287) = 0;
  *(undefined1 *)((int)param_1 + 0x28b) = 0;
  uVar3 = FUN_00805510('\x01');
  FUN_008859e0(uVar3);
  return param_1;
}
#undef local_8

// FUN_00814380 @ 0x00814380 (SporeApp(V2).c:630192)
undefined4 * FUN_00814380(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00813ca0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_008145d0 @ 0x008145d0 (SporeApp(V2).c:630292) [ci_lift, frame, regvars, ret_tailcall, stackref, unknown_ret, vcall_this, vcall_unknown_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_008145d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x68);
  undefined4 stack0xffffffa4;
  undefined4 stack0xffffffac;
  undefined4 stack0xffffffb4;
  undefined4 stack0xffffffbc;
  undefined4 stack0xffffffc4;
  int iVar1;
  int *piVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *unaff_EDI;
#define puStack_64 GHIDRA_FVAR(undefined4 *, 0x64)
  undefined4 **ppuVar7;
#define apuStack_34 GHIDRA_FARR(undefined4 *, [2], 0x34)
#define puStack_2c GHIDRA_FVAR(undefined *, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined2 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined1, 0x4)
#define uStack_3 GHIDRA_FVAR(undefined1, 0x3)
#define uStack_2 GHIDRA_FVAR(undefined1, 0x2)
  
  piVar4 = (int *)FUN_0067cb10();
  if (piVar4 != (int *)0x0) {
    cVar3 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
    piVar2 = DAT_015fd918;
    if (cVar3 != '\0') {
                    // WARNING: Could not recover jumptable at 0x008145ff. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
      return GHIDRA_UNKNOWN_RET;
    }
    uStack_10 = 0x41700000;
    uStack_8 = 0x3f4ccccd;
    uStack_18 = 0x140;
    uStack_14 = 0xf0;
    uStack_4 = 1;
    uStack_3 = 0;
    uStack_2 = 1;
    uStack_c = 0x42700000;
    if (DAT_015fd918 != (int *)0x0) {
      ppuVar7 = apuStack_34;
      cVar3 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
      if ((cVar3 != '\0') && (*(short *)((int)unaff_EDI + 0x12) == 9)) {
        puVar5 = FUN_0041e990(unaff_EDI);
        uStack_20 = *puVar5;
      }
      puVar5 = (undefined4 *)&stack0xffffffc4;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      if ((cVar3 != '\0') && (*(short *)((int)ppuVar7 + 0x12) == 9)) {
        puVar6 = FUN_0041e990(ppuVar7);
        puStack_24 = (undefined2 *)*puVar6;
      }
      puVar6 = (undefined4 *)&stack0xffffffbc;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      if ((cVar3 != '\0') && (*(short *)((int)puVar5 + 0x12) == 0xd)) {
        puVar5 = FUN_0041ea70(puVar5);
        puStack_28 = (undefined *)*puVar5;
      }
      puVar5 = (undefined4 *)&stack0xffffffb4;
      puStack_64 = (undefined4 *)0x8146f7;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2));
      if ((cVar3 != '\0') && (*(short *)((int)puVar6 + 0x12) == 0xd)) {
        puStack_64 = (undefined4 *)0x81470b;
        puVar6 = FUN_0041ea70(puVar6);
        puStack_28 = (undefined *)*puVar6;
      }
      puStack_64 = (undefined4 *)&stack0xffffffac;
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x456f979);
      if ((cVar3 != '\0') && (*(short *)((int)puVar5 + 0x12) == 1)) {
        puVar5 = FUN_0041e920(puVar5);
        puStack_2c = (undefined *)CONCAT31(GHIDRA_PART(uint3, puStack_2c, 1),*(undefined1 *)puVar5);
      }
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x456f974,&stack0xffffffa4);
      if ((cVar3 != '\0') && (*(short *)((int)puStack_64 + 0x12) == 0xd)) {
        FUN_0041ea70(puStack_64);
      }
      cVar3 = (**(code **)(*piVar2 + 0x24))((void *)(piVar2), 0x456f97a,&puStack_64);
      if ((cVar3 != '\0') && (*(short *)((int)apuStack_34[0] + 0x12) == 1)) {
        puVar5 = FUN_0041e920(apuStack_34[0]);
        uStack_3 = *(undefined1 *)puVar5;
      }
    }
    if (*(int *)(param_1 + 0x280) != 0) {
      FUN_006b5060(&puStack_2c);
      FUN_00817cb0(*(int *)(param_1 + 0x280));
      FUN_008175a0(&puStack_2c);
      iVar1 = *piVar4;
      SP_cString_c_str((int)&puStack_2c);
      (**(code **)(iVar1 + 0x2c))();
      return (undefined4)SP_cString_cString((int *)apuStack_34);
    }
    FUN_0092e3d0(apuStack_34,2);
    puStack_2c = &_Src_01667bac;
    puStack_28 = &_Src_01667bac;
    puStack_24 = &DAT_01667bae;
    FUN_0092df80(apuStack_34,10);
    FUN_0092df80(apuStack_34,9);
    FUN_0092df80(apuStack_34,8);
    FUN_0092df80(apuStack_34,6);
    FUN_0092df80(apuStack_34,2);
    FUN_0092df80(apuStack_34,1);
    puStack_64 = (undefined4 *)0x81486c;
    FUN_0041e050(&puStack_2c,L"Spore_%04u-%02u-%02u_%02u-%02u-%02u");
    (**(code **)(*piVar4 + 0x2c))((void *)(piVar4));
    if ((2 < (int)((int)puStack_2c - (int)apuStack_34[0] & 0xfffffffeU)) &&
       (apuStack_34[0] != (undefined4 *)0x0)) {
      FUN_00f47380((int)apuStack_34[0]);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef puStack_64
#undef apuStack_34
#undef puStack_2c
#undef puStack_28
#undef puStack_24
#undef uStack_20
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef uStack_3
#undef uStack_2
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// cSPUIMainWin_OnKeyDown @ 0x008148b0 (SporeApp(V2).c:630412) [frame, regvars, reloc_const_scaled]
undefined4 cSPUIMainWin_OnKeyDown(int param_1)
{
  GHIDRA_FRAME(0x10);
  short sVar1;
  bool bVar2;
  uint in_EAX;
  short *psVar3;
  wchar_t *pwVar4;
  undefined3 extraout_var;
  short *psVar5;
  wchar_t *pwVar6;
  uint3 extraout_var_00;
  int iVar7;
#define local_10 GHIDRA_FVAR(short *, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 != 0) {
    return in_EAX & 0xffffff00;
  }
  psVar3 = (short *)FUN_00688cd0();
  local_10 = (short *)0x0;
  local_c = 0;
  local_8 = 0;
  FUN_00579a90(&local_10,psVar3);
  pwVar4 = ((wchar_t *)GIMG(0x14189a0));
  do {
    pwVar6 = pwVar4;
    pwVar4 = pwVar6 + 1;
  } while (*pwVar4 != L'\0');
  FUN_00429580(&local_10,((wchar_t *)GIMG(0x14189a0)),((wchar_t *)GIMG(0x14189a0)) + ((int)(pwVar6 + -(int)(((uint)GIMG(0x14189a0) - 0x2u) / 2u)) >> 1));
  psVar3 = local_10;
  bVar2 = EA_Process_OpenFile(local_10);
  iVar7 = CONCAT31(extraout_var,bVar2);
  if (!bVar2) {
    psVar5 = (short *)FUN_00688cd0();
    sVar1 = *psVar5;
    psVar3 = psVar5;
    while (sVar1 != 0) {
      psVar3 = psVar3 + 1;
      sVar1 = *psVar3;
    }
    FUN_00423650(&local_10,psVar5,psVar5 + ((int)psVar3 - (int)psVar5 >> 1));
    pwVar4 = ((wchar_t *)GIMG(0x1418958));
    do {
      pwVar6 = pwVar4;
      pwVar4 = pwVar6 + 1;
    } while (*pwVar4 != L'\0');
    FUN_00429580(&local_10,((wchar_t *)GIMG(0x1418958)),
                 ((wchar_t *)GIMG(0x1418958)) + ((int)(pwVar6 + -(int)(((uint)GIMG(0x1418958) - 0x2u) / 2u)) >> 1));
    psVar3 = local_10;
    EA_Process_OpenFile(local_10);
    iVar7 = (uint)extraout_var_00 << 8;
  }
  if ((2 < (int)(local_8 - (int)psVar3 & 0xfffffffeU)) && (psVar3 != (short *)0x0)) {
    iVar7 = FUN_00f47380((int)psVar3);
  }
  return CONCAT31((int3)((uint)iVar7 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8

// FUN_008149c0 @ 0x008149c0 (SporeApp(V2).c:630474)
undefined4 * FUN_008149c0(void *this, undefined4 *param_1, uint param_2)
{
  undefined4 *puVar1;
  int *piVar2;
  
  piVar2 = *(int **)this;
  if (param_2 < (uint)(*(int *)((int)this + 4) - (int)piVar2 >> 1)) {
    puVar1 = param_1 + 5;
    param_1[4] = puVar1;
    param_1[2] = param_1 + 0x15;
    param_1[1] = puVar1;
    *param_1 = puVar1;
    *(undefined2 *)puVar1 = 0;
    FUN_00672750(param_1,piVar2,(int *)((int)piVar2 + param_2 * 2));
    return param_1;
  }
  puVar1 = param_1 + 5;
  param_1[4] = puVar1;
  param_1[2] = param_1 + 0x15;
  param_1[1] = puVar1;
  *param_1 = puVar1;
  *(undefined2 *)puVar1 = 0;
  FUN_00672750(param_1,*(int **)this,*(int **)((int)this + 4));
  return param_1;
}

// cSPUIMainWin_HandleMessage @ 0x00814d50 (SporeApp(V2).c:630579) [ci_lift, code_label, regvars, vcall_this]
undefined4 FUN_00814d50_ghidra(void *this, undefined4 param_1, int param_2, int param_3)
{
  extern uint LAB_00814e25();
  bool bVar1;
  uint in_EAX;
  undefined3 extraout_var;
  undefined4 uVar2;
  int *piVar3;
  
  if (*(char *)((int)this + 0x28d) != '\0') {
    return CONCAT31((int3)(in_EAX >> 8),1);
  }
  if (((param_2 == 0x1b) || (param_2 == 0xd)) && (param_3 == 0)) {
    bVar1 = thunk_FUN_0080a1a0();
    in_EAX = CONCAT31(extraout_var,bVar1);
    if (bVar1) goto LAB_00814e25;
  }
  if (param_2 == 0x56) {
    if (param_3 == 0) {
      uVar2 = FUN_008145d0((int)this);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  else if (param_2 == 0x70) {
    piVar3 = (int *)FUN_0067dd00();
    in_EAX = (**(code **)(*piVar3 + 0x54))((void *)(piVar3));
    if ((char)in_EAX != '\0') {
      in_EAX = cSPUIMainWin_OnKeyDown(param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
  }
  if (*(char *)((int)this + 0x220) != '\0') {
    if (*(int **)((int)this + 0x268) != (int *)0x0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x268) + 0x2c))((void *)(*(int *)((int)this + 0x268)));
      in_EAX = (**(code **)(*piVar3 + 0x24))((void *)(piVar3), param_2,param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
    if (*(int **)((int)this + 0x26c) != (int *)0x0) {
      piVar3 = (int *)(**(code **)(**(int **)((int)this + 0x26c) + 0x38))((void *)(*(int *)((int)this + 0x26c)));
      in_EAX = (**(code **)(*piVar3 + 0x28))((void *)(piVar3), param_2,param_3);
      if ((char)in_EAX != '\0') goto LAB_00814e25;
    }
  }
  if ((param_2 != 0x43) || (param_3 != 0)) {
    return in_EAX & 0xffffff00;
  }
  in_EAX = FUN_008143a0();
LAB_00814e25: ;
  return CONCAT31((int3)(in_EAX >> 8),1);
}

// FUN_00815310 @ 0x00815310 (SporeApp(V2).c:630632) [ci_lift, vcall_unknown_this]
void FUN_00815310_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x2a8);
  if (piVar1 != *(int **)((int)this + 0x2ac)) {
    while (*piVar1 != param_1) {
      piVar1 = piVar1 + 1;
      if (piVar1 == *(int **)((int)this + 0x2ac)) {
        return;
      }
    }
    if (piVar1 + 1 < *(int **)((int)this + 0x2ac)) {
      FUN_006782c0(piVar1 + 1,*(int **)((int)this + 0x2ac),piVar1);
    }
    *(int *)((int)this + 0x2ac) = *(int *)((int)this + 0x2ac) + -4;
    if ((int *)**(int **)((int)this + 0x2ac) != (int *)0x0) {
      (**(code **)(*(int *)**(int **)((int)this + 0x2ac) + 4))();
    }
  }
  return;
}

// FUN_00815370 @ 0x00815370 (SporeApp(V2).c:630658) [vcall_this]
void FUN_00815370(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = param_1;
  *(undefined1 *)((int)this + 0x221) = 0;
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar1 = *(int **)((int)this + 0x2ac);
  if (piVar1 < *(int **)((int)this + 0x2b0)) {
    *(int **)((int)this + 0x2ac) = piVar1 + 1;
    if (piVar1 != (int *)0x0) {
      *piVar1 = (int)piVar2;
      if (piVar2 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar2)((void *)(piVar2));
    }
  }
  else {
    FUN_00814a30((void *)((int)this + 0x2a8),piVar1,(int *)&param_1);
    piVar2 = param_1;
  }
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return;
}

// cSPUIMainWin_Shutdown @ 0x008153e0 (SporeApp(V2).c:630692)
void cSPUIMainWin_Shutdown(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)(param_1 + 0x2ac);
  for (piVar2 = *(int **)(param_1 + 0x2a8); piVar2 != piVar1; piVar2 = piVar2 + 1) {
    FUN_00816990(*piVar2);
  }
  FUN_00e25bd0((undefined4 *)(param_1 + 0x2a8),*(int **)(param_1 + 0x2a8),*(int **)(param_1 + 0x2ac)
              );
  return;
}

// FUN_00815aa0 @ 0x00815aa0 (SporeApp(V2).c:630725)
void FUN_00815aa0(void *this, int param_1, uint param_2)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_2 != 0) {
    do {
      piVar2 = *(int **)(param_1 + uVar4 * 4);
      while (piVar3 = piVar2, piVar3 != (int *)0x0) {
        iVar1 = *piVar3;
        piVar2 = (int *)piVar3[9];
        if (((1 < piVar3[2] - iVar1) && (iVar1 != 0)) && (iVar1 != piVar3[4])) {
          FUN_00f47380(iVar1);
        }
        if (piVar3 != *(int **)((int)this + 0x30)) {
          if ((piVar3 < *(int **)((int)this + 0x24)) || (*(int **)((int)this + 0x28) <= piVar3)) {
            FUN_00f47380((int)piVar3);
          }
          else {
            *piVar3 = *(int *)((int)this + 0x1c);
            *(int **)((int)this + 0x1c) = piVar3;
          }
        }
      }
      *(undefined4 *)(param_1 + uVar4 * 4) = 0;
      uVar4 = uVar4 + 1;
    } while (uVar4 < param_2);
  }
  return;
}

// FUN_00815b50 @ 0x00815b50 (SporeApp(V2).c:630762)
void FUN_00815b50(int param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  FUN_00815aa0((void *)(param_1 + 0x44),*(int *)(param_1 + 0x48),*(uint *)(param_1 + 0x4c));
  puVar1 = *(undefined4 **)(param_1 + 0x48);
  *(undefined4 *)(param_1 + 0x50) = 0;
  if ((1 < *(uint *)(param_1 + 0x4c)) && (puVar1 != *(undefined4 **)(param_1 + 0x74))) {
    if ((puVar1 < *(undefined4 **)(param_1 + 0x68)) || (*(undefined4 **)(param_1 + 0x6c) <= puVar1))
    {
      FUN_00f47380((int)puVar1);
    }
    else {
      *puVar1 = *(undefined4 *)(param_1 + 0x60);
      *(undefined4 **)(param_1 + 0x60) = puVar1;
    }
  }
  iVar2 = *(int *)(param_1 + 0x34);
  if ((1 < *(int *)(param_1 + 0x3c) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(param_1 + 0x10);
  if ((1 < *(int *)(param_1 + 0x18) - iVar2) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_00816760 @ 0x00816760 (SporeApp(V2).c:631243) [vcall_this]
void FUN_00816760(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  param_1[1] = (int)this + -4;
  *param_1 = &DAT_01418c88;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_00816860 @ 0x00816860 (SporeApp(V2).c:631258)
undefined4 * FUN_00816860(undefined4 *param_1)
{
  FUN_00963db0(param_1);
  *param_1 = &PTR_thunk_FUN_0083f5d0_01418d00;
  param_1[1] = &PTR_LAB_01418ce4;
  param_1[3] = &PTR_FUN_01418ca8;
  param_1[0x18] = &_Src_01667bac;
  param_1[0x19] = &_Src_01667bac;
  param_1[0x1a] = &DAT_01667bae;
  param_1[0x1c] = &_Src_01667bac;
  param_1[0x1d] = &_Src_01667bac;
  param_1[0x1e] = &DAT_01667bae;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  param_1[0x22] = 0x3f000000;
  return param_1;
}

// FUN_00816910 @ 0x00816910 (SporeApp(V2).c:631279)
void FUN_00816910(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_thunk_FUN_0083f5d0_01418d00;
  param_1[1] = &PTR_LAB_01418ce4;
  param_1[3] = &PTR_FUN_01418ca8;
  iVar1 = param_1[0x1c];
  if ((2 < (int)(param_1[0x1e] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x18];
  if ((2 < (int)(param_1[0x1a] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00980420(param_1);
  return;
}

// FUN_00816970 @ 0x00816970 (SporeApp(V2).c:631301)
undefined4 * FUN_00816970(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00816910(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00816990 @ 0x00816990 (SporeApp(V2).c:631313) [vcall_this]
undefined4 FUN_00816990(int param_1)
{
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  void *this;
  
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6318e78,'\x01');
  if (piVar2 != (int *)0x0) {
    piVar3 = (int *)WindowManager();
    cVar1 = (**(code **)(*piVar3 + 0x80))((void *)(piVar3), piVar2);
    if (cVar1 != '\0') {
      (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
      FUN_00809c50(piVar2,*(undefined4 *)(param_1 + 0x30));
    }
    piVar2 = (int *)WindowManager();
    iVar4 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
    if (iVar4 == 0) {
      this = (void *)0x0;
    }
    else {
      this = (void *)(iVar4 + -4);
    }
    FUN_00815310(this,param_1);
  }
  FUN_00811ad0((void *)(param_1 + 0xc),'\0');
  uVar5 = FUN_00804f50('\x01');
  return CONCAT31((int3)((uint)uVar5 >> 8),1);
}

// FUN_00816b20 @ 0x00816b20 (SporeApp(V2).c:631402) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00816b20_ghidra(void *this, int param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  uVar2 = FUN_006a1360(param_2,param_1,local_14,unaff_EDI,unaff_ESI);
  if ((char)uVar2 != '\0') {
    piVar3 = cSPUILayout_FindWindowByID((void *)((int)this + 0xc),param_1,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
      iVar1 = *piVar3;
      uVar2 = SP_cString_c_str((int)&stack0xffffffe4);
      (**(code **)(iVar1 + 0x80))(uVar2);
    }
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_00816ca0 @ 0x00816ca0 (SporeApp(V2).c:631429) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00816ca0_ghidra(int param_1)
{
  return (undefined4)cSPUILayout_FindWindowByID((void *)(param_1 + 0xc),0x6318e78,'\0');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00816cb0 @ 0x00816cb0 (SporeApp(V2).c:631438)
undefined4 * FUN_00816cb0(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)this = &PTR_FUN_01418dd4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01418dc4;
  cSPUILayout_cSPUILayout((undefined4 *)((int)this + 0xc));
  *(undefined4 *)((int)this + 0x24) = 0xffffffff;
  *(undefined4 *)((int)this + 0x28) = 0xffffffff;
  *(undefined1 *)((int)this + 0x2c) = 0;
  *(undefined **)((int)this + 0x30) = &DAT_01510d07;
  *(undefined4 *)((int)this + 0x34) = 0;
  FUN_0093a560((void *)((int)this + 0x38),4,'\0');
  FUN_0093a480((void *)((int)this + 0x38),0,'\0');
  *(undefined4 *)((int)this + 0x58) = param_1;
  *(undefined1 *)((int)this + 0x5c) = 1;
  *(undefined4 *)((int)this + 0x60) = 0;
  *(undefined4 *)((int)this + 100) = 0;
  *(undefined4 *)((int)this + 0x68) = 0;
  *(undefined4 *)((int)this + 0x6c) = 0;
  *(undefined1 *)((int)this + 0x70) = 0;
  return this;
}

// FUN_00817000 @ 0x00817000 (SporeApp(V2).c:631556)
undefined4 * FUN_00817000(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01418dd4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01418dc4;
  FUN_00811fe0((undefined4 *)((int)this + 0xc));
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_008175a0 @ 0x008175a0 (SporeApp(V2).c:631768)
void FUN_008175a0(void *param_1)
{
  FUN_006b54b0(param_1,0xacb4e314,0x6329c6c);
  return;
}

// FUN_008175c0 @ 0x008175c0 (SporeApp(V2).c:631777) [vcall_this]
void FUN_008175c0(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    iVar2 = 0;
  }
  else {
    iVar2 = param_1 + 8;
  }
  piVar1 = (int *)FUN_0067de40();
  piVar1 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x20))((void *)(piVar1), iVar2);
  if (*(int *)(param_1 + 0x10) != 0) {
    piVar1 = *(int **)(param_1 + 0x14);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x14) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x18);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x18) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar1 = *(int **)(param_1 + 0x1c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x1c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    FUN_00811ad0(*(void **)(param_1 + 0x10),'\x01');
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x20) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x24),*(int *)(param_1 + 0x28),
                 *(uint *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30));
  }
  return;
}

// FUN_00817670 @ 0x00817670 (SporeApp(V2).c:631826) [ci_lift, code_label, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00817670_ghidra(void *this, undefined4 *param_1)
{
  extern uint LAB_008176de();
  undefined4 stack0xfffffffc;
  int *piVar1;
  undefined4 *puVar2;
  char cVar3;
  undefined4 *puVar4;
  char *pcVar5;
  undefined4 *unaff_EBX;
  
  puVar2 = param_1;
  piVar1 = DAT_015fd918;
  if ((char)param_1 != '\0') {
    if (DAT_015fd918 == (int *)0x0) {
  LAB_008176de: ;
      cVar3 = (char)param_1;
    }
    else {
      cVar3 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x641021a,&param_1);
      if ((cVar3 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 1)) {
        puVar4 = FUN_0041e920(unaff_EBX);
        *(undefined1 *)((int)this + 0x35) = *(undefined1 *)puVar4;
      }
      cVar3 = (**(code **)(*piVar1 + 0x24))((void *)(piVar1), 0x456f97a,&stack0xfffffffc);
      if ((cVar3 == '\0') || (*(short *)((int)param_1 + 0x12) != 1)) goto LAB_008176de;
      pcVar5 = (char *)FUN_0041e920(param_1);
      cVar3 = *pcVar5;
    }
    if ((cVar3 == '\0') && (*(char *)((int)this + 0x35) == '\0')) {
      return;
    }
  }
  (**(code **)(**(int **)((int)this + 0x14) + 0x7c))((void *)(*(int *)((int)this + 0x14)), 1,puVar2);
  (**(code **)(**(int **)((int)this + 0x18) + 0x7c))((void *)(*(int *)((int)this + 0x18)), 1,puVar2);
  (**(code **)(**(int **)((int)this + 0x1c) + 0x7c))((void *)(*(int *)((int)this + 0x1c)), 1,puVar2);
  return;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00817720 @ 0x00817720 (SporeApp(V2).c:631866) [vcall_this]
void FUN_00817720(int param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-1,'\x01');
  piVar1 = *(int **)(param_1 + 0x14);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x14) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if (*(int **)(param_1 + 0x14) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x14) + 0x104))((void *)(*(int *)(param_1 + 0x14)), param_1);
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x62ef978,'\x01');
  piVar1 = *(int **)(param_1 + 0x18);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x18) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x642d110,'\x01');
  piVar1 = *(int **)(param_1 + 0x1c);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)(param_1 + 0x1c) = piVar2;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008177d1. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_008178b0 @ 0x008178b0 (SporeApp(V2).c:631916) [ci_lift, code_label, regvars, stackref, unknown_ret, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
undefined4 FUN_008178b0_ghidra(int param_1)
{
  extern uint LAB_008177e0();
  undefined4 stack0xffffffe4;
  int *piVar1;
  char cVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  
  uVar8 = 0;
  if (param_1 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = param_1 + 4;
  }
  piVar3 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x20) = piVar3;
  *(int *)(param_1 + 0x24) = iVar7;
  *(undefined4 **)(param_1 + 0x28) = &DAT_01418e40;
  *(undefined4 *)(param_1 + 0x2c) = 4;
  *(undefined4 *)(param_1 + 0x30) = 0;
  if ((piVar3 != (int *)0x0) && (iVar7 != 0)) {
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3));
      uVar8 = uVar8 + 4;
    } while (uVar8 < 0x10);
  }
  pvVar4 = (void *)thunk_FUN_0080fee0();
  FUN_00810660(pvVar4,0x62efc8c,1);
  uVar8 = 0x62efc8c;
  pvVar4 = (void *)thunk_FUN_0080fee0();
  piVar3 = (int *)cSPUILayoutManager_GetWorldMainWindow(pvVar4,uVar8);
  puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUIMovieRecordUI",0);
  if (puVar5 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)cSPUILayout_cSPUILayout(puVar5);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar6 != piVar1) {
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
    *(int **)(param_1 + 0x10) = piVar6;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x10),(int *)&DAT_01545b10,'\0',0x5b598fa);
  FUN_008121b0(*(void **)(param_1 + 0x10),piVar3,'\x01',0x5b598fa);
  FUN_00810090(*(void **)(param_1 + 0x10),&LAB_008177e0,param_1);
  FUN_00817720(param_1);
  puVar5 = (undefined4 *)&DAT_00000001;
  (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)));
  (**(code **)(**(int **)(param_1 + 0x18) + 0x7c))((void *)(*(int *)(param_1 + 0x18)), 1,0);
  (**(code **)(**(int **)(param_1 + 0x1c) + 0x7c))((void *)(*(int *)(param_1 + 0x1c)), 1,0);
  *(undefined1 *)(param_1 + 0x34) = 0;
  *(undefined1 *)(param_1 + 0x35) = 1;
  if (((DAT_015fd918 != (int *)0x0) &&
      (cVar2 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x641021a,&stack0xffffffe4), cVar2 != '\0')) &&
     (*(short *)((int)puVar5 + 0x12) == 1)) {
    puVar5 = FUN_0041e920(puVar5);
    *(undefined1 *)(param_1 + 0x35) = *(undefined1 *)puVar5;
  }
  piVar3 = (int *)FUN_0067de40();
  piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), param_1 + 8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00817a40 @ 0x00817a40 (SporeApp(V2).c:631995)
#undef _DAT_0164d858
#define _DAT_0164d858 (*(undefined4 *)GIMG(0x164d858))
undefined4 * FUN_00817a40(undefined4 *param_1)
{
  _DAT_0164d858 = param_1 + 4;
  *param_1 = &PTR_purecall_01442690;
  param_1[1] = &PTR_FUN_013eb394;
  FUN_006b5870(param_1 + 2);
  *param_1 = &PTR_FUN_01418e70;
  param_1[1] = &PTR_LAB_01418e68;
  param_1[2] = &PTR_LAB_01418e50;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *(undefined1 *)(param_1 + 0xd) = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x35) = 1;
  param_1[0x12] = &_Src_01667bac;
  param_1[0x13] = &_Src_01667bac;
  param_1[0x14] = &DAT_01667bae;
  param_1[0x16] = &_Src_01667bac;
  param_1[0x17] = &_Src_01667bac;
  param_1[0x18] = &DAT_01667bae;
  param_1[0x1a] = &_Src_01667bac;
  param_1[0x1b] = &_Src_01667bac;
  param_1[0x1c] = &DAT_01667bae;
  param_1[0x1e] = &_Src_01667bac;
  param_1[0x1f] = &_Src_01667bac;
  param_1[0x20] = &DAT_01667bae;
  return param_1;
}
#undef _DAT_0164d858

// FUN_00817b00 @ 0x00817b00 (SporeApp(V2).c:632039) [ci_lift, vcall_unknown_this]
#undef _DAT_0164d858
#define _DAT_0164d858 (*(undefined4 *)GIMG(0x164d858))
void FUN_00817b00_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_01418e70;
  param_1[1] = &PTR_LAB_01418e68;
  param_1[2] = &PTR_LAB_01418e50;
  iVar1 = param_1[0x1e];
  if ((2 < (int)(param_1[0x20] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1a];
  if ((2 < (int)(param_1[0x1c] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((2 < (int)(param_1[0x18] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x12];
  if ((2 < (int)(param_1[0x14] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[8];
  if (piVar2 != (int *)0x0) {
    param_1[8] = 0;
    FUN_00571db0(piVar2,param_1[9],param_1[10],param_1[0xb],param_1[0xc]);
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
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  FUN_005725a0(param_1 + 2);
  param_1[1] = &PTR_FUN_013eb394;
  *param_1 = &PTR_purecall_013eb938;
  _DAT_0164d858 = 0;
  return;
}
#undef _DAT_0164d858

// FUN_00817c20 @ 0x00817c20 (SporeApp(V2).c:632090)
undefined4 * FUN_00817c20(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00817b00(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00817cb0 @ 0x00817cb0 (SporeApp(V2).c:632102) [ci_lift, frame]
void FUN_00817cb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  FUN_0092e3d0(local_8,2);
  FUN_0092df80(local_8,1);
  FUN_0041e050((undefined4 *)(param_1 + 0x48),L"%04u");
  *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x48);
  FUN_0092df80(local_8,2);
  FUN_0041e050((undefined4 *)(param_1 + 0x58),L"%02u");
  *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x58);
  FUN_0092df80(local_8,6);
  FUN_0041e050((undefined4 *)(param_1 + 0x68),L"%02u");
  *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + 0x68);
  FUN_0092df80(local_8,10);
  FUN_0092df80(local_8,9);
  FUN_0092df80(local_8,8);
  FUN_0041e050((undefined4 *)(param_1 + 0x78),L"%02u-%02u-%02u");
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x78);
  return;
}
#undef local_8

// FUN_00817eb0 @ 0x00817eb0 (SporeApp(V2).c:632152)
undefined4 FUN_00817eb0(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 100) = param_1;
  *(undefined4 *)((int)this + 0x68) = param_2;
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_00817fa0 @ 0x00817fa0 (SporeApp(V2).c:632187) [ci_lift, regvars, unknown_ret, vcall_this]
undefined4 FUN_00817fa0_ghidra(int param_1)
{
  int *piVar1;
  undefined4 unaff_ESI;
  
  piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0xf0))((void *)(*(int *)(param_1 + 0x20)), 0x122a5c7,1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,unaff_ESI);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0xf0))((void *)(*(int *)(param_1 + 0x24)), 0x122a5c7,1);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,unaff_ESI);
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_008181e0 @ 0x008181e0 (SporeApp(V2).c:632283) [ci_lift]
void FUN_008181e0_ghidra(void *this, int param_1)
{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = *(int *)((int)this + 0x10) - *(int *)((int)this + 0xc);
  iVar3 = iVar1 >> 0x1f;
  uVar2 = 0;
  if (iVar1 / 0x4c + iVar3 != iVar3) {
    iVar3 = *(int *)((int)this + 0xc);
    while ((*(int *)(iVar3 + 4) == -1 || (*(int *)(iVar3 + 4) != param_1))) {
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 0x4c;
      if ((uint)((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c) <= uVar2) {
        return;
      }
    }
    FUN_00817fa0(iVar3);
  }
  return;
}

// FUN_008182c0 @ 0x008182c0 (SporeApp(V2).c:632337)
undefined4 FUN_008182c0(void *this, undefined4 param_1, undefined4 param_2)
{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  uVar3 = 0;
  uVar2 = 0;
  if ((*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c != 0) {
    iVar4 = 0;
    do {
      iVar1 = *(int *)(iVar4 + 0x30 + *(int *)((int)this + 0xc));
      *(undefined4 *)(iVar1 + 0x18) = param_1;
      *(undefined4 *)(iVar1 + 0x1c) = param_2;
      uVar2 = (*(int *)((int)this + 0x10) - *(int *)((int)this + 0xc)) / 0x4c;
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x4c;
    } while (uVar3 < uVar2);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

// FUN_00818330 @ 0x00818330 (SporeApp(V2).c:632363) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00818330_ghidra(int param_1)
{
  int *piVar1;
  
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x7c))((void *)(*(int *)(param_1 + 0x24)), 1,0);
  }
  piVar1 = *(int **)(param_1 + 0xb0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xb0) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (undefined4)FUN_00804f50('\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00818370 @ 0x00818370 (SporeApp(V2).c:632382) [vcall_this]
undefined1 FUN_00818370(void *this, int *param_1)
{
  undefined1 uVar1;
  char cVar2;
  
  uVar1 = 0;
  if (param_1 != (int *)0x0) {
    if (param_1 != *(int **)((int)this + 0x24)) {
      cVar2 = (**(code **)(**(int **)((int)this + 0x24) + 0xf8))((void *)(*(int *)((int)this + 0x24)), param_1);
      if (cVar2 == '\0') {
        return 0;
      }
    }
    uVar1 = 1;
  }
  return uVar1;
}

// FUN_00818650 @ 0x00818650 (SporeApp(V2).c:632514) [vcall_this]
undefined4 * FUN_00818650(void *this, int param_1)
{
  undefined4 *puVar1;
  
  *(undefined ***)this = &PTR_FUN_01418ef8;
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  puVar1 = *(undefined4 **)(param_1 + 0x1c);
  *(undefined4 **)((int)this + 0x1c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  *(undefined4 **)((int)this + 0x20) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x24);
  *(undefined4 **)((int)this + 0x24) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x28);
  *(undefined4 **)((int)this + 0x28) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x2c);
  *(undefined4 **)((int)this + 0x2c) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  puVar1 = *(undefined4 **)(param_1 + 0x30);
  *(undefined4 **)((int)this + 0x30) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(param_1 + 0x34);
  return this;
}

// FUN_008186f0 @ 0x008186f0 (SporeApp(V2).c:632562) [vcall_this]
int FUN_008186f0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  piVar1 = *(int **)(param_1 + 0x1c);
  piVar2 = *(int **)((int)this + 0x1c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x1c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x20);
  piVar2 = *(int **)((int)this + 0x20);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x20) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x24);
  piVar2 = *(int **)((int)this + 0x24);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x24) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x28);
  piVar2 = *(int **)((int)this + 0x28);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x28) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x2c);
  piVar2 = *(int **)((int)this + 0x2c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x2c) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar1 = *(int **)(param_1 + 0x30);
  piVar2 = *(int **)((int)this + 0x30);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x30) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined1 *)((int)this + 0x34) = *(undefined1 *)(param_1 + 0x34);
  return (int)this;
}

// FUN_00818820 @ 0x00818820 (SporeApp(V2).c:632646) [vcall_this]
undefined4 * FUN_00818820(undefined4 *param_1)
{
  int *piVar1;
  uint *puVar2;
  
  *param_1 = &PTR_FUN_01418ef8;
  param_1[1] = 0xffffffff;
  param_1[2] = 0;
  param_1[5] = 3;
  param_1[6] = 0x41200000;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  piVar1 = (int *)FUN_009512c0();
  puVar2 = FUN_009512d0(0x20,4,"UI/ItemWinProc",piVar1);
  if (puVar2 == (uint *)0x0) {
    puVar2 = (uint *)0x0;
  }
  else {
    puVar2[1] = (uint)&PTR_purecall_013fa72c;
    puVar2[2] = 0;
    *puVar2 = (uint)&PTR_FUN_01418f00;
    puVar2[1] = (uint)&PTR_LAB_013fa750;
    puVar2[3] = 0xffffffff;
    puVar2[4] = 0xffffffff;
    *(undefined1 *)(puVar2 + 5) = 0;
    puVar2[6] = 0;
  }
  param_1[0xc] = puVar2;
  if (puVar2 != (uint *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(undefined4 *)(param_1[0xc] + 0xc) = 0x122a5c7;
  return param_1;
}

// FUN_008190f0 @ 0x008190f0 (SporeApp(V2).c:632990)
void * FUN_008190f0(int param_1, int param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar1 = (undefined4 *)((int)param_3 + 0x40);
    puVar2 = (undefined4 *)(param_1 + 0x40);
    do {
      FUN_008186f0(param_3,param_1);
      puVar1[-2] = puVar2[-2];
      param_1 = param_1 + 0x4c;
      param_3 = (void *)((int)param_3 + 0x4c);
      puVar1[-1] = puVar2[-1];
      *puVar1 = *puVar2;
      puVar1[1] = puVar2[1];
      puVar1[2] = puVar2[2];
      puVar1 = puVar1 + 0x13;
      puVar2 = puVar2 + 0x13;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00819150 @ 0x00819150 (SporeApp(V2).c:633018)
void * FUN_00819150(int param_1, int param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_2 != param_1) {
    puVar1 = (undefined4 *)(param_2 + 0x40);
    puVar2 = (undefined4 *)((int)param_3 + 0x40);
    do {
      param_2 = param_2 + -0x4c;
      param_3 = (void *)((int)param_3 + -0x4c);
      FUN_008186f0(param_3,param_2);
      puVar2[-0x15] = puVar1[-0x15];
      puVar2[-0x14] = puVar1[-0x14];
      puVar2[-0x13] = puVar1[-0x13];
      puVar2[-0x12] = puVar1[-0x12];
      puVar2[-0x11] = puVar1[-0x11];
      puVar1 = puVar1 + -0x13;
      puVar2 = puVar2 + -0x13;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00819880 @ 0x00819880 (SporeApp(V2).c:633412) [ci_lift, vcall_unknown_this]
void FUN_00819880_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01418ef8;
  FUN_008191b0(param_1);
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  if ((int *)param_1[7] != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x008198e1. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*(int *)param_1[7] + 4))();
    return;
  }
  return;
}

// UninitializedCopyPieItems @ 0x00819e00 (SporeApp(V2).c:633649)
void * UninitializedCopyPieItems(int param_1, int param_2, void *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  if (param_1 != param_2) {
    puVar2 = (undefined4 *)((int)param_3 + 0x40);
    puVar1 = (undefined4 *)(param_1 + 0x40);
    do {
      if (param_3 != (void *)0x0) {
        FUN_00818650(param_3,param_1);
        puVar2[-2] = puVar1[-2];
        puVar2[-1] = puVar1[-1];
        *puVar2 = *puVar1;
        puVar2[1] = puVar1[1];
        puVar2[2] = puVar1[2];
      }
      param_1 = param_1 + 0x4c;
      puVar1 = puVar1 + 0x13;
      param_3 = (void *)((int)param_3 + 0x4c);
      puVar2 = puVar2 + 0x13;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// DestroyPieItemsAdv @ 0x00819e60 (SporeApp(V2).c:633679) [ci_lift, vcall_unknown_this]
int FUN_00819e60_ghidra(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    *param_1 = &PTR_FUN_01418ef8;
    FUN_008191b0(param_1);
    if ((int *)param_1[0xc] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xc] + 4))();
    }
    if ((int *)param_1[0xb] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xb] + 4))();
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)param_1[9] != (int *)0x0) {
      (**(code **)(*(int *)param_1[9] + 4))();
    }
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 4))();
    }
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 4))();
    }
    param_1 = param_1 + 0x13;
    param_3 = param_3 + 0x4c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00819ef0 @ 0x00819ef0 (SporeApp(V2).c:633714)
undefined4 * FUN_00819ef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00819880(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00819f10 @ 0x00819f10 (SporeApp(V2).c:633726) [ci_lift, vcall_unknown_this]
void FUN_00819f10_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x13) {
    *param_1 = &PTR_FUN_01418ef8;
    FUN_008191b0(param_1);
    if ((int *)param_1[0xc] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xc] + 4))();
    }
    if ((int *)param_1[0xb] != (int *)0x0) {
      (**(code **)(*(int *)param_1[0xb] + 4))();
    }
    if ((int *)param_1[10] != (int *)0x0) {
      (**(code **)(*(int *)param_1[10] + 4))();
    }
    if ((int *)param_1[9] != (int *)0x0) {
      (**(code **)(*(int *)param_1[9] + 4))();
    }
    if ((int *)param_1[8] != (int *)0x0) {
      (**(code **)(*(int *)param_1[8] + 4))();
    }
    if ((int *)param_1[7] != (int *)0x0) {
      (**(code **)(*(int *)param_1[7] + 4))();
    }
  }
  return;
}

// FUN_0081a1f0 @ 0x0081a1f0 (SporeApp(V2).c:633859)
undefined4 * FUN_0081a1f0(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  *param_1 = &PTR_FUN_01418fa4;
  param_1[1] = &PTR_LAB_01418f94;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined1 *)(param_1 + 0x17) = 1;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  cSPUILayout_cSPUILayout(param_1 + 0x1f);
  cSPUILayout_cSPUILayout(param_1 + 0x25);
  *(undefined1 *)(param_1 + 0x2b) = 0;
  param_1[0x2c] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0xc5) = 0;
  return param_1;
}

// FUN_0081a510 @ 0x0081a510 (SporeApp(V2).c:634019)
void FUN_0081a510(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 0x13;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00818650(puVar1,(int)(puVar1 + -0x13));
      puVar1[0xe] = puVar1[-5];
      puVar1[0xf] = puVar1[-4];
      puVar1[0x10] = puVar1[-3];
      puVar1[0x11] = puVar1[-2];
      puVar1[0x12] = puVar1[-1];
    }
    FUN_00819150((int)param_1,(int)*(void **)((int)this + 4) + -0x4c,*(void **)((int)this + 4));
    FUN_008186f0(param_1,(int)param_2);
    param_1[0xe] = param_2[0xe];
    param_1[0xf] = param_2[0xf];
    param_1[0x10] = param_2[0x10];
    param_1[0x11] = param_2[0x11];
    param_1[0x12] = param_2[0x12];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x4c;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x4c;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_0081a604;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x4c,&DAT_013f6b3c,0);
LAB_0081a604: ;
  puVar1 = *(undefined4 **)this;
  this_00 = UninitializedCopyPieItems((int)puVar1,(int)param_1,local_8);
  DestroyPieItemsAdv(puVar1,param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00818650(this_00,(int)param_2);
    *(undefined4 *)((int)this_00 + 0x38) = param_2[0xe];
    *(undefined4 *)((int)this_00 + 0x3c) = param_2[0xf];
    *(undefined4 *)((int)this_00 + 0x40) = param_2[0x10];
    *(undefined4 *)((int)this_00 + 0x44) = param_2[0x11];
    *(undefined4 *)((int)this_00 + 0x48) = param_2[0x12];
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = UninitializedCopyPieItems((int)param_1,(int)puVar1,(void *)((int)this_00 + 0x4c));
  DestroyPieItemsAdv(param_1,puVar1,(int)this_00 + 0x4c);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)this = local_8;
  *(void **)((int)this + 4) = pvVar3;
  *(void **)((int)this + 8) = (void *)(local_4 * 0x4c + (int)local_8);
  return;
}

// FUN_0081a6b0 @ 0x0081a6b0 (SporeApp(V2).c:634091)
undefined4 * FUN_0081a6b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0081a2b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_0081aa00 @ 0x0081aa00 (SporeApp(V2).c:634269)
undefined4 * FUN_0081aa00(undefined4 *param_1)
{
  FUN_00966f90(param_1);
  *param_1 = &PTR_thunk_FUN_0095f990_014191d0;
  param_1[1] = &PTR_LAB_014190b0;
  param_1[0x83] = &PTR_LAB_01419040;
  param_1[0x222] = 0xffffffff;
  return param_1;
}

// FUN_0081aad0 @ 0x0081aad0 (SporeApp(V2).c:634282)
void FUN_0081aad0(int param_1)
{
  *(undefined1 *)(param_1 + 0x8c0) = 0;
  *(undefined1 *)(param_1 + 0x8c1) = 0;
  *(undefined1 *)(param_1 + 0x8c2) = 0;
  *(undefined1 *)(param_1 + 0x8c3) = 0;
  *(undefined4 *)(param_1 + 0x8b0) = *(undefined4 *)(param_1 + 0x8ac);
  return;
}

// FUN_0081ab00 @ 0x0081ab00 (SporeApp(V2).c:634295)
void FUN_0081ab00(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_014194d4;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_0081ad10 @ 0x0081ad10 (SporeApp(V2).c:634306)
undefined4 * FUN_0081ad10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_014191d0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014190b0;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_01419040;
  FUN_00966e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081ae40 @ 0x0081ae40 (SporeApp(V2).c:634357) [vcall_this]
void FUN_0081ae40(int param_1)
{
  (**(code **)(*(int *)(param_1 + 4) + 0x7c))((void *)(param_1 + 4), 1,0);
  FUN_0081ad50(param_1);
  return;
}

// FUN_0081aef0 @ 0x0081aef0 (SporeApp(V2).c:634401)
undefined4 * FUN_0081aef0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_thunk_FUN_0095f990_01419408;
  *(undefined ***)((int)this + 4) = &PTR_LAB_014192e8;
  *(undefined ***)((int)this + 0x20c) = &PTR_LAB_01419278;
  FUN_00966e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081b750 @ 0x0081b750 (SporeApp(V2).c:634707) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
int FUN_0081b750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  piVar2 = &local_8;
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4));
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), &local_8);
  while( true ) {
    if (piVar2 == unaff_ESI) {
      return 0;
    }
    if (((piVar2 + -1 != (int *)0x0) &&
        (iVar1 = (**(code **)(piVar2[-1] + 0xc))(0x4c058cf), iVar1 != 0)) &&
       (*(int *)(iVar1 + 0x888) == iStack_4)) break;
    piVar2 = (int *)*piVar2;
  }
  return iVar1;
}
#undef local_8
#undef iStack_4

// FUN_0081b7d0 @ 0x0081b7d0 (SporeApp(V2).c:634733) [ci_lift, frame, regvars, vcall_this]
void FUN_0081b7d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  int iVar2;
  int *unaff_EBX;
  int *piVar3;
  int *unaff_EBP;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4), &local_8);
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), &local_8);
  piVar3 = (int *)0x0;
  if (unaff_EBP != unaff_EBX) {
    do {
      piVar1 = unaff_EBP + -1;
      if ((piVar1 != (int *)0x0) && (iVar2 = (**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x4c058cf), iVar2 != 0)) {
        if (*(int *)(iVar2 + 0x888) == iStack_4) {
          *(undefined4 *)(iVar2 + 0x888) = 0xffffffff;
          piVar3 = piVar1;
        }
        if (iStack_4 < *(int *)(iVar2 + 0x888)) {
          *(int *)(iVar2 + 0x888) = *(int *)(iVar2 + 0x888) + -1;
        }
      }
      unaff_EBP = (int *)*unaff_EBP;
    } while (unaff_EBP != unaff_EBX);
    if (piVar3 != (int *)0x0) {
      (**(code **)(*(int *)(param_1 + 4) + 0xdc))((void *)(param_1 + 4), piVar3);
      if (*(int *)(param_1 + 0x8ac) == local_8) {
        *(undefined4 *)(param_1 + 0x8ac) = 0;
        *(undefined4 *)(param_1 + 0x8b0) = 0;
      }
      *(int *)(param_1 + 0x8a8) = *(int *)(param_1 + 0x8a8) + -1;
    }
  }
  return;
}
#undef local_8
#undef iStack_4

// FUN_0081bce0 @ 0x0081bce0 (SporeApp(V2).c:634951) [ci_lift, regvars, vcall_this]
uint FUN_0081bce0_ghidra(void *this, int *param_1)
{
  short sVar1;
  uint uVar2;
  uint *puVar3;
  undefined4 *unaff_ESI;
  
  uVar2 = (**(code **)(*param_1 + 0x24))((void *)(param_1), *(undefined4 *)((int)this + 4),&param_1);
  if ((char)uVar2 != '\0') {
    sVar1 = *(short *)((int)unaff_ESI + 0x12);
    if ((sVar1 == 10) || (sVar1 == 0x10)) {
      if ((*(byte *)(unaff_ESI + 4) & 0x30) == 0) {
        puVar3 = (uint *)(-(uint)(sVar1 != 0) & (uint)unaff_ESI);
      }
      else {
        puVar3 = (uint *)*unaff_ESI;
      }
    }
    else {
      puVar3 = &DAT_0164dc58;
    }
    uVar2 = *puVar3;
    if (*(uint *)((int)this + 0xc) != uVar2) {
      *(uint *)((int)this + 0xc) = uVar2;
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// FUN_0081bdb0 @ 0x0081bdb0 (SporeApp(V2).c:634984) [vcall_this]
undefined4 * FUN_0081bdb0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01419768;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419750;
  if (*(int **)((int)this + 0xc) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0xc) + 4))((void *)(*(int *)((int)this + 0xc)));
  }
  *(undefined ***)((int)this + 4) = &PTR_purecall_013eb938;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081be00 @ 0x0081be00 (SporeApp(V2).c:635002)
undefined4 * FUN_0081be00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_0081b100(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081bfb0 @ 0x0081bfb0 (SporeApp(V2).c:635091) [ci_lift, frame, regvars, vcall_this, vcall_unknown_this]
void FUN_0081bfb0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
  undefined4 *unaff_ESI;
#define local_8 GHIDRA_FVAR(int, 0x8)
#define iStack_4 GHIDRA_FVAR(int, 0x4)
  
  (**(code **)(*(int *)(param_1 + 4) + 0xcc))((void *)(param_1 + 4));
  (**(code **)(*(int *)(param_1 + 4) + 0xd0))((void *)(param_1 + 4), &local_8);
  for (piVar2 = &local_8; piVar2 != unaff_ESI; piVar2 = (int *)*piVar2) {
    if (((piVar2 + -1 != (int *)0x0) &&
        (iVar1 = (**(code **)(piVar2[-1] + 0xc))(0x4c058d5), iVar1 != 0)) && (iStack_4 != iVar1)) {
      cSPUIPopupMenuWin_HideMenuItems(iVar1);
    }
  }
  return;
}
#undef local_8
#undef iStack_4

// FUN_0081c030 @ 0x0081c030 (SporeApp(V2).c:635113) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0081c030_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x30);
  undefined4 stack0xffffffdc;
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint *puVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  undefined4 uVar8;
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
  
  piVar3 = (int *)FUN_009512c0();
  uStack_2c = 0x81c050;
  puVar4 = FUN_009512d0(0x20c,4,"UI/Window",piVar3);
  if (puVar4 != (uint *)0x0) {
    puVar5 = FUN_00962a10(puVar4);
    if (puVar5 != (undefined4 *)0x0) {
      piVar3 = puVar5 + 1;
      goto LAB_0081c069;
    }
  }
  piVar3 = (int *)0x0;
LAB_0081c069: ;
  piVar6 = (int *)param_1[0x225];
  if (piVar3 != piVar6) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    param_1[0x225] = piVar3;
    if (piVar6 != (int *)0x0) {
      (**(code **)(*piVar6 + 4))((void *)(piVar6));
    }
  }
  (**(code **)(*(int *)param_1[0x225] + 0x7c))();
  uStack_2c = 0x81c0b4;
  (**(code **)(*(int *)param_1[0x225] + 0x7c))();
  uStack_2c = param_1[0x222];
  uStack_30 = 0x81c0cb;
  (**(code **)(*(int *)param_1[0x225] + 0xb0))();
  uStack_30 = param_1[0x225];
  piVar3 = param_1 + 1;
  (**(code **)(param_1[1] + 0xd8))((void *)(param_1 + 1));
  piVar6 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x8b0,8,"UI/cSPUIPopupMenuScrollButton",piVar6);
  if (puVar4 == (uint *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = FUN_0081ae90(puVar4);
  }
  piVar7 = (int *)param_1[0x226];
  if (piVar6 != piVar7) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    param_1[0x226] = piVar6;
    if (piVar7 != (int *)0x0) {
      (**(code **)(*piVar7 + 4))((void *)(piVar7));
    }
  }
  *(undefined1 *)(param_1[0x226] + 0x8a8) = 1;
  if (param_1[0x223] != 0) {
    (**(code **)(*(int *)(param_1[0x226] + 4) + 0xb0))((void *)(param_1[0x226] + 4), param_1[0x223]);
    (**(code **)(*(int *)param_1[0x223] + 0x18))(&stack0xffffffdc,0,0);
    (**(code **)(*(int *)(param_1[0x226] + 4) + 0x68))((void *)(param_1[0x226] + 4), uStack_30,uStack_2c);
  }
  piVar6 = (int *)(**(code **)(*(int *)(param_1[0x226] + 0x20c) + 0x10))((void *)(param_1[0x226] + 0x20c));
  uVar8 = 1;
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar6);
  piVar7 = (int *)FUN_009512c0();
  puVar4 = FUN_009512d0(0x8b0,8,"UI/cSPUIPopupMenuScrollButton",piVar7);
  if (puVar4 == (uint *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = FUN_0081ae90(puVar4);
  }
  piVar1 = (int *)param_1[0x227];
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      (**(code **)*piVar7)((void *)(piVar7));
    }
    param_1[0x227] = piVar7;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)(param_1[0x227] + 0x8a8) = 0;
  if (param_1[0x224] != 0) {
    (**(code **)(*(int *)(param_1[0x227] + 4) + 0xb0))((void *)(param_1[0x227] + 4), param_1[0x224]);
    uStack_30 = 0;
    uStack_2c = 0;
    (**(code **)(*(int *)param_1[0x224] + 0x18))(&uStack_30,0,0);
    (**(code **)(*(int *)(param_1[0x227] + 4) + 0x68))((void *)(param_1[0x227] + 4), piVar6,uVar8);
  }
  piVar6 = (int *)(**(code **)(*(int *)(param_1[0x227] + 0x20c) + 0x10))((void *)(param_1[0x227] + 0x20c));
  (**(code **)(*piVar6 + 0x7c))((void *)(piVar6), 1,0);
  (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar6);
  if (param_1[0x228] == 0) {
    piVar6 = (int *)FUN_009512c0();
    puVar4 = FUN_009512d0(0x10,4,"UI/cHandleKeysWinProc",piVar6);
    if (puVar4 == (uint *)0x0) {
      puVar4 = (uint *)0x0;
    }
    else {
      puVar4[1] = (uint)&PTR_purecall_013fa72c;
      puVar4[2] = 0;
      *puVar4 = (uint)&PTR_FUN_01419768;
      puVar4[1] = (uint)&PTR_LAB_01419750;
      puVar4[3] = (uint)param_1;
      (**(code **)*param_1)((void *)(param_1));
    }
    puVar2 = (uint *)param_1[0x228];
    if (puVar4 != puVar2) {
      if (puVar4 != (uint *)0x0) {
        (**(code **)*puVar4)((void *)(puVar4));
      }
      param_1[0x228] = puVar4;
      if (puVar2 != (uint *)0x0) {
        (**(code **)(*puVar2 + 4))((void *)(puVar2));
      }
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1[0x228]);
  }
  return;
}
#undef uStack_30
#undef uStack_2c

// FUN_0081cce0 @ 0x0081cce0 (SporeApp(V2).c:635503) [vcall_this]
void FUN_0081cce0(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = param_1 + 0xf;
  if ((int *)param_1[0x10] != piVar1) {
    do {
      iVar2 = *piVar1;
      if ((iVar2 == 0) || (iVar2 == 8)) {
        iVar2 = 0;
      }
      else {
        iVar2 = iVar2 + -4;
      }
      (**(code **)(param_1[1] + 0xdc))((void *)(param_1 + 1), iVar2);
    } while ((int *)param_1[0x10] != piVar1);
  }
  (**(code **)(param_1[1] + 0x80))((void *)(param_1 + 1), &DAT_013ec468);
  FUN_0081c030(param_1);
  param_1[0x22a] = 0;
  param_1[0x22b] = 0;
  return;
}

// FUN_0081cf30 @ 0x0081cf30 (SporeApp(V2).c:635578)
void FUN_0081cf30(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_014198cc;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_0081cff0 @ 0x0081cff0 (SporeApp(V2).c:635589) [vcall_this]
void FUN_0081cff0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_0081cf30(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0081d0f0 @ 0x0081d0f0 (SporeApp(V2).c:635624) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0081d0f0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0081d415();
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *unaff_EBX;
  undefined4 unaff_ESI;
  float unaff_EDI;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  fVar4 = *(float *)((int)this + 0x90) - *(float *)((int)this + 0x88);
  fVar9 = *(float *)((int)this + 0x94);
  fVar7 = *(float *)((int)this + 0x8c);
  fVar5 = *(float *)((int)this + 0x218) * 0.01;
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  fVar8 = *(float *)((int)this + 0x228);
  if (fVar8 == 0.0) {
    iVar2 = (**(code **)(*(int *)((int)this + 4) + 0xa4))((void *)((int)this + 4));
    if (iVar2 != 0) {
      iVar2 = *piVar1;
      uVar3 = (**(code **)(*(int *)((int)this + 4) + 0xa4))((void *)((int)this + 4));
      (**(code **)(iVar2 + 4))(uVar3);
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0,0,unaff_ESI,fVar4);
    }
    iVar2 = *piVar1;
    fVar9 = (float)FUN_007f5eb0(*(uint *)((int)this + 0x21c),*(uint *)((int)this + 0x220),fVar5);
    (**(code **)(iVar2 + 4))(fVar9);
    iVar2 = *(int *)((int)this + 0x22c);
    if (iVar2 == 1) {
      fVar9 = unaff_EDI * fVar9;
      fVar7 = 0.0;
    }
    else if (iVar2 == 2) {
      fVar7 = (1.0 - unaff_EDI) * fVar9;
    }
    else {
      if (iVar2 != 3) goto LAB_0081d415;
      if (unaff_EDI <= 0.5) {
        if (0.5 <= unaff_EDI) {
          fVar4 = fVar9 * 0.5 + 0.1;
          fVar8 = fVar9 * 0.5 - 0.1;
        }
        else {
          fVar8 = unaff_EDI * fVar9;
          fVar4 = fVar9 * 0.5;
        }
      }
      else {
        fVar4 = unaff_EDI * fVar9;
        fVar8 = fVar9 * 0.5;
      }
      fVar7 = fVar9 * 0.5;
      (**(code **)(*piVar1 + 0x38))((void *)(piVar1), fVar8,0,fVar4,unaff_EBX);
      (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)((int)this + 0x224));
      fVar9 = fVar7 + 0.5;
      fVar7 = fVar7 - 0.5;
    }
  }
  else {
    fVar6 = 0.01;
    if ((fVar5 < 0.01) || (fVar6 = 0.99, local_1c = fVar5, 0.99 < fVar5)) {
      local_1c = fVar6;
    }
    unaff_EBX = &local_20;
    local_20 = 0;
    local_10 = 0;
    local_c = 0;
    local_18 = 0x3f800000;
    local_14 = local_1c;
    local_8 = fVar4;
    local_4 = fVar9 - fVar7;
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1), &local_10,fVar8,unaff_EBX);
    (**(code **)(*piVar1 + 4))((void *)(piVar1), *(undefined4 *)((int)this + 0x224));
    fVar9 = fVar8 * 0.5 + 0.5;
    fVar7 = fVar8 * 0.5 - 0.5;
  }
  (**(code **)(*piVar1 + 0x38))((void *)(piVar1), fVar7,0,fVar9,unaff_EBX);
LAB_0081d415: ;
  uVar3 = FUN_0095bb20(local_c);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_0081d430 @ 0x0081d430 (SporeApp(V2).c:635722)
undefined4 * FUN_0081d430(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01419a40;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419920;
  *(undefined ***)((int)this + 0x214) = &PTR_LAB_01419b34;
  *(undefined ***)((int)this + 0x20c) = &PTR_FUN_013ec458;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// thunk_FUN_00b1fbf0 @ 0x0081d470 (SporeApp(V2).c:635738)
undefined1 thunk_FUN_00b1fbf0(void)
{
  return 1;
}

// FUN_0081d4e0 @ 0x0081d4e0 (SporeApp(V2).c:635746) [vcall_this]
void FUN_0081d4e0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  *param_1 = &DAT_01419b14;
  param_1[1] = this;
  param_1[2] = 1;
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_0081d510 @ 0x0081d510 (SporeApp(V2).c:635761)
undefined4 * FUN_0081d510(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_FUN_013ec458;
  param_1[0x84] = 0;
  param_1[0x85] = &PTR_purecall_0140af70;
  *param_1 = &PTR_LAB_01419c70;
  param_1[1] = &PTR_LAB_01419b50;
  param_1[0x83] = &PTR_LAB_01419b3c;
  param_1[0x85] = &PTR_LAB_01419b34;
  param_1[0x86] = 0x42c80000;
  return param_1;
}

// FUN_0081d5e0 @ 0x0081d5e0 (SporeApp(V2).c:635778) [frame, vcall_this]
undefined4 FUN_0081d5e0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x20);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined4, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
#define fStack_4 GHIDRA_FVAR(float, 0x4)
  
  piVar1 = (int *)FUN_0095bc10(param_1,0);
  piVar2 = (int *)(**(code **)(*(int *)((int)this + 4) + 0xa8))((void *)((int)this + 4));
  if (piVar2 != (int *)0x0) {
    uStack_10 = 0;
    uStack_c = 0;
    fStack_8 = (*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88)) *
               *(float *)((int)this + 0x218) * 0.01;
    fStack_4 = *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_18 = 0;
    uStack_14 = 0xffffffff;
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), param_1,&uStack_10,&uStack_20);
    uVar3 = FUN_0095bb20((int)param_1);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  (**(code **)(*piVar1 + 0x38))
            ((void *)(piVar1), 0,0,*(float *)((int)this + 0x90) - *(float *)((int)this + 0x88),
             *(float *)((int)this + 0x94) - *(float *)((int)this + 0x8c));
  uVar3 = FUN_0095bb20((int)param_1);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_14
#undef uStack_10
#undef uStack_c
#undef fStack_8
#undef fStack_4

// FUN_0081d6f0 @ 0x0081d6f0 (SporeApp(V2).c:635818)
undefined4 * FUN_0081d6f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_LAB_01419c70;
  *(undefined ***)((int)this + 4) = &PTR_LAB_01419b50;
  *(undefined ***)((int)this + 0x214) = &PTR_LAB_01419b34;
  *(undefined ***)((int)this + 0x20c) = &PTR_FUN_013ec458;
  FUN_00962740(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_0081d780 @ 0x0081d780 (SporeApp(V2).c:635834) [vcall_this]
undefined4 FUN_0081d780(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0xcf428691);
    return uVar1;
  }
  return 0;
}

// FUN_0081d7a0 @ 0x0081d7a0 (SporeApp(V2).c:635848)
undefined4 * FUN_0081d7a0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 1)) {
    FUN_0093dd80(this,1,0x20,param_1,1,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 1;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 1;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d800 @ 0x0081d800 (SporeApp(V2).c:635871)
undefined4 * FUN_0081d800(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 9)) {
    FUN_0093dd80(this,9,0x20,param_1,4,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 9;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 4;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d870 @ 0x0081d870 (SporeApp(V2).c:635894)
undefined4 * FUN_0081d870(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 10)) {
    FUN_0093dd80(this,10,0x20,param_1,4,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 10;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 4;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d8e0 @ 0x0081d8e0 (SporeApp(V2).c:635917)
undefined4 * FUN_0081d8e0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0xd)) {
    FUN_0093dd80(this,0xd,0x20,param_1,4,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0xd;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 4;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d950 @ 0x0081d950 (SporeApp(V2).c:635940)
undefined4 * FUN_0081d950(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x12)) {
    FUN_0093dd80(this,0x12,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x12;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081d9c0 @ 0x0081d9c0 (SporeApp(V2).c:635963)
undefined4 * FUN_0081d9c0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x13)) {
    FUN_0093dd80(this,0x13,0x20,param_1,0x10,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x13;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0x10;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081da30 @ 0x0081da30 (SporeApp(V2).c:635986)
undefined4 * FUN_0081da30(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x20)) {
    FUN_0093dd80(this,0x20,0x20,param_1,0xc,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x20;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 0xc;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}

// FUN_0081daa0 @ 0x0081daa0 (SporeApp(V2).c:636009)
undefined4 * FUN_0081daa0(void *this, void *param_1)
{
  ushort uVar1;
  
  if ((*(byte *)((int)this + 0x10) & 4) != 0) {
    FUN_0093db80(this,'\x01');
  }
  uVar1 = *(ushort *)((int)this + 0x10) & 2;
  if ((uVar1 != 0) && (*(short *)((int)this + 0x12) != 0x30)) {
    FUN_0093dd80(this,0x30,0x20,param_1,8,1);
    return this;
  }
  *(ushort *)((int)this + 0x10) = uVar1 | 0x20;
  *(undefined2 *)((int)this + 0x12) = 0x30;
  *(void **)this = param_1;
  *(undefined4 *)((int)this + 4) = 8;
  *(undefined4 *)((int)this + 8) = 1;
  return this;
}
