/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007ee480 @ 0x007ee480 (SporeApp(V2).c:603214) [ci_lift, regvars, stackref, vcall_this]
void FUN_007ee480_ghidra(int param_1, int *param_2)
{
  undefined4 stack0x00000000;
  undefined4 stack0xfffffff0;
  int iVar1;
  int iVar2;
  
  (**(code **)(*param_2 + 0x38))((void *)(param_2), param_1 + 8,0xc);
  FUN_0093aa70(param_2,(uint *)&stack0x00000000,1,0);
  FUN_0093ab10(param_2,(uint *)&stack0xfffffff0,1,0);
  iVar2 = param_1 + 0x3c;
  iVar1 = 8;
  do {
    (**(code **)(*param_2 + 0x38))((void *)(param_2), iVar2 + -0xc,0xc);
    (**(code **)(*param_2 + 0x38))((void *)(param_2), iVar2,0xc);
    iVar2 = iVar2 + 0x18;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  return;
}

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

// FUN_007ee700 @ 0x007ee700 (SporeApp(V2).c:603339) [ci_lift, vcall_unknown_this]
void FUN_007ee700_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(iVar1 + 0x98))(*puVar2);
  *(float *)(*(int *)((int)this + 0xc) + 0x2c) = (float)fVar3;
  return;
}

// FUN_007ee730 @ 0x007ee730 (SporeApp(V2).c:603355) [ci_lift, frame, vcall_unknown_this]
void FUN_007ee730_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  undefined4 *puVar2;
#define local_c GHIDRA_FARR(undefined1, [12], 0xc)
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  puVar2 = (undefined4 *)(**(code **)(iVar1 + 0xb0))(local_c,*puVar2);
  iVar1 = *(int *)((int)this + 0xc);
  *(undefined4 *)(iVar1 + 0x20) = *puVar2;
  *(undefined4 *)(iVar1 + 0x24) = puVar2[1];
  *(undefined4 *)(iVar1 + 0x28) = puVar2[2];
  return;
}
#undef local_c

// VolumeCmd_SliceSpacing @ 0x007ee780 (SporeApp(V2).c:603374) [ci_lift, vcall_unknown_this]
void FUN_007ee780_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  float10 fVar3;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar3 = (float10)(**(code **)(iVar1 + 0x98))(*puVar2);
  *(float *)(*(int *)((int)this + 0xc) + 0x1c) = (float)fVar3;
  return;
}

// FUN_007ee7b0 @ 0x007ee7b0 (SporeApp(V2).c:603390)
void FUN_007ee7b0(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  uVar3 = EA_Hash_FNV1_String8((byte *)*puVar2,0x811c9dc5,1);
  iVar1 = *(int *)((int)this + 0xc);
  *(uint *)(iVar1 + 0x30) = uVar3;
  *(undefined4 *)(iVar1 + 0x34) = 0;
  return;
}

// sym_4cVolumeDescription @ 0x007ee7f0 (SporeApp(V2).c:603407)
void sym_4cVolumeDescription(void *this, int param_1)
{
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  *(undefined4 *)((int)this + 0x30) = *(undefined4 *)(param_1 + 0x30);
  *(undefined4 *)((int)this + 0x34) = *(undefined4 *)(param_1 + 0x34);
  *(undefined4 *)((int)this + 0x38) = *(undefined4 *)(param_1 + 0x38);
  *(undefined4 *)((int)this + 0x3c) = *(undefined4 *)(param_1 + 0x3c);
  *(undefined4 *)((int)this + 0x40) = *(undefined4 *)(param_1 + 0x40);
  *(undefined4 *)((int)this + 0x44) = *(undefined4 *)(param_1 + 0x44);
  *(undefined4 *)((int)this + 0x48) = *(undefined4 *)(param_1 + 0x48);
  *(undefined4 *)((int)this + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
  *(undefined4 *)((int)this + 0x50) = *(undefined4 *)(param_1 + 0x50);
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  *(undefined4 *)((int)this + 0x58) = *(undefined4 *)(param_1 + 0x58);
  *(undefined4 *)((int)this + 0x5c) = *(undefined4 *)(param_1 + 0x5c);
  *(undefined4 *)((int)this + 0x60) = *(undefined4 *)(param_1 + 0x60);
  *(undefined4 *)((int)this + 100) = *(undefined4 *)(param_1 + 100);
  *(undefined4 *)((int)this + 0x68) = *(undefined4 *)(param_1 + 0x68);
  *(undefined4 *)((int)this + 0x6c) = *(undefined4 *)(param_1 + 0x6c);
  *(undefined4 *)((int)this + 0x70) = *(undefined4 *)(param_1 + 0x70);
  *(undefined4 *)((int)this + 0x74) = *(undefined4 *)(param_1 + 0x74);
  *(undefined4 *)((int)this + 0x78) = *(undefined4 *)(param_1 + 0x78);
  *(undefined4 *)((int)this + 0x7c) = *(undefined4 *)(param_1 + 0x7c);
  *(undefined4 *)((int)this + 0x80) = *(undefined4 *)(param_1 + 0x80);
  *(undefined4 *)((int)this + 0x84) = *(undefined4 *)(param_1 + 0x84);
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  *(undefined4 *)((int)this + 0x8c) = *(undefined4 *)(param_1 + 0x8c);
  *(undefined4 *)((int)this + 0x90) = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)((int)this + 0x94) = *(undefined4 *)(param_1 + 0x94);
  *(undefined4 *)((int)this + 0x98) = *(undefined4 *)(param_1 + 0x98);
  *(undefined4 *)((int)this + 0x9c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined4 *)((int)this + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
  *(undefined4 *)((int)this + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)((int)this + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
  *(undefined4 *)((int)this + 0xac) = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)((int)this + 0xb0) = *(undefined4 *)(param_1 + 0xb0);
  *(undefined4 *)((int)this + 0xb4) = *(undefined4 *)(param_1 + 0xb4);
  *(undefined4 *)((int)this + 0xb8) = *(undefined4 *)(param_1 + 0xb8);
  *(undefined4 *)((int)this + 0xbc) = *(undefined4 *)(param_1 + 0xbc);
  *(undefined4 *)((int)this + 0xc0) = *(undefined4 *)(param_1 + 0xc0);
  *(undefined4 *)((int)this + 0xc4) = *(undefined4 *)(param_1 + 0xc4);
  *(undefined4 *)((int)this + 200) = *(undefined4 *)(param_1 + 200);
  *(undefined4 *)((int)this + 0xcc) = *(undefined4 *)(param_1 + 0xcc);
  *(undefined4 *)((int)this + 0xd0) = *(undefined4 *)(param_1 + 0xd0);
  *(undefined4 *)((int)this + 0xd4) = *(undefined4 *)(param_1 + 0xd4);
  *(undefined4 *)((int)this + 0xd8) = *(undefined4 *)(param_1 + 0xd8);
  *(undefined4 *)((int)this + 0xdc) = *(undefined4 *)(param_1 + 0xdc);
  *(undefined4 *)((int)this + 0xe0) = *(undefined4 *)(param_1 + 0xe0);
  *(undefined4 *)((int)this + 0xe4) = *(undefined4 *)(param_1 + 0xe4);
  *(undefined4 *)((int)this + 0xe8) = *(undefined4 *)(param_1 + 0xe8);
  *(undefined4 *)((int)this + 0xec) = *(undefined4 *)(param_1 + 0xec);
  return;
}

// FUN_007ee9f0 @ 0x007ee9f0 (SporeApp(V2).c:603473) [code_label, regvars]
undefined4 * FUN_007ee9f0(void *this, int param_1)
{
  extern uint LAB_007ee6d0();
  extern uint LAB_01217228();
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  puStack_8 = &LAB_01217228;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined ***)this = &PTR_FUN_01453938;
  local_4 = 0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)((int)this + 0x10) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)((int)this + 0x14) = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 *)((int)this + 0x18) = *(undefined4 *)(param_1 + 0x18);
  *(undefined4 *)((int)this + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
  *(undefined4 *)((int)this + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 0x28);
  *(undefined4 *)((int)this + 0x2c) = *(undefined4 *)(param_1 + 0x2c);
  FUN_00406540((int)this + 0x30,param_1 + 0x30,0x18,8,&LAB_007ee6d0);
  ExceptionList = local_c;
  return this;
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

// FUN_007ef220 @ 0x007ef220 (SporeApp(V2).c:603691)
undefined4 * FUN_007ef220(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  int iVar1;
  
  iVar1 = *(int *)((int)this + 0x130);
  if ((1 < *(int *)((int)this + 0x138) - iVar1) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined ***)((int)this + 0x40) = &PTR_FUN_013ef094;
  FUN_0083cd90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ef270 @ 0x007ef270 (SporeApp(V2).c:603712)
#undef _DAT_016763b4
#undef _DAT_016763bc
#undef _DAT_016763c0
#undef _DAT_016763c8
#undef _DAT_016763cc
#define _DAT_016763b4 (*(undefined4 *)GIMG(0x16763b4))
#define _DAT_016763bc (*(undefined4 *)GIMG(0x16763bc))
#define _DAT_016763c0 (*(undefined4 *)GIMG(0x16763c0))
#define _DAT_016763c8 (*(undefined4 *)GIMG(0x16763c8))
#define _DAT_016763cc (*(undefined4 *)GIMG(0x16763cc))
void FUN_007ef270(void)
{
  _DAT_016763b4 = FUN_007ef120;
  _DAT_016763bc = FUN_007ee630;
  _DAT_016763c0 = FUN_007ee480;
  _DAT_016763c8 = 1;
  _DAT_016763cc = 1;
  return;
}
#undef _DAT_016763b4
#undef _DAT_016763bc
#undef _DAT_016763c0
#undef _DAT_016763c8
#undef _DAT_016763cc

// FUN_007ef2a0 @ 0x007ef2a0 (SporeApp(V2).c:603725) [frame, vcall_this]
void FUN_007ef2a0(void *this, int *param_1, int *param_2)
{
  GHIDRA_FRAME(0x20);
  undefined4 uVar1;
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_18 GHIDRA_FVAR(undefined1, 0x18)
#define uStack_17 GHIDRA_FVAR(undefined1, 0x17)
#define uStack_16 GHIDRA_FVAR(undefined1, 0x16)
#define uStack_15 GHIDRA_FVAR(undefined1, 0x15)
#define uStack_14 GHIDRA_FVAR(undefined2, 0x14)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = (**(code **)(*param_1 + 0x20))((void *)(param_1));
  *(undefined4 *)((int)this + 0x14) = uVar1;
  uVar1 = (**(code **)(*param_2 + 0xa0))((void *)(param_2));
  *(undefined4 *)((int)this + 0x24) = uVar1;
  if (*(int **)((int)this + 0x14) != (int *)0x0) {
    uStack_8 = 0xffffffff;
    uStack_4 = 0xffffffff;
    uStack_16 = 0;
    uStack_15 = 0;
    uStack_14 = 0;
    uStack_10 = 0;
    uStack_17 = 0xf;
    uStack_20 = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x28);
    uStack_1c = *(undefined4 *)(*(int *)((int)this + 0x10) + 0x2c);
    uStack_18 = 7;
    (**(code **)(**(int **)((int)this + 0x14) + 0x18))((void *)(*(int *)((int)this + 0x14)), (int)this + 0xc,&uStack_20,(int)this + 0x1c);
    (**(code **)(**(int **)((int)this + 0x14) + 0x10))((void *)(*(int *)((int)this + 0x14)), 7,(int)this + 0x20);
  }
  return;
}
#undef uStack_20
#undef uStack_1c
#undef uStack_18
#undef uStack_17
#undef uStack_16
#undef uStack_15
#undef uStack_14
#undef uStack_10
#undef uStack_8
#undef uStack_4

// FUN_007ef560 @ 0x007ef560 (SporeApp(V2).c:603834)
void FUN_007ef560(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_01414920;
  param_1[1] = &PTR_LAB_0141491c;
  param_1[3] = &PTR_FUN_01414918;
  iVar1 = param_1[0x50];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x4b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_FUN_013f21d4;
  param_1[1] = &PTR_FUN_013ef094;
  return;
}

// FUN_007ef5d0 @ 0x007ef5d0 (SporeApp(V2).c:603857) [ci_lift]
void FUN_007ef5d0_ghidra(int param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = param_2 - param_1 >> 4;
  if (1 < iVar1) {
    iVar3 = (iVar1 + -2 >> 1) + 1;
    iVar2 = iVar3 * 0x10 + param_1;
    do {
      iVar3 = iVar3 + -1;
      AdjustHeap_7ef4a0(param_1,iVar3,iVar1,iVar3,*(undefined4 *)(iVar2 + -0x10),
                   *(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),
                   *(undefined4 *)(iVar2 + -4));
      iVar2 = iVar2 + -0x10;
    } while (iVar3 != 0);
  }
  return;
}

// FUN_007ef630 @ 0x007ef630 (SporeApp(V2).c:603881)
undefined4 * FUN_007ef630(void *this, undefined4 param_1)
{
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ef094;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined ***)((int)this + 0xc) = &PTR_purecall_0140b5a0;
  *(undefined ***)this = &PTR_FUN_01414920;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0141491c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_01414918;
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined1 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0xffffffff;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x28) = 0x3f800000;
  *(undefined4 *)((int)this + 0x2c) = DAT_0163a35c;
  *(undefined4 *)((int)this + 0x30) = DAT_0163a360;
  *(undefined2 *)((int)this + 0x34) = 0;
  *(undefined2 *)((int)this + 0x36) = 0;
  *(undefined4 *)((int)this + 0x38) = DAT_0163a37c;
  *(undefined4 *)((int)this + 0x3c) = DAT_0163a380;
  *(undefined4 *)((int)this + 0x40) = DAT_0163a384;
  *(undefined4 *)((int)this + 0x44) = 0x3f800000;
  FUN_0041cb40((void *)((int)this + 0x48),(undefined4 *)&DAT_0163a500);
  *(undefined4 *)((int)this + 300) = 0;
  *(undefined4 *)((int)this + 0x130) = 0;
  *(undefined4 *)((int)this + 0x134) = 0;
  *(undefined4 *)((int)this + 0x140) = 0;
  *(undefined4 *)((int)this + 0x144) = 0;
  *(undefined4 *)((int)this + 0x148) = 0;
  return this;
}

// FUN_007ef710 @ 0x007ef710 (SporeApp(V2).c:603916)
undefined4 * FUN_007ef710(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007ef560(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007ef730 @ 0x007ef730 (SporeApp(V2).c:603928) [frame, vcall_this]
void FUN_007ef730(void *this, ushort *param_1, ushort *param_2)
{
  GHIDRA_FRAME(0x50);
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float *pfVar9;
  float *pfVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
#define local_50 GHIDRA_FVAR(float, 0x50)
#define local_4c GHIDRA_FVAR(float, 0x4c)
#define local_48 GHIDRA_FVAR(float, 0x48)
#define local_44 GHIDRA_FVAR(float, 0x44)
#define local_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(float, 0x3c)
#define local_38 GHIDRA_FVAR(ushort, 0x38)
#define local_36 GHIDRA_FVAR(ushort, 0x36)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined4, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_24 GHIDRA_FARR(undefined1, [36], 0x24)
  
  local_34 = *(undefined4 *)(param_2 + 2);
  local_36 = param_2[1];
  local_30 = *(undefined4 *)(param_2 + 4);
  local_2c = *(undefined4 *)(param_2 + 6);
  local_38 = *param_2;
  local_28 = *(undefined4 *)(param_2 + 8);
  FUN_0041cb40(local_24,(undefined4 *)(param_2 + 10));
  FUN_00537f40(&local_38,param_1);
  FUN_00537dc0((byte *)((int)this + 0x34),&local_38);
  fVar12 = -DAT_015407b4;
  local_50 = DAT_015407b4;
  local_4c = DAT_015407b4;
  local_48 = DAT_015407b4;
  pfVar9 = (float *)((int)this + 0x74);
  iVar11 = 8;
  fVar14 = DAT_015407b4;
  fVar15 = DAT_015407b4;
  local_44 = fVar12;
  local_40 = fVar12;
  local_3c = fVar12;
  do {
    pfVar10 = (float *)((int)pfVar9 + *(int *)((int)this + 0x10) + (-0x44 - (int)this));
    pfVar9[-2] = *pfVar10;
    pfVar9[-1] = pfVar10[1];
    *pfVar9 = pfVar10[2];
    pfVar9[1] = pfVar10[3];
    pfVar9[2] = pfVar10[4];
    pfVar9[3] = pfVar10[5];
    if ((*(byte *)((int)this + 0x34) & 2) != 0) {
      fVar1 = pfVar9[-1];
      fVar2 = *pfVar9;
      fVar13 = pfVar9[-2];
      fVar3 = *(float *)((int)this + 0x58);
      fVar4 = *(float *)((int)this + 0x4c);
      fVar5 = *(float *)((int)this + 100);
      fVar6 = *(float *)((int)this + 0x50);
      fVar7 = *(float *)((int)this + 0x5c);
      fVar8 = *(float *)((int)this + 0x68);
      pfVar9[-2] = *(float *)((int)this + 0x54) * fVar1 + *(float *)((int)this + 0x60) * fVar2 +
                   fVar13 * *(float *)((int)this + 0x48);
      pfVar9[-1] = fVar4 * fVar13 + fVar3 * fVar1 + fVar5 * fVar2;
      *pfVar9 = fVar6 * fVar13 + fVar7 * fVar1 + fVar8 * fVar2;
    }
    fVar1 = *(float *)((int)this + 0x44);
    fVar2 = pfVar9[-1];
    fVar13 = pfVar9[-2];
    pfVar9[-1] = fVar2 * fVar1;
    fVar3 = *pfVar9;
    *pfVar9 = fVar1 * fVar3;
    pfVar9[-2] = fVar13 * fVar1;
    fVar4 = *(float *)((int)this + 0x3c);
    fVar13 = fVar13 * fVar1 + *(float *)((int)this + 0x38);
    *pfVar9 = *(float *)((int)this + 0x40) + fVar1 * fVar3;
    pfVar9[-2] = fVar13;
    pfVar9[-1] = fVar4 + fVar2 * fVar1;
    if (fVar13 < fVar14) {
      fVar14 = fVar13;
      local_50 = fVar13;
    }
    if (local_44 < fVar13) {
      local_44 = fVar13;
    }
    fVar1 = pfVar9[-1];
    if (fVar1 < local_4c) {
      local_4c = fVar1;
    }
    if (local_40 < fVar1) {
      local_40 = fVar1;
    }
    fVar1 = *pfVar9;
    if (fVar1 < fVar15) {
      fVar15 = fVar1;
      local_48 = fVar1;
    }
    if (fVar12 < fVar1) {
      fVar12 = fVar1;
      local_3c = fVar1;
    }
    pfVar9 = pfVar9 + 6;
    iVar11 = iVar11 + -1;
  } while (iVar11 != 0);
  (**(code **)(**(int **)((int)this + 0x14) + 0x20))((void *)(*(int *)((int)this + 0x14)), *(undefined4 *)((int)this + 0x1c),&local_50,0);
  return;
}
#undef local_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_36
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_24

// FUN_007efa10 @ 0x007efa10 (SporeApp(V2).c:604049) [code_label]
#undef _DAT_016763b8
#define _DAT_016763b8 (*(undefined4 *)GIMG(0x16763b8))
void FUN_007efa10(void)
{
  extern uint LAB_007ef9e0();
  _DAT_016763b8 = &LAB_007ef9e0;
  return;
}
#undef _DAT_016763b8

// FUN_007efa20 @ 0x007efa20 (SporeApp(V2).c:604058)
void FUN_007efa20(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iVar5;
  
  puVar2 = *(undefined4 **)((int)this + 4);
  if (puVar2 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar2)) {
      param_2 = param_2 + 6;
    }
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = puVar2[-6];
      puVar2[1] = puVar2[-5];
      puVar2[2] = puVar2[-4];
      puVar2[3] = puVar2[-3];
      puVar2[4] = puVar2[-2];
      puVar2[5] = puVar2[-1];
    }
    FUN_00cc8b50((int)param_1,*(int *)((int)this + 4) + -0x18,*(int *)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x18;
    return;
  }
  iVar5 = ((int)puVar2 - *(int *)this) / 0x18;
  if (iVar5 == 0) {
    iVar5 = 1;
  }
  else {
    iVar5 = iVar5 * 2;
    if (iVar5 == 0) {
      puVar2 = (undefined4 *)0x0;
      goto LAB_007efaf6;
    }
  }
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(iVar5 * 0x18,&DAT_013ebc58,0);
LAB_007efaf6: ;
  puVar3 = (undefined4 *)FUN_00a88250(*(undefined4 **)this,param_1,puVar2);
  if (puVar3 != (undefined4 *)0x0) {
    *puVar3 = *param_2;
    puVar3[1] = param_2[1];
    puVar3[2] = param_2[2];
    puVar3[3] = param_2[3];
    puVar3[4] = param_2[4];
    puVar3[5] = param_2[5];
  }
  uVar4 = FUN_00a88250(param_1,*(undefined4 **)((int)this + 4),puVar3 + 6);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 **)this = puVar2;
  *(undefined4 *)((int)this + 4) = uVar4;
  *(undefined4 **)((int)this + 8) = puVar2 + iVar5 * 6;
  return;
}

// FUN_007efb70 @ 0x007efb70 (SporeApp(V2).c:604125)
void FUN_007efb70(void *this, undefined4 *param_1, undefined4 *param_2)
{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  
  puVar3 = *(undefined4 **)((int)this + 4);
  if (puVar3 != *(undefined4 **)((int)this + 8)) {
    if ((param_1 <= param_2) && (param_2 < puVar3)) {
      param_2 = param_2 + 4;
    }
    if (puVar3 != (undefined4 *)0x0) {
      *puVar3 = puVar3[-4];
      puVar3[1] = puVar3[-3];
      puVar3[2] = puVar3[-2];
      puVar3[3] = puVar3[-1];
    }
    do_copy_c7ead0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -4),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    param_1[1] = param_2[1];
    param_1[2] = param_2[2];
    param_1[3] = param_2[3];
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x10;
    return;
  }
  iVar2 = (int)puVar3 - *(int *)this >> 4;
  if (iVar2 == 0) {
    iVar2 = 1;
  }
  else {
    iVar2 = iVar2 * 2;
    if (iVar2 == 0) {
      puVar3 = (undefined4 *)0x0;
      goto LAB_007efc1a;
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(iVar2 << 4,&DAT_013ebc58,0);
LAB_007efc1a: ;
  puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
  if (puVar4 != (undefined4 *)0x0) {
    *puVar4 = *param_2;
    puVar4[1] = param_2[1];
    puVar4[2] = param_2[2];
    puVar4[3] = param_2[3];
  }
  uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + 4);
  iVar1 = *(int *)this;
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *(undefined4 *)((int)this + 4) = uVar5;
  *(undefined4 **)((int)this + 8) = puVar3 + iVar2 * 4;
  *(undefined4 **)this = puVar3;
  return;
}

// FUN_007efc90 @ 0x007efc90 (SporeApp(V2).c:604187)
void FUN_007efc90(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 4;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      puVar1[1] = param_1[1];
      puVar1[2] = param_1[2];
      puVar1[3] = param_1[3];
    }
  }
  else {
    FUN_007efb70(this,puVar1,param_1);
  }
  iVar2 = *(int *)((int)this + 4);
  SiftUp_7ef3d0(*(int *)this,0,(iVar2 - *(int *)this >> 4) + -1,*(undefined4 *)(iVar2 + -0x10),
               *(undefined4 *)(iVar2 + -0xc),*(undefined4 *)(iVar2 + -8),*(undefined4 *)(iVar2 + -4)
              );
  return;
}

