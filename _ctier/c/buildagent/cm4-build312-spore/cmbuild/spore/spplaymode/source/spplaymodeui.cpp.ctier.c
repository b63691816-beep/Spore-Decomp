/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00634c80 @ 0x00634c80 (SporeApp(V2).c:296387) [vcall_this]
void FUN_00634c80(int param_1)
{
  int *piVar1;
  uint uVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar4 = (void *)(param_1 + 0x2c);
  piVar1 = cSPUILayout_FindWindowByID(pvVar4,0x4cab570,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)FUN_00572400();
      if (pvVar3 != (void *)0x0) {
        FUN_00625270(pvVar3,-0.015);
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(pvVar4,0x4cab571,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)FUN_00572400();
      if (pvVar3 != (void *)0x0) {
        FUN_00625270(pvVar3,0.015);
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(pvVar4,0x4cab56f,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      pvVar3 = (void *)FUN_00572400();
      if (pvVar3 != (void *)0x0) {
        SP_cCreatureCameraBase_RotateLeftRight(pvVar3,0.04);
      }
    }
  }
  piVar1 = cSPUILayout_FindWindowByID(pvVar4,0x4cab56e,'\x01');
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      pvVar4 = (void *)FUN_00572400();
      if (pvVar4 != (void *)0x0) {
        SP_cCreatureCameraBase_RotateLeftRight(pvVar4,-0.04);
      }
    }
  }
  return;
}

// FUN_00634dc0 @ 0x00634dc0 (SporeApp(V2).c:296445) [vcall_this]
int * FUN_00634dc0(void *this, int param_1)
{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = (int *)cSPUILayout_GetObjects((int)this + 0x14);
  iVar4 = 0;
  iVar5 = piVar1[1] - *piVar1 >> 2;
  if (0 < iVar5) {
    do {
      piVar2 = *(int **)(*piVar1 + iVar4 * 4);
      if ((piVar2 != (int *)0x0) &&
         (piVar2 = (int *)(**(code **)(*piVar2 + 0xc))((void *)(piVar2), 0xeeee8218), piVar2 != (int *)0x0)) {
        iVar3 = (**(code **)(*piVar2 + 0x1c))((void *)(piVar2));
        if (iVar3 == param_1) {
          return piVar2;
        }
        piVar2 = (int *)(**(code **)(*piVar2 + 0xf0))((void *)(piVar2), param_1,1);
        if (piVar2 != (int *)0x0) {
          return piVar2;
        }
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar5);
  }
  return (int *)0x0;
}

// FUN_00634e40 @ 0x00634e40 (SporeApp(V2).c:296479) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00634e40_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634e50 @ 0x00634e50 (SporeApp(V2).c:296488) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00634e50_ghidra(int param_1)
{
                    // WARNING: Could not recover jumptable at 0x00634e5e. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(**(int **)(*(int *)(param_1 + 0xc) + 0x98) + 4))((void *)(*(int *)(*(int *)(param_1 + 0xc) + 0x98)));
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634e60 @ 0x00634e60 (SporeApp(V2).c:296499) [vcall_this]
uint FUN_00634e60(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return uVar2 & 0xffffff01;
  }
  return 0;
}

// FUN_00634e90 @ 0x00634e90 (SporeApp(V2).c:296515) [vcall_this]
void FUN_00634e90(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
                    // WARNING: Could not recover jumptable at 0x00634ebb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00634ec0 @ 0x00634ec0 (SporeApp(V2).c:296533) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00634ec0_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
                    // WARNING: Could not recover jumptable at 0x00634eeb. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634ef0 @ 0x00634ef0 (SporeApp(V2).c:296551) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00634ef0_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634f0d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00634f20 @ 0x00634f20 (SporeApp(V2).c:296568) [vcall_this]
void FUN_00634f20(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634f43. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00634f50 @ 0x00634f50 (SporeApp(V2).c:296585) [ci_lift, vcall_this]
void FUN_00634f50_ghidra(void *this, uint param_1)
{
  int *piVar1;
  
  if (param_1 < 0x445a469) {
    if (param_1 == 0x445a468) {
      piVar1 = FUN_00634dc0(this,0x5ac71da);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634fce. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
        return;
      }
    }
    else if (param_1 == 0x3e831e4) {
      piVar1 = FUN_00634dc0(this,0x5ac71d8);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634faf. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
        return;
      }
    }
    else if (param_1 == 0x44594d8) {
      piVar1 = FUN_00634dc0(this,0x5ac71d9);
      if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00634f90. Too many branches
                    // WARNING: Treating indirect jump as call
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
        return;
      }
    }
  }
  else if (param_1 == 0x445ea18) {
    piVar1 = FUN_00634dc0(this,0x5ac71db);
    if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00635003. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_00635010 @ 0x00635010 (SporeApp(V2).c:296633) [vcall_this]
void FUN_00635010(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *param_2);
  return;
}

// FUN_00635040 @ 0x00635040 (SporeApp(V2).c:296647) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00635040_ghidra(void *this, int param_1, int param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_00635125();
  undefined4 stack0xffffffe0;
  int *piVar1;
  int *piVar2;
  uint *this_00;
  short *psVar3;
  ushort *puVar4;
  int *piVar5;
  undefined4 uVar6;
  short *psVar7;
  char cVar8;
  undefined4 uVar9;
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  local_1c[0] = 0x40a00000;
  local_1c[1] = 0xc1700000;
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_006b5060(local_1c + 2);
  FUN_006b54b0(local_1c + 2,0x7518573e,param_2);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  if (param_4 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)&stack0xffffffe0;
  }
  piVar5 = (int *)0x0;
  if (param_3 == (int *)0x0) {
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this_00 == (uint *)0x0) goto LAB_00635125;
    uVar9 = 0;
    psVar7 = (short *)&DAT_013fe714;
    uVar6 = 0;
    psVar3 = (short *)SP_cString_c_str((int)(local_1c + 1));
    param_3 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar3,param_4,uVar6,psVar7,uVar9);
    if (param_3 == (int *)0x0) goto LAB_00635125;
  }
  else {
    cVar8 = '\x01';
    uVar6 = 0xffffffff;
    puVar4 = (ushort *)SP_cString_c_str((int)(local_1c + 1));
    FUN_00835ed0(param_3,puVar4,uVar6,cVar8);
  }
  piVar5 = param_3;
  (**(code **)*piVar5)((void *)(piVar5));
LAB_00635125: ;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), piVar5);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  SP_cString_cString(local_1c);
  return;
}
#undef local_1c

// FUN_00635160 @ 0x00635160 (SporeApp(V2).c:296708) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
void FUN_00635160_ghidra(void *this, int param_1, int param_2, int *param_3, undefined4 *param_4)
{
  GHIDRA_FRAME(0x20);
  extern uint LAB_0063524a();
  undefined4 stack0xffffffe0;
  int *piVar1;
  int *piVar2;
  uint *this_00;
  short *psVar3;
  ushort *puVar4;
  int *piVar5;
  undefined4 uVar6;
  short *psVar7;
  char cVar8;
  undefined4 uVar9;
#define local_1c GHIDRA_FARR(int, [7], 0x1c)
  
  local_1c[0] = 0x40a00000;
  local_1c[1] = 0xc1700000;
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  if (piVar1 == (int *)0x0) {
    return;
  }
  FUN_006b5060(local_1c + 2);
  FUN_006b54b0(local_1c + 2,0x7518573e,param_2);
  piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
  if (param_4 == (undefined4 *)0x0) {
    param_4 = (undefined4 *)&stack0xffffffe0;
  }
  piVar5 = (int *)0x0;
  if (param_3 == (int *)0x0) {
    piVar2 = (int *)FUN_009512c0();
    this_00 = FUN_009512d0(0x68,4,"UI/Tooltip",piVar2);
    if (this_00 == (uint *)0x0) goto LAB_0063524a;
    uVar9 = 0;
    psVar7 = (short *)&DAT_013fe714;
    uVar6 = 0;
    psVar3 = (short *)SP_cString_c_str((int)(local_1c + 1));
    param_3 = FUN_00835e30(this_00,L"Tooltips",0x3754e6c,psVar3,param_4,uVar6,psVar7,uVar9);
    if (param_3 == (int *)0x0) goto LAB_0063524a;
  }
  else {
    cVar8 = '\x01';
    uVar6 = 0xffffffff;
    puVar4 = (ushort *)SP_cString_c_str((int)(local_1c + 1));
    FUN_00835ed0(param_3,puVar4,uVar6,cVar8);
  }
  piVar5 = param_3;
  (**(code **)*piVar5)((void *)(piVar5));
LAB_0063524a: ;
  piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar1 + 0x104))((void *)(piVar1), piVar5);
  if (piVar5 != (int *)0x0) {
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  SP_cString_cString(local_1c);
  return;
}
#undef local_1c

