/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c470a0 @ 0x00c470a0 (SporeApp(V2).c:1332016) [code_label, vcall_this]
uint FUN_00c470a0(int *param_1)
{
  uint uVar1;
  
  uVar1 = (uint)param_1[0x4c] >> 1;
  if ((uVar1 & 1) != 0) {
    uVar1 = (**(code **)(*param_1 + 300))((void *)(param_1));
    if ((char)uVar1 == '\0') return uVar1 & 0xffffff00;
  }
  if (((uint)param_1[0x4c] >> 2 & 1) != 0) {
    uVar1 = (**(code **)(*param_1 + 0x130))((void *)(param_1));
    if ((char)uVar1 == '\0') {
      return uVar1 & 0xffffff00;
    }
  }
  return CONCAT31((int3)(uVar1 >> 8),1);
}

// FUN_00c471c0 @ 0x00c471c0 (SporeApp(V2).c:1332097) [code_label, vcall_this]
void FUN_00c471c0(int *param_1)
{
  extern uint LAB_00c471e4();
  char cVar1;
  char cVar2;
  void *pvVar3;
  
  cVar1 = (**(code **)(*param_1 + 0xf8))((void *)(param_1));
  if (cVar1 == '\0') {
    cVar2 = (**(code **)(*param_1 + 0xfc))((void *)(param_1));
    cVar1 = '\0';
    if (cVar2 == '\0') goto LAB_00c471e4;
  }
  cVar1 = '\x01';
LAB_00c471e4: ;
  if ((((uint)param_1[0x4c] >> 1 & 1) != 0) && (cVar1 == '\0')) {
    (**(code **)(*param_1 + 0x19c))((void *)(param_1));
    pvVar3 = (void *)FUN_01046fc0();
    FUN_01048ce0(pvVar3);
    return;
  }
  (**(code **)(*param_1 + 0x198))((void *)(param_1), cVar1);
  pvVar3 = (void *)FUN_01046fc0();
  FUN_01048ce0(pvVar3);
  return;
}

// FUN_00c472c0 @ 0x00c472c0 (SporeApp(V2).c:1332159) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c472c0_ghidra(int param_1)
{
  int iVar1;
  void *this;
  
  iVar1 = *(int *)(param_1 + 0x17c);
  if (*(int *)(param_1 + 0x17c) == 0) {
    iVar1 = param_1;
  }
  this = (void *)FUN_00feb9f0();
  return (undefined4)FUN_00febf80(this,iVar1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c47b10 @ 0x00c47b10 (SporeApp(V2).c:1332612) [ci_lift, frame, unknown_ret, vcall_this]
undefined4 FUN_00c47b10_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  void *pvVar1;
  void *this_00;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  char cVar6;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar4 = *(int *)((int)this + 0x104);
  cVar6 = param_1;
  pvVar1 = (void *)FUN_01046fc0();
  FUN_01044db0(pvVar1,iVar4,cVar6);
  iVar4 = *(int *)((int)this + 0x100);
  cVar6 = param_1;
  pvVar1 = (void *)FUN_01046fc0();
  FUN_01044db0(pvVar1,iVar4,cVar6);
  uVar3 = 0;
  if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != 0) {
    do {
      iVar4 = *(int *)(*(int *)((int)this + 0x108) + uVar3 * 4);
      cVar6 = param_1;
      pvVar1 = (void *)FUN_01046fc0();
      FUN_01044db0(pvVar1,iVar4,cVar6);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)(*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2));
  }
  if (param_1 != '\0') {
    pvVar1 = *(void **)((int)this + 0x17c);
    if (*(void **)((int)this + 0x17c) == (void *)0x0) {
      pvVar1 = this;
    }
    this_00 = (void *)FUN_00feb9f0();
    uVar3 = FUN_00febf80(this_00,(int)pvVar1);
    iVar4 = *(int *)((int)this + 0x104);
    local_c = (float)(uVar3 >> 0x10 & 0xff) * 0.003921569;
    uVar5 = 0;
    local_8 = (float)(uVar3 >> 8 & 0xff) * 0.003921569;
    local_4 = (float)(uVar3 & 0xff) * 0.003921569;
    pvVar1 = (void *)FUN_01046fc0();
    piVar2 = (int *)FUN_01045120(pvVar1,uVar5,iVar4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 5,&local_c,1);
    }
    iVar4 = *(int *)((int)this + 0x100);
    uVar3 = 0;
    pvVar1 = (void *)FUN_01046fc0();
    piVar2 = (int *)FUN_01045120(pvVar1,uVar3,iVar4);
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 5,&local_c,1);
    }
    uVar3 = 0;
    if (*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2 != 0) {
      do {
        iVar4 = *(int *)(*(int *)((int)this + 0x108) + uVar3 * 4);
        uVar5 = 0;
        pvVar1 = (void *)FUN_01046fc0();
        piVar2 = (int *)FUN_01045120(pvVar1,uVar5,iVar4);
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 0x40))((void *)(piVar2), 5,&local_c,1);
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (uint)(*(int *)((int)this + 0x10c) - *(int *)((int)this + 0x108) >> 2));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c48470 @ 0x00c48470 (SporeApp(V2).c:1333030) [vcall_this]
void FUN_00c48470(void *this, int *param_1)
{
  char cVar1;
  
  if (((*(int *)((int)this + 0x170) != 0) && (*(int *)((int)this + 0x16c) == 0)) ||
     ((param_1 != (int *)0x0 &&
      (((*param_1 == *(int *)((int)this + 0x170) && (param_1[1] == *(int *)((int)this + 0x174))) &&
       (param_1[2] == *(int *)((int)this + 0x178))))))) {
    cVar1 = (**(code **)(*(int *)this + 0x18c))((void *)(this));
    if (cVar1 == '\0') {
      *(undefined4 *)((int)this + 0x16c) = 0;
      FUN_00c47cc0(this,1);
    }
  }
  return;
}

// FUN_00c485c0 @ 0x00c485c0 (SporeApp(V2).c:1333093)
void FUN_00c485c0(void *param_1)
{
  FUN_00c47cc0(param_1,8);
  return;
}

// FUN_00c485d0 @ 0x00c485d0 (SporeApp(V2).c:1333102)
void FUN_00c485d0(void *param_1)
{
  FUN_00c47cc0(param_1,7);
  return;
}

// FUN_00c485f0 @ 0x00c485f0 (SporeApp(V2).c:1333120)
void FUN_00c485f0(void *param_1)
{
  FUN_00c47cc0(param_1,6);
  return;
}

