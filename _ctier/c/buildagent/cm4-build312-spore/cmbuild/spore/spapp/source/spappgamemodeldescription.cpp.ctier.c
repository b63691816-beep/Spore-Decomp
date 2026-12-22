/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_007d1010 @ 0x007d1010 (SporeApp(V2).c:586778) [ci_lift, unknown_ret]
undefined4 FUN_007d1010_ghidra(undefined4 *param_1)
{
  param_1[1] = 0;
  param_1[2] = 0xebb8e524;
  *param_1 = &PTR_FUN_01411f04;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  param_1[5] = DAT_01636ef4;
  param_1[6] = DAT_01636ef8;
  param_1[7] = DAT_01636efc;
  param_1[8] = 0x3f800000;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x20] = 0;
  *(undefined1 *)(param_1 + 0x21) = 0;
  *(undefined1 *)((int)param_1 + 0x85) = 0;
  param_1[0x22] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_007d1910 @ 0x007d1910 (SporeApp(V2).c:587115) [ci_lift, vcall_unknown_this]
void FUN_007d1910_ghidra(void *this, void *param_1)
{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint *puVar4;
  float10 fVar5;
  
  iVar1 = **(int **)((int)this + 4);
  puVar2 = (undefined4 *)FUN_00838320(param_1,1);
  fVar5 = (float10)(**(code **)(iVar1 + 0x98))(*puVar2);
  *(float *)(*(int *)((int)this + 0xc) + 0x14) = (float)fVar5;
  uVar3 = HasFlag(param_1,"fixed");
  puVar4 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
  if ((char)uVar3 != '\0') {
    *puVar4 = *puVar4 | 0x10;
    return;
  }
  *puVar4 = *puVar4 & 0xffffffef;
  return;
}

// FUN_007d1cc0 @ 0x007d1cc0 (SporeApp(V2).c:587305) [code_label, frame, regvars, vcall_this]
void FUN_007d1cc0(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01215b50();
  uint *puVar1;
  undefined1 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
#define local_44 GHIDRA_FARR(ulong, [8], 0x44)
#define local_24 GHIDRA_FVAR(int, 0x24)
#define local_1c GHIDRA_FARR(int, [2], 0x1c)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215b50;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar3 = (undefined4 *)FUN_00838320(param_1,1);
  local_44[0] = 0;
  local_44[1] = 0;
  local_44[2] = 0;
  puVar3 = EA_ConvertToString16(local_44 + 6,(LPCWSTR)*puVar3,0xffffffff);
  local_4 = 0;
  FUN_0068d840(local_44,(wchar_t *)*puVar3,0,0);
  local_4 = 0xffffffff;
  if ((2 < (int)(local_24 - local_44[6] & 0xfffffffe)) && (local_44[6] != 0)) {
    FUN_00f47380(local_44[6]);
  }
  *(ulong *)(*(int *)((int)this + 0xc) + 0x28) = local_44[0];
  *(ulong *)(*(int *)((int)this + 0xc) + 0x2c) = local_44[2];
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"message",1);
  if (puVar3 != (undefined4 *)0x0) {
    local_44[3] = 0;
    local_44[4] = 0;
    local_44[5] = 0;
    puVar3 = EA_ConvertToString16(local_1c,(LPCWSTR)*puVar3,0xffffffff);
    local_4 = 1;
    FUN_0068d840(local_44 + 3,(wchar_t *)*puVar3,0,0);
    local_4 = 0xffffffff;
    if ((2 < (int)(local_14 - local_1c[0] & 0xfffffffeU)) && (local_1c[0] != 0)) {
      FUN_00f47380(local_1c[0]);
    }
    *(ulong *)(*(int *)((int)this + 0xc) + 0x8c) = local_44[3];
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 4;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"overrideSet",1);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x89) = 0;
  }
  else {
    uVar2 = (**(code **)(**(int **)((int)this + 4) + 0xa0))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(undefined1 *)(*(int *)((int)this + 0xc) + 0x89) = uVar2;
  }
  uVar4 = HasFlag(param_1,"noAttachments");
  if ((char)uVar4 != '\0') {
    puVar1 = (uint *)(*(int *)((int)this + 0xc) + 0x10);
    *puVar1 = *puVar1 | 0x20;
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_44
#undef local_24
#undef local_1c
#undef local_14
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007d23d0 @ 0x007d23d0 (SporeApp(V2).c:587411) [ci_lift, frame]
void FUN_007d23d0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  puVar3 = (undefined4 *)FUN_00838320(param_1,3);
  iVar4 = FUN_00a6ebd0(*(void **)(*(int *)((int)this + 0xc) + 0x90),(char *)*puVar3,0x10);
  local_10 = iVar4;
  if (iVar4 < 0) {
    EA_ArgScript_cError_cError(&local_10,"Unknown split model kernel: %s");
                    // WARNING: Subroutine does not return
    _CxxThrowException(&local_10,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  uVar5 = EA_ArgScript_ParseEnum((char *)puVar3[1],&PTR_s_negativeOnly_0153d7c8);
  local_c = CONCAT31(GHIDRA_PART(uint3, local_c, 1),(char)uVar5);
  uVar5 = EA_ArgScript_ParseEnum((char *)puVar3[2],&PTR_s_default_0153d7e8);
  iVar1 = *(int *)((int)this + 0xc);
  GHIDRA_PART(ushort, local_c, 0) = CONCAT11((char)uVar5,(undefined1)local_c);
  piVar2 = *(int **)(iVar1 + 0x4c);
  if (piVar2 < *(int **)(iVar1 + 0x50)) {
    *(int **)(iVar1 + 0x4c) = piVar2 + 2;
    if (piVar2 != (int *)0x0) {
      *piVar2 = iVar4;
      piVar2[1] = local_c;
      return;
    }
  }
  else {
    FUN_007e1340((void *)(iVar1 + 0x48),piVar2,&local_10);
  }
  return;
}
#undef local_10
#undef local_c

// FUN_007d2670 @ 0x007d2670 (SporeApp(V2).c:587547) [code_label, regvars, vcall_this]
void FUN_007d2670(undefined4 param_1, int *param_2)
{
  extern uint LAB_01215d04();
  undefined4 *puVar1;
  undefined *puVar2;
  void *pvStack_c;
  undefined1 *puStack_8;
  int *local_4;
  
  local_4 = (int *)0xffffffff;
  puStack_8 = &LAB_01215d04;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0xd8,"ArgScript/GameModelEffect",0);
  local_4 = (int *)0x0;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    puVar1 = FUN_007d18c0(puVar1);
  }
  local_4 = (int *)0xffffffff;
  puVar2 = PTR_s_gameModel_0153d644;
  (**(code **)(*param_2 + 0x14))((void *)(param_2), PTR_s_gameModel_0153d644,puVar1);
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/GroupGameModel",0);
  pvStack_c = (void *)0x1;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(puVar1);
    *puVar1 = &PTR_LAB_01411eec;
  }
  pvStack_c = (void *)0xffffffff;
  (**(code **)(*local_4 + 0x18))((void *)(local_4), PTR_s_gameModel_0153d644,puVar1);
  ExceptionList = puVar2;
  return;
}

