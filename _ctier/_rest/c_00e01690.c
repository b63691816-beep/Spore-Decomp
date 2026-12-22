/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00e01690 @ 0x00e01690 (SporeApp(V2).c:1586097) [ci_lift, unknown_ret]
undefined4 FUN_00e01690_ghidra(undefined4 *param_1)
{
  param_1[1] = &PTR_FUN_013ec458;
  param_1[2] = 0;
  param_1[3] = &PTR_FUN_013eb384;
  *param_1 = &PTR_FUN_0147f0d4;
  param_1[1] = &PTR_LAB_0147f0c4;
  param_1[3] = &PTR_LAB_0147f0b4;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0x3f800000;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 10) = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e016f0 @ 0x00e016f0 (SporeApp(V2).c:1586120) [vcall_this]
undefined4 * FUN_00e016f0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0147f0d4;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0147f0c4;
  *(undefined ***)((int)this + 0xc) = &PTR_LAB_0147f0b4;
  if (*(int **)((int)this + 0x30) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x30) + 4))((void *)(*(int *)((int)this + 0x30)));
  }
  if (*(int **)((int)this + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x2c) + 4))((void *)(*(int *)((int)this + 0x2c)));
  }
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_013eb394;
  *(undefined ***)((int)this + 4) = &PTR_FUN_013ec458;
  *(undefined ***)this = &PTR_purecall_013eb938;
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e018a0 @ 0x00e018a0 (SporeApp(V2).c:1586143)
undefined4 * FUN_00e018a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e00f40(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e01990 @ 0x00e01990 (SporeApp(V2).c:1586208) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00e01990_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  undefined *puVar2;
  int *piVar3;
  uint *puVar4;
  ushort *puVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  char cVar8;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),-1,'\x01');
  piVar3 = *(int **)(param_1 + 0x14);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x14) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x615b50d,'\x01');
  piVar3 = *(int **)(param_1 + 0x18);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x18) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (puVar2 == &DAT_01654c00) {
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x62025f9,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,0);
      piVar1 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x68,4,"UI/cSPUITooltipWinProc",piVar1);
      if (puVar4 == (uint *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = FUN_00835cc0(puVar4);
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
      }
      SP_cString_cString_df0910(&stack0xffffffe4,0xc0152a6d,0x678c04a);
      cVar8 = '\x01';
      uVar7 = 0xffffffff;
      puVar5 = (ushort *)SP_cString_c_str((int)&stack0xffffffe4);
      FUN_00835ed0(piVar1,puVar5,uVar7,cVar8);
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), piVar1);
      SP_cString_cString(aiStack_14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x44ea79e,'\x01');
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,0);
      piVar1 = (int *)FUN_009512c0();
      puVar4 = FUN_009512d0(0x68,4,"UI/cSPUITooltipWinProc",piVar1);
      if (puVar4 == (uint *)0x0) {
        piVar1 = (int *)0x0;
      }
      else {
        piVar1 = FUN_00835cc0(puVar4);
        if (piVar1 != (int *)0x0) {
          (**(code **)*piVar1)((void *)(piVar1));
        }
      }
      SP_cString_cString_df0910(&stack0xffffffe4,0xc0152a6d,0x678c04b);
      cVar8 = '\x01';
      uVar7 = 0xffffffff;
      puVar5 = (ushort *)SP_cString_c_str((int)&stack0xffffffe4);
      FUN_00835ed0(piVar1,puVar5,uVar7,cVar8);
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), piVar1);
      SP_cString_cString(aiStack_14);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x64c23f8,'\x01');
  piVar3 = *(int **)(param_1 + 0x1c);
  if (piVar1 != piVar3) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x1c) = piVar1;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  puVar2 = (undefined *)FUN_00b5b800();
  if (((puVar2 == &DAT_01654c00) && (piVar3 = *(int **)(param_1 + 0x1c), piVar3 != (int *)0x0)) ||
     (piVar3 = *(int **)(param_1 + 0x14), piVar3 != (int *)0x0)) {
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1);
  }
  piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),0x10ed852,'\x01');
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    if (puVar2 == &DAT_01654c00) {
      (**(code **)(*piVar3 + 0x104))((void *)(piVar3), param_1);
    }
    puVar6 = (undefined4 *)DoAllocateBuckets_e68c90(0x34,"UI/NetworkActivityProc",0);
    if (puVar6 == (undefined4 *)0x0) {
      puVar6 = (undefined4 *)0x0;
    }
    else {
      puVar6[1] = &PTR_FUN_013ec458;
      puVar6[2] = 0;
      puVar6[3] = &PTR_FUN_013eb384;
      *puVar6 = &PTR_FUN_0147f0d4;
      puVar6[1] = &PTR_LAB_0147f0c4;
      puVar6[3] = &PTR_LAB_0147f0b4;
      puVar6[4] = 0;
      puVar6[5] = 0;
      puVar6[6] = 0x3f800000;
      puVar6[7] = 0;
      puVar6[8] = 0;
      puVar6[9] = 0;
      *(undefined1 *)(puVar6 + 10) = 0;
      puVar6[0xb] = 0;
      puVar6[0xc] = 0;
    }
    (**(code **)(*piVar3 + 0x104))((void *)(piVar3), puVar6);
    piVar3 = (int *)(**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x8ed27e7a);
  }
  piVar1 = *(int **)(param_1 + 0x20);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0x20) = piVar3;
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e01cb5. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef aiStack_14

// FUN_00e01ce0 @ 0x00e01ce0 (SporeApp(V2).c:1586362)
int * FUN_00e01ce0(void *this, int param_1)
{
  void *this_00;
  int *piVar1;
  
  this_00 = *(void **)(*(int *)((int)this + 0x5c) + 8);
  if (this_00 != (void *)0x0) {
    piVar1 = cSPUILayout_FindWindowByID(this_00,param_1,'\x01');
    return piVar1;
  }
  return (int *)0x0;
}

// FUN_00e02430 @ 0x00e02430 (SporeApp(V2).c:1586643) [code_label, vcall_this]
void FUN_00e02430(int param_1)
{
  extern uint LAB_00e01cc0();
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint *puVar5;
  ushort *puVar6;
  undefined4 uVar7;
  char cVar8;
  
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/cSPUIGlobalOptions",0);
  if (puVar3 == (undefined4 *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = (int *)cSPUILayout_cSPUILayout(puVar3);
  }
  piVar1 = *(int **)(param_1 + 0x10);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
    *(int **)(param_1 + 0x10) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  cSPUILayout_Init(*(void **)(param_1 + 0x10),(int *)&DAT_015a486c,'\x01',0x5f1bfc10);
  FUN_00810090(*(void **)(param_1 + 0x10),&LAB_00e01cc0,param_1);
  FUN_00e01990(param_1);
  piVar4 = (int *)FUN_009512c0();
  puVar5 = FUN_009512d0(0x68,4,"UI/cSPUITooltipWinProc",piVar4);
  if (puVar5 == (uint *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00835cc0(puVar5);
  }
  piVar1 = *(int **)(param_1 + 0x3c);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x3c) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pvVar2 = *(void **)(param_1 + 0x3c);
  cVar8 = '\x01';
  uVar7 = 0xffffffff;
  puVar6 = (ushort *)SP_cString_c_str(param_1 + 0x28);
  FUN_00835ed0(pvVar2,puVar6,uVar7,cVar8);
  piVar4 = (int *)FUN_009512c0();
  puVar5 = FUN_009512d0(0x68,4,"UI/cSPUITooltipWinProc",piVar4);
  if (puVar5 == (uint *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    piVar4 = FUN_00835cc0(puVar5);
  }
  piVar1 = *(int **)(param_1 + 0x54);
  if (piVar4 != piVar1) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    *(int **)(param_1 + 0x54) = piVar4;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  pvVar2 = *(void **)(param_1 + 0x54);
  cVar8 = '\x01';
  uVar7 = 0xffffffff;
  puVar6 = (ushort *)SP_cString_c_str(param_1 + 0x40);
  FUN_00835ed0(pvVar2,puVar6,uVar7,cVar8);
  return;
}

// FUN_00e02900 @ 0x00e02900 (SporeApp(V2).c:1586898) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e02900_ghidra(void)
{
  char cVar1;
  int *piVar2;
  
  cVar1 = SP_cUIBanningContent_DoMessage();
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x44eaa93,0,0);
    return (undefined4)FUN_00e02200();
  }
  cVar1 = FUN_00e09540();
  if (cVar1 != '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x620222b,0,0);
  }
  return (undefined4)FUN_00e02200();
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e02950 @ 0x00e02950 (SporeApp(V2).c:1586922) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00e02950_ghidra(int param_1)
{
  extern uint LAB_00e02994();
  int iVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  
  cVar2 = SP_cUIBanningContent_DoMessage();
  cVar3 = SP_cUIBanningContent_DoMessage();
  if (cVar3 == '\0') {
    cVar3 = FUN_00e09540();
    if (cVar3 == '\0') goto LAB_00e02994;
    piVar4 = (int *)SP_MessageServer();
    uVar6 = 0x620222b;
  }
  else {
    piVar4 = (int *)SP_MessageServer();
    uVar6 = 0x44eaa93;
  }
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uVar6,0,0);
LAB_00e02994: ;
  if (cVar2 == '\0') {
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x44eaa93,0,0);
    if ((*(int *)(param_1 + 0x5c) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 4), iVar1 != 0)) {
      if (*(int **)(iVar1 + 0x1c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x1c) + 0x7c))((void *)(*(int *)(iVar1 + 0x1c)), 1,0);
      }
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 != &DAT_01654c00) {
        FUN_00809c50(*(int **)(iVar1 + 0x14),0);
      }
      if (*(int **)(iVar1 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))((void *)(*(int *)(iVar1 + 0x24)), 0);
        piVar4 = *(int **)(iVar1 + 0x24);
        if (piVar4 != (int *)0x0) {
          *(undefined4 *)(iVar1 + 0x24) = 0;
                    // WARNING: Could not recover jumptable at 0x00e02a10. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e02a20 @ 0x00e02a20 (SporeApp(V2).c:1586976) [ci_lift, code_label, unknown_ret, vcall_this]
undefined4 FUN_00e02a20_ghidra(int param_1)
{
  extern uint LAB_00e02a64();
  int iVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  undefined *puVar5;
  undefined4 uVar6;
  
  cVar2 = FUN_00e09540();
  cVar3 = SP_cUIBanningContent_DoMessage();
  if (cVar3 == '\0') {
    cVar3 = FUN_00e09540();
    if (cVar3 == '\0') goto LAB_00e02a64;
    piVar4 = (int *)SP_MessageServer();
    uVar6 = 0x620222b;
  }
  else {
    piVar4 = (int *)SP_MessageServer();
    uVar6 = 0x44eaa93;
  }
  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), uVar6,0,0);
LAB_00e02a64: ;
  if (cVar2 == '\0') {
    piVar4 = (int *)SP_MessageServer();
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x620222b,0,0);
    if ((*(int *)(param_1 + 0x5c) != 0) &&
       (iVar1 = *(int *)(*(int *)(param_1 + 0x5c) + 4), iVar1 != 0)) {
      if (*(int **)(iVar1 + 0x1c) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x1c) + 0x7c))((void *)(*(int *)(iVar1 + 0x1c)), 1,0);
      }
      puVar5 = (undefined *)FUN_00b5b800();
      if (puVar5 != &DAT_01654c00) {
        FUN_00809c50(*(int **)(iVar1 + 0x14),0);
      }
      if (*(int **)(iVar1 + 0x24) != (int *)0x0) {
        (**(code **)(**(int **)(iVar1 + 0x24) + 0xc))((void *)(*(int *)(iVar1 + 0x24)), 0);
        piVar4 = *(int **)(iVar1 + 0x24);
        if (piVar4 != (int *)0x0) {
          *(undefined4 *)(iVar1 + 0x24) = 0;
                    // WARNING: Could not recover jumptable at 0x00e02ae0. Too many branches
                    // WARNING: Treating indirect jump as call
          (**(code **)(*piVar4 + 4))((void *)(piVar4));
          return GHIDRA_UNKNOWN_RET;
        }
      }
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e02af0 @ 0x00e02af0 (SporeApp(V2).c:1587030) [code_label, vcall_this]
#undef DAT_0169e3e8
#define DAT_0169e3e8 (*(undefined4 *)GIMG(0x169e3e8))
bool FUN_00e02af0(int param_1)
{
  extern uint LAB_00e02bd1();
  int *piVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined **ppuVar6;
  undefined4 *local_4;
  
  piVar5 = (int *)0x0;
  if (*(void **)(param_1 + 8) == (void *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),-1,'\x01');
    if (piVar1 != (int *)0x0) {
      pvVar2 = (void *)DoAllocateBuckets_e68c90(0x60,"Simulator/cSPUIGlobalUIRootWinProc",0);
      if (pvVar2 == (void *)0x0) {
        local_4 = (undefined4 *)0x0;
      }
      else {
        local_4 = FUN_00e010c0(pvVar2,param_1);
      }
      (**(code **)(*piVar1 + 0x104))((void *)(piVar1), local_4);
      if (*(void **)(param_1 + 8) != (void *)0x0) {
        piVar3 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 8),0x10ed874,'\x01');
        if (piVar3 != (int *)0x0) goto LAB_00e02bd1;
      }
      puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x58,"UI/cSPUIGlobalOptions",0);
      if (puVar4 != (undefined4 *)0x0) {
        piVar5 = FUN_00e00ec0(puVar4);
      }
      piVar3 = *(int **)(param_1 + 4);
      if (piVar5 != piVar3) {
        if (piVar5 != (int *)0x0) {
          (**(code **)*piVar5)((void *)(piVar5));
        }
        *(int **)(param_1 + 4) = piVar5;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      FUN_00e02430(*(int *)(param_1 + 4));
      piVar5 = *(int **)(*(int *)(param_1 + 4) + 0x14);
      if (piVar5 != (int *)0x0) {
        (**(code **)(*piVar5 + 0x104))((void *)(piVar5), local_4);
      }
    }
  }
LAB_00e02bd1: ;
  ppuVar6 = &PTR_PTR_015a4ae0;
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067ca50(pvVar2,ppuVar6);
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x30,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    DAT_0169e3e8 = (undefined4 *)0x0;
  }
  else {
    DAT_0169e3e8 = FUN_00d486f0(puVar4);
  }
  piVar5 = (int *)FUN_0067de40();
  piVar5 = (int *)(**(code **)(*piVar5 + 0x20))((void *)(piVar5));
  (**(code **)(*piVar5 + 0x1c))((void *)(piVar5), DAT_0169e3e8);
  return piVar1 != (int *)0x0;
}
#undef DAT_0169e3e8
#define DAT_0169e3e8 (*(int *)GIMG(0x169e3e8))