// FUN_007efd10 @ 0x007efd10
/* GHIDRA-STUB: body failed to compile as C: pointer value used where a floating-point was expected @@ pfVar11[1] = (float)(local_3b0 + ((int)local_5a4 % 3) * 0x44); */
void FUN_007efd10_ghidra(void *this, double param_1_, double param_2_, double param_3_, void *param_4, void *param_5)
{
  ghidra_unimplemented("FUN_007efd10_ghidra");
}
#if 0
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  float *pfVar11;
  char *pcVar12;
  undefined4 *puVar13;
  char *pcVar14;
  undefined1 *puVar15;
  double *pdVar16;
  float *pfVar17;
  undefined4 *puVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  undefined1 *local_618;
  float *local_614;
  void *local_610;
  float local_60c;
  float local_608;
  float local_604;
  float local_600;
  float local_5fc;
  float local_5f8;
  float *local_5f4;
  float *local_5f0;
  float local_5ec;
  undefined1 *local_5e8;
  float *local_5e4;
  float local_5e0;
  char *local_5dc;
  undefined8 local_5d8;
  undefined1 *local_5d0;
  float local_5cc;
  float local_5c8;
  float local_5c4;
  double *local_5c0;
  undefined4 *local_5bc;
  undefined4 local_5b8;
  float local_5a8;
  float local_5a4;
  float local_5a0 [8];
  float local_580;
  float local_57c;
  undefined4 local_578;
  undefined4 local_574;
  undefined4 local_570;
  undefined4 local_56c;
  undefined1 *local_564;
  double local_560;
  undefined1 *local_558;
  undefined4 local_554;
  double local_550;
  undefined1 *local_548;
  undefined4 local_544;
  double local_540;
  undefined1 *local_538;
  undefined4 local_534;
  undefined4 local_52c;
  undefined4 local_528;
  undefined4 local_524;
  undefined4 local_51c;
  undefined4 local_518;
  undefined4 local_514;
  float local_510 [88];
  undefined1 local_3b0 [56];
  float local_378 [203];
  void *local_4c;
  undefined1 *puStack_48;
  undefined4 local_44;
  
  local_44 = 0xffffffff;
  puStack_48 = &LAB_0121731b;
  local_4c = ExceptionList;
  local_510[0x40] = 1.4013e-45;
  local_510[0x48] = 8.40779e-45;
  local_510[0x49] = 1.4013e-45;
  local_510[0x4d] = 8.40779e-45;
  local_510[0x57] = 8.40779e-45;
  local_510[0x41] = 2.8026e-45;
  local_510[0x42] = 5.60519e-45;
  local_510[0x43] = 0.0;
  local_510[0x44] = 7.00649e-45;
  local_510[0x45] = 4.2039e-45;
  local_510[0x46] = 0.0;
  local_510[0x47] = 4.2039e-45;
  local_510[0x4a] = 9.80909e-45;
  local_510[0x4b] = 2.8026e-45;
  local_510[0x4c] = 0.0;
  local_510[0x4e] = 7.00649e-45;
  local_510[0x4f] = 1.4013e-45;
  local_510[0x50] = 5.60519e-45;
  local_510[0x51] = 9.80909e-45;
  local_510[0x52] = 2.8026e-45;
  local_510[0x53] = 9.80909e-45;
  local_510[0x54] = 5.60519e-45;
  local_510[0x55] = 4.2039e-45;
  local_510[0x56] = 7.00649e-45;
  local_510[0] = -NAN;
  local_510[1] = 2.8026e-45;
  local_510[2] = 5.60519e-45;
  local_510[3] = -NAN;
  local_510[4] = 1.4013e-45;
  local_510[5] = -NAN;
  local_510[6] = -NAN;
  local_510[7] = -NAN;
  local_510[8] = 7.00649e-45;
  local_510[9] = -NAN;
  local_510[10] = -NAN;
  local_510[0xb] = 0.0;
  local_510[0xc] = -NAN;
  local_510[0xd] = 4.2039e-45;
  local_510[0xe] = -NAN;
  local_510[0xf] = -NAN;
  local_510[0x10] = 4.2039e-45;
  local_510[0x11] = -NAN;
  local_510[0x12] = -NAN;
  local_510[0x13] = 8.40779e-45;
  local_510[0x14] = -NAN;
  local_510[0x15] = -NAN;
  local_510[0x16] = 0.0;
  local_510[0x17] = -NAN;
  local_510[0x18] = -NAN;
  local_510[0x19] = 9.80909e-45;
  local_510[0x1a] = 1.4013e-45;
  local_510[0x1b] = -NAN;
  local_510[0x1c] = -NAN;
  local_510[0x1d] = -NAN;
  local_510[0x1e] = -NAN;
  local_510[0x1f] = 2.8026e-45;
  local_510[0x20] = 8.40779e-45;
  local_510[0x21] = -NAN;
  local_510[0x22] = -NAN;
  local_510[0x23] = -NAN;
  local_510[0x24] = -NAN;
  local_510[0x25] = 0.0;
  local_510[0x26] = 7.00649e-45;
  local_510[0x27] = -NAN;
  local_510[0x28] = -NAN;
  local_510[0x29] = 5.60519e-45;
  local_510[0x2a] = -NAN;
  local_510[0x2b] = -NAN;
  local_510[0x2c] = 9.80909e-45;
  fVar23 = *(float *)((int)this + 0x6c) * param_1 + *(float *)((int)this + 0x74) * param_3 +
           *(float *)((int)this + 0x70) * param_2;
  local_5a0[1] = *(float *)((int)this + 0x84) * param_1 + *(float *)((int)this + 0x8c) * param_3 +
                 *(float *)((int)this + 0x88) * param_2;
  local_5a0[2] = *(float *)((int)this + 0x9c) * param_1 + *(float *)((int)this + 0xa4) * param_3 +
                 *(float *)((int)this + 0xa0) * param_2;
  local_5a0[3] = *(float *)((int)this + 0xb4) * param_1 + *(float *)((int)this + 0xbc) * param_3 +
                 *(float *)((int)this + 0xb8) * param_2;
  local_5a0[4] = *(float *)((int)this + 0xcc) * param_1 + *(float *)((int)this + 0xd4) * param_3 +
                 *(float *)((int)this + 0xd0) * param_2;
  local_5a0[5] = *(float *)((int)this + 0xe4) * param_1 + *(float *)((int)this + 0xec) * param_3 +
                 *(float *)((int)this + 0xe8) * param_2;
  local_510[0x2d] = -NAN;
  local_510[0x2e] = -NAN;
  local_510[0x2f] = 1.4013e-45;
  local_510[0x30] = -NAN;
  local_510[0x31] = -NAN;
  local_510[0x32] = 9.80909e-45;
  local_510[0x33] = -NAN;
  local_510[0x34] = 2.8026e-45;
  local_510[0x35] = -NAN;
  local_510[0x36] = -NAN;
  local_510[0x37] = 5.60519e-45;
  local_510[0x38] = -NAN;
  local_510[0x39] = -NAN;
  local_510[0x3a] = -NAN;
  local_510[0x3b] = 7.00649e-45;
  local_510[0x3c] = -NAN;
  local_510[0x3d] = 8.40779e-45;
  local_510[0x3e] = 4.2039e-45;
  local_510[0x3f] = -NAN;
  local_5a0[0] = fVar23;
  local_5a0[6] = *(float *)((int)this + 0xfc) * param_1 + *(float *)((int)this + 0x104) * param_3 +
                 *(float *)((int)this + 0x100) * param_2;
  local_5a0[7] = *(float *)((int)this + 0x114) * param_1 + *(float *)((int)this + 0x11c) * param_3 +
                 *(float *)((int)this + 0x118) * param_2;
  local_614 = (float *)0x0;
  pfVar11 = (float *)&DAT_00000001;
  fVar24 = fVar23;
  do {
    fVar26 = local_5a0[(int)pfVar11];
    local_5a8 = fVar26;
    if ((fVar24 <= fVar26) && (local_5a8 = fVar24, fVar23 < fVar26)) {
      fVar23 = fVar26;
      local_614 = pfVar11;
    }
    pfVar11 = (float *)((int)pfVar11 + 1);
    fVar24 = local_5a8;
  } while ((int)pfVar11 < 8);
  iVar8 = *(int *)((int)this + 0x10);
  local_5dc = *(char **)(iVar8 + 0x14);
  fVar24 = *(float *)(iVar8 + 8) * param_1 + *(float *)(iVar8 + 0x10) * param_3 +
           *(float *)(iVar8 + 0xc) * param_2;
  local_5f0 = (float *)((fVar23 - fVar24) / (float)local_5dc);
  ExceptionList = &local_4c;
  local_610 = this;
  dVar27 = floor((double)(float)local_5f0);
  local_5ec = (float)local_5dc * (float)dVar27 + fVar24;
  local_5f0 = (float *)((uint)(float)dVar27 & 0xffffff00);
  puVar15 = local_3b0;
  local_5c0 = (double *)0x0;
  local_5bc = (undefined4 *)0x0;
  local_5b8 = 0;
  local_5e8 = puVar15;
  FUN_007ef5d0(0,0);
  fVar23 = local_5a0[(int)local_614];
  local_5f4 = (float *)(local_3b0 + (int)local_614 * 0xc + -0x60);
  local_44 = 0;
  local_5e0 = 1.4013e-45;
  pfVar11 = local_378;
  local_5dc = (char *)0x3;
  do {
    fVar24 = *local_5f4;
    local_5f0 = (float *)local_5a0[(int)fVar24];
    fVar26 = (float)local_5f0 - fVar23;
    *puVar15 = 0;
    pfVar11[-0xd] = (float)local_614;
    pfVar11[-0xc] = fVar24;
    if (fVar26 != 0.0) {
      pfVar1 = (float *)((int)this + (int)local_614 * 0x18 + 0x6c);
      fVar19 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x70);
      fVar25 = pfVar1[1];
      fVar3 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x74);
      fVar22 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x78);
      fVar4 = pfVar1[3];
      fVar5 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x7c);
      fVar6 = pfVar1[4];
      fVar20 = *(float *)((int)this + (int)fVar24 * 0x18 + 0x80);
      fVar21 = pfVar1[5];
      fVar7 = pfVar1[2];
      fVar26 = 1.0 / fVar26;
      pfVar11[-5] = (*(float *)((int)this + (int)fVar24 * 0x18 + 0x6c) - *pfVar1) * fVar26;
      pfVar11[-4] = (fVar19 - fVar25) * fVar26;
      fVar19 = local_5ec - fVar23;
      pfVar11[-3] = (fVar3 - fVar7) * fVar26;
      pfVar11[-2] = (fVar22 - fVar4) * fVar26;
      pfVar11[-1] = (fVar5 - fVar6) * fVar26;
      *pfVar11 = (fVar20 - fVar21) * fVar26;
      local_5cc = pfVar1[3] + fVar19 * pfVar11[-2];
      local_5c8 = pfVar1[4] + fVar19 * pfVar11[-1];
      local_5c4 = pfVar1[5] + *pfVar11 * fVar19;
      fVar26 = *pfVar1 + pfVar11[-5] * fVar19;
      fVar25 = pfVar1[1] + fVar19 * pfVar11[-4];
      fVar24 = pfVar1[2];
      pfVar11[-0xb] = fVar26;
      local_5d0 = (undefined1 *)(fVar24 + fVar19 * pfVar11[-3]);
      local_5d8 = (double)CONCAT44(fVar25,fVar26);
      pfVar11[-10] = fVar25;
      pfVar11[-9] = (float)local_5d0;
      pfVar11[-8] = local_5cc;
      iVar8 = *(int *)((int)this + 0x10);
      pfVar11[-7] = local_5c8;
      pfVar11[-6] = local_5c4;
      fVar24 = *(float *)(iVar8 + 0x14);
      pfVar11[-5] = pfVar11[-5] * fVar24;
      pfVar11[-4] = fVar24 * pfVar11[-4];
      pfVar11[-3] = fVar24 * pfVar11[-3];
      pfVar11[-2] = fVar24 * pfVar11[-2];
      pfVar11[-1] = fVar24 * pfVar11[-1];
      *pfVar11 = *pfVar11 * fVar24;
    }
    local_5a4 = (float)((int)local_5e0 + 1);
    local_540 = (double)(float)local_5f0;
    pfVar11[1] = (float)(local_3b0 + ((int)local_5a4 % 3) * 0x44);
    pfVar11[2] = (float)(local_3b0 + ((int)local_5e0 % 3) * 0x44);
    local_538 = puVar15;
    FUN_007efc90(&local_5c0,(undefined4 *)&local_540);
    local_5f4 = local_5f4 + 1;
    local_5e0 = local_5a4;
    puVar15 = puVar15 + 0x44;
    pfVar11 = pfVar11 + 0x11;
    local_5dc = (char *)((int)local_5dc + -1);
  } while (local_5dc != (char *)0x0);
  local_5dc = (char *)0x0;
  pdVar16 = local_5c0;
  if (local_5a8 < local_5ec) {
    do {
      if (local_5ec <= (float)*pdVar16) {
        local_614 = (float *)(puVar15 + 0xc);
        local_5f4 = (float *)(puVar15 + -(int)local_3b0);
        pfVar11 = (float *)(puVar15 + 0x24);
        do {
          this = local_610;
          if (0xb < (int)local_5f4 / 0x44) break;
          local_5dc = *(char **)(pdVar16 + 1);
          local_5f0 = *(float **)(local_5dc + 8);
          if (*local_5dc == '\0') {
            local_5e4 = *(float **)(*(int *)(local_5dc + 0x3c) + 8);
            if (local_5f0 == local_5e4) {
LAB_007f0c96:
              pcVar12 = local_5dc;
              pcVar14 = *(char **)(local_5dc + 0x3c);
LAB_007f0caa:
              fVar23 = local_5a0[(int)local_5f0];
              *pcVar14 = '\x01';
              *pcVar12 = '\x01';
              *puVar15 = 0;
              *(float **)(puVar15 + 4) = local_5f0;
              fVar24 = local_510[*(int *)(pcVar14 + 4) + (int)local_5f0 * 8];
              local_57c = local_5a0[(int)fVar24];
              fVar23 = local_5a0[(int)fVar24] - fVar23;
              *(float *)(puVar15 + 8) = fVar24;
              if (fVar23 != 0.0) {
                pfVar1 = (float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x6c);
                fVar23 = 1.0 / fVar23;
                fVar26 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x7c);
                fVar19 = pfVar1[4];
                fVar25 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x80);
                fVar3 = pfVar1[5];
                fVar22 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x78);
                fVar4 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x70);
                fVar5 = pfVar1[3];
                fVar6 = pfVar1[1];
                fVar20 = *(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x74);
                fVar21 = pfVar1[2];
                *pfVar11 = (*(float *)((int)local_610 + (int)fVar24 * 0x18 + 0x6c) - *pfVar1) *
                           fVar23;
                pfVar11[1] = fVar23 * (fVar4 - fVar6);
                pfVar11[2] = fVar23 * (fVar20 - fVar21);
                pfVar11[3] = (fVar22 - fVar5) * fVar23;
                pfVar11[4] = fVar23 * (fVar26 - fVar19);
                fVar24 = local_5a0[(int)local_5f0];
                pfVar11[5] = fVar23 * (fVar25 - fVar3);
                fVar24 = local_5ec - fVar24;
                local_5fc = pfVar1[4] + fVar24 * pfVar11[4];
                local_5f8 = pfVar1[5] + fVar24 * pfVar11[5];
                local_60c = fVar24 * *pfVar11 + *pfVar1;
                local_600 = fVar24 * pfVar11[3] + pfVar1[3];
                local_608 = pfVar1[1] + fVar24 * pfVar11[1];
                local_604 = pfVar1[2] + fVar24 * pfVar11[2];
                *local_614 = local_60c;
                local_614[1] = local_608;
                local_614[2] = local_604;
                local_614[3] = local_600;
                local_614[4] = local_5fc;
                local_614[5] = local_5f8;
                fVar23 = *(float *)(*(int *)((int)local_610 + 0x10) + 0x14);
                *pfVar11 = fVar23 * *pfVar11;
                pfVar11[1] = fVar23 * pfVar11[1];
                pfVar11[2] = fVar23 * pfVar11[2];
                pfVar11[3] = fVar23 * pfVar11[3];
                pfVar11[4] = fVar23 * pfVar11[4];
                pfVar11[5] = fVar23 * pfVar11[5];
              }
              iVar8 = *(int *)(pcVar14 + 0x3c);
              *(int *)(puVar15 + 0x3c) = iVar8;
              *(undefined1 **)(iVar8 + 0x40) = puVar15;
              iVar8 = *(int *)(pcVar12 + 0x40);
              *(int *)(puVar15 + 0x40) = iVar8;
              *(undefined1 **)(iVar8 + 0x3c) = puVar15;
              local_558 = *(undefined1 **)(pdVar16 + 1);
              local_560 = *pdVar16;
              local_554 = *(undefined4 *)((int)pdVar16 + 0xc);
              local_52c = local_5bc[-3];
              puVar13 = local_5bc + -4;
              local_528 = local_5bc[-2];
              local_524 = local_5bc[-1];
              uVar9 = *puVar13;
              *puVar13 = *(undefined4 *)pdVar16;
              local_5bc[-3] = *(undefined4 *)((int)pdVar16 + 4);
              local_5bc[-2] = *(undefined4 *)(pdVar16 + 1);
              local_5bc[-1] = *(undefined4 *)((int)pdVar16 + 0xc);
              local_5e8 = puVar15;
              AdjustHeap_7ef4a0((int)pdVar16,0,((int)local_5bc - (int)pdVar16 >> 4) + -1,0,uVar9,
                           local_52c,local_528,local_524);
              local_560 = (double)local_57c;
              local_5bc = puVar13;
              local_558 = puVar15;
              FUN_007efc90(&local_5c0,(undefined4 *)&local_560);
              local_614 = local_614 + 0x11;
              pfVar11 = pfVar11 + 0x11;
            }
            else {
              if (local_5f0 == *(float **)(*(int *)(local_5dc + 0x40) + 8)) {
                if (local_5f0 == local_5e4) goto LAB_007f0c96;
                pcVar12 = *(char **)(local_5dc + 0x40);
                pcVar14 = local_5dc;
                goto LAB_007f0caa;
              }
              local_5e0 = local_5a0[(int)local_5f0];
              *local_5dc = '\x01';
              *puVar15 = 0;
              *(float **)(puVar15 + 4) = local_5f0;
              local_5e4 = (float *)local_510[*(int *)(local_5dc + 4) + (int)local_5f0 * 8];
              local_5a4 = local_5a0[(int)local_5e4];
              *(float **)(puVar15 + 8) = local_5e4;
              if (local_5a4 - local_5e0 != 0.0) {
                pfVar1 = (float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x6c);
                fVar20 = 1.0 / (local_5a4 - local_5e0);
                fVar23 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x7c);
                fVar24 = pfVar1[4];
                fVar26 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x80);
                fVar19 = pfVar1[5];
                fVar25 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x70);
                fVar3 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x78);
                fVar22 = pfVar1[1];
                fVar4 = *(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x74);
                fVar5 = pfVar1[3];
                fVar6 = pfVar1[2];
                *pfVar11 = (*(float *)((int)local_610 + (int)local_5e4 * 0x18 + 0x6c) - *pfVar1) *
                           fVar20;
                pfVar11[1] = fVar20 * (fVar25 - fVar22);
                fVar25 = local_5ec - local_5e0;
                pfVar11[2] = fVar20 * (fVar4 - fVar6);
                pfVar11[3] = (fVar3 - fVar5) * fVar20;
                pfVar11[4] = fVar20 * (fVar23 - fVar24);
                pfVar11[5] = fVar20 * (fVar26 - fVar19);
                local_5fc = pfVar1[4] + fVar25 * pfVar11[4];
                local_5f8 = pfVar1[5] + fVar25 * pfVar11[5];
                local_60c = fVar25 * *pfVar11 + *pfVar1;
                local_600 = fVar25 * pfVar11[3] + pfVar1[3];
                local_608 = pfVar1[1] + fVar25 * pfVar11[1];
                local_604 = pfVar1[2] + fVar25 * pfVar11[2];
                *local_614 = local_60c;
                local_614[1] = local_608;
                local_614[2] = local_604;
                local_614[3] = local_600;
                local_614[4] = local_5fc;
                local_614[5] = local_5f8;
                fVar23 = *(float *)(*(int *)((int)local_610 + 0x10) + 0x14);
                *pfVar11 = fVar23 * *pfVar11;
                pfVar11[1] = fVar23 * pfVar11[1];
                pfVar11[2] = fVar23 * pfVar11[2];
                pfVar11[3] = fVar23 * pfVar11[3];
                pfVar11[4] = fVar23 * pfVar11[4];
                pfVar11[5] = fVar23 * pfVar11[5];
              }
              iVar8 = *(int *)(local_5dc + 0x3c);
              *(int *)(puVar15 + 0x3c) = iVar8;
              *(undefined1 **)(iVar8 + 0x40) = puVar15;
              local_564 = puVar15 + 0x44;
              *(undefined1 **)(puVar15 + 0x40) = local_564;
              local_548 = *(undefined1 **)(pdVar16 + 1);
              local_550 = *pdVar16;
              local_544 = *(undefined4 *)((int)pdVar16 + 0xc);
              local_578 = local_5bc[-4];
              local_574 = local_5bc[-3];
              puVar13 = local_5bc + -4;
              local_570 = local_5bc[-2];
              local_56c = local_5bc[-1];
              *puVar13 = *(undefined4 *)pdVar16;
              local_5bc[-3] = *(undefined4 *)((int)pdVar16 + 4);
              local_5bc[-2] = *(undefined4 *)(pdVar16 + 1);
              local_5bc[-1] = *(undefined4 *)((int)pdVar16 + 0xc);
              AdjustHeap_7ef4a0((int)pdVar16,0,((int)local_5bc - (int)pdVar16 >> 4) + -1,0,local_578,
                           local_574,local_570,local_56c);
              local_550 = (double)local_5a4;
              local_5bc = puVar13;
              local_548 = puVar15;
              FUN_007efc90(&local_5c0,(undefined4 *)&local_550);
              puVar15 = local_564;
              pfVar1 = local_614;
              local_5f4 = local_5f4 + 0x11;
              pfVar17 = pfVar11 + 0x11;
              pdVar16 = local_5c0;
              this = local_610;
              if (0xb < (int)local_5f4 / 0x44) break;
              fVar23 = local_510[(int)(local_5e4 + (int)local_5f0 * 2)];
              local_580 = local_5a0[(int)fVar23];
              *local_564 = 0;
              *(float **)(local_564 + 4) = local_5f0;
              *(float *)(local_564 + 8) = fVar23;
              if (local_580 - local_5e0 != 0.0) {
                fVar21 = 1.0 / (local_580 - local_5e0);
                fVar24 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x7c);
                fVar26 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x7c);
                fVar19 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x80);
                fVar25 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x80);
                fVar3 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x78);
                fVar22 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x70);
                fVar4 = *(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x74);
                fVar5 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x70);
                fVar6 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x78);
                fVar20 = *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x74);
                pfVar2 = (float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x6c);
                *pfVar17 = (*(float *)((int)local_610 + (int)fVar23 * 0x18 + 0x6c) -
                           *(float *)((int)local_610 + (int)local_5f0 * 0x18 + 0x6c)) * fVar21;
                pfVar11[0x12] = fVar21 * (fVar22 - fVar5);
                fVar22 = local_5ec - local_5e0;
                pfVar11[0x13] = fVar21 * (fVar4 - fVar20);
                pfVar11[0x14] = (fVar3 - fVar6) * fVar21;
                pfVar11[0x15] = fVar21 * (fVar24 - fVar26);
                pfVar11[0x16] = fVar21 * (fVar19 - fVar25);
                local_5fc = pfVar2[4] + fVar22 * pfVar11[0x15];
                local_5f8 = pfVar2[5] + fVar22 * pfVar11[0x16];
                local_60c = fVar22 * *pfVar17 + *pfVar2;
                local_600 = fVar22 * pfVar11[0x14] + pfVar2[3];
                fVar23 = pfVar11[0x13];
                local_608 = pfVar2[1] + fVar22 * pfVar11[0x12];
                local_604 = pfVar2[2];
                local_614[0x11] = local_60c;
                local_604 = local_604 + fVar22 * fVar23;
                local_614[0x12] = local_608;
                local_614[0x13] = local_604;
                iVar8 = *(int *)((int)local_610 + 0x10);
                local_614[0x14] = local_600;
                local_614[0x15] = local_5fc;
                local_614[0x16] = local_5f8;
                fVar23 = *(float *)(iVar8 + 0x14);
                *pfVar17 = fVar23 * *pfVar17;
                pfVar11[0x12] = fVar23 * pfVar11[0x12];
                pfVar11[0x13] = fVar23 * pfVar11[0x13];
                pfVar11[0x14] = fVar23 * pfVar11[0x14];
                pfVar11[0x15] = fVar23 * pfVar11[0x15];
                pfVar11[0x16] = fVar23 * pfVar11[0x16];
              }
              local_5d8 = (double)local_580;
              *(undefined1 **)(local_564 + 0x3c) = local_564 + -0x44;
              iVar8 = *(int *)(local_5dc + 0x40);
              *(int *)(local_564 + 0x40) = iVar8;
              *(undefined1 **)(iVar8 + 0x3c) = local_564;
              local_5e8 = local_564;
              local_5d0 = local_564;
              FUN_007efc90(&local_5c0,(undefined4 *)&local_5d8);
              local_614 = pfVar1 + 0x22;
              pfVar11 = pfVar11 + 0x22;
            }
            local_5f4 = local_5f4 + 0x11;
            puVar15 = puVar15 + 0x44;
            pdVar16 = local_5c0;
          }
          else {
            local_51c = local_5bc[-3];
            uVar9 = local_5bc[-4];
            local_518 = local_5bc[-2];
            local_514 = local_5bc[-1];
            local_5bc[-4] = *(undefined4 *)pdVar16;
            local_5bc[-3] = *(undefined4 *)((int)pdVar16 + 4);
            local_5bc[-2] = *(undefined4 *)(pdVar16 + 1);
            local_5bc[-1] = *(undefined4 *)((int)pdVar16 + 0xc);
            AdjustHeap_7ef4a0((int)pdVar16,0,((int)local_5bc - (int)pdVar16 >> 4) + -1,0,uVar9,local_51c,
                         local_518,local_514);
            local_5bc = local_5bc + -4;
          }
          this = local_610;
        } while (local_5ec <= (float)*pdVar16);
      }
      if (**(char **)(pdVar16 + 1) != '\0') {
        local_5e4 = (float *)(0x10 - (int)pdVar16);
        puVar13 = local_5bc;
        do {
          puVar18 = puVar13 + -4;
          local_538 = (undefined1 *)puVar13[-2];
          uVar9 = *puVar18;
          uVar10 = puVar13[-3];
          local_534 = puVar13[-1];
          *puVar18 = *(undefined4 *)pdVar16;
          puVar13[-3] = *(undefined4 *)((int)pdVar16 + 4);
          puVar13[-2] = *(undefined4 *)(pdVar16 + 1);
          puVar13[-1] = *(undefined4 *)((int)pdVar16 + 0xc);
          AdjustHeap_7ef4a0((int)pdVar16,0,((int)local_5e4 + (int)puVar18 >> 4) + -1,0,uVar9,uVar10,
                       local_538,local_534);
          local_5bc = local_5bc + -4;
          this = local_610;
          puVar13 = puVar18;
        } while (**(char **)(pdVar16 + 1) != '\0');
      }
      if (*pdVar16 < (double)local_5ec) {
        local_614 = (float *)0x0;
        local_618 = local_5e8;
        do {
          local_5e4 = *(float **)((int)param_4 + 4);
          pfVar11 = (float *)(local_618 + 0xc);
          if (local_5e4 < *(float **)((int)param_4 + 8)) {
            *(float **)((int)param_4 + 4) = local_5e4 + 6;
            if (local_5e4 != (float *)0x0) {
              *local_5e4 = *pfVar11;
              local_5e4[1] = *(float *)(local_618 + 0x10);
              local_5e4[2] = *(float *)(local_618 + 0x14);
              local_5e4[3] = *(float *)(local_618 + 0x18);
              local_5e4[4] = *(float *)(local_618 + 0x1c);
              local_5e4[5] = *(float *)(local_618 + 0x20);
            }
          }
          else {
            FUN_007efa20(param_4,local_5e4,pfVar11);
          }
          local_614 = (float *)((int)local_614 + 1);
          *pfVar11 = *pfVar11 - *(float *)(local_618 + 0x24);
          *(float *)(local_618 + 0x10) = *(float *)(local_618 + 0x10) - *(float *)(local_618 + 0x28)
          ;
          *(float *)(local_618 + 0x14) = *(float *)(local_618 + 0x14) - *(float *)(local_618 + 0x2c)
          ;
          puVar13 = (undefined4 *)(local_618 + 0x40);
          *(float *)(local_618 + 0x18) = *(float *)(local_618 + 0x18) - *(float *)(local_618 + 0x30)
          ;
          *(float *)(local_618 + 0x1c) = *(float *)(local_618 + 0x1c) - *(float *)(local_618 + 0x34)
          ;
          *(float *)(local_618 + 0x20) = *(float *)(local_618 + 0x20) - *(float *)(local_618 + 0x38)
          ;
          local_618 = (undefined1 *)*puVar13;
        } while ((undefined1 *)*puVar13 != local_5e8);
        puVar13 = *(undefined4 **)((int)param_5 + 4);
        if (puVar13 < *(undefined4 **)((int)param_5 + 8)) {
          *(undefined4 **)((int)param_5 + 4) = puVar13 + 1;
          this = local_610;
          if (puVar13 != (undefined4 *)0x0) {
            *puVar13 = local_614;
          }
        }
        else {
          eastl_sp_vector_allocator_DoInsertValue_012f30(param_5,puVar13,&local_614);
          this = local_610;
        }
      }
      local_5ec = local_5ec - *(float *)(*(int *)((int)this + 0x10) + 0x14);
    } while (local_5a8 < local_5ec);
  }
  if ((pdVar16 != (double *)0x0) && (*(int *)((int)pdVar16 + -4) != 0)) {
    FUN_00f47380((int)pdVar16);
  }
  ExceptionList = local_4c;
  return;