// FUN_007d3930 @ 0x007d3930 (SporeApp(V2).c:588331) [code_label, frame, regvars, vcall_this]
void FUN_007d3930(void *this, void *param_1)
{
  GHIDRA_FRAME(0x48);
  extern uint LAB_01215d58();
  int iVar1;
  float *pfVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  float *pfVar7;
  float10 fVar8;
#define local_44 GHIDRA_FVAR(int, 0x44)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define local_3c GHIDRA_FVAR(int, 0x3c)
#define local_38 GHIDRA_FVAR(undefined4, 0x38)
#define local_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(int, 0x30)
#define local_2c GHIDRA_FVAR(undefined4, 0x2c)
#define local_28 GHIDRA_FVAR(undefined4, 0x28)
#define local_1c GHIDRA_FVAR(undefined4, 0x1c)
#define local_18 GHIDRA_FVAR(undefined4, 0x18)
#define local_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined1, 0x10)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215d58;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_3c = EA_ArgScript_cArguments_MainArguments(param_1,&local_44,1,0x7fffffff);
  iVar6 = 0;
  local_38 = 0;
  local_34 = 0;
  local_30 = 0;
  local_2c = 0;
  local_28 = 0;
  local_1c = 0;
  local_18 = 0;
  local_14 = 0;
  local_10 = 0;
  local_4 = 0;
  FUN_007d3670((void *)(*(int *)((int)this + 0xc) + 0x34),&local_38);
  local_4 = 0xffffffff;
  if ((local_30 != 0) && (*(int *)(local_30 + -4) != 0)) {
    FUN_00f47380(local_30);
  }
  iVar1 = *(int *)(*(int *)((int)this + 0xc) + 0x38);
  pfVar7 = (float *)(iVar1 + -0x2c);
  if (0 < local_44) {
    do {
      fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))
                                 ((void *)(*(int *)((int)this + 4)), *(undefined4 *)(local_3c + iVar6 * 4));
      fStack_40 = (float)fVar8;
      pfVar2 = *(float **)(iVar1 + -0x20);
      if (pfVar2 < *(float **)(iVar1 + -0x1c)) {
        *(float **)(iVar1 + -0x20) = pfVar2 + 1;
        if (pfVar2 != (float *)0x0) {
          *pfVar2 = fStack_40;
        }
      }
      else {
        eastl_sp_vector_allocator_DoInsertValue_013340((void *)(iVar1 + -0x24),pfVar2,&fStack_40);
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 < local_44);
  }
  puVar3 = (undefined4 *)OptionArguments(param_1,"length",&local_44,1,2);
  if (puVar3 != (undefined4 *)0x0) {
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *pfVar7 = (float)fVar8;
    *(float *)(iVar1 + -0x28) = (float)fVar8;
    if (1 < local_44) {
      fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar3[1]);
      *pfVar7 = (float)((float10)*pfVar7 - fVar8);
      *(float *)(iVar1 + -0x28) = (float)(fVar8 + (float10)*(float *)(iVar1 + -0x28));
    }
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"channel",1);
  if (puVar3 == (undefined4 *)0x0) {
    *(undefined4 *)(iVar1 + -8) = 0;
  }
  else {
    uVar4 = EA_Hash_FNV1_String8((byte *)*puVar3,0x811c9dc5,1);
    *(uint *)(iVar1 + -8) = uVar4;
  }
  uVar5 = HasFlag(param_1,"sustain");
  if ((char)uVar5 == '\0') {
    uVar5 = HasFlag(param_1,"single");
    if ((char)uVar5 == '\0') {
      uVar5 = HasFlag(param_1,"loop");
      if ((char)uVar5 != '\0') {
        *(undefined1 *)(iVar1 + -4) = 0;
      }
    }
    else {
      *(undefined1 *)(iVar1 + -4) = 2;
    }
  }
  else {
    *(undefined1 *)(iVar1 + -4) = 1;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"vary",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(iVar1 + -0x10) = (float)fVar8;
  }
  puVar3 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"speedScale",1);
  if (puVar3 != (undefined4 *)0x0) {
    fVar8 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar3);
    *(float *)(iVar1 + -0xc) = (float)fVar8;
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_44
#undef fStack_40
#undef local_3c
#undef local_38
#undef local_34
#undef local_30
#undef local_2c
#undef local_28
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef pvStack_c
#undef puStack_8
#undef local_4