// FUN_00e02c40 @ 0x00e02c40 (SporeApp(V2).c:1587100) [ci_lift, frame, ret_tailcall, unknown_ret]
undefined4 FUN_00e02c40_ghidra(void)
{
  GHIDRA_FRAME(0x48);
  undefined4 *puVar1;
#define local_48 GHIDRA_FARR(undefined4, [18], 0x48)
  
  puVar1 = (undefined4 *)FUN_00644b10(local_48);
  FUN_00e02040(puVar1);
  return (undefined4)FUN_00644b60((int)local_48);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48

// FUN_00e02c60 @ 0x00e02c60 (SporeApp(V2).c:1587114)
void FUN_00e02c60(uint param_1, uint param_2)
{
  int iVar1;
  
  for (; param_1 < param_2; param_1 = param_1 + 0x24) {
    iVar1 = *(int *)(param_1 + 0x14);
    if ((2 < (int)(*(int *)(param_1 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 4);
    if ((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
  }
  return;
}

// FUN_00e02cc0 @ 0x00e02cc0 (SporeApp(V2).c:1587134)
int FUN_00e02cc0(int param_1, int param_2, int param_3)
{
  int iVar1;
  
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    iVar1 = *(int *)(param_1 + 0x14);
    if ((2 < (int)(*(int *)(param_1 + 0x1c) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    iVar1 = *(int *)(param_1 + 4);
    if ((2 < (int)(*(int *)(param_1 + 0xc) - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
      FUN_00f47380(iVar1);
    }
    param_1 = param_1 + 0x24;
    param_3 = param_3 + 0x24;
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e02d30 @ 0x00e02d30 (SporeApp(V2).c:1587159)
undefined4 * FUN_00e02d30(undefined4 *param_1, undefined4 *param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *this;
  
  if (param_1 != param_2) {
    this = param_3 + 5;
    puVar1 = param_1 + 1;
    do {
      *param_3 = *param_1;
      if (puVar1 != this + -4) {
        FUN_00423650(this + -4,(void *)*puVar1,(undefined2 *)puVar1[1]);
      }
      if (puVar1 + 4 != this) {
        FUN_00423650(this,(void *)puVar1[4],(undefined2 *)puVar1[5]);
      }
      param_1 = param_1 + 9;
      param_3 = param_3 + 9;
      this = this + 9;
      puVar1 = puVar1 + 9;
    } while (param_1 != param_2);
    return param_3;
  }
  return param_3;
}

// FUN_00e02da0 @ 0x00e02da0 (SporeApp(V2).c:1587188)
undefined4 * FUN_00e02da0(int param_1, int param_2, undefined4 *param_3)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *this;
  
  if (param_2 != param_1) {
    puVar2 = (undefined4 *)(param_2 + 4);
    puVar4 = param_3 + 5;
    do {
      puVar1 = (undefined4 *)(param_2 + -0x24);
      this = puVar4 + -9;
      param_2 = param_2 + -0x24;
      puVar3 = puVar2 + -9;
      param_3 = param_3 + -9;
      *param_3 = *puVar1;
      if (puVar3 != puVar4 + -0xd) {
        FUN_00423650(puVar4 + -0xd,(void *)*puVar3,(undefined2 *)puVar2[-8]);
      }
      if (puVar2 + -5 != this) {
        FUN_00423650(this,(void *)puVar2[-5],(undefined2 *)puVar2[-4]);
      }
      puVar2 = puVar3;
      puVar4 = this;
    } while (param_2 != param_1);
    return param_3;
  }
  return param_3;
}

// FUN_00e02e10 @ 0x00e02e10 (SporeApp(V2).c:1587223) [vcall_this]
void FUN_00e02e10(void *param_1)
{
  byte bVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  uVar3 = 0x5f1bfc10;
  this = (void *)FUN_0080fee0();
  piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar3);
  if (piVar2 != (int *)0x0) {
    piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x615b50d,1);
    if (piVar2 != (int *)0x0) {
      bVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
      if ((bVar1 & 1) != 0) {
        FUN_00e02580(param_1,0);
      }
    }
  }
  if (*(void **)((int)param_1 + 0x10) != (void *)0x0) {
    FUN_00811ad0(*(void **)((int)param_1 + 0x10),'\x01');
    piVar2 = *(int **)((int)param_1 + 0x10);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)((int)param_1 + 0x10) = 0;
                    // WARNING: Could not recover jumptable at 0x00e02e7b. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
      return;
    }
  }
  return;
}

// FUN_00e02e80 @ 0x00e02e80 (SporeApp(V2).c:1587259) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e02e80_ghidra(void *param_1)
{
  byte bVar1;
  void *this;
  int *piVar2;
  uint uVar3;
  
  if (*(int *)((int)param_1 + 0x18) != 0) {
    FUN_00572020();
    FUN_00435ed0(0x5da7b944,&DAT_0147f098);
    uVar3 = 0x5f1bfc10;
    bVar1 = 0;
    this = (void *)FUN_0080fee0();
    piVar2 = (int *)cSPUILayoutManager_GetWorldMainWindow(this,uVar3);
    if (piVar2 != (int *)0x0) {
      piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), 0x615b50d,1);
      if (piVar2 != (int *)0x0) {
        bVar1 = (**(code **)(*piVar2 + 0x28))((void *)(piVar2));
        bVar1 = bVar1 & 1;
      }
    }
    FUN_00e02580(param_1,(uint)(bVar1 == 0));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e03590 @ 0x00e03590 (SporeApp(V2).c:1587579) [vcall_this]
void FUN_00e03590(void *this, undefined4 param_1, short *param_2, int param_3)
{
  short sVar1;
  short *psVar2;
  int *piVar3;
  
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined1 *)((int)this + 0xc) = 1;
  sVar1 = *param_2;
  psVar2 = param_2;
  while (sVar1 != 0) {
    psVar2 = psVar2 + 1;
    sVar1 = *psVar2;
  }
  FUN_00423650((void *)((int)this + 0x14),param_2,param_2 + ((int)psVar2 - (int)param_2 >> 1));
  if (param_3 != 0) {
    piVar3 = (int *)FUN_0067de40();
    piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), param_3,(int)this + 0x24);
    FUN_00809db0(this,(undefined4 *)&DAT_015a4860);
    return;
  }
  FUN_00809db0(this,(undefined4 *)&DAT_015a4854);
  return;
}

// FUN_00e03620 @ 0x00e03620 (SporeApp(V2).c:1587608) [vcall_this]
undefined1 FUN_00e03620(void *this, int *param_1)
{
  int *piVar1;
  bool bVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined1 uVar6;
  uint uVar7;
  
  FUN_00dd12f0();
  FUN_00e09600();
  piVar3 = (int *)SP_MessageServer();
  *(int **)((int)this + 0x54) = piVar3;
  *(void **)((int)this + 0x58) = this;
  *(undefined4 **)((int)this + 0x5c) = &DAT_0147f230;
  *(undefined4 *)((int)this + 0x60) = 0xb;
  *(undefined4 *)((int)this + 100) = 0;
  if ((piVar3 != (int *)0x0) && (this != (void *)0x0)) {
    uVar7 = 0;
    do {
      (**(code **)(*piVar3 + 0x24))((void *)(piVar3), this,*(undefined4 *)((int)&DAT_0147f230 + uVar7));
      uVar7 = uVar7 + 4;
    } while (uVar7 < 0x2c);
  }
  puVar4 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"Simulator",0);
  if (puVar4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = (int *)cSPUILayout_cSPUILayout(puVar4);
  }
  piVar1 = *(int **)((int)this + 8);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
    *(int **)((int)this + 8) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
    }
  }
  uVar6 = 0;
  if (*(void **)((int)this + 8) != (void *)0x0) {
    uVar7 = cSPUILayout_Init(*(void **)((int)this + 8),param_1,'\x01',0x2edd95ca);
    if ((char)uVar7 != '\0') {
      bVar2 = FUN_00e02af0((int)this);
      if (bVar2) {
        uVar6 = 1;
        goto LAB_00e036f4;
      }
    }
    uVar6 = 0;
  }
LAB_00e036f4: ;
  iVar5 = FUN_0067de40();
  if (iVar5 != 0) {
    piVar3 = (int *)FUN_0067de40();
    iVar5 = (**(code **)(*piVar3 + 0x20))((void *)(piVar3));
    if (iVar5 != 0) {
      if (this == (void *)0xfffffff4) {
        iVar5 = 0;
      }
      else {
        iVar5 = (int)this + 0x10;
      }
      piVar3 = (int *)FUN_0067de40();
      piVar3 = (int *)(**(code **)(*piVar3 + 0x20))((void *)(piVar3));
      (**(code **)(*piVar3 + 0x1c))((void *)(piVar3), iVar5);
    }
  }
  return uVar6;
}

// FUN_00e03740 @ 0x00e03740 (SporeApp(V2).c:1587685) [vcall_this]
#undef DAT_0169e3e8
#define DAT_0169e3e8 (*(undefined4 *)GIMG(0x169e3e8))
undefined4 FUN_00e03740(int param_1)
{
  void *pvVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (*(void **)(param_1 + 8) != (void *)0x0) {
    FUN_00811ad0(*(void **)(param_1 + 8),'\x01');
    piVar2 = *(int **)(param_1 + 8);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 8) = 0;
      (**(code **)(*piVar2 + 8))((void *)(piVar2));
    }
  }
  if (*(void **)(param_1 + 4) != (void *)0x0) {
    FUN_00e02e10(*(void **)(param_1 + 4));
    piVar2 = *(int **)(param_1 + 4);
    if (piVar2 != (int *)0x0) {
      *(undefined4 *)(param_1 + 4) = 0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  FUN_00dd14b0();
  FUN_00e097c0();
  piVar2 = *(int **)(param_1 + 0x54);
  if (piVar2 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x54) = 0;
    FUN_00571db0(piVar2,*(undefined4 *)(param_1 + 0x58),*(int *)(param_1 + 0x5c),
                 *(uint *)(param_1 + 0x60),*(undefined4 *)(param_1 + 100));
  }
  pvVar1 = (void *)FUN_0067cac0();
  RefreshHintsThunk(pvVar1);
  piVar2 = (int *)FUN_0067de40();
  piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
  (**(code **)(*piVar2 + 0x20))((void *)(piVar2), DAT_0169e3e8);
  DAT_0169e3e8 = 0;
  iVar3 = FUN_0067de40();
  uVar4 = 0;
  if (iVar3 != 0) {
    piVar2 = (int *)FUN_0067de40();
    iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2));
    uVar4 = 0;
    if (iVar3 != 0) {
      if (param_1 == -0xc) {
        iVar3 = 0;
      }
      else {
        iVar3 = param_1 + 0x10;
      }
      piVar2 = (int *)FUN_0067de40();
      piVar2 = (int *)(**(code **)(*piVar2 + 0x20))((void *)(piVar2));
      uVar4 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), iVar3);
    }
  }
  return CONCAT31((int3)((uint)uVar4 >> 8),1);
}
#undef DAT_0169e3e8
#define DAT_0169e3e8 (*(int *)GIMG(0x169e3e8))

// FUN_00e03830 @ 0x00e03830 (SporeApp(V2).c:1587746)
undefined4 * FUN_00e03830(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  void *pvVar2;
  void *pvVar3;
  size_t sVar4;
  undefined2 *puVar5;
  int iVar6;
  
  *(undefined4 *)this = *param_1;
  puVar1 = (undefined4 *)((int)this + 4);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  pvVar2 = (void *)param_1[1];
  iVar6 = param_1[2] - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 8) = puVar5;
  *puVar5 = 0;
  puVar1 = (undefined4 *)((int)this + 0x14);
  *puVar1 = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  pvVar2 = (void *)param_1[5];
  iVar6 = param_1[6] - (int)pvVar2 >> 1;
  FUN_00429760(puVar1,iVar6 + 1);
  pvVar3 = (void *)*puVar1;
  sVar4 = iVar6 * 2;
  memcpy(pvVar3,pvVar2,sVar4);
  puVar5 = (undefined2 *)((int)pvVar3 + sVar4);
  *(undefined2 **)((int)this + 0x18) = puVar5;
  *puVar5 = 0;
  return this;
}

// FUN_00e038e0 @ 0x00e038e0 (SporeApp(V2).c:1587788)
void * FUN_00e038e0(undefined4 *param_1, undefined4 *param_2, void *param_3)
{
  if (param_1 == param_2) {
    return param_3;
  }
  do {
    if (param_3 != (void *)0x0) {
      FUN_00e03830(param_3,param_1);
    }
    param_1 = param_1 + 9;
    param_3 = (void *)((int)param_3 + 0x24);
  } while (param_1 != param_2);
  return param_3;
}