// FUN_00c48e50 @ 0x00c48e50 (SporeApp(V2).c:1333439) [ci_lift, unknown_ret]
undefined4 FUN_00c48e50_ghidra(void *this, undefined4 param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 0x138);
  if (puVar1 < *(undefined4 **)((int)this + 0x13c)) {
    *(undefined4 **)((int)this + 0x138) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x134),puVar1,&param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c48e90 @ 0x00c48e90 (SporeApp(V2).c:1333460)
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(int *)GIMG(0x168e844))
#define DAT_0168e848 (*(int *)GIMG(0x168e848))
#define DAT_0168e84c (*(int *)GIMG(0x168e84c))
undefined4 * FUN_00c48e90(undefined4 *param_1)
{
  void *_Src;
  void *_Dst;
  
  FUN_00b18660(param_1);
  param_1[0xd] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0146d180;
  param_1[1] = &PTR_LAB_0146d16c;
  param_1[0xd] = &PTR_LAB_0146d15c;
  FUN_00b63890(param_1 + 0xe);
  FUN_00b63890(param_1 + 0x16);
  *param_1 = &PTR_FUN_0146d1f8;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146fbe8;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  param_1[0x23] = 0xffffffff;
  param_1[0x24] = 0;
  param_1[0x25] = 0xffffffff;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = DAT_0168e844;
  param_1[0x2a] = DAT_0168e848;
  param_1[0x2b] = DAT_0168e84c;
  FUN_006b5060(param_1 + 0x2c);
  param_1[0x31] = 0xffffffff;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3d] = 0xffffffff;
  param_1[0x3e] = 0xffffffff;
  param_1[0x3f] = 0xffffffff;
  param_1[0x40] = 0xffffffff;
  param_1[0x41] = 0xffffffff;
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x48] = 0;
  param_1[0x49] = 0;
  param_1[0x4c] = 0;
  param_1[0x4d] = 0;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  param_1[0x52] = 0xffffffff;
  param_1[0x53] = &_Src_01667bac;
  param_1[0x54] = &_Src_01667bac;
  param_1[0x55] = &DAT_01667bae;
  param_1[0x57] = &_Src_01667bac;
  param_1[0x58] = &_Src_01667bac;
  param_1[0x59] = &DAT_01667bae;
  param_1[0x5b] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[0x5e] = 0;
  param_1[0x5f] = 0;
  param_1[0x60] = 0;
  param_1[0x61] = 0;
  param_1[0x62] = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  param_1[100] = 0;
  param_1[0x65] = 0;
  param_1[0x66] = 0;
  param_1[0x67] = 0;
  param_1[0x6a] = 0;
  param_1[0x6b] = 0;
  param_1[0x6c] = 0;
  param_1[0x6f] = 0;
  param_1[0x70] = 0;
  param_1[0x71] = 0;
  param_1[0x74] = 0;
  param_1[0x75] = 0;
  param_1[0x76] = 0;
  param_1[0x79] = 0;
  param_1[0x7a] = 0;
  FUN_0041e4d0(param_1 + 0x47,5);
  _Src = (void *)param_1[0x4e];
  _Dst = (void *)param_1[0x4d];
  memcpy(_Dst,_Src,0);
  param_1[0x4e] = param_1[0x4e] + ((int)_Src - (int)_Dst >> 2) * -4;
  return param_1;
}
#undef DAT_0168e844
#undef DAT_0168e848
#undef DAT_0168e84c
#define DAT_0168e844 (*(undefined4 *)GIMG(0x168e844))
#define DAT_0168e848 (*(undefined4 *)GIMG(0x168e848))
#define DAT_0168e84c (*(undefined4 *)GIMG(0x168e84c))

// FUN_00c490e0 @ 0x00c490e0 (SporeApp(V2).c:1333555) [ci_lift, regvars, stackref, vcall_this]
void FUN_00c490e0_ghidra(void *this, undefined4 param_1)
{
  undefined4 stack0xfffffff8;
  undefined4 *puVar1;
  char cVar2;
  int *piVar3;
  
  cVar2 = (**(code **)(*(int *)this + 0x154))((void *)(this), param_1);
  if (cVar2 == '\0') {
    piVar3 = (int *)SP_MessageServer();
    (**(code **)(*piVar3 + 0x20))((void *)(piVar3), (int)this + 0x34,param_1);
    puVar1 = *(undefined4 **)((int)this + 0x1d4);
    if (puVar1 < *(undefined4 **)((int)this + 0x1d8)) {
      *(undefined4 **)((int)this + 0x1d4) = puVar1 + 1;
      if (puVar1 != (undefined4 *)0x0) {
        *puVar1 = param_1;
        return;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x1d0),puVar1,(undefined4 *)&stack0xfffffff8);
    }
  }
  return;
}

// FUN_00c49800 @ 0x00c49800 (SporeApp(V2).c:1333904) [ci_lift]
void FUN_00c49800_ghidra(undefined4 *param_1)
{
  FUN_0041e050(param_1,&_Format_013f01bc);
  return;
}

// FUN_00c49f90 @ 0x00c49f90 (SporeApp(V2).c:1334196) [vcall_this]
void FUN_00c49f90(int *param_1)
{
  int *piVar1;
  void *_Dst;
  void *_Src;
  
  if ((char)param_1[0x22] == '\0') {
    (**(code **)(*param_1 + 0x84))((void *)(param_1));
  }
  param_1[0x23] = -1;
  param_1[0x25] = -1;
  piVar1 = (int *)param_1[0x24];
  if (piVar1 != (int *)0x0) {
    param_1[0x24] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x26];
  if (piVar1 != (int *)0x0) {
    param_1[0x26] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x27];
  if (piVar1 != (int *)0x0) {
    param_1[0x27] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x7a];
  if (piVar1 != (int *)0x0) {
    param_1[0x7a] = 0;
    (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
  }
  _Dst = (void *)param_1[0x33];
  _Src = (void *)param_1[0x34];
  memcpy(_Dst,_Src,0);
  param_1[0x34] = param_1[0x34] + ((int)_Src - (int)_Dst >> 2) * -4;
  FUN_00e25bd0(param_1 + 0x38,(int *)param_1[0x38],(int *)param_1[0x39]);
  FUN_0050f740(param_1 + 0x47,(undefined4 *)param_1[0x47],(undefined4 *)param_1[0x48]);
  piVar1 = (int *)param_1[0x60];
  if (piVar1 != (int *)0x0) {
    param_1[0x60] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0x79];
  if (piVar1 != (int *)0x0) {
    param_1[0x79] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0xb];
  if (piVar1 != (int *)0x0) {
    param_1[0xb] = 0;
                    // WARNING: Could not recover jumptable at 0x00c4a0b3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c4a850 @ 0x00c4a850 (SporeApp(V2).c:1334614) [ci_lift, frame, regvars, reloc_const, vcall_this]
uint FUN_00c4a850_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0xa20);
  uint uVar1;
  int *piVar2;
  uint3 extraout_var;
  void *this_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
#define uStack_a20 GHIDRA_FVAR(uint, 0xa20)
#define piStack_a1c GHIDRA_FVAR(int *, 0xa1c)
#define uStack_a18 GHIDRA_FVAR(uint, 0xa18)
#define local_a14 GHIDRA_FARR(undefined1, [2580], 0xa14)
  
  FUN_00692f90(local_a14,this,((int)GIMG(0x1574c48)),0x1a80d26);
  uVar1 = FUN_00693e10(local_a14,param_1);
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093a780(piVar2,&uStack_a20,1,0);
  piVar2 = (int *)((uint)extraout_var << 8);
  iVar4 = 0;
  if (0 < (int)uStack_a20) {
    do {
      piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
      piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      FUN_0093a780(piVar2,&uStack_a18,1,0);
      uVar5 = uStack_a18;
      this_00 = (void *)FUN_00b3d2a0();
      piVar3 = (int *)FUN_00ba6d80(this_00,uVar5);
      piStack_a1c = piVar3;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      piVar2 = *(int **)((int)this + 0x20);
      if (piVar2 < *(int **)((int)this + 0x24)) {
        *(int **)((int)this + 0x20) = piVar2 + 1;
        if (piVar2 == (int *)0x0) goto LAB_00c4a932;
        *piVar2 = (int)piVar3;
        if (piVar3 != (int *)0x0) {
          piVar2 = (int *)(**(code **)*piVar3)((void *)(piVar3));
          goto LAB_00c4a932;
        }
      }
      else {
        piVar2 = (int *)FUN_00aea5d0((void *)((int)this + 0x1c),piVar2,(int *)&piStack_a1c);
        piVar3 = piStack_a1c;
LAB_00c4a932: ;
        if (piVar3 != (int *)0x0) {
          piVar2 = (int *)(**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)uStack_a20);
  }
  return CONCAT31((int3)((uint)piVar2 >> 8),(char)uVar1);
}
#undef uStack_a20
#undef piStack_a1c
#undef uStack_a18
#undef local_a14

// FUN_00c4af60 @ 0x00c4af60 (SporeApp(V2).c:1334923)
undefined4 * FUN_00c4af60(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *param_1 = &PTR_FUN_0146d630;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146d61c;
  return param_1;
}

// FUN_00c4b1d0 @ 0x00c4b1d0 (SporeApp(V2).c:1334937) [vcall_this]
void FUN_00c4b1d0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x43f2592);
  return;
}

// FUN_00c4b1f0 @ 0x00c4b1f0 (SporeApp(V2).c:1334947) [vcall_this]
void FUN_00c4b1f0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x43f2592);
  return;
}

