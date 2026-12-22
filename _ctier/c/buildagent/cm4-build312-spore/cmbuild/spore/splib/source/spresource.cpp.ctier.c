/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"
void ghidra_log(const char *fmt, ...);

// FUN_006abe20 @ 0x006abe20 (SporeApp(V2).c:383622)
uint FUN_006abe20(void *this, int param_1)
{
  if ((param_1 != 0x355d6f5) && (param_1 != 0x2269ed1)) {
    this = (void *)((uint)this & (param_1 != -0x11c0ae92) - 1);
  }
  return (uint)this;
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