// FUN_00635290 @ 0x00635290 (SporeApp(V2).c:296767) [vcall_this]
void FUN_00635290(void *this, int param_1, int param_2)
{
  int *piVar1;
  
  if (param_2 != 0) {
    piVar1 = FUN_00634dc0(this,param_1);
    if (piVar1 != (int *)0x0) {
      piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
      piVar1 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
      (**(code **)(*piVar1 + 0x108))((void *)(piVar1), param_2);
    }
  }
  return;
}

// FUN_00635310 @ 0x00635310 (SporeApp(V2).c:296803) [ci_lift, regvars, vcall_this]
void FUN_00635310_ghidra(void *param_1)
{
  int *piVar1;
  undefined4 unaff_retaddr;
  
  piVar1 = FUN_00634dc0(param_1,0x5665f58);
  if ((piVar1 != (int *)0x0) || (piVar1 = *(int **)((int)param_1 + 0x68), piVar1 != (int *)0x0)) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x34))((void *)(piVar1), 4,unaff_retaddr);
    }
  }
  return;
}

// FUN_00635350 @ 0x00635350 (SporeApp(V2).c:296821)
void FUN_00635350(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  FUN_005de690(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1,param_2);
  FUN_005dc610(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x58b74e8,param_1);
  return;
}

// FUN_00635390 @ 0x00635390 (SporeApp(V2).c:296840) [vcall_this]
void FUN_00635390(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  uint uVar2;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x5a73030);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if (((uVar2 & 2) == 0) && (param_1 == '\0')) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
      return;
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  }
  return;
}

// FUN_00635400 @ 0x00635400 (SporeApp(V2).c:296875) [ci_lift, ramvar, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_00635400_ghidra(void *this, undefined4 param_1)
{
  extern void * pvRam000002d8;
  int *piVar1;
  void *pvVar2;
  int iVar3;
  char cVar4;
  char cVar5;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x5b9cdb0);
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3f67620);
  cVar5 = '\x01';
  if ((char)param_1 == '\0') {
    cVar4 = '\x01';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar4,cVar5);
    return (undefined4)FUN_00809c50(piVar1,0);
  }
  cVar4 = '\0';
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar2,cVar4,cVar5);
  FUN_008099a0(piVar1,0,'\0');
  piVar1 = (int *)WindowManager();
  iVar3 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar3 != 0) {
    return (undefined4)FUN_00802a30(*(void **)(iVar3 + 0x2d4),0);
  }
  return (undefined4)FUN_00802a30(pvRam000002d8,0);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_006354c0 @ 0x006354c0 (SporeApp(V2).c:296911) [vcall_this]
void FUN_006354c0(void *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = FUN_00634dc0(param_1,0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), piVar1);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),-1);
  (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar1);
                    // WARNING: Could not recover jumptable at 0x00635515. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}

// FUN_00635520 @ 0x00635520 (SporeApp(V2).c:296933) [vcall_this]
void FUN_00635520(void *param_1)
{
  int *piVar1;
  int *piVar2;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar2 = (int *)(**(code **)(*piVar1 + 0x10))((void *)(piVar1));
  (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), piVar1);
  piVar2 = FUN_00634dc0(param_1,-1);
  (**(code **)(*piVar2 + 0xd8))((void *)(piVar2), piVar1);
                    // WARNING: Could not recover jumptable at 0x00635577. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*piVar1 + 4))((void *)(piVar1));
  return;
}

// FUN_00635580 @ 0x00635580 (SporeApp(V2).c:296955) [vcall_this]
void FUN_00635580(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x4766ff0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    if ((char)param_1 != '\0') {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      return;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  }
  return;
}

// FUN_00635600 @ 0x00635600 (SporeApp(V2).c:296977) [vcall_this]
void FUN_00635600(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3a8ede4);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    if ((char)param_1 != '\0') {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
      FUN_00804f50('\x01');
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      return;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  }
  return;
}

// FUN_00635680 @ 0x00635680 (SporeApp(V2).c:297000) [vcall_this]
void FUN_00635680(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3fc1740);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 0x10,(char)param_1 == '\0');
    if ((char)param_1 != '\0') {
      (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xffffffff);
      (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
      return;
    }
    (**(code **)(*piVar1 + 0x5c))((void *)(piVar1), 0xa0a0a0a0);
    (**(code **)(*piVar1 + 0x90))((void *)(piVar1));
  }
  return;
}

// FUN_00635760 @ 0x00635760 (SporeApp(V2).c:297045) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_00635760_ghidra(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x0063577d. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00635790 @ 0x00635790 (SporeApp(V2).c:297062) [vcall_this]
void FUN_00635790(void *this, int param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x006357b3. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_006357c0 @ 0x006357c0 (SporeApp(V2).c:297079) [vcall_this]
void FUN_006357c0(void *this, int param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if (((uVar2 & 2) == 0) && (param_2 == '\0')) {
      (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
      return;
    }
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,0);
  }
  return;
}

// FUN_00635850 @ 0x00635850 (SporeApp(V2).c:297121) [ci_lift, vcall_this, vcall_unknown_this]
uint FUN_00635850_ghidra(void *this, int param_1)
{
  extern undefined4 _DAT_00000000;
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    return CONCAT31((int3)((uint)uVar2 >> 8),(byte)uVar2 >> 2) & 0xffffff01;
  }
  uVar2 = (**(code **)(_DAT_00000000 + 0x20))();
  return CONCAT31((int3)((uint)uVar2 >> 8),(byte)uVar2 >> 2) & 0xffffff01;
}

// FUN_00635890 @ 0x00635890 (SporeApp(V2).c:297139) [vcall_this]
undefined4 FUN_00635890(void *this, int param_1)
{
  int *piVar1;
  uint uVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  uVar2 = 0;
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      return CONCAT31((int3)(uVar2 >> 8),1);
    }
  }
  return uVar2 & 0xffffff00;
}