// FUN_00c4b220 @ 0x00c4b220 (SporeApp(V2).c:1334957)
int FUN_00c4b220(int param_1)
{
  int *piVar1;
  char cVar2;
  
  cVar2 = '\0';
  piVar1 = (int *)(param_1 + 500);
  FUN_00b3d2a0();
  FUN_00bb7940(piVar1,cVar2);
  return *(int *)(param_1 + 500);
}

// FUN_00c4b240 @ 0x00c4b240 (SporeApp(V2).c:1334972)
void FUN_00c4b240(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 500) = param_1;
  return;
}

// FUN_00c4b250 @ 0x00c4b250 (SporeApp(V2).c:1334981)
uint FUN_00c4b250(int param_1)
{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  void *this;
  int *piVar5;
  char cVar6;
  int *piVar7;
  
  iVar3 = *(int *)(param_1 + 500);
  piVar7 = (int *)(param_1 + 500);
  cVar6 = '\0';
  piVar5 = piVar7;
  FUN_00b3d2a0();
  uVar2 = FUN_00bb7940(piVar5,cVar6);
  uVar1 = (undefined1)uVar2;
  if (*piVar7 != iVar3) {
    iVar3 = FUN_00970b30(param_1);
    piVar7 = (int *)*piVar7;
    uVar2 = *(uint *)(iVar3 + 0x13c);
    pvVar4 = (void *)FUN_01021300();
    this = (void *)FUN_00b3d2a0();
    FUN_00baf790(this,uVar2,pvVar4,piVar7);
    FUN_00b3d360();
    uVar2 = FUN_00b7d580(iVar3);
  }
  return CONCAT31((int3)(uVar2 >> 8),uVar1);
}

// FUN_00c4b2b0 @ 0x00c4b2b0 (SporeApp(V2).c:1335015)
void FUN_00c4b2b0(int *param_1)
{
  int iVar1;
  void *pvVar2;
  void *this;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  char cVar6;
  
  FUN_00c47a10(param_1);
  piVar5 = param_1 + 0x7d;
  cVar6 = '\x01';
  piVar4 = piVar5;
  FUN_00b3d2a0();
  FUN_00bb7940(piVar4,cVar6);
  if (*piVar5 != 0) {
    iVar1 = FUN_00970b30((int)param_1);
    piVar5 = (int *)*piVar5;
    uVar3 = *(uint *)(iVar1 + 0x13c);
    pvVar2 = (void *)FUN_01021300();
    this = (void *)FUN_00b3d2a0();
    FUN_00baf790(this,uVar3,pvVar2,piVar5);
    FUN_00b3d360();
    FUN_00b7d580(iVar1);
  }
  return;
}

// FUN_00c4b310 @ 0x00c4b310 (SporeApp(V2).c:1335047) [frame]
void FUN_00c4b310(int *param_1)
{
  GHIDRA_FRAME(0x30);
  void *pvVar1;
  uint uVar2;
  int iVar3;
#define aiStack_30 GHIDRA_FARR(int, [12], 0x30)
  
  FUN_00c46b80(param_1);
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  aiStack_30[2] = 0;
  aiStack_30[3] = 0;
  aiStack_30[4] = 0;
  aiStack_30[5] = 0;
  aiStack_30[6] = 0;
  aiStack_30[7] = 0;
  aiStack_30[8] = 0;
  aiStack_30[9] = 0;
  aiStack_30[10] = 0;
  aiStack_30[0xb] = 0;
  FUN_00e39ab0(0x1af2f7b7,0,(uint *)(aiStack_30 + 9),aiStack_30 + 6,param_1[0x7d],0,aiStack_30 + 3,
               aiStack_30);
  uVar2 = 0x51684fd3;
  pvVar1 = (void *)FUN_00675250();
  FUN_00676710(pvVar1,uVar2);
  iVar3 = 1;
  uVar2 = 0x9c119e6b;
  pvVar1 = (void *)FUN_00675250();
  FUN_00676e90(pvVar1,uVar2,iVar3);
  aiStack_30[9] = param_1[0x7d];
  if (aiStack_30[9] != 0) {
    aiStack_30[10] = 0x366a930d;
    aiStack_30[0xb] = DAT_01574e28;
    FUN_00f27e00(aiStack_30 + 9);
  }
  return;
}
#undef aiStack_30

// FUN_00c4b440 @ 0x00c4b440 (SporeApp(V2).c:1335088) [ci_lift, frame, regvars, vcall_this]
undefined4 FUN_00c4b440_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 uVar1;
  int *piVar2;
  undefined4 unaff_EBX;
  undefined4 unaff_ESI;
#define auStack_48 GHIDRA_FARR(uint, [3], 0x48)
#define uStack_3c GHIDRA_FVAR(undefined1, 0x3c)
#define uStack_3b GHIDRA_FVAR(undefined1, 0x3b)
#define uStack_3a GHIDRA_FVAR(undefined1, 0x3a)
#define uStack_39 GHIDRA_FVAR(undefined1, 0x39)
#define uStack_38 GHIDRA_FVAR(undefined4, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define uStack_28 GHIDRA_FVAR(uint, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define iStack_14 GHIDRA_FVAR(int, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  (**(code **)(*param_1 + 0x16c))((void *)(param_1));
  FUN_006a12a0((int *)param_1[0x60],0x6d03cf74,param_1 + 0x7d,unaff_EBX,unaff_ESI);
  uStack_38 = 0xf;
  uStack_34 = 0xf;
  auStack_48[1] = 0x3f;
  uStack_3c = 0;
  uStack_3b = 0;
  uStack_3a = 0;
  uStack_39 = 1;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  iStack_14 = 0;
  uStack_10 = 0;
  uStack_c = 0;
  uStack_30 = 7;
  uStack_2c = 3;
  auStack_48[0] = 0x1c;
  auStack_48[2] = 3;
  piVar2 = (int *)FUN_00c47e20(param_1,auStack_48);
  if (piVar2 == (int *)0x0) {
    if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
      FUN_00f47380(iStack_14);
    }
    if ((uStack_28 != 0) && (*(int *)(uStack_28 - 4) != 0)) {
      uStack_28 = FUN_00f47380(uStack_28);
    }
    return uStack_28 & 0xffffff00;
  }
  FUN_00c47180(param_1,piVar2);
  FUN_00c4a0c0(param_1);
  (**(code **)(*param_1 + 0x170))((void *)(param_1));
  if ((iStack_14 != 0) && (*(int *)(iStack_14 + -4) != 0)) {
    FUN_00f47380(iStack_14);
  }
  if ((uStack_28 != 0) && (*(int *)(uStack_28 - 4) != 0)) {
    uStack_28 = FUN_00f47380(uStack_28);
  }
  return CONCAT31((int3)(uStack_28 >> 8),1);
}
#undef auStack_48
#undef uStack_3c
#undef uStack_3b
#undef uStack_3a
#undef uStack_39
#undef uStack_38
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef iStack_14
#undef uStack_10
#undef uStack_c

// FUN_00c4b570 @ 0x00c4b570 (SporeApp(V2).c:1335158)
undefined4 * FUN_00c4b570(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  *param_1 = &PTR_FUN_0146d838;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146fbe8;
  return param_1;
}

// FUN_00c4bac0 @ 0x00c4bac0 (SporeApp(V2).c:1335290) [vcall_this]
void FUN_00c4bac0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), &DAT_01622184);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f11);
  return;
}

// FUN_00c4bb10 @ 0x00c4bb10 (SporeApp(V2).c:1335303) [vcall_this]
void FUN_00c4bb10(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), &DAT_01622184);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f11);
  return;
}

// FUN_00c4bbe0 @ 0x00c4bbe0 (SporeApp(V2).c:1335316) [vcall_this]
undefined4 FUN_00c4bbe0(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 8))((void *)(param_1), 0xce9f6639);
    return uVar1;
  }
  return 0;
}