#endif

// FUN_007f1220 @ 0x007f1220 (SporeApp(V2).c:604851) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007f1220_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_0121733e();
  undefined4 stack0xffffff9c;
  int *piVar1;
  void *_Src;
  void *pvVar2;
  char cVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  short sVar9;
  undefined4 *puVar10;
  int unaff_ESI;
  int unaff_EDI;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined4 **ppuVar15;
#define puStack_44 GHIDRA_FVAR(uint *, 0x44)
#define local_40 GHIDRA_FVAR(undefined4 *, 0x40)
#define local_3c GHIDRA_FVAR(undefined4 *, 0x3c)
#define local_38 GHIDRA_FVAR(uint, 0x38)
#define local_30 GHIDRA_FVAR(void *, 0x30)
#define local_2c GHIDRA_FVAR(int, 0x2c)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define pvStack_1c GHIDRA_FVAR(void *, 0x1c)
#define puStack_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
  
  puStack_18 = &LAB_0121733e;
  pvStack_1c = ExceptionList;
  ExceptionList = &pvStack_1c;
  local_30 = this;
  if ((DAT_0163a2ac & 1) == 0) {
    DAT_0163a2ac = DAT_0163a2ac | 1;
    local_14 = 0;
    ExceptionList = &pvStack_1c;
    sym_0cShaderDataTint((undefined4 *)&DAT_0163a29c);
  }
  local_14 = 0xffffffff;
  iVar7 = *(int *)((int)this + 4);
  FUN_0077c970(&DAT_0163a29c,*(float *)(iVar7 + 0x18),*(float *)(iVar7 + 0x1c),
               *(float *)(iVar7 + 0x20),*(float *)(iVar7 + 0x24) * *(float *)((int)this + 0x1c));
  local_24 = *(undefined4 **)((int)this + 0x120);
  puVar10 = *(undefined4 **)((int)this + 0x124);
  piVar1 = (int *)((int)this + 0x120);
  FUN_00720250(puVar10,puVar10,local_24);
  iVar7 = (int)((ulonglong)((longlong)((int)puVar10 - (int)local_24) * -0x2aaaaaab) >> 0x20);
  *(int *)((int)this + 0x124) =
       *(int *)((int)this + 0x124) + ((iVar7 >> 2) - (iVar7 >> 0x1f)) * 0x18;
  _Src = *(void **)((int)this + 0x138);
  local_24 = *(undefined4 **)((int)this + 0x134);
  piVar11 = (int *)((int)this + 0x134);
  memcpy(local_24,_Src,0);
  pvVar2 = local_30;
  *(int *)((int)this + 0x138) = *(int *)((int)this + 0x138) + ((int)_Src - (int)local_24 >> 2) * -4;
  iVar7 = *(int *)((int)local_30 + 0x18);
  local_24 = (undefined4 *)&stack0xffffff9c;
  FUN_007efd10((void *)((int)local_30 + -0xc),*(float *)(iVar7 + 0x68),*(float *)(iVar7 + 0x6c),
               *(float *)(iVar7 + 0x70),piVar1,piVar11);
  iVar7 = *(int *)((int)this + 0x138) - *piVar11 >> 2;
  if (iVar7 != 0) {
    do {
      local_2c = iVar7;
      iVar7 = local_2c + -1;
    } while (local_2c + -1 != 0);
    local_2c = 0;
  }
  local_3c = (undefined4 *)0x0;
  local_38 = 0;
  local_40 = (undefined4 *)0x0;
  local_24 = (undefined4 *)((*(int *)((int)this + 0x124) - *piVar1) / 0x18);
  ppuVar15 = &local_40;
  cVar3 = (**(code **)(*param_1 + 4))((void *)(param_1));
  if (cVar3 != '\0') {
    local_40 = (undefined4 *)((uint)*(byte *)((int)puStack_44 + 0x16) + unaff_EDI);
    local_3c = (undefined4 *)0x3f800000;
    puVar10 = (undefined4 *)((uint)*(byte *)((int)pvVar2 + 0x14) + unaff_EDI);
    fVar12 = 0.0;
    if (0.0 <= DAT_0163a304) {
      fVar12 = DAT_0163a304;
    }
    fVar12 = fVar12 * 255.0;
    if (255.0 <= fVar12) {
      fVar12 = 255.0;
    }
    fVar13 = 0.0;
    if (0.0 <= DAT_0163a308) {
      fVar13 = DAT_0163a308;
    }
    fVar13 = fVar13 * 255.0;
    if (255.0 <= fVar13) {
      fVar13 = 255.0;
    }
    fVar14 = 0.0;
    if (0.0 <= DAT_0163a30c) {
      fVar14 = DAT_0163a30c;
    }
    fVar14 = fVar14 * 255.0;
    if (255.0 <= fVar14) {
      fVar14 = 255.0;
    }
    local_38 = (*(int *)((int)this + 0x124) - *piVar1) / 0x18;
    if (local_38 != 0) {
      iVar7 = 0;
      puStack_44 = (uint *)((uint)*(byte *)((int)puStack_44 + 0x15) + unaff_EDI);
      do {
        puVar4 = (undefined4 *)(*piVar1 + iVar7);
        *puVar10 = *puVar4;
        puVar10[1] = puVar4[1];
        puVar10[2] = puVar4[2];
        *puStack_44 = (((int)ROUND(fVar12) & 0xffU | 0xff00) << 8 | (int)ROUND(fVar13) & 0xffU) << 8
                      | (int)ROUND(fVar14) & 0xffU;
        local_3c = (undefined4 *)(iVar7 + 0xc + *piVar1);
        *local_40 = *local_3c;
        local_40[1] = local_3c[1];
        local_40[2] = local_3c[2];
        puStack_44 = (uint *)((int)puStack_44 + unaff_ESI);
        local_40 = (undefined4 *)((int)local_40 + unaff_ESI);
        puVar10 = (undefined4 *)((int)puVar10 + unaff_ESI);
        local_38 = local_38 + -1;
        iVar7 = iVar7 + 0x18;
      } while (local_38 != 0);
    }
    sVar9 = 0;
    uVar6 = *(int *)((int)this + 0x138) - *piVar11 >> 2;
    uVar8 = 0;
    local_38 = uVar6;
    if (uVar6 != 0) {
      iVar7 = *piVar11;
      do {
        iVar5 = 2;
        if (2 < *(int *)(iVar7 + uVar8 * 4)) {
          do {
            *(short *)ppuVar15 = sVar9;
            *(short *)((int)ppuVar15 + 2) = (short)iVar5 + -1 + sVar9;
            *(short *)(ppuVar15 + 1) = (short)iVar5 + sVar9;
            ppuVar15 = (undefined4 **)((int)ppuVar15 + 6);
            iVar5 = iVar5 + 1;
            uVar6 = local_38;
          } while (iVar5 < *(int *)(*piVar11 + uVar8 * 4));
        }
        iVar7 = *piVar11;
        sVar9 = sVar9 + *(short *)(iVar7 + uVar8 * 4);
        uVar8 = uVar8 + 1;
      } while (uVar8 < uVar6);
    }
    (**(code **)(*param_1 + 8))((void *)(param_1));
  }
  ExceptionList = local_30;
  return;
}
#undef puStack_44
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_24
#undef pvStack_1c
#undef puStack_18
#undef local_14

// FUN_007f1630 @ 0x007f1630 (SporeApp(V2).c:605009)
undefined4 * FUN_007f1630(void *this, undefined4 *param_1)
{
  int *piVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  char *pcVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  int iVar13;
  undefined4 *puVar14;
  int iVar15;
  int local_4;
  
  iVar13 = *(int *)((int)this + 0x1c);
  iVar15 = *(int *)((int)this + 0x18);
  iVar11 = ((*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3) +
           (*(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 4) * 2) * 2 + 5;
  uVar10 = 0;
  param_1[1] = iVar11;
  uVar5 = 1;
  if (iVar13 - iVar15 >> 4 != 0) {
    piVar7 = *(int **)((int)this + 0x18);
    do {
      piVar1 = piVar7 + 1;
      iVar13 = *piVar7;
      uVar10 = uVar10 + 1;
      piVar7 = piVar7 + 4;
      uVar5 = uVar5 + 1 + (*piVar1 - iVar13);
    } while (uVar10 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4));
  }
  param_1[1] = iVar11 + uVar5;
  for (; (uVar5 & 3) == 0; uVar5 = uVar5 + 1) {
  }
  puVar6 = (undefined4 *)
           SP_cRegistry_GetCacheType(-(uint)((int)((ulonglong)(uint)param_1[1] * 4 >> 0x20) != 0) |
                        (uint)((ulonglong)(uint)param_1[1] * 4));
  uVar3 = param_1[1];
  *puVar6 = 0x41525448;
  puVar6[1] = 1;
  puVar6[2] = 2;
  puVar6[3] = uVar3;
  local_4 = *(int *)((int)this + 0x44) - *(int *)((int)this + 0x40) >> 4;
  *param_1 = puVar6;
  puVar6[4] = local_4;
  puVar14 = param_1;
  if (local_4 != 0) {
    iVar11 = 0;
    puVar8 = puVar6 + 7;
    puVar4 = (undefined4 *)0x5;
    do {
      puVar14 = puVar4;
      puVar8[-2] = *(undefined4 *)(iVar11 + 0xc + *(int *)((int)this + 0x40));
      puVar8[-1] = *(undefined4 *)(iVar11 + 4 + *(int *)((int)this + 0x40));
      *puVar8 = *(undefined4 *)(iVar11 + 8 + *(int *)((int)this + 0x40));
      puVar8[1] = *(undefined4 *)(iVar11 + *(int *)((int)this + 0x40));
      puVar8 = puVar8 + 4;
      iVar11 = iVar11 + 0x10;
      local_4 = local_4 + -1;
      puVar4 = puVar14 + 1;
    } while (local_4 != 0);
  }
  puVar6[(int)(puVar14 + 1)] = *(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3;
  iVar11 = (int)puVar14 + 5;
  uVar5 = 0;
  if (*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3 != 0) {
    do {
      puVar6[iVar11] = *(undefined4 *)(*(int *)((int)this + 0x80) + uVar5 * 8);
      puVar6[iVar11 + 1] = *(undefined4 *)(*(int *)((int)this + 0x80) + 4 + uVar5 * 8);
      uVar5 = uVar5 + 1;
      iVar11 = iVar11 + 2;
    } while (uVar5 < (uint)(*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3));
  }
  iVar13 = 0;
  puVar6[iVar11] = *(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4;
  uVar5 = 0;
  puVar6[iVar11 + 1] = *(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2;
  if (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4 != 0) {
    iVar15 = 0;
    do {
      pcVar9 = *(char **)(iVar15 + *(int *)((int)this + 0x18));
      pcVar12 = (char *)((int)puVar6 + iVar13 + iVar11 * 4 + 8);
      do {
        cVar2 = *pcVar9;
        *pcVar12 = cVar2;
        pcVar9 = pcVar9 + 1;
        pcVar12 = pcVar12 + 1;
      } while (cVar2 != '\0');
      piVar1 = (int *)(*(int *)((int)this + 0x18) + 4 + iVar15);
      piVar7 = (int *)(*(int *)((int)this + 0x18) + iVar15);
      uVar5 = uVar5 + 1;
      iVar15 = iVar15 + 0x10;
      iVar13 = iVar13 + 1 + (*piVar1 - *piVar7);
    } while (uVar5 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4));
  }
  return param_1;
}

// FUN_007f1820 @ 0x007f1820 (SporeApp(V2).c:605115) [frame, vcall_this]
undefined4 FUN_007f1820(void *param_1, int *param_2)
{
  GHIDRA_FRAME(0x10);
  undefined4 uVar1;
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(uint, 0x4)
  
  FUN_007f1630(param_1,&local_8);
  local_c = local_4;
  FUN_0093aa70(param_2,&local_c,1,0);
  uVar1 = (**(code **)(*param_2 + 0x38))((void *)(param_2), local_8,local_4 * 4);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007f1890 @ 0x007f1890 (SporeApp(V2).c:605132)
void FUN_007f1890(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3, undefined4 *param_4)
{
  *param_1 = param_4;
  if (param_2 != param_3) {
    do {
      if (param_4 != (undefined4 *)0x0) {
        *param_4 = *param_2;
        param_4[1] = param_2[1];
        param_4[2] = param_2[2];
        param_4[3] = param_2[3];
      }
      param_2 = param_2 + 4;
      param_4 = param_4 + 4;
    } while (param_2 != param_3);
    *param_1 = param_4;
  }
  return;
}

// FUN_007f18e0 @ 0x007f18e0 (SporeApp(V2).c:605155)
undefined4 * FUN_007f18e0(void)
{
  undefined4 *puVar1;
  
  puVar1 = FUN_00926020(8,&DAT_013ebc58,0);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = &PTR_FUN_013effa8;
    LOCK();
    puVar1[1] = 0;
    UNLOCK();
    *puVar1 = &PTR_LAB_01414a1c;
    return puVar1;
  }
  return (undefined4 *)0x0;
}

// FUN_007f1920 @ 0x007f1920 (SporeApp(V2).c:605174)
undefined4 * FUN_007f1920(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
  }
  FUN_007f1890(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_007f1980 @ 0x007f1980 (SporeApp(V2).c:605191)
undefined4 * FUN_007f1980(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 * 8,&DAT_013ebc58,0);
  }
  FUN_0076ffd0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_007f19e0 @ 0x007f19e0 (SporeApp(V2).c:605208)
int * FUN_007f19e0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      puVar5 = FUN_007f1920(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 4;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 4;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar6 < uVar7) {
      sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar5 + uVar6 * 4,puVar1);
      FUN_007f1890(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar4),(undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_007f1ac0 @ 0x007f1ac0 (SporeApp(V2).c:605253)
int * FUN_007f1ac0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  
  piVar4 = param_1;
  if (param_1 != this) {
    puVar5 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar5 >> 3;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 3) < uVar7) {
      puVar5 = FUN_007f1980(uVar7,puVar5,puVar2);
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 8) = puVar5 + uVar7 * 2;
      *(undefined4 **)this = puVar5;
      *(undefined4 **)((int)this + 4) = puVar5 + uVar7 * 2;
      return this;
    }
    uVar6 = *(int *)((int)this + 4) - (int)puVar1 >> 3;
    if (uVar6 < uVar7) {
      FUN_00ac4440(puVar5,puVar5 + uVar6 * 2,puVar1);
      FUN_0076ffd0(&param_1,(undefined4 *)
                            (*piVar4 +
                            ((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 3) * 8),
                   (undefined4 *)piVar4[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
      return this;
    }
    FUN_00ac4440(puVar5,puVar2,puVar1);
    *(uint *)((int)this + 4) = *(int *)this + uVar7 * 8;
  }
  return this;
}

// FUN_007f1b90 @ 0x007f1b90 (SporeApp(V2).c:605299)
undefined4 * FUN_007f1b90(int param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  
  if (param_1 == 0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(param_1 << 4,&DAT_013ebc58,0);
  }
  FUN_00555aa0(&param_1,param_2,param_3,puVar1);
  return puVar1;
}

// FUN_007f1bf0 @ 0x007f1bf0 (SporeApp(V2).c:605316) [frame]
void FUN_007f1bf0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  GHIDRA_FRAME(0x10);
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uVar1 = param_2;
  iVar7 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar7 >> 4) < param_2) {
    iVar7 = iVar7 - *(int *)this >> 4;
    uVar2 = iVar7 * 2;
    if (iVar7 == 0) {
      uVar2 = 1;
    }
    param_2 = iVar7 + param_2;
    if (param_2 < uVar2) {
      param_2 = uVar2;
    }
    if (param_2 == 0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(param_2 << 4,&DAT_013ebc58,0);
    }
    puVar4 = (undefined4 *)do_move_start_1c1e80(*(undefined4 **)this,param_1,puVar3);
    FUN_0088f820(puVar4,uVar1,param_3);
    uVar5 = do_move_start_1c1e80(param_1,*(undefined4 **)((int)this + 4),puVar4 + uVar1 * 4);
    iVar7 = *(int *)this;
    if ((iVar7 != 0) && (*(int *)(iVar7 + -4) != 0)) {
      FUN_00f47380(iVar7);
    }
    *(undefined4 **)this = puVar3;
    *(undefined4 *)((int)this + 4) = uVar5;
    *(undefined4 **)((int)this + 8) = puVar3 + param_2 * 4;
  }
  else if (param_2 != 0) {
    local_10 = *param_3;
    puVar3 = *(undefined4 **)((int)this + 4);
    local_c = param_3[1];
    local_8 = param_3[2];
    local_4 = param_3[3];
    uVar2 = iVar7 - (int)param_1 >> 4;
    if (uVar2 <= param_2) {
      iVar7 = param_2 - uVar2;
      FUN_0088f820(puVar3,iVar7,&local_10);
      puVar4 = param_1;
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 0x10;
      FUN_007f1890(&param_1,param_1,puVar3,*(undefined4 **)((int)this + 4));
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar2 * 0x10;
      FUN_00898580(puVar4,puVar3,&local_10);
      return;
    }
    iVar6 = param_2 * 0x10;
    iVar7 = param_2 * -4;
    FUN_007f1890(&param_3,puVar3 + iVar7,puVar3,puVar3);
    puVar4 = param_1;
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar6;
    do_copy_c7ead0((int)param_1,(int)(puVar3 + iVar7),puVar3);
    FUN_00898580(puVar4,puVar4 + uVar1 * 4,&local_10);
    return;
  }
  return;
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007f1d90 @ 0x007f1d90 (SporeApp(V2).c:605391)
void FUN_007f1d90(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_FUN_014782ac;
  iVar1 = param_1[0x20];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x1b];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x16];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0x10];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  iVar1 = param_1[0xb];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  FUN_006a4950((int *)param_1[6],(int *)param_1[7]);
  iVar1 = param_1[6];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_007f1e40 @ 0x007f1e40 (SporeApp(V2).c:605428)