// FUN_007d3b60 @ 0x007d3b60 (SporeApp(V2).c:588452) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_0163703c
#define _DAT_0163703c (*(undefined4 *)GIMG(0x163703c))
void FUN_007d3b60_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0xc0);
  extern uint LAB_01215dcb();
  undefined4 *puVar1;
  uint uVar2;
  float *pfVar3;
  int iVar4;
  float10 fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
#define local_bc GHIDRA_FVAR(int, 0xbc)
#define uStack_b8 GHIDRA_FVAR(uint, 0xb8)
#define uStack_b4 GHIDRA_FVAR(uint, 0xb4)
#define fStack_b0 GHIDRA_FVAR(float, 0xb0)
#define fStack_ac GHIDRA_FVAR(float, 0xac)
#define fStack_a8 GHIDRA_FVAR(float, 0xa8)
#define local_a4 GHIDRA_FARR(undefined1, [4], 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define uStack_9c GHIDRA_FVAR(ushort, 0x9c)
#define sStack_9a GHIDRA_FVAR(short, 0x9a)
#define fStack_98 GHIDRA_FVAR(float, 0x98)
#define fStack_94 GHIDRA_FVAR(float, 0x94)
#define fStack_90 GHIDRA_FVAR(float, 0x90)
#define fStack_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_88 GHIDRA_FVAR(float, 0x88)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define fStack_78 GHIDRA_FVAR(float, 0x78)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define fStack_64 GHIDRA_FVAR(float, 0x64)
#define fStack_60 GHIDRA_FVAR(float, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define auStack_58 GHIDRA_FARR(undefined1, [12], 0x58)
#define puStack_4c GHIDRA_FVAR(undefined4 *, 0x4c)
#define local_3c GHIDRA_FARR(int, [4], 0x3c)
#define local_2c GHIDRA_FARR(int, [4], 0x2c)
#define local_1c GHIDRA_FARR(int, [4], 0x1c)
#define pvStack_c GHIDRA_FVAR(void *, 0xc)
#define puStack_8 GHIDRA_FVAR(undefined1 *, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_01215dcb;
  pvStack_c = ExceptionList;
  iVar4 = 2;
  ExceptionList = &pvStack_c;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_MainArguments(param_1,&local_bc,2,0x7fffffff);
  FUN_007d0670((int)local_a4);
  local_4 = 0;
  uVar2 = EA_ArgScript_ParseEnum((char *)*puVar1,&PTR_s_filter_0153d820);
  local_a4[0] = (undefined1)uVar2;
  uVar2 = uVar2 & 0xff;
  if (uVar2 == 0) {
    local_a0 = *(int *)(*(int *)((int)this + 0xc) + 0x4c) -
               *(int *)(*(int *)((int)this + 0xc) + 0x48) >> 3;
  }
  else {
    if (uVar2 == 1) {
      if (local_bc < 3) {
        EA_ArgScript_cError_cError(local_2c,"Either meta particle or at least one split index unspecified");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_2c,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      local_a0 = FUN_00a6eb60(*(void **)(*(int *)((int)this + 0xc) + 0x90),(char *)puVar1[1],2);
      if (local_a0 < 0) {
        EA_ArgScript_cError_cError(local_1c,"Unknown meta particle: %s");
                    // WARNING: Subroutine does not return
        _CxxThrowException(local_1c,(ThrowInfo *)&pThrowInfo_014f9174);
      }
      if (2 < local_bc) {
        do {
          uStack_b4 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar1[iVar4]);
          uStack_b8 = uStack_b8 & 0xffffff00;
          FUN_007d0850(auStack_58,&fStack_b0,(int *)&uStack_b4);
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_bc);
      }
      goto LAB_007d3d20;
    }
    if (uVar2 != 2) {
      EA_ArgScript_cError_cError(local_3c,"Unimplemented split command");
                    // WARNING: Subroutine does not return
      _CxxThrowException(local_3c,(ThrowInfo *)&pThrowInfo_014f9174);
    }
  }
  iVar4 = 1;
  if (1 < local_bc) {
    do {
      uStack_b8 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), puVar1[iVar4]);
      uStack_b4 = uStack_b4 & 0xffffff00;
      FUN_007d0850(auStack_58,&fStack_b0,(int *)&uStack_b8);
      iVar4 = iVar4 + 1;
    } while (iVar4 < local_bc);
  }