// FUN_00c4bc00 @ 0x00c4bc00 (SporeApp(V2).c:1335330) [code_label, regvars]
undefined4 FUN_00c4bc00(int param_1)
{
  extern uint LAB_00c4bc6b();
  uint in_EAX;
  int iVar1;
  uint uVar2;
  void *pvVar3;
  int iVar4;
  
  if (*(int *)(param_1 + 0x28) != 2) {
    in_EAX = FUN_00b8dab0(param_1);
    if (in_EAX == 5) {
      FUN_00b3d460();
      in_EAX = FUN_01021370();
      if (((param_1 != in_EAX) &&
          (in_EAX = *(uint *)(param_1 + 0xd0), in_EAX != *(uint *)(param_1 + 0xd4))) &&
         ((*(uint *)(param_1 + 0x2c) & 0x800) == 0)) {
        in_EAX = FUN_00c4b8f0(param_1);
        if (0 < (int)in_EAX) {
          iVar1 = FUN_00b8de30(param_1);
          uVar2 = FUN_00b1fdb0(iVar1);
          FUN_00b3d460();
          in_EAX = FUN_01021090();
          if (uVar2 == in_EAX) {
LAB_00c4bc6b: ;
            return CONCAT31((int3)(in_EAX >> 8),1);
          }
          pvVar3 = (void *)FUN_00b3d2a0();
          iVar1 = FUN_00ba9370(pvVar3,uVar2);
          in_EAX = 0;
          if (iVar1 != 0) {
            iVar4 = 0;
            pvVar3 = (void *)FUN_00b3d2c0();
            in_EAX = FUN_00d01ff0(pvVar3,iVar1,iVar4);
            if ((char)in_EAX != '\0') goto LAB_00c4bc6b;
          }
        }
      }
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00c4bd00 @ 0x00c4bd00 (SporeApp(V2).c:1335375)
void FUN_00c4bd00(int param_1)
{
  sys_gui();
  if (*(int *)(param_1 + 0x1f0) != 2) {
    *(undefined4 *)(param_1 + 0x1f0) = 2;
    FUN_00c47d80(param_1);
    return;
  }
  return;
}

// FUN_00c4bdc0 @ 0x00c4bdc0 (SporeApp(V2).c:1335404) [ci_lift, unknown_ret]
undefined4 FUN_00c4bdc0_ghidra(float *param_1, undefined4 *param_2, float *param_3)
{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  pfVar7 = (float *)*param_2;
  pfVar6 = (float *)param_2[1];
  fVar11 = 3.4028235e+38;
  *param_1 = DAT_0168f5e8;
  param_1[1] = DAT_0168f5ec;
  param_1[2] = DAT_0168f5f0;
  if (pfVar7 != pfVar6) {
    fVar1 = *param_3;
    fVar2 = param_3[1];
    fVar3 = param_3[2];
    do {
      fVar4 = pfVar7[2];
      fVar5 = pfVar7[1];
      fVar8 = *pfVar7 - fVar1;
      fVar10 = fVar4 - fVar3;
      fVar9 = fVar5 - fVar2;
      fVar8 = fVar10 * fVar10 + fVar8 * fVar8 + fVar9 * fVar9;
      if (fVar8 < fVar11) {
        *param_1 = *pfVar7;
        param_1[1] = fVar5;
        param_1[2] = fVar4;
        fVar11 = fVar8;
      }
      pfVar7 = pfVar7 + 3;
    } while (pfVar7 != pfVar6);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c4bea0 @ 0x00c4bea0 (SporeApp(V2).c:1335450) [vcall_this]
float10 FUN_00c4bea0(int *param_1, void *param_2)
{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = 120.0;
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x44978e6,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(param_1);
      local_4 = *pfVar2;
    }
  }
  iVar3 = FUN_00b8e040(param_2,DAT_0168f8f8);
  if ((char)iVar3 != '\0') {
    iVar3 = FUN_0107bcb0();
    fVar4 = GetTerraformScore(iVar3);
    return fVar4 * (float10)local_4;
  }
  return (float10)local_4;
}

// FUN_00c4bf10 @ 0x00c4bf10 (SporeApp(V2).c:1335478) [vcall_this]
float10 FUN_00c4bf10(int *param_1, void *param_2)
{
  char cVar1;
  float *pfVar2;
  int iVar3;
  float10 fVar4;
  float local_4;
  
  local_4 = 30.0;
  if (param_1 != (int *)0x0) {
    cVar1 = (**(code **)(*param_1 + 0x24))((void *)(param_1), 0x449793e,&param_1);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 0xd)) {
      pfVar2 = (float *)FUN_0041ea70(param_1);
      local_4 = *pfVar2;
    }
  }
  iVar3 = FUN_00b8e040(param_2,DAT_0168f8f8);
  if ((char)iVar3 != '\0') {
    iVar3 = FUN_0107bcb0();
    fVar4 = FUN_00fd9440(iVar3);
    return fVar4 * (float10)local_4;
  }
  return (float10)local_4;
}

// FUN_00c4c090 @ 0x00c4c090 (SporeApp(V2).c:1335564)
int FUN_00c4c090(int param_1)
{
  int iVar1;
  float10 fVar2;
  
  iVar1 = FUN_00970b30(param_1);
  if (*(int *)(param_1 + 0x1f0) == 0) {
    fVar2 = FUN_00c4bea0(*(int **)(param_1 + 0x180),*(void **)(iVar1 + 0x13c));
    iVar1 = (int)ROUND((float)(fVar2 * (float10)1000.0));
    if ((float)iVar1 < (float)(fVar2 * (float10)1000.0)) {
      iVar1 = iVar1 + 1;
    }
    return iVar1;
  }
  if (*(int *)(param_1 + 0x1f0) != 1) {
    return 0;
  }
  fVar2 = FUN_00c4bf10(*(int **)(param_1 + 0x180),*(void **)(iVar1 + 0x13c));
  iVar1 = (int)ROUND((float)(fVar2 * (float10)1000.0));
  if ((float)iVar1 < (float)(fVar2 * (float10)1000.0)) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}

// FUN_00c4c130 @ 0x00c4c130 (SporeApp(V2).c:1335592) [frame]
int FUN_00c4c130(int param_1)
{
  GHIDRA_FRAME(0x18);
  void *pvVar1;
  float10 fVar2;
  int iVar3;
  float *pfVar4;
  uint uVar5;
  float10 fVar6;
  ulonglong uVar7;
#define local_14 GHIDRA_FVAR(float, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define uStack_c GHIDRA_FVAR(uint, 0xc)
  
  iVar3 = FUN_00970b30(param_1);
  pvVar1 = *(void **)(iVar3 + 0x13c);
  if (*(int *)(param_1 + 0x1f0) == 0) {
    uVar7 = FUN_00bc3190(param_1 + 0x218);
    uVar5 = (uint)(uVar7 >> 0x20);
    uStack_c = uVar5 & 0x80000000;
    local_10 = (float)((-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                       (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.001);
    fVar6 = FUN_00c4bea0(*(int **)(param_1 + 0x180),pvVar1);
    fVar2 = (float10)local_10;
    local_14 = 0.0;
    local_10 = (float)(fVar6 - fVar2);
    pfVar4 = &local_10;
    if (fVar6 - fVar2 <= (float10)0) {
      pfVar4 = &local_14;
    }
    iVar3 = (int)ROUND(*pfVar4 * 1000.0);
    if ((float)iVar3 < *pfVar4 * 1000.0) {
      iVar3 = iVar3 + 1;
    }
    return iVar3;
  }
  if (*(int *)(param_1 + 0x1f0) != 1) {
    return 0;
  }
  uVar7 = FUN_00bc3190(param_1 + 0x218);
  uVar5 = (uint)(uVar7 >> 0x20);
  uStack_c = uVar5 & 0x80000000;
  local_10 = 0.0;
  local_14 = (float)((-(float10)(longlong)(((ulonglong)uVar5 & 0x80000000) << 0x20) +
                     (float10)(uVar7 & 0x7fffffffffffffff)) * (float10)0.001);
  fVar6 = FUN_00c4bf10(*(int **)(param_1 + 0x180),pvVar1);
  fVar2 = (float10)local_14;
  local_10 = 0.0;
  local_14 = (float)(fVar6 - fVar2);
  pfVar4 = &local_14;
  if (fVar6 - fVar2 <= (float10)0) {
    pfVar4 = &local_10;
  }
  iVar3 = (int)ROUND(*pfVar4 * 1000.0);
  if ((float)iVar3 < *pfVar4 * 1000.0) {
    iVar3 = iVar3 + 1;
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef uStack_c

// FUN_00c4c2f0 @ 0x00c4c2f0 (SporeApp(V2).c:1335654)
undefined4 * FUN_00c4c2f0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7d] = 1;
  param_1[0x80] = 1;
  *param_1 = &PTR_FUN_0146da70;
  param_1[1] = &PTR_LAB_0146da5c;
  param_1[0xd] = &PTR_LAB_0146da4c;
  param_1[0x7c] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x81] = 5;
  param_1[0x82] = 0;
  param_1[0x83] = 5;
  param_1[0x84] = 0;
  FUN_00b63890(param_1 + 0x86);
  param_1[0x8e] = &_Src_01667bac;
  param_1[0x8f] = &_Src_01667bac;
  param_1[0x90] = &DAT_01667bae;
  param_1[0x92] = 0;
  param_1[0x93] = 0;
  param_1[0x94] = 0;
  return param_1;
}

// FUN_00c4c3f0 @ 0x00c4c3f0 (SporeApp(V2).c:1335682)
void FUN_00c4c3f0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_00970b30((int)this);
  iVar1 = *(int *)(iVar1 + 0x13c);
  iVar2 = FUN_010212a0();
  if (((iVar2 == iVar1) && (*(uint *)((int)this + 0x1f0) < 2)) &&
     (*(int *)((int)this + 0x238) != *(int *)((int)this + 0x23c))) {
    FUN_0057cb60(param_1,(undefined4 *)((int)this + 0x238));
    return;
  }
  FUN_00c48d40(this,param_1);
  return;
}

// FUN_00c4c450 @ 0x00c4c450 (SporeApp(V2).c:1335702)
undefined4 * FUN_00c4c450(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  FUN_00ae6970((int *)((int)this + 0x248));
  iVar1 = *(int *)((int)this + 0x238);
  if ((2 < (int)(*(int *)((int)this + 0x240) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00b638b0((undefined4 *)((int)this + 0x218));
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c4c610 @ 0x00c4c610 (SporeApp(V2).c:1335801) [ci_lift]
void FUN_00c4c610_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  void *pvVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = 3;
  pvVar2 = (void *)FUN_010666a0();
  FUN_0106ab20(pvVar2,iVar4);
  if (((*(int *)((int)this + 0x1f0) == 0) &&
      (iVar4 = *(int *)((int)this + 0x204) - *(int *)((int)this + 0x208),
      *(int *)((int)this + 0x16c) != 0)) && (0 < iVar4)) {
    uVar1 = *(undefined4 *)((int)this + 0x24);
    pvVar2 = (void *)((int)this + 0x248);
    uVar3 = FUN_00c4bd60((int)this);
    FUN_00feff80(*(int *)((int)this + 0x16c),iVar4,1,2,uVar1,uVar3,pvVar2);
    if (param_1 != '\0') {
      FUN_00c4c4b0(this,2,0xd19969f6);
    }
  }
  FUN_00c47d80((int)this);
  return;
}

// FUN_00c4c790 @ 0x00c4c790 (SporeApp(V2).c:1335877) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c4c790_ghidra(void *this, int *param_1)
{
  undefined4 stack0xfffffff0;
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  float10 fVar5;
  undefined4 uVar6;
  
  iVar1 = FUN_00970b30((int)this);
  iVar2 = FUN_01021260();
  if ((iVar2 == iVar1) && (param_1 != (int *)0x0)) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xd0036e08);
    if (iVar1 != 0) {
      iVar2 = FUN_00c0bbd0(iVar1);
      if (iVar2 == *(int *)((int)this + 0x16c)) {
        iVar2 = *(int *)((int)this + 0x24);
        iVar3 = FUN_00c03180(iVar1);
        if (iVar3 == iVar2) {
          FUN_00c4c4b0(this,2,(-(uint)(*(char *)(iVar1 + 0xb62) != '\0') & 0xd4d039ff) + 0x2e555b9b)
          ;
          iVar2 = *(int *)(iVar1 + 0x5a8);
          uVar6 = 0;
          uVar4 = FUN_00b7e560((float *)&stack0xfffffff0);
          fVar5 = (float10)(**(code **)(*(int *)(iVar1 + 0x5a8) + 0x58))((void *)(iVar1 + 0x5a8), 0xffffffff,0,uVar4,uVar6);
          (**(code **)(iVar2 + 0x18))((float)fVar5);
        }
      }
    }
  }
  return;
}

// FUN_00c4cb90 @ 0x00c4cb90 (SporeApp(V2).c:1335913) [frame, vcall_this]
bool FUN_00c4cb90(void *this, float *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x30);
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_20 GHIDRA_FARR(float, [3], 0x20)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(undefined4 *, 0x10)
#define local_c GHIDRA_FVAR(undefined4 *, 0xc)
  
  iVar3 = *(int *)((int)this + 0x24c) - *(int *)((int)this + 0x248) >> 2;
  puVar6 = (undefined4 *)0x0;
  local_14 = (undefined4 *)0x0;
  local_10 = (undefined4 *)0x0;
  local_c = (undefined4 *)0x0;
  local_2c = 0;
  puVar5 = puVar6;
  if (0 < iVar3) {
    do {
      iVar1 = *(int *)(*(int *)((int)this + 0x248) + local_2c * 4);
      iVar8 = *(int *)(iVar1 + 0x44) - *(int *)(iVar1 + 0x40) >> 2;
      iVar7 = 0;
      puVar5 = puVar6;
      if (0 < iVar8) {
        do {
          iVar2 = *(int *)(*(int *)(iVar1 + 0x40) + iVar7 * 4);
          puVar5 = puVar6;
          if ((*(char *)(iVar2 + 0xb62) != '\0') && (*(char *)(iVar2 + 0xb5e) == '\0')) {
            puVar4 = (undefined4 *)(**(code **)(*(int *)(iVar2 + 0xc0) + 0x2c))((void *)(iVar2 + 0xc0));
            if (puVar6 < local_c) {
              local_10 = puVar6 + 3;
              puVar5 = local_10;
              if (puVar6 != (undefined4 *)0x0) {
                *puVar6 = *puVar4;
                puVar6[1] = puVar4[1];
                puVar6[2] = puVar4[2];
              }
            }
            else {
              FUN_004b5ad0(&local_14,puVar6,puVar4);
              puVar5 = local_10;
            }
          }
          iVar7 = iVar7 + 1;
          puVar6 = puVar5;
        } while (iVar7 < iVar8);
      }
      local_2c = local_2c + 1;
      puVar6 = puVar5;
    } while (local_2c < iVar3);
  }
  puVar6 = local_14;
  bVar9 = local_14 != puVar5;
  if (bVar9) {
    puVar5 = (undefined4 *)FUN_00c4bdc0(local_20,&local_14,param_1);
    *param_2 = *puVar5;
    param_2[1] = puVar5[1];
    param_2[2] = puVar5[2];
  }
  if ((puVar6 != (undefined4 *)0x0) && (puVar6[-1] != 0)) {
    FUN_00f47380((int)puVar6);
  }
  return bVar9;
}
#undef local_2c
#undef local_20
#undef local_14
#undef local_10
#undef local_c

// FUN_00c4d830 @ 0x00c4d830 (SporeApp(V2).c:1336184) [vcall_this]
void FUN_00c4d830(int *param_1)
{
  uint uVar1;
  
  FUN_00c44b80(param_1);
  uVar1 = param_1[0x7d];
  if (uVar1 < 0x89f8a63b) {
    if (uVar1 == 0x89f8a63a) {
      (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092d5);
      return;
    }
    if (uVar1 < 0x519c1e5e) {
      if (uVar1 == 0x519c1e5d) {
        (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092d8);
        return;
      }
      if (uVar1 == 0x24baa909) {
        (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092da);
        return;
      }
      if (uVar1 == 0x4bf9b404) {
        (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092d4);
        return;
      }
    }
    else if (uVar1 == 0x60678523) {
      (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x4445d43);
      return;
    }
  }
  else if (uVar1 == 0xd91d5c7b) {
    (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092db);
  }
  else {
    if (uVar1 == 0xda05d5c1) {
      (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0xf46092c1);
      return;
    }
    if (uVar1 == 0xf9f35d90) {
      (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x4446533);
      return;
    }
  }
  return;
}

// FUN_00c4d920 @ 0x00c4d920 (SporeApp(V2).c:1336233) [vcall_this]
void FUN_00c4d920(int *param_1)
{
  uint uVar1;
  
  FUN_00c44bd0(param_1);
  uVar1 = param_1[0x7d];
  if (uVar1 < 0x89f8a63b) {
    if (uVar1 == 0x89f8a63a) {
      (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092d5);
      return;
    }
    if (uVar1 < 0x519c1e5e) {
      if (uVar1 == 0x519c1e5d) {
        (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092d8);
        return;
      }
      if (uVar1 == 0x24baa909) {
        (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092da);
        return;
      }
      if (uVar1 == 0x4bf9b404) {
        (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092d4);
        return;
      }
    }
    else if (uVar1 == 0x60678523) {
      (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x4445d43);
      return;
    }
  }
  else if (uVar1 == 0xd91d5c7b) {
    (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092db);
  }
  else {
    if (uVar1 == 0xda05d5c1) {
      (**(code **)(*param_1 + 0x150))((void *)(param_1), 0xf46092c1);
      return;
    }
    if (uVar1 == 0xf9f35d90) {
      (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x4446533);
      return;
    }
  }
  return;
}

// FUN_00c4da10 @ 0x00c4da10 (SporeApp(V2).c:1336282)
void FUN_00c4da10(int *param_1)
{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  
  FUN_00c46b80(param_1);
  uVar6 = param_1[0x7d];
  uVar3 = 0xa5656e84;
  if (uVar6 < 0x89f8a63b) {
    if (uVar6 == 0x89f8a63a) {
      uVar3 = 0xb40d2187;
    }
    else if (uVar6 < 0x519c1e5e) {
      if (uVar6 == 0x519c1e5d) {
        uVar3 = 0x9ce4639c;
      }
      else if (uVar6 == 0x24baa909) {
        uVar3 = 0xd9c806e4;
      }
      else if (uVar6 == 0x4bf9b404) {
        uVar3 = 0x50fee6bf;
      }
    }
    else if (uVar6 == 0x60678523) {
      uVar3 = 0xb436c0bc;
    }
  }
  else if (uVar6 == 0xd91d5c7b) {
    uVar3 = 0xcf6c2ab4;
  }
  else if (uVar6 == 0xda05d5c1) {
    uVar3 = 0xb7cb9f7a;
  }
  else if (uVar6 == 0xf9f35d90) {
    uVar3 = 0x2b35f523;
  }
  iVar5 = 0x2db6dad3;
  iVar1 = FUN_00b3d300();
  pvVar2 = (void *)FUN_00f67d90(iVar1);
  FUN_00c75cc0(pvVar2,iVar5,uVar3);
  iVar5 = 1;
  uVar3 = 0x1e;
  iVar1 = FUN_01002bd0();
  pvVar2 = (void *)FUN_00bfc5f0(iVar1);
  FUN_00fe5430(pvVar2,uVar3,iVar5);
  iVar1 = 1;
  uVar6 = 0x4a559e78;
  pvVar2 = (void *)FUN_00675250();
  FUN_00676e90(pvVar2,uVar6,iVar1);
  uVar3 = 1;
  cVar4 = '\0';
  pvVar2 = (void *)FUN_01002bd0();
  FUN_01005d80(pvVar2,cVar4,uVar3);
  iVar1 = FUN_00b3d3d0();
  FUN_0103dcc0(iVar1);
  return;
}

// FUN_00c4db00 @ 0x00c4db00 (SporeApp(V2).c:1336347)
int FUN_00c4db00(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)this + 0x204) - *(int *)((int)this + 0x200);
  iVar5 = 0;
  iVar2 = iVar1 >> 2;
  uVar3 = (uint3)(iVar1 >> 10);
  if (0 < iVar2) {
    piVar4 = *(int **)((int)this + 0x200);
    do {
      if (*piVar4 == param_1) {
        return CONCAT31(uVar3,1);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  return (uint)uVar3 << 8;
}

// FUN_00c4db40 @ 0x00c4db40 (SporeApp(V2).c:1336375) [vcall_this]
void FUN_00c4db40(int *param_1)
{
  sys_gui();
  if (param_1[0x7c] != 1) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 1) {
      param_1[0x7c] = 1;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c4db90 @ 0x00c4db90 (SporeApp(V2).c:1336394) [ci_lift, regvars, vcall_this]
void FUN_00c4db90_ghidra(void *this, undefined4 param_1)
{
  char cVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined4 *unaff_retaddr;
  
  FUN_006a12a0(*(int **)((int)this + 0x180),0xf924ed01,param_1,unaff_ESI,unaff_retaddr);
  if (*(int **)((int)this + 0x180) != (int *)0x0) {
    puVar2 = &param_1;
    cVar1 = (**(code **)(**(int **)((int)this + 0x180) + 0x24))((void *)(*(int *)((int)this + 0x180)), 0xf924ed02);
    if ((cVar1 != '\0') && (*(short *)((int)puVar2 + 0x12) == 10)) {
      puVar2 = FUN_0041ea00(puVar2);
      *unaff_retaddr = *puVar2;
    }
  }
  return;
}

// FUN_00c4dbf0 @ 0x00c4dbf0 (SporeApp(V2).c:1336416)
undefined4 * FUN_00c4dbf0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  *param_1 = &PTR_FUN_0146dd50;
  param_1[1] = &PTR_LAB_0146dd3c;
  param_1[0xd] = &PTR_LAB_0146dd2c;
  param_1[0x80] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  return param_1;
}

// FUN_00c4dca0 @ 0x00c4dca0 (SporeApp(V2).c:1336435)
undefined4 * FUN_00c4dca0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x200);
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c4dce0 @ 0x00c4dce0 (SporeApp(V2).c:1336453) [ci_lift]
undefined4 FUN_00c4dce0_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  uVar1 = FUN_00c4ad50(param_1);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  FUN_00c4db90(param_1,param_1 + 0x7d);
  uVar1 = FUN_00c4a0c0(param_1);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}