undefined4 * FUN_007f1e40(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007f1d90(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007f1e60 @ 0x007f1e60 (SporeApp(V2).c:605440) [ci_lift, unknown_ret]
undefined4 FUN_007f1e60_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_Reference_013ebcdc;
  LOCK();
  param_1[1] = 0;
  UNLOCK();
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = &PTR_FUN_014782ac;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007f1ed0 @ 0x007f1ed0 (SporeApp(V2).c:605475) [ci_lift, regvars, vcall_this]
undefined4 FUN_007f1ed0_ghidra(void *this, int *param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4)
{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 *unaff_ESI;
  
  puVar2 = (undefined4 *)DoAllocateBuckets_e68c90(0x94,"App/cArithmeticaFactory",0);
  if (puVar2 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)FUN_007f1e60(puVar2);
  }
  piVar4 = (int *)(**(code **)(*param_1 + 0x10))((void *)(param_1));
  piVar3[2] = *piVar4;
  piVar3[3] = piVar4[1];
  piVar3[4] = piVar4[2];
  cVar1 = (**(code **)(*(int *)this + 0x24))((void *)(this), param_1,piVar3,param_3,param_4);
  if (cVar1 != '\0') {
    *unaff_ESI = piVar3;
    uVar5 = (**(code **)*piVar3)((void *)(piVar3));
    return CONCAT31((int3)((uint)uVar5 >> 8),1);
  }
  uVar6 = (**(code **)(*piVar3 + 8))((void *)(piVar3), 1);
  return uVar6 & 0xffffff00;
}

// FUN_007f1f60 @ 0x007f1f60 (SporeApp(V2).c:605510) [frame]
void FUN_007f1f60(void *this, uint param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint uVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  puVar1 = *(undefined4 **)((int)this + 4);
  uVar3 = (int)puVar1 - *(int *)this >> 4;
  if (uVar3 < param_1) {
    local_10 = 9;
    local_c = 0;
    local_8 = 0xffffffff;
    FUN_007f1bf0(this,puVar1,param_1 - uVar3,&local_10);
    return;
  }
  puVar2 = (undefined4 *)(param_1 * 0x10 + *(int *)this);
  sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar1,puVar1,puVar2);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((int)puVar1 - (int)puVar2 >> 4) * -0x10;
  return;
}
#undef local_10
#undef local_c
#undef local_8

// FUN_007f1fe0 @ 0x007f1fe0 (SporeApp(V2).c:605537)
int * FUN_007f1fe0(void *this, int *param_1)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  piVar6 = param_1;
  if (param_1 != this) {
    puVar4 = (undefined4 *)*param_1;
    puVar1 = *(undefined4 **)this;
    puVar2 = (undefined4 *)param_1[1];
    uVar7 = (int)puVar2 - (int)puVar4 >> 4;
    if ((uint)(*(int *)((int)this + 8) - (int)puVar1 >> 4) < uVar7) {
      puVar4 = FUN_007f1b90(uVar7,puVar4,puVar2);
      FUN_006a4950(*(int **)this,*(int **)((int)this + 4));
      iVar3 = *(int *)this;
      if ((iVar3 != 0) && (*(int *)(iVar3 + -4) != 0)) {
        FUN_00f47380(iVar3);
      }
      *(undefined4 **)((int)this + 4) = puVar4 + uVar7 * 4;
      *(undefined4 **)((int)this + 8) = puVar4 + uVar7 * 4;
      *(undefined4 **)this = puVar4;
      return this;
    }
    uVar5 = *(int *)((int)this + 4) - (int)puVar1 >> 4;
    if (uVar5 < uVar7) {
      FUN_007c8b70(puVar4,puVar4 + uVar5 * 4,puVar1);
      FUN_00555aa0(&param_1,(undefined4 *)
                            (((int)*(undefined4 **)((int)this + 4) - *(int *)this >> 4) * 0x10 +
                            *piVar6),(undefined4 *)piVar6[1],*(undefined4 **)((int)this + 4));
      *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
      return this;
    }
    piVar6 = FUN_007c8b70(puVar4,puVar2,puVar1);
    FUN_006a4950(piVar6,*(int **)((int)this + 4));
    *(uint *)((int)this + 4) = uVar7 * 0x10 + *(int *)this;
  }
  return this;
}

// FUN_007f20d0 @ 0x007f20d0 (SporeApp(V2).c:605584) [code_label, frame, regvars]
void FUN_007f20d0(void *this, char *param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01210618();
  char cVar1;
  uint uVar2;
  int *piVar3;
#define local_34 GHIDRA_FARR(uint, [5], 0x34)
#define local_20 GHIDRA_FARR(uint, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01210618;
  local_c = ExceptionList;
  uVar2 = 0;
  if (*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3 != 0) {
    piVar3 = *(int **)((int)this + 0x80);
    ExceptionList = &local_c;
    while( true ) {
      cVar1 = FUN_00555020((int *)(*piVar3 * 0x10 + *(int *)((int)this + 0x18)),param_1);
      if (cVar1 != '\0') break;
      uVar2 = uVar2 + 1;
      piVar3 = piVar3 + 2;
      if ((uint)(*(int *)((int)this + 0x84) - *(int *)((int)this + 0x80) >> 3) <= uVar2) {
        ExceptionList = local_c;
        return;
      }
    }
    local_34[0] = 0;
    local_34[1] = 0;
    local_34[2] = 0;
    local_20[0] = 0;
    local_20[1] = 0;
    local_20[2] = 0;
    local_4 = 0;
    FUN_0050d4e0((void *)((int)this + 0x58),local_34);
    FUN_0050d4e0((void *)((int)this + 0x6c),local_20);
    local_4 = 0xffffffff;
    FUN_007f2a70((void *)((int)this + 0x58),(int *)((int)this + 0x40),*(int *)((int)this + 0x2c),
                 *(int **)(*(int *)((int)this + 0x80) + 4 + uVar2 * 8),-1);
  }
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007f21d0 @ 0x007f21d0 (SporeApp(V2).c:605632)
void FUN_007f21d0(void *this, int param_1)
{
  *(undefined4 *)((int)this + 0x54) = *(undefined4 *)(param_1 + 0x54);
  FUN_007f19e0((void *)((int)this + 0x40),(int *)(param_1 + 0x40));
  FUN_007f1ac0((void *)((int)this + 0x80),(int *)(param_1 + 0x80));
  FUN_0050d4e0((void *)((int)this + 0x58),(uint *)(param_1 + 0x58));
  FUN_0050d4e0((void *)((int)this + 0x6c),(uint *)(param_1 + 0x6c));
  FUN_007f1fe0((void *)((int)this + 0x18),(int *)(param_1 + 0x18));
  FUN_0050d4e0((void *)((int)this + 0x2c),(uint *)(param_1 + 0x2c));
  return;
}

// FUN_007f2240 @ 0x007f2240 (SporeApp(V2).c:605647) [ci_lift, code_label, frame, regvars, vcall_this]
undefined4 FUN_007f2240_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_01217358();
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  void *pvVar5;
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(int *, 0x10)
#define piStack_c GHIDRA_FVAR(int *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01217358;
  piStack_c = ExceptionList;
  local_10 = param_2;
  if (param_2 == (int *)0x0) {
    local_10 = (int *)0x24a4f5a;
  }
  local_18 = param_1;
  local_14 = 0x472329b;
  param_2 = (int *)0x0;
  local_4 = 0;
  ExceptionList = &piStack_c;
  piVar2 = (int *)FUN_0067dcd0();
  piVar1 = param_2;
  if (param_2 != (int *)0x0) {
    param_2 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  pvVar5 = (void *)0x0;
  uVar3 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), &local_18,&param_2,0,0,0,0);
  piVar1 = piStack_c;
  if ((char)uVar3 != '\0') {
    FUN_007f21d0(piStack_c,(int)local_10);
    uVar4 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    if (local_10 != (int *)0x0) {
      uVar4 = (**(code **)(*local_10 + 4))((void *)(local_10));
    }
    ExceptionList = pvVar5;
    return CONCAT31((int3)((uint)uVar4 >> 8),1);
  }
  if (local_10 != (int *)0x0) {
    uVar3 = (**(code **)(*local_10 + 4))((void *)(local_10));
  }
  ExceptionList = pvVar5;
  return uVar3 & 0xffffff00;
}
#undef local_18
#undef local_14
#undef local_10
#undef piStack_c
#undef puStack_8
#undef local_4

// FUN_007f2340 @ 0x007f2340 (SporeApp(V2).c:605700) [code_label, frame, regvars]
uint FUN_007f2340(void *this, byte *param_1)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_007f23a0();
  extern uint LAB_01218738();
  void *_Dst;
  byte bVar1;
  uint uVar2;
  undefined *_Dst_00;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  int *this_00;
  undefined4 *puVar7;
  size_t _Size;
  bool bVar8;
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined1 *, 0x18)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01218738;
  local_c = ExceptionList;
  uVar2 = 0;
  pbVar3 = param_1;
  if (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4 != 0) {
    puVar7 = *(undefined4 **)((int)this + 0x18);
    do {
      pbVar3 = (byte *)*puVar7;
      pbVar6 = param_1;
      do {
        bVar1 = *pbVar3;
        bVar8 = bVar1 < *pbVar6;
        if (bVar1 != *pbVar6) {
LAB_007f23a0: ;
          iVar4 = (1 - (uint)bVar8) - (uint)(bVar8 != 0);
          goto LAB_007f23a5;
        }
        if (bVar1 == 0) break;
        bVar1 = pbVar3[1];
        bVar8 = bVar1 < pbVar6[1];
        if (bVar1 != pbVar6[1]) goto LAB_007f23a0;
        pbVar3 = pbVar3 + 2;
        pbVar6 = pbVar6 + 2;
      } while (bVar1 != 0);
      iVar4 = 0;
LAB_007f23a5: ;
      if (iVar4 == 0) {
        return uVar2;
      }
      uVar2 = uVar2 + 1;
      puVar7 = puVar7 + 4;
      pbVar3 = param_1;
    } while (uVar2 < (uint)(*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 4));
  }
  do {
    pbVar6 = pbVar3;
    pbVar3 = pbVar6 + 1;
  } while (*pbVar6 != 0);
  _Size = (int)pbVar6 - (int)param_1;
  uVar2 = _Size + 1;
  if (uVar2 < 2) {
    _Dst_00 = &_Src_01667bac;
    local_14 = &DAT_01667bad;
    ExceptionList = &local_c;
  }
  else {
    ExceptionList = &local_c;
    _Dst_00 = (undefined *)DoAllocateBuckets_e68c90(uVar2,&DAT_013ebc58,0);
    local_14 = _Dst_00 + uVar2;
  }
  pbVar3 = param_1;
  local_1c = _Dst_00;
  memcpy(_Dst_00,param_1,_Size);
  local_18 = _Dst_00 + ((int)pbVar6 - (int)pbVar3);
  *local_18 = 0;
  this_00 = (int *)((int)this + 0x18);
  local_4 = 0;
  FUN_00553cc0(this_00,&local_1c);
  local_4 = 0xffffffff;
  if ((1 < (int)local_14 - (int)local_1c) && (local_1c != (undefined *)0x0)) {
    FUN_00f47380((int)local_1c);
  }
  puVar7 = *(undefined4 **)((int)this + 0x30);
  uVar2 = *(int *)((int)this + 0x1c) - *this_00 >> 4;
  uVar5 = (int)puVar7 - *(int *)((int)this + 0x2c) >> 2;
  if (uVar5 < uVar2) {
    param_1 = (byte *)0x0;
    FUN_004b0a10((void *)((int)this + 0x2c),puVar7,uVar2 - uVar5,&param_1);
  }
  else {
    _Dst = (void *)(*(int *)((int)this + 0x2c) + uVar2 * 4);
    memcpy(_Dst,puVar7,0);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + ((int)puVar7 - (int)_Dst >> 2) * -4;
  }
  ExceptionList = local_c;
  return (*(int *)((int)this + 0x1c) - *this_00 >> 4) - 1;
}
#undef local_1c
#undef local_18
#undef local_14
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007f2500 @ 0x007f2500 (SporeApp(V2).c:605803) [code_label, frame, regvars]
void FUN_007f2500(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_01210618();
#define local_34 GHIDRA_FARR(uint, [5], 0x34)
#define local_20 GHIDRA_FARR(uint, [5], 0x20)
#define local_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  puStack_8 = &LAB_01210618;
  local_c = ExceptionList;
  local_34[0] = 0;
  local_34[1] = 0;
  local_34[2] = 0;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  local_4 = 0;
  ExceptionList = &local_c;
  FUN_0050d4e0((void *)(param_1 + 0x58),local_34);
  FUN_0050d4e0((void *)(param_1 + 0x6c),local_20);
  local_4 = 0xffffffff;
  FUN_007f2a70((void *)(param_1 + 0x58),(int *)(param_1 + 0x40),*(int *)(param_1 + 0x2c),
               (int *)0xffffffff,-1);
  ExceptionList = local_c;
  return;
}
#undef local_34
#undef local_20
#undef local_c
#undef puStack_8
#undef local_4

// FUN_007f2590 @ 0x007f2590 (SporeApp(V2).c:605833)
float10 FUN_007f2590(void *param_1, byte *param_2)
{
  uint uVar1;
  
  uVar1 = FUN_007f2340(param_1,param_2);
  if (uVar1 <= (uint)(*(int *)((int)param_1 + 0x30) - *(int *)((int)param_1 + 0x2c) >> 2)) {
    return (float10)*(float *)(*(int *)((int)param_1 + 0x2c) + uVar1 * 4);
  }
  return (float10)0;
}

// FUN_007f25c0 @ 0x007f25c0 (SporeApp(V2).c:605847)
void FUN_007f25c0(void *this, byte *param_1, undefined4 param_2)
{
  uint uVar1;
  
  uVar1 = FUN_007f2340(this,param_1);
  if ((uint)(*(int *)((int)this + 0x30) - *(int *)((int)this + 0x2c) >> 2) < uVar1 + 1) {
    FUN_004afc80((int *)((int)this + 0x2c),uVar1 + 1);
  }
  *(undefined4 *)(*(int *)((int)this + 0x2c) + uVar1 * 4) = param_2;
  return;
}

// FUN_007f2600 @ 0x007f2600 (SporeApp(V2).c:605862)
uint FUN_007f2600(void *this, uint *param_1)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *_Src;
  int *piVar4;
  int *piVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  int *this_00;
  int iVar13;
  int *piVar14;
  int local_10;
  int local_c;
  int local_8;
  
  piVar14 = (int *)*param_1;
  if ((*piVar14 == 0x41525448) && (piVar14[1] == 1)) {
    puVar2 = *(undefined4 **)((int)this + 0x40);
    puVar3 = *(undefined4 **)((int)this + 0x44);
    piVar1 = (int *)((int)this + 0x40);
    sym_0xcc81d1e0_CallbackProcessor_CallbackInfo_136050(puVar3,puVar3,puVar2);
    piVar9 = (int *)((int)this + 0x80);
    *(int *)((int)this + 0x44) =
         *(int *)((int)this + 0x44) + ((int)puVar3 - (int)puVar2 >> 4) * -0x10;
    erase_0a5f80(piVar9,(undefined4 *)*piVar9,*(undefined4 **)((int)this + 0x84));
    param_1 = *(uint **)((int)this + 0x18);
    puVar2 = *(undefined4 **)((int)this + 0x1c);
    this_00 = (int *)((int)this + 0x18);
    piVar4 = FUN_007c8b70(puVar2,puVar2,param_1);
    FUN_006a4950(piVar4,*(int **)((int)this + 0x1c));
    piVar4 = (int *)((int)this + 0x2c);
    *(int *)((int)this + 0x1c) =
         *(int *)((int)this + 0x1c) + ((int)puVar2 - (int)param_1 >> 4) * -0x10;
    _Src = *(void **)((int)this + 0x30);
    param_1 = (uint *)*piVar4;
    memcpy(param_1,_Src,0);
    *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + ((int)_Src - (int)param_1 >> 2) * -4;
    puVar10 = (uint *)piVar14[4];
    local_10 = 0;
    FUN_007f1f60(piVar1,(uint)puVar10);
    puVar11 = (uint *)0x0;
    puVar12 = puVar11;
    if (3 < (int)puVar10) {
      local_c = ((uint)(puVar10 + -1) >> 2) + 1;
      piVar5 = piVar14 + 7;
      puVar12 = (uint *)(local_c * 4);
      local_10 = 0x11;
      iVar13 = local_10;
      do {
        local_10 = iVar13;
        *(int *)(*piVar1 + 0xc + (int)puVar11) = piVar5[-2];
        *(int *)(*piVar1 + 4 + (int)puVar11) = piVar5[-1];
        *(int *)(*piVar1 + 8 + (int)puVar11) = *piVar5;
        *(int *)((int)puVar11 + *piVar1) = piVar5[1];
        *(int *)(*piVar1 + 0x1c + (int)puVar11) = piVar5[2];
        *(int *)(*piVar1 + 0x14 + (int)puVar11) = piVar5[3];
        *(int *)(*piVar1 + 0x18 + (int)puVar11) = piVar5[4];
        *(int *)(*piVar1 + 0x10 + (int)puVar11) = piVar5[5];
        *(int *)(*piVar1 + 0x2c + (int)puVar11) = piVar5[6];
        *(int *)(*piVar1 + 0x24 + (int)puVar11) = piVar5[7];
        *(int *)(*piVar1 + 0x28 + (int)puVar11) = piVar5[8];
        *(int *)((int)puVar11 + *piVar1 + 0x20) = piVar5[9];
        *(int *)(*piVar1 + 0x3c + (int)puVar11) = piVar5[10];
        *(int *)(*piVar1 + 0x34 + (int)puVar11) = piVar5[0xb];
        *(int *)(*piVar1 + 0x38 + (int)puVar11) = piVar5[0xc];
        *(int *)((int)puVar11 + *piVar1 + 0x30) = piVar5[0xd];
        piVar5 = piVar5 + 0x10;
        puVar11 = puVar11 + 0x10;
        local_c = local_c + -1;
        param_1 = puVar12;
        iVar13 = local_10 + 0x10;
      } while (local_c != 0);
    }
    if (puVar12 < puVar10) {
      iVar6 = (int)puVar12 * 0x10;
      param_1 = (uint *)(piVar14 + (int)puVar12 * 4 + 7);
      local_8 = (int)puVar10 - (int)puVar12;
      iVar13 = (int)puVar12 * 4 + 5;
      do {
        local_10 = iVar13;
        *(uint *)(iVar6 + 0xc + *piVar1) = param_1[-2];
        *(uint *)(iVar6 + 4 + *piVar1) = param_1[-1];
        *(uint *)(iVar6 + 8 + *piVar1) = *param_1;
        puVar10 = param_1 + 1;
        param_1 = param_1 + 4;
        *(uint *)(iVar6 + *piVar1) = *puVar10;
        iVar6 = iVar6 + 0x10;
        local_8 = local_8 + -1;
        iVar13 = local_10 + 4;
      } while (local_8 != 0);
    }
    Vec8_resize(piVar9,piVar14[local_10 + 4]);
    local_10 = local_10 + 5;
    uVar7 = 0;
    if (*(int *)((int)this + 0x84) - *piVar9 >> 3 != 0) {
      do {
        *(int *)(*piVar9 + uVar7 * 8) = piVar14[local_10];
        *(int *)(*piVar9 + 4 + uVar7 * 8) = piVar14[local_10 + 1];
        uVar7 = uVar7 + 1;
        local_10 = local_10 + 2;
      } while (uVar7 < (uint)(*(int *)((int)this + 0x84) - *piVar9 >> 3));
    }
    FUN_00553be0(this_00,piVar14[local_10]);
    puVar2 = *(undefined4 **)((int)this + 0x30);
    uVar7 = piVar14[local_10 + 1];
    uVar8 = (int)puVar2 - *piVar4 >> 2;
    if (uVar8 < uVar7) {
      param_1 = (uint *)0x0;
      FUN_004b0a10(piVar4,puVar2,uVar7 - uVar8,&param_1);
    }
    else {
      param_1 = (uint *)(*piVar4 + uVar7 * 4);
      memcpy(param_1,puVar2,0);
      *(int *)((int)this + 0x30) =
           *(int *)((int)this + 0x30) + ((int)puVar2 - (int)param_1 >> 2) * -4;
    }
    piVar14 = piVar14 + local_10 + 2;
    param_1 = (uint *)0x0;
    puVar10 = (uint *)0x0;
    if (*(int *)((int)this + 0x1c) - *this_00 >> 4 != 0) {
      iVar13 = *this_00;
      iVar6 = 0;
      piVar1 = piVar14;
      do {
        do {
          piVar9 = piVar1;
          piVar1 = (int *)((int)piVar9 + 1);
        } while ((char)*piVar9 != '\0');
        FUN_00454cb0((void *)(iVar13 + iVar6),piVar14,(undefined1 *)piVar9);
        iVar13 = *this_00;
        piVar9 = (int *)(iVar13 + 4 + iVar6);
        piVar1 = (int *)(iVar13 + iVar6);
        puVar10 = (uint *)((int)param_1 + 1);
        iVar6 = iVar6 + 0x10;
        piVar14 = (int *)((int)piVar14 + (*piVar9 - *piVar1) + 1);
        piVar1 = piVar14;
        param_1 = puVar10;
      } while (puVar10 < (uint *)(*(int *)((int)this + 0x1c) - iVar13 >> 4));
    }
    return CONCAT31((int3)((uint)puVar10 >> 8),1);
  }
  return (uint)piVar14 & 0xffffff00;
}

// FUN_007f2960 @ 0x007f2960 (SporeApp(V2).c:606016) [ci_lift, frame, regvars, stackref, vcall_this]
undefined4 FUN_007f2960_ghidra(undefined4 param_1, int *param_2)
{
  GHIDRA_FRAME(0x8);
  undefined4 stack0xfffffff0;
  undefined4 uVar1;
  uint uVar2;
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  FUN_0093a780(param_2,(uint *)&local_4,1,0);
  uVar1 = DoAllocateBuckets_e68c90(-(uint)((int)(ZEXT48(local_4) * 4 >> 0x20) != 0) |
                       (uint)(ZEXT48(local_4) * 4),&DAT_013ebc58,0);
  uVar2 = (int)local_4 * 4;
  (**(code **)(*param_2 + 0x30))((void *)(param_2), uVar1);
  FUN_007f2600(local_4,(uint *)&stack0xfffffff0);
  uVar1 = FUN_00f47380(uVar2);
  return CONCAT31((int3)((uint)uVar1 >> 8),1);
}
#undef local_4

// FUN_007f29e0 @ 0x007f29e0 (SporeApp(V2).c:606035) [vcall_this]
void FUN_007f29e0(int *param_1, undefined4 param_2)
{
  int *piVar1;
  
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  piVar1 = (int *)(**(code **)(*param_1 + 0x18))((void *)(param_1));
  FUN_007f2960(param_2,piVar1);
  return;
}

// FUN_007f2a10 @ 0x007f2a10 (SporeApp(V2).c:606048) [ci_lift, unknown_ret]
undefined4 FUN_007f2a10_ghidra(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return GHIDRA_UNKNOWN_RET;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_013340(this,puVar1,param_1);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007f2a40 @ 0x007f2a40 (SporeApp(V2).c:606069)
void FUN_007f2a40(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)((int)this + 4);
  if (puVar1 < *(undefined4 **)((int)this + 8)) {
    *(undefined4 **)((int)this + 4) = puVar1 + 1;
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = *param_1;
      return;
    }
  }
  else {
    eastl_sp_vector_allocator_DoInsertValue_012f30(this,puVar1,param_1);
  }
  return;
}