LAB_007d3d20: ;
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"origin",1);
  if (puVar1 != (undefined4 *)0x0) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_3c,*puVar1);
    fStack_b0 = *pfVar3;
    fStack_a8 = pfVar3[2];
    fStack_ac = pfVar3[1];
    fVar6 = fStack_8c * fStack_b0;
    uStack_9c = uStack_9c | 4;
    fVar8 = fStack_8c * fStack_a8;
    fVar7 = fStack_8c * fStack_ac;
    fStack_98 = fStack_98 + fStack_88 * fVar6 + fStack_7c * fVar7 + fStack_70 * fVar8;
    sStack_9a = sStack_9a + 1;
    fStack_94 = fStack_94 + fStack_84 * fVar6 + fStack_78 * fVar7 + fStack_6c * fVar8;
    fStack_90 = fStack_90 + fStack_80 * fVar6 + fStack_74 * fVar7 + fStack_68 * fVar8;
    fStack_64 = fStack_b0;
    fStack_60 = fStack_ac;
    fStack_5c = fStack_a8;
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"offset",1);
  if (puVar1 != (undefined4 *)0x0) {
    pfVar3 = (float *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_3c,*puVar1);
    fStack_98 = fStack_98 + *pfVar3;
    fStack_94 = pfVar3[1] + fStack_94;
    fStack_90 = pfVar3[2] + fStack_90;
    uStack_9c = uStack_9c | 4;
    sStack_9a = sStack_9a + 1;
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateZ",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_007d1ac0(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateY",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_006b9050(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateX",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_005a2d90(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateXYZ",3);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
    FUN_007d1ac0(&local_a0,(float)(fVar5 * (float10)_DAT_0163703c));
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
    FUN_006b9050(local_a4,(float)(fVar5 * (float10)_DAT_0163703c));
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_005a2d90(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"rotateZXY",3);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[2]);
    FUN_006b9050(&local_a0,(float)(fVar5 * (float10)_DAT_0163703c));
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), puVar1[1]);
    FUN_005a2d90(local_a4,(float)(fVar5 * (float10)_DAT_0163703c));
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    FUN_007d1ac0(&uStack_9c,(float)(fVar5 * (float10)_DAT_0163703c));
  }
  puVar1 = (undefined4 *)EA_ArgScript_cArguments_OptionArguments(param_1,"scale",1);
  if (puVar1 != (undefined4 *)0x0) {
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *puVar1);
    uStack_9c = uStack_9c | 1;
    sStack_9a = sStack_9a + 1;
    fStack_8c = (float)(fVar5 * (float10)fStack_8c);
  }
  FUN_007d36f0((void *)(*(int *)((int)this + 0xc) + 0x5c),local_a4);
  local_4 = 0xffffffff;
  while (puStack_4c != (undefined4 *)0x0) {
    sym_1_DoNukeSubtree_12a3b0((undefined4 *)*puStack_4c);
    puVar1 = (undefined4 *)puStack_4c[1];
    FUN_00f47380((int)puStack_4c);
    puStack_4c = puVar1;
  }
  ExceptionList = pvStack_c;
  return;
}
#undef local_bc
#undef uStack_b8
#undef uStack_b4
#undef fStack_b0
#undef fStack_ac
#undef fStack_a8
#undef local_a4
#undef local_a0
#undef uStack_9c
#undef sStack_9a
#undef fStack_98
#undef fStack_94
#undef fStack_90
#undef fStack_8c
#undef fStack_88
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef fStack_78
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef fStack_64
#undef fStack_60
#undef fStack_5c
#undef auStack_58
#undef puStack_4c
#undef local_3c
#undef local_2c
#undef local_1c
#undef pvStack_c
#undef puStack_8
#undef local_4
#undef _DAT_0163703c