// Init_d4c330 @ 0x006358c0 (SporeApp(V2).c:297158) [ci_lift, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint Init_d4c330_ghidra(void *this, uint param_1, int param_2)
{
  uint uVar1;
  int *piVar2;
  int *piVar3;
  
  *(uint *)((int)this + 0xc) = param_1;
  *(int *)((int)this + 0x10) = param_2;
  if ((param_1 != 0) && (param_2 != 0)) {
    uVar1 = cSPUILayout_Init_fb5740((void *)((int)this + 0x14),L"PlayMode",0x40464100,'\0',0x5b598fa);
    if ((char)uVar1 != '\0') {
      *(undefined1 *)((int)this + 0x44) = 1;
      *(DWORD *)((int)this + 0x48) = 0;
      *(undefined4 *)((int)this + 0x4c) = 0;
      *(undefined4 *)((int)this + 0x50) = 0;
      *(undefined4 *)((int)this + 0x54) = 0;
      FUN_00571e80((DWORD *)((int)this + 0x48));
      *(undefined1 *)((int)this + 0x60) = 1;
      piVar2 = cSPUILayout_FindWindowByID((void *)((int)this + 0x14),-1,'\x01');
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 0x104))((void *)(piVar2), this);
        (**(code **)(*piVar2 + 100))((void *)(piVar2), 0,0);
        (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,1);
        piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x4816f20);
        (**(code **)(*piVar3 + 0xd8))((void *)(piVar3), piVar2);
        FUN_006354c0(this);
        FUN_00634b10((int)this);
        piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x4fcc582);
        if (piVar3 != (int *)0x0) {
          cSPUILayout_Init_fb5740((void *)((int)this + 0x2c),L"CameraControls",0x40464100,'\x01',0x5b598fa);
          FUN_008121b0((void *)((int)this + 0x2c),piVar3,'\x01',0x5b598fa);
        }
      }
      FUN_00635160(this,0x3f67720,0x4598e97,(int *)L"*Send Mail*",(undefined4 *)0x0);
      FUN_00635160(this,0x56be960,0x4598e97,(int *)L"*Send Mail*",(undefined4 *)0x0);
      FUN_00635040(this,0x3f43834,0x46287d6,(int *)L"*Animate*",(undefined4 *)0x0);
      FUN_00635040(this,0x44593d0,0x46287d8,(int *)L"*Backdrops*",(undefined4 *)0x0);
      FUN_00635040(this,0x445a418,0x46287da,(int *)L"*Babies*",(undefined4 *)0x0);
      FUN_00635040(this,0x445ea50,0x46287a4,(int *)L"*PictureViewer*",(undefined4 *)0x0);
      FUN_00635040(this,0x3a8ede4,0x46287a5,(int *)L"*ShootPictures*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc1740,0x46287a6,(int *)L"*RecordVideo*",(undefined4 *)0x0);
      FUN_00635040(this,0x4463e78,0x473f903,(int *)L"*ManagePhotos*",(undefined4 *)0x0);
      FUN_00635040(this,0x44782a8,0x46287ed,(int *)L"*Save*",(undefined4 *)0x0);
      FUN_00635040(this,0x44dcbc8,0x4583afb,(int *)L"*Cancel*",(undefined4 *)0x0);
      FUN_00635040(this,0x4615580,0x462932d,(int *)L"*Help*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4334,0x4628719,(int *)L"*Tadah*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc433c,0x4628726,(int *)L"*Hey*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4344,0x4628722,(int *)L"*Cutie*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4350,0x4628729,(int *)L"*Flex*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4358,0x4628724,(int *)L"*Sumo*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc435c,0x4628733,(int *)L"*HeyBaby*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e830f4,0x4628737,(int *)L"*ThePoint*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e830fc,0x4628745,(int *)L"*HippityHop*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e83104,0x4628739,(int *)L"*WalkNPlace*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e8313c,0x4628749,(int *)L"*TheStomp*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e83154,0x462873f,(int *)L"*HotFoot*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e83170,0x462874e,(int *)L"*RaverPunch*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc42e4,0x4628798,(int *)L"*Happy*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4300,0x46287a1,(int *)L"*Angry*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4304,0x462879c,(int *)L"*Sad*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4310,0x46287a2,(int *)L"*Laugh*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc4314,0x46287a0,(int *)L"*Scared*",(undefined4 *)0x0);
      FUN_00635040(this,0x3fc431c,0x46287a3,(int *)L"*Swoon*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99d88,0x46286e7,(int *)L"*Spin*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99d8c,0x46286f8,(int *)L"*Roar*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99d90,0x4628717,(int *)L"*Bite*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99de4,0x4628713,(int *)L"*Call*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99d94,0x46286f2,(int *)L"*Backflip*",(undefined4 *)0x0);
      FUN_00635040(this,0x3e99e98,0x46286f4,(int *)L"*Sit*",(undefined4 *)0x0);
      FUN_00635160(this,0x447c040,0x474e80d,(int *)L"*DeleteImage*",(undefined4 *)0x0);
      FUN_00635160(this,0x447c4e8,0x474e80e,(int *)L"*ArchiveImage*",(undefined4 *)0x0);
      piVar3 = FUN_00634dc0(this,0x477ae30);
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      if ((*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) != 0) &&
         (piVar3 = FUN_00634dc0(this,0x4615580), piVar3 != (int *)0x0)) {
        (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
      }
      return (uint)(piVar2 != (int *)0x0);
    }
    return uVar1;
  }
  return param_1 & 0xffffff00;
}
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00635dc0 @ 0x00635dc0 (SporeApp(V2).c:297247) [vcall_this]
void FUN_00635dc0(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = FUN_00634dc0(this,param_1);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = FUN_00634dc0(this,0x46db858);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  if (param_1 == 0x46db770) {
    iVar2 = 0x46db958;
  }
  else {
    if (param_1 != 0x46db958) {
      if (param_1 != 0x46db980) {
        return;
      }
      piVar1 = FUN_00634dc0(this,0x46db770);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      iVar2 = 0x46db958;
      goto LAB_00635e5e;
    }
    iVar2 = 0x46db770;
  }
  piVar1 = FUN_00634dc0(this,iVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  iVar2 = 0x46db980;
LAB_00635e5e: ;
  piVar1 = FUN_00634dc0(this,iVar2);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00635e80 @ 0x00635e80 (SporeApp(V2).c:297293) [vcall_this]
void FUN_00635e80(void *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(param_1,0x46db858);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = FUN_00634dc0(param_1,0x46db770);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = FUN_00634dc0(param_1,0x46db958);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = FUN_00634dc0(param_1,0x46db980);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00635f00 @ 0x00635f00 (SporeApp(V2).c:297319) [vcall_this]
void FUN_00635f00(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,0x480e060);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e150);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e160);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e170);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e060);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e150);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e160);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x480e170);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}

// FUN_00635ff0 @ 0x00635ff0 (SporeApp(V2).c:297361) [vcall_this]
void FUN_00635ff0(void *this, undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,0x48666b8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667a8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48666b8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667a8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667c8);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  piVar1 = FUN_00634dc0(this,0x48667e0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,param_1);
  }
  return;
}

// FUN_006360e0 @ 0x006360e0 (SporeApp(V2).c:297403) [ramvar, vcall_this]
void FUN_006360e0(void *param_1)
{
  extern void * pvRam000002d8;
  void *this;
  int *piVar1;
  int *piVar2;
  float *pfVar3;
  float *pfVar4;
  int iVar5;
  char cVar6;
  char cVar7;
  
  cVar7 = '\x01';
  cVar6 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar6,cVar7);
  piVar1 = FUN_00634dc0(param_1,0x5650630);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = FUN_00634dc0(param_1,0x5650568);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
  }
  piVar1 = FUN_00634dc0(param_1,0x5baefc8);
  FUN_00806e40(piVar1,0);
  piVar1 = FUN_00634dc0(param_1,0x5652348);
  FUN_00806e40(piVar1,1);
  piVar2 = FUN_00634dc0(param_1,0x5b5bd80);
  FUN_00806e40(piVar2,1);
  if ((piVar1 != (int *)0x0) && (piVar2 != (int *)0x0)) {
    pfVar3 = (float *)(**(code **)(*piVar1 + 0x38))((void *)(piVar1));
    pfVar4 = (float *)(**(code **)(*piVar2 + 0x38))((void *)(piVar2));
    (**(code **)(*piVar2 + 0x70))((void *)(piVar2), *pfVar3 - (pfVar4[2] - *pfVar4),pfVar4[1]);
  }
  if (*(int *)((int)param_1 + 0x68) == 0) {
    piVar2 = FUN_00634dc0(param_1,0x5650568);
    piVar1 = *(int **)((int)param_1 + 0x68);
    if (piVar2 != piVar1) {
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      *(int **)((int)param_1 + 0x68) = piVar2;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))((void *)(piVar1));
      }
    }
    piVar1 = (int *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x10))((void *)(*(int *)((int)param_1 + 0x68)));
    (**(code **)(*piVar1 + 0xdc))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x68));
  }
  FUN_008099a0(*(int **)((int)param_1 + 0x68),0,'\0');
  piVar1 = (int *)WindowManager();
  iVar5 = (**(code **)(*piVar1 + 4))((void *)(piVar1));
  if (iVar5 != 0) {
    FUN_00802a30(*(void **)(iVar5 + 0x2d4),0);
    return;
  }
  FUN_00802a30(pvRam000002d8,0);
  return;
}

