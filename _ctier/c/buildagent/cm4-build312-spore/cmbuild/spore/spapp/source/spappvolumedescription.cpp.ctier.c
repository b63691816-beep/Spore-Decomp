/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007ee540 @ 0x007ee540 (SporeApp(V2).c:603236) [ci_lift, unknown_ret]
undefined4 FUN_007ee540_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  
  param_1[1] = 0;
  *param_1 = &PTR_FUN_01453938;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0x3e800000;
  param_1[6] = 0x3f800000;
  param_1[7] = 0x3f800000;
  param_1[8] = 0x3f800000;
  param_1[9] = 0x3f800000;
  param_1[10] = 0x554771e5;
  param_1[0xb] = 0;
  uVar2 = 0;
  puVar1 = param_1 + 0xd;
  do {
    if ((uVar2 & 1) == 0) {
      uVar3 = 0xbf800000;
    }
    else {
      uVar3 = 0x3f800000;
    }
    puVar1[-1] = uVar3;
    if ((uVar2 & 2) == 0) {
      uVar3 = 0xbf800000;
    }
    else {
      uVar3 = 0x3f800000;
    }
    *puVar1 = uVar3;
    if ((uVar2 & 4) == 0) {
      uVar3 = 0xbf800000;
    }
    else {
      uVar3 = 0x3f800000;
    }
    puVar1[1] = uVar3;
    if ((uVar2 & 1) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x3f800000;
    }
    puVar1[2] = uVar3;
    if ((uVar2 & 2) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x3f800000;
    }
    puVar1[3] = uVar3;
    if ((uVar2 & 4) == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = 0x3f800000;
    }
    puVar1[4] = uVar3;
    uVar2 = uVar2 + 1;
    puVar1 = puVar1 + 6;
  } while ((int)uVar2 < 8);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007ee630 @ 0x007ee630 (SporeApp(V2).c:603308) [vcall_this]
int FUN_007ee630(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xf0,"Swarm",0);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = 0;
  }
  else {
    iVar2 = FUN_007ee540(puVar1);
  }
  (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar2 + 8,0xc);
  FUN_0093a780(param_1,(uint *)(iVar2 + 0x14),1,0);
  FUN_0093a800(param_1,(uint *)(iVar2 + 0x28),1,0);
  iVar4 = iVar2 + 0x3c;
  iVar3 = 8;
  do {
    (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar4 + -0xc,0xc);
    (**(code **)(*param_1 + 0x30))((void *)(param_1), iVar4,0xc);
    iVar4 = iVar4 + 0x18;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return iVar2;
}

// FUN_007eed10 @ 0x007eed10 (SporeApp(V2).c:603503) [ci_lift, frame, regvars, vcall_this]
void FUN_007eed10_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x40);
  float *pfVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 unaff_EDI;
  float10 fVar8;
  float10 fVar9;
  float fVar10;
  int unaff_retaddr;
  float fVar11;
