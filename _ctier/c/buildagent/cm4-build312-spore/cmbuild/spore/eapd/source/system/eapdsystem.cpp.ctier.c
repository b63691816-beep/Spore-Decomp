/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00a678d0 @ 0x00a678d0 (SporeApp(V2).c:1030648) [vcall_this]
byte FUN_00a678d0(int param_1)
{
  byte bVar1;
  bool bVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  
  uVar3 = FUN_00a65fe0(param_1 + 0x154);
  bVar1 = (**(code **)(*(int *)(param_1 + 0x1c) + 8))((void *)(param_1 + 0x1c));
  bVar2 = EA_Audio_Eapd_CallbackManager_Shutdown(param_1 + 0x240);
  uVar4 = FUN_00a4d070();
  uVar5 = FUN_00a480b0();
  uVar6 = FUN_00a47e30();
  uVar7 = FUN_00a66d60((int *)(param_1 + 0x7c));
  return (byte)uVar7 & (byte)uVar3 & 1 & bVar1 & bVar2 & (byte)uVar4 & (byte)uVar5 & (byte)uVar6;
}

// FUN_00a67c60 @ 0x00a67c60 (SporeApp(V2).c:1030723)
undefined4 FUN_00a67c60(void)
{
  return DAT_016758d4;
}

// FUN_00a67c70 @ 0x00a67c70 (SporeApp(V2).c:1030731) [ci_lift, unknown_ret]
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
undefined4 FUN_00a67c70_ghidra(double param_1_)
{
  float param_1 = (float)param_1_;
  int iVar1;
  float10 fVar2;
  
  iVar1 = DAT_016758d4;
  fVar2 = FUN_00a49240(param_1);
  if ((fVar2 - (float10)*(double *)(iVar1 + 0x300)) + (float10)*(float *)(iVar1 + 0x310) +
      (float10)*(double *)(iVar1 + 0x308) < (float10)0) {
    return GHIDRA_UNKNOWN_RET;
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// GetAllocator_3e5830 @ 0x00a67cb0 (SporeApp(V2).c:1030748)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int GetAllocator_3e5830(void)
{
  return DAT_016758d4 + 4;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// GetSymbolManager @ 0x00a67cc0 (SporeApp(V2).c:1030756)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int GetSymbolManager(void)
{
  return DAT_016758d4 + 0x7c;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// EA_Audio_Eapd_System_GetInstanceManager @ 0x00a67cd0 (SporeApp(V2).c:1030764)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int EA_Audio_Eapd_System_GetInstanceManager(void)
{
  return DAT_016758d4 + 0x154;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// GetCallbackManager @ 0x00a67ce0 (SporeApp(V2).c:1030772)
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 * *)GIMG(0x16758d4))
int GetCallbackManager(void)
{
  return DAT_016758d4 + 0x240;
}
#undef DAT_016758d4
#define DAT_016758d4 (*(undefined4 *)GIMG(0x16758d4))

// FUN_00a68890 @ 0x00a68890 (SporeApp(V2).c:1031448) [regvars, vcall_this]
undefined4 FUN_00a68890(void *this, int *param_1)
{
  int iVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 uVar8;
  
  if ((undefined *)param_1[0xd] != (undefined *)0x0) {
    FUN_00a646e0((undefined *)param_1[0xd]);
  }
  *(int *)((int)this + 0x14) = param_1[7];
  iVar1 = (int)this + 0x10;
  bVar2 = FUN_00a67670((void *)((int)this + 0x7c),param_1[3],param_1[4],param_1[5],(int)this + 4,
                       iVar1,param_1[0xc]);
  bVar3 = FUN_00a64390((void *)((int)this + 0x240),param_1[1],(int)this + 4,iVar1);
  bVar4 = FUN_00a685e0((void *)((int)this + 0x2a4),param_1[2],(int)this + 4,iVar1);
  bVar5 = (**(code **)(*(int *)((int)this + 0x1c) + 4))((void *)((int)this + 0x1c), (char)param_1[8]);
  bVar6 = FUN_00a65f90((void *)((int)this + 0x154),*param_1,(int)this + 4,iVar1);
  bVar7 = FUN_00a495e0();
  bVar7 = bVar2 & 1 & bVar3 & bVar4 & bVar5 & bVar6 & bVar7;
  uVar8 = extraout_var;
  if (bVar7 != 0) {
    FUN_00a53300(param_1[9]);
    if (param_1[0xb] != 0) {
      FUN_00a63490((void *)((int)this + 0x1c),param_1[0xb]);
    }
    uVar8 = 0;
    if (param_1[0xe] != 0) {
      (**(code **)(*(int *)((int)this + 0x294) + 4))((void *)((int)this + 0x294), param_1[0xe]);
      uVar8 = extraout_var_00;
    }
    if (param_1[0xf] != 0) {
      (**(code **)(*(int *)((int)this + 0x294) + 8))((void *)((int)this + 0x294), param_1[0xf]);
      uVar8 = extraout_var_01;
    }
  }
  return CONCAT31(uVar8,bVar7);
}