// FUN_007f2a70 @ 0x007f2a70 (SporeApp(V2).c:606090) [ci_lift, code_label, frame]
int * FUN_007f2a70_ghidra(void *this, int *param_1, int param_2, int *param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_007f2f29();
  extern uint LAB_007f2f67();
  extern uint LAB_007f2fa5();
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  float *pfVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  float10 fVar10;
  double dVar11;
#define local_20 GHIDRA_FVAR(undefined4, 0x20)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  piVar3 = param_1;
  piVar4 = param_3;
  if (param_3 == (int *)0xffffffff) {
    piVar4 = (int *)0x0;
  }
  if (param_4 == -1) {
    param_4 = param_1[1] - *param_1 >> 4;
  }
  if ((int)piVar4 < param_4) {
    do {
      iVar9 = *piVar3;
      iVar8 = (int)piVar4 * 0x10;
      iVar7 = *(int *)(iVar8 + iVar9);
      switch(iVar7) {
      case 0: ;
        iVar9 = *(int *)((int)this + 4);
        local_10 = *(float *)(iVar9 + -8) + *(float *)(iVar9 + -4);
        *(int *)((int)this + 4) = iVar9 + -8;
        FUN_007f2a10(this,&local_10);
        break;
      case 1: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        local_c = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        local_c = local_c - fVar2;
        FUN_007f2a10(this,&local_c);
        break;
      case 2: ;
        iVar9 = *(int *)((int)this + 4);
        local_8 = *(float *)(iVar9 + -8) * *(float *)(iVar9 + -4);
        *(int *)((int)this + 4) = iVar9 + -8;
        FUN_007f2a10(this,&local_8);
        break;
      case 3: ;
        iVar9 = *(int *)((int)this + 4);
        local_4 = *(float *)(iVar9 + -8) / *(float *)(iVar9 + -4);
        *(int *)((int)this + 4) = iVar9 + -8;
        FUN_007f2a10(this,&local_4);
        break;
      case 4: ;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -8;
        fVar10 = (float10)ghidra_CIpow();
        param_1 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_1);
        break;
      case 5: ;
        FUN_007f2a10(this,(undefined4 *)(iVar8 + 4 + iVar9));
        break;
      case 6: ;
        FUN_007f2a10(this,(undefined4 *)(param_2 + *(int *)(iVar8 + 8 + iVar9) * 4));
        break;
      case 7: ;
      case 8: ;
        iVar7 = *(int *)((int)this + 4);
        *(undefined4 *)(param_2 + *(int *)(iVar8 + 8 + iVar9) * 4) = *(undefined4 *)(iVar7 + -4);
        *(int *)((int)this + 4) = iVar7 + -4;
        break;
      case 10: ;
        fVar10 = FUN_009360d0((int *)&DAT_01601760);
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0xb: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if (fVar1 <= fVar2) {
LAB_007f2f29: ;
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
        goto LAB_007f2f2b;
      case 0xc: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if (fVar2 <= fVar1) {
LAB_007f2f67: ;
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
        goto LAB_007f2f69;
      case 0xd: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if (fVar1 < fVar2) {
LAB_007f2fa5: ;
          iVar9 = 0;
        }
        else {
          iVar9 = 1;
        }
        goto LAB_007f2fa7;
      case 0xe: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if (fVar2 < fVar1) goto LAB_007f2f29;
        iVar9 = 1;
LAB_007f2f2b: ;
        param_3 = (int *)ghidra_f2p((float)iVar9);
        FUN_007f2a10(this,&param_3);
        break;
      case 0xf: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        pfVar6 = (float *)(*(int *)((int)this + 4) + -8);
        fVar1 = *pfVar6;
        *(float **)((int)this + 4) = pfVar6;
        if (0.0001 <= ABS(fVar1 - fVar2)) goto LAB_007f2f67;
        iVar9 = 1;
LAB_007f2f69: ;
        param_3 = (int *)ghidra_f2p((float)iVar9);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x10: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        pfVar6 = (float *)(*(int *)((int)this + 4) + -8);
        fVar1 = *pfVar6;
        *(float **)((int)this + 4) = pfVar6;
        if (ABS(fVar1 - fVar2) <= 0.0001) goto LAB_007f2fa5;
        iVar9 = 1;
LAB_007f2fa7: ;
        param_3 = (int *)ghidra_f2p((float)iVar9);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x11: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        if (fVar2 < 1.0) {
          piVar4 = (int *)((int)piVar4 + 1);
          piVar5 = (int *)((int)piVar4 * 0x10 + *piVar3);
          iVar9 = 0;
          while ((((piVar4 < (int *)(piVar3[1] - *piVar3 >> 4) && (*piVar5 != 0x13)) &&
                  (*piVar5 != 0x12)) || (0 < iVar9))) {
            if (*piVar5 == 0x11) {
              iVar9 = iVar9 + 1;
            }
            if (*piVar5 == 0x13) {
              iVar9 = iVar9 + -1;
            }
            piVar4 = (int *)((int)piVar4 + 1);
            piVar5 = piVar5 + 4;
          }
        }
        break;
      case 0x12: ;
        iVar8 = 0;
        while (((piVar4 < (int *)(piVar3[1] - iVar9 >> 4) && (iVar7 != 0x13)) || (-1 < iVar8))) {
          piVar4 = (int *)((int)piVar4 + 1);
          iVar7 = *(int *)((int)piVar4 * 0x10 + iVar9);
          if (iVar7 == 0x11) {
            iVar8 = iVar8 + 1;
          }
          if (iVar7 == 0x13) {
            iVar8 = iVar8 + -1;
          }
        }
        break;
      case 0x14: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if ((fVar2 <= 1e-05) || (fVar1 <= 0.0001)) {
          local_1c = 0;
          FUN_007f2a10(this,&local_1c);
        }
        else {
          local_20 = 0x3f800000;
          FUN_007f2a10(this,&local_20);
        }
        break;
      case 0x15: ;
        iVar9 = *(int *)((int)this + 4);
        fVar2 = *(float *)(iVar9 + -4);
        fVar1 = *(float *)(iVar9 + -8);
        *(int *)((int)this + 4) = iVar9 + -8;
        if ((1e-05 < fVar2) || (0.0001 < fVar1)) {
          local_14 = 0x3f800000;
          FUN_007f2a10(this,&local_14);
        }
        else {
          local_18 = 0;
          FUN_007f2a10(this,&local_18);
        }
        break;
      case 0x16: ;
        piVar4 = (int *)(*(int *)(iVar8 + 8 + iVar9) + -1);
      default: ;
        break;
      case 0x17: ;
        param_1 = piVar4;
        FUN_007f2a40((void *)((int)this + 0x14),&param_1);
        piVar4 = (int *)(*(int *)(*piVar3 + 8 + iVar8) + -1);
        break;
      case 0x18: ;
        if ((*(int *)((int)this + 0x18) - *(int *)((int)this + 0x14) & 0xfffffffcU) == 0) {
          return (int *)((int)piVar4 + 1);
        }
        piVar4 = *(int **)(*(int *)((int)this + 0x18) + -4);
        *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + -4;
        break;
      case 0x19: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        dVar11 = floor((double)fVar2);
        param_3 = (int *)ghidra_f2p((float)dVar11);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1a: ;
        fVar2 = *(float *)(*(int *)((int)this + 4) + -4);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        dVar11 = ceil((double)fVar2);
        param_3 = (int *)ghidra_f2p((float)dVar11);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1b: ;
        fVar10 = (float10)fsin((float10)*(float *)(*(int *)((int)this + 4) + -4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1c: ;
        fVar10 = (float10)fcos((float10)*(float *)(*(int *)((int)this + 4) + -4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1d: ;
        fVar10 = (float10)fptan((float10)*(float *)(*(int *)((int)this + 4) + -4));
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1e: ;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        fVar10 = (float10)ghidra_CIasin();
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x1f: ;
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        fVar10 = (float10)ghidra_CIacos();
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
        break;
      case 0x20: ;
        fVar10 = (float10)fpatan((float10)*(float *)(*(int *)((int)this + 4) + -4),(float10)1);
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + -4;
        param_3 = (int *)ghidra_f2p((float)fVar10);
        FUN_007f2a10(this,&param_3);
      }
      piVar4 = (int *)((int)piVar4 + 1);
    } while ((int)piVar4 < param_4);
  }
  return piVar4;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// GetDebugDataRecordLength @ 0x007f30d0 (SporeApp(V2).c:606383)
int GetDebugDataRecordLength(int param_1)
{
  if (param_1 != 0) {
    return param_1 + 4;
  }
  return 0;
}

// FUN_007f30e0 @ 0x007f30e0 (SporeApp(V2).c:606394) [regvars, vcall_this]
undefined4 FUN_007f30e0(void *this, undefined4 param_1)
{
  undefined4 in_EAX;
  undefined4 uVar1;
  
  if (*(char *)((int)this + 8) == '\0') {
    *(undefined1 *)((int)this + 8) = 1;
    uVar1 = SP_MessageServer();
    *(undefined4 *)((int)this + 0x10) = uVar1;
    *(undefined4 *)((int)this + 0x20) = param_1;
    uVar1 = FUN_00957f30();
    *(undefined4 *)((int)this + 0x24) = uVar1;
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), this,0x2ac44c0e);
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), this,0x2ac44c11);
    (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), this,0x2ac44ed1);
    in_EAX = (**(code **)(**(int **)((int)this + 0x10) + 0x20))((void *)(*(int *)((int)this + 0x10)), this,0x2ac44ed4);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007f3160 @ 0x007f3160 (SporeApp(V2).c:606417)
undefined4 * FUN_007f3160(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  *param_1 = &PTR_FUN_01414b10;
  param_1[1] = &PTR_FUN_014431e8;
  return param_1;
}

// FUN_007f31b0 @ 0x007f31b0 (SporeApp(V2).c:606428)
void FUN_007f31b0(void *this, int param_1)
{
  EA_UTFWin_Window_AsInterface((void *)((int)this + -4),param_1);
  return;
}

// FUN_007f31d0 @ 0x007f31d0 (SporeApp(V2).c:606437)
void FUN_007f31d0(int param_1)
{
  EA_UTFWin_Renderable2D_AddRef(param_1 + -4);
  return;
}

// FUN_007f31e0 @ 0x007f31e0 (SporeApp(V2).c:606446) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007f31e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x278);
  extern uint LAB_007f325d();
  extern uint LAB_007f3274();
  undefined4 stack0xfffffb0c;
  void *this;
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
#define local_278 GHIDRA_FARR(undefined2, [316], 0x278)
  
  this = (void *)FUN_00885bd0('\x01');
  puVar1 = FUN_00894670(this,DAT_01541f8c,(undefined4 *)0x0);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)sym_0TextStyle(local_278);
    DAT_01541f8c = AddStyle(this,DAT_01541f8c,puVar1);
    puVar1 = FUN_00894670(this,DAT_01541f8c,(undefined4 *)0x0);
  }
  piVar2 = (int *)FUN_00957f30();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
  if (piVar2 == (int *)0x0) {
LAB_007f325d: ;
    if (*(int **)(param_1 + 0x30) != (int *)0x0) {
      piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x30) + 0xc))((void *)(*(int *)(param_1 + 0x30)), 0xcf428691);
      if (piVar2 != (int *)0x0) goto LAB_007f3274;
    }
    uVar3 = 0xde808a42;
  }
  else {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691);
    if (piVar2 == (int *)0x0) goto LAB_007f325d;
LAB_007f3274: ;
    uVar3 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  puVar4 = FUN_00894670(this,uVar3,(undefined4 *)0x0);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = FUN_00894670(this,0xde808a42,(undefined4 *)0x0);
  }
  sym_0TextStyle_0820b0(&stack0xfffffb0c,puVar4);
  sym_4TextStyle(puVar1,(undefined4 *)&stack0xfffffb0c);
  if (*(int *)(param_1 + 0x30) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x30) + 4) + 0x84))((void *)(*(int *)(param_1 + 0x30) + 4), DAT_01541f8c);
  }
  if (*(int *)(param_1 + 0x3c) != 0) {
    (**(code **)(*(int *)(*(int *)(param_1 + 0x3c) + 4) + 0x84))((void *)(*(int *)(param_1 + 0x3c) + 4), DAT_01541f8c);
  }
  return;
}
#undef local_278

// FUN_007f3320 @ 0x007f3320 (SporeApp(V2).c:606496) [vcall_this]
void FUN_007f3320(int param_1)
{
  undefined4 uVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 0x30) != 0) {
    uVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x30) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x30) + 0x20c));
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
    (**(code **)(**(int **)(param_1 + 0x30) + 0x1c))((void *)(*(int *)(param_1 + 0x30)));
    (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), uVar1);
    piVar2 = *(int **)(param_1 + 0x30);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x30) = 0;
                    // WARNING: Could not recover jumptable at 0x007f3374. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// EndCandidateList @ 0x007f3380 (SporeApp(V2).c:606521) [vcall_this]
void EndCandidateList(int param_1)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 != 0) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
    (**(code **)(**(int **)(param_1 + 0x3c) + 0x1c))((void *)(*(int *)(param_1 + 0x3c)));
    (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), iVar1 + 4);
    piVar2 = *(int **)(param_1 + 0x3c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x3c) = 0;
                    // WARNING: Could not recover jumptable at 0x007f33c8. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_007f33d0 @ 0x007f33d0 (SporeApp(V2).c:606546) [ci_lift, code_label, regvars, vcall_this, vcall_unknown_this]
uint FUN_007f33d0_ghidra(int *param_1)
{
  extern uint LAB_007f344d();
  extern uint LAB_007f34aa();
  int *piVar1;
  int *piVar2;
  char cVar3;
  undefined4 in_EAX;
  void *this;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  undefined4 *puVar8;
  
  if ((char)param_1[0x198] == '\0') {
    *(undefined1 *)(param_1 + 0x198) = 1;
    *(undefined1 *)(param_1 + 0x180) = 1;
    FUN_0098cc70(param_1);
    iVar5 = param_1[0x30];
    puVar8 = (undefined4 *)0x0;
    this = (void *)FUN_00885bd0('\x01');
    puVar8 = FUN_00894670(this,iVar5,puVar8);
    piVar2 = param_1 + 1;
    param_1[0x1ae] = (int)puVar8;
    piVar4 = (int *)(**(code **)(param_1[1] + 0x14))((void *)(param_1 + 1));
    piVar4 = (int *)(**(code **)(*piVar4 + 0x48))((void *)(piVar4), 0);
    if (piVar4 == (int *)0x0) {
  LAB_007f344d: ;
      piVar7 = (int *)0x0;
    }
    else {
      iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xeeee8218);
      if (iVar5 == 0) goto LAB_007f344d;
      piVar7 = (int *)(iVar5 + -4);
    }
    piVar1 = (int *)param_1[0x1a2];
    if (piVar7 != piVar1) {
      if (piVar7 != (int *)0x0) {
        (**(code **)*piVar7)((void *)(piVar7));
      }
      param_1[0x1a2] = (int)piVar7;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    if (param_1[0x1a2] != 0) {
      if (piVar4 == (int *)0x0) {
  LAB_007f34aa: ;
        piVar4 = (int *)0x0;
      }
      else {
        iVar5 = (**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0xcf428691);
        if (iVar5 == 0) goto LAB_007f34aa;
        piVar4 = (int *)(iVar5 + -0x20c);
      }
      piVar7 = (int *)param_1[0x1a3];
      if (piVar4 != piVar7) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        param_1[0x1a3] = (int)piVar4;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      if (param_1[0x1a3] == 0) {
        *(undefined1 *)(param_1 + 0x198) = 0;
        piVar2 = (int *)param_1[0x1a2];
        uVar6 = 0;
        if (piVar2 != (int *)0x0) {
          param_1[0x1a2] = 0;
          uVar6 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
        return uVar6 & 0xffffff00;
      }
      cVar3 = (**(code **)(*(int *)(param_1[0x1a3] + 0x20c) + 0x48))((void *)(param_1[0x1a3] + 0x20c), 0x80);
      (**(code **)(param_1[0x83] + 0x44))((void *)(param_1 + 0x83), 0x80,cVar3);
      if (cVar3 != '\0') {
        (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), 0);
      }
    }
    (**(code **)(*param_1 + 0x90))((void *)(param_1));
    (**(code **)(*param_1 + 0x8c))((void *)(param_1));
    piVar4 = (int *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
    (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 0,piVar2);
    piVar4 = (int *)SP_MessageServer();
    param_1[0x197] = (int)piVar4;
    piVar2 = param_1 + 0x196;
    (**(code **)(*piVar4 + 0x24))((void *)(piVar4), piVar2,0x2ac44c14);
    (**(code **)(*(int *)param_1[0x197] + 0x24))(piVar2,0x2ac44c1a);
    in_EAX = (**(code **)(*(int *)param_1[0x197] + 0x24))(piVar2,0x2ac44c1b);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007f35d0 @ 0x007f35d0 (SporeApp(V2).c:606643) [code_label, vcall_this]
void FUN_007f35d0(void *param_1)
{
  extern uint LAB_007f364a();
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0x660) != '\0') {
    piVar2 = (int *)(**(code **)(*(int *)((int)param_1 + 4) + 0x14))((void *)((int)param_1 + 4));
    if (*(int *)((int)param_1 + 0x688) != 0) {
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*(int *)(*(int *)((int)param_1 + 0x688) + 4) + 0x14))((void *)(*(int *)((int)param_1 + 0x688) + 4));
        if (iVar3 != 0) {
          iVar3 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
          if (iVar3 != (int)param_1 + 4) {
            cVar1 = (**(code **)(*piVar2 + 0x80))((void *)(piVar2), iVar3);
            if (cVar1 == '\0') goto LAB_007f364a;
          }
          if (*(int *)((int)param_1 + 0x688) == 0) {
            iVar3 = 0;
          }
          else {
            iVar3 = *(int *)((int)param_1 + 0x688) + 4;
          }
          (**(code **)(*piVar2 + 0x4c))((void *)(piVar2), 0,iVar3);
        }
      }
  LAB_007f364a: ;
      piVar2 = *(int **)((int)param_1 + 0x688);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)((int)param_1 + 0x688) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    piVar2 = *(int **)((int)param_1 + 0x68c);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x68c) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
    iVar3 = (int)param_1 + 0x658;
    (**(code **)(**(int **)((int)param_1 + 0x65c) + 0x2c))((void *)(*(int *)((int)param_1 + 0x65c)), iVar3,0x2ac44c14,0xffffd8f1);
    (**(code **)(**(int **)((int)param_1 + 0x65c) + 0x2c))((void *)(*(int *)((int)param_1 + 0x65c)), iVar3,0x2ac44c1a,0xffffd8f1);
    (**(code **)(**(int **)((int)param_1 + 0x65c) + 0x2c))((void *)(*(int *)((int)param_1 + 0x65c)), iVar3,0x2ac44c1b,0xffffd8f1);
    *(undefined1 *)((int)param_1 + 0x660) = 0;
  }
  FUN_0098c520(param_1);
  return;
}

// FUN_007f3750 @ 0x007f3750 (SporeApp(V2).c:606694) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_007f3750_ghidra(int param_1)
{
  GHIDRA_FRAME(0x40);
  extern uint LAB_007f3936();
  extern uint LAB_007f3a75();
  undefined4 stack0xffffffb4;
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float *pfVar7;
  void *this;
  short *psVar8;
  int *piVar9;
  float fVar10;
#define uStack_3c GHIDRA_FVAR(undefined4, 0x3c)
#define fStack_38 GHIDRA_FVAR(float, 0x38)
#define fStack_34 GHIDRA_FVAR(float, 0x34)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define fStack_2c GHIDRA_FVAR(float, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define fStack_20 GHIDRA_FVAR(float, 0x20)
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define fStack_14 GHIDRA_FVAR(float, 0x14)
  
  if ((*(int *)(param_1 + 0x688) == 0) || (*(int *)(param_1 + 0x68c) == 0)) {
LAB_007f3936: ;
    (**(code **)(*(int *)(param_1 + 4) + 0x70))((void *)(param_1 + 4));
  }
  else {
    piVar4 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x68c) + 0x20c));
    iVar5 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4));
    if (iVar5 == 0) goto LAB_007f3936;
    (**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 4) + 0x38))((void *)(*(int *)(param_1 + 0x68c) + 4));
    fVar6 = (float)(**(code **)(*(int *)(*(int *)(param_1 + 0x68c) + 0x20c) + 0x88))((void *)(*(int *)(param_1 + 0x68c) + 0x20c));
    iVar5 = FUN_0098e3a0(*(void **)(param_1 + 0x68c),&fStack_38,fVar6);
    fVar6 = *(float *)(iVar5 + 4);
    pfVar7 = (float *)(**(code **)(*(int *)(*(int *)(param_1 + 0x688) + 4) + 0xc0))((void *)(*(int *)(param_1 + 0x688) + 4), &fStack_30);
    fVar10 = *pfVar7;
    uStack_3c = 0x40000000;
    fStack_38 = 2.0;
    fStack_34 = 2.0;
    fStack_30 = 2.0;
    (**(code **)(*(int *)(param_1 + 0x20c) + 0x28))((void *)(param_1 + 0x20c), &uStack_3c);
    this = (void *)FUN_0095fba0(param_1);
    psVar8 = *(short **)(param_1 + 0xb0);
    iVar5 = *(int *)(param_1 + 0xb4) - (int)psVar8 >> 1;
    if ((psVar8 == (short *)0x0) || (*psVar8 == 0)) {
      psVar8 = (short *)&stack0xffffffb4;
      iVar5 = 2;
    }
    EA_Text_Typesetter_LayoutLine(this,psVar8,iVar5,*(undefined4 *)(param_1 + 0x220),*(undefined4 *)(param_1 + 0x224)
                 ,*(undefined4 **)(param_1 + 0x6b8));
    iVar5 = GetLineLayout((int)this);
    fStack_1c = fVar10 - *(float *)(param_1 + 0x224);
    fStack_18 = fVar6 + *(float *)(param_1 + 0x228) + *(float *)(iVar5 + 0x98) +
                        *(float *)(param_1 + 0x220);
    fStack_14 = fStack_1c +
                (*(float *)(iVar5 + 0xa0) - *(float *)(iVar5 + 0xa4)) + *(float *)(param_1 + 0x22c)
                + *(float *)(param_1 + 0x224);
    fStack_20 = fVar6;
    (**(code **)(*(int *)(param_1 + 4) + 0x6c))((void *)(param_1 + 4), &fStack_20);
  }
  piVar9 = (int *)(param_1 + 4);
  piVar4 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9));
  iVar5 = (**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  fVar6 = *(float *)(iVar5 + 0xc) - *(float *)(iVar5 + 4);
  piVar4 = (int *)(**(code **)(*piVar9 + 0x10))((void *)(piVar9));
  pfVar7 = (float *)(**(code **)(*piVar4 + 0x38))((void *)(piVar4));
  fVar10 = pfVar7[2] - *pfVar7;
  pfVar7 = (float *)(**(code **)(*piVar9 + 0x38))((void *)(piVar9));
  fStack_34 = *pfVar7;
  fStack_30 = pfVar7[1];
  fStack_2c = pfVar7[2];
  fStack_28 = pfVar7[3];
  bVar1 = 0.0 < fStack_34;
  if (!bVar1) {
    fStack_34 = 1.0;
  }
  bVar2 = 0.0 < fStack_30;
  if (!bVar2) {
    fStack_30 = 1.0;
  }
  bVar3 = fStack_2c < fVar10;
  if (!bVar3) {
    fVar10 = -((fStack_2c - fVar10) + 1.0);
    fStack_34 = fVar10 + fStack_34;
    fStack_2c = fVar10 + fStack_2c;
  }
  if (fStack_28 < fVar6) {
    if (bVar3 && (bVar2 && bVar1)) goto LAB_007f3a75;
  }
  else {
    fVar6 = -((fStack_28 - fVar6) + 1.0);
    fStack_30 = fVar6 + fStack_30;
    fStack_28 = fVar6 + fStack_28;
  }
  (**(code **)(*piVar9 + 0x6c))((void *)(piVar9), &fStack_34);
LAB_007f3a75: ;
  (**(code **)(*piVar9 + 0x90))((void *)(piVar9));
  return;
}
#undef uStack_3c
#undef fStack_38
#undef fStack_34
#undef fStack_30
#undef fStack_2c
#undef fStack_28
#undef fStack_20
#undef fStack_1c
#undef fStack_18
#undef fStack_14

// FUN_007f3a90 @ 0x007f3a90 (SporeApp(V2).c:606799) [vcall_this, vcall_this_var]
void FUN_007f3a90(int param_1)
{
  code *pcVar1;
  
  *(undefined4 *)(param_1 + 0x6ac) = 0xff000000;
  *(undefined4 *)(param_1 + 0x6b0) = 0xff000000;
  pcVar1 = *(code **)(*(int *)(param_1 + 0x20c) + 0x20);
  *(undefined4 *)(param_1 + 0x6a8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6b4) = 0xff0000f0;
  (*pcVar1)((void *)(param_1 + 0x20c), 0,0xff000000);
  (**(code **)(*(int *)(param_1 + 0x20c) + 0x20))((void *)(param_1 + 0x20c), 1,0xffefefef);
  (**(code **)(*(int *)(param_1 + 4) + 0xac))((void *)(param_1 + 4), 0xffffffff);
  return;
}