// FUN_00636260 @ 0x00636260 (SporeApp(V2).c:297466) [vcall_this]
void FUN_00636260(void *param_1)
{
  void *this;
  int *piVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = '\x01';
  cVar3 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar3,cVar4);
  if (*(int **)((int)param_1 + 0x68) != (int *)0x0) {
    FUN_00809c50(*(int **)((int)param_1 + 0x68),0);
  }
  piVar1 = FUN_00634dc0(param_1,0x5650630);
  if ((piVar1 != (int *)0x0) && (*(int **)((int)param_1 + 0x68) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 0x68) + 0x10))((void *)(*(int *)((int)param_1 + 0x68)));
    (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *(undefined4 *)((int)param_1 + 0x68));
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), *(undefined4 *)((int)param_1 + 0x68));
  }
  piVar1 = *(int **)((int)param_1 + 0x68);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 0x68) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = FUN_00634dc0(param_1,0x5650630);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = FUN_00634dc0(param_1,0x5650568);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00636320 @ 0x00636320 (SporeApp(V2).c:297506) [vcall_this]
void FUN_00636320(void *this, undefined4 param_1)
{
  int *piVar1;
  uint uVar2;
  
  FUN_005dc610(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x445ea50,param_1);
  piVar1 = FUN_00634dc0(this,0x445ea18);
  if (piVar1 != (int *)0x0) {
    uVar2 = (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
    if ((uVar2 & 2) != 0) {
      piVar1 = FUN_00634dc0(this,0x5ac71db);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
      }
      piVar1 = FUN_00634dc0(this,0x445ea50);
      if (piVar1 != (int *)0x0) {
        piVar1 = (int *)(**(code **)(*piVar1 + 0xc))((void *)(piVar1), 0x8ed27e7a);
        (**(code **)(*piVar1 + 0x28))((void *)(piVar1), 4,0);
      }
      piVar1 = FUN_00634dc0(this,0x4463e78);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x447c040);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x447c4e8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb500);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb518);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb7e8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb7f8);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
      piVar1 = FUN_00634dc0(this,0x40eb818);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
      }
    }
  }
  return;
}

// FUN_006364a0 @ 0x006364a0 (SporeApp(V2).c:297565) [vcall_this]
void FUN_006364a0(void *param_1)
{
  void *this;
  int *piVar1;
  int *piVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = '\x01';
  cVar3 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar3,cVar4);
  if (*(int **)((int)param_1 + 100) != (int *)0x0) {
    FUN_00809c50(*(int **)((int)param_1 + 100),0);
  }
  piVar1 = FUN_00634dc0(param_1,0x5b60540);
  if ((piVar1 != (int *)0x0) && (*(int **)((int)param_1 + 100) != (int *)0x0)) {
    piVar2 = (int *)(**(code **)(**(int **)((int)param_1 + 100) + 0x10))((void *)(*(int *)((int)param_1 + 100)));
    (**(code **)(*piVar2 + 0xdc))((void *)(piVar2), *(undefined4 *)((int)param_1 + 100));
    (**(code **)(*piVar1 + 0xd8))((void *)(piVar1), *(undefined4 *)((int)param_1 + 100));
  }
  piVar1 = *(int **)((int)param_1 + 100);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)param_1 + 100) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  piVar1 = FUN_00634dc0(param_1,0x5b5ef50);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  piVar1 = FUN_00634dc0(param_1,0x5b60540);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
  }
  return;
}