// FUN_00e03930 @ 0x00e03930 (SporeApp(V2).c:1587806)
void FUN_00e03930(undefined4 *param_1)
{
  uint uVar1;
  int iVar2;
  
  *param_1 = &PTR_pfnAPC_010829f0_0147f274;
  param_1[1] = &PTR_LAB_0147f25c;
  FUN_00e02c60(param_1[0xd],param_1[0xe]);
  uVar1 = param_1[0xd];
  if ((uVar1 != 0) && (*(int *)(uVar1 - 4) != 0)) {
    FUN_00f47380(uVar1);
  }
  iVar2 = param_1[9];
  if ((2 < (int)(param_1[0xb] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = param_1[5];
  if ((2 < (int)(param_1[7] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_005725a0(param_1 + 1);
  return;
}

// FUN_00e039b0 @ 0x00e039b0 (SporeApp(V2).c:1587833)
undefined4 * FUN_00e039b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e03930(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e039d0 @ 0x00e039d0 (SporeApp(V2).c:1587845) [ci_lift]
undefined4 FUN_00e039d0_ghidra(void *this, undefined4 param_1, int param_2)
{
  char cVar1;
  undefined *puVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_2 + 8) == 1) {
    puVar2 = *(undefined **)(param_2 + 0x14);
    if (puVar2 == (undefined *)0x0) {
      if (*(int *)(param_2 + 0x10) == 0x1b) {
        uVar3 = 0;
        if (DAT_016a1890 == '\0') {
          cVar1 = FUN_00e09540();
          if ((cVar1 == '\0') && (cVar1 = SP_cUIBanningContent_DoMessage(), cVar1 == '\0')) {
            uVar3 = FUN_00e02e80(this);
            return CONCAT31((int3)((uint)uVar3 >> 8),1);
          }
          uVar3 = FUN_00e009f0();
        }
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if ((*(int *)(param_2 + 0x10) == 0x48) || (*(int *)(param_2 + 0x10) == 0xbf))
      goto LAB_00e03a7b;
    }
    if ((puVar2 == (undefined *)0x1) && (*(int *)(param_2 + 0x10) == 0xbf)) {
LAB_00e03a7b: ;
      uVar3 = FUN_00e02200();
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
  }
  else {
    puVar2 = (undefined *)(*(int *)(param_2 + 8) + -0x287259f6);
    if ((puVar2 == (undefined *)0x0) &&
       ((*(int *)(param_2 + 0xc) == 0x10ed852 || (*(int *)(param_2 + 0xc) == 0x595e0a8)))) {
      FUN_00e02e80(this);
      puVar2 = (undefined *)FUN_00b5b800();
      if (puVar2 != &DAT_01654c00) {
        return CONCAT31((int3)((uint)puVar2 >> 8),1);
      }
    }
  }
  return (uint)puVar2 & 0xffffff00;
}

// FUN_00e03ab0 @ 0x00e03ab0 (SporeApp(V2).c:1587892)
undefined4 * FUN_00e03ab0(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147f280;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_006b5870(param_1 + 4);
  *(undefined1 *)(param_1 + 6) = 0;
  *(undefined1 *)((int)param_1 + 0x19) = 0;
  param_1[3] = &PTR_pfnAPC_010829f0_0147f274;
  param_1[4] = &PTR_LAB_0147f25c;
  param_1[8] = &_Src_01667bac;
  param_1[9] = &_Src_01667bac;
  param_1[10] = &DAT_01667bae;
  param_1[0xc] = &_Src_01667bac;
  param_1[0xd] = &_Src_01667bac;
  param_1[0xe] = &DAT_01667bae;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  return param_1;
}

// FUN_00e03b20 @ 0x00e03b20 (SporeApp(V2).c:1587922) [ci_lift, vcall_unknown_this]
void FUN_00e03b20_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0147f280;
  piVar1 = (int *)param_1[0x15];
  if (piVar1 != (int *)0x0) {
    param_1[0x15] = 0;
    FUN_00571db0(piVar1,param_1[0x16],param_1[0x17],param_1[0x18],param_1[0x19]);
  }
  FUN_00e03930(param_1 + 3);
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 8))();
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00e03c10 @ 0x00e03c10 (SporeApp(V2).c:1587946)
undefined4 * FUN_00e03c10(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e03b20(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e03c30 @ 0x00e03c30 (SporeApp(V2).c:1587958)
undefined4 * FUN_00e03c30(void *this, undefined4 *param_1)
{
  int iVar1;
  int iVar2;
  
  if (param_1 + 9 < *(undefined4 **)((int)this + 4)) {
    FUN_00e02d30(param_1 + 9,*(undefined4 **)((int)this + 4),param_1);
  }
  *(int *)((int)this + 4) = *(int *)((int)this + 4) + -0x24;
  iVar1 = *(int *)((int)this + 4);
  iVar2 = *(int *)(iVar1 + 0x14);
  if ((2 < (int)(*(int *)(iVar1 + 0x1c) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  iVar2 = *(int *)(iVar1 + 4);
  if ((2 < (int)(*(int *)(iVar1 + 0xc) - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  return param_1;
}

// FUN_00e03ca0 @ 0x00e03ca0 (SporeApp(V2).c:1587982)
void FUN_00e03ca0(void *this, undefined4 *param_1, undefined4 *param_2)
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
      param_2 = param_2 + 9;
    }
    if (puVar1 != (undefined4 *)0x0) {
      FUN_00e03830(puVar1,puVar1 + -9);
    }
    FUN_00e02da0((int)param_1,(int)(*(undefined4 **)((int)this + 4) + -9),
                 *(undefined4 **)((int)this + 4));
    *param_1 = *param_2;
    if (param_2 + 1 != param_1 + 1) {
      FUN_00423650(param_1 + 1,(void *)param_2[1],(undefined2 *)param_2[2]);
    }
    if (param_2 + 5 != param_1 + 5) {
      FUN_00423650(param_1 + 5,(void *)param_2[5],(undefined2 *)param_2[6]);
    }
    *(int *)((int)this + 4) = *(int *)((int)this + 4) + 0x24;
    return;
  }
  local_4 = ((int)puVar1 - *(int *)this) / 0x24;
  if (local_4 == 0) {
    local_4 = 1;
  }
  else {
    local_4 = local_4 * 2;
    if (local_4 == 0) {
      local_8 = (void *)0x0;
      goto LAB_00e03d7c;
    }
  }
  local_8 = (void *)DoAllocateBuckets_e68c90(local_4 * 0x24,"Simulator",0);
LAB_00e03d7c: ;
  puVar1 = *(undefined4 **)this;
  this_00 = FUN_00e038e0(puVar1,param_1,local_8);
  FUN_00e02cc0((int)puVar1,(int)param_1,(int)local_8);
  if (this_00 != (void *)0x0) {
    FUN_00e03830(this_00,param_2);
  }
  puVar1 = *(undefined4 **)((int)this + 4);
  pvVar3 = FUN_00e038e0(param_1,puVar1,(void *)((int)this_00 + 0x24));
  FUN_00e02cc0((int)param_1,(int)puVar1,(int)this_00 + 0x24);
  iVar2 = *(int *)this;
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  *(void **)((int)this + 4) = pvVar3;
  *(void **)this = local_8;
  *(void **)((int)this + 8) = (void *)((int)local_8 + local_4 * 0x24);
  return;
}

// FUN_00e03e50 @ 0x00e03e50 (SporeApp(V2).c:1588046) [ci_lift, frame, unknown_ret]
undefined4 FUN_00e03e50_ghidra(void *this, undefined4 param_1, short *param_2, short *param_3)
{
  GHIDRA_FRAME(0x28);
  undefined4 *this_00;
#define local_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FARR(int, [4], 0x20)
#define local_10 GHIDRA_FARR(int, [4], 0x10)
  
  if ((*(char *)((int)this + 0xc) == '\0') && (*(char *)((int)this + 0xd) != '\0')) {
    FUN_00e03590(this,param_1,param_2,(int)param_3);
    return GHIDRA_UNKNOWN_RET;
  }
  local_24 = param_1;
  local_20[0] = 0;
  local_20[1] = 0;
  local_20[2] = 0;
  FUN_00579a90(local_20,param_2);
  local_10[0] = 0;
  local_10[1] = 0;
  local_10[2] = 0;
  FUN_00579a90(local_10,param_3);
  this_00 = *(undefined4 **)((int)this + 0x38);
  if (this_00 < *(undefined4 **)((int)this + 0x3c)) {
    *(undefined4 **)((int)this + 0x38) = this_00 + 9;
    if (this_00 != (undefined4 *)0x0) {
      FUN_00e03830(this_00,&local_24);
    }
  }
  else {
    FUN_00e03ca0((void *)((int)this + 0x34),this_00,&local_24);
  }
  if ((2 < (int)(local_10[2] - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  if ((2 < (int)(local_20[2] - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_24
#undef local_20
#undef local_10

// FUN_00e03f40 @ 0x00e03f40 (SporeApp(V2).c:1588088) [ci_lift, unknown_ret]
undefined4 FUN_00e03f40_ghidra(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  undefined4 *puVar1;
  
  *(char *)((int)this + 0xd) = param_1;
  if ((param_1 != '\0') && (*(char *)((int)this + 0xc) == '\0')) {
    puVar1 = *(undefined4 **)((int)this + 0x34);
    if (puVar1 != *(undefined4 **)((int)this + 0x38)) {
      FUN_00e03590(this,*puVar1,(short *)puVar1[1],puVar1[5]);
      FUN_00e03c30((undefined4 *)((int)this + 0x34),*(undefined4 **)((int)this + 0x34));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e042b0 @ 0x00e042b0 (SporeApp(V2).c:1588237)
uint FUN_00e042b0(int param_1)
{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = 0;
  pcVar2 = (char *)(param_1 + 0x91);
  do {
    if (*pcVar2 != '\0') {
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    uVar1 = uVar1 + 1;
    pcVar2 = pcVar2 + 0xc;
  } while ((int)uVar1 < 4);
  return uVar1 & 0xffffff00;
}

// FUN_00e042d0 @ 0x00e042d0 (SporeApp(V2).c:1588257) [vcall_this]
void FUN_00e042d0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00e012b0(this,0x6453746);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(this,0x652a628);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = FUN_00e012b0(this,0x44827b8);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,(char)param_1 == '\0');
  return;
}

// FUN_00e04330 @ 0x00e04330 (SporeApp(V2).c:1588273)
undefined4 FUN_00e04330(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
    return 0x64bd00f;
  case 1: ;
    return 0x64bd012;
  case 2: ;
    return 0x64bd015;
  case 3: ;
    return 0x64bd00a;
  case 4: ;
    return 0x64bd010;
  case 5: ;
    return 0x64bd013;
  case 6: ;
    return 0x64bd00e;
  case 7: ;
    return 0x64bd011;
  case 8: ;
    return 0x64bd014;
  case 9: ;
    return 0x64bd00c;
  case 10: ;
    return 0x64bd00b;
  case 0xb: ;
    return 0x64bd00d;
  default: ;
    return 0x64bd016;
  }
}

// FUN_00e04450 @ 0x00e04450 (SporeApp(V2).c:1588341)
undefined4 FUN_00e04450(undefined4 param_1)
{
  switch(param_1) {
  case 0: ;
  case 6: ;
  case 0xb: ;
    return 0x71;
  case 1: ;
  case 4: ;
  case 7: ;
    return 0x72;
  case 2: ;
  case 5: ;
  case 8: ;
    return 0x73;
  case 3: ;
  case 9: ;
  case 10: ;
    return 0x70;
  default: ;
    return 0x1006f;
  }
}

// FUN_00e04540 @ 0x00e04540 (SporeApp(V2).c:1588403)
void FUN_00e04540(void *this, double param_1_, int param_2)
{
  float param_1 = (float)param_1_;
  FUN_00e29da0(*(void **)((int)this + 0xc0),param_1,param_2);
  return;
}

// FUN_00e04aa0 @ 0x00e04aa0 (SporeApp(V2).c:1588632) [ci_lift, frame, regvars, vcall_this]
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(int *)GIMG(0x169d3c8))
void FUN_00e04aa0_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  ulonglong uVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    FUN_00bf6fa0(piVar1,'\0');
    uVar4 = ftol2(extraout_ECX,extraout_EDX);
    if ((int)uVar4 != DAT_015a4880) {
      DAT_015a4880 = (int)uVar4;
      piVar2 = FUN_00e012b0(param_1,-0x5432efff);
      FUN_00cfe780(DAT_0169d3c8,piVar1);
      FUN_006b5060(local_14);
      FUN_006b54b0(local_14,0xc0152a6d,0x65f79f0);
      uVar3 = SP_cString_c_str((int)local_14);
      FUN_00806de0(piVar2,(char)uVar3);
      (**(code **)(*piVar2 + 0x90))((void *)(piVar2));
      SP_cString_cString(local_14);
    }
  }
  return;
}
#undef local_14
#undef DAT_0169d3c8
#define DAT_0169d3c8 (*(undefined * *)GIMG(0x169d3c8))

// FUN_00e04f10 @ 0x00e04f10 (SporeApp(V2).c:1588857) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e04f10_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0147f38c;
  param_1[0x1a] = &PTR_LAB_0147f37c;
  param_1[0x1c] = &PTR_FUN_0147f360;
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x3a]);
  if ((int *)param_1[0x31] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x31] + 8))();
  }
  puVar3 = (undefined4 *)param_1[0x30];
  if ((puVar3 != (undefined4 *)0x0) && (iVar2 = puVar3[1], puVar3[1] = iVar2 + -1, iVar2 + -1 == 0))
  {
    puVar3[1] = 1;
    (**(code **)*puVar3)((void *)(puVar3), 1);
  }
  iVar2 = 3;
  puVar3 = param_1 + 0x31;
  do {
    piVar1 = puVar3 + -3;
    puVar3 = puVar3 + -3;
    if ((int *)*piVar1 != (int *)0x0) {
      (**(code **)(*(int *)*piVar1 + 4))((void *)(*piVar1));
    }
    iVar2 = iVar2 + -1;
  } while (-1 < iVar2);
  piVar1 = (int *)param_1[0x1d];
  if (piVar1 != (int *)0x0) {
    param_1[0x1d] = 0;
    FUN_00571db0(piVar1,param_1[0x1e],param_1[0x1f],param_1[0x20],param_1[0x21]);
  }
  param_1[0x1c] = &PTR_purecall_013eb938;
  param_1[0x1a] = &PTR_FUN_013ec458;
  FUN_00e03b20(param_1);
  return;
}

// FUN_00e053c0 @ 0x00e053c0 (SporeApp(V2).c:1588955) [frame]
int FUN_00e053c0(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(int, 0x10)
#define local_c GHIDRA_FVAR(undefined4, 0xc)
  
  iVar4 = -1;
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 == (int *)0x0) {
    return -1;
  }
  iVar3 = iVar4;
  if (param_1 == 0x5a55b40) {
    iVar4 = FUN_00bf0f40((int)piVar1);
    if (iVar4 == 0) {
      return 2;
    }
    if (iVar4 == 1) {
      return 8;
    }
    if (iVar4 == 2) {
      return 5;
    }
  }
  else {
    local_14 = 0;
    local_10 = 0;
    local_c = 0;
    iVar2 = FUN_00b3d300();
    iVar2 = FUN_00f67d90(iVar2);
    if (iVar2 != 0) {
      SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x10fc),&local_14);
      SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1100),&local_14);
      SP_W1G2_55_GetPartPropertyVector(*(undefined4 *)(iVar2 + 0x1104),&local_14);
    }
    uVar6 = local_10 - local_14 >> 2;
    uVar5 = 0;
    if (uVar6 != 0) {
      do {
        iVar3 = FUN_00bef980(*(int *)(local_14 + uVar5 * 4));
        switch(iVar3) {
        case 0: ;
        case 6: ;
        case 0xb: ;
          bVar7 = param_1 == 0x5a55b20;
          break;
        case 1: ;
        case 4: ;
        case 7: ;
          bVar7 = param_1 == 0x5a55b30;
          break;
        default: ;
          goto switchD_00e054bb_caseD_2;
        case 3: ;
        case 9: ;
        case 10: ;
          bVar7 = param_1 == 0x5a55b10;
        }
        if ((bVar7) && (iVar4 = iVar3, iVar3 != -1)) break;
switchD_00e054bb_caseD_2: ;
        uVar5 = uVar5 + 1;
        iVar3 = iVar4;
      } while (uVar5 < uVar6);
    }
    if ((local_14 != 0) && (*(int *)(local_14 + -4) != 0)) {
      FUN_00f47380(local_14);
    }
  }
  return iVar3;
}
#undef local_14
#undef local_10
#undef local_c

// FUN_00e05590 @ 0x00e05590 (SporeApp(V2).c:1589065) [ci_lift, frame, regvars, vcall_this]
#undef _DAT_015a4894
#undef _DAT_016a1918
#define _DAT_015a4894 (*(undefined4 *)GIMG(0x15a4894))
#define _DAT_016a1918 (*(undefined4 *)GIMG(0x16a1918))
undefined4 FUN_00e05590_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0x20);
  float fVar1;
  float fVar2;
  void *this;
  int iVar3;
  int *piVar4;
  uint uVar5;
  void *this_00;
  float *pfVar6;
  undefined4 uVar7;
  void *unaff_ESI;
  int unaff_EDI;
  float10 fVar8;
  float fVar9;
  int iVar10;
#define fStack_1c GHIDRA_FVAR(float, 0x1c)
#define fStack_18 GHIDRA_FVAR(float, 0x18)
#define afStack_14 GHIDRA_FARR(float, [2], 0x14)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  iVar3 = (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  piVar4 = (int *)FUN_00b3d300();
  piVar4 = FUN_00b25fb0(piVar4);
  uVar5 = 0;
  if (((piVar4 != (int *)0x0) && (uVar5 = FUN_00e053c0(iVar3), uVar5 != 0xffffffff)) &&
     (uVar5 = FUN_00bf1790(piVar4,uVar5), (char)uVar5 != '\0')) {
    piVar4 = (int *)(**(code **)(*param_1 + 0x14))((void *)(param_1));
    (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0,param_1,param_2);
    this = *(void **)(param_2 + 0x18);
    piVar4 = (int *)(**(code **)(*param_1 + 0xa8))((void *)(param_1));
    if (piVar4 == (int *)0x0) {
      this_00 = (void *)0x0;
    }
    else {
      this_00 = (void *)(**(code **)(*piVar4 + 0xc))((void *)(piVar4), 0x53eb526);
    }
    iVar3 = FUN_00830cf0(this_00,0);
    uVar5 = 0;
    if (iVar3 != 0) {
      pfVar6 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
      fVar1 = *pfVar6;
      fVar2 = pfVar6[2];
      iVar10 = *(int *)(iVar3 + 0x1c);
      iVar3 = *(int *)(iVar3 + 0x20);
      FUN_00830d30(this_00,(int *)&fStack_1c,4);
      FUN_00830d60(this_00,(int *)afStack_14,4);
      fStack_8 = fStack_18 * (float)iVar3 * 0.5;
      fVar9 = fStack_1c * (float)iVar10 * 0.5;
      if (fVar9 < fStack_8) {
        fStack_8 = fVar9;
      }
      piVar4 = (int *)FUN_0095bc10(this,0);
      (**(code **)(*piVar4 + 4))((void *)(piVar4), 0xbf0000ff);
      fVar9 = 0.05;
      iVar10 = 0;
      fVar8 = FUN_00bf17f0(unaff_ESI,unaff_EDI);
      FUN_00805740(piVar4,fStack_18 + (float)iVar3,afStack_14[0] + (fVar2 - fVar1) * 0.5,fStack_c,
                   0xbf0000ff,0xbf0000ff,_DAT_015a4894,
                   (float)(fVar8 * (float10)_DAT_016a1918 + (float10)_DAT_015a4894),iVar10,fVar9);
      uVar7 = FUN_0095bb20((int)this);
      return CONCAT31((int3)((uint)uVar7 >> 8),1);
    }
  }
  return uVar5 & 0xffffff00;
}
#undef fStack_1c
#undef fStack_18
#undef afStack_14
#undef fStack_c
#undef fStack_8
#undef _DAT_015a4894
#undef _DAT_016a1918

// FUN_00e057a0 @ 0x00e057a0 (SporeApp(V2).c:1589136)
undefined4 * FUN_00e057a0(undefined4 *param_1)
{
  undefined4 *puVar1;
  
  FUN_00e03ab0(param_1);
  param_1[0x1a] = &PTR_FUN_013ec458;
  param_1[0x1b] = 0;
  param_1[0x1c] = &PTR_purecall_01442690;
  *param_1 = &PTR_FUN_0147f38c;
  param_1[0x1a] = &PTR_LAB_0147f37c;
  param_1[0x1c] = &PTR_FUN_0147f360;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(undefined1 *)((int)param_1 + 0x89) = 0;
  param_1[0x25] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  puVar1 = param_1 + 0x38;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  param_1[0x3b] = 0;
  param_1[0x3a] = 0;
  *(undefined1 *)(param_1 + 0x3b) = 0;
  param_1[0x3c] = 0;
  param_1[0x39] = puVar1;
  *puVar1 = puVar1;
  return param_1;
}

// FUN_00e05850 @ 0x00e05850 (SporeApp(V2).c:1589176)
undefined4 * FUN_00e05850(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e04f10(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e05ab0 @ 0x00e05ab0 (SporeApp(V2).c:1589318) [ci_lift, frame, vcall_this]
void FUN_00e05ab0_ghidra(void *this, int param_1, int param_2, int param_3, int param_4)
{
  GHIDRA_FRAME(0x28);
  short sVar1;
  undefined *puVar2;
  int *piVar3;
  short *psVar4;
  short *psVar5;
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar3 = FUN_00e012b0(this,param_1);
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &DAT_01667bae;
  if (param_4 < 1) {
    SP_cString_cString_df0910(local_14,0xc0152a6d,param_3);
    psVar4 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar4;
    psVar5 = psVar4;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    psVar5 = psVar4 + ((int)psVar5 - (int)psVar4 >> 1);
  }
  else {
    SP_cString_cString_df0910(local_14,0xc0152a6d,param_2);
    psVar4 = (short *)SP_cString_c_str((int)local_14);
    sVar1 = *psVar4;
    psVar5 = psVar4;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    psVar5 = psVar4 + ((int)psVar5 - (int)psVar4 >> 1);
  }
  FUN_00423650(&local_24,psVar4,psVar5);
  SP_cString_cString(local_14);
  puVar2 = local_24;
  FUN_00806de0(piVar3,(char)local_24);
  (**(code **)(*piVar3 + 0x90))((void *)(piVar3));
  if ((2 < (int)((int)local_1c - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar2);
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_14

// FUN_00e05de0 @ 0x00e05de0 (SporeApp(V2).c:1589370) [ci_lift, frame, reloc_const, reloc_const_scaled]
void FUN_00e05de0_ghidra(int *param_1, int param_2)
{
  GHIDRA_FRAME(0xe0);
  short sVar1;
  undefined *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  short *psVar6;
  float10 fVar7;
  short *psVar8;
#define local_e0 GHIDRA_FVAR(undefined *, 0xe0)
#define local_dc GHIDRA_FVAR(undefined *, 0xdc)
#define local_d8 GHIDRA_FVAR(undefined2 *, 0xd8)
#define local_d0 GHIDRA_FVAR(undefined2, 0xd0)
#define local_ce GHIDRA_FVAR(undefined2, 0xce)
#define local_cc GHIDRA_FVAR(undefined2 *, 0xcc)
#define local_c8 GHIDRA_FVAR(undefined2 *, 0xc8)
#define local_c4 GHIDRA_FVAR(undefined2 *, 0xc4)
#define local_bc GHIDRA_FARR(int, [5], 0xbc)
#define local_a8 GHIDRA_FARR(int, [5], 0xa8)
#define local_94 GHIDRA_FARR(int, [5], 0x94)
#define local_80 GHIDRA_FARR(wchar_t, [63], 0x80)
#define local_2 GHIDRA_FVAR(undefined2, 0x2)
  
  piVar3 = (int *)FUN_00b3d300();
  piVar3 = FUN_00b25fb0(piVar3);
  if (piVar3 != (int *)0x0) {
    iVar4 = FUN_00befa50(param_2);
    local_e0 = &_Src_01667bac;
    local_dc = &_Src_01667bac;
    local_d8 = &DAT_01667bae;
    iVar5 = FUN_00e043c0(param_2);
    SP_cString_cString_df0910(local_a8,0x9a5acf10,iVar5);
    psVar6 = (short *)SP_cString_c_str((int)local_a8);
    sVar1 = *psVar6;
    psVar8 = psVar6;
    while (sVar1 != 0) {
      psVar8 = psVar8 + 1;
      sVar1 = *psVar8;
    }
    FUN_00429580(&local_e0,psVar6,psVar6 + ((int)psVar8 - (int)psVar6 >> 1));
    fVar7 = FUN_00bf6cb0((int)piVar3,param_2);
    local_d0 = 0x268a;
    local_ce = 0;
    FUN_008822e0((double)fVar7,local_80,0x40,((int)GIMG(0x13ec5a0)),(int *)&local_d0);
    local_2 = 0;
    local_cc = (undefined2 *)&_Src_01667bac;
    local_c8 = (undefined2 *)&_Src_01667bac;
    local_c4 = &DAT_01667bae;
    FUN_0041e050(&local_cc,L" (%ls) - ");
    FUN_00429580(&local_e0,local_cc,local_c8);
    iVar5 = FUN_00bf01e0((int)piVar3);
    if (iVar5 < iVar4) {
      if (iVar4 == 2) {
        iVar4 = 0x62e9ec2;
      }
      else if (iVar4 == 4) {
        iVar4 = 0x62e9ec6;
      }
      else if (iVar4 == 6) {
        iVar4 = 0x62e9eca;
      }
      else {
        iVar4 = 0x62eabde;
      }
      SP_cString_cString_df0910(local_bc,0xc0152a6d,iVar4);
      psVar6 = (short *)SP_cString_c_str((int)local_bc);
      sVar1 = *psVar6;
      psVar8 = psVar6;
      while (sVar1 != 0) {
        psVar8 = psVar8 + 1;
        sVar1 = *psVar8;
      }
      psVar8 = psVar6 + ((int)psVar8 - (int)psVar6 >> 1);
    }
    else {
      iVar4 = FUN_00e044b0(param_2);
      SP_cString_cString_df0910(local_bc,0x9a5acf10,iVar4);
      psVar6 = (short *)SP_cString_c_str((int)local_bc);
      sVar1 = *psVar6;
      psVar8 = psVar6;
      while (sVar1 != 0) {
        psVar8 = psVar8 + 1;
        sVar1 = *psVar8;
      }
      psVar8 = psVar6 + ((int)psVar8 - (int)psVar6 >> 1);
    }
    FUN_00429580(&local_e0,psVar6,psVar8);
    SP_cString_cString(local_bc);
    psVar8 = &DAT_0147f410;
    do {
      psVar6 = psVar8;
      psVar8 = psVar6 + 1;
    } while (*psVar8 != 0);
    FUN_00429580(&local_e0,&DAT_0147f410,&DAT_0147f410 + ((int)(psVar6 + -(int)(((uint)GIMG(0x147f40c) + 0x2u) / 2u)) >> 1));
    iVar4 = FUN_00e04450(param_2);
    SP_cString_cString_df0910(local_94,0x841536d5,iVar4);
    psVar6 = (short *)SP_cString_c_str((int)local_94);
    sVar1 = *psVar6;
    psVar8 = psVar6;
    while (sVar1 != 0) {
      psVar8 = psVar8 + 1;
      sVar1 = *psVar8;
    }
    FUN_00429580(&local_e0,psVar6,psVar6 + ((int)psVar8 - (int)psVar6 >> 1));
    psVar8 = (short *)&DAT_0147f40c;
    do {
      psVar6 = psVar8;
      psVar8 = psVar6 + 1;
    } while (*psVar8 != 0);
    FUN_00429580(&local_e0,(undefined2 *)&DAT_0147f40c,
                 (undefined2 *)(&DAT_0147f40c + ((int)(psVar6 + -(int)(((uint)GIMG(0x147f40c) - 0x2u) / 2u)) >> 1) * 2));
    puVar2 = local_e0;
    FUN_00806de0(param_1,(char)local_e0);
    SP_cString_cString(local_94);
    if ((2 < (int)((int)local_c4 - (int)local_cc & 0xfffffffeU)) && (local_cc != (undefined2 *)0x0))
    {
      FUN_00f47380((int)local_cc);
    }
    SP_cString_cString(local_a8);
    if ((2 < (int)((int)local_d8 - (int)puVar2 & 0xfffffffeU)) && (puVar2 != (undefined *)0x0)) {
      FUN_00f47380((int)puVar2);
    }
  }
  return;
}
#undef local_e0
#undef local_dc
#undef local_d8
#undef local_d0
#undef local_ce
#undef local_cc
#undef local_c8
#undef local_c4
#undef local_bc
#undef local_a8
#undef local_94
#undef local_80
#undef local_2

// FUN_00e060c0 @ 0x00e060c0 (SporeApp(V2).c:1589500) [ci_lift, regvars, vcall_this, vcall_unknown_this]
void FUN_00e060c0_ghidra(void *this, int param_1, int *param_2)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  void *this_00;
  int *piVar5;
  undefined4 uVar6;
  int unaff_EBX;
  void *unaff_ESI;
  char unaff_DI;
  
  piVar1 = (int *)FUN_00b3d300();
  piVar1 = FUN_00b25fb0(piVar1);
  if (piVar1 != (int *)0x0) {
    piVar1 = FUN_00e012b0(this,param_1);
    iVar2 = FUN_00cf74c0();
    GetThreadPriority_4c08ac(iVar2);
    iVar2 = FUN_00e053c0(param_1);
    if (iVar2 != *param_2) {
      *param_2 = iVar2;
      iVar3 = FUN_00e04330(iVar2);
      SetWindowIconFromLayout(piVar1,*(void **)((int)this + 0xc4),iVar3);
    }
    FUN_00e05de0(piVar1,iVar2);
    param_2 = (int *)(uint)(iVar2 != -1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_2);
    iVar3 = *piVar1;
    uVar4 = FUN_00bf8a00(unaff_ESI,iVar2);
    this_00 = (void *)(uVar4 & 0xff);
    (**(code **)(iVar3 + 0x7c))(2);
    piVar5 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    (**(code **)(*piVar5 + 0x28))((void *)(piVar5), 4,unaff_EBX == iVar2);
    piVar5 = FUN_00e012b0(this,unaff_EBX + 1);
    if (piVar5 != (int *)0x0) {
      (**(code **)(*piVar5 + 0x7c))((void *)(piVar5), 1,unaff_DI == '\0');
    }
    if (iVar2 != -1) {
      uVar6 = FUN_00bf1790(this_00,iVar2);
      if ((char)uVar6 != '\0') {
        (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
        *(undefined1 *)((int)unaff_ESI + 0xd8 + (int)this) = 1;
        return;
      }
      if (*(char *)((int)unaff_ESI + 0xd8 + (int)this) != '\0') {
        (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
        *(undefined1 *)((int)unaff_ESI + 0xd8 + (int)this) = 0;
      }
    }
  }
  return;
}

// FUN_00e066d0 @ 0x00e066d0 (SporeApp(V2).c:1589785)
void FUN_00e066d0(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x2c) = param_1;
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  return;
}

// FUN_00e066e0 @ 0x00e066e0 (SporeApp(V2).c:1589795)
void FUN_00e066e0(void *this, int param_1)
{
  undefined4 uVar1;
  
  *(int *)((int)this + 0x30) = param_1;
  if (param_1 != 0) {
    uVar1 = FUN_00b8de30(param_1);
    *(undefined4 *)((int)this + 0x2c) = uVar1;
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
    return;
  }
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  return;
}

// FUN_00e06710 @ 0x00e06710 (SporeApp(V2).c:1589813) [vcall_this]
void FUN_00e06710(void *this, int param_1, int param_2)
{
  *(int *)((int)this + 0x28) = param_1;
  *(int *)((int)this + 0x4c) = param_2;
  (**(code **)(*(int *)this + 0x28))((void *)(this));
  return;
}

// FUN_00e06730 @ 0x00e06730 (SporeApp(V2).c:1589824) [vcall_this_var]
void FUN_00e06730(void *this, int param_1, int param_2)
{
  code *pcVar1;
  
  *(int *)((int)this + 0x44) = param_1;
  *(int *)((int)this + 0x48) = param_2;
  pcVar1 = *(code **)(*(int *)this + 0x24);
  *(undefined1 *)((int)this + 0x40) = 1;
  (*pcVar1)((void *)(this));
  return;
}

// FUN_00e06770 @ 0x00e06770 (SporeApp(V2).c:1589839) [vcall_this]
undefined4 FUN_00e06770(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xb8))((void *)(*param_1), 0x1007ae63);
    return uVar1;
  }
  return 0;
}

// FUN_00e06870 @ 0x00e06870 (SporeApp(V2).c:1589899) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e06870_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0147f470;
  param_1[1] = &PTR_LAB_0147f460;
  if ((void *)param_1[4] != (void *)0x0) {
    FUN_00811ad0((void *)param_1[4],'\x01');
  }
  piVar1 = (int *)param_1[4];
  if (piVar1 != (int *)0x0) {
    param_1[4] = 0;
    (**(code **)(*piVar1 + 8))((void *)(piVar1));
  }
  if ((int *)param_1[5] != (int *)0x0) {
    (**(code **)(*(int *)param_1[5] + 0xc0))();
  }
  if ((int *)param_1[4] != (int *)0x0) {
    (**(code **)(*(int *)param_1[4] + 8))();
  }
  *param_1 = &PTR_purecall_013eb938;
  param_1[1] = &PTR_FUN_013ec458;
  return;
}

// FUN_00e068e0 @ 0x00e068e0 (SporeApp(V2).c:1589927) [vcall_this]
uint FUN_00e068e0(void *this, undefined4 param_1, uint param_2)
{
  undefined4 uVar1;
  uint uVar2;
  
  if (*(int *)(param_2 + 8) == 0xc) {
    param_2 = *(uint *)((int)this + 0x20);
    if (*(uint *)((int)this + 0x24) <= param_2) {
      *(uint *)((int)this + 0x24) = param_2 + 1;
      if (*(int *)((int)this + 0x10) != 0) {
        uVar1 = FUN_00810070(*(int *)((int)this + 0x10));
        if ((char)uVar1 != '\0') {
          (**(code **)(*(int *)this + 0x24))((void *)(this));
          uVar2 = (**(code **)(*(int *)this + 0x28))((void *)(this));
          *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
          return uVar2 & 0xffffff00;
        }
      }
      param_2 = FUN_00a68fb0(&DAT_01601760,10);
      *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + param_2;
    }
    *(int *)((int)this + 0x20) = *(int *)((int)this + 0x20) + 1;
  }
  return param_2 & 0xffffff00;
}

// FUN_00e06970 @ 0x00e06970 (SporeApp(V2).c:1589974)
undefined4 FUN_00e06970(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = FUN_00810070(*(int *)(param_1 + 0x10));
    if ((char)uVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

// FUN_00e06990 @ 0x00e06990 (SporeApp(V2).c:1589990) [ci_lift, frame, regvars, vcall_this]
void FUN_00e06990_ghidra(int param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  int *piVar2;
  int iVar3;
  float unaff_ESI;
  undefined1 *puVar4;
#define local_8 GHIDRA_FARR(undefined1, [8], 0x8)
  
  puVar4 = local_8;
  if ((*(int *)(param_1 + 0x10) != 0) && (*(int **)(param_1 + 0x14) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(param_1 + 0x14) + 0x7c))((void *)(*(int *)(param_1 + 0x14)), *(undefined1 *)(param_1 + 0xc),local_8)
    ;
    if (cVar1 != '\0') {
      piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18),'\x01');
      if (piVar2 != (int *)0x0) {
        iVar3 = (**(code **)(*piVar2 + 0x34))((void *)(piVar2));
        (**(code **)(*piVar2 + 100))
                  ((void *)(piVar2), puVar4,(*(float *)(iVar3 + 0xc) - *(float *)(iVar3 + 4)) * 2.0 + unaff_ESI);
      }
    }
  }
  return;
}
#undef local_8

// FUN_00e06ac0 @ 0x00e06ac0 (SporeApp(V2).c:1590051) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e06ac0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0147f4ac;
  param_1[1] = &PTR_LAB_0147f49c;
  piVar1 = (int *)param_1[0xd];
  if (piVar1 != (int *)0x0) {
    param_1[0xd] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = (int *)param_1[0xe];
  if (piVar1 != (int *)0x0) {
    param_1[0xe] = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if ((int *)param_1[0xe] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xe] + 4))();
  }
  if ((int *)param_1[0xd] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xd] + 4))();
  }
  FUN_00e06870(param_1);
  return;
}

