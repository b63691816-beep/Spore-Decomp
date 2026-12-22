/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_004da3a0 @ 0x004da3a0 (SporeApp(V2).c:102871) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_004da3a0_ghidra(undefined4 param_1)
{
  int *piVar1;
  
  piVar1 = (int *)FUN_0067dcd0();
  (**(code **)(*piVar1 + 0xc))((void *)(piVar1), param_1,0,0,0,0,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0064ab20 @ 0x0064ab20 (SporeApp(V2).c:311241) [ci_lift, code_label, ret_tailcall, unknown_ret]
undefined4 FUN_0064ab20_ghidra(void *param_1)
{
  extern uint LAB_0064ab7c();
  int iVar1;
  char local_4;
  
  if (*(char *)((int)param_1 + 0x1c) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)param_1 + 0x25) == '\0') {
    return GHIDRA_UNKNOWN_RET;
  }
  if ((*(char *)((int)param_1 + 0x29) == '\0') &&
     (iVar1 = FUN_00401040(), *(char *)(iVar1 + 0x1c) != '\0')) {
    return GHIDRA_UNKNOWN_RET;
  }
  if ((*(int *)((int)param_1 + 0xbc) != 0) &&
     (((*(char *)((int)param_1 + 0x234) != '\0' || (*(char *)((int)param_1 + 0x1c8) != '\0')) &&
      (*(int *)((int)param_1 + 0xbc) != 0)))) {
    return GHIDRA_UNKNOWN_RET;
  }
  if (*(char *)((int)param_1 + 0x29) != '\0') {
    iVar1 = FUN_00401030();
    local_4 = '\x01';
    if (*(char *)(iVar1 + 0x1c) != '\0') goto LAB_0064ab7c;
  }
  local_4 = '\0';
LAB_0064ab7c: ;
  FUN_0064a400(param_1,0,'\x01',local_4);
  return (undefined4)FUN_00804f50('\x01');
  return GHIDRA_UNKNOWN_RET;
}

// WindowManager @ 0x0067caa0 (SporeApp(V2).c:347703)
undefined4 WindowManager(void)
{
  return DAT_015fcc4c;
}

// FUN_0067cb00 @ 0x0067cb00 (SporeApp(V2).c:347751)
undefined4 FUN_0067cb00(void)
{
  return DAT_015fcc64;
}

// FUN_0067cb10 @ 0x0067cb10 (SporeApp(V2).c:347759)
undefined4 FUN_0067cb10(void)
{
  return DAT_015fcc68;
}

// FUN_0067cb20 @ 0x0067cb20 (SporeApp(V2).c:347767)
undefined4 FUN_0067cb20(void)
{
  return DAT_015fcc6c;
}

// FUN_0067cb30 @ 0x0067cb30 (SporeApp(V2).c:347775)
undefined4 FUN_0067cb30(void)
{
  return DAT_015fcc70;
}

// FUN_0067cb40 @ 0x0067cb40 (SporeApp(V2).c:347783)
undefined4 FUN_0067cb40(void)
{
  return DAT_015fcc74;
}

// SP_MessageServer @ 0x0067dcc0 (SporeApp(V2).c:348558)
undefined4 SP_MessageServer(void)
{
  return DAT_015fd890;
}

// FUN_0067dce0 @ 0x0067dce0 (SporeApp(V2).c:348574)
undefined4 FUN_0067dce0(void)
{
  return DAT_015fd898;
}

// FUN_0067dcf0 @ 0x0067dcf0 (SporeApp(V2).c:348582)
undefined4 FUN_0067dcf0(void)
{
  return DAT_015fd89c;
}

// FUN_0067dd00 @ 0x0067dd00 (SporeApp(V2).c:348590)
undefined4 FUN_0067dd00(void)
{
  return DAT_015fd8ac;
}

// FUN_0067dd10 @ 0x0067dd10 (SporeApp(V2).c:348598)
undefined4 FUN_0067dd10(void)
{
  return DAT_015fd8b0;
}

// FUN_0067dd30 @ 0x0067dd30 (SporeApp(V2).c:348614)
undefined4 FUN_0067dd30(void)
{
  return DAT_015fd8b8;
}

// FUN_0067dd40 @ 0x0067dd40 (SporeApp(V2).c:348622)
undefined4 FUN_0067dd40(void)
{
  return DAT_015fd8bc;
}

// SP_Renderer @ 0x0067dd50 (SporeApp(V2).c:348630)
undefined4 SP_Renderer(void)
{
  return DAT_015fd8c0;
}

// FUN_0067dd70 @ 0x0067dd70 (SporeApp(V2).c:348646)
undefined4 FUN_0067dd70(void)
{
  return DAT_015fd8c8;
}

// SP_ModelManager @ 0x0067dd80 (SporeApp(V2).c:348654)
undefined4 SP_ModelManager(void)
{
  return DAT_015fd8cc;
}