// FUN_00636560 @ 0x00636560 (SporeApp(V2).c:297605) [ci_lift, code_label, vcall_this]
uint FUN_00636560_ghidra(void *this, undefined4 param_1, int param_2)
{
  extern uint LAB_00637105();
  extern uint LAB_0063718f();
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  bool bVar5;
  int iVar6;
  
  uVar1 = FUN_00810070((int)this + 0x14);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  *(undefined1 *)((int)this + 0x60) = 0;
  if (*(int *)(param_2 + 8) != 0x287259f6) goto switchD_00636669_caseD_3e830fd;
  uVar3 = *(uint *)(param_2 + 0xc);
  uVar1 = uVar3;
  if ((int)uVar3 < 0x410d341) {
    if (uVar3 != 0x410d340) {
      if ((int)uVar3 < 0x3f434ad) {
        if (uVar3 != 0x3f434ac) {
          if ((int)uVar3 < 0x3e831c5) {
            if (uVar3 != 0x3e831c4) {
              if (0x3e830f4 < (int)uVar3) {
                uVar1 = 0;
                switch(uVar3) {
                case 0x3e830fc: ;
                case 0x3e83104: ;
                case 0x3e8313c: ;
                case 0x3e83154: ;
                case 0x3e83170: ;
                  goto switchD_00636669_caseD_3e830fc;
                default: ;
                  goto switchD_00636669_caseD_3e830fd;
                }
              }
              if (uVar3 == 0x3e830f4) {
switchD_00636669_caseD_3e830fc: ;
                uVar2 = FUN_00435e90();
                FUN_00435ed0(0xa03e74b2,uVar2);
                (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)(param_2 + 0xc));
                piVar4 = (int *)SP_MessageServer();
                uVar1 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x52f180,0x1b,0);
                return uVar1 & 0xffffff00;
              }
              if (0x3e40444 < (int)uVar3) {
                if (uVar3 == 0x3e41e20) {
                  uVar2 = SP_cStateMachine_SetState(*(void **)((int)this + 0x10),2);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                if (uVar3 == 0x3e44efc) {
                  uVar2 = FUN_00435e90();
                  FUN_00435ed0(0xa03e74b2,uVar2);
                  uVar2 = FUN_0062c990(*(void **)((int)this + 0x10),0);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                goto switchD_00636669_caseD_3e830fd;
              }
              if (uVar3 == 0x3e40444) {
                uVar2 = SP_cStateMachine_SetState(*(void **)((int)this + 0x10),0);
                return CONCAT31((int3)((uint)uVar2 >> 8),1);
              }
              if (uVar3 != 0x3a8ede4) {
                if (uVar3 == 0x3e40428) {
                  uVar2 = SP_cStateMachine_SetState(*(void **)((int)this + 0x10),1);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                goto switchD_00636669_caseD_3e830fd;
              }
            }
          }
          else {
            if ((int)uVar3 < 0x3e99e99) {
              if (uVar3 != 0x3e99e98) {
                uVar1 = uVar3 + 0xfc166278;
                switch(uVar3) {
                case 0x3e99d88: ;
                case 0x3e99d8c: ;
                case 0x3e99d90: ;
                case 0x3e99d94: ;
                case 0x3e99de4: ;
                  break;
                default: ;
                  goto switchD_00636669_caseD_3e830fd;
                }
              }
              goto switchD_00636669_caseD_3e830fc;
            }
            if ((int)uVar3 < 0x3f15ef9) {
              if ((uVar3 != 0x3f15ef8) && (uVar3 != 0x3eab260)) {
                bVar5 = uVar3 == 0x3f15ea8;
                goto LAB_006366b2;
              }
            }
            else if (uVar3 != 0x3f42784) {
              bVar5 = uVar3 == 0x3f42804;
              goto LAB_006366b2;
            }
          }
        }
      }
      else {
        if (0x3fc42e4 < (int)uVar3) {
          if ((int)uVar3 < 0x4066679) {
            if (uVar3 == 0x4066678) {
              uVar2 = FUN_0062c7e0(*(void **)((int)this + 0x10),-1,0);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            uVar1 = uVar3 + 0xfc03bd00;
            switch(uVar3) {
            case 0x3fc4300: ;
            case 0x3fc4304: ;
            case 0x3fc4310: ;
            case 0x3fc4314: ;
            case 0x3fc431c: ;
            case 0x3fc4334: ;
            case 0x3fc433c: ;
            case 0x3fc4344: ;
            case 0x3fc4350: ;
            case 0x3fc4358: ;
            case 0x3fc435c: ;
              goto switchD_00636669_caseD_3e830fc;
            default: ;
              goto switchD_00636669_caseD_3e830fd;
            }
          }
          if (uVar3 == 0x40666b8) {
            uVar2 = FUN_0062ba10(*(void **)((int)this + 0x10),-1);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          bVar5 = uVar3 == 0x410cf00;
          goto LAB_006366b2;
        }
        if (uVar3 == 0x3fc42e4) goto switchD_00636669_caseD_3e830fc;
        if ((int)uVar3 < 0x3f6c0e9) {
          if (uVar3 != 0x3f6c0e8) {
            if ((int)uVar3 < 0x3f67aed) {
              if (uVar3 == 0x3f67aec) goto switchD_00637165_caseD_4866b10;
              if (uVar3 == 0x3f43834) {
                uVar2 = FUN_00435e90();
                FUN_00435ed0(0x957c48e7,uVar2);
                piVar4 = FUN_00634dc0(this,0x3e831e4);
                if (piVar4 != (int *)0x0) {
                  uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,(uVar1 & 2) == 0);
                }
                piVar4 = FUN_00634dc0(this,0x44594d8);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
                }
                piVar4 = FUN_00634dc0(this,0x445a468);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
                }
                piVar4 = FUN_00634dc0(this,0x5ac71d9);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                piVar4 = FUN_00634dc0(this,0x5ac71da);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                uVar2 = FUN_00635890(this,0x3e831e4);
                if ((char)uVar2 == '\0') {
                  piVar4 = FUN_00634dc0(this,0x5ac71d8);
                  if (piVar4 != (int *)0x0) {
                    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                  }
                  FUN_00635e80(this);
                  FUN_00635390(this,'\0');
                  FUN_00635f00(this,0);
                  iVar6 = 0x44593d0;
                }
                else {
                  piVar4 = FUN_00634dc0(this,0x5ac71d8);
                  if (piVar4 != (int *)0x0) {
                    (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
                  }
                  FUN_00635dc0(this,0x46db770);
                  FUN_00635390(this,'\x01');
                  (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x358)), 0);
                  FUN_00635f00(this,1);
                  FUN_00635ff0(this,0);
                  FUN_006288f0(*(int *)((int)this + 0x10));
                  piVar4 = (int *)SP_MessageServer();
                  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x52f180,0x1a,0);
                  iVar6 = 0x44593d0;
                }
                goto LAB_00636b49;
              }
              bVar5 = uVar3 == 0x3f67720;
            }
            else {
              bVar5 = uVar3 == 0x3f692bc;
            }
            goto LAB_006366b2;
          }
        }
        else if ((uVar3 != 0x3f6c188) && (uVar3 != 0x3f6c1b4)) {
          uVar3 = uVar3 + 0xfc03e8c0;
          bVar5 = uVar3 == 0;
          goto LAB_006366b2;
        }
      }
    }
  }
  else if ((int)uVar3 < 0x44dcbc9) {
    if (uVar3 == 0x44dcbc8) {
      piVar4 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3f67620);
      uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
      if (((uVar1 & 1) == 0) &&
         (uVar1 = FUN_0063eb90((void *)(*(int *)((int)this + 0x10) + 0x1e8),'\x01'),
         (char)uVar1 == '\0')) {
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        uVar1 = FUN_005df8d0(*(void **)(*(int *)((int)this + 0xc) + 0x78));
      }
      return CONCAT31((int3)(uVar1 >> 8),1);
    }
    if ((int)uVar3 < 0x445b319) {
      if (uVar3 != 0x445b318) {
        if (0x41a3bb8 < (int)uVar3) {
          if ((int)uVar3 < 0x44593d1) {
            if (uVar3 == 0x44593d0) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0x957c48e7,uVar2);
              piVar4 = FUN_00634dc0(this,0x44594d8);
              if (piVar4 != (int *)0x0) {
                uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,(uVar1 & 2) == 0);
              }
              piVar4 = FUN_00634dc0(this,0x3e831e4);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              FUN_00635f00(this,0);
              piVar4 = FUN_00634dc0(this,0x445a468);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              piVar4 = FUN_00634dc0(this,0x5ac71d8);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
              }
              piVar4 = FUN_00634dc0(this,0x5ac71da);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
              }
              uVar2 = FUN_00635890(this,0x44594d8);
              if ((char)uVar2 == '\0') {
                piVar4 = FUN_00634dc0(this,0x5ac71d9);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                FUN_00635e80(this);
                FUN_00635390(this,'\0');
              }
              else {
                piVar4 = FUN_00634dc0(this,0x5ac71d9);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
                }
                FUN_00635dc0(this,0x46db958);
                FUN_00635390(this,'\x01');
                (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x358)), 0);
              }
              iVar6 = 0x3f43834;