// FUN_00e06c50 @ 0x00e06c50 (SporeApp(V2).c:1590080) [vcall_this]
void FUN_00e06c50(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x34);
  if (param_1 == piVar1) {
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(int **)((int)this + 0x34) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
    return;
  }
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  return;
}

// FUN_00e06ca0 @ 0x00e06ca0 (SporeApp(V2).c:1590105) [vcall_this]
void FUN_00e06ca0(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x38);
  if (param_1 == piVar1) {
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
    return;
  }
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  *(int **)((int)this + 0x38) = param_1;
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
    return;
  }
  *(undefined4 *)((int)this + 0x24) = *(undefined4 *)((int)this + 0x20);
  return;
}

// FUN_00e07750 @ 0x00e07750 (SporeApp(V2).c:1590532) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e07750_ghidra(undefined4 *param_1)
{
  int *piVar1;
  
  *param_1 = &PTR_FUN_0147f4e8;
  param_1[1] = &PTR_LAB_0147f4d8;
  if ((int *)param_1[0xb] != (int *)0x0) {
    FUN_008074a0((int *)param_1[0xb]);
    piVar1 = (int *)param_1[0xb];
    if (piVar1 != (int *)0x0) {
      param_1[0xb] = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  if ((int *)param_1[0xc] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xc] + 4))();
  }
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 4))();
  }
  if ((int *)param_1[10] != (int *)0x0) {
    (**(code **)(*(int *)param_1[10] + 4))();
  }
  FUN_00e06870(param_1);
  return;
}