// FUN_00c4dd10 @ 0x00c4dd10 (SporeApp(V2).c:1336469)
void FUN_00c4dd10(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = param_2;
  uVar5 = param_1;
  if (param_1 < 0x4446534) {
    if ((param_1 != 0x4446533) && (param_1 != 0x4445d43)) goto switchD_00c4dd7a_caseD_f46092c2;
  }
  else {
    switch(param_1) {
    case 0xf46092c1: ;
      iVar3 = *(int *)(param_2 + 0x20);
      iVar1 = *(int *)(param_2 + 0x28);
      if (*(int *)(param_2 + 8) == 0) {
        iVar4 = FUN_01021370();
        iVar4 = XML_GetIdAttributeIndex_08d0e0(iVar4);
        uVar5 = param_1;
        if (iVar1 != iVar4) {
          *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + iVar3;
          goto LAB_00c4dd3a;
        }
      }
      else if ((*(int *)(param_2 + 0x10) == -0x46873b86) || (*(int *)(param_2 + 0x10) == 0x7ecbe6f5)
              ) {
        *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) - iVar3;
      }
    default: ;
switchD_00c4dd7a_caseD_f46092c2: ;
      FUN_00c4a6b0(this,uVar5,iVar2);
      return;
    case 0xf46092d4: ;
      param_1 = *(uint *)(param_2 + 8);
      iVar3 = FUN_00c4db00((void *)((int)this + -0x34),param_1);
      if ((char)iVar3 != '\0') goto switchD_00c4dd7a_caseD_f46092c2;
      push_back_0173a0((void *)((int)this + 0x1cc),&param_1);
      break;
    case 0xf46092d5: ;
    case 0xf46092d8: ;
      break;
    case 0xf46092da: ;
      if (*(int *)(param_2 + 8) < 1) goto switchD_00c4dd7a_caseD_f46092c2;
      *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + *(int *)(param_2 + 8);
      goto LAB_00c4dd3a;
    case 0xf46092db: ;
      iVar3 = FUN_01021080();
      if ((iVar3 != 0) || (iVar3 = FUN_010212a0(), iVar3 == 0))
      goto switchD_00c4dd7a_caseD_f46092c2;
      iVar3 = FUN_010212a0();
      param_1 = XML_GetIdAttributeIndex_08d0e0(iVar3);
      iVar3 = FUN_00c4db00((void *)((int)this + -0x34),param_1);
      if ((char)iVar3 != '\0') goto switchD_00c4dd7a_caseD_f46092c2;
      push_back_0173a0((void *)((int)this + 0x1cc),&param_1);
    }
  }
  *(int *)((int)this + 0x1c8) = *(int *)((int)this + 0x1c8) + 1;
