/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// SWARM_SPSkinPaintClearAddCommands @ 0x0052d330 (SporeApp(V2).c:138204) [code_label, regvars, vcall_this]
void SWARM_SPSkinPaintClearAddCommands(int *param_1)
{
  extern uint LAB_0120bca4();
  undefined4 *local_28;
  undefined4 *local_24;
  void *local_10;
  undefined1 *puStack_c;
  undefined4 local_8;
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bca4;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_24 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintClear",0);
  local_8 = 0;
  if (local_24 == (undefined4 *)0x0) {
    local_24 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_24);
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_purecall_013f1ffc;
    *local_24 = &PTR_FUN_013f1fe4;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "spSkinPaintClear",local_24);
  local_28 = (undefined4 *)DoAllocateBuckets_e68c90(0x10,"ArgScript/SPSkinPaintClear",0);
  local_8 = 1;
  if (local_28 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    EA_ArgScript_cCommandBase_cCommandBase_022040(local_28);
    *local_28 = &PTR_purecall_013f1ffc;
    *local_28 = &PTR_purecall_013f1ffc;
    *local_28 = &PTR_FUN_013f1fe4;
  }
  local_8 = 0xffffffff;
  (**(code **)(*param_1 + 0x18))((void *)(param_1), "spSkinPaintSettings",local_28);
  ExceptionList = local_10;
  return;
}

// FUN_0052d460 @ 0x0052d460 (SporeApp(V2).c:138251) [ci_lift, code_label, frame, regvars, vcall_this]
#undef _DAT_015e0350
#define _DAT_015e0350 (*(undefined4 *)GIMG(0x15e0350))
void FUN_0052d460_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x120);
  extern uint LAB_0052d555();
  extern uint LAB_0052d9ef();
  extern uint LAB_0120bcd2();
  undefined4 *puVar1;
  int iVar2;
  long lVar3;
  undefined4 *puVar4;
  float10 fVar5;
  float fVar6;
  undefined8 uVar7;
#define local_11c GHIDRA_FVAR(undefined4 *, 0x11c)
#define local_70 GHIDRA_FARR(int, [4], 0x70)
#define local_60 GHIDRA_FARR(int, [4], 0x60)
#define local_50 GHIDRA_FARR(undefined1, [12], 0x50)
#define local_44 GHIDRA_FARR(undefined1, [12], 0x44)
#define local_38 GHIDRA_FARR(int, [4], 0x38)
#define local_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define local_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1a GHIDRA_FVAR(char, 0x1a)
#define local_19 GHIDRA_FVAR(char, 0x19)
#define local_18 GHIDRA_FVAR(int *, 0x18)
#define local_14 GHIDRA_FVAR(undefined4 *, 0x14)
#define local_10 GHIDRA_FVAR(void *, 0x10)
#define puStack_c GHIDRA_FVAR(undefined1 *, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
  
  local_8 = 0xffffffff;
  puStack_c = &LAB_0120bcd2;
  local_10 = ExceptionList;
  ExceptionList = &local_10;
  local_18 = (int *)FUN_00838320(param_1,0);
  local_19 = '\0';
  local_1a = '\0';
  local_28 = (undefined4 *)DoAllocateBuckets_e68c90(0x70,"Skinner/Clear",0);
  local_8 = 0;
  if (local_28 == (undefined4 *)0x0) {
    local_11c = (undefined4 *)0x0;
  }
  else {
    local_11c = FUN_0052d160(local_28);
  }
  local_24 = local_11c;
  local_14 = local_11c;
  if (local_11c != (undefined4 *)0x0) {
    local_11c[1] = local_11c[1] + 1;
  }
  local_8 = 1;
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"rgb",1);
  if (local_18 == (int *)0x0) {
    local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"diffuse",1);
    if (local_18 != (int *)0x0) goto LAB_0052d555;
  }
  else {
LAB_0052d555: ;
    local_14[0x1a] = local_14[0x1a] | 1;
    iVar2 = _strnicmp((char *)*local_18,"color",5);
    if (iVar2 == 0) {
      iVar2 = isdigit((uint)*(byte *)(*local_18 + 5));
      if (iVar2 != 0) {
        lVar3 = atol((char *)(*local_18 + 5));
        local_20 = lVar3 + -1;
        if ((local_20 < 0) || (2 < local_20)) {
          EA_ArgScript_cError_cError(local_38,"unknown paint color \'%s\'");
                    // WARNING: Subroutine does not return
          _CxxThrowException(local_38,(ThrowInfo *)&pThrowInfo_014f9174);
        }
        local_14[2] = local_20;
        goto LAB_0052d643;
      }
    }
    puVar1 = local_14;
    local_14[2] = 0xffffffff;
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xb0))((void *)(*(int *)((int)this + 4)), local_44,*local_18);
    puVar1[3] = *puVar4;
    puVar1[4] = puVar4[1];
    puVar1[5] = puVar4[2];
  }