// FUN_007f3b00 @ 0x007f3b00 (SporeApp(V2).c:606817)
undefined4 * FUN_007f3b00(undefined4 *param_1, int param_2, undefined4 param_3, undefined4 *param_4, void *param_5)
{
  float fVar1;
  int iVar2;
  
  if ((param_2 != 0) && (param_4 != (undefined4 *)0x0)) {
    EA_Text_Typesetter_LayoutLine(param_5,param_2,param_3,0,0,param_4);
    iVar2 = GetLineLayout((int)param_5);
    fVar1 = *(float *)(iVar2 + 0xa0);
    *param_1 = *(undefined4 *)(iVar2 + 0x98);
    param_1[1] = fVar1 - *(float *)(iVar2 + 0xa4);
    return param_1;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return param_1;
}

// FUN_007f3b70 @ 0x007f3b70 (SporeApp(V2).c:606839) [frame, vcall_this]
undefined4 FUN_007f3b70(void *this, undefined4 param_1, uint param_2_)
{
  GHIDRA_FRAME(0x20);
  ushort param_2 = (ushort)param_2_;
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_1c GHIDRA_FARR(undefined1, [8], 0x1c)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(uint, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  iVar1 = *(int *)((int)this + 0x68c);
  uVar3 = 0;
  if (iVar1 != 0) {
    local_c = (uint)param_2;
    local_14 = 5;
    local_8 = 0;
    local_10 = 0;
    piVar2 = (int *)FUN_00957f30();
    (**(code **)(*piVar2 + 0x10))((void *)(piVar2), 0,iVar1 + 4,local_1c,0);
    uVar3 = (**(code **)(*(int *)this + 0x8c))((void *)(this));
  }
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_007f3c10 @ 0x007f3c10 (SporeApp(V2).c:606867)
undefined4 * FUN_007f3c10(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_FUN_013eb394;
  *(undefined1 *)(param_1 + 0x85) = 0;
  param_1[0x86] = 0;
  *param_1 = &PTR_FUN_01414ce0;
  param_1[1] = &PTR_FUN_01414bc0;
  param_1[0x83] = &PTR_LAB_01414bb4;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x8f] = 0;
  param_1[0x90] = 0;
  return param_1;
}

// FUN_007f3cc0 @ 0x007f3cc0 (SporeApp(V2).c:606886) [ci_lift, vcall_unknown_this]
void FUN_007f3cc0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01414ce0;
  param_1[1] = &PTR_FUN_01414bc0;
  param_1[0x83] = &PTR_LAB_01414bb4;
  if ((int *)param_1[0x90] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x90] + 0xc))();
  }
  if ((int *)param_1[0x8e] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8e] + 4))();
  }
  if ((int *)param_1[0x8d] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8d] + 4))();
  }
  param_1[0x83] = &PTR_FUN_013eb394;
  FUN_00962740(param_1);
  return;
}

// Init_fefa30 @ 0x007f3d20 (SporeApp(V2).c:606908) [ci_lift, frame, regvars, vcall_this, vcall_this_var, vcall_unknown_this]
undefined4 Init_fefa30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  code *pcVar1;
  undefined4 in_EAX;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  void *this;
  int *piVar5;
  uint *puVar6;
  undefined4 uVar7;
  int *piVar8;
  undefined4 uVar9;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if (*(char *)(param_1 + 0x214) == '\0') {
    pcVar1 = *(code **)(*(int *)(param_1 + 4) + 0x6c);
    piVar8 = (int *)(param_1 + 4);
    local_10 = 0x41200000;
    local_c = 0x41200000;
    *(undefined1 *)(param_1 + 0x214) = 1;
    local_8 = 0x42c80000;
    local_4 = 0x42c80000;
    (*pcVar1)((void *)(param_1 + 4), &local_10);
    piVar2 = (int *)(**(code **)(*piVar8 + 0x14))((void *)(piVar8));
    iVar3 = (**(code **)(*piVar2 + 0x48))((void *)(piVar2), 0);
    if (iVar3 == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(iVar3 + -4);
    }
    piVar5 = *(int **)(param_1 + 0x234);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x234) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    if (*(int *)(param_1 + 0x234) == 0) {
      uVar7 = 0x42000000;
      uVar9 = 0x42000000;
    }
    else {
      puVar4 = (undefined4 *)(**(code **)(*(int *)(*(int *)(param_1 + 0x234) + 4) + 0x38))((void *)(*(int *)(param_1 + 0x234) + 4));
      uVar7 = *puVar4;
      uVar9 = puVar4[3];
    }
    (**(code **)(*piVar8 + 0x70))((void *)(piVar8), uVar7,uVar9);
    (**(code **)(*piVar8 + 0xac))((void *)(piVar8), 0x80808080);
    FUN_00b1fbf0();
    uVar7 = *(undefined4 *)(param_1 + 0xc0);
    puVar4 = (undefined4 *)0x0;
    this = (void *)FUN_00885bd0('\x01');
    puVar4 = FUN_00894670(this,uVar7,puVar4);
    *(undefined4 **)(param_1 + 0x23c) = puVar4;
    piVar2 = GetFontServer('\x01');
    piVar5 = (int *)(**(code **)(*piVar2 + 0x1c))
                              ((void *)(piVar2), *(undefined4 *)(param_1 + 0x23c),0,0,0xffff,0xffffffff,1);
    piVar2 = *(int **)(param_1 + 0x240);
    if (piVar5 != piVar2) {
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 8))((void *)(piVar5));
      }
      *(int **)(param_1 + 0x240) = piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0xc))((void *)(piVar2));
      }
    }
    piVar2 = (int *)FUN_009512c0();
    puVar6 = FUN_009512d0(0xa90,8,"UI/IME/WinGrid",piVar2);
    if (puVar6 == (uint *)0x0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = FUN_009770e0(puVar6);
    }
    piVar5 = *(int **)(param_1 + 0x238);
    if (piVar2 != piVar5) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)(param_1 + 0x238) = piVar2;
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 4))((void *)(piVar5));
      }
    }
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x58))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0,0,0,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x74))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 2,1,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 2,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 4,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0x200,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0x20,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0x40,0);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0x1000,1);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x2c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 1,0);
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x238) + 0x20c));
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 2,0);
    piVar2 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x238) + 0x20c));
    (**(code **)(*piVar2 + 0xac))((void *)(piVar2), 0xffefefef);
    (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x3c))((void *)(*(int *)(param_1 + 0x238) + 0x20c), 0xffefefef,1);
    iVar3 = *piVar8;
    uVar7 = (**(code **)(*(int *)(*(int *)(param_1 + 0x238) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x238) + 0x20c));
    (**(code **)(iVar3 + 0xd8))(uVar7);
    piVar8 = (int *)SP_MessageServer();
    *(int **)(param_1 + 0x210) = piVar8;
    (**(code **)(*piVar8 + 0x24))((void *)(piVar8), param_1 + 0x20c,0x2ac44ed8);
    in_EAX = (**(code **)(**(int **)(param_1 + 0x210) + 0x24))((void *)(*(int *)(param_1 + 0x210)), param_1 + 0x20c,0x2ac44ef0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007f4090 @ 0x007f4090 (SporeApp(V2).c:607029) [vcall_this]
void FUN_007f4090(int param_1)
{
  int *piVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x214) != '\0') {
    piVar1 = (int *)(**(code **)(*(int *)(param_1 + 4) + 0x14))((void *)(param_1 + 4));
    if (*(int *)(param_1 + 0x234) != 0) {
      if (piVar1 != (int *)0x0) {
        iVar2 = (**(code **)(*(int *)(*(int *)(param_1 + 0x234) + 4) + 0x14))((void *)(*(int *)(param_1 + 0x234) + 4));
        if (iVar2 != 0) {
          if (*(int *)(param_1 + 0x234) == 0) {
            iVar2 = 0;
          }
          else {
            iVar2 = *(int *)(param_1 + 0x234) + 4;
          }
          (**(code **)(*piVar1 + 0x4c))((void *)(piVar1), 0,iVar2);
        }
      }
      piVar1 = *(int **)(param_1 + 0x234);
      if (piVar1 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x234) = 0;
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    (**(code **)(**(int **)(param_1 + 0x210) + 0x2c))((void *)(*(int *)(param_1 + 0x210)), param_1 + 0x20c,0x2ac44ed8,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x210) + 0x2c))((void *)(*(int *)(param_1 + 0x210)), param_1 + 0x20c,0x2ac44ef0,0xffffd8f1);
    *(undefined1 *)(param_1 + 0x214) = 0;
    piVar1 = *(int **)(param_1 + 0x240);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x240) = 0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  FUN_00961e80(param_1);
  return;
}

// FUN_007f41d0 @ 0x007f41d0 (SporeApp(V2).c:607071) [vcall_this]
undefined4 * FUN_007f41d0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01414ba0;
  if (*(int **)((int)this + 8) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 8) + 0xc))((void *)(*(int *)((int)this + 8)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007f4200 @ 0x007f4200 (SporeApp(V2).c:607086) [vcall_this]
undefined4 * FUN_007f4200(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_01414ba4;
  if (*(int **)((int)this + 0x3c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x3c) + 4))((void *)(*(int *)((int)this + 0x3c)));
  }
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 4))((void *)(*(int *)((int)this + 0x30)));
  }
  *(undefined ***)this = &PTR_FUN_013eb394;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007f4250 @ 0x007f4250 (SporeApp(V2).c:607105) [regvars, vcall_this]
undefined4 FUN_007f4250(int param_1)
{
  undefined4 in_EAX;
  
  if (*(char *)(param_1 + 8) != '\0') {
    *(undefined1 *)(param_1 + 8) = 0;
    if (*(int *)(param_1 + 0x3c) != 0) {
      EndCandidateList(param_1);
    }
    if (*(int *)(param_1 + 0x30) != 0) {
      FUN_007f3320(param_1);
    }
    (**(code **)(**(int **)(param_1 + 0x20) + 0x14))((void *)(*(int *)(param_1 + 0x20)), 0);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)), param_1,0x2ac44c0e,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)), param_1,0x2ac44c11,0xffffd8f1);
    (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)), param_1,0x2ac44ed1,0xffffd8f1);
    in_EAX = (**(code **)(**(int **)(param_1 + 0x10) + 0x2c))((void *)(*(int *)(param_1 + 0x10)), param_1,0x2ac44ed4,0xffffd8f1);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007f42e0 @ 0x007f42e0 (SporeApp(V2).c:607129) [frame, regvars, vcall_this]
undefined4 FUN_007f42e0(int param_1)
{
  GHIDRA_FRAME(0x30);
  char cVar1;
  int *in_EAX;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  int iVar6;
  bool bVar7;
  wchar_t *pwVar8;
#define piStack_30 GHIDRA_FVAR(int *, 0x30)
#define ppuStack_2c GHIDRA_FVAR(undefined **, 0x2c)
#define uStack_28 GHIDRA_FVAR(undefined4, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define uStack_1c GHIDRA_FVAR(undefined4, 0x1c)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
  
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 1;
  if ((((*(byte *)(param_1 + 0xc) & 3) == 0) && (*(int **)(param_1 + 0x24) != (int *)0x0)) &&
     (*(int *)(param_1 + 0x20) != 0)) {
    piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 0x48))((void *)(*(int *)(param_1 + 0x24)));
    bVar7 = false;
    in_EAX = piVar2;
    if (*(int **)(param_1 + 0x28) != piVar2) {
      cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))((void *)(*(int *)(param_1 + 0x20)));
      if ((cVar1 != '\0') &&
         (((*(int *)(param_1 + 0x30) != 0 &&
           (piVar3 = (int *)(**(code **)(*(int *)(*(int *)(param_1 + 0x30) + 0x20c) + 0x10))((void *)(*(int *)(param_1 + 0x30) + 0x20c)),
           piVar3 != piVar2)) ||
          ((*(int *)(param_1 + 0x3c) != 0 && ((int *)(*(int *)(param_1 + 0x3c) + 4) != piVar2))))))
      {
        (**(code **)(**(int **)(param_1 + 0x20) + 0x20))((void *)(*(int *)(param_1 + 0x20)), 0);
      }
      piVar3 = (int *)FUN_0067de40();
      pwVar8 = L"ja-jp";
      puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x14))((void *)(piVar3));
      uVar5 = IsTracing(puVar4,(int *)pwVar8);
      if ((char)uVar5 != '\0') {
        puVar4 = (undefined4 *)FUN_005febd0(piVar2);
        FUN_00572660(&piStack_30,puVar4);
        piVar3 = piStack_30;
        if (piStack_30 != (int *)0x0) {
          (**(code **)(*piStack_30 + 0x48))((void *)(piStack_30), 0x80);
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      if (((*(int **)(param_1 + 0x28) != piVar2) &&
          (cVar1 = (**(code **)(**(int **)(param_1 + 0x20) + 0x1c))((void *)(*(int *)(param_1 + 0x20))), cVar1 == '\0')) &&
         (iVar6 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691), iVar6 != 0)) {
        (**(code **)(**(int **)(param_1 + 0x20) + 0x20))((void *)(*(int *)(param_1 + 0x20)), 1);
        bVar7 = true;
      }
      *(int **)(param_1 + 0x28) = piVar2;
      if ((bVar7) || (bVar7 = false, *(char *)(param_1 + 0x1c) != '\0')) {
        bVar7 = true;
      }
      in_EAX = (int *)0x7fffffff;
      *(undefined4 *)(param_1 + 0x14) = 0x7fffffff;
      *(undefined4 *)(param_1 + 0x18) = 0x7fffffff;
      if (((*(char *)(param_1 + 0x1c) == '\0') && (piVar2 != (int *)0x0)) &&
         ((in_EAX = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xcf428691), in_EAX != (int *)0x0 ||
          ((in_EAX = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 0x1382be3e),
           in_EAX != (int *)0x0 ||
           (in_EAX = (int *)(**(code **)(**(int **)(param_1 + 0x28) + 0xc))((void *)(*(int *)(param_1 + 0x28)), 0x9fedbcdb),
           in_EAX != (int *)0x0)))))) {
        bVar7 = true;
      }
      if (!bVar7) {
        uStack_c = 0xbe10a20;
        LOCK();
        uStack_28 = 0;
        UNLOCK();
        uStack_1c = 2;
        uStack_14 = 2;
        ppuStack_2c = &PTR_LAB_01452a28;
        uStack_24 = 0;
        uVar5 = (**(code **)(**(int **)(param_1 + 0x10) + 0x14))((void *)(*(int *)(param_1 + 0x10)), 0xbe10a20,&ppuStack_2c,0);
        if (piStack_30 == (int *)0x0) {
          in_EAX = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x1c))((void *)(*(int *)(param_1 + 0x20)));
          if ((char)in_EAX != '\0') {
            in_EAX = (int *)(**(code **)(**(int **)(param_1 + 0x20) + 0x20))((void *)(*(int *)(param_1 + 0x20)), 0);
          }
        }
        else {
          in_EAX = (int *)CONCAT31((int3)((uint)uVar5 >> 8),1);
          *(undefined4 *)(param_1 + 0x14) = uStack_28;
          *(undefined4 *)(param_1 + 0x18) = uStack_20;
        }
      }
    }
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}
#undef piStack_30
#undef ppuStack_2c
#undef uStack_28
#undef uStack_24
#undef uStack_20
#undef uStack_1c
#undef uStack_14
#undef uStack_c

// StartCandidateList @ 0x007f4500 (SporeApp(V2).c:607229) [ci_lift, vcall_this]
void StartCandidateList_ghidra(int param_1)
{
  int *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  if ((*(char *)(param_1 + 0x38) != '\0') &&
     (this = (int *)(param_1 + 0x3c), *(int *)(param_1 + 0x3c) == 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
    if (*this == 0) {
      piVar2 = (int *)FUN_009512c0();
      puVar3 = FUN_009512d0(0x244,4,"UI/IME/IMECandidateList",piVar2);
      if (puVar3 == (uint *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_007f3c10(puVar3);
      }
      FUN_00b5f950(this,piVar2);
      if (*this == 0) {
        return;
      }
    }
    FUN_007f31e0(param_1);
    if (*this == 0) {
      piVar2 = (int *)0x0;
    }
    else {
      piVar2 = (int *)(*this + 4);
    }
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), piVar2);
    (**(code **)(*piVar1 + 0xe8))((void *)(piVar1), piVar2);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 4,0);
    Init_fefa30(*this);
  }
  return;
}

// FUN_007f45b0 @ 0x007f45b0 (SporeApp(V2).c:607271) [ci_lift, vcall_unknown_this]
void FUN_007f45b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  
  *param_1 = &PTR_thunk_FUN_0095f990_01414fd0;
  param_1[1] = &PTR_LAB_01414eb0;
  param_1[0x83] = &PTR_LAB_01414db8;
  param_1[0x196] = &PTR_LAB_01414dac;
  iVar1 = param_1[0x1a5];
  if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
    FUN_00f47380(iVar1);
  }
  if ((int *)param_1[0x1a3] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a3] + 4))();
  }
  if ((int *)param_1[0x1a2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x1a2] + 4))();
  }
  param_1[0x196] = &PTR_FUN_013eb394;
  FUN_0098cbb0(param_1);
  return;
}

// FUN_007f46f0 @ 0x007f46f0 (SporeApp(V2).c:607297)
undefined4 * FUN_007f46f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007f3cc0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007f4710 @ 0x007f4710 (SporeApp(V2).c:607309) [vcall_this]
uint FUN_007f4710(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  
  uVar2 = GetServer();
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"UI/IME/IMEServer",0);
  if (puVar3 == (undefined4 *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_0084b2e0(puVar3);
  }
  *(undefined4 **)(param_1 + 4) = puVar3;
  uVar4 = FUN_0067dcf0();
  FUN_0084a340(*(void **)(param_1 + 4),uVar4);
  uVar4 = FUN_0067dce0();
  SP_cGameBundle_SetAmount(*(void **)(param_1 + 4),uVar4);
  (**(code **)(**(int **)(param_1 + 4) + 0x18))((void *)(*(int *)(param_1 + 4)), uVar2);
  (**(code **)(**(int **)(param_1 + 4) + 4))((void *)(*(int *)(param_1 + 4)));
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x44,"UI/IME/IMEProxy",0);
  if (piVar5 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    *piVar5 = (int)&PTR_LAB_01414d84;
    LOCK();
    piVar5[1] = 0;
    UNLOCK();
    *piVar5 = (int)&PTR_FUN_01414ba4;
    *(undefined1 *)(piVar5 + 2) = 0;
    piVar5[3] = 0;
    piVar5[4] = 0;
    piVar5[5] = 0x7fffffff;
    piVar5[6] = 0x7fffffff;
    *(undefined1 *)(piVar5 + 7) = 0;
    piVar5[8] = 0;
    piVar5[9] = 0;
    piVar5[10] = 0;
    *(undefined1 *)(piVar5 + 0xb) = 1;
    piVar5[0xc] = 0;
    piVar5[0xd] = 0;
    *(undefined1 *)(piVar5 + 0xe) = 1;
    piVar5[0xf] = 0;
    piVar5[0x10] = 0;
    piVar7 = piVar5;
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar7 != piVar1) {
    if (piVar7 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar7 + 8))((void *)(piVar7));
    }
    *(int **)(param_1 + 8) = piVar7;
    if (piVar1 != (int *)0x0) {
      piVar5 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (*(void **)(param_1 + 8) == (void *)0x0) {
    return (uint)piVar5 & 0xffffff00;
  }
  uVar6 = FUN_007f30e0(*(void **)(param_1 + 8),*(undefined4 *)(param_1 + 4));
  return uVar6;
}

// FUN_007f4830 @ 0x007f4830 (SporeApp(V2).c:607381)
undefined4 * FUN_007f4830(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007f45b0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007f4850 @ 0x007f4850 (SporeApp(V2).c:607393) [reloc_const]
void FUN_007f4850(void)
{
  FUN_007f4710(((int)GIMG(0x154220c)));
  return;
}

// FUN_007f4860 @ 0x007f4860 (SporeApp(V2).c:607402) [vcall_this]
#undef DAT_01542214
#define DAT_01542214 (*(int *)GIMG(0x1542214))
void FUN_007f4860(void)
{
  int *piVar1;
  
  if (DAT_01542214 != (int *)0x0) {
    FUN_007f4250((int)DAT_01542214);
    piVar1 = DAT_01542214;
    if (DAT_01542214 != (int *)0x0) {
      DAT_01542214 = (int *)0x0;
      (**(code **)(*piVar1 + 0xc))((void *)(piVar1));
    }
  }
  if (DAT_01542210 != (int *)0x0) {
    (**(code **)(*DAT_01542210 + 8))((void *)(DAT_01542210));
    if (DAT_01542210 != (int *)0x0) {
      (**(code **)*DAT_01542210)((void *)(DAT_01542210), 1);
    }
    DAT_01542210 = (int *)0x0;
  }
  return;
}
#undef DAT_01542214
#define DAT_01542214 (*(int * *)GIMG(0x1542214))

// FUN_007f48c0 @ 0x007f48c0 (SporeApp(V2).c:607427)
#undef DAT_01542214
#define DAT_01542214 (*(int *)GIMG(0x1542214))
void FUN_007f48c0(void)
{
  FUN_007f42e0(DAT_01542214);
  return;
}
#undef DAT_01542214
#define DAT_01542214 (*(int * *)GIMG(0x1542214))

// FUN_007f48d0 @ 0x007f48d0 (SporeApp(V2).c:607436)
undefined4 * FUN_007f48d0(void *this, short *param_1)
{
  undefined2 *puVar1;
  short sVar2;
  short *psVar3;
  
  puVar1 = (undefined2 *)((int)this + 0x14);
  *(undefined2 **)((int)this + 0x10) = puVar1;
  *(int *)((int)this + 8) = (int)this + 0x214;
  *(undefined2 **)((int)this + 4) = puVar1;
  *(undefined2 **)this = puVar1;
  *puVar1 = 0;
  sVar2 = *param_1;
  psVar3 = param_1;
  while (sVar2 != 0) {
    psVar3 = psVar3 + 1;
    sVar2 = *psVar3;
  }
  FUN_0042f9d0(this,param_1,param_1 + ((int)psVar3 - (int)param_1 >> 1));
  return this;
}

// FUN_007f4920 @ 0x007f4920 (SporeApp(V2).c:607461)
undefined4 * FUN_007f4920(undefined4 *param_1)
{
  FUN_0098c110(param_1);
  param_1[0x196] = &PTR_FUN_013eb394;
  *(undefined1 *)(param_1 + 0x198) = 0;
  param_1[0x199] = 0;
  *param_1 = &PTR_thunk_FUN_0095f990_01414fd0;
  param_1[1] = &PTR_LAB_01414eb0;
  param_1[0x83] = &PTR_LAB_01414db8;
  param_1[0x196] = &PTR_LAB_01414dac;
  param_1[0x1a2] = 0;
  param_1[0x1a3] = 0;
  param_1[0x1a5] = 0;
  param_1[0x1a7] = 0;
  param_1[0x1a6] = 0;
  param_1[0x1ae] = 0;
  param_1[0x1aa] = 0xffffffff;
  param_1[0x1ab] = 0xffffffff;
  param_1[0x1ac] = 0xffffffff;
  param_1[0x1ad] = 0xffffffff;
  return param_1;
}

// StartComposition @ 0x007f50f0 (SporeApp(V2).c:607487) [ci_lift, regvars, stackref, vcall_this]
void StartComposition_ghidra(int param_1)
{
  undefined4 stack0xffffffe8;
  int *this;
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  int iVar4;
  
  if ((*(char *)(param_1 + 0x2c) != '\0') &&
     (this = (int *)(param_1 + 0x30), *(int *)(param_1 + 0x30) == 0)) {
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0x24) + 4))((void *)(*(int *)(param_1 + 0x24)));
    if (*this == 0) {
      piVar2 = (int *)FUN_009512c0();
      puVar3 = FUN_009512d0(0x6c0,8,"UI/IME/mpWinComposition",piVar2);
      if (puVar3 == (uint *)0x0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_007f4920(puVar3);
      }
      FUN_00b5f950(this,piVar2);
      (**(code **)(*(int *)(*this + 4) + 0x50))((void *)(*this + 4), 0x7a7c0bb);
      if (*this == 0) {
        return;
      }
    }
    FUN_007f31e0(param_1);
    if (*this == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *this + 4;
    }
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), iVar4);
    if (*this == 0) {
      iVar4 = 0;
    }
    else {
      iVar4 = *this + 4;
    }
    (**(code **)(*piVar1 + 0xe8))((void *)(piVar1), iVar4);
    if (*(int *)(param_1 + 0x14) != 0x7fffffff) {
      (**(code **)(*(int *)(*this + 4) + 0x6c))((void *)(*this + 4), &stack0xffffffe8);
    }
    (**(code **)(*(int *)(*this + 4) + 0x7c))((void *)(*this + 4), 4,0);
    FUN_007f33d0((int *)*this);
  }
  return;
}