LAB_00c4dd3a: ;
  if (*(uint *)((int)this + 0x1c4) <= *(uint *)((int)this + 0x1c8)) {
    FUN_00c4b760((int *)((int)this + -0x34));
    FUN_00c4a6b0(this,uVar5,iVar2);
    return;
  }
  FUN_00c47d80((int)this + -0x34);
  FUN_00c4a6b0(this,uVar5,iVar2);
  return;
}

// FUN_00c4def0 @ 0x00c4def0 (SporeApp(V2).c:1336543)
undefined4 * FUN_00c4def0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  *(undefined1 *)((int)param_1 + 0x1f5) = 0;
  *param_1 = &PTR_FUN_0146dfc0;
  param_1[1] = &PTR_LAB_0146dfac;
  param_1[0xd] = &PTR_LAB_0146df9c;
  return param_1;
}

// FUN_00c4e050 @ 0x00c4e050 (SporeApp(V2).c:1336558) [vcall_this]
void FUN_00c4e050(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x490d429);
  return;
}

// FUN_00c4e0a0 @ 0x00c4e0a0 (SporeApp(V2).c:1336571) [vcall_this]
void FUN_00c4e0a0(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489766);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x248976a);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x490d429);
  return;
}

// FUN_00c4e180 @ 0x00c4e180 (SporeApp(V2).c:1336584)
undefined4 * FUN_00c4e180(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c47680(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c4e230 @ 0x00c4e230 (SporeApp(V2).c:1336596) [vcall_this]
void FUN_00c4e230(int *param_1)
{
  sys_gui();
  if (param_1[0x7c] != 2) {
    (**(code **)(*param_1 + 0x6c))((void *)(param_1));
    if (param_1[0x7c] != 2) {
      param_1[0x7c] = 2;
      FUN_00c47d80((int)param_1);
    }
    FUN_00c472e0(param_1);
    FUN_00c471c0(param_1);
    return;
  }
  return;
}

// FUN_00c4ec90 @ 0x00c4ec90 (SporeApp(V2).c:1336787) [ci_lift, unknown_ret]
undefined4 FUN_00c4ec90_ghidra(int param_1)
{
  void *this;
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x218);
  if (uVar1 != 0xffffffff) {
    uVar2 = 0;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(this,uVar1,uVar2);
    *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c4ecc0 @ 0x00c4ecc0 (SporeApp(V2).c:1336806)
void FUN_00c4ecc0(int param_1)
{
  void *this;
  uint uVar1;
  uint uVar2;
  
  uVar1 = *(uint *)(param_1 + 0x21c);
  if (uVar1 != 0xffffffff) {
    uVar2 = 0;
    this = (void *)FUN_00b3d3e0();
    FUN_00dd6d10(this,uVar1,uVar2);
    *(undefined4 *)(param_1 + 0x21c) = 0xffffffff;
  }
  return;
}

// FUN_00c4ecf0 @ 0x00c4ecf0 (SporeApp(V2).c:1336825)
void FUN_00c4ecf0(int param_1)
{
  void *this;
  undefined4 uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x218);
  if (uVar2 != 0xffffffff) {
    this = (void *)FUN_00b3d3e0();
    uVar1 = FUN_00dd6b20(this,uVar2);
    if ((char)uVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x218) = 0xffffffff;
    }
  }
  return;
}

// FUN_00c4edd0 @ 0x00c4edd0 (SporeApp(V2).c:1336865) [vcall_this]
void FUN_00c4edd0(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), &DAT_01622184);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x3337cbb);
  return;
}