LAB_00636b49: ;
              FUN_00634ec0(this,iVar6);
              uVar2 = FUN_00634ec0(this,0x445a418);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            if (uVar3 == 0x41a3bd0) goto switchD_00637165_caseD_4866b10;
            uVar3 = uVar3 + 0xfbe5c418;
            bVar5 = uVar3 == 0;
          }
          else {
            if (uVar3 == 0x445a418) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0x957c48e7,uVar2);
              piVar4 = FUN_00634dc0(this,0x445a468);
              if (piVar4 != (int *)0x0) {
                uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,(uVar1 & 2) == 0);
              }
              piVar4 = FUN_00634dc0(this,0x44594d8);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              piVar4 = FUN_00634dc0(this,0x3e831e4);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              piVar4 = FUN_00634dc0(this,0x5ac71d9);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
              }
              piVar4 = FUN_00634dc0(this,0x5ac71d8);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
              }
              FUN_00635f00(this,0);
              uVar2 = FUN_00635890(this,0x445a468);
              if ((char)uVar2 == '\0') {
                piVar4 = FUN_00634dc0(this,0x5ac71da);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                FUN_00635e80(this);
                FUN_00635390(this,'\0');
              }
              else {
                piVar4 = FUN_00634dc0(this,0x5ac71da);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
                }
                piVar4 = FUN_00634dc0(this,0x46db980);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,1);
                }
                piVar4 = FUN_00634dc0(this,0x46db858);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                piVar4 = FUN_00634dc0(this,0x46db770);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                piVar4 = FUN_00634dc0(this,0x46db958);
                if (piVar4 != (int *)0x0) {
                  (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 1,0);
                }
                FUN_00635390(this,'\x01');
                (**(code **)(**(int **)(*(int *)((int)this + 0xc) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)this + 0xc) + 0x358)), 0);
              }
              FUN_00634ec0(this,0x3f43834);
              uVar2 = FUN_00634ec0(this,0x44593d0);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            bVar5 = uVar3 == 0x445b018;
          }
          goto LAB_006366b2;
        }
        if (uVar3 != 0x41a3bb8) {
          if ((int)uVar3 < 0x410d371) {
            if ((uVar3 != 0x410d370) && (uVar3 != 0x410d358)) {
              uVar3 = uVar3 + 0xfbef2c98;
              bVar5 = uVar3 == 0;
              goto LAB_006366b2;
            }
          }
          else if (uVar3 != 0x41a30c0) {
            bVar5 = uVar3 == 0x41a3ba8;
            goto LAB_006366b2;
          }
        }
      }
    }
    else if ((int)uVar3 < 0x4463e79) {
      if (uVar3 != 0x4463e78) {
        if (0x445d380 < (int)uVar3) {
          if (uVar3 == 0x445d3c0) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            uVar2 = FUN_0062c990(*(void **)((int)this + 0x10),2);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (uVar3 == 0x445ea50) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0x957c48e7,uVar2);
            piVar4 = FUN_00634dc0(this,0x445ea18);
            if (piVar4 != (int *)0x0) {
              uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
              (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,(uVar1 & 2) == 0);
            }
            FUN_0063ece0((void *)(*(int *)((int)this + 0x10) + 0x1e8),0);
            uVar2 = FUN_00635890(this,0x445ea18);
            if ((char)uVar2 != '\0') {
              piVar4 = FUN_00634dc0(this,0x5ac71db);
              if (piVar4 != (int *)0x0) {
                (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,0);
              }
              FUN_00634ec0(this,0x445ea50);
              iVar6 = GetCount(*(int *)((int)this + 0x10) + 0x238);
              if (iVar6 != 0) {
                FUN_00635760(this,0x4463e78);
              }
              FUN_00635790(this,0x447c040);
              FUN_00635790(this,0x447c4e8);
              FUN_00635760(this,0x40eb500);
              FUN_00635760(this,0x40eb518);
              FUN_00635760(this,0x40eb7e8);
              FUN_00635760(this,0x40eb7f8);
              FUN_00635760(this,0x40eb818);
              piVar4 = (int *)SP_MessageServer();
              uVar2 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x52f180,0x1f,0);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            piVar4 = FUN_00634dc0(this,0x5ac71db);
            if (piVar4 != (int *)0x0) {
              (**(code **)(*piVar4 + 0x7c))((void *)(piVar4), 2,1);
            }
            FUN_00634ec0(this,0x445ea50);
            FUN_00635760(this,0x4463e78);
            FUN_00635790(this,0x447c040);
            FUN_00635790(this,0x447c4e8);
            FUN_00635760(this,0x40eb500);
            FUN_00635760(this,0x40eb518);
            FUN_00635760(this,0x40eb7e8);
            FUN_00635760(this,0x40eb7f8);
            uVar2 = FUN_00635760(this,0x40eb818);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          goto switchD_00636669_caseD_3e830fd;
        }
        if (uVar3 == 0x445d380) {
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xa03e74b2,uVar2);
          uVar2 = FUN_0062c990(*(void **)((int)this + 0x10),1);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (uVar3 != 0x445b340) {
          uVar3 = uVar3 + 0xfbba4c78;
          bVar5 = uVar3 == 0;
          goto LAB_006366b2;
        }
      }
    }
    else if ((int)uVar3 < 0x447b981) {
      if (uVar3 != 0x447b980) {
        if (uVar3 == 0x44782a8) {
          piVar4 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),0x3f67620);
          uVar1 = (**(code **)(*piVar4 + 0x28))((void *)(piVar4));
          if (((uVar1 & 1) == 0) &&
             (uVar1 = FUN_0063eb90((void *)(*(int *)((int)this + 0x10) + 0x1e8),'\0'),
             (char)uVar1 == '\0')) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xf515d2c3,uVar2);
            uVar1 = FUN_005dfb40(*(void **)(*(int *)((int)this + 0xc) + 0x78));
          }
          return CONCAT31((int3)(uVar1 >> 8),1);
        }
        bVar5 = uVar3 == 0x447b968;
LAB_006366b2: ;
        uVar1 = uVar3;
        if (!bVar5) {
switchD_00636669_caseD_3e830fd: ;
          return uVar1 & 0xffffff00;
        }
      }
    }
    else if (uVar3 != 0x447c040) {
      bVar5 = uVar3 == 0x447c4e8;
      goto LAB_006366b2;
    }
  }
  else if ((int)uVar3 < 0x4869261) {
    if (uVar3 == 0x4869260) {
LAB_00637105: ;
      uVar2 = FUN_006288d0(*(void **)((int)this + 0x10),'\0');
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if ((int)uVar3 < 0x4864e89) {
      if (uVar3 == 0x4864e88) {
LAB_0063718f: ;
        uVar2 = FUN_006288d0(*(void **)((int)this + 0x10),'\x01');
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if ((int)uVar3 < 0x47ed5b9) {
        if (uVar3 != 0x47ed5b8) {
          if (uVar3 != 0x44eec00) {
            if (uVar3 == 0x4615580) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0x9f4d9496,uVar2);
              uVar2 = FUN_00572260(*(int *)((int)this + 0xc));
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            goto switchD_00636669_caseD_3e830fd;
          }
          goto LAB_00637209;
        }
      }
      else if (uVar3 != 0x47ed640) {
        if (uVar3 == 0x4864e80) goto LAB_00637105;
        goto switchD_00636669_caseD_3e830fd;
      }
    }
    else {
      if (0x4866a9d < (int)uVar3) {
        uVar1 = uVar3 + 0xfb7994f0;
        switch(uVar3) {
        case 0x4866b10: ;
        case 0x4866b11: ;
        case 0x4866b12: ;
        case 0x4866b13: ;
        case 0x4866b14: ;
        case 0x4866b15: ;
        case 0x4866b68: ;
        case 0x4866b69: ;
        case 0x4866b6a: ;
        case 0x4866b6b: ;
        case 0x4866b6c: ;
        case 0x4866b6d: ;
          goto switchD_00637165_caseD_4866b10;
        default: ;
          goto switchD_00636669_caseD_3e830fd;
        }
      }
      if (((int)uVar3 < 0x4866a98) && (uVar3 != 0x48669a8)) {
        if ((int)uVar3 < 0x48669c8) goto switchD_00636669_caseD_3e830fd;
        if (0x48669cc < (int)uVar3) {
          return uVar3 & 0xffffff00;
        }
      }
    }
  }
  else if ((int)uVar3 < 0x5adbea9) {
    if (uVar3 != 0x5adbea8) {
      if ((int)uVar3 < 0x5665f59) {
        if (uVar3 != 0x5665f58) {
          if (uVar3 == 0x4869298) goto LAB_0063718f;
          bVar5 = uVar3 == 0x5652348;
          goto LAB_006366b2;
        }
      }
      else if (uVar3 != 0x56be960) {
        bVar5 = uVar3 == 0x58b74e8;
        goto LAB_006366b2;
      }
    }
  }
  else if ((int)uVar3 < 0x5b5ef54) {
    if (((int)uVar3 < 0x5b5ef51) && (uVar3 != 0x5b02188)) {
      bVar5 = uVar3 == 0x5b5bd80;
      goto LAB_006366b2;
    }
  }
  else if ((uVar3 != 0x5baefc8) && (uVar1 = uVar3 + 0xf8fcbf90, 1 < uVar1))
  goto switchD_00636669_caseD_3e830fd;
switchD_00637165_caseD_4866b10: ;
  piVar4 = (int *)EA_Audio_GetSystemAT();
  if (piVar4 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
  }
  FUN_00435ed0(0xa03e74b2,uVar2);
LAB_00637209: ;
  uVar2 = (**(code **)(**(int **)((int)this + 0x10) + 0x24))((void *)(*(int *)((int)this + 0x10)), *(undefined4 *)(param_2 + 0xc));
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_006373e0 @ 0x006373e0 (SporeApp(V2).c:298167) [ci_lift, vcall_this, vcall_unknown_this]
undefined4 FUN_006373e0_ghidra(void *param_1)
{
  int iVar1;
  int *piVar2;
  void *this;
  undefined4 uVar3;
  char cVar4;
  char cVar5;
  
  if ((*(int *)((int)param_1 + 0xc) != 0) &&
     (iVar1 = *(int *)(*(int *)((int)param_1 + 0xc) + 0x358), iVar1 != 0)) {
    FUN_005bfb70(iVar1);
  }
  FUN_00811ad0((void *)((int)param_1 + 0x2c),'\x01');
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x4816f20);
  iVar1 = *piVar2;
  piVar2 = cSPUILayout_FindWindowByID((void *)((int)param_1 + 0x14),-1,'\x01');
  (**(code **)(iVar1 + 0xdc))(piVar2);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x5b9cdb0);
  (**(code **)(*piVar2 + 0x7c))((void *)(piVar2), 1,0);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67620);
  cVar5 = '\x01';
  cVar4 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar4,cVar5);
  FUN_00809c50(piVar2,0);
  FUN_00635520(param_1);
  FUN_006364a0(param_1);
  FUN_00636260(param_1);
  uVar3 = FUN_00811ad0((void *)((int)param_1 + 0x14),'\x01');
  *(undefined1 *)((int)param_1 + 0x44) = 0;
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_006374b0 @ 0x006374b0 (SporeApp(V2).c:298204) [ci_lift, frame, regvars, vcall_this]
void FUN_006374b0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  puVar1 = FUN_0093c6d0(&local_10,param_1);
  piVar2 = FUN_00634dc0(this,0x5650498);
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), *puVar1);
  if ((2 < (int)(iStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_10
#undef iStack_c

// FUN_00637510 @ 0x00637510 (SporeApp(V2).c:298224) [ci_lift, frame, regvars, vcall_this]
void FUN_00637510_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 *puVar1;
  int *piVar2;
  int unaff_ESI;
#define local_10 GHIDRA_FVAR(undefined4, 0x10)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  puVar1 = FUN_0093c6d0(&local_10,param_1);
  piVar2 = FUN_00634dc0(this,0x5650500);
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2), *puVar1);
  if ((2 < (int)(iStack_c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
    FUN_00f47380(unaff_ESI);
  }
  return;
}
#undef local_10
#undef iStack_c

// FUN_006377d0 @ 0x006377d0 (SporeApp(V2).c:298368) [ci_lift, vcall_this]
void FUN_006377d0_ghidra(void *this, int param_1, undefined4 *param_2)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_005dc310(*(void **)(*(int *)((int)this + 0xc) + 0x78),param_1);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00472fe0(param_2,&DAT_013ef064);
  return;
}

// FUN_00637800 @ 0x00637800 (SporeApp(V2).c:298381) [ci_lift, vcall_this]
void FUN_00637800_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,0x5650498);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00472fe0(param_1,&DAT_013ef064);
  return;
}