// FUN_007f53c0 @ 0x007f53c0 (SporeApp(V2).c:607540)
int FUN_007f53c0(void *this, int param_1)
{
  return *(int *)(param_1 + 0x10) + *(int *)((int)this + 4);
}

// FUN_007f53d0 @ 0x007f53d0 (SporeApp(V2).c:607548) [vcall_this, vcall_this_var]
undefined1 FUN_007f53d0(int *param_1)
{
  code *pcVar1;
  undefined1 uVar2;
  
  if ((char)param_1[0x8b] == '\0') {
    pcVar1 = *(code **)(*param_1 + 0x98);
    *(undefined1 *)(param_1 + 0x8b) = 1;
    (*pcVar1)((void *)(param_1));
    (**(code **)(param_1[1] + 0x90))((void *)(param_1 + 1));
    uVar2 = FUN_00b1fbf0();
    return uVar2;
  }
  return 1;
}

// FUN_007f54d0 @ 0x007f54d0 (SporeApp(V2).c:607567)
undefined4 FUN_007f54d0(int param_1)
{
  return *(undefined4 *)(param_1 + 0x10);
}

// FUN_007f54e0 @ 0x007f54e0 (SporeApp(V2).c:607575) [regvars, vcall_this]
undefined4 FUN_007f54e0(int param_1)
{
  float fVar1;
  uint in_EAX;
  undefined4 uVar2;
  longlong lVar3;
  
  if (*(char *)(param_1 + 0x244) != '\0') {
    in_EAX = (**(code **)(*(int *)(param_1 + 4) + 0x28))((void *)(param_1 + 4));
    if ((in_EAX & 1) != 0) {
      fVar1 = 0.0;
      if (*(int *)(param_1 + 0x250) == 0 && *(int *)(param_1 + 0x254) == 0) {
        (**(code **)(*(int *)(param_1 + 0x270) + 0x24))((void *)(param_1 + 0x270));
      }
      else {
        lVar3 = FUN_0093a3a0((uint *)(param_1 + 0x250));
        fVar1 = (float)lVar3 * *(float *)(param_1 + 0x264);
      }
      FUN_00571e80((uint *)(param_1 + 0x250));
      if (200.0 < fVar1) {
        fVar1 = 10.0;
      }
      (**(code **)(*(int *)(param_1 + 0x270) + 0x3c))((void *)(param_1 + 0x270), (int)fVar1,0);
      uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x98))((void *)(param_1 + 4));
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_007f5690 @ 0x007f5690 (SporeApp(V2).c:607608) [vcall_this]
void FUN_007f5690(int *param_1)
{
  FUN_009614a0((int)param_1);
  (**(code **)(*param_1 + 0x98))((void *)(param_1));
                    // WARNING: Could not recover jumptable at 0x007f56af. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x9c))((void *)(param_1));
  return;
}

// FUN_007f5770 @ 0x007f5770 (SporeApp(V2).c:607621)
void FUN_007f5770(undefined4 *param_1, undefined4 param_2)
{
  *param_1 = &DAT_014150ec;
  param_1[1] = param_2;
  param_1[2] = 1;
  return;
}

// FUN_007f58b0 @ 0x007f58b0 (SporeApp(V2).c:607632) [vcall_this]
void FUN_007f58b0(void *this, undefined4 *param_1)
{
  undefined4 uVar1;
  
  FUN_007f5770(param_1,this);
  uVar1 = (**(code **)(*(int *)this + 0x14))((void *)(this));
  param_1[3] = uVar1;
  return;
}

// FUN_007f58e0 @ 0x007f58e0 (SporeApp(V2).c:607645) [ci_lift, vcall_unknown_this]
void FUN_007f58e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_thunk_FUN_0095f990_01415298;
  param_1[1] = &PTR_LAB_01415178;
  param_1[0x83] = &PTR_LAB_01415144;
  param_1[0x84] = &PTR_LAB_0141513c;
  FUN_008048c0(param_1 + 0x9a);
  if ((int *)param_1[0x92] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x92] + 4))();
  }
  param_1[0x83] = &PTR_purecall_013eb938;
  FUN_00962740(param_1);
  return;
}

// FUN_007f5990 @ 0x007f5990 (SporeApp(V2).c:607663) [regvars, vcall_this, vcall_this_var]
undefined4 FUN_007f5990(int param_1)
{
  int *piVar1;
  code *pcVar2;
  undefined4 in_EAX;
  undefined4 uVar3;
  
  piVar1 = *(int **)(param_1 + 0x248);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x248) = 0;
    in_EAX = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (*(char *)(param_1 + 0x22c) != '\0') {
    pcVar2 = *(code **)(*(int *)(param_1 + 0x270) + 0x14);
    *(undefined1 *)(param_1 + 0x22c) = 0;
    (*pcVar2)((void *)(param_1 + 0x270));
    uVar3 = FUN_00961e80(param_1);
    return uVar3;
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_007f59e0 @ 0x007f59e0 (SporeApp(V2).c:607688) [regvars, vcall_this, vcall_this_var]
uint FUN_007f59e0(void *this, int *param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  code *pcVar2;
  uint in_EAX;
  undefined4 uVar3;
  
  if (param_1 == (int *)0x0) {
    return in_EAX & 0xffffff00;
  }
  piVar1 = *(int **)((int)this + 0x248);
  if (param_1 != piVar1) {
    (**(code **)*param_1)((void *)(param_1));
    *(int **)((int)this + 0x248) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 0x240) = param_3;
  *(int *)((int)this + 0x23c) = param_2;
  *(int *)((int)this + 0x230) = param_4;
  pcVar2 = *(code **)(*(int *)this + 0x98);
  *(undefined4 *)((int)this + 0x234) = 0;
  *(undefined4 *)((int)this + 0x238) = 0;
  uVar3 = (*pcVar2)((void *)(this));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_007f5c20 @ 0x007f5c20 (SporeApp(V2).c:607719)
undefined4 * FUN_007f5c20(undefined4 *param_1)
{
  FUN_00962a10(param_1);
  param_1[0x83] = &PTR_purecall_0141510c;
  param_1[0x84] = &PTR_purecall_0140af70;
  param_1[0x88] = 1;
  param_1[0x8a] = 1;
  param_1[0x8f] = 1;
  *param_1 = &PTR_thunk_FUN_0095f990_01415298;
  param_1[1] = &PTR_LAB_01415178;
  param_1[0x83] = &PTR_LAB_01415144;
  param_1[0x84] = &PTR_LAB_0141513c;
  param_1[0x85] = 0x3f800000;
  param_1[0x86] = 0;
  param_1[0x87] = 0;
  *(undefined1 *)(param_1 + 0x8b) = 0;
  param_1[0x8c] = 0;
  param_1[0x8d] = 0;
  param_1[0x8e] = 0;
  param_1[0x90] = 0;
  param_1[0x92] = 0;
  FUN_0093a560(param_1 + 0x94,4,'\0');
  FUN_00804e20(param_1 + 0x9a);
  return param_1;
}

// FUN_007f5ce0 @ 0x007f5ce0 (SporeApp(V2).c:607748)
undefined4 * FUN_007f5ce0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_007f58e0(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_007f5eb0 @ 0x007f5eb0 (SporeApp(V2).c:607760)
uint FUN_007f5eb0(uint param_1, uint param_2, double param_3_)
{
  float param_3 = (float)param_3_;
  uint uVar1;
  uint uVar2;
  
  uVar1 = param_1 >> 0x10 & 0xff;
  uVar2 = param_1 >> 8 & 0xff;
  return (((int)((float)(int)((param_2 >> 0x10 & 0xff) - uVar1) * param_3 + (float)uVar1) & 0xffU |
          (int)((float)(int)((param_2 >> 0x18) - (param_1 >> 0x18)) * param_3 +
               (float)(param_1 >> 0x18)) << 8) << 8 |
         (int)((float)(int)((param_2 >> 8 & 0xff) - uVar2) * param_3 + (float)uVar2) & 0xffU) << 8 |
         (int)((float)(int)((param_2 & 0xff) - (param_1 & 0xff)) * param_3 + (float)(param_1 & 0xff)
              ) & 0xffU;
}

// eastl_sp_vector_allocator_DoDestroyValues_fcf000 @ 0x007f5f70 (SporeApp(V2).c:607778) [vcall_this]
void eastl_sp_vector_allocator_DoDestroyValues_fcf000(undefined4 *param_1, undefined4 *param_2)
{
  for (; param_1 < param_2; param_1 = param_1 + 0x23) {
    (**(code **)*param_1)((void *)(param_1), 0);
  }
  return;
}

// FUN_007f5fa0 @ 0x007f5fa0 (SporeApp(V2).c:607789) [vcall_this]
int FUN_007f5fa0(undefined4 *param_1, undefined4 *param_2, int param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    (**(code **)*param_1)((void *)(param_1), 0);
    param_1 = param_1 + 0x23;
    param_3 = param_3 + 0x8c;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007f5ff0 @ 0x007f5ff0 (SporeApp(V2).c:607805) [vcall_this]
undefined4 * FUN_007f5ff0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_014153bc;
  if (*(int **)((int)this + 0x84) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x84) + 4))((void *)(*(int *)((int)this + 0x84)));
  }
  *(undefined ***)((int)this + 4) = &PTR_FUN_013f6400;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f63fc;
  if (*(int **)((int)this + 0x10) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x10) + 4))((void *)(*(int *)((int)this + 0x10)));
  }
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007f6040 @ 0x007f6040 (SporeApp(V2).c:607825) [vcall_this]
undefined4 * FUN_007f6040(undefined4 *param_1, int param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  uint *puVar3;
  
  *param_1 = &PTR_FUN_013f63fc;
  param_1[1] = 0;
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x48,4,"SPUICreateAnimationTimerRamp",piVar2);
  if (puVar3 == (uint *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_007fd460(puVar3);
  }
  piVar1 = (int *)param_1[1];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[1] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_007fd4a0(piVar2,param_2,param_3,param_4);
  return param_1;
}

// FUN_007f6210 @ 0x007f6210 (SporeApp(V2).c:607928) [vcall_this]
void FUN_007f6210(void *this, int param_1, int param_2)
{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  
  if ((param_1 != 0) &&
     (iVar2 = *(int *)((int)this + 8) - *(int *)((int)this + 4), iVar4 = iVar2 >> 0x1f, uVar3 = 0,
     iVar2 / 0x88 + iVar4 != iVar4)) {
    iVar4 = 0;
    do {
      piVar5 = (int *)(*(int *)((int)this + 4) + iVar4);
      if ((*piVar5 == param_1) && ((piVar5[1] == param_2 || (param_2 == -1)))) {
        (*(code *)piVar5[3])(piVar5 + 2,0,0,1,0);
        piVar1 = (int *)*piVar5;
        if (piVar1 != (int *)0x0) {
          *piVar5 = 0;
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      uVar3 = uVar3 + 1;
      iVar4 = iVar4 + 0x88;
    } while (uVar3 < (uint)((*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88));
  }
  return;
}

// FUN_007f62c0 @ 0x007f62c0 (SporeApp(V2).c:607960) [regvars]
uint FUN_007f62c0(void *this, int param_1, int param_2)
{
  uint uVar1;
  uint in_EAX;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return in_EAX & 0xffffff00;
  }
  uVar1 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88;
  uVar3 = 0;
  uVar2 = 0;
  if (uVar1 != 0) {
    piVar4 = *(int **)((int)this + 4);
    uVar2 = uVar1;
    do {
      if ((*piVar4 == param_1) && ((piVar4[1] == param_2 || (param_2 == -1)))) {
        return CONCAT31((int3)(uVar2 >> 8),1);
      }
      uVar2 = (*(int *)((int)this + 8) - *(int *)((int)this + 4)) / 0x88;
      uVar3 = uVar3 + 1;
      piVar4 = piVar4 + 0x22;
    } while (uVar3 < uVar2);
  }
  return uVar2 & 0xffffff00;
}

// FUN_007f6340 @ 0x007f6340 (SporeApp(V2).c:607992) [code_label, vcall_this]
uint FUN_007f6340(int param_1)
{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  
  uVar6 = 0;
  iVar3 = 0;
  if ((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x88 != 0) {
    iVar5 = 0;
    do {
      piVar1 = (int *)(*(int *)(param_1 + 4) + iVar5);
      if (*piVar1 != 0) {
        piVar1 = (int *)piVar1[5];
        uVar2 = 0;
        if (piVar1 == (int *)0x0) {
          return uVar2 & 0xffffff00;
        }
        uVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
        if ((char)uVar2 == '\0') return uVar2 & 0xffffff00;
      }
      iVar4 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
      iVar3 = iVar4 * 0x78787879;
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + 0x88;
    } while (uVar6 < (uint)(iVar4 / 0x88));
  }
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

// FUN_007f63b0 @ 0x007f63b0 (SporeApp(V2).c:608029) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007f63b0_ghidra(int param_1)
{
  float fVar1;
  int *piVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  float10 fVar8;
  undefined1 local_d;
  int local_8;
  float local_4;
  
  fVar8 = FUN_00805080();
  fVar1 = (float)fVar8;
  if (*(char *)(param_1 + 0x1c) != '\0') {
    local_4 = fVar1 - *(float *)(param_1 + 0x18);
    if (0.1 < local_4) {
      local_4 = 0.1;
    }
    iVar5 = *(int *)(param_1 + 8) - *(int *)(param_1 + 4);
    iVar3 = iVar5 >> 0x1f;
    uVar6 = 0;
    local_d = 0;
    if (iVar5 / 0x88 + iVar3 != iVar3) {
      local_8 = 0;
      do {
        piVar7 = (int *)(*(int *)(param_1 + 4) + local_8);
        if (*piVar7 != 0) {
          cVar4 = (*(code *)piVar7[3])(piVar7 + 2,fVar1,local_4,2,0);
          if (cVar4 == '\0') {
            (*(code *)piVar7[3])(piVar7 + 2,0,0,1,0);
            piVar2 = (int *)*piVar7;
            if (piVar2 != (int *)0x0) {
              *piVar7 = 0;
              (**(code **)(*piVar2 + 4))((void *)(piVar2));
            }
          }
          else {
            local_d = 1;
          }
        }
        local_8 = local_8 + 0x88;
        uVar6 = uVar6 + 1;
      } while (uVar6 < (uint)((*(int *)(param_1 + 8) - *(int *)(param_1 + 4)) / 0x88));
    }
    *(undefined1 *)(param_1 + 0x1c) = local_d;
  }
  *(float *)(param_1 + 0x18) = fVar1;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007f64d0 @ 0x007f64d0 (SporeApp(V2).c:608085) [frame, vcall_this]
bool FUN_007f64d0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  GHIDRA_FRAME(0x10);
  int *piVar1;
  char cVar2;
  float10 fVar3;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar1);
    FUN_00805ef0(&local_10,*(int **)(param_1 + 0x10));
    *(undefined4 *)(param_1 + 0x1c) = local_10;
    *(undefined4 *)(param_1 + 0x20) = local_c;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_3);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    (**(code **)(**(int **)(param_1 + 0x10) + 0x70))
              ((void *)(*(int *)(param_1 + 0x10)), (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x1c)) * (float)fVar3 +
               *(float *)(param_1 + 0x1c),
               (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x20)) * (float)fVar3 +
               *(float *)(param_1 + 0x20));
    cVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    return cVar2 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}
#undef local_10
#undef local_c

// FUN_007f65f0 @ 0x007f65f0 (SporeApp(V2).c:608130) [vcall_this]
bool FUN_007f65f0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar1);
    fVar3 = FUN_00805290(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x1c) = (float)fVar3;
    fVar3 = FUN_008052c0(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x20) = (float)fVar3;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_3);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_008082f0(*(int **)(param_1 + 0x10),
                 (int)((*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x1c)) * (float)fVar3 +
                      *(float *)(param_1 + 0x1c)),
                 (int)((*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x20)) * (float)fVar3 +
                      *(float *)(param_1 + 0x20)));
    cVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    return cVar2 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f66f0 @ 0x007f66f0 (SporeApp(V2).c:608174) [vcall_this]
bool FUN_007f66f0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  int *piVar1;
  char cVar2;
  float10 fVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar1);
    fVar3 = FUN_00805200(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x18) = (float)fVar3;
    fVar3 = FUN_00805230(*(int *)(param_1 + 0x10));
    *(float *)(param_1 + 0x20) = (float)fVar3;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_3);
    fVar3 = (float10)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    FUN_00808190(*(int **)(param_1 + 0x10),
                 (int)((*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x18)) * (float)fVar3 +
                      *(float *)(param_1 + 0x18)),
                 (int)((*(float *)(param_1 + 0x1c) - *(float *)(param_1 + 0x20)) * (float)fVar3 +
                      *(float *)(param_1 + 0x20)));
    cVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    return cVar2 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f67f0 @ 0x007f67f0 (SporeApp(V2).c:608218) [vcall_this]
bool FUN_007f67f0(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  float fVar1;
  float fVar2;
  int *piVar3;
  char cVar4;
  float *pfVar5;
  float10 fVar6;
  
  piVar3 = *(int **)(param_1 + 0x10);
  if (piVar3 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar3);
    pfVar5 = (float *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
    fVar1 = pfVar5[1];
    fVar2 = pfVar5[3];
    *(float *)(param_1 + 0x1c) = pfVar5[2] - *pfVar5;
    *(float *)(param_1 + 0x20) = fVar2 - fVar1;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar3 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_3);
    fVar6 = (float10)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    (**(code **)(**(int **)(param_1 + 0x10) + 0x74))
              ((void *)(*(int *)(param_1 + 0x10)), (*(float *)(param_1 + 0x14) - *(float *)(param_1 + 0x1c)) * (float)fVar6 +
               *(float *)(param_1 + 0x1c),
               (*(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x20)) * (float)fVar6 +
               *(float *)(param_1 + 0x20));
    cVar4 = (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
    return cVar4 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar3);
    piVar3 = *(int **)(param_1 + 0x10);
    if (piVar3 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f6910 @ 0x007f6910 (SporeApp(V2).c:608266) [ci_lift, regvars, stackref, vcall_this]
bool FUN_007f6910_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined4 stack0xffffffec;
  int *piVar1;
  char cVar2;
  undefined4 *puVar3;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar1);
    puVar3 = (undefined4 *)(**(code **)(**(int **)(param_1 + 0x10) + 0x38))((void *)(*(int *)(param_1 + 0x10)));
    *(undefined4 *)(param_1 + 0x24) = *puVar3;
    *(undefined4 *)(param_1 + 0x28) = puVar3[1];
    *(undefined4 *)(param_1 + 0x2c) = puVar3[2];
    *(undefined4 *)(param_1 + 0x30) = puVar3[3];
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_3);
    (**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    (**(code **)(**(int **)(param_1 + 0x10) + 0x6c))((void *)(*(int *)(param_1 + 0x10)), &stack0xffffffec);
    cVar2 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    return cVar2 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f6a60 @ 0x007f6a60 (SporeApp(V2).c:608307) [vcall_this]
bool FUN_007f6a60(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  char cVar3;
  uint uVar4;
  uint uVar5;
  float10 fVar6;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar1);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    *(uint *)(param_1 + 0x18) = uVar4 >> 0x18;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_3);
    fVar6 = (float10)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    piVar2 = *(int **)(param_1 + 0x10);
    uVar5 = FUN_007f5eb0(*(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x14),(float)fVar6);
    (**(code **)(*piVar2 + 0x5c))((void *)(piVar2), uVar5 * 0x1000000 + (uVar4 & 0xffffff));
    cVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    return cVar3 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f6b50 @ 0x007f6b50 (SporeApp(V2).c:608351) [ci_lift, vcall_this, vcall_unknown_this]
bool FUN_007f6b50_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  int *piVar1;
  int iVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  float10 fVar6;
  
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar1 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    thunk_FUN_007fd140(piVar1);
    uVar4 = (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    *(undefined4 *)(param_1 + 0x18) = uVar4;
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar1 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar1 + 0x2c))((void *)(piVar1), param_3);
    fVar6 = (float10)(**(code **)(*piVar1 + 0x18))((void *)(piVar1));
    (**(code **)(**(int **)(param_1 + 0x10) + 0x30))((void *)(*(int *)(param_1 + 0x10)));
    iVar2 = **(int **)(param_1 + 0x10);
    uVar5 = FUN_007f5eb0(*(uint *)(param_1 + 0x18),*(uint *)(param_1 + 0x14),(float)fVar6);
    (**(code **)(iVar2 + 0x5c))(uVar5);
    cVar3 = (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
    return cVar3 == '\0';
  }
  if (param_4 == 1) {
    thunk_FUN_007fcff0(piVar1);
    piVar1 = *(int **)(param_1 + 0x10);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0x10) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f6c30 @ 0x007f6c30 (SporeApp(V2).c:608395) [ci_lift, vcall_this, vcall_unknown_this]