#define local_40 GHIDRA_FARR(int, [4], 0x40)
#define local_30 GHIDRA_FARR(int, [4], 0x30)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  puVar4 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,(int *)&param_1,2,8);
  uVar5 = EA_ArgScript_ParseEnum((char *)*puVar4,&PTR_s_corner_015403a4);
  switch(uVar5) {
  case 0: ;
    if ((int)param_1 < 5) {
      EA_ArgScript_cError_cError(local_40,"Wrong number of arguments.");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_40,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    uVar6 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), puVar4[1]);
    uVar7 = uVar6;
    if (8 < (int)uVar6) {
      uVar7 = (uint)((uVar6 & 1) != 0);
      if (((int)uVar6 / 10 & 1U) != 0) {
        uVar7 = uVar7 | 2;
      }
      if (99 < (int)uVar6) {
        uVar7 = uVar7 | 4;
      }
    }
    fVar11 = (float)puVar4[4];
    (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)));
    fVar10 = (float)puVar4[3];
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)));
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[2]);
    iVar2 = *(int *)((int)this + 0xc);
    iVar3 = uVar7 * 0x18;
    *(float *)(iVar2 + 0x38 + iVar3) = (float)fVar8;
    iVar2 = iVar2 + 0x38 + iVar3;
    *(undefined4 *)(iVar2 + 4) = unaff_EDI;
    *(float *)(iVar2 + 8) = (float)fVar9;
    if (7 < iStack_c) {
      (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[7]);
      (**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[6]);
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[5]);
      pfVar1 = (float *)(*(int *)((int)this + 0xc) + 0x44 + iVar3);
      *pfVar1 = (float)fVar9;
      pfVar1[1] = fVar11;
      pfVar1[2] = fVar10;
      return;
    }
    break;
  case 1: ;
    if ((int)param_1 < 2) {
      EA_ArgScript_cError_cError(local_30,"Wrong number of arguments.");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_30,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[1]);
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0x40) = (float)fVar9;
    *(float *)(iVar2 + 0x58) = (float)fVar9;
    *(float *)(iVar2 + 0x70) = (float)fVar9;
    *(float *)(iVar2 + 0x88) = (float)fVar9;
    if (2 < unaff_retaddr) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[2]);
      iVar2 = *(int *)((int)this + 0xc);
      *(float *)(iVar2 + 0x4c) = (float)fVar9;
      *(float *)(iVar2 + 100) = (float)fVar9;
      *(float *)(iVar2 + 0x7c) = (float)fVar9;
      *(float *)(iVar2 + 0x94) = (float)fVar9;
      return;
    }
    break;
  case 2: ;
    if ((int)param_1 < 2) {
      EA_ArgScript_cError_cError(local_20,"Wrong number of arguments.");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_20,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[1]);
    iVar2 = *(int *)((int)this + 0xc);
    *(float *)(iVar2 + 0xa0) = (float)fVar9;
    *(float *)(iVar2 + 0xb8) = (float)fVar9;
    *(float *)(iVar2 + 0xd0) = (float)fVar9;
    *(float *)(iVar2 + 0xe8) = (float)fVar9;
    if (2 < unaff_retaddr) {
      fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[2]);
      iVar2 = *(int *)((int)this + 0xc);
      *(float *)(iVar2 + 0xac) = (float)fVar9;
      *(float *)(iVar2 + 0xc4) = (float)fVar9;
      *(float *)(iVar2 + 0xdc) = (float)fVar9;
      *(float *)(iVar2 + 0xf4) = (float)fVar9;
      return;
    }
    break;
  case 3: ;
    if ((int)param_1 < 2) {
      EA_ArgScript_cError_cError(&local_10,"Wrong number of arguments.");
                    // WARNING: Subroutine does not return
      _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
    }
    fVar9 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar4[1]);
    fVar9 = fVar9 * (float10)0.5;
    iVar2 = *(int *)((int)this + 0xc);
    fVar11 = (float)fVar9;
    fVar10 = -fVar11;
    *(float *)(iVar2 + 0x38) = fVar10;
    *(float *)(iVar2 + 0x3c) = fVar10;
    *(float *)(iVar2 + 0x50) = (float)fVar9;
    *(float *)(iVar2 + 0x54) = fVar10;
    *(float *)(iVar2 + 0x68) = fVar10;
    *(float *)(iVar2 + 0x6c) = (float)fVar9;
    *(float *)(iVar2 + 0x80) = (float)fVar9;
    *(float *)(iVar2 + 0x84) = (float)fVar9;
    *(float *)(iVar2 + 0x98) = fVar10;
    *(float *)(iVar2 + 0x9c) = fVar10;
    *(float *)(iVar2 + 0xb0) = fVar11;
    *(float *)(iVar2 + 0xb4) = fVar10;
    *(float *)(iVar2 + 200) = fVar10;
    *(float *)(iVar2 + 0xcc) = fVar11;
    *(float *)(iVar2 + 0xe0) = fVar11;
    *(float *)(iVar2 + 0xe4) = fVar11;
  }
  return;
}
#undef local_40
#undef local_30
#undef local_20
#undef local_10
#undef iStack_c

// FUN_007ef120 @ 0x007ef120 (SporeApp(V2).c:603644) [code_label, regvars, vcall_this]
void FUN_007ef120(undefined4 param_1, int *param_2)
{
  extern uint LAB_01217304();
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01217304;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x140,"ArgScript/VolumeEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    FUN_0083cdd0(puVar1);
    *puVar1 = &PTR_LAB_01414744;
    puVar1[0xe] = 0x2cf2626;
    FUN_007ee540(puVar1 + 0x10);
    puVar1[0x4c] = &_Src_01667bac;
    puVar1[0x4d] = &_Src_01667bac;
    puVar1[0x4e] = &DAT_01667bad;
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_s_volume_0154038c;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_volume_0154038c,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupVolume",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_0141472c;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))((void *)(local_4), PTR_s_volume_0154038c,puVar1);
  ExceptionList = puVar2;
  return;
}