// FUN_00637830 @ 0x00637830 (SporeApp(V2).c:298394) [ci_lift, vcall_this]
void FUN_00637830_ghidra(void *this, undefined4 *param_1)
{
  int *piVar1;
  
  piVar1 = FUN_00634dc0(this,0x5650500);
  (**(code **)(*piVar1 + 0x3c))((void *)(piVar1));
  FUN_00472fe0(param_1,&DAT_013ef064);
  return;
}

// FUN_00637860 @ 0x00637860 (SporeApp(V2).c:298409) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this, vcall_unknown_this]
undefined4 FUN_00637860_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x48);
  undefined4 stack0xffffffac;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  short *psVar6;
  int unaff_EBX;
  char cVar7;
  char cVar8;
#define local_48 GHIDRA_FVAR(undefined *, 0x48)
#define local_44 GHIDRA_FVAR(undefined *, 0x44)
#define local_40 GHIDRA_FVAR(undefined2 *, 0x40)
#define iStack_3c GHIDRA_FVAR(int, 0x3c)
#define iStack_38 GHIDRA_FVAR(int, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define iStack_30 GHIDRA_FVAR(int, 0x30)
#define auStack_2c GHIDRA_FARR(undefined4, [4], 0x2c)
#define iStack_1c GHIDRA_FVAR(int, 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  cVar8 = '\x01';
  cVar7 = '\0';
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar2,cVar7,cVar8);
  iVar1 = *(int *)((int)param_1 + 0x10);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3ffb8cc);
  if (piVar3 != (int *)0x0) {
    FUN_00630060((void *)(iVar1 + 0x238),0,'\0');
    FUN_008068d0(piVar3,0,0xffffffff);
  }
  piVar3 = (int *)FUN_00607a60();
  local_48 = &_Src_01667bac;
  local_44 = &_Src_01667bac;
  local_40 = &DAT_01667bae;
  puVar4 = (undefined4 *)(**(code **)(*piVar3 + 0x30))((void *)(piVar3));
  FUN_006b8f00((LPCWSTR)*puVar4,(int *)&local_48);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x4581d50);
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), local_48);
  FUN_006b5060(auStack_2c);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x45adfc8);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x5b5b8c4);
    iVar1 = *piVar3;
    uVar5 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar5);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x45ae078);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad62f);
    iVar1 = *piVar3;
    uVar5 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar5);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x45ae090);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad634);
    iVar1 = *piVar3;
    uVar5 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar5);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x45ae0c0);
  if (piVar3 != (int *)0x0) {
    FUN_006b54b0(auStack_2c,0x7518573e,0x45ad63a);
    iVar1 = *piVar3;
    uVar5 = SP_cString_c_str((int)auStack_2c);
    (**(code **)(iVar1 + 0x80))(uVar5);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x447c4e8);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x447c040);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x447b968);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x447b980);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f6c990);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67720);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67720);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x56be960);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x56be960);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,1);
  }
  FUN_006b5060(auStack_18);
  FUN_006b54b0(auStack_18,0x7518573e,0x56bcdca);
  psVar6 = (short *)SP_cString_c_str((int)auStack_18);
  iStack_3c = 0;
  iStack_38 = 0;
  uStack_34 = 0;
  FUN_00579a90(&iStack_3c,psVar6);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x4581d90);
  iVar1 = iStack_3c;
  (**(code **)(*piVar3 + 0x80))((void *)(piVar3), iStack_3c);
  if ((2 < (int)(iStack_38 - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3ffb8cc);
  if (piVar3 != (int *)0x0) {
    FUN_00807840(0x2f7d0004,0x40607300,-8.466501e-07,(int *)&stack0xffffffac,'\0',-ghidra_nanf,-ghidra_nanf);
    FUN_008068d0(piVar3,0,0);
  }
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x3f67620);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
    FUN_00635400(param_1,1);
    FUN_008099a0(piVar3,0,'\0');
    cVar8 = '\x01';
    cVar7 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar7,cVar8);
  }
  SP_cString_cString(&iStack_1c);
  SP_cString_cString(&iStack_30);
  if ((2 < (int)((int)local_48 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_48
#undef local_44
#undef local_40
#undef iStack_3c
#undef iStack_38
#undef uStack_34
#undef iStack_30
#undef auStack_2c
#undef iStack_1c
#undef auStack_18

// FUN_00637c90 @ 0x00637c90 (SporeApp(V2).c:298553) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
char FUN_00637c90_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  extern uint LAB_00637d31();
  extern uint LAB_00637e6d();
  undefined4 stack0xffffff84;
  char cVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  undefined **ppuVar7;
  undefined *puVar8;
#define local_60 GHIDRA_FVAR(undefined *, 0x60)
#define local_5c GHIDRA_FVAR(undefined *, 0x5c)
#define local_58 GHIDRA_FVAR(undefined *, 0x58)
#define aiStack_50 GHIDRA_FARR(int, [2], 0x50)
#define iStack_48 GHIDRA_FVAR(int, 0x48)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_60 = &_Src_01667bac;
  local_5c = &_Src_01667bac;
  local_38 = &DAT_01667bad;
  local_28 = &DAT_01667bad;
  local_18 = &DAT_01667bad;
  local_8 = &DAT_01667bad;
  local_58 = &DAT_01667bad;
  cVar5 = '\0';
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x4581d50);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  ppuVar7 = &local_60;
  puVar8 = &DAT_013ef064;
  iVar6 = 0x637d09;
  FUN_00472fe0(ppuVar7,&DAT_013ef064);
  if (local_5c == local_60) {
LAB_00637d31: ;
    piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x5b9cdb0);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x3f67620);
    cVar1 = '\x01';
    cVar5 = '\x01';
    pvVar3 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar3,cVar5,cVar1);
    FUN_00809c50(piVar2,0);
    FUN_0063eb30((void *)(*(int *)(param_1 + 0x10) + 0x1e8),0x4585f1f);
    cVar5 = '\x01';
  }
  else {
    FUN_0057cb10(&stack0xffffff84,&local_60);
    cVar1 = FUN_006375e0(iVar6,(int)ppuVar7,(int)puVar8);
    if (cVar1 == '\0') goto LAB_00637d31;
  }
  FUN_00472fe0(&local_40,&_Format_013f5b98);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x4581d78);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  ppuVar7 = &local_60;
  puVar8 = &DAT_013ef064;
  iVar6 = 0x637dd7;
  FUN_00472fe0(ppuVar7,&DAT_013ef064);
  if (cVar5 == '\0') {
    if (local_5c != local_60) {
      FUN_0057cb10(&stack0xffffff84,&local_60);
      cVar1 = FUN_006375e0(iVar6,(int)ppuVar7,(int)puVar8);
      if (cVar1 != '\0') goto LAB_00637e6d;
    }
    piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x5b9cdb0);
    (**(code **)(*piVar2 + 0x7c))((void *)(piVar2));
    piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x3f67620);
    cVar1 = '\x01';
    cVar5 = '\x01';
    pvVar3 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar3,cVar5,cVar1);
    FUN_00809c50(piVar2,0);
    FUN_0063eb30((void *)(*(int *)(param_1 + 0x10) + 0x1e8),0x4585f49);
    cVar5 = '\x01';
  }