// FUN_00e077d0 @ 0x00e077d0 (SporeApp(V2).c:1590562) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00e077d0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar2 = *(int **)((int)this + 0x28);
  if (param_1 != piVar2) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x28) = param_1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  if (param_1 == (int *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0x1186577);
  }
  piVar1 = *(int **)((int)this + 0x14);
  if (piVar2 != piVar1) {
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 0xbc))((void *)(piVar2));
    }
    *(int **)((int)this + 0x14) = piVar2;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc0))((void *)(piVar1));
    }
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e07850 @ 0x00e07850 (SporeApp(V2).c:1590599) [ci_lift, frame, vcall_this]
void FUN_00e07850_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
#define auStack_18 GHIDRA_FARR(undefined1, [8], 0x18)
#define uStack_10 GHIDRA_FVAR(undefined4, 0x10)
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  if ((*(void **)(param_1 + 0x10) != (void *)0x0) && (*(int *)(param_1 + 0x28) != 0)) {
    piVar2 = cSPUILayout_FindWindowByID(*(void **)(param_1 + 0x10),*(int *)(param_1 + 0x18),'\x01');
    if (piVar2 != (int *)0x0) {
      puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
      uStack_10 = *puVar3;
      uStack_c = puVar3[1];
      uStack_8 = puVar3[2];
      uStack_4 = puVar3[3];
      cVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x34) + 0x7c))((void *)(*(int *)(param_1 + 0x28) + 0x34), 1,auStack_18);
      if (cVar1 != '\0') {
        piVar2 = *(int **)(param_1 + 0x2c);
        (**(code **)(*(int *)(*(int *)(param_1 + 0x28) + 0x34) + 0x70))((void *)(*(int *)(param_1 + 0x28) + 0x34));
        FUN_00808d40(piVar2);
      }
    }
  }
  return;
}
#undef auStack_18
#undef uStack_10
#undef uStack_c
#undef uStack_8
#undef uStack_4

// FUN_00e07930 @ 0x00e07930 (SporeApp(V2).c:1590632)
undefined4 * FUN_00e07930(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e06870(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e07950 @ 0x00e07950 (SporeApp(V2).c:1590644) [vcall_this]
void FUN_00e07950(int *param_1)
{
  undefined4 uVar1;
  
  if ((param_1[4] != 0) && (uVar1 = FUN_00810070(param_1[4]), (char)uVar1 != '\0')) {
    return;
  }
  FUN_00810590((void *)param_1[4],1);
  (**(code **)(*param_1 + 0x24))((void *)(param_1));
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  param_1[9] = param_1[8];
  return;
}

// FUN_00e07990 @ 0x00e07990 (SporeApp(V2).c:1590661)
void FUN_00e07990(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = FUN_00810070(*(int *)(param_1 + 0x10));
    if ((char)uVar1 != '\0') {
      FUN_00810590(*(void **)(param_1 + 0x10),0);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
    }
  }
  return;
}

// FUN_00e079c0 @ 0x00e079c0 (SporeApp(V2).c:1590678)
undefined4 * FUN_00e079c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e06ac0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e07b00 @ 0x00e07b00 (SporeApp(V2).c:1590740)
undefined4 * FUN_00e07b00(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e07750(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e07b20 @ 0x00e07b20 (SporeApp(V2).c:1590752) [ci_lift, vcall_this, vcall_unknown_this]
void FUN_00e07b20_ghidra(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)param_1[0xb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xb] + 0x7c))(1,1);
  }
  if ((param_1[4] != 0) && (uVar1 = FUN_00810070(param_1[4]), (char)uVar1 != '\0')) {
    return;
  }
  FUN_00810590((void *)param_1[4],1);
  (**(code **)(*param_1 + 0x24))((void *)(param_1));
  (**(code **)(*param_1 + 0x28))((void *)(param_1));
  param_1[9] = param_1[8];
  return;
}

// FUN_00e07b70 @ 0x00e07b70 (SporeApp(V2).c:1590772) [vcall_this]
void FUN_00e07b70(int param_1)
{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    uVar1 = FUN_00810070(*(int *)(param_1 + 0x10));
    if ((char)uVar1 != '\0') {
      FUN_00810590(*(void **)(param_1 + 0x10),0);
      *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_1 + 0x20);
    }
  }
  if (*(int **)(param_1 + 0x2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x2c) + 0x7c))((void *)(*(int *)(param_1 + 0x2c)), 1,0);
  }
  return;
}

// FUN_00e07e30 @ 0x00e07e30 (SporeApp(V2).c:1590894) [vcall_this]
undefined4 FUN_00e07e30(int *param_1)
{
  undefined4 uVar1;
  
  if (param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0x422227e);
    return uVar1;
  }
  return 0;
}

// FUN_00e07e50 @ 0x00e07e50 (SporeApp(V2).c:1590908) [vcall_this]
undefined4 FUN_00e07e50(int *param_1)
{
  undefined4 uVar1;
  
  if ((int *)*param_1 != (int *)0x0) {
    uVar1 = (**(code **)(*(int *)*param_1 + 0xc))((void *)(*param_1), 0x422227d);
    return uVar1;
  }
  return 0;
}

// FUN_00e09530 @ 0x00e09530 (SporeApp(V2).c:1592046)
undefined1 FUN_00e09530(void)
{
  return DAT_015a4bd4;
}

// FUN_00e09540 @ 0x00e09540 (SporeApp(V2).c:1592054)
undefined1 FUN_00e09540(void)
{
  return DAT_015a4bd5;
}

// FUN_00e09600 @ 0x00e09600 (SporeApp(V2).c:1592062) [frame, vcall_this]
void FUN_00e09600(void)
{
  GHIDRA_FRAME(0x10);
  void *pvVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  wchar_t *pwVar6;
  char cVar7;
  undefined4 uVar8;
  undefined4 uVar9;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  if (DAT_015a4bbc == '\0') {
    uVar9 = 0;
    uVar8 = 0;
    cVar7 = '\x01';
    pwVar6 = L"cursor-ban-mode";
    uVar5 = 0x5ecbdffd;
    DAT_015a4bbc = '\x01';
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00802050(pvVar1,uVar5,pwVar6,cVar7,uVar8,uVar9);
    uVar9 = 0;
    uVar8 = 0;
    cVar7 = '\x01';
    pwVar6 = L"cursor_spyglass";
    uVar5 = 0xf6879190;
    pvVar1 = (void *)FUN_0067cab0();
    FUN_00802050(pvVar1,uVar5,pwVar6,cVar7,uVar8,uVar9);
  }
  if (DAT_015a4bc0 == (int *)0x0) {
    puVar2 = (undefined4 *)SP_cRegistry_GetCacheType(0x18);
    if (puVar2 == (undefined4 *)0x0) {
      piVar3 = (int *)0x0;
    }
    else {
      piVar3 = (int *)cSPUILayout_cSPUILayout(puVar2);
    }
    piVar4 = DAT_015a4bc0;
    if (piVar3 != DAT_015a4bc0) {
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
      DAT_015a4bc0 = piVar3;
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 8))((void *)(piVar4));
      }
    }
    if (DAT_015a4bc0 == (int *)0x0) {
      return;
    }
  }
  local_c[0] = 0x7edb17fd;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  cSPUILayout_Init(DAT_015a4bc0,local_c,'\x01',0x5f1bfc10);
  FUN_00810590(DAT_015a4bc0,0);
  piVar4 = cSPUILayout_FindWindowByID(DAT_015a4bc0,0x452bd20,'\x01');
  piVar3 = DAT_015a4bc4;
  if (piVar4 != DAT_015a4bc4) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    DAT_015a4bc4 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (DAT_015a4bc4 != (int *)0x0) {
    (**(code **)(*DAT_015a4bc4 + 0x104))((void *)(DAT_015a4bc4), &PTR_PTR_015a4bac);
  }
  piVar4 = cSPUILayout_FindWindowByID(DAT_015a4bc0,-1,'\x01');
  piVar3 = DAT_015a4bc8;
  if (piVar4 != DAT_015a4bc8) {
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    DAT_015a4bc8 = piVar4;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  if (DAT_015a4bc8 != (int *)0x0) {
    (**(code **)(*DAT_015a4bc8 + 0x7c))((void *)(DAT_015a4bc8), 0x10,1);
  }
  piVar3 = cSPUILayout_FindWindowByID(DAT_015a4bc0,0x452c168,'\x01');
  if (piVar3 != (int *)0x0) {
    FUN_00806e40(piVar3,1);
  }
  return;
}
#undef local_c

