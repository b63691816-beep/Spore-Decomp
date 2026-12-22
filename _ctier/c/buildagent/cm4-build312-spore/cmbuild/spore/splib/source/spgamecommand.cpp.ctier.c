/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_006895b0 @ 0x006895b0 (SporeApp(V2).c:358239)
undefined4 FUN_006895b0(void)
{
  return DAT_015ff660;
}

// FUN_006896a0 @ 0x006896a0 (SporeApp(V2).c:358259) [regvars, vcall_this]
undefined4 FUN_006896a0(void *this, int *param_1, int param_2)
{
  short *in_EAX;
  
  for (; (((param_2 != 0 && (*param_1 != 0)) &&
          (in_EAX = (short *)param_1[1], in_EAX != (short *)0x0)) && (*in_EAX != 0));
      param_1 = param_1 + 3) {
    in_EAX = (short *)(**(code **)(*(int *)this + 0x1c))((void *)(this), *param_1,in_EAX,param_1[2]);
    param_2 = param_2 + -1;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// SP_cCommandServer_UnregisterCommands @ 0x006896f0 (SporeApp(V2).c:358275) [regvars, vcall_this]
undefined4 SP_cCommandServer_UnregisterCommands(void *this, int *param_1, int param_2)
{
  undefined4 in_EAX;
  
  for (; param_2 != 0; param_2 = param_2 + -1) {
    in_EAX = 0;
    if (*param_1 == 0) break;
    in_EAX = (**(code **)(*(int *)this + 0x28))((void *)(this), *param_1);
    param_1 = param_1 + 3;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_00689750 @ 0x00689750 (SporeApp(V2).c:358291) [code_label, frame, regvars, vcall_this]
#undef DAT_015ff660
#define DAT_015ff660 (*(int * *)GIMG(0x15ff660))
undefined4 FUN_00689750(void *this, undefined4 param_1, void *param_2)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_0120c8b8();
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  int *piVar4;
  void *pvVar5;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = DAT_015ff660;
  puStack_8 = &LAB_0120c8b8;
  pvStack_c = ExceptionList;
  local_10 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  if ((DAT_015ff660 != (int *)0x0) &&
     (ExceptionList = &pvStack_c,
     cVar2 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,&param_1,&local_10), cVar2 != '\0')) {
    piVar4 = local_10;
    pvVar5 = param_2;
    uVar3 = (**(code **)(*piVar1 + 0x54))((void *)(piVar1), param_1);
    local_10 = (int *)0xffffffff;
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    ExceptionList = pvVar5;
    return uVar3;
  }
  local_4 = 0xffffffff;
  if (local_10 != (int *)0x0) {
    (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  ExceptionList = pvStack_c;
  return 2;
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef DAT_015ff660
#define DAT_015ff660 (*(undefined4 *)GIMG(0x15ff660))

// FUN_00689c50 @ 0x00689c50 (SporeApp(V2).c:358443) [vcall_this]
void FUN_00689c50(void *this, undefined4 param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  if (*(int *)((int)this + 0x20) != 0) {
    piVar2 = eastl_RBTreeDecrement((undefined4 *)((int)this + 0x10));
    iVar1 = piVar2[4] + 1;
  }
  (**(code **)(*(int *)this + 0x20))((void *)(this), iVar1,param_1);
  return;
}

// FUN_00689c80 @ 0x00689c80 (SporeApp(V2).c:358460) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00689c80_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0120d658();
  undefined4 stack0x00000004;
  undefined4 stack0xffffffd8;
#define local_20 GHIDRA_FARR(undefined1, [8], 0x20)
#define bStack_18 GHIDRA_FVAR(byte, 0x18)
#define pvStack_14 GHIDRA_FVAR(void *, 0x14)
#define local_10 GHIDRA_FVAR(undefined2, 0x10)
#define local_e GHIDRA_FVAR(undefined2, 0xe)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0120d658;
  pvStack_c = ExceptionList;
  local_e = 0;
  local_10 = 0;
  ExceptionList = &pvStack_c;
  FUN_00422eb0(local_20,(undefined4 *)&stack0x00000004);
  local_4 = 0;
  (**(code **)(*param_1 + 0x20))((void *)(param_1), 0x2b999d2b);
  pvStack_c = (void *)0xffffffff;
  if ((bStack_18 & 4) != 0) {
    FUN_0093db80(&stack0xffffffd8,'\0');
  }
  ExceptionList = pvStack_14;
  return;
}
#undef local_20
#undef bStack_18
#undef pvStack_14
#undef local_10
#undef local_e
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_00689dc0 @ 0x00689dc0 (SporeApp(V2).c:358534) [regvars, vcall_this]
undefined4 FUN_00689dc0(void *this, undefined4 *param_1, undefined4 param_2, int *param_3)
{
  int *in_EAX;
  undefined4 uVar1;
  int *piVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    piVar2 = *(int **)((int)this + 0xc);
    while (piVar2 != (int *)((int)this + 8)) {
      FUN_00689dc0(this,piVar2 + 5,param_2,param_3);
      piVar2 = eastl_RBTreeIncrement(piVar2);
      in_EAX = piVar2;
    }
  }
  else {
    if (param_3 != (int *)0x0) {
      if ((char)param_2 != '\0') {
        uVar1 = (**(code **)(*param_3 + 0x18))((void *)(param_3), *param_1,param_1 + 1,param_1 + 5);
        return CONCAT31((int3)((uint)uVar1 >> 8),1);
      }
      uVar1 = (**(code **)(*param_3 + 0x1c))((void *)(param_3), *param_1,param_1 + 1,param_1 + 5);
      return CONCAT31((int3)((uint)uVar1 >> 8),1);
    }
    piVar2 = *(int **)((int)this + 0x34);
    if (piVar2 != (int *)((int)this + 0x30)) {
      do {
        FUN_00689dc0(this,param_1,param_2,(int *)piVar2[4]);
        piVar2 = eastl_RBTreeIncrement(piVar2);
      } while (piVar2 != (int *)((int)this + 0x30));
      return CONCAT31((int3)((uint)piVar2 >> 8),1);
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0068a320 @ 0x0068a320 (SporeApp(V2).c:358829) [reloc_const_scaled]
void FUN_0068a320(undefined4 *param_1, undefined4 *param_2)
{
  short *psVar1;
  short *psVar2;
  short *psVar3;
  
  if (param_2 != param_1) {
    FUN_00423650(param_2,(void *)*param_1,(undefined2 *)param_1[1]);
  }
  psVar2 = (short *)param_1[1];
  psVar3 = (short *)*param_1;
  if (((int)psVar2 - (int)psVar3 >> 1 != 0) && (psVar1 = psVar3, psVar3 != psVar2)) {
    do {
      if (*psVar1 == 1) break;
      psVar1 = psVar1 + 1;
    } while (psVar1 != psVar2);
    if ((psVar1 != psVar2) && ((int)psVar1 - (int)psVar3 >> 1 == 0)) {
      psVar1 = psVar3;
      if (psVar3 == psVar2) {
        return;
      }
      do {
        if (*psVar1 == 9) break;
        psVar1 = psVar1 + 1;
      } while (psVar1 != psVar2);
      if (psVar1 == psVar2) {
        return;
      }
      if ((int)psVar1 - (int)psVar3 >> 1 == -1) {
        return;
      }
    }
  }
  psVar2 = (short *)&DAT_01403308;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  FUN_005f7da0(param_2,(void *)*param_2,&DAT_01403308,
               (uint)(&DAT_01403308 + ((int)(psVar3 + -(int)(((uint)GIMG(0x1403308) - 0x2u) / 2u)) >> 1) * 2));
  psVar2 = (short *)&DAT_01403308;
  do {
    psVar3 = psVar2;
    psVar2 = psVar3 + 1;
  } while (*psVar2 != 0);
  FUN_00429580(param_2,(undefined2 *)&DAT_01403308,
               (undefined2 *)(&DAT_01403308 + ((int)(psVar3 + -(int)(((uint)GIMG(0x1403308) - 0x2u) / 2u)) >> 1) * 2));
  return;
}

// FUN_0068a720 @ 0x0068a720 (SporeApp(V2).c:359046) [code_label, regvars]
void FUN_0068a720(undefined4 *param_1)
{
  extern uint LAB_0120ca1e();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ca1e;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_01403310;
  param_1[1] = &PTR_LAB_0140330c;
  local_4 = 2;
  if ((*(byte *)(param_1 + 0xe) & 4) != 0) {
    FUN_0093db80(param_1 + 10,'\0');
  }
  local_4 = CONCAT31(GHIDRA_PART(uint3, local_4, 1),1);
  FUN_0068a0f0((undefined4 *)param_1[6]);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = local_c;
  return;
}

// FUN_0068a8d0 @ 0x0068a8d0 (SporeApp(V2).c:359072) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0068a8d0_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120ca6e();
  int iVar1;
  void *pvStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_0120ca6e;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01403354;
  param_1[1] = &PTR_LAB_01403350;
  local_4 = 2;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  FUN_0084aad0((int *)param_1[3],(int *)param_1[4]);
  iVar1 = param_1[3];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0068aae0 @ 0x0068aae0 (SporeApp(V2).c:359102) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0068aae0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_012142b8();
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_14 GHIDRA_FARR(uint, [2], 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  piVar2 = (int *)sym_1_find_5c3d00((void *)((int)this + 0x2c),(int *)local_14,(uint *)&param_1);
  if (*piVar2 == (int)this + 0x30) {
    local_14[0] = local_14[0] & 0xffffff00;
    piVar2 = (int *)FUN_0068a140((void *)((int)this + 0x2c),local_14,(uint *)&param_1);
    if (*(int *)((int)this + 0x18) != 0) {
      piVar3 = *(int **)((int)this + 0xc);
      while (piVar3 != (int *)((int)this + 8)) {
        FUN_00689dc0(this,piVar3 + 5,1,piVar1);
        piVar3 = eastl_RBTreeIncrement(piVar3);
        piVar2 = piVar3;
      }
    }
  }
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar2 >> 8),1);
}
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0068abb0 @ 0x0068abb0 (SporeApp(V2).c:359146) [ci_lift, code_label, frame, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_0068abb0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_012142b8();
  int *piVar1;
  int *piVar2;
  int *piVar3;
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  piVar1 = param_1;
  local_4 = 0xffffffff;
  puStack_8 = &LAB_012142b8;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_10 = this;
  if (param_1 != (int *)0x0) {
    ExceptionList = &pvStack_c;
    (**(code **)*param_1)((void *)(param_1));
  }
  local_4 = 0;
  sym_1_find_5c3d00((void *)((int)this + 0x2c),(int *)&local_10,(uint *)&param_1);
  piVar2 = local_10;
  piVar3 = (int *)((int)this + 0x30);
  if (local_10 != piVar3) {
    *(int *)((int)this + 0x40) = *(int *)((int)this + 0x40) + -1;
    eastl_RBTreeIncrement(local_10);
    RBTreeErase(piVar2,(int *)((int)this + 0x30));
    if ((int *)piVar2[4] != (int *)0x0) {
      (**(code **)(*(int *)piVar2[4] + 4))();
    }
    piVar3 = (int *)FUN_00f47380((int)piVar2);
  }
  local_4 = 0xffffffff;
  if (piVar1 != (int *)0x0) {
    piVar3 = (int *)(**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)piVar3 >> 8),1);
}
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_0068ac60 @ 0x0068ac60 (SporeApp(V2).c:359190) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_0068ac60_ghidra(int *param_1, undefined4 *param_2, int param_3)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_012152f8();
  undefined4 uVar1;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_14 GHIDRA_FVAR(undefined2 *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_012152f8;
  local_c = ExceptionList;
  local_1c = &_Src_01667bac;
  local_18 = &_Src_01667bac;
  local_14 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0041e050(&local_1c,*param_2);
  if (local_1c != local_18) {
    uVar1 = (**(code **)(*param_1 + 0x50))((void *)(param_1), &local_1c);
    if ((2 < (int)((int)local_1c - param_3 & 0xfffffffeU)) && (param_3 != 0)) {
      FUN_00f47380(param_3);
    }
    ExceptionList = local_14;
    return uVar1;
  }
  if ((2 < (int)((int)local_14 - (int)local_1c & 0xfffffffeU)) && (local_1c != (undefined *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  ExceptionList = local_c;
  return 2;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_0068b370 @ 0x0068b370 (SporeApp(V2).c:359328) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_015ff8dc
#define _DAT_015ff8dc (*(undefined4 *)GIMG(0x15ff8dc))
undefined4 FUN_0068b370_ghidra(void *this, int *param_1, void *param_2)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0120cad0();
  extern uint LAB_013beb80();
  uint uVar1;
  void *_Src;
  size_t _Size;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined *_Dst;
  void *unaff_EBX;
  int iVar4;
  undefined2 *puVar5;
  undefined2 *puVar6;
  int *unaff_retaddr;
#define puStack_44 GHIDRA_FVAR(undefined2 *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined2 *, 0x38)
#define puStack_34 GHIDRA_FVAR(undefined *, 0x34)
#define puStack_30 GHIDRA_FVAR(undefined2 *, 0x30)
#define puStack_2c GHIDRA_FVAR(undefined2 *, 0x2c)
#define apuStack_24 GHIDRA_FARR(undefined4 *, [4], 0x24)
#define uStack_14 GHIDRA_FVAR(ushort, 0x14)
#define sStack_12 GHIDRA_FVAR(short, 0x12)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_0120cad0;
  pvStack_c = ExceptionList;
  puVar6 = (undefined2 *)&_Src_01667bac;
  local_40 = (undefined2 *)&_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bae;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_00429520(param_2,0);
  puVar2 = (undefined2 *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
  puVar5 = &DAT_01667bae;
  puStack_44 = puVar2;
  if (puVar2 != (undefined2 *)0xffffffff) {
    do {
      puVar3 = (undefined4 *)(**(code **)(*param_1 + 0x18))((void *)(param_1), puVar2);
      sStack_12 = 0x13;
      GHIDRA_PART(uchar, puStack_8, 0) = 1;
      uStack_14 = 0xb;
      FUN_00542b80(apuStack_24,puVar3);
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
      if ((sStack_12 == 0x13) || (sStack_12 == 0x10)) {
        puVar3 = apuStack_24[0];
        if ((uStack_14 & 0x30) == 0) {
          puVar3 = (undefined4 *)(-(uint)(sStack_12 != 0) & (uint)apuStack_24);
        }
      }
      else {
        if ((_DAT_015ff8dc & 1) == 0) {
          _DAT_015ff8dc = _DAT_015ff8dc | 1;
          DAT_015ff8cc = &_Src_01667bac;
          DAT_015ff8d0 = &_Src_01667bac;
          DAT_015ff8d4 = &DAT_01667bae;
          _atexit((_func_4879 *)&LAB_013beb80);
        }
        puVar3 = &DAT_015ff8cc;
      }
      _Src = (void *)*puVar3;
      iVar4 = puVar3[1] - (int)_Src >> 1;
      uVar1 = iVar4 + 1;
      if (uVar1 < 2) {
        _Dst = &_Src_01667bac;
        puVar2 = &DAT_01667bae;
      }
      else {
        uVar1 = uVar1 * 2;
        _Dst = (undefined *)DoAllocateBuckets_e68c90(uVar1,&DAT_013ebc58,0);
        puVar2 = (undefined2 *)(_Dst + uVar1);
      }
      _Size = iVar4 * 2;
      puStack_34 = _Dst;
      puStack_2c = puVar2;
      memcpy(_Dst,_Src,_Size);
      puStack_30 = (undefined2 *)(_Dst + _Size);
      *puStack_30 = 0;
      GHIDRA_PART(uchar, puStack_8, 0) = 3;
      FUN_00423650(&puStack_44,_Dst,puStack_30);
      puStack_8 = (undefined1 *)CONCAT31(GHIDRA_PART(uint3, puStack_8, 1),2);
      if ((2 < (int)((int)puVar2 - (int)_Dst & 0xfffffffeU)) && (_Dst != (undefined *)0x0)) {
        FUN_00f47380((int)_Dst);
      }
      FUN_0068a320(&puStack_44,&puStack_44);
      if (unaff_EBX != this) {
        FUN_004f6510(param_1,0x20);
      }
      puVar6 = puStack_44;
      FUN_00429580(param_1,puStack_44,local_40);
      puStack_8 = (undefined1 *)((uint)puStack_8 & 0xffffff00);
      if ((uStack_14 & 4) != 0) {
        FUN_0093db80(apuStack_24,'\0');
      }
      puVar2 = (undefined2 *)(**(code **)(*unaff_retaddr + 0x3c))((void *)(unaff_retaddr), unaff_EBX);
    } while (puVar2 != (undefined2 *)0xffffffff);
    puVar2 = (undefined2 *)0xffffffff;
    puVar5 = local_38;
  }
  if ((2 < (int)((int)puVar5 - (int)puVar6 & 0xfffffffeU)) && (puVar6 != (undefined2 *)0x0)) {
    puVar2 = (undefined2 *)FUN_00f47380((int)puVar6);
  }
  ExceptionList = pvStack_c;
  return CONCAT31((int3)((uint)puVar2 >> 8),1);
}
#undef puStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef puStack_34
#undef puStack_30
#undef puStack_2c
#undef apuStack_24
#undef uStack_14
#undef sStack_12
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef _DAT_015ff8dc

// FUN_0068bc50 @ 0x0068bc50 (SporeApp(V2).c:359782) [ci_lift, code_label, regvars, vcall_unknown_this]
void FUN_0068bc50_ghidra(undefined4 *param_1)
{
  extern uint LAB_0120cb84();
  void *pvStack_c;
  undefined1 *puStack_8;
  int local_4;
  
  puStack_8 = &LAB_0120cb84;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_01403410;
  local_4 = 4;
  FUN_00eb6280((undefined4 *)param_1[0xe]);
  GHIDRA_PART(uchar, local_4, 0) = 3;
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 2;
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 4))();
  }
  GHIDRA_PART(uchar, local_4, 0) = 1;
  if ((int *)param_1[8] != (int *)0x0) {
    (**(code **)(*(int *)param_1[8] + 4))();
  }
  local_4 = (uint)GHIDRA_PART(uint3, local_4, 1) << 8;
  FUN_0068b9d0((undefined4 *)param_1[4]);
  *param_1 = &PTR_purecall_013eb938;
  ExceptionList = pvStack_c;
  return;
}

// FUN_0068bcf0 @ 0x0068bcf0 (SporeApp(V2).c:359816) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_0068bcf0_ghidra(int *param_1)
{
  int *piVar1;
  
  FUN_0068b9d0((undefined4 *)param_1[4]);
  piVar1 = param_1 + 2;
  *piVar1 = (int)piVar1;
  param_1[3] = (int)piVar1;
  param_1[4] = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  param_1[6] = 0;
  (**(code **)(*param_1 + 0x4c))((void *)(param_1), 0);
  if ((int *)param_1[9] != (int *)0x0) {
    (**(code **)(*(int *)param_1[9] + 0x14))();
    piVar1 = (int *)param_1[9];
    if (piVar1 != (int *)0x0) {
      param_1[9] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 0x14))();
    piVar1 = (int *)param_1[10];
    if (piVar1 != (int *)0x0) {
      param_1[10] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  for (piVar1 = (int *)param_1[0xd]; piVar1 != param_1 + 0xc; piVar1 = eastl_RBTreeIncrement(piVar1)) {
  }
  FUN_00eb6280((undefined4 *)param_1[0xe]);
  piVar1 = param_1 + 0xc;
  param_1[0xd] = (int)piVar1;
  param_1[0xe] = 0;
  *(undefined1 *)(param_1 + 0xf) = 0;
  param_1[0x10] = 0;
  *piVar1 = (int)piVar1;
  return CONCAT31((int3)((uint)piVar1 >> 8),1);
}