LAB_0052d643: ;
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"specBump",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0xe;
    puVar4 = (undefined4 *)(**(code **)(**(int **)((int)this + 4) + 0xa8))((void *)(*(int *)((int)this + 4)), local_50,*local_18);
    puVar1[6] = *puVar4;
    puVar1[7] = puVar4[1];
    puVar1[8] = puVar4[2];
    fVar6 = (float)local_14[7] * 255.0;
    if ((float)local_14[7] * 255.0 <= 1.0) {
      fVar6 = 1.0;
    }
    if (60.0 <= fVar6) {
      fVar6 = 60.0;
    }
    local_14[7] = fVar6 / 60.0;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"spec",1);
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 2;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    fVar6 = 0.0;
    if (0.0 <= (float)fVar5) {
      fVar6 = (float)fVar5;
    }
    if (1.0 <= fVar6) {
      fVar6 = 1.0;
    }
    local_14[6] = fVar6;
    local_1a = '\x01';
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"bump",1);
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 4;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    fVar6 = 0.0;
    if (0.0 <= (float)fVar5) {
      fVar6 = (float)fVar5;
    }
    if (1.0 <= fVar6) {
      fVar6 = 1.0;
    }
    local_14[8] = fVar6;
    local_19 = '\x01';
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"specExp",1);
  if (local_18 == (undefined4 *)0x0) {
    local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"exponent",1);
    if (local_18 == (undefined4 *)0x0) goto LAB_0052d9ef;
  }
  local_14[0x1a] = local_14[0x1a] | 8;
  fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
  fVar6 = (float)fVar5;
  if ((float)fVar5 <= 1.0) {
    fVar6 = 1.0;
  }
  if (60.0 <= fVar6) {
    fVar6 = 60.0;
  }
  local_14[7] = fVar6 / 60.0;
LAB_0052d9ef: ;
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"gloss",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x200;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar1[9] = (float)fVar5;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"phong",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x400;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar1[10] = (float)fVar5;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"partBumpScale",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x10;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar1[0xb] = (float)fVar5;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"partSpecScale",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x20;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar1[0xc] = (float)fVar5;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"hair",9);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x40;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), *local_18);
    puVar4 = local_14;
    puVar1[0xe] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[1]);
    puVar1 = local_14;
    puVar4[0xd] = (float)(((float10)_DAT_015e0350 / (float10)180.0) * fVar5);
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[2]);
    puVar4 = local_14;
    puVar1[0xf] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[3]);
    puVar1 = local_14;
    puVar4[0x10] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[4]);
    puVar4 = local_14;
    puVar1[0x11] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[5]);
    puVar1 = local_14;
    puVar4[0x12] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[6]);
    puVar4 = local_14;
    puVar1[0x13] = (float)fVar5;
    fVar5 = (float10)(**(code **)(**(int **)((int)this + 4) + 0x98))((void *)(*(int *)((int)this + 4)), local_18[7]);
    puVar4[0x14] = (float)fVar5;
    iVar2 = (**(code **)(**(int **)((int)this + 4) + 0x9c))((void *)(*(int *)((int)this + 4)), local_18[8]);
    if (iVar2 == 0) {
      *(undefined1 *)(local_14 + 0x15) = 0;
    }
    else {
      *(undefined1 *)(local_14 + 0x15) = 1;
    }
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"hairTexture",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x80;
    uVar7 = FUN_00a6ec40(*(void **)((int)this + 0xc),0,(char *)*local_18);
    *(undefined8 *)(puVar1 + 0x16) = uVar7;
  }
  local_18 = (int *)EA_ArgScript_cArguments_OptionArguments(param_1,"hairPrintGeom",1);
  puVar1 = local_14;
  if (local_18 != (undefined4 *)0x0) {
    local_14[0x1a] = local_14[0x1a] | 0x100;
    uVar7 = FUN_00a6ec40(*(void **)((int)this + 0xc),2,(char *)*local_18);
    *(undefined8 *)(puVar1 + 0x18) = uVar7;
  }
  if (local_14[0x1a] == 0) {
    EA_ArgScript_cError_cError(local_60,"must specify at least one option");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_60,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  if (local_19 != local_1a) {
    EA_ArgScript_cError_cError(local_70,"must clear bump and spec channels simultaneously");
                    // WARNING: Subroutine does not return
    _CxxThrowException(local_70,(ThrowInfo *)&pThrowInfo_014f9174);
  }
  FUN_00a6fd40(*(void **)((int)this + 0xc),param_1,0x22,local_14);
  local_8 = 0xffffffff;
  if (local_14 != (undefined4 *)0x0) {
    FUN_00453540(local_14);
  }
  ExceptionList = local_10;
  return;
}
#undef local_11c
#undef local_70
#undef local_60
#undef local_50
#undef local_44
#undef local_38
#undef local_28
#undef local_24
#undef local_20
#undef local_1a
#undef local_19
#undef local_18
#undef local_14
#undef local_10
#undef puStack_c
#undef local_8
#undef _DAT_015e0350