// FUN_00e097c0 @ 0x00e097c0 (SporeApp(V2).c:1592157) [vcall_this]
void FUN_00e097c0(void)
{
  int *piVar1;
  
  piVar1 = DAT_015a4bc4;
  if (DAT_015a4bc4 != (int *)0x0) {
    DAT_015a4bc4 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = DAT_015a4bc8;
  if (DAT_015a4bc8 != (int *)0x0) {
    DAT_015a4bc8 = (int *)0x0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  if (DAT_015a4bc0 != (int *)0x0) {
    FUN_00811ad0(DAT_015a4bc0,'\x01');
    piVar1 = DAT_015a4bc0;
    if (DAT_015a4bc0 != (int *)0x0) {
      DAT_015a4bc0 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x00e09820. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 8))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00e09830 @ 0x00e09830 (SporeApp(V2).c:1592188) [ci_lift, vcall_unknown_this]
void FUN_00e09830_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_LAB_0147f5ec;
  param_1[1] = &PTR_LAB_0147f5d0;
  param_1[2] = &PTR_LAB_0147f5c0;
  param_1[3] = &PTR_LAB_0147f5bc;
  if (param_1[6] != 0) {
    param_1[6] = 0;
    param_1[7] = 0;
    param_1[8] = 0;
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
  if ((int *)param_1[6] != (int *)0x0) {
    (**(code **)(*(int *)param_1[6] + 8))();
  }
  param_1[3] = &PTR_FUN_013ef094;
  param_1[2] = &PTR_FUN_013eb394;
  param_1[1] = &PTR_purecall_013eb938;
  return;
}

// FUN_00e09910 @ 0x00e09910 (SporeApp(V2).c:1592222) [code_label, vcall_this]
#undef _DAT_016a1f28
#undef _DAT_016a1f2c
#undef _DAT_016a1f30
#undef _DAT_016a1f34
#define _DAT_016a1f28 (*(undefined4 *)GIMG(0x16a1f28))
#define _DAT_016a1f2c (*(undefined4 *)GIMG(0x16a1f2c))
#define _DAT_016a1f30 (*(undefined4 *)GIMG(0x16a1f30))
#define _DAT_016a1f34 (*(undefined4 *)GIMG(0x16a1f34))
undefined * FUN_00e09910(int *param_1)
{
  extern uint LAB_0137e8e0();
  int iVar1;
  undefined *puVar2;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xce9f6639);
    if (iVar1 != 0) {
      iVar1 = FUN_00c0bbd0(iVar1);
      if (iVar1 != 0) {
        return (undefined *)(iVar1 + 0x504);
      }
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (iVar1 != 0) {
      puVar2 = (undefined *)FUN_00bcc330(iVar1);
      return puVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    if (iVar1 != 0) {
                    // WARNING: Could not recover jumptable at 0x00e09975. Too many branches
                    // WARNING: Treating indirect jump as call
      puVar2 = (undefined *)(**(code **)(*(int *)(iVar1 + 0x34) + 0x98))((void *)(iVar1 + 0x34));
      return puVar2;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    if (iVar1 != 0) {
      return (undefined *)(iVar1 + 0x780);
    }
  }
  if ((_DAT_016a1f34 & 1) == 0) {
    _DAT_016a1f34 = _DAT_016a1f34 | 1;
    _DAT_016a1f28 = 0;
    _DAT_016a1f2c = 0;
    _DAT_016a1f30 = 0;
  }
  return &DAT_016a1f28;
}
#undef _DAT_016a1f28
#undef _DAT_016a1f2c
#undef _DAT_016a1f30
#undef _DAT_016a1f34

// FUN_00e099d0 @ 0x00e099d0 (SporeApp(V2).c:1592264) [ci_lift, vcall_this]
void FUN_00e099d0_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  void *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  DAT_015a4bd5 = 1;
  if (param_1 != '\0') {
    uVar3 = 0x5ecbdffd;
    this = (void *)FUN_0067cab0();
    FUN_00801bb0(this,uVar3);
  }
  if (DAT_015a4bc4 != (int *)0x0) {
    (**(code **)(*DAT_015a4bc4 + 0x7c))((void *)(DAT_015a4bc4), 1,1);
  }
  if (DAT_015a4bc8 != (int *)0x0) {
    (**(code **)(*DAT_015a4bc8 + 0x7c))((void *)(DAT_015a4bc8), 1,1);
  }
  iVar1 = FUN_00b3d380();
  FUN_00b32220(iVar1);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x691a1c3,0,0);
  return;
}

// FUN_00e09a50 @ 0x00e09a50 (SporeApp(V2).c:1592293) [ci_lift, vcall_this]
void FUN_00e09a50_ghidra(int param_1_)
{
  char param_1 = (char)param_1_;
  void *this;
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1 != '\0') {
    uVar3 = 0x1002;
    this = (void *)FUN_0067cab0();
    FUN_00801bb0(this,uVar3);
  }
  if (DAT_015a4bc4 != (int *)0x0) {
    (**(code **)(*DAT_015a4bc4 + 0x7c))((void *)(DAT_015a4bc4), 1,0);
  }
  if (DAT_015a4bc8 != (int *)0x0) {
    (**(code **)(*DAT_015a4bc8 + 0x7c))((void *)(DAT_015a4bc8), 1,0);
  }
  iVar1 = FUN_00b3d380();
  FUN_00b32250(iVar1);
  DAT_015a4bd5 = 0;
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x6202731,0,0);
  return;
}

// FUN_00e09ad0 @ 0x00e09ad0 (SporeApp(V2).c:1592322)
bool FUN_00e09ad0(int *param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_00e09910(param_1);
  return *piVar1 != 0;
}

// FUN_00e09af0 @ 0x00e09af0 (SporeApp(V2).c:1592333)
undefined4 * FUN_00e09af0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e09830(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e09b10 @ 0x00e09b10 (SporeApp(V2).c:1592347) [code_label, vcall_this]
#undef _DAT_016a1f3c
#undef _DAT_016a1f48
#define _DAT_016a1f3c (*(undefined4 *)GIMG(0x16a1f3c))
#define _DAT_016a1f48 (*(undefined4 *)GIMG(0x16a1f48))
undefined1 * FUN_00e09b10(int *param_1)
{
  extern uint LAB_0137e8e0();
  extern uint LAB_013c7000();
  int iVar1;
  void *this;
  int *piVar2;
  undefined1 *puVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xce9f6639);
    if (iVar1 != 0) {
      this = (void *)FUN_00c0bbd0(iVar1);
      if (this != (void *)0x0) {
        if ((_DAT_016a1f48 & 1) == 0) {
          _DAT_016a1f48 = _DAT_016a1f48 | 1;
          DAT_016a1f38 = &_Src_01667bac;
          _DAT_016a1f3c = &_Src_01667bac;
          DAT_016a1f40 = &DAT_01667bae;
          _atexit((_func_4879 *)&LAB_013c7000);
        }
        FUN_004da330(this,(int *)&DAT_016a1f38);
        return DAT_016a1f38;
      }
    }
    piVar2 = (int *)(**(code **)(*param_1 + 0xc))((void *)(param_1), 0xe9cb8ba);
    if (piVar2 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00e09ba5. Too many branches
                    // WARNING: Treating indirect jump as call
      puVar3 = (undefined1 *)(**(code **)(*piVar2 + 0x74))((void *)(piVar2));
      return puVar3;
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), &LAB_0137e8e0);
    if (iVar1 != 0) {
      return *(undefined1 **)(iVar1 + 0xcc8);
    }
    iVar1 = (**(code **)(*param_1 + 0xc))((void *)(param_1), 0xb033b403);
    if (iVar1 != 0) {
      return *(undefined1 **)(iVar1 + 0x7e0);
    }
  }
  return (undefined1 *)0x0;
}
#undef _DAT_016a1f3c
#undef _DAT_016a1f48

// GetBlockCount @ 0x00e09c80 (SporeApp(V2).c:1592426)
int GetBlockCount(int param_1)
{
  return *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
}

// FUN_00e09c90 @ 0x00e09c90 (SporeApp(V2).c:1592434)
undefined4 FUN_00e09c90(void *this, int param_1)
{
  return *(undefined4 *)(*(int *)((int)this + 0x18) + param_1 * 4);
}

// FUN_00e09ca0 @ 0x00e09ca0 (SporeApp(V2).c:1592442)
undefined4 FUN_00e09ca0(void *this, uint param_1, int param_2)
{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  if (*(int *)((int)this + 0x30) == *(int *)((int)this + 0x34)) {
    return *(undefined4 *)
            (*(int *)((int)this + 0x18) + (*(int *)((int)this + 0x2c) * param_1 + param_2) * 4);
  }
  iVar2 = 0;
  iVar3 = 0;
  uVar4 = 0;
  if (1 < (int)param_1) {
    iVar1 = (param_1 - 2 >> 1) + 1;
    iVar2 = *(int *)(*(int *)((int)this + 0x30) + param_1 * 4) * iVar1;
    uVar4 = iVar1 * 2;
  }
  if (uVar4 < param_1) {
    iVar3 = *(int *)(*(int *)((int)this + 0x30) + param_1 * 4);
  }
  return *(undefined4 *)(*(int *)((int)this + 0x18) + (iVar2 * 2 + iVar3 + param_2) * 4);
}

// FUN_00e09d10 @ 0x00e09d10 (SporeApp(V2).c:1592470) [ci_lift, code_label, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_00e09d10_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  extern uint LAB_00e0a0da();
  extern uint LAB_00e0a1bf();
  undefined4 stack0xffffffc4;
  float fVar1;
  float fVar2;
  char cVar3;
  char cVar4;
  int *piVar5;
  byte *pbVar6;
  undefined4 *puVar7;
  char *pcVar8;
  uint uVar9;
  int *piVar10;
  float *pfVar11;
  int iVar12;
  int **ppiVar13;
  int *unaff_EBX;
  undefined4 *unaff_ESI;
  float fVar14;
  float fVar15;
  char cVar17;
  byte bVar18;
  int iVar16;