// FUN_00c4ee30 @ 0x00c4ee30 (SporeApp(V2).c:1336879) [vcall_this]
void FUN_00c4ee30(int *param_1)
{
  FUN_00c44bd0(param_1);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), &DAT_01622184);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x5e37a53);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x2489760);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3029f11);
  (**(code **)(*param_1 + 0x150))((void *)(param_1), 0x3337cbb);
  return;
}

// FUN_00c4eee0 @ 0x00c4eee0 (SporeApp(V2).c:1336905) [ci_lift]
void FUN_00c4eee0_ghidra(int param_1)
{
  int iVar1;
  
  iVar1 = FUN_00c45a10(param_1);
  *(int *)(param_1 + 0x80) = iVar1 * *(int *)(param_1 + 0x204);
  return;
}

// FUN_00c4f030 @ 0x00c4f030 (SporeApp(V2).c:1336971)
undefined4 FUN_00c4f030(int param_1)
{
  return *(undefined4 *)(param_1 + 0x204);
}

// FUN_00c4f040 @ 0x00c4f040 (SporeApp(V2).c:1336979) [vcall_this]
undefined4 FUN_00c4f040(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x422227d);
    return uVar1;
  }
  return 0;
}

// FUN_00c4f060 @ 0x00c4f060 (SporeApp(V2).c:1336993) [regvars, vcall_this]
uint FUN_00c4f060(int param_1)
{
  undefined4 in_EAX;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (*(int *)(param_1 + 0x1f0) != 0x389683f8) {
LAB_00c4f0c7: ;
    return CONCAT31((int3)((uint)in_EAX >> 8),1);
  }
  if ((*(int *)(param_1 + 0x78) == 0x509cc23f) && (*(int **)(param_1 + 0x17c) != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x17c) + 0xc))((void *)(*(int *)(param_1 + 0x17c)), 0x422227d);
    if (piVar1 != (int *)0x0) {
      iVar2 = (**(code **)(*piVar1 + 0xb0))((void *)(piVar1));
      *(int *)(param_1 + 0x16c) = iVar2;
      if (iVar2 != 0) {
        *(undefined4 *)(param_1 + 0x170) = *(undefined4 *)(iVar2 + 0x504);
        *(undefined4 *)(param_1 + 0x174) = *(undefined4 *)(iVar2 + 0x508);
        in_EAX = *(undefined4 *)(iVar2 + 0x50c);
        *(undefined4 *)(param_1 + 0x178) = in_EAX;
        goto LAB_00c4f0c7;
      }
    }
  }
  uVar3 = FUN_00c46790(param_1);
  return uVar3;
}

// FUN_00c4f210 @ 0x00c4f210 (SporeApp(V2).c:1337066)
void FUN_00c4f210(int *param_1)
{
  sys_gui();
  FUN_00c4f160(param_1);
  return;
}