LAB_00637e6d: ;
  FUN_00472fe0(&local_30,&_Format_013f5b98);
  piVar2 = (int *)FUN_005dc310(*(void **)(*(int *)(param_1 + 0xc) + 0x78),0x4581d90);
  (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
  FUN_00472fe0(&local_60,&DAT_013ef064);
  FUN_00472fe0(&local_20,&_Format_013f5b98);
  piVar2 = (int *)FUN_0067de40();
  puVar4 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  EA_ConvertToString8(aiStack_50,(LPCWSTR)*puVar4,0xffffffff);
  FUN_00472fe0(&local_10,&_Format_013f5b98);
  if ((1 < iStack_48 - aiStack_50[0]) && (aiStack_50[0] != 0)) {
    FUN_00f47380(aiStack_50[0]);
  }
  if (cVar5 == '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  if ((1 < (int)local_58 - (int)local_60) && (local_60 != (undefined *)0x0)) {
    FUN_00f47380((int)local_60);
  }
  cFourStrings_dtor_cFourStrings((int *)&local_40);
  return cVar5;
}
#undef local_60
#undef local_5c
#undef local_58
#undef aiStack_50
#undef iStack_48
#undef local_40
#undef local_3c
#undef local_38
#undef local_30
#undef local_2c
#undef local_28
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_c
#undef local_8

// FUN_00638430 @ 0x00638430 (SporeApp(V2).c:298839) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00638430_ghidra(void *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffd0;
  float fVar1;
  float fVar2;
  int *piVar3;
  void *this;
  undefined4 uVar4;
  int *piVar5;
  float *pfVar6;
  float *pfVar7;
  int iVar8;
  float unaff_EBX;
  char cVar9;
  char cVar10;
  float fVar11;
#define fStack_28 GHIDRA_FVAR(float, 0x28)
#define iStack_20 GHIDRA_FVAR(int, 0x20)
#define auStack_1c GHIDRA_FARR(undefined1, [4], 0x1c)
#define auStack_18 GHIDRA_FARR(undefined4, [6], 0x18)
  
  (**(code **)(**(int **)(*(int *)((int)param_1 + 0xc) + 0x358) + 0x1c))((void *)(*(int *)(*(int *)((int)param_1 + 0xc) + 0x358)), 0);
  piVar3 = (int *)FUN_005dc310(*(void **)(*(int *)((int)param_1 + 0xc) + 0x78),0x5a73030);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x28))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2,0);
  }
  cVar10 = '\x01';
  cVar9 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar9,cVar10);
  FUN_006b5060(auStack_18);
  FUN_006b54b0(auStack_18,0x7518573e,0x54c1e63);
  piVar3 = FUN_00634dc0(param_1,0x5b5f5c8);
  iVar8 = *piVar3;
  uVar4 = SP_cString_c_str((int)auStack_18);
  (**(code **)(iVar8 + 0x80))(uVar4);
  FUN_006b54b0(auStack_1c,0x7518573e,0x5b5fd1e);
  piVar3 = FUN_00634dc0(param_1,0x5b5f608);
  iVar8 = *piVar3;
  uVar4 = SP_cString_c_str((int)auStack_1c);
  (**(code **)(iVar8 + 0x80))(uVar4);
  piVar3 = FUN_00634dc0(param_1,0x5b5ef50);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  piVar3 = FUN_00634dc0(param_1,0x5b60540);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 1,1);
  }
  fVar11 = 0.0;
  piVar3 = FUN_00634dc0(param_1,0x5b5ef51);
  if (piVar3 != (int *)0x0) {
    FUN_00806e40(piVar3,1);
    piVar5 = FUN_00634dc0(param_1,0x5b5ef52);
    if (piVar5 != (int *)0x0) {
      FUN_00806e40(piVar5,0);
      pfVar6 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
      fVar1 = pfVar6[2];
      fVar2 = *pfVar6;
      pfVar7 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
      (**(code **)(*piVar5 + 0x70))((void *)(piVar5), *pfVar7 - (fVar1 - fVar2),pfVar6[1]);
      piVar3 = FUN_00634dc0(param_1,0x5b5ef53);
      if (piVar3 != (int *)0x0) {
        FUN_00806e40(piVar3,0);
        pfVar6 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
        pfVar7 = (float *)(**(code **)(*piVar5 + 0x38))((void *)(piVar5));
        FUN_00634b60(&stack0xffffffd0,pfVar7,pfVar6);
        fVar11 = fStack_28 - unaff_EBX;
      }
    }
  }
  FUN_00637f80(ghidra_p2f((void *)(param_1)));
  piVar3 = FUN_00634dc0(param_1,0x5b5ef50);
  if ((piVar3 != (int *)0x0) && (0.0 < fVar11)) {
    pfVar6 = (float *)(**(code **)(*piVar3 + 0x38))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x74))((void *)(piVar3), (pfVar6[2] - *pfVar6) + fVar11,pfVar6[3] - pfVar6[1]);
  }
  if (*(int *)((int)param_1 + 100) == 0) {
    piVar5 = FUN_00634dc0(param_1,0x5b5ef50);
    piVar3 = *(int **)((int)param_1 + 100);
    if (piVar5 != piVar3) {
      if (piVar5 != (int *)0x0) {
        (**(code **)*piVar5)((void *)(piVar5));
      }
      *(int **)((int)param_1 + 100) = piVar5;
      if (piVar3 != (int *)0x0) {
        (**(code **)(*piVar3 + 4))((void *)(piVar3));
      }
    }
    piVar3 = (int *)(**(code **)(**(int **)((int)param_1 + 100) + 0x10))((void *)(*(int *)((int)param_1 + 100)));
    (**(code **)(*piVar3 + 0xdc))((void *)(piVar3), *(undefined4 *)((int)param_1 + 100));
  }
  FUN_008099a0(*(int **)((int)param_1 + 100),0,'\0');
  piVar3 = (int *)WindowManager();
  iVar8 = (**(code **)(*piVar3 + 4))((void *)(piVar3));
  if (iVar8 == 0) {
    iVar8 = 0;
  }
  else {
    iVar8 = iVar8 + -4;
  }
  FUN_00802a30(*(void **)(iVar8 + 0x2d8),0);
  SP_cString_cString(&iStack_20);
  return;
}
#undef fStack_28
#undef iStack_20
#undef auStack_1c
#undef auStack_18