// FUN_007d4300 @ 0x007d4300 (SporeApp(V2).c:588690) [ci_lift, regvars, stackref, vcall_this]
void FUN_007d4300_ghidra(int *param_1, undefined4 param_2, int param_3)
{
  undefined4 stack0xfffffffc;
  int *piVar1;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_retaddr;
  
  piVar1 = param_1;
  FUN_0093a780(param_1,(uint *)&param_1,1,0);
  iVar2 = param_3;
  *(uint *)(param_3 + 0xc) = (uint)param_1 & 0x3f;
  FUN_0093a780(piVar1,(uint *)(param_3 + 0x10),1,0);
  (**(code **)(*piVar1 + 0x30))((void *)(piVar1), iVar2 + 0x14,0xc);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x20),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x24),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x28),1,0);
  FUN_0093a780(piVar1,(uint *)(iVar2 + 0x2c),1,0);
  FUN_007d40f0(piVar1,(int *)(iVar2 + 0x30));
  FUN_007d10d0(piVar1,(int *)(iVar2 + 0x44));
  anon_cGameModelEffectCommand_Execute(piVar1,(int *)(iVar2 + 0x58));
  FUN_0053bc90(piVar1,(int *)(iVar2 + 0x6c));
  FUN_0093a780(piVar1,(uint *)&stack0xfffffffc,1,0);
  *(undefined4 *)(iVar2 + 0x80) = unaff_ESI;
  FUN_0093a6c0(piVar1,iVar2 + 0x84,1);
  FUN_0093a6c0(piVar1,iVar2 + 0x85,1);
  if (7 < unaff_retaddr) {
    FUN_0093a780(piVar1,(uint *)(iVar2 + 0x88),1,0);
    return;
  }
  *(uint *)(iVar2 + 0xc) = *(uint *)(iVar2 + 0xc) & 0xfffffffb;
  *(undefined4 *)(iVar2 + 0x88) = 0;
  return;
}

// FUN_007d44c0 @ 0x007d44c0 (SporeApp(V2).c:588751) [ci_lift, code_label, regvars]
int FUN_007d44c0_ghidra(int *param_1, undefined4 param_2)
{
  extern uint LAB_0121720a();
  undefined4 *puVar1;
  int iVar2;
  void *local_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_0121720a;
  local_c = ExceptionList;
  iVar2 = 0;
  ExceptionList = &local_c;
  puVar1 = (undefined4 *)DoAllocateBuckets_e68c90(0x8c,"Swarm",0);
  local_4 = 0;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = FUN_007d1010(puVar1);
  }
  local_4 = 0xffffffff;
  FUN_007d4300(param_1,param_2,iVar2);
  ExceptionList = local_c;
  return iVar2;
}