#define lStack_34 GHIDRA_FVAR(longlong, 0x34)
#define local_2c GHIDRA_FVAR(int *, 0x2c)
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define auStack_24 GHIDRA_FARR(undefined4, [9], 0x24)
  
  local_2c = (int *)0x0;
  piVar5 = (int *)PropertyManager();
  piVar10 = local_2c;
  if (local_2c != (int *)0x0) {
    local_2c = (int *)0x0;
    (**(code **)(*piVar10 + 4))((void *)(piVar10));
  }
  (**(code **)(*piVar5 + 0x2c))((void *)(piVar5), *(undefined4 *)(param_1 + 0xc),0x68328d6,&local_2c);
  bVar18 = 0;
  if (((unaff_EBX != (int *)0x0) &&
      (cVar3 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x663d83f,&stack0xffffffc4), bVar18 = 0,
      cVar3 != '\0')) && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
    pbVar6 = (byte *)FUN_0041e920(unaff_ESI);
    bVar18 = *pbVar6;
  }
  iVar16 = (uint)bVar18 << 0x18;
  if (unaff_EBX != (int *)0x0) {
    cVar3 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x7b40c75,&stack0xffffffc4);
    if ((cVar3 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_ESI);
      iVar16 = (uint)CONCAT11(bVar18,*(undefined1 *)puVar7) << 0x10;
    }
    if (((unaff_EBX != (int *)0x0) &&
        (cVar3 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x7b40c8f,&stack0xffffffc4), cVar3 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 1)) {
      puVar7 = FUN_0041e920(unaff_ESI);
      iVar16 = (uint)CONCAT21((short)((uint)iVar16 >> 0x10),*(undefined1 *)puVar7) << 8;
    }
  }
  cVar3 = '\0';
  if (((unaff_EBX != (int *)0x0) &&
      (cVar4 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x7b40c90,&stack0xffffffc4), cVar4 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 1)) {
    pcVar8 = (char *)FUN_0041e920(unaff_ESI);
    cVar3 = *pcVar8;
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  if (((unaff_EBX != (int *)0x0) &&
      (cVar4 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x663d899,&stack0xffffffc4), cVar4 != '\0')) &&
     (*(short *)((int)unaff_ESI + 0x12) == 10)) {
    puVar7 = FUN_0041ea00(unaff_ESI);
    *(undefined4 *)(param_1 + 0x2c) = *puVar7;
  }
  *(undefined4 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0;
  if (unaff_EBX != (int *)0x0) {
    cVar4 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x663d89a,&stack0xffffffc4);
    if ((cVar4 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar7 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x44) = *puVar7;
    }
    if (((unaff_EBX != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x663d89b,&stack0xffffffc4), cVar4 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar7 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x48) = *puVar7;
    }
  }
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x4c) = 0;
  if (unaff_EBX != (int *)0x0) {
    cVar4 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x663d89c,&stack0xffffffc4);
    if ((cVar4 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar7 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x4c) = *puVar7;
    }
    if (((unaff_EBX != (int *)0x0) &&
        (cVar4 = (**(code **)(*unaff_EBX + 0x24))((void *)(unaff_EBX), 0x663d89d,&stack0xffffffc4), cVar4 != '\0')) &&
       (*(short *)((int)unaff_ESI + 0x12) == 0xd)) {
      puVar7 = FUN_0041ea70(unaff_ESI);
      *(undefined4 *)(param_1 + 0x50) = *puVar7;
    }
  }
  *(undefined4 *)(param_1 + 0x58) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
  cSPUILayout_cSPUILayout(auStack_24);
  uVar9 = cSPUILayout_Init(auStack_24,(int *)(param_1 + 0xc),'\0',0x5b598fa);
  if ((char)uVar9 != '\0') {
    piVar10 = (int *)FUN_01077ae0((int)auStack_24);
    pfVar11 = (float *)(**(code **)(*piVar10 + 0x38))((void *)(piVar10));
    fVar14 = pfVar11[1];
    fVar15 = pfVar11[3];
    *(float *)(param_1 + 0x54) = pfVar11[2] - *pfVar11;
    *(float *)(param_1 + 0x58) = fVar15 - fVar14;
  }
  pfVar11 = (float *)(**(code **)(**(int **)(param_1 + 4) + 0x38))((void *)(*(int *)(param_1 + 4)));
  fVar14 = pfVar11[2] - *pfVar11;
  iVar12 = (**(code **)(**(int **)(param_1 + 4) + 0x38))((void *)(*(int *)(param_1 + 4)));
  fStack_28 = *(float *)(iVar12 + 0xc) - *(float *)(iVar12 + 4);
  if (*(int *)(param_1 + 0x2c) == 0) {
    local_2c = (int *)&DAT_00000001;
    lStack_34 = (longlong)ROUND(fVar14 / *(float *)(param_1 + 0x54));
    piVar10 = (int *)lStack_34;
    ppiVar13 = &local_2c;
    if (piVar10 != (int *)0x0) {
      ppiVar13 = (int **)&lStack_34;
    }
    *(int **)(param_1 + 0x2c) = *ppiVar13;
  }
  uVar9 = *(uint *)(param_1 + 0x2c);
  fVar15 = *(float *)(param_1 + 0x54) / *(float *)(param_1 + 0x58);
  iVar12 = (uint)((uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2) % uVar9 != 0) +
           (uint)(*(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2) / uVar9;
  cVar17 = (char)((uint)iVar16 >> 0x10);
  cVar4 = (char)((uint)iVar16 >> 8);
  if (cVar17 == '\0') {
    if (cVar4 != '\0') goto LAB_00e0a0da;
  }
  else {
    fVar2 = (float)(int)(uVar9 - 1);
    if ((int)(uVar9 - 1) < 0) {
      fVar2 = fVar2 + 4.2949673e+09;
    }
    fVar1 = (float)(int)uVar9;
    if ((int)uVar9 < 0) {
      fVar1 = fVar1 + 4.2949673e+09;
    }
    local_2c = (int *)ghidra_f2p((((fVar14 - *(float *)(param_1 + 0x44) * 2.0) -
                       fVar2 * *(float *)(param_1 + 0x4c)) / fVar1));
    *(int **)(param_1 + 0x54) = local_2c;
    if (cVar4 == '\0') {
      if (cVar3 != '\0') {
        *(float *)(param_1 + 0x58) = ghidra_p2f((void *)(local_2c)) / fVar15;
      }
    }
    else {
LAB_00e0a0da: ;
      fVar2 = (float)(iVar12 + -1);
      if (iVar12 + -1 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      fVar1 = (float)iVar12;
      if (iVar12 < 0) {
        fVar1 = fVar1 + 4.2949673e+09;
      }
      fStack_28 = ((fStack_28 - *(float *)(param_1 + 0x48) * 2.0) -
                  fVar2 * *(float *)(param_1 + 0x50)) / fVar1;
      *(float *)(param_1 + 0x58) = fStack_28;
      if ((cVar17 == '\0') && (cVar3 != '\0')) {
        *(float *)(param_1 + 0x54) = fStack_28 * fVar15;
      }
    }
  }
  if (!((char)((uint)iVar16 >> 0x18) == '\0')) {
    local_2c = *(int **)(param_1 + 0x44);
    if (ghidra_p2f((void *)(local_2c)) == 0.0) {
      fStack_28 = *(float *)(param_1 + 0x4c);
      if (fStack_28 == 0.0) {
        lStack_34 = CONCAT44(GHIDRA_PART(uint, lStack_34, 4),uVar9);
        fVar15 = (float)(int)uVar9;
        if ((int)uVar9 < 0) {
          fVar15 = fVar15 + 4.2949673e+09;
        }
        if (fVar14 < fVar15 * *(float *)(param_1 + 0x54)) goto LAB_00e0a1bf;
      }
      fVar15 = (float)(int)uVar9;
      if ((int)uVar9 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      local_2c = (int *)(uVar9 - 1);
      fVar2 = (float)(int)local_2c;
      if ((int)local_2c < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(param_1 + 0x44) =
           ((fVar14 - fVar15 * *(float *)(param_1 + 0x54)) - fVar2 * fStack_28) * 0.5;
    }
    else {
  LAB_00e0a1bf: ;
      fVar15 = (float)(int)uVar9;
      if ((int)uVar9 < 0) {
        fVar15 = fVar15 + 4.2949673e+09;
      }
      fStack_28 = (float)(uVar9 - 1);
      fVar2 = (float)(int)fStack_28;
      if ((int)fStack_28 < 0) {
        fVar2 = fVar2 + 4.2949673e+09;
      }
      *(float *)(param_1 + 0x4c) =
           ((fVar14 - fVar15 * *(float *)(param_1 + 0x54)) - ghidra_p2f((void *)(local_2c)) * 2.0) / fVar2;
    }
  }
  piVar10 = *(int **)(param_1 + 0x5c);
  if (piVar10 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    FUN_00571db0(piVar10,*(undefined4 *)(param_1 + 0x60),*(int *)(param_1 + 100),
                 *(uint *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  }
  piVar10 = (int *)SP_MessageServer();
  *(int **)(param_1 + 0x5c) = piVar10;
  *(int *)(param_1 + 0x60) = param_1;
  *(undefined **)(param_1 + 100) = &DAT_0147f5f8;
  *(undefined4 *)(param_1 + 0x68) = 1;
  *(undefined4 *)(param_1 + 0x6c) = 0;
  if (piVar10 != (int *)0x0) {
    (**(code **)(*piVar10 + 0x24))((void *)(piVar10), param_1,0xf62def);
  }
  FUN_00811fe0(auStack_24);
  if (unaff_EBX != (int *)0x0) {
    (**(code **)(*unaff_EBX + 4))((void *)(unaff_EBX));
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef lStack_34
#undef local_2c
#undef fStack_28
#undef auStack_24

// FUN_00e0a270 @ 0x00e0a270 (SporeApp(V2).c:1592704) [ci_lift, frame, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00e0a270_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  int iVar2;
  float fVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
#define local_28 GHIDRA_FVAR(int, 0x28)
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_10 GHIDRA_FVAR(float, 0x10)
#define local_c GHIDRA_FVAR(float, 0xc)
#define local_8 GHIDRA_FVAR(float, 0x8)
#define local_4 GHIDRA_FVAR(float, 0x4)
  
  iVar2 = *(int *)(param_1 + 0x30);
  iVar1 = *(int *)(param_1 + 0x34);
  iVar6 = 0;
  uVar5 = *(int *)(param_1 + 0x1c) - *(int *)(param_1 + 0x18) >> 2;
  iVar7 = 0;
  local_24 = 0;
  if (uVar5 != 0) {
    local_28 = 0;
    do {
      fVar3 = (float)iVar7;
      if (iVar7 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_10 = fVar3 * (*(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x54)) +
                 *(float *)(param_1 + 0x44);
      fVar3 = (float)iVar6;
      if (iVar6 < 0) {
        fVar3 = fVar3 + 4.2949673e+09;
      }
      local_8 = *(float *)(param_1 + 0x54) + local_10;
      local_c = fVar3 * (*(float *)(param_1 + 0x50) + *(float *)(param_1 + 0x58)) +
                *(float *)(param_1 + 0x48);
      local_4 = *(float *)(param_1 + 0x58) + local_c;
      piVar4 = (int *)FUN_01077ae0(*(int *)(*(int *)(param_1 + 0x18) + local_24 * 4));
      (**(code **)(*piVar4 + 0x6c))((void *)(piVar4), &local_10);
      iVar7 = iVar7 + 1;
      if (iVar7 == *(int *)(param_1 + 0x2c)) {
        iVar7 = 0;
        iVar6 = iVar6 + 1;
      }
      else if ((iVar2 != iVar1) && (iVar7 == *(int *)(local_28 + *(int *)(param_1 + 0x30)))) {
        iVar7 = 0;
        iVar6 = iVar6 + 1;
        local_28 = local_28 + 4;
      }
      local_24 = local_24 + 1;
    } while (local_24 < uVar5);
  }
  return (undefined4)FUN_00807690(*(int **)(param_1 + 4));
  return GHIDRA_UNKNOWN_RET;
}
#undef local_28
#undef local_24
#undef local_10
#undef local_c
#undef local_8
#undef local_4

// FUN_00e0a390 @ 0x00e0a390 (SporeApp(V2).c:1592765) [ci_lift, unknown_ret]
undefined4 FUN_00e0a390_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0147f5fc;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[0xb] = 1;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0x3f800000;
  param_1[0x16] = 0x3f800000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00e0a400 @ 0x00e0a400 (SporeApp(V2).c:1592797) [ci_lift, vcall_unknown_this]
void FUN_00e0a400_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  
  *param_1 = &PTR_FUN_0147f5fc;
  piVar1 = (int *)param_1[0x17];
  if (piVar1 != (int *)0x0) {
    param_1[0x17] = 0;
    FUN_00571db0(piVar1,param_1[0x18],param_1[0x19],param_1[0x1a],param_1[0x1b]);
  }
  iVar2 = param_1[0xc];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_005c7f10(param_1 + 6);
  if ((int *)param_1[2] != (int *)0x0) {
    (**(code **)(*(int *)param_1[2] + 4))();
  }
  if ((int *)param_1[1] != (int *)0x0) {
    (**(code **)(*(int *)param_1[1] + 4))();
  }
  *param_1 = &PTR_FUN_013eb394;
  return;
}

// FUN_00e0a4c0 @ 0x00e0a4c0 (SporeApp(V2).c:1592826) [ci_lift, regvars, vcall_this, vcall_unknown_this]
undefined4 FUN_00e0a4c0_ghidra(void *this, int *param_1)
{
  int *piVar1;
  int iVar2;
  uint in_EAX;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *unaff_ESI;
  
  if (param_1 != (int *)0x0) {
    piVar1 = *(int **)((int)this + 8);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)((int)this + 8) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
    piVar3 = FUN_00807600((ushort *)L"ScrollFrameVerticalGeneric",(undefined4 *)((int)this + 8),1);
    piVar1 = *(int **)((int)this + 4);
    if (piVar3 != piVar1) {
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      *(int **)((int)this + 4) = piVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    in_EAX = *(uint *)((int)this + 4);
    if ((in_EAX != 0) && (*(int *)((int)this + 8) != 0)) {
      (**(code **)(*param_1 + 0xd8))((void *)(param_1), in_EAX);
      iVar2 = **(int **)((int)this + 4);
      uVar4 = (**(code **)(*param_1 + 0x38))((void *)(param_1));
      (**(code **)(iVar2 + 0x6c))(uVar4);
      (**(code **)(**(int **)((int)this + 4) + 0x70))((void *)(*(int *)((int)this + 4)), 0,0);
      *(undefined4 *)((int)this + 0xc) = *unaff_ESI;
      *(undefined4 *)((int)this + 0x10) = unaff_ESI[1];
      *(undefined4 *)((int)this + 0x14) = unaff_ESI[2];
      uVar4 = FUN_00e09d10((int)this);
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
  }
  return in_EAX & 0xffffff00;
}

// FUN_00e0a5a0 @ 0x00e0a5a0 (SporeApp(V2).c:1592872)
undefined4 * FUN_00e0a5a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00e0a400(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00e0a5c0 @ 0x00e0a5c0 (SporeApp(V2).c:1592884) [vcall_this]
void FUN_00e0a5c0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x5c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x5c) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x60),*(int *)(param_1 + 100),
                 *(uint *)(param_1 + 0x68),*(undefined4 *)(param_1 + 0x6c));
  }
  FUN_005c2170((void *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  FUN_008076f0(*(int **)(param_1 + 4));
  piVar1 = *(int **)(param_1 + 4);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = *(int **)(param_1 + 8);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 8) = 0;
                    // WARNING: Could not recover jumptable at 0x00e0a62f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00e0a640 @ 0x00e0a640 (SporeApp(V2).c:1592915)
void FUN_00e0a640(int param_1)
{
  void *_Src;
  void *_Dst;
  
  FUN_005c2170((void *)(param_1 + 0x18),*(int **)(param_1 + 0x18),*(int **)(param_1 + 0x1c));
  _Src = *(void **)(param_1 + 0x34);
  _Dst = *(void **)(param_1 + 0x30);
  memcpy(_Dst,_Src,0);
  *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + ((int)_Src - (int)_Dst >> 2) * -4;
  return;
}

// FUN_00e0a680 @ 0x00e0a680 (SporeApp(V2).c:1592931) [frame, vcall_this]
undefined4 FUN_00e0a680(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int *this_00;
  int *piVar4;
  uint uVar5;
#define local_8 GHIDRA_FVAR(int *, 0x8)
#define local_4 GHIDRA_FVAR(void *, 0x4)
  
  local_4 = this;
  uVar2 = FUN_00d01790((void *)((int)this + 0x18),
                       (*(int *)((int)this + 0x1c) - *(int *)((int)this + 0x18) >> 2) + param_1);
  uVar5 = 0;
  if (param_1 != 0) {
    do {
      puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0x18,"UI/TiledLayout",0);
      if (puVar3 == (undefined4 *)0x0) {
        this_00 = (int *)0x0;
      }
      else {
        this_00 = (int *)cSPUILayout_cSPUILayout(puVar3);
      }
      local_8 = this_00;
      if (this_00 != (int *)0x0) {
        (**(code **)(*this_00 + 4))((void *)(this_00));
      }
      piVar1 = *(int **)((int)this + 0x1c);
      if (piVar1 < *(int **)((int)this + 0x20)) {
        *(int **)((int)this + 0x1c) = piVar1 + 1;
        piVar4 = this_00;
        if (piVar1 == (int *)0x0) goto LAB_00e0a71f;
        *piVar1 = (int)this_00;
        if (this_00 != (int *)0x0) {
          (**(code **)(*this_00 + 4))((void *)(this_00));
          goto LAB_00e0a71f;
        }
      }
      else {
        FUN_005c8480((void *)((int)this + 0x18),piVar1,(int *)&local_8);
        piVar4 = local_8;
LAB_00e0a71f: ;
        if (piVar4 != (int *)0x0) {
          (**(code **)(*piVar4 + 8))((void *)(piVar4));
        }
      }
      uVar2 = cSPUILayout_Init(this_00,(int *)((int)local_4 + 0xc),'\0',0x5b598fa);
      if ((char)uVar2 == '\0') {
        return uVar2 & 0xffffff00;
      }
      uVar2 = FUN_008121b0(this_00,*(int **)((int)local_4 + 8),'\x01',0x5b598fa);
      uVar5 = uVar5 + 1;
    } while (uVar5 < param_1);
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}
#undef local_8
#undef local_4

// FUN_00e0a780 @ 0x00e0a780 (SporeApp(V2).c:1592992) [ci_lift]
undefined4 FUN_00e0a780_ghidra(void *this, undefined4 *param_1, uint param_2)
{
  void *_Src;
  void *_Dst;
  uint uVar1;
  undefined4 uVar2;
  
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  FUN_005c2170((undefined4 *)((int)this + 0x18),*(int **)((int)this + 0x18),
               *(int **)((int)this + 0x1c));
  _Src = *(void **)((int)this + 0x34);
  _Dst = *(void **)((int)this + 0x30);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + ((int)_Src - (int)_Dst >> 2) * -4;
  uVar1 = FUN_00e0a680(this,param_2);
  if ((char)uVar1 != '\0') {
    FUN_00e09d10((int)this);
    uVar2 = FUN_00e0a270((int)this);
    return uVar2;
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e0a800 @ 0x00e0a800 (SporeApp(V2).c:1593020)
undefined4 FUN_00e0a800(void *this, uint param_1)
{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar2 = param_1;
  uVar3 = FUN_00e0a680(this,param_1);
  if ((char)uVar3 == '\0') {
    return uVar3 & 0xffffff00;
  }
  if (*(int *)((int)this + 0x30) != *(int *)((int)this + 0x34)) {
    puVar1 = *(uint **)((int)this + 0x34);
    if (puVar1 < *(uint **)((int)this + 0x38)) {
      *(uint **)((int)this + 0x34) = puVar1 + 1;
      if (puVar1 != (uint *)0x0) {
        *puVar1 = uVar2;
        uVar4 = FUN_00e0a270((int)this);
        return uVar4;
      }
    }
    else {
      eastl_sp_vector_allocator_DoInsertValue_012f30((void *)((int)this + 0x30),puVar1,&param_1);
    }
  }
  uVar4 = FUN_00e0a270((int)this);
  return uVar4;
}

// FUN_00e0a870 @ 0x00e0a870 (SporeApp(V2).c:1593053) [ci_lift]
uint FUN_00e0a870_ghidra(void *this, undefined4 *param_1, uint param_2, void *param_3)
{
  void *_Src;
  void *_Dst;
  uint uVar1;
  int iVar2;
  int iVar3;
  
  *(undefined4 *)((int)this + 0xc) = *param_1;
  *(undefined4 *)((int)this + 0x10) = param_1[1];
  iVar3 = 0;
  *(undefined4 *)((int)this + 0x14) = param_1[2];
  iVar2 = 0;
  uVar1 = 0;
  param_1 = (undefined4 *)0x0;
  if (1 < (int)param_2) {
    do {
      iVar2 = iVar2 + *(int *)((int)param_3 + uVar1 * 4);
      iVar3 = iVar3 + *(int *)((int)param_3 + uVar1 * 4 + 4);
      uVar1 = uVar1 + 2;
    } while (uVar1 < param_2 - 1);
  }
  if (uVar1 < param_2) {
    param_1 = *(undefined4 **)((int)param_3 + uVar1 * 4);
  }
  FUN_005c2170((void *)((int)this + 0x18),*(int **)((int)this + 0x18),*(int **)((int)this + 0x1c));
  _Src = *(void **)((int)this + 0x34);
  _Dst = *(void **)((int)this + 0x30);
  memcpy(_Dst,_Src,0);
  *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + ((int)_Src - (int)_Dst >> 2) * -4;
  uVar1 = FUN_00e0a680(this,(int)param_1 + iVar2 + iVar3);
  if ((char)uVar1 != '\0') {
    FUN_004d04f0((void *)((int)this + 0x30),param_3,(int)((int)param_3 + param_2 * 4));
    FUN_00e09d10((int)this);
    uVar1 = FUN_00e0a270((int)this);
    return uVar1;
  }
  return uVar1 & 0xffffff00;
}

// FUN_00e0a950 @ 0x00e0a950 (SporeApp(V2).c:1593098)
#undef DAT_016a2028
#undef _DAT_015a4cb8
#undef _DAT_016a202c
#undef _DAT_016a203c
#define DAT_016a2028 (*(DWORD *)GIMG(0x16a2028))
#define _DAT_015a4cb8 (*(undefined4 *)GIMG(0x15a4cb8))
#define _DAT_016a202c (*(undefined4 *)GIMG(0x16a202c))
#define _DAT_016a203c (*(undefined4 *)GIMG(0x16a203c))
undefined4 FUN_00e0a950(void)
{
  longlong lVar1;
  
  if (DAT_016a2028 == 0 && _DAT_016a202c == 0) {
    return 0;
  }
  lVar1 = FUN_0093a3a0((uint *)&DAT_016a2028);
  if ((float)lVar1 * _DAT_016a203c < _DAT_015a4cb8) {
    return 1;
  }
  return 0;
}
#undef DAT_016a2028
#undef _DAT_015a4cb8
#undef _DAT_016a202c
#undef _DAT_016a203c
#define DAT_016a2028 (*(undefined4 *)GIMG(0x16a2028))

// FUN_00e0a9a0 @ 0x00e0a9a0 (SporeApp(V2).c:1593117) [ci_lift, unknown_ret]
#undef DAT_016a1f9c
#undef DAT_016a1fa0
#undef _DAT_016a2040
#undef _DAT_016a2044
#undef _DAT_016a2048
#define DAT_016a1f9c (*(int *)GIMG(0x16a1f9c))
#define DAT_016a1fa0 (*(char *)GIMG(0x16a1fa0))
#define _DAT_016a2040 (*(undefined4 *)GIMG(0x16a2040))
#define _DAT_016a2044 (*(undefined4 *)GIMG(0x16a2044))
#define _DAT_016a2048 (*(undefined4 *)GIMG(0x16a2048))
undefined4 FUN_00e0a9a0_ghidra(undefined4 *param_1, undefined4 param_2, undefined4 param_3)
{
  DAT_016a1fa0 = 1;
  _DAT_016a2040 = *param_1;
  _DAT_016a2044 = param_1[1];
  _DAT_016a2048 = param_1[2];
  DAT_016a1f9c = param_2;
  DAT_016a1f98 = param_3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016a1f9c
#undef DAT_016a1fa0
#undef _DAT_016a2040
#undef _DAT_016a2044
#undef _DAT_016a2048
#define DAT_016a1f9c (*(undefined4 *)GIMG(0x16a1f9c))
#define DAT_016a1fa0 (*(undefined1 *)GIMG(0x16a1fa0))

// FUN_00e0a9e0 @ 0x00e0a9e0 (SporeApp(V2).c:1593131)
float10 FUN_00e0a9e0(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x218) * param_3;
  iVar1 = (int)ROUND(fVar4);
  if (fVar4 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x80 < iVar1) {
    iVar1 = 0x80;
  }
  fVar2 = (float10)(int)((-(uint)(*(char *)(param_1 + 0x239) != '\0') & 0xffffff80) + 0x100);
  fVar3 = (float10)*(byte *)(iVar1 + 0x280 + param_1);
  return ((((float10)*(float *)(param_1 + 0x21c) * (float10)param_2 - fVar3) * fVar2) /
         (fVar2 - (fVar3 + fVar3))) * (float10)*(float *)(param_1 + 0x220);
}

// FUN_00e0aa80 @ 0x00e0aa80 (SporeApp(V2).c:1593158)
float10 FUN_00e0aa80(int param_1, double param_2_, double param_3_)
{
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  int iVar1;
  float10 fVar2;
  float10 fVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x218) * param_3;
  iVar1 = (int)ROUND(fVar4);
  if (fVar4 < (float)iVar1) {
    iVar1 = iVar1 + -1;
  }
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x80 < iVar1) {
    iVar1 = 0x80;
  }
  fVar2 = (float10)(int)((-(uint)(*(char *)(param_1 + 0x239) != '\0') & 0xffffff80) + 0x100);
  fVar3 = (float10)*(byte *)(iVar1 + 0x280 + param_1);
  return (fVar3 + ((fVar2 - (fVar3 + fVar3)) * (float10)*(float *)(param_1 + 0x21c) *
                  (float10)param_2) / fVar2) * (float10)*(float *)(param_1 + 0x220);
}

// FUN_00e0abe0 @ 0x00e0abe0 (SporeApp(V2).c:1593185)
void FUN_00e0abe0(void *this, double param_1_, double param_2_, double param_3_, int param_4_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  char param_4 = (char)param_4_;
  float fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  float fVar6;
  
  fVar3 = (float10)param_2;
  fVar4 = (float10)param_1;
  fVar5 = (float10)fpatan(fVar3,fVar4);
  fVar2 = (float10)DAT_015a4bfc;
  fVar6 = (float)(fVar2 - fVar5);
  fVar3 = (float10)fpatan((float10)param_3,SQRT(fVar4 * fVar4 + fVar3 * fVar3));
  fVar1 = (float)fVar3;
  if (((((param_4 != '\0') || (fVar1 < *(float *)((int)this + 0x998))) &&
       (*(float *)((int)this + 0x998) = fVar1, param_4 != '\0')) ||
      (*(float *)((int)this + 0x99c) <= fVar1 && fVar1 != *(float *)((int)this + 0x99c))) &&
     (*(float *)((int)this + 0x99c) = fVar1, param_4 != '\0')) {
    *(float *)((int)this + 0x990) = fVar6;
    *(float *)((int)this + 0x9a0) = fVar6;
    *(float *)((int)this + 0x994) = fVar6;
    return;
  }
  if ((float10)DAT_015a4c00 < ABS((fVar2 - fVar5) - (float10)*(float *)((int)this + 0x9a0))) {
    if (*(float *)((int)this + 0x9a0) <= fVar6) {
      fVar6 = fVar6 - DAT_016a2024;
    }
    else {
      fVar6 = DAT_016a2024 + fVar6;
    }
  }
  if (fVar6 < *(float *)((int)this + 0x990)) {
    *(float *)((int)this + 0x990) = fVar6;
  }
  if (*(float *)((int)this + 0x994) <= fVar6 && fVar6 != *(float *)((int)this + 0x994)) {
    *(float *)((int)this + 0x994) = fVar6;
  }
  return;
}

// FUN_00e0acf0 @ 0x00e0acf0 (SporeApp(V2).c:1593230)
int FUN_00e0acf0(int param_1)
{
  return param_1 + 0x338;
}

// FUN_00e0af90 @ 0x00e0af90 (SporeApp(V2).c:1593328) [frame, vcall_this]
void FUN_00e0af90(int *param_1)
{
  GHIDRA_FRAME(0x78);
  int *piVar1;
  float *pfVar2;
  void *this;
  int iVar3;
  float *pfVar4;
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define afStack_68 GHIDRA_FARR(float, [3], 0x68)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define fStack_58 GHIDRA_FVAR(float, 0x58)
#define fStack_54 GHIDRA_FVAR(float, 0x54)
#define fStack_50 GHIDRA_FVAR(float, 0x50)
#define fStack_40 GHIDRA_FVAR(float, 0x40)
#define fStack_30 GHIDRA_FVAR(float, 0x30)
#define iStack_2c GHIDRA_FVAR(int, 0x2c)
  
  piVar1 = (int *)SP_Renderer();
  pfVar2 = (float *)(**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  pfVar4 = &fStack_30;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    *pfVar4 = *pfVar2;
    pfVar2 = pfVar2 + 1;
    pfVar4 = pfVar4 + 1;
  }
  FUN_00808d20(afStack_68 + 2,param_1,'\0');
  afStack_68[0] = ((1.0 / (float)(int)fStack_30) * afStack_68[2] - 0.5) * 2.0;
  if (afStack_68[0] <= -1.0) {
    afStack_68[0] = -1.0;
  }
  if (1.0 <= afStack_68[0]) {
    afStack_68[0] = 1.0;
  }
  fStack_70 = ((1.0 / (float)iStack_2c) * fStack_5c - 0.5) * 2.0;
  if (fStack_70 <= -1.0) {
    fStack_70 = -1.0;
  }
  if (1.0 <= fStack_70) {
    fStack_70 = 1.0;
  }
  fStack_70 = -fStack_70;
  fStack_6c = ((1.0 / (float)(int)fStack_30) * fStack_58 - 0.5) * 2.0;
  if (fStack_6c <= -1.0) {
    fStack_6c = -1.0;
  }
  if (1.0 <= fStack_6c) {
    fStack_6c = 1.0;
  }
  fStack_30 = ((1.0 / (float)iStack_2c) * fStack_54 - 0.5) * 2.0;
  afStack_68[1] = -1.0;
  if (fStack_30 <= -1.0) {
    fStack_30 = -1.0;
  }
  if (1.0 <= fStack_30) {
    fStack_30 = 1.0;
  }
  fStack_74 = -fStack_30;
  fStack_50 = fStack_6c;
  fStack_40 = afStack_68[0];
  piVar1 = (int *)(**(code **)(*param_1 + 0x4c))((void *)(param_1));
  if (piVar1 == (int *)0x0) {
    this = (void *)0x0;
  }
  else {
    this = (void *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x5234b49);
  }
  pfVar2 = &fStack_6c;
  if (fStack_40 <= fStack_50) {
    pfVar2 = afStack_68;
  }
  FUN_0082e340(this,*pfVar2,0);
  pfVar2 = &fStack_74;
  if (fStack_70 <= fStack_74) {
    pfVar2 = &fStack_70;
  }
  FUN_0082e340(this,*pfVar2,1);
  pfVar2 = &fStack_6c;
  if (fStack_50 <= fStack_40) {
    pfVar2 = afStack_68;
  }
  FUN_0082e340(this,*pfVar2,2);
  pfVar2 = &fStack_74;
  if (fStack_74 <= fStack_70) {
    pfVar2 = &fStack_70;
  }
  FUN_0082e340(this,*pfVar2,3);
  FUN_0082e340(this,ABS(1.0 / (fStack_50 - fStack_40)),4);
  FUN_0082e340(this,ABS(1.0 / (fStack_74 - fStack_70)),5);
  return;
}
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef afStack_68
#undef fStack_5c
#undef fStack_58
#undef fStack_54
#undef fStack_50
#undef fStack_40
#undef fStack_30
#undef iStack_2c

// FUN_00e0b230 @ 0x00e0b230 (SporeApp(V2).c:1593424) [vcall_this]
void FUN_00e0b230(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x20c);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x20c) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  (**(code **)(*(int *)((int)this + 4) + 0x7c))((void *)((int)this + 4), 0x10,1);
  (**(code **)(*(int *)((int)this + 4) + 0x7c))((void *)((int)this + 4), 0x40,1);
  return;
}

// FUN_00e0b2c0 @ 0x00e0b2c0 (SporeApp(V2).c:1593446)
void FUN_00e0b2c0(float *param_1, undefined4 param_2, float *param_3, float *param_4, double param_5_)
{
  float param_5 = (float)param_5_;
  float10 fVar1;
  float10 fVar2;
  float10 fVar3;
  float10 fVar4;
  float10 fVar5;
  
  fVar2 = (float10)fpatan((float10)param_4[2],
                          SQRT((float10)param_4[1] * (float10)param_4[1] +
                               (float10)*param_4 * (float10)*param_4));
  fVar1 = (float10)param_5;
  fVar4 = (fVar2 - (float10)0.5 * fVar1) + ((float10)1 - (float10)param_3[1]) * fVar1;
  fVar2 = (float10)fcos(fVar4);
  fVar3 = (float10)fpatan((float10)param_4[1],(float10)*param_4);
  fVar5 = (float10)(1.0 - *param_3) * fVar1;
  fVar3 = fVar5 + fVar5 + (((float10)DAT_015a4bfc - fVar3) - fVar1);
  fVar1 = (float10)fsin(fVar3);
  *param_1 = (float)(fVar1 * fVar2);
  fVar1 = (float10)fcos(fVar3);
  param_1[1] = (float)(fVar1 * fVar2);
  fVar1 = (float10)fsin(fVar4);
  param_1[2] = (float)fVar1;
  return;
}

// FUN_00e0bd70 @ 0x00e0bd70 (SporeApp(V2).c:1593813) [vcall_this]
undefined4 * FUN_00e0bd70(void *this, undefined4 *param_1)
{
  undefined4 *puVar1;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  puVar1 = (undefined4 *)param_1[5];
  *(undefined4 **)((int)this + 0x14) = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    (**(code **)*puVar1)((void *)(puVar1));
  }
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  return this;
}

// FUN_00e0bdc0 @ 0x00e0bdc0 (SporeApp(V2).c:1593836) [vcall_this]
undefined4 * FUN_00e0bdc0(void *this, undefined4 *param_1)
{
  int *piVar1;
  int *piVar2;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = param_1[2];
  *(undefined4 *)((int)this + 0xc) = param_1[3];
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  piVar1 = (int *)param_1[5];
  piVar2 = *(int **)((int)this + 0x14);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)((int)this + 0x14) = piVar1;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  *(undefined4 *)((int)this + 0x18) = param_1[6];
  *(undefined4 *)((int)this + 0x1c) = param_1[7];
  *(undefined4 *)((int)this + 0x20) = param_1[8];
  return this;
}

// FUN_00e0be30 @ 0x00e0be30 (SporeApp(V2).c:1593866)
undefined4 * FUN_00e0be30(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00966e40(this);
  if ((param_1 & 1) != 0) {
    FUN_00951330((int)this);
  }
  return this;
}

// FUN_00e0be50 @ 0x00e0be50 (SporeApp(V2).c:1593878) [ci_lift, frame, vcall_this]
void FUN_00e0be50_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
#define iStack_18 GHIDRA_FVAR(int, 0x18)
  
  if (param_1 == 0) {
    iStack_18 = 0;
  }
  else {
    iStack_18 = param_1 + 4;
  }
  piVar1 = FUN_00806370();
  piVar2 = *(int **)(param_1 + 0x98c);
  if (piVar1 != piVar2) {
    if (piVar1 != (int *)0x0) {
      iStack_18 = 0xe0be84;
      (**(code **)*piVar1)((void *)(piVar1));
    }
    *(int **)(param_1 + 0x98c) = piVar1;
    if (piVar2 != (int *)0x0) {
      iStack_18 = 0xe0be97;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  iStack_18 = 1;
  (**(code **)(**(int **)(param_1 + 0x98c) + 0x7c))((void *)(*(int *)(param_1 + 0x98c)), 0x10);
  (**(code **)(**(int **)(param_1 + 0x98c) + 0x7c))((void *)(*(int *)(param_1 + 0x98c)), 1,0);
  SetWindowImageFromLayout(*(int **)(param_1 + 0x98c),*(void **)(param_1 + 600),0x24a451fc,0xffffffff);
  piVar2 = (int *)(**(code **)(**(int **)(param_1 + 0x98c) + 0xa8))((void *)(*(int *)(param_1 + 0x98c)));
  if (piVar2 != (int *)0x0) {
    uVar4 = 0;
    uVar3 = 0;
    (**(code **)(*piVar2 + 0x18))((void *)(piVar2), &iStack_18,0,0);
    (**(code **)(**(int **)(param_1 + 0x98c) + 0x74))((void *)(*(int *)(param_1 + 0x98c)), uVar3,uVar4);
  }
  (**(code **)(*(int *)(param_1 + 4) + 0xec))((void *)(param_1 + 4), *(undefined4 *)(param_1 + 0x98c));
  return;
}
#undef iStack_18