// SP_LightingManager @ 0x0067dd90 (SporeApp(V2).c:348662)
undefined4 SP_LightingManager(void)
{
  return DAT_015fd8d0;
}

// FUN_0067dda0 @ 0x0067dda0 (SporeApp(V2).c:348670)
undefined4 FUN_0067dda0(void)
{
  return DAT_015fd8d4;
}

// FUN_0067ddb0 @ 0x0067ddb0 (SporeApp(V2).c:348678)
undefined4 FUN_0067ddb0(void)
{
  return DAT_015fd8d8;
}

// FUN_0067ddc0 @ 0x0067ddc0 (SporeApp(V2).c:348686)
undefined4 FUN_0067ddc0(void)
{
  return DAT_015fd8dc;
}

// FUN_0067ddd0 @ 0x0067ddd0 (SporeApp(V2).c:348694)
undefined4 FUN_0067ddd0(void)
{
  return DAT_015fd8e8;
}

// FUN_0067de00 @ 0x0067de00 (SporeApp(V2).c:348718)
undefined4 FUN_0067de00(void)
{
  return DAT_015fd8f4;
}

// FUN_0067de20 @ 0x0067de20 (SporeApp(V2).c:348734)
undefined4 FUN_0067de20(void)
{
  return DAT_015fd8a4;
}

// PropertyManager @ 0x0067de30 (SporeApp(V2).c:348742)
undefined4 PropertyManager(void)
{
  return DAT_015fd8a8;
}

// FUN_0067de60 @ 0x0067de60 (SporeApp(V2).c:348766)
undefined4 FUN_0067de60(void)
{
  return DAT_015fd900;
}

// FUN_00806d10 @ 0x00806d10 (SporeApp(V2).c:619685) [vcall_this, vcall_this_dataflow]
void FUN_00806d10(int *param_1, float *param_2)
{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  double dVar6;
  float fVar7;
  
  if (param_1 != (int *)0x0) {
    pfVar5 = (float *)(**(code **)(*param_1 + 0x38))((void *)(param_1));
    fVar1 = *pfVar5;
    iVar4 = *param_1;
    fVar2 = pfVar5[2];
    fVar3 = *param_2;
    dVar6 = floor((double)(((param_2[3] - param_2[1]) - (pfVar5[3] - pfVar5[1])) * 0.5 + param_2[1])
                 );
    fVar7 = (float)dVar6;
    dVar6 = floor((double)(((param_2[2] - fVar3) - (fVar2 - fVar1)) * 0.5 + fVar3));
    (**(code **)(iVar4 + 100))((void *)(param_1), (float)dVar6,fVar7);
  }
  return;
}

// FUN_0080d710 @ 0x0080d710 (SporeApp(V2).c:624802) [ci_lift, code_label, frame, ret_tailcall, unknown_ret]
undefined4 FUN_0080d710_ghidra(int *param_1, undefined4 param_2, uint param_3_)
{
  GHIDRA_FRAME(0x8);
  undefined1 param_3 = (undefined1)param_3_;
  extern uint LAB_0080d6b0();
#define local_8 GHIDRA_FARR(undefined1, [4], 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8[0] = param_3;
  local_4 = param_2;
  return (undefined4)FUN_00807d30(param_1,&LAB_0080d6b0,local_8);
  return GHIDRA_UNKNOWN_RET;
}
#undef local_8
#undef local_4

// FUN_00b32250 @ 0x00b32250 (SporeApp(V2).c:1150014) [ci_lift, regvars, stackref]
undefined4 FUN_00b32250_ghidra(int param_1)
{
  undefined4 stack0x00000004;
  int iVar1;
  int iVar2;
  int *piVar3;
  
  piVar3 = FUN_00643a40((void *)(param_1 + 0x4c),(uint *)&stack0x00000004);
  iVar1 = *(int *)(param_1 + 0x68);
  iVar2 = *piVar3;
  piVar3 = (int *)(iVar1 + iVar2 * 8);
  *piVar3 = *piVar3 + -1;
  FUN_00b31fa0(param_1);
  return *(undefined4 *)(iVar1 + iVar2 * 8);
}

// FUN_00fba2f0 @ 0x00fba2f0 (SporeApp(V2).c:1861792) [vcall_this]
undefined4 FUN_00fba2f0(undefined4 param_1, undefined4 param_2, undefined4 param_3, void *param_4)
{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)FUN_0067dd60();
  iVar2 = (**(code **)(*piVar1 + 0x1c))((void *)(piVar1), param_2,param_3,param_4,0);
  if (iVar2 != 0) {
    uVar3 = FUN_00576650(param_4,iVar2);
    return CONCAT31((int3)((uint)uVar3 >> 8),1);
  }
  return 0;
}