// FUN_00c4f320 @ 0x00c4f320 (SporeApp(V2).c:1337116) [ci_lift, frame, regvars, vcall_this]
void FUN_00c4f320_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_ESI;
  undefined4 unaff_EDI;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  iVar1 = (**(code **)(*param_1 + 0x1b0))((void *)(param_1));
  if (0 < iVar1) {
    if ((int *)param_1[0x60] == (int *)0x0) {
      uVar2 = 0xffffffff;
    }
    else {
      uStack_c = 0;
      uStack_8 = 0;
      uStack_4 = 0;
      FUN_006a1250((int *)param_1[0x60],0x7a2db2dd,&uStack_c,unaff_EDI,unaff_ESI);
      uVar2 = uStack_c;
    }
    FUN_00feff80(param_1[0x5b],iVar1,param_1[0x7f],param_1[0x80],param_1[9],uVar2,param_1 + 0x88);
  }
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00c4f7b0 @ 0x00c4f7b0 (SporeApp(V2).c:1337251)
undefined4 * FUN_00c4f7b0(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0xffffffff;
  param_1[0x86] = 0xffffffff;
  param_1[0x87] = 0xffffffff;
  *param_1 = &PTR_FUN_0146e240;
  param_1[1] = &PTR_LAB_0146e230;
  param_1[0xd] = &PTR_LAB_0146e220;
  param_1[0x7d] = 0;
  param_1[0x7e] = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  param_1[0x83] = 0;
  param_1[0x84] = 0;
  *(undefined1 *)(param_1 + 0x85) = 1;
  param_1[0x88] = 0;
  param_1[0x89] = 0;
  param_1[0x8a] = 0;
  FUN_00d01790(param_1 + 0x88,10);
  return param_1;
}

// FUN_00c50940 @ 0x00c50940 (SporeApp(V2).c:1337913)
void FUN_00c50940(int *param_1)
{
  int iVar1;
  int iVar2;
  
  FUN_00c47a10(param_1);
  iVar1 = FUN_00970b30((int)param_1);
  iVar2 = FUN_01021260();
  if (iVar2 == iVar1) {
    iVar1 = FUN_01021080();
    if (iVar1 == 0) {
      FUN_00c50600(param_1);
      return;
    }
  }
  return;
}

// FUN_00c50a50 @ 0x00c50a50 (SporeApp(V2).c:1337934) [vcall_this]
void FUN_00c50a50(int *param_1)
{
  FUN_00c44b80(param_1);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x248975f);
  (**(code **)(*param_1 + 0x14c))((void *)(param_1), 0x2489760);
  return;
}

// void_3bbfb0 @ 0x00c50ad0 (SporeApp(V2).c:1337945)
void void_3bbfb0(int param_1, int param_2, undefined4 *param_3)
{
  for (; param_2 != param_1; param_2 = param_2 + -0x14) {
    param_3[-5] = *(undefined4 *)(param_2 + -0x14);
    param_3[-4] = *(undefined4 *)(param_2 + -0x10);
    param_3[-3] = *(undefined4 *)(param_2 + -0xc);
    param_3[-2] = *(undefined4 *)(param_2 + -8);
    param_3[-1] = *(undefined4 *)(param_2 + -4);
    param_3 = param_3 + -5;
  }
  return;
}

// FUN_00c50b10 @ 0x00c50b10 (SporeApp(V2).c:1337961) [ci_lift, vcall_this]
int * FUN_00c50b10_ghidra(int *param_1, uint *param_2)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1), param_2 + 3);
  FUN_0093ac80(piVar1);
  piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
  FUN_0093a780(piVar1,param_2 + 4,1,0);
  uVar2 = (**(code **)(*param_1 + 0x3c))((void *)(param_1));
  if (0x21000d < uVar2) {
    piVar1 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    piVar1 = (int *)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_0093a780(piVar1,param_2,3,0);
  }
  return param_1;
}

// FUN_00c50ba0 @ 0x00c50ba0 (SporeApp(V2).c:1337984) [vcall_this]
int * FUN_00c50ba0(int *param_1, uint *param_2)
{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  int *piVar4;
  
  piVar2 = param_1;
  piVar4 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  puVar3 = param_2;
  uVar1 = param_2[3];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),(char)uVar1 != '\0');
  FUN_0093a9a0(piVar4,&param_1,1);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  param_1 = (int *)puVar3[4];
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,(uint *)&param_1,1,0);
  piVar4 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  piVar4 = (int *)(**(code **)(*piVar4 + 0x18))((void *)(piVar4));
  FUN_0093aa70(piVar4,puVar3,3,0);
  return piVar2;
}

// FUN_00c50d20 @ 0x00c50d20 (SporeApp(V2).c:1338074) [vcall_this]
float * FUN_00c50d20(void *this, int param_1)
{
  int iVar1;
  float *pfVar2;
  float *pfVar3;
  int iVar4;
  
  pfVar2 = (float *)(**(code **)(*(int *)(param_1 + 0x120) + 0x2c))((void *)(param_1 + 0x120));
  iVar1 = (*(int *)((int)this + 0x218) - *(int *)((int)this + 0x214)) / 0x14;
  iVar4 = 0;
  if (0 < iVar1) {
    pfVar3 = *(float **)((int)this + 0x214);
    do {
      if ((*pfVar3 - *pfVar2) * (*pfVar3 - *pfVar2) +
          (pfVar3[2] - pfVar2[2]) * (pfVar3[2] - pfVar2[2]) +
          (pfVar3[1] - pfVar2[1]) * (pfVar3[1] - pfVar2[1]) < 100.0) {
        return pfVar3;
      }
      iVar4 = iVar4 + 1;
      pfVar3 = pfVar3 + 5;
    } while (iVar4 < iVar1);
  }
  return (float *)0x0;
}

// FUN_00c50e00 @ 0x00c50e00 (SporeApp(V2).c:1338102) [vcall_this]
void FUN_00c50e00(int *param_1, int *param_2)
{
  int iVar1;
  int iVar2;
  uint *puVar3;
  int *piVar4;
  int *piVar5;
  uint *puVar6;
  
  piVar4 = param_2;
  iVar1 = param_2[1];
  iVar2 = *param_2;
  piVar5 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = (int *)((iVar1 - iVar2) / 0x14);
  piVar5 = (int *)(**(code **)(*piVar5 + 0x18))((void *)(piVar5));
  FUN_0093aa70(piVar5,(uint *)&param_2,1,0);
  puVar3 = (uint *)piVar4[1];
  for (puVar6 = (uint *)*piVar4; puVar6 != puVar3; puVar6 = puVar6 + 5) {
    FUN_00c50ba0(param_1,puVar6);
  }
                    // WARNING: Could not recover jumptable at 0x00c50e6d. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c50e70 @ 0x00c50e70 (SporeApp(V2).c:1338131) [ci_lift, unknown_ret]
undefined4 FUN_00c50e70_ghidra(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  for (; param_1 != param_2; param_1 = param_1 + 5) {
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = *param_1;
      param_3[1] = param_1[1];
      param_3[2] = param_1[2];
      *(undefined1 *)(param_3 + 3) = *(undefined1 *)(param_1 + 3);
      param_3[4] = param_1[4];
    }
    param_3 = param_3 + 5;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c50f50 @ 0x00c50f50 (SporeApp(V2).c:1338149)
undefined4 * FUN_00c50f50(undefined4 *param_1)
{
  FUN_00c48e90(param_1);
  param_1[0x7c] = 0;
  *(undefined1 *)(param_1 + 0x7d) = 0;
  param_1[0x81] = 0;
  param_1[0x82] = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  *param_1 = &PTR_FUN_0146e4d0;
  param_1[1] = &PTR_LAB_0146f698;
  param_1[0xd] = &PTR_LAB_0146e4bc;
  param_1[0x7e] = 0;
  param_1[0x7f] = 0;
  param_1[0x80] = 0;
  param_1[0x85] = 0;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  return param_1;
}

// FUN_00c51240 @ 0x00c51240 (SporeApp(V2).c:1338264)
void FUN_00c51240(void *this, uint param_1)
{
  int iVar1;
  undefined4 *puVar2;
  
  if ((uint)((*(int *)((int)this + 8) - *(int *)this) / 0x14) < param_1) {
    if (param_1 == 0) {
      puVar2 = (undefined4 *)0x0;
    }
    else {
      puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 0x14,"Simulator",0);
    }
    FUN_00c50e70(*(undefined4 **)this,*(undefined4 **)((int)this + 4),puVar2);
    iVar1 = *(int *)this;
    if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)this;
    *(undefined4 **)this = puVar2;
    *(undefined4 **)((int)this + 4) = puVar2 + ((*(int *)((int)this + 4) - iVar1) / 0x14) * 5;
    *(undefined4 **)((int)this + 8) = puVar2 + param_1 * 5;
  }
  return;
}