bool FUN_007f6c30_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  int iVar1;
  int *piVar2;
  char cVar3;
  float10 fVar4;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if (iVar1 == 0) {
    return false;
  }
  if (param_4 == 0) {
    if ((*(code **)(param_1 + 0x58) != (code *)0x0) &&
       (cVar3 = (**(code **)(param_1 + 0x58))(iVar1,param_1 + 0x14,0), cVar3 == '\0')) {
      return false;
    }
    if (*(short *)(param_1 + 0x3a) == 0) {
      (**(code **)(param_1 + 0x54))(*(undefined4 *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x28);
      return *(int *)(param_1 + 0x10) != 0;
    }
  }
  else {
    if (param_4 == 2) {
      piVar2 = *(int **)(param_1 + 0xc);
      (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_3);
      fVar4 = (float10)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
      (**(code **)(param_1 + 0x50))
                (*(undefined4 *)(param_1 + 0x10),param_1 + 0x14,param_1 + 0x28,param_1 + 0x3c,
                 (float)fVar4);
      cVar3 = (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      return cVar3 == '\0';
    }
    if (param_4 == 1) {
      if (*(code **)(param_1 + 0x58) != (code *)0x0) {
        (**(code **)(param_1 + 0x58))(iVar1,param_1 + 0x14,1);
      }
      piVar2 = *(int **)(param_1 + 0x10);
      if (piVar2 != (int *)0x0) {
        *(undefined4 *)(param_1 + 0x10) = 0;
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f6d50 @ 0x007f6d50 (SporeApp(V2).c:608444) [vcall_this]
void FUN_007f6d50(int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 < puVar1; puVar3 = puVar3 + 0x23) {
    (**(code **)*puVar3)((void *)(puVar3), 0);
  }
  iVar2 = *param_1;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  return;
}

// FUN_007f6d90 @ 0x007f6d90 (SporeApp(V2).c:608464) [vcall_this]
int * FUN_007f6d90(void *this, int *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  puVar1 = (undefined4 *)*param_1;
  *(undefined4 **)this = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(int *)((int)this + 4) = param_1[1];
  *(undefined ***)((int)this + 8) = &PTR_FUN_013f6400;
  *(int *)((int)this + 0xc) = param_1[3];
  *(undefined ***)((int)this + 0x10) = &PTR_FUN_013f63fc;
  puVar1 = (undefined4 *)param_1[5];
  *(undefined4 **)((int)this + 0x14) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  piVar3 = param_1 + 6;
  piVar4 = (int *)((int)this + 0x18);
  for (iVar2 = 0x1c; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar4 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar4 = piVar4 + 1;
  }
  return this;
}

// FUN_007f6df0 @ 0x007f6df0 (SporeApp(V2).c:608498) [vcall_this]
undefined4 * FUN_007f6df0(void *this, int param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  *(undefined ***)this = &PTR_FUN_014153bc;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013f6400;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013f63fc;
  puVar2 = *(undefined4 **)(param_1 + 0x10);
  *(undefined4 **)((int)this + 0x10) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  puVar2 = (undefined4 *)(param_1 + 0x14);
  puVar3 = (undefined4 *)((int)this + 0x14);
  for (iVar1 = 0x1c; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = *puVar2;
    puVar2 = puVar2 + 1;
    puVar3 = puVar3 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x84);
  *(undefined4 **)((int)this + 0x84) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    (**(code **)*puVar2)((void *)(puVar2));
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  return this;
}

// FUN_007f6e60 @ 0x007f6e60 (SporeApp(V2).c:608532)
int * FUN_007f6e60(int *param_1, int param_2, int param_3, int param_4)
{
  *param_1 = param_4;
  for (; param_2 != param_3; param_2 = param_2 + 0x8c) {
    if ((void *)*param_1 != (void *)0x0) {
      FUN_007f6df0((void *)*param_1,param_2);
    }
    *param_1 = *param_1 + 0x8c;
  }
  return param_1;
}

// FUN_007f6ea0 @ 0x007f6ea0 (SporeApp(V2).c:608547)
void * FUN_007f6ea0(int param_1, int param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_007f6df0(param_3,param_1);
    }
    param_1 = param_1 + 0x8c;
    param_3 = (void *)((int)param_3 + 0x8c);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_007f6ee0 @ 0x007f6ee0 (SporeApp(V2).c:608565) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007f6ee0_ghidra(int *param_1, int *param_2, int *param_3)
{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 != param_2) {
    piVar4 = param_1 + 5;
    piVar3 = param_3 + 3;
    do {
      if (param_3 != (int *)0x0) {
        puVar1 = (undefined4 *)*param_1;
        *param_3 = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        piVar3[-2] = piVar4[-4];
        piVar3[-1] = (int)&PTR_FUN_013f6400;
        *piVar3 = piVar4[-2];
        piVar3[1] = (int)&PTR_FUN_013f63fc;
        puVar1 = (undefined4 *)*piVar4;
        piVar3[2] = (int)puVar1;
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)((void *)(puVar1));
        }
        piVar6 = piVar3 + 3;
        piVar5 = piVar4;
        for (iVar2 = 0x1c; piVar5 = piVar5 + 1, iVar2 != 0; iVar2 = iVar2 + -1) {
          *piVar6 = *piVar5;
          piVar6 = piVar6 + 1;
        }
      }
      param_1 = param_1 + 0x22;
      param_3 = param_3 + 0x22;
      piVar4 = piVar4 + 0x22;
      piVar3 = piVar3 + 0x22;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007f6f80 @ 0x007f6f80 (SporeApp(V2).c:608612) [vcall_this]
int FUN_007f6f80(int *param_1, int *param_2, int param_3)
{
  int *piVar1;
  
  if (param_1 != param_2) {
    piVar1 = param_1 + 5;
    do {
      piVar1[-3] = (int)&PTR_FUN_013f6400;
      piVar1[-1] = (int)&PTR_FUN_013f63fc;
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
      if ((int *)*param_1 != (int *)0x0) {
        (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
      }
      param_1 = param_1 + 0x22;
      piVar1 = piVar1 + 0x22;
      param_3 = param_3 + 0x88;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_007f6ff0 @ 0x007f6ff0 (SporeApp(V2).c:608639) [vcall_this]
int FUN_007f6ff0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined1 *puVar3;
  int iVar4;
  
  *(undefined4 *)((int)this + 4) = *(undefined4 *)(param_1 + 4);
  piVar1 = *(int **)((int)this + 0xc);
  piVar2 = *(int **)(param_1 + 0xc);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)((int)this + 0xc) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  puVar3 = (undefined1 *)((int)this + 0x10);
  iVar4 = 0x70;
  do {
    *puVar3 = puVar3[param_1 - (int)this];
    puVar3 = puVar3 + 1;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  return (int)this;
}

// FUN_007f7050 @ 0x007f7050 (SporeApp(V2).c:608671) [vcall_this]
undefined4 * FUN_007f7050(undefined4 *param_1, int *param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_5 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  piVar2[2] = param_4;
  param_1[1] = FUN_007f64d0;
  return param_1;
}

// FUN_007f7100 @ 0x007f7100 (SporeApp(V2).c:608717) [vcall_this]
undefined4 * FUN_007f7100(undefined4 *param_1, int *param_2, int param_3, int param_4, int param_5)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_5 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  piVar2[2] = param_4;
  param_1[1] = FUN_007f65f0;
  return param_1;
}

// FUN_007f71b0 @ 0x007f71b0 (SporeApp(V2).c:608763) [ci_lift, regvars, stackref, vcall_this]
bool FUN_007f71b0_ghidra(int param_1, undefined4 param_2, undefined4 param_3, int param_4)
{
  undefined4 stack0xffffffec;
  char cVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x10);
  if (piVar2 == (int *)0x0) {
    return false;
  }
  if (param_4 == 0) {
    piVar2 = FUN_00805260((int)piVar2);
    *(int *)(param_1 + 0x24) = piVar2[3];
    return *(int *)(param_1 + 0x10) != 0;
  }
  if (param_4 == 2) {
    piVar2 = *(int **)(param_1 + 0xc);
    (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), param_3);
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    FUN_00808230(*(int **)(param_1 + 0x10),(float *)&stack0xffffffec);
    cVar1 = (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
    return cVar1 == '\0';
  }
  if ((param_4 == 1) && (*(undefined4 *)(param_1 + 0x10) = 0, piVar2 != (int *)0x0)) {
    (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return *(int *)(param_1 + 0x10) != 0;
}

// FUN_007f7340 @ 0x007f7340 (SporeApp(V2).c:608843) [vcall_this]
undefined4 * FUN_007f7340(undefined4 *param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  piVar2[3] = param_3;
  param_1[1] = FUN_007f66f0;
  return param_1;
}

// FUN_007f73e0 @ 0x007f73e0 (SporeApp(V2).c:608888) [vcall_this]
undefined4 * FUN_007f73e0(undefined4 *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = *param_3;
  piVar2[2] = param_3[1];
  param_1[1] = FUN_007f67f0;
  return param_1;
}

// FUN_007f7480 @ 0x007f7480 (SporeApp(V2).c:608933) [vcall_this]
undefined4 * FUN_007f7480(undefined4 *param_1, int *param_2, int *param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = *(int **)(param_4 + 4);
  piVar1 = (int *)param_1[3];
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    param_1[3] = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = *param_3;
  piVar2[2] = param_3[1];
  piVar2[3] = param_3[2];
  piVar2[4] = param_3[3];
  param_1[1] = FUN_007f6910;
  return param_1;
}

// FUN_007f7530 @ 0x007f7530 (SporeApp(V2).c:608980) [vcall_this]
undefined4 * FUN_007f7530(undefined4 *param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  param_1[1] = FUN_007f6a60;
  return param_1;
}

// FUN_007f75d0 @ 0x007f75d0 (SporeApp(V2).c:609024) [vcall_this]
undefined4 * FUN_007f75d0(undefined4 *param_1, int *param_2, int param_3, int param_4)
{
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  piVar2 = (int *)param_1[3];
  piVar1 = *(int **)(param_4 + 4);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    param_1[3] = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar2 = param_1 + 4;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
  }
  piVar1 = (int *)*piVar2;
  if (param_2 != piVar1) {
    if (param_2 != (int *)0x0) {
      (**(code **)*param_2)((void *)(param_2));
    }
    *piVar2 = (int)param_2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  piVar2[1] = param_3;
  param_1[1] = FUN_007f6b50;
  return param_1;
}

// FUN_007f7670 @ 0x007f7670 (SporeApp(V2).c:609068) [frame, vcall_this]
undefined4 * FUN_007f7670(undefined4 *param_1, int *param_2, int param_3, int param_4, double param_5_, double param_6_)
{
  GHIDRA_FRAME(0x10);
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float10 fVar1;
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  local_c = param_6;
  fVar1 = FUN_00805080();
  local_8 = (float)((float10)param_5 - fVar1);
  param_6 = 0.0;
  if (((0.001 < param_5) && (0.001 < local_8)) && (0.001 < local_c)) {
    local_c = local_8 + local_c;
    param_6 = local_8 / local_c;
  }
  BasicFactory_cSPUIBehaviorTimeFunctionDampedPeriodic_GetClassNameById(&local_8,(int)local_c,param_4,-0x40800000,1,1,(int)param_6,0);
  FUN_007f75d0(param_1,param_2,param_3,(int)&local_8);
  if (local_4 != (int *)0x0) {
    (**(code **)(*local_4 + 4))((void *)(local_4));
  }
  return param_1;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_007f7830 @ 0x007f7830 (SporeApp(V2).c:609152) [code_label, vcall_this]
undefined4 * FUN_007f7830(undefined4 *param_1, int param_2, int *param_3, undefined4 *param_4)
{
  extern uint LAB_007f6d20();
  int *piVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013f6400;
  piVar2 = param_1 + 4;
  param_1[2] = &PTR_FUN_013f63fc;
  param_1[3] = 0;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    *piVar2 = 0;
    *(undefined2 *)(param_1 + 9) = 0;
    *(undefined2 *)((int)param_1 + 0x26) = 0;
  }
  piVar1 = (int *)*piVar2;
  piVar2[6] = param_2;
  if (param_3 != piVar1) {
    if (param_3 != (int *)0x0) {
      (**(code **)*param_3)((void *)(param_3));
    }
    *piVar2 = (int)param_3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00542b80(piVar2 + 1,param_4);
  param_1[1] = &LAB_007f6d20;
  return param_1;
}

// FUN_007f78c0 @ 0x007f78c0 (SporeApp(V2).c:609188) [vcall_this]
void FUN_007f78c0(int *param_1, int *param_2)
{
  int *piVar1;
  
  if (param_1 < param_2) {
    piVar1 = param_1 + 5;
    do {
      piVar1[-3] = (int)&PTR_FUN_013f6400;
      piVar1[-1] = (int)&PTR_FUN_013f63fc;
      if ((int *)*piVar1 != (int *)0x0) {
        (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
      }
      if ((int *)*param_1 != (int *)0x0) {
        (**(code **)(*(int *)*param_1 + 4))((void *)(*param_1));
      }
      param_1 = param_1 + 0x22;
      piVar1 = piVar1 + 0x22;
    } while (param_1 < param_2);
  }
  return;
}

// FUN_007f7920 @ 0x007f7920 (SporeApp(V2).c:609213) [vcall_this]
int * FUN_007f7920(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = *(int **)this;
  piVar2 = (int *)*param_1;
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    *(int **)this = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(int *)((int)this + 4) = param_1[1];
  FUN_007f6ff0((void *)((int)this + 8),(int)(param_1 + 2));
  return this;
}

// FUN_007f7970 @ 0x007f7970 (SporeApp(V2).c:609237) [vcall_this]
int FUN_007f7970(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  
  FUN_007f6ff0((void *)((int)this + 4),param_1 + 4);
  piVar1 = *(int **)(param_1 + 0x84);
  piVar2 = *(int **)((int)this + 0x84);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x84) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x88) = *(undefined4 *)(param_1 + 0x88);
  return (int)this;
}

// FUN_007f79d0 @ 0x007f79d0 (SporeApp(V2).c:609261)
int FUN_007f79d0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = DoAllocateBuckets_e68c90(param_1 * 0x8c,&DAT_013f6b3c,0);
  }
  FUN_007f6e60(&param_1,param_2,param_3,iVar1);
  return iVar1;
}

// FUN_007f7a30 @ 0x007f7a30 (SporeApp(V2).c:609278)
void FUN_007f7a30(void *param_1, int param_2, int param_3)
{
  for (; param_2 != 0; param_2 = param_2 + -1) {
    if (param_1 != (void *)0x0) {
      FUN_007f6df0(param_1,param_3);
    }
    param_1 = (void *)((int)param_1 + 0x8c);
  }
  return;
}

// FUN_007f7a60 @ 0x007f7a60 (SporeApp(V2).c:609292) [vcall_this]
int FUN_007f7a60(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  if (param_1 != param_2) {
    piVar5 = (int *)(param_1 + 0x10);
    piVar4 = (int *)(param_3 + 0x10);
    do {
      piVar4[-2] = piVar5[-2];
      piVar2 = (int *)*piVar5;
      piVar1 = (int *)*piVar4;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar2 = piVar4 + 1;
      iVar3 = 0x70;
      do {
        *(undefined1 *)piVar2 = *(undefined1 *)(((int)piVar5 - (int)piVar4) + (int)piVar2);
        piVar2 = (int *)((int)piVar2 + 1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar2 = (int *)piVar5[0x1d];
      piVar1 = (int *)piVar4[0x1d];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        piVar4[0x1d] = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      param_3 = param_3 + 0x8c;
      piVar4[0x1e] = piVar5[0x1e];
      param_1 = param_1 + 0x8c;
      piVar4 = piVar4 + 0x23;
      piVar5 = piVar5 + 0x23;
    } while (param_1 != param_2);
  }
  return param_3;
}

// FUN_007f7b30 @ 0x007f7b30 (SporeApp(V2).c:609347) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_007f7b30_ghidra(int *param_1, int *param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1 != param_2) {
    piVar3 = param_1 + 5;
    piVar4 = param_3 + 5;
    do {
      piVar2 = (int *)*param_1;
      piVar1 = (int *)*param_3;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *param_3 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar4[-4] = piVar3[-4];
      piVar4[-2] = piVar3[-2];
      piVar2 = (int *)*piVar3;
      piVar1 = (int *)*piVar4;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar2 = piVar4 + 1;
      iVar5 = 0x70;
      do {
        *(undefined1 *)piVar2 = *(undefined1 *)(((int)piVar3 - (int)piVar4) + (int)piVar2);
        piVar2 = (int *)((int)piVar2 + 1);
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
      param_1 = param_1 + 0x22;
      param_3 = param_3 + 0x22;
      piVar4 = piVar4 + 0x22;
      piVar3 = piVar3 + 0x22;
    } while (param_1 != param_2);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// cSPUIAnimator_cAnimationInfo_fd0e40 @ 0x007f7c00 (SporeApp(V2).c:609402) [vcall_this]
int * cSPUIAnimator_cAnimationInfo_fd0e40(int param_1, int param_2, int *param_3)
{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  
  if (param_2 != param_1) {
    piVar4 = (int *)(param_2 + 0x14);
    piVar3 = param_3 + 5;
    do {
      piVar1 = *(int **)(param_2 + -0x88);
      piVar2 = (int *)param_3[-0x22];
      param_2 = param_2 + -0x88;
      param_3 = param_3 + -0x22;
      piVar5 = piVar4 + -0x22;
      piVar6 = piVar3 + -0x22;
      if (piVar1 != piVar2) {
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
        *param_3 = (int)piVar1;
        if (piVar2 != (int *)0x0) {
          (**(code **)(*piVar2 + 4))((void *)(piVar2));
        }
      }
      piVar3[-0x26] = piVar4[-0x26];
      piVar3[-0x24] = piVar4[-0x24];
      piVar4 = (int *)*piVar5;
      piVar1 = (int *)*piVar6;
      if (piVar4 != piVar1) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar6 = (int)piVar4;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar3 = piVar3 + -0x21;
      iVar7 = 0x70;
      do {
        *(undefined1 *)piVar3 = *(undefined1 *)(((int)piVar5 - (int)piVar6) + (int)piVar3);
        piVar3 = (int *)((int)piVar3 + 1);
        iVar7 = iVar7 + -1;
      } while (iVar7 != 0);
      piVar4 = piVar5;
      piVar3 = piVar6;
    } while (param_2 != param_1);
  }
  return param_3;
}

// FUN_007f7ce0 @ 0x007f7ce0 (SporeApp(V2).c:609461) [vcall_this]
void FUN_007f7ce0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_1 != param_2) {
    piVar4 = (int *)(param_1 + 0x10);
    do {
      piVar4[-2] = *(int *)(param_3 + 8);
      piVar2 = *(int **)(param_3 + 0x10);
      piVar1 = (int *)*piVar4;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar4 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar2 = piVar4 + 1;
      iVar3 = 0x70;
      do {
        *(undefined1 *)piVar2 = *(undefined1 *)((param_3 - (int)piVar4) + 0x10 + (int)piVar2);
        piVar2 = (int *)((int)piVar2 + 1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar2 = *(int **)(param_3 + 0x84);
      piVar1 = (int *)piVar4[0x1d];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        piVar4[0x1d] = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      param_1 = param_1 + 0x8c;
      piVar4[0x1e] = *(int *)(param_3 + 0x88);
      piVar4 = piVar4 + 0x23;
    } while (param_1 != param_2);
  }
  return;
}

// FUN_007f7db0 @ 0x007f7db0 (SporeApp(V2).c:609512) [vcall_this]
int FUN_007f7db0(int param_1, int param_2, int param_3)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int *piVar7;
  
  if (param_2 != param_1) {
    piVar4 = (int *)(param_3 + 0x10);
    piVar6 = (int *)(param_2 + 0x10);
    do {
      param_3 = param_3 + -0x8c;
      param_2 = param_2 + -0x8c;
      piVar7 = piVar6 + -0x23;
      piVar5 = piVar4 + -0x23;
      piVar4[-0x25] = piVar6[-0x25];
      piVar2 = (int *)*piVar7;
      piVar1 = (int *)*piVar5;
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        *piVar5 = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar2 = piVar4 + -0x22;
      iVar3 = 0x70;
      do {
        *(undefined1 *)piVar2 = *(undefined1 *)(((int)piVar7 - (int)piVar5) + (int)piVar2);
        piVar2 = (int *)((int)piVar2 + 1);
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      piVar2 = (int *)piVar6[-6];
      piVar1 = (int *)piVar4[-6];
      if (piVar2 != piVar1) {
        if (piVar2 != (int *)0x0) {
          (**(code **)*piVar2)((void *)(piVar2));
        }
        piVar4[-6] = (int)piVar2;
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 4))((void *)(piVar1));
        }
      }
      piVar4[-5] = piVar6[-5];
      piVar4 = piVar5;
      piVar6 = piVar7;
    } while (param_2 != param_1);
  }
  return param_3;
}

// FUN_007f7e80 @ 0x007f7e80 (SporeApp(V2).c:609571)
undefined4 * FUN_007f7e80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0141542c;
  FUN_007f6d50((int *)((int)this + 8));
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_007f7eb0 @ 0x007f7eb0 (SporeApp(V2).c:609584) [frame, vcall_this]
undefined4 * FUN_007f7eb0(undefined4 *param_1, double param_2_, undefined **param_3, int param_4)
{
  GHIDRA_FRAME(0x20);
  float param_2 = (float)param_2_;
  int *piVar1;
  int *piVar2;
  undefined **ppuVar3;
  undefined4 *puVar4;
  float10 fVar5;
#define local_20 GHIDRA_FVAR(undefined **, 0x20)
#define local_1c GHIDRA_FVAR(int *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined **, 0x18)
#define local_14 GHIDRA_FVAR(int *, 0x14)
#define local_10 GHIDRA_FVAR(undefined **, 0x10)
#define local_c GHIDRA_FVAR(int *, 0xc)
#define local_8 GHIDRA_FVAR(undefined **, 0x8)
#define local_4 GHIDRA_FVAR(int *, 0x4)
  
  ppuVar3 = param_3;
  fVar5 = FUN_00805080();
  local_18 = (undefined **)ghidra_f2p((float)((float10)param_2 - fVar5));
  param_3 = (undefined **)0x0;
  local_20 = ppuVar3;
  if (((0.001 < param_2) && (0.001 < ghidra_p2f((void *)(local_18)))) && (0.001 < ghidra_p2f((void *)(ppuVar3)))) {
    local_20 = (undefined **)ghidra_f2p((ghidra_p2f((void *)(local_18)) + ghidra_p2f((void *)(ppuVar3))));
    param_3 = (undefined **)ghidra_f2p((ghidra_p2f((void *)(local_18)) / ghidra_p2f((void *)(local_20))));
  }
  *param_1 = &PTR_FUN_013f63fc;
  param_1[1] = 0;
  if (param_4 == 1) {
    puVar4 = BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_8,(int)local_20,0x3f000000,0,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_8 = &PTR_FUN_013f63fc;
    local_14 = local_4;
  }
  else if (param_4 == 2) {
    puVar4 = BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_10,(int)local_20,0,0x3f000000,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_10 = &PTR_FUN_013f63fc;
    local_14 = local_c;
  }
  else if (param_4 == 3) {
    puVar4 = BasicFactory_cSPUIBehaviorTimeFunctionSmoothRamp_GetClassNameById(&local_20,(int)local_20,0x3f000000,0x3f000000,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_20 = &PTR_FUN_013f63fc;
    local_14 = local_1c;
  }
  else {
    puVar4 = FUN_007f6040(&local_18,(int)local_20,(int)param_3,0);
    piVar1 = (int *)puVar4[1];
    piVar2 = (int *)param_1[1];
    if (piVar1 != piVar2) {
      if (piVar1 != (int *)0x0) {
        (**(code **)*piVar1)((void *)(piVar1));
      }
      param_1[1] = piVar1;
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
    local_18 = &PTR_FUN_013f63fc;
  }
  if (local_14 != (int *)0x0) {
    (**(code **)(*local_14 + 4))((void *)(local_14));
  }
  return param_1;
}
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_007f8350 @ 0x007f8350 (SporeApp(V2).c:609791)
int * FUN_007f8350(void *this, int *param_1)
{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = param_1;
  iVar1 = (param_1[1] - *param_1) / 0x8c;
  if (iVar1 == 0) {
    iVar3 = 0;
  }
  else {
    iVar3 = DoAllocateBuckets_e68c90(iVar1 * 0x8c,&DAT_013f6b3c,0);
  }
  *(int *)this = iVar3;
  *(int *)((int)this + 4) = iVar3;
  *(int *)((int)this + 8) = iVar1 * 0x8c + iVar3;
  FUN_007f6e60((int *)&param_1,*piVar2,piVar2[1],iVar3);
  *(int **)((int)this + 4) = param_1;
  return this;
}

// FUN_007f83e0 @ 0x007f83e0 (SporeApp(V2).c:609816) [ci_lift, unknown_ret]
undefined4 FUN_007f83e0_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_01415430;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  *(undefined1 *)(param_1 + 7) = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007f8400 @ 0x007f8400 (SporeApp(V2).c:609830)
int * FUN_007f8400(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  
  if (param_1 != this) {
    iVar1 = param_1[1];
    iVar5 = *param_1;
    uVar3 = (iVar1 - iVar5) / 0x8c;
    iVar2 = *(int *)this;
    if ((uint)((*(int *)((int)this + 8) - iVar2) / 0x8c) < uVar3) {
      iVar5 = FUN_007f79d0(uVar3,iVar5,iVar1);
      eastl_sp_vector_allocator_DoDestroyValues_fcf000(*(undefined4 **)this,*(undefined4 **)((int)this + 4));
      iVar1 = *(int *)this;
      if ((iVar1 != 0) && (*(int *)(iVar1 + -4) != 0)) {
        FUN_00f47380(iVar1);
      }
      *(int *)this = iVar5;
      *(uint *)((int)this + 8) = uVar3 * 0x8c + iVar5;
    }
    else {
      uVar4 = (*(int *)((int)this + 4) - iVar2) / 0x8c;
      if (uVar4 < uVar3) {
        FUN_007f7a60(iVar5,uVar4 * 0x8c + iVar5,iVar2);
        FUN_007f6e60((int *)&param_1,
                     ((*(int *)((int)this + 4) - *(int *)this) / 0x8c) * 0x8c + *param_1,param_1[1],
                     *(int *)((int)this + 4));
      }
      else {
        puVar6 = (undefined4 *)FUN_007f7a60(iVar5,iVar1,iVar2);
        eastl_sp_vector_allocator_DoDestroyValues_fcf000(puVar6,*(undefined4 **)((int)this + 4));
      }
    }
    *(uint *)((int)this + 4) = uVar3 * 0x8c + *(int *)this;
  }
  return this;
}

// FUN_007f8540 @ 0x007f8540 (SporeApp(V2).c:609875) [vcall_this]
int FUN_007f8540(void *this, int param_1, int param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  
  puVar2 = (undefined4 *)FUN_007f7a60(param_2,*(int *)((int)this + 4),param_1);
  puVar1 = *(undefined4 **)((int)this + 4);
  for (; puVar2 < puVar1; puVar2 = puVar2 + 0x23) {
    (**(code **)*puVar2)((void *)(puVar2), 0);
  }
  iVar3 = (int)((ulonglong)((longlong)(param_2 - param_1) * 0x15f15f15) >> 0x20) -
          (param_2 - param_1);
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + ((iVar3 >> 7) - (iVar3 >> 0x1f)) * 0x8c;
  return param_1;
}
