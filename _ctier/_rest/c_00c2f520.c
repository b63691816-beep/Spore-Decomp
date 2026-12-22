/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_00c2f520 @ 0x00c2f520 (SporeApp(V2).c:1316189) [ci_lift, vcall_unknown_this]
void FUN_00c2f520_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146b208;
  param_1[1] = &PTR_LAB_0146b1f8;
  param_1[0xd] = &PTR_LAB_0146b1e8;
  if ((int *)param_1[0x22] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x22] + 4))();
  }
  if ((int *)param_1[0x21] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x21] + 4))();
  }
  if ((int *)param_1[0x20] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x20] + 4))();
  }
  *param_1 = &PTR_FUN_0146afe8;
  param_1[1] = &PTR_LAB_0146afd4;
  param_1[0xd] = &PTR_LAB_0146afc4;
  C45140_ctor(param_1);
  return;
}

// FUN_00c2f590 @ 0x00c2f590 (SporeApp(V2).c:1316213)
void FUN_00c2f590(int param_1)
{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00bfc5f0(iVar1);
  if (iVar1 == 0) {
    iVar1 = 0;
  }
  else {
    iVar1 = iVar1 + 0x230;
  }
  uVar2 = FUN_00b6e270(iVar1);
  *(undefined4 *)(param_1 + 0x8c) = uVar2;
  if (*(int *)(param_1 + 0x80) != 0) {
    uVar2 = FUN_00b6e290(*(int *)(param_1 + 0x80) + 0x230);
    *(undefined4 *)(param_1 + 0x90) = uVar2;
    return;
  }
  uVar2 = FUN_00b6e290(0);
  *(undefined4 *)(param_1 + 0x90) = uVar2;
  return;
}

// FUN_00c2f5f0 @ 0x00c2f5f0 (SporeApp(V2).c:1316241) [vcall_this]
void FUN_00c2f5f0(int *param_1)
{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  void *this;
  int iVar4;
  undefined4 uVar5;
  
  FUN_00c2e520((int)param_1);
  piVar1 = (int *)param_1[0x20];
  uVar5 = 1;
  FUN_00b3d300();
  uVar2 = FUN_00b1f9d0();
  uVar3 = (**(code **)(*piVar1 + 0x4c))((void *)(piVar1));
  this = (void *)FUN_00b3d2c0();
  iVar4 = FUN_00d00a70(this,uVar3,uVar2,uVar5);
  if (iVar4 == 4) {
    (**(code **)(*param_1 + 0x78))((void *)(param_1));
  }
  if (*(char *)(param_1[0x20] + 0x556) != '\0') {
                    // WARNING: Could not recover jumptable at 0x00c2f64a. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*param_1 + 0x78))((void *)(param_1));
    return;
  }
  return;
}

// FUN_00c2f680 @ 0x00c2f680 (SporeApp(V2).c:1316294)
undefined4 FUN_00c2f680(int param_1)
{
  return *(undefined4 *)(param_1 + 0x80);
}

// FUN_00c2f830 @ 0x00c2f830 (SporeApp(V2).c:1316387)
undefined4 * FUN_00c2f830(undefined4 *param_1)
{
  FUN_00c46500(param_1);
  param_1[0x1e] = 0;
  param_1[0x1f] = 3;
  *param_1 = &PTR_FUN_0146b330;
  param_1[1] = &PTR_LAB_0146b320;
  param_1[0xd] = &PTR_LAB_0146b310;
  param_1[0x20] = 0;
  return param_1;
}

// FUN_00c2f8c0 @ 0x00c2f8c0 (SporeApp(V2).c:1316402)
undefined4 * FUN_00c2f8c0(undefined4 *param_1)
{
  FUN_00c46500(param_1);
  param_1[0x1e] = 0;
  param_1[0x1f] = 3;
  *param_1 = &PTR_FUN_0146b418;
  param_1[1] = &PTR_LAB_0146b404;
  param_1[0xd] = &PTR_LAB_0146b3f4;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = 0;
  param_1[0x24] = 0;
  param_1[0x25] = 0;
  param_1[0x26] = 0;
  param_1[0x27] = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  *(undefined1 *)(param_1 + 0x31) = 0;
  param_1[0x32] = 0;
  return param_1;
}

// FUN_00c2f9c0 @ 0x00c2f9c0 (SporeApp(V2).c:1316434) [ci_lift, vcall_unknown_this]
void FUN_00c2f9c0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_0146b418;
  param_1[1] = &PTR_LAB_0146b404;
  param_1[0xd] = &PTR_LAB_0146b3f4;
  if (param_1[0x32] != 0) {
    piVar2 = (int *)(param_1[0x32] + 8);
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
    }
    else {
      LOCK();
      *piVar2 = *piVar2;
      UNLOCK();
    }
  }
  if ((int *)param_1[0x2a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x2a] + 4))();
  }
  if ((int *)param_1[0x29] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x29] + 4))();
  }
  *param_1 = &PTR_FUN_0146afe8;
  param_1[1] = &PTR_LAB_0146afd4;
  param_1[0xd] = &PTR_LAB_0146afc4;
  C45140_ctor(param_1);
  return;
}

// FUN_00c2fc10 @ 0x00c2fc10 (SporeApp(V2).c:1316531) [vcall_this]
void FUN_00c2fc10(int param_1)
{
  undefined4 uVar1;
  undefined4 uVar2;
  void *pvVar3;
  int *piVar4;
  int iVar5;
  uint *puVar6;
  
  puVar6 = (uint *)(param_1 + 0x80);
  pvVar3 = (void *)FUN_00401090();
  pvVar3 = FUN_004df550(pvVar3,puVar6);
  if (pvVar3 != (void *)0x0) {
    uVar1 = *(undefined4 *)((int)pvVar3 + 0x504);
    uVar2 = *(undefined4 *)((int)pvVar3 + 0x50c);
    piVar4 = (int *)FUN_0067dd60();
    iVar5 = (**(code **)(*piVar4 + 0x1c))((void *)(piVar4), uVar1,0x2f7d0004,uVar2,0);
    FUN_00576650((void *)(param_1 + 200),iVar5);
  }
  return;
}

// SP_cSPCreatureSpeciesMission_ReleaseIcon @ 0x00c2fc80 (SporeApp(V2).c:1316556)
void SP_cSPCreatureSpeciesMission_ReleaseIcon(int param_1)
{
  int iVar1;
  int *piVar2;
  
  if (*(int *)(param_1 + 200) != 0) {
    piVar2 = (int *)(*(int *)(param_1 + 200) + 8);
    *(undefined4 *)(param_1 + 200) = 0;
    LOCK();
    *piVar2 = *piVar2 + -1;
    UNLOCK();
    LOCK();
    iVar1 = *piVar2;
    *piVar2 = *piVar2;
    UNLOCK();
    if (iVar1 < 1) {
      LOCK();
      *piVar2 = *piVar2 + 1;
      UNLOCK();
      return;
    }
    LOCK();
    *piVar2 = *piVar2;
    UNLOCK();
  }
  return;
}

// FUN_00c2fcc0 @ 0x00c2fcc0 (SporeApp(V2).c:1316587) [vcall_this]
undefined4 * FUN_00c2fcc0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146b0f0;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146b0e0;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146b0d0;
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 4))((void *)(*(int *)((int)this + 0x80)));
  }
  *(undefined ***)this = &PTR_FUN_0146afe8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146afd4;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146afc4;
  C45140_ctor(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c2fe80 @ 0x00c2fe80 (SporeApp(V2).c:1316646)
undefined4 * FUN_00c2fe80(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c2f520(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c300a0 @ 0x00c300a0 (SporeApp(V2).c:1316723) [vcall_this]
undefined4 * FUN_00c300a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146b330;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146b320;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146b310;
  if (*(int **)((int)this + 0x80) != (int *)0x0) {
    (**(code **)(**(int **)((int)this + 0x80) + 4))((void *)(*(int *)((int)this + 0x80)));
  }
  *(undefined ***)this = &PTR_FUN_0146afe8;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146afd4;
  *(undefined ***)((int)this + 0x34) = &PTR_LAB_0146afc4;
  C45140_ctor(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c30150 @ 0x00c30150 (SporeApp(V2).c:1316764) [vcall_this]
undefined4 FUN_00c30150(int param_1)
{
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  
  piVar2 = (int *)PropertyManager();
  piVar1 = *(int **)(param_1 + 0x80);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x80) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  uVar3 = (**(code **)(*piVar2 + 0x2c))
                    ((void *)(piVar2), *(undefined4 *)(param_1 + 0x78),0x5267de50,(undefined4 *)(param_1 + 0x80));
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

// FUN_00c301a0 @ 0x00c301a0 (SporeApp(V2).c:1316784)
undefined4 * FUN_00c301a0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c2f9c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c30270 @ 0x00c30270 (SporeApp(V2).c:1316822) [vcall_this]
void FUN_00c30270(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x80);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)*param_1)((void *)(param_1));
    }
    *(int **)((int)this + 0x80) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  FUN_00c2fea0((int)this);
  return;
}

// FUN_00c30350 @ 0x00c30350 (SporeApp(V2).c:1316843) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c30350_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe8;
  short sVar1;
  int *piVar2;
  undefined4 uVar3;
  short *psVar4;
  short *psVar5;
  int unaff_ESI;
  undefined4 unaff_EDI;
#define aiStack_14 GHIDRA_FARR(int, [5], 0x14)
  
  piVar2 = (int *)(**(code **)(*(int *)this + 0xc0))((void *)(this));
  if (piVar2 != (int *)0x0) {
    FUN_006b5060(aiStack_14);
    uVar3 = FUN_006a1360(piVar2,0xcbbe0580,aiStack_14,unaff_EDI,unaff_ESI);
    if ((char)uVar3 == '\0') {
      (**(code **)(*(int *)this + 0x98))((void *)(this), param_1);
      SP_cString_cString((int *)&stack0xffffffe8);
      return;
    }
    psVar4 = (short *)SP_cString_c_str((int)aiStack_14);
    sVar1 = *psVar4;
    psVar5 = psVar4;
    while (sVar1 != 0) {
      psVar5 = psVar5 + 1;
      sVar1 = *psVar5;
    }
    FUN_00423650(param_1,psVar4,psVar4 + ((int)psVar5 - (int)psVar4 >> 1));
    SP_cString_cString(aiStack_14);
  }
  return;
}
#undef aiStack_14

// FUN_00c307f0 @ 0x00c307f0 (SporeApp(V2).c:1316970) [ci_lift, vcall_this]
void FUN_00c307f0_ghidra(void *this, void *param_1)
{
  int iVar1;
  
  iVar1 = (**(code **)(*(int *)this + 0xa4))((void *)(this));
  if (0 < iVar1) {
    FUN_00c30540(this,param_1);
  }
  return;
}

// FUN_00c30860 @ 0x00c30860 (SporeApp(V2).c:1316984)
void FUN_00c30860(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  void *this_00;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)((int)this + 0x84);
  iVar1 = FUN_00b3d300();
  this_00 = (void *)FUN_00f67d90(iVar1);
  FUN_00c7bbc0(this_00,uVar2,param_1);
  return;
}

// FUN_00c30890 @ 0x00c30890 (SporeApp(V2).c:1317000) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c30890_ghidra(int param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x84);
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  return (undefined4)FUN_00c7a7d0(this,uVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c30910 @ 0x00c30910 (SporeApp(V2).c:1317052) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c30910_ghidra(int param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x84);
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  return (undefined4)FUN_00c7a710(this,uVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c30930 @ 0x00c30930 (SporeApp(V2).c:1317068) [ci_lift]
void FUN_00c30930_ghidra(void)
{
  int iVar1;
  
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  FUN_00c7bb80(iVar1);
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  FUN_00c7bba0(iVar1);
  return;
}

// FUN_00c30970 @ 0x00c30970 (SporeApp(V2).c:1317084) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c30970_ghidra(int param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x84);
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  return (undefined4)FUN_00c7a770(this,uVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c30990 @ 0x00c30990 (SporeApp(V2).c:1317100) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c30990_ghidra(int param_1)
{
  int iVar1;
  void *this;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x84);
  iVar1 = FUN_00b3d300();
  this = (void *)FUN_00f67d90(iVar1);
  return (undefined4)FUN_00c7a830(this,uVar2);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c309b0 @ 0x00c309b0 (SporeApp(V2).c:1317116)
void FUN_00c309b0(void *this, int param_1_)
{
  char param_1 = (char)param_1_;
  int iVar1;
  void *this_00;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)((int)this + 0x84);
  iVar1 = FUN_00b3d300();
  this_00 = (void *)FUN_00f67d90(iVar1);
  FUN_00c7bbf0(this_00,uVar2,param_1);
  return;
}

// FUN_00c30b20 @ 0x00c30b20 (SporeApp(V2).c:1317192)
void FUN_00c30b20(int param_1)
{
  FUN_00bc3130(param_1 + 0x128);
  return;
}

// FUN_00c30b30 @ 0x00c30b30 (SporeApp(V2).c:1317201) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c30b30_ghidra(int param_1)
{
  return (undefined4)FUN_00feba90(param_1 + 0x128);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c30bb0 @ 0x00c30bb0 (SporeApp(V2).c:1317228)
void FUN_00c30bb0(int param_1)
{
  FUN_00bc3110(param_1 + 0x128);
  FUN_00bc3170(param_1 + 0x128);
  return;
}

// FUN_00c30bd0 @ 0x00c30bd0 (SporeApp(V2).c:1317238) [ci_lift, vcall_this]
int FUN_00c30bd0_ghidra(int param_1)
{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  piVar2 = (int *)FUN_0067dcd0();
  iVar3 = param_1 + 0xb8;
  cVar1 = (**(code **)(*piVar2 + 0xc))((void *)(piVar2), iVar3,0,0,0,0,0);
  if (cVar1 == '\0') {
    FUN_0102c7f0(iVar3,'\x01');
  }
  return iVar3;
}

// SP_cEmpire_SetHomeStar @ 0x00c30c10 (SporeApp(V2).c:1317256) [vcall_this]
void SP_cEmpire_SetHomeStar(void *this, int *param_1)
{
  void *this_00;
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  if (param_1 == (int *)0x0) {
    iVar2 = -1;
  }
  else {
    iVar2 = param_1[0x1c];
  }
  uVar3 = *(uint *)((int)this + 0x84);
  *(int *)((int)this + 0xb0) = iVar2;
  this_00 = (void *)FUN_00b3d2a0();
  FUN_00baf630(this_00,uVar3,param_1);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x18))((void *)(piVar1), 0x43f2586,0,0,0);
  return;
}

// anon_GetPersonalityTuningID @ 0x00c30cc0 (SporeApp(V2).c:1317328)
undefined4 anon_GetPersonalityTuningID(undefined4 param_1, int param_2)
{
  undefined4 uVar1;
  
  uVar1 = 0x4e5855b9;
  switch(param_1) {
  case 0: ;
  case 9: ;
  case 0x12: ;
    if (param_2 == 0) {
      return 0xacb9635d;
    }
    if (param_2 == 1) {
      return 0x4fede4a6;
    }
    if (param_2 == 2) {
      return 0xed2bbcc8;
    }
    break;
  case 1: ;
  case 10: ;
    if (param_2 == 0) {
      return 0x4a83b77;
    }
    if (param_2 == 1) {
      return 0x250f78b4;
    }
    if (param_2 == 2) {
      return 0x12486202;
    }
    break;
  case 2: ;
  case 0xb: ;
    if (param_2 == 0) {
      return 0x5d054a25;
    }
    if (param_2 == 1) {
      return 0x76b1a6e;
    }
    if (param_2 == 2) {
      return 0x8aa5a470;
    }
    break;
  case 3: ;
  case 0xc: ;
    if (param_2 == 0) {
      return 0xdf83b46d;
    }
    if (param_2 == 1) {
      return 0xb308c5d6;
    }
    if (param_2 == 2) {
      return 0x21d2a5b8;
    }
    break;
  case 4: ;
  case 0xd: ;
    if (param_2 == 0) {
      return 0x59878688;
    }
    if (param_2 == 1) {
      return 0xacd3a4cf;
    }
    if (param_2 == 2) {
      return 0xf9b2cbad;
    }
    break;
  case 5: ;
  case 0xe: ;
    if (param_2 == 0) {
      return 0xb8196164;
    }
    if (param_2 == 1) {
      return 0x62166b9b;
    }
    if (param_2 == 2) {
      return 0x1100719;
    }
    break;
  case 6: ;
  case 0xf: ;
  case 0x11: ;
    if (param_2 == 0) {
      return 0xe80abf05;
    }
    if (param_2 == 1) {
      return 0x901a654e;
    }
    if (param_2 == 2) {
      return 0x18271550;
    }
    break;
  case 7: ;
  case 0x10: ;
    if (param_2 == 0) {
      return 0x401c6160;
    }
    if (param_2 == 1) {
      return 0x86a04027;
    }
    if (param_2 == 2) {
      return 0x3001d0a5;
    }
    break;
  case 8: ;
    if (param_2 == 0) {
      uVar1 = 0x25885eaf;
    }
    else {
      if (param_2 == 1) {
        return 0x7e56d6cc;
      }
      if (param_2 == 2) {
        return 0x87d7829a;
      }
    }
  }
  return uVar1;
}

// FUN_00c30f90 @ 0x00c30f90 (SporeApp(V2).c:1317518)
int FUN_00c30f90(int param_1)
{
  return param_1 + 0xc4;
}

// FUN_00c30fa0 @ 0x00c30fa0 (SporeApp(V2).c:1317526)
void FUN_00c30fa0(void *this, undefined4 *param_1)
{
  int iVar1;
  
  *(undefined4 *)((int)this + 0xc4) = *param_1;
  *(undefined4 *)((int)this + 200) = param_1[1];
  *(undefined4 *)((int)this + 0xcc) = param_1[2];
  iVar1 = FUN_00b3d300();
  iVar1 = FUN_00f67d90(iVar1);
  FUN_00c759a0(iVar1);
  return;
}

// FUN_00c30fe0 @ 0x00c30fe0 (SporeApp(V2).c:1317542) [ci_lift, frame, vcall_this]
int * FUN_00c30fe0_ghidra(int *param_1, uint *param_2)
{
  GHIDRA_FRAME(0x8);
  int *piVar1;
  uint *puVar2;
  int *piVar3;
  uint uVar4;
#define uStack_4 GHIDRA_FVAR(uint, 0x4)
  
  piVar1 = param_1;
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093a780(piVar3,&uStack_4,1,0);
  puVar2 = param_2;
  uVar4 = 0;
  if (0 < (int)uStack_4) {
    do {
      param_1 = (int *)((uint)param_1 & 0xffffff00);
      piVar3 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
      piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3), &param_1);
      FUN_0093ac80(piVar3);
      if (uVar4 < 0xd) {
        if ((char)param_1 == '\0') {
          *puVar2 = *puVar2 & ~(1 << ((byte)uVar4 & 0x1f));
        }
        else {
          *puVar2 = *puVar2 | 1 << ((byte)uVar4 & 0x1f);
        }
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < (int)uStack_4);
  }
  return piVar1;
}
#undef uStack_4

// FUN_00c31080 @ 0x00c31080 (SporeApp(V2).c:1317579)
undefined4 FUN_00c31080(void *this, int param_1, int param_2)
{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  pfVar3 = (float *)FUN_005c65e0(param_1);
  fVar1 = *pfVar3;
  fVar2 = *(float *)this;
  fVar4 = pfVar3[1] - *(float *)((int)this + 4);
  fVar5 = pfVar3[2] - *(float *)((int)this + 8);
  pfVar3 = (float *)FUN_005c65e0(param_2);
  fVar7 = pfVar3[2] - *(float *)((int)this + 8);
  fVar6 = pfVar3[1] - *(float *)((int)this + 4);
  if (fVar4 * fVar4 + (fVar1 - fVar2) * (fVar1 - fVar2) + fVar5 * fVar5 <
      fVar7 * fVar7 + fVar6 * fVar6 + (*pfVar3 - *(float *)this) * (*pfVar3 - *(float *)this)) {
    return 1;
  }
  return 0;
}

// FUN_00c313c0 @ 0x00c313c0 (SporeApp(V2).c:1317620)
uint FUN_00c313c0(int param_1)
{
  return *(uint *)(param_1 + 0x50) >> 2 & 0xffffff01;
}

// FUN_00c313d0 @ 0x00c313d0 (SporeApp(V2).c:1317628)
int FUN_00c313d0(void *this, double param_1_, double param_2_, double param_3_)
{
  float param_1 = (float)param_1_;
  float param_2 = (float)param_2_;
  float param_3 = (float)param_3_;
  float fVar1;
  float *pfVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  float local_8;
  
  iVar4 = 0;
  iVar3 = *(int *)((int)this + 0x8c) - *(int *)((int)this + 0x88) >> 2;
  iVar5 = 0;
  local_8 = -1.0;
  if (0 < iVar3) {
    do {
      pfVar2 = (float *)FUN_005c65e0(*(int *)(*(int *)((int)this + 0x88) + iVar5 * 4));
      fVar1 = SQRT((param_3 - pfVar2[2]) * (param_3 - pfVar2[2]) +
                   (param_2 - pfVar2[1]) * (param_2 - pfVar2[1]) +
                   (param_1 - *pfVar2) * (param_1 - *pfVar2));
      if ((iVar4 == 0) || (fVar1 < local_8)) {
        iVar4 = *(int *)(*(int *)((int)this + 0x88) + iVar5 * 4);
        local_8 = fVar1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iVar3);
  }
  return iVar4;
}

// FUN_00c31990 @ 0x00c31990 (SporeApp(V2).c:1318032) [ci_lift]
float10 FUN_00c31990_ghidra(void *param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int local_4;
  
  if ((*(uint *)((int)param_1 + 0x50) >> 6 & 1) == 0) {
    iVar2 = FUN_00c317a0((int)param_1);
    return (float10)(iVar2 + 1) + (float10)(iVar2 + 1);
  }
  iVar4 = 0;
  local_4 = 0;
  iVar1 = FUN_00c31730(param_1);
  iVar2 = FUN_01002bd0();
  iVar2 = *(int *)(iVar2 + 0x30);
  piVar5 = *(int **)(iVar2 + 0x2c);
  if (piVar5 != *(int **)(iVar2 + 0x30)) {
    do {
      if (*piVar5 != iVar1) {
        iVar3 = FUN_00c702f0(*piVar5);
        iVar4 = iVar4 + iVar3;
      }
      piVar5 = piVar5 + 1;
      local_4 = iVar4;
    } while (piVar5 != *(int **)(iVar2 + 0x30));
  }
  return (float10)local_4 * (float10)0.125;
}

// FUN_00c31a60 @ 0x00c31a60 (SporeApp(V2).c:1318092)
void FUN_00c31a60(void *this, int param_1)
{
  if (param_1 < 0) {
    *(undefined4 *)((int)this + 0xd0) = 0;
    return;
  }
  if (99999999 < param_1) {
    param_1 = 99999999;
  }
  *(int *)((int)this + 0xd0) = param_1;
  return;
}

// FUN_00c31b10 @ 0x00c31b10 (SporeApp(V2).c:1318144)
int FUN_00c31b10(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c);
  iVar2 = iVar1 >> 2;
  iVar5 = 0;
  uVar3 = (uint3)(iVar1 >> 10);
  if (0 < iVar2) {
    piVar4 = *(int **)((int)this + 0x5c);
    do {
      if (*(int *)(*piVar4 + 0x84) == param_1) {
        return CONCAT31(uVar3,1);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  return (uint)uVar3 << 8;
}

// FUN_00c31bf0 @ 0x00c31bf0 (SporeApp(V2).c:1318214)
int FUN_00c31bf0(void *this, int param_1)
{
  int iVar1;
  int iVar2;
  uint3 uVar3;
  int *piVar4;
  int iVar5;
  
  iVar1 = *(int *)((int)this + 0x74) - *(int *)((int)this + 0x70);
  iVar2 = iVar1 >> 2;
  iVar5 = 0;
  uVar3 = (uint3)(iVar1 >> 10);
  if (0 < iVar2) {
    piVar4 = *(int **)((int)this + 0x70);
    do {
      if (*(int *)(*piVar4 + 0x84) == param_1) {
        return CONCAT31(uVar3,1);
      }
      iVar5 = iVar5 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar5 < iVar2);
  }
  return (uint)uVar3 << 8;
}

// FUN_00c31c60 @ 0x00c31c60 (SporeApp(V2).c:1318263)
undefined4 FUN_00c31c60(int param_1)
{
  return CONCAT31((int3)((uint)*(int *)(param_1 + 0x88) >> 8),
                  *(int *)(param_1 + 0x88) != *(int *)(param_1 + 0x8c));
}

// FUN_00c31cc0 @ 0x00c31cc0 (SporeApp(V2).c:1318272) [vcall_this]
int * FUN_00c31cc0(int *param_1, uint *param_2)
{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  piVar1 = param_1;
  piVar2 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_1 = (int *)0xd;
  piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
  FUN_0093aa70(piVar2,(uint *)&param_1,1,0);
  uVar3 = 0;
  uVar4 = 1;
  bVar5 = true;
  do {
    if (bVar5) {
      bVar5 = (*param_2 & uVar4) != 0;
    }
    else {
      bVar5 = false;
    }
    piVar2 = (int *)(**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    piVar2 = (int *)(**(code **)(*piVar2 + 0x18))((void *)(piVar2));
    param_1 = (int *)CONCAT31(GHIDRA_PART(uint3, param_1, 1),bVar5);
    FUN_0093a9a0(piVar2,&param_1,1);
    uVar3 = uVar3 + 1;
    uVar4 = uVar4 << 1 | (uint)((int)uVar4 < 0);
    bVar5 = uVar3 < 0xd;
  } while ((int)uVar3 < 0xd);
  return piVar1;
}

// FUN_00c31d50 @ 0x00c31d50 (SporeApp(V2).c:1318309) [vcall_this]
void FUN_00c31d50(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  float *pfVar10;
  
  piVar9 = param_1;
  if (param_1 != param_2) {
    while (piVar9 = piVar9 + 1, piVar9 != param_2) {
      piVar4 = (int *)*piVar9;
      piVar8 = piVar9;
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      for (; piVar8 != param_1; piVar8 = piVar8 + -1) {
        iVar5 = piVar8[-1];
        pfVar10 = (float *)FUN_005c65e0((int)piVar4);
        fVar1 = *pfVar10;
        fVar2 = pfVar10[1];
        fVar3 = pfVar10[2];
        pfVar10 = (float *)FUN_005c65e0(iVar5);
        if ((pfVar10[2] - param_5) * (pfVar10[2] - param_5) +
            (pfVar10[1] - param_4) * (pfVar10[1] - param_4) +
            (*pfVar10 - param_3) * (*pfVar10 - param_3) <=
            (fVar3 - param_5) * (fVar3 - param_5) + (fVar1 - param_3) * (fVar1 - param_3) +
            (fVar2 - param_4) * (fVar2 - param_4)) break;
        piVar6 = (int *)piVar8[-1];
        piVar7 = (int *)*piVar8;
        if (piVar6 != piVar7) {
          if (piVar6 != (int *)0x0) {
            (**(code **)*piVar6)((void *)(piVar6));
          }
          *piVar8 = (int)piVar6;
          if (piVar7 != (int *)0x0) {
            (**(code **)(*piVar7 + 4))((void *)(piVar7));
          }
        }
      }
      piVar6 = (int *)*piVar8;
      if (piVar4 != piVar6) {
        if (piVar4 != (int *)0x0) {
          (**(code **)*piVar4)((void *)(piVar4));
        }
        *piVar8 = (int)piVar4;
        if (piVar6 != (int *)0x0) {
          (**(code **)(*piVar6 + 4))((void *)(piVar6));
        }
      }
      if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
      }
    }
  }
  return;
}

// FUN_00c31ed0 @ 0x00c31ed0 (SporeApp(V2).c:1318375) [vcall_this]
void FUN_00c31ed0(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float fVar1;
  float fVar2;
  float fVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  float *pfVar8;
  int *piVar9;
  
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    piVar4 = (int *)*param_1;
    piVar9 = param_1;
    if (piVar4 != (int *)0x0) {
      (**(code **)*piVar4)((void *)(piVar4));
    }
    while( true ) {
      iVar5 = piVar9[-1];
      pfVar8 = (float *)FUN_005c65e0((int)piVar4);
      fVar1 = *pfVar8;
      fVar2 = pfVar8[1];
      fVar3 = pfVar8[2];
      pfVar8 = (float *)FUN_005c65e0(iVar5);
      if ((pfVar8[2] - param_5) * (pfVar8[2] - param_5) +
          (pfVar8[1] - param_4) * (pfVar8[1] - param_4) + (*pfVar8 - param_3) * (*pfVar8 - param_3)
          <= (fVar3 - param_5) * (fVar3 - param_5) + (fVar1 - param_3) * (fVar1 - param_3) +
             (fVar2 - param_4) * (fVar2 - param_4)) break;
      piVar6 = (int *)piVar9[-1];
      piVar7 = (int *)*piVar9;
      if (piVar6 != piVar7) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *piVar9 = (int)piVar6;
        if (piVar7 != (int *)0x0) {
          (**(code **)(*piVar7 + 4))((void *)(piVar7));
        }
      }
      piVar9 = piVar9 + -1;
    }
    piVar6 = (int *)*piVar9;
    if (piVar4 != piVar6) {
      if (piVar4 != (int *)0x0) {
        (**(code **)*piVar4)((void *)(piVar4));
      }
      *piVar9 = (int)piVar4;
      if (piVar6 != (int *)0x0) {
        (**(code **)(*piVar6 + 4))((void *)(piVar6));
      }
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
    }
  }
  return;
}

// FUN_00c32030 @ 0x00c32030 (SporeApp(V2).c:1318437)
int * FUN_00c32030(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *param_2;
  pfVar2 = (float *)FUN_005c65e0(*param_1);
  fVar4 = *pfVar2 - param_4;
  fVar5 = pfVar2[1] - param_5;
  fVar6 = pfVar2[2] - param_6;
  pfVar2 = (float *)FUN_005c65e0(iVar1);
  if ((pfVar2[2] - param_6) * (pfVar2[2] - param_6) + (pfVar2[1] - param_5) * (pfVar2[1] - param_5)
      + (*pfVar2 - param_4) * (*pfVar2 - param_4) <= fVar6 * fVar6 + fVar5 * fVar5 + fVar4 * fVar4)
  {
    uVar3 = FUN_00c31080(&param_4,*param_1,*param_3);
    if ((char)uVar3 != '\0') {
      return param_1;
    }
    uVar3 = FUN_00c31080(&param_4,*param_2,*param_3);
    if ((char)uVar3 != '\0') {
      return param_3;
    }
  }
  else {
    uVar3 = FUN_00c31080(&param_4,*param_2,*param_3);
    if ((char)uVar3 == '\0') {
      uVar3 = FUN_00c31080(&param_4,*param_1,*param_3);
      if ((char)uVar3 == '\0') {
        return param_1;
      }
      return param_3;
    }
  }
  return param_2;
}

// FUN_00c322c0 @ 0x00c322c0 (SporeApp(V2).c:1318538)
bool FUN_00c322c0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  return (1 << (param_1 & 0x1f) & *(uint *)((int)this + 0xc4)) != 0;
}

// FUN_00c328c0 @ 0x00c328c0 (SporeApp(V2).c:1318847) [ci_lift, frame, regvars, stackref, vcall_this]
uint FUN_00c328c0_ghidra(void *this, int *param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  uint uVar1;
  undefined4 unaff_ESI;
  int *piVar2;
  int *piVar3;
#define local_c GHIDRA_FVAR(int, 0xc)
#define local_8 GHIDRA_FVAR(int, 0x8)
#define local_4 GHIDRA_FVAR(int, 0x4)
  
  local_c = *(int *)((int)this + 0xc4);
  local_8 = *(int *)((int)this + 200);
  local_4 = *(int *)((int)this + 0xcc);
  piVar2 = (int *)0x0;
  do {
    if (((local_c == *param_1) && (local_8 == param_1[1])) && (local_4 == param_1[2])) {
      if (piVar2 != (int *)0x0) {
        local_8 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
      return CONCAT31((int3)((uint)local_8 >> 8),1);
    }
    if (piVar2 != (int *)0x0) {
      piVar3 = (int *)0x0;
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
      piVar2 = piVar3;
    }
    uVar1 = FUN_005bf0e0(&local_c,&stack0xfffffff0);
  } while (((char)uVar1 != '\0') &&
          (uVar1 = FUN_006a1250(piVar2,0xd8a4bc9,&local_c,unaff_ESI,piVar2), (char)uVar1 != '\0'));
  if (piVar2 != (int *)0x0) {
    uVar1 = (**(code **)(*piVar2 + 4))((void *)(piVar2));
  }
  return uVar1 & 0xffffff00;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c32980 @ 0x00c32980 (SporeApp(V2).c:1318885) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00c32980_ghidra(int param_1)
{
  GHIDRA_FRAME(0x10);
  undefined4 stack0xfffffff0;
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int *piVar4;
  int *piVar5;
#define local_c GHIDRA_FVAR(undefined4, 0xc)
#define local_8 GHIDRA_FVAR(undefined4, 0x8)
#define local_4 GHIDRA_FVAR(undefined4, 0x4)
  
  local_8 = *(undefined4 *)(param_1 + 200);
  local_c = *(undefined4 *)(param_1 + 0xc4);
  local_4 = *(undefined4 *)(param_1 + 0xcc);
  piVar4 = (int *)0x0;
  do {
    if (piVar4 != (int *)0x0) {
      piVar5 = (int *)0x0;
      (**(code **)(*piVar4 + 4))((void *)(piVar4));
      piVar4 = piVar5;
    }
    uVar1 = FUN_005bf0e0(&local_c,&stack0xfffffff0);
    if ((char)uVar1 == '\0') break;
    *(undefined4 *)(param_1 + 0xc4) = local_c;
    *(undefined4 *)(param_1 + 200) = local_8;
    *(undefined4 *)(param_1 + 0xcc) = local_4;
    uVar2 = FUN_006a1250(piVar4,0xd8a4bc9,&local_c,unaff_ESI,piVar4);
  } while ((char)uVar2 != '\0');
  iVar3 = FUN_00b3d300();
  iVar3 = FUN_00f67d90(iVar3);
  FUN_00c759a0(iVar3);
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}
#undef local_c
#undef local_8
#undef local_4

// FUN_00c32c20 @ 0x00c32c20 (SporeApp(V2).c:1319000) [vcall_this]
void FUN_00c32c20(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int *piVar1;
  int *piVar2;
  int *piVar3;
  
  piVar1 = *(int **)(param_2 + -4);
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  piVar3 = (int *)*param_1;
  piVar2 = *(int **)(param_2 + -4);
  if (piVar3 != piVar2) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_2 + -4) = piVar3;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))((void *)(piVar2));
    }
  }
  piVar3 = piVar1;
  if (piVar1 != (int *)0x0) {
    (**(code **)*piVar1)((void *)(piVar1));
  }
  FUN_00c32a60((int)param_1,0,(param_2 - (int)param_1 >> 2) + -1,0,piVar3,param_3,param_4,param_5);
  if (piVar1 != (int *)0x0) {
                    // WARNING: Could not recover jumptable at 0x00c32cbe. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c332a0 @ 0x00c332a0 (SporeApp(V2).c:1319284) [vcall_this]
void FUN_00c332a0(int *param_1, undefined4 *param_2)
{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  puVar2 = param_2;
  puVar4 = (undefined4 *)0x0;
  for (puVar1 = (undefined4 *)*param_2; puVar1 != param_2; puVar1 = (undefined4 *)*puVar1) {
    puVar4 = (undefined4 *)((int)puVar4 + 1);
  }
  piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
  param_2 = puVar4;
  piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
  FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  for (puVar1 = (undefined4 *)*puVar2; puVar1 != puVar2; puVar1 = (undefined4 *)*puVar1) {
    piVar3 = (int *)(**(code **)(*param_1 + 0x20))((void *)(param_1));
    param_2 = (undefined4 *)puVar1[2];
    piVar3 = (int *)(**(code **)(*piVar3 + 0x18))((void *)(piVar3));
    FUN_0093aa70(piVar3,(uint *)&param_2,1,0);
  }
                    // WARNING: Could not recover jumptable at 0x00c3332b. Too many branches
                    // WARNING: Treating indirect jump as call
  (**(code **)(*param_1 + 0x1c))((void *)(param_1));
  return;
}

// FUN_00c33330 @ 0x00c33330 (SporeApp(V2).c:1319315) [vcall_this]
void FUN_00c33330(int param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int *piVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = param_2 - param_1 >> 2;
  if (1 < iVar1) {
    iVar2 = (iVar1 + -2 >> 1) + 1;
    do {
      iVar2 = iVar2 + -1;
      piVar3 = *(int **)(param_1 + iVar2 * 4);
      fVar4 = param_3;
      fVar5 = param_4;
      fVar6 = param_5;
      if (piVar3 != (int *)0x0) {
        (**(code **)*piVar3)((void *)(piVar3));
      }
      FUN_00c32a60(param_1,iVar2,iVar1,iVar2,piVar3,fVar4,fVar5,fVar6);
    } while (iVar2 != 0);
  }
  return;
}

// FUN_00c333a0 @ 0x00c333a0 (SporeApp(V2).c:1319345)
void FUN_00c333a0(int *param_1, int param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  uint uVar1;
  
  for (uVar1 = param_2 - (int)param_1; 4 < (int)(uVar1 & 0xfffffffc); uVar1 = uVar1 - 4) {
    FUN_00c32c20(param_1,param_2,param_3,param_4,param_5);
    param_2 = param_2 + -4;
  }
  return;
}

// FUN_00c33410 @ 0x00c33410 (SporeApp(V2).c:1319359) [ci_lift, vcall_unknown_this]
void FUN_00c33410_ghidra(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_0146b760;
  param_1[1] = &PTR_LAB_0146b75c;
  param_1[3] = &PTR_LAB_0146b740;
  puVar3 = (undefined4 *)param_1[0x52];
  while (puVar3 != param_1 + 0x52) {
    puVar1 = (undefined4 *)*puVar3;
    FUN_00f47380((int)puVar3);
    puVar3 = puVar1;
  }
  FUN_00b638b0(param_1 + 0x4a);
  sym_1_DoNukeSubtree_12a3b0((undefined4 *)param_1[0x45]);
  if ((int *)param_1[0x41] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x41] + 4))();
  }
  iVar2 = param_1[0x3c];
  if ((iVar2 != 0) && (*(int *)(iVar2 + -4) != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00ae6970(param_1 + 0x27);
  FUN_00ae6970(param_1 + 0x22);
  FUN_00ae6970(param_1 + 0x1c);
  FUN_00ae6970(param_1 + 0x17);
  iVar2 = param_1[0xf];
  if ((2 < (int)(param_1[0x11] - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
    FUN_00f47380(iVar2);
  }
  FUN_00b6edf0(param_1 + 3);
  param_1[1] = &PTR_FUN_013ef094;
  *param_1 = &PTR_purecall_013eb938;
  return;
}

// FUN_00c33580 @ 0x00c33580 (SporeApp(V2).c:1319400) [frame]
void FUN_00c33580(void *param_1)
{
  GHIDRA_FRAME(0x28);
  void *pvVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
#define local_24 GHIDRA_FVAR(uint, 0x24)
#define local_20 GHIDRA_FVAR(int, 0x20)
#define local_1c GHIDRA_FVAR(float, 0x1c)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_14 GHIDRA_FVAR(int, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  uVar4 = *(uint *)((int)param_1 + 0xb0);
  if (uVar4 != 0xffffffff) {
    pvVar1 = (void *)FUN_00b3d2a0();
    iVar2 = FUN_00ba6d80(pvVar1,uVar4);
    if (iVar2 != 0) {
      piVar3 = (int *)FUN_00bb9b80(iVar2);
      local_18 = piVar3[1];
      local_14 = piVar3[2];
      if ((*piVar3 != 0) && (uVar4 = *(uint *)((int)param_1 + 0xb0), uVar4 != 0xffffffff)) {
        pvVar1 = (void *)FUN_00b3d2a0();
        iVar2 = FUN_00ba6d80(pvVar1,uVar4);
        if ((iVar2 != 0) && (pvVar1 = FUN_00bba500(iVar2), pvVar1 != (void *)0x0)) {
          FUN_00c32cd0(param_1,&local_1c);
          local_10 = &_Src_01667bac;
          local_c = &_Src_01667bac;
          local_8 = &DAT_01667bae;
          FUN_004da330(pvVar1,(int *)&local_10);
          FUN_00b6f380((void *)((int)param_1 + 0xc),&local_10);
          local_24 = 2;
          piVar3 = (int *)sym_1_find_5c3d00((void *)((int)param_1 + 0x14),&local_20,&local_24);
          FUN_005c3d90((void *)((int)param_1 + 0x3c),*(short **)(*piVar3 + 0x14));
          if ((2 < (int)((int)local_8 - (int)local_10 & 0xfffffffeU)) &&
             (local_10 != (undefined *)0x0)) {
            FUN_00f47380((int)local_10);
          }
        }
      }
    }
  }
  return;
}
#undef local_24
#undef local_20
#undef local_1c
#undef local_18
#undef local_14
#undef local_10
#undef local_c
#undef local_8

// FUN_00c338f0 @ 0x00c338f0 (SporeApp(V2).c:1319543) [vcall_this]
int * FUN_00c338f0(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float *pfVar5;
  
  while( true ) {
    while( true ) {
      pfVar5 = (float *)FUN_005c65e0(*param_1);
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      pfVar5 = (float *)FUN_005c65e0((int)param_3);
      if ((pfVar5[2] - param_6) * (pfVar5[2] - param_6) +
          (pfVar5[1] - param_5) * (pfVar5[1] - param_5) + (*pfVar5 - param_4) * (*pfVar5 - param_4)
          <= (fVar3 - param_6) * (fVar3 - param_6) + (fVar1 - param_4) * (fVar1 - param_4) +
             (fVar2 - param_5) * (fVar2 - param_5)) break;
      param_1 = param_1 + 1;
    }
    do {
      iVar4 = param_2[-1];
      param_2 = param_2 + -1;
      pfVar5 = (float *)FUN_005c65e0((int)param_3);
      fVar1 = *pfVar5;
      fVar2 = pfVar5[1];
      fVar3 = pfVar5[2];
      pfVar5 = (float *)FUN_005c65e0(iVar4);
    } while ((fVar3 - param_6) * (fVar3 - param_6) + (fVar2 - param_5) * (fVar2 - param_5) +
             (fVar1 - param_4) * (fVar1 - param_4) <
             (pfVar5[2] - param_6) * (pfVar5[2] - param_6) +
             (pfVar5[1] - param_5) * (pfVar5[1] - param_5) +
             (*pfVar5 - param_4) * (*pfVar5 - param_4));
    if (param_2 <= param_1) break;
    SwapRefs(param_1,param_2);
    param_1 = param_1 + 1;
  }
  if (param_3 != (int *)0x0) {
    (**(code **)(*param_3 + 4))((void *)(param_3));
  }
  return param_1;
}

// FUN_00c33ab0 @ 0x00c33ab0 (SporeApp(V2).c:1319591) [vcall_this]
void FUN_00c33ab0(int *param_1, int *param_2, int *param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  int iVar1;
  int *piVar2;
  int *piVar3;
  float *pfVar4;
  int *piVar5;
  int *piVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  FUN_00c33330((int)param_1,(int)param_2,param_4,param_5,param_6);
  for (piVar5 = param_2; piVar5 < param_3; piVar5 = piVar5 + 1) {
    iVar1 = *param_1;
    pfVar4 = (float *)FUN_005c65e0(*piVar5);
    fVar7 = *pfVar4;
    fVar8 = pfVar4[1];
    fVar9 = pfVar4[2];
    pfVar4 = (float *)FUN_005c65e0(iVar1);
    if ((fVar7 - param_4) * (fVar7 - param_4) + (fVar8 - param_5) * (fVar8 - param_5) +
        (fVar9 - param_6) * (fVar9 - param_6) <
        (*pfVar4 - param_4) * (*pfVar4 - param_4) + (pfVar4[1] - param_5) * (pfVar4[1] - param_5) +
        (pfVar4[2] - param_6) * (pfVar4[2] - param_6)) {
      piVar2 = (int *)*piVar5;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      piVar6 = (int *)*param_1;
      piVar3 = (int *)*piVar5;
      if (piVar6 != piVar3) {
        if (piVar6 != (int *)0x0) {
          (**(code **)*piVar6)((void *)(piVar6));
        }
        *piVar5 = (int)piVar6;
        if (piVar3 != (int *)0x0) {
          (**(code **)(*piVar3 + 4))((void *)(piVar3));
        }
      }
      piVar6 = piVar2;
      fVar7 = param_4;
      fVar8 = param_5;
      fVar9 = param_6;
      if (piVar2 != (int *)0x0) {
        (**(code **)*piVar2)((void *)(piVar2));
      }
      FUN_00c32a60((int)param_1,0,(int)param_2 - (int)param_1 >> 2,0,piVar6,fVar7,fVar8,fVar9);
      if (piVar2 != (int *)0x0) {
        (**(code **)(*piVar2 + 4))((void *)(piVar2));
      }
    }
  }
  FUN_00c333a0(param_1,(int)param_2,param_4,param_5,param_6);
  return;
}

// FUN_00c33ca0 @ 0x00c33ca0 (SporeApp(V2).c:1319651)
undefined4 * FUN_00c33ca0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c33410(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c33cc0 @ 0x00c33cc0 (SporeApp(V2).c:1319663) [ci_lift, regvars]
int FUN_00c33cc0_ghidra(void *this, int param_1)
{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *this_00;
  int iVar4;
  undefined4 unaff_ESI;
  int *piVar5;
  undefined4 unaff_EDI;
  undefined4 unaff_retaddr;
  
  iVar1 = XML_GetIdAttributeIndex_08d0e0(param_1);
  piVar5 = (int *)((int)this + 0x148);
  piVar2 = (int *)*piVar5;
  if (piVar2 != piVar5) {
    do {
      if (piVar2[2] == iVar1) break;
      piVar2 = (int *)*piVar2;
    } while (piVar2 != piVar5);
    if (piVar2 != piVar5) {
      piVar2 = *(int **)(*piVar2 + 4);
      *(int *)piVar2[1] = *piVar2;
      *(int *)(*piVar2 + 4) = piVar2[1];
      FUN_00f47380((int)piVar2);
    }
  }
  puVar3 = (undefined4 *)DoAllocateBuckets_e68c90(0xc,"Simulator",0);
  if (puVar3 + 2 != (int *)0x0) {
    puVar3[2] = iVar1;
  }
  *puVar3 = piVar5;
  puVar3[1] = *(undefined4 *)((int)this + 0x14c);
  **(undefined4 **)((int)this + 0x14c) = puVar3;
  *(undefined4 **)((int)this + 0x14c) = puVar3;
  iVar1 = 0;
  for (piVar2 = (int *)*piVar5; piVar2 != piVar5; piVar2 = (int *)*piVar2) {
    iVar1 = iVar1 + 1;
  }
  this_00 = (void *)FUN_00b3d2a0();
  iVar4 = FUN_00ba7280(this_00,unaff_EDI,unaff_ESI,unaff_retaddr);
  if (iVar4 < iVar1) {
    piVar5 = (int *)*piVar5;
    iVar1 = piVar5[2];
    *(int *)piVar5[1] = *piVar5;
    *(int *)(*piVar5 + 4) = piVar5[1];
    FUN_00f47380((int)piVar5);
    return iVar1;
  }
  return 0;
}

// FUN_00c33da0 @ 0x00c33da0 (SporeApp(V2).c:1319718)
void FUN_00c33da0(void *this, undefined4 *param_1, uint param_2, undefined4 *param_3)
{
  undefined4 uVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  int iVar7;
  undefined4 *puVar8;
  size_t _Size;
  uint local_4;
  
  iVar4 = *(int *)((int)this + 4);
  if ((uint)(*(int *)((int)this + 8) - iVar4 >> 2) < param_2) {
    pvVar6 = *(void **)this;
    iVar4 = iVar4 - (int)pvVar6 >> 2;
    local_4 = iVar4 * 2;
    if (iVar4 == 0) {
      local_4 = 1;
    }
    if (local_4 <= iVar4 + param_2) {
      local_4 = iVar4 + param_2;
    }
    pvVar5 = memcpy((void *)0x0,pvVar6,(int)param_1 - (int)pvVar6);
    puVar2 = (undefined4 *)((int)pvVar5 + ((int)param_1 - (int)pvVar6 >> 2) * 4);
    uVar1 = *param_3;
    uVar3 = param_2;
    puVar8 = puVar2;
    if (param_2 != 0) {
      for (; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar8 = uVar1;
        puVar8 = puVar8 + 1;
      }
    }
    _Size = *(int *)((int)this + 4) - (int)param_1;
    pvVar6 = memcpy(puVar2 + param_2,param_1,_Size);
    *(undefined4 *)this = 0;
    *(void **)((int)this + 4) = (void *)((int)pvVar6 + ((int)_Size >> 2) * 4);
    *(uint *)((int)this + 8) = local_4 * 4;
  }
  else if (param_2 != 0) {
    uVar1 = *param_3;
    puVar2 = *(undefined4 **)((int)this + 4);
    uVar3 = iVar4 - (int)param_1 >> 2;
    if (param_2 < uVar3) {
      puVar8 = puVar2 + -param_2;
      memcpy(puVar2,puVar8,(int)puVar2 - (int)puVar8);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_2 * 4;
      memmove(puVar2 + -((int)puVar8 - (int)param_1 >> 2),param_1,(int)puVar8 - (int)param_1);
      puVar2 = param_1 + param_2;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
    else {
      iVar7 = param_2 - uVar3;
      iVar4 = iVar7;
      puVar8 = puVar2;
      if (iVar7 != 0) {
        for (; iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar8 = uVar1;
          puVar8 = puVar8 + 1;
        }
      }
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + iVar7 * 4;
      memcpy(*(void **)((int)this + 4),param_1,(int)puVar2 - (int)param_1);
      *(int *)((int)this + 4) = *(int *)((int)this + 4) + uVar3 * 4;
      if (param_1 != puVar2) {
        do {
          *param_1 = uVar1;
          param_1 = param_1 + 1;
        } while (param_1 != puVar2);
        return;
      }
    }
  }
  return;
}

// FUN_00c33f30 @ 0x00c33f30 (SporeApp(V2).c:1319805) [vcall_this]
void FUN_00c33f30(int *param_1, int *param_2, int param_3, double param_4_, double param_5_, double param_6_)
{
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  float param_6 = (float)param_6_;
  uint uVar1;
  int *piVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = (int)param_2 - (int)param_1;
  while ((0x70 < (int)(uVar1 & 0xfffffffc) && (0 < param_3))) {
    fVar3 = param_4;
    fVar4 = param_5;
    fVar5 = param_6;
    piVar2 = FUN_00c32030(param_1,param_1 + (((int)param_2 - (int)param_1 >> 2) -
                                             ((int)param_2 - (int)param_1 >> 0x1f) >> 1),
                          param_2 + -1,param_4,param_5,param_6);
    piVar2 = (int *)*piVar2;
    if (piVar2 != (int *)0x0) {
      (**(code **)*piVar2)((void *)(piVar2));
    }
    piVar2 = FUN_00c338f0(param_1,param_2,piVar2,fVar3,fVar4,fVar5);
    param_3 = param_3 + -1;
    FUN_00c33f30(piVar2,param_2,param_3,param_4,param_5,param_6);
    uVar1 = (int)piVar2 - (int)param_1;
    param_2 = piVar2;
  }
  if (param_3 == 0) {
    FUN_00c33ab0(param_1,param_2,param_2,param_4,param_5,param_6);
  }
  return;
}

// FUN_00c34060 @ 0x00c34060 (SporeApp(V2).c:1319841)
void FUN_00c34060(int *param_1, int *param_2, double param_3_, double param_4_, double param_5_)
{
  float param_3 = (float)param_3_;
  float param_4 = (float)param_4_;
  float param_5 = (float)param_5_;
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 != param_2) {
    iVar2 = 0;
    iVar3 = (int)param_2 - (int)param_1 >> 2;
    for (iVar1 = iVar3; iVar1 != 0; iVar1 = iVar1 >> 1) {
      iVar2 = iVar2 + 1;
    }
    FUN_00c33f30(param_1,param_2,iVar2 * 2 + -2,param_3,param_4,param_5);
    if (0x1c < iVar3) {
      FUN_00c31d50(param_1,param_1 + 0x1c,param_3,param_4,param_5);
      FUN_00c31ed0(param_1 + 0x1c,param_2,param_3,param_4,param_5);
      return;
    }
    FUN_00c31d50(param_1,param_2,param_3,param_4,param_5);
  }
  return;
}

// FUN_00c34140 @ 0x00c34140 (SporeApp(V2).c:1319867) [vcall_this]
void FUN_00c34140(int param_1)
{
  int *piVar1;
  
  FUN_00e25bd0((void *)(param_1 + 0x88),*(int **)(param_1 + 0x88),*(int **)(param_1 + 0x8c));
  FUN_00e25bd0((void *)(param_1 + 0x9c),*(int **)(param_1 + 0x9c),*(int **)(param_1 + 0xa0));
  piVar1 = *(int **)(param_1 + 0x104);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x104) = 0;
                    // WARNING: Could not recover jumptable at 0x00c3418f. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c345f0 @ 0x00c345f0 (SporeApp(V2).c:1320134) [vcall_this]
void FUN_00c345f0(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  iVar1 = *(int *)((int)this + 0x60) - *(int *)((int)this + 0x5c) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x5c);
    do {
      if ((int *)*piVar3 == param_1) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar3 = *(int **)((int)this + 0x60);
  if (piVar3 < *(int **)((int)this + 100)) {
    *(int **)((int)this + 0x60) = piVar3 + 1;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)piVar4;
      if (piVar4 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar4)((void *)(piVar4));
    }
  }
  else {
    FUN_00aea5d0((undefined4 *)((int)this + 0x5c),piVar3,(int *)&param_1);
    piVar4 = param_1;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}

// FUN_00c34680 @ 0x00c34680 (SporeApp(V2).c:1320181) [vcall_this]
void FUN_00c34680(void *this, int *param_1)
{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = param_1;
  iVar1 = *(int *)((int)this + 0x74) - *(int *)((int)this + 0x70) >> 2;
  iVar2 = 0;
  if (0 < iVar1) {
    piVar3 = *(int **)((int)this + 0x70);
    do {
      if ((int *)*piVar3 == param_1) {
        return;
      }
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
    } while (iVar2 < iVar1);
  }
  if (param_1 != (int *)0x0) {
    (**(code **)*param_1)((void *)(param_1));
  }
  piVar3 = *(int **)((int)this + 0x74);
  if (piVar3 < *(int **)((int)this + 0x78)) {
    *(int **)((int)this + 0x74) = piVar3 + 1;
    if (piVar3 != (int *)0x0) {
      *piVar3 = (int)piVar4;
      if (piVar4 == (int *)0x0) {
        return;
      }
      (**(code **)*piVar4)((void *)(piVar4));
    }
  }
  else {
    FUN_00aea5d0((undefined4 *)((int)this + 0x70),piVar3,(int *)&param_1);
    piVar4 = param_1;
  }
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))((void *)(piVar4));
  }
  return;
}

// FUN_00c34710 @ 0x00c34710 (SporeApp(V2).c:1320228)
void FUN_00c34710(void *this, uint param_1, int *param_2)
{
  int iVar1;
  int *piVar2;
  
  iVar1 = *(int *)this;
  piVar2 = *(int **)((int)this + 4);
  if ((uint)((int)piVar2 - iVar1 >> 2) < param_1) {
    FUN_00babb70(this,piVar2,(void *)(param_1 - ((int)piVar2 - iVar1 >> 2)),param_2);
    return;
  }
  FUN_00e25bd0(this,(int *)(iVar1 + param_1 * 4),piVar2);
  return;
}

// FUN_00c352f0 @ 0x00c352f0 (SporeApp(V2).c:1320742)
void * FUN_00c352f0(void *this, void *param_1)
{
  FUN_00af0d40(param_1,(int)this + 0x108);
  return param_1;
}

// FUN_00c35310 @ 0x00c35310 (SporeApp(V2).c:1320751) [ci_lift, ret_tailcall, unknown_ret]
undefined4 FUN_00c35310_ghidra(void *this, int param_1)
{
  return (undefined4)FUN_00bf3460((void *)((int)this + 0x108),param_1);
  return GHIDRA_UNKNOWN_RET;
}

// FUN_00c359a0 @ 0x00c359a0 (SporeApp(V2).c:1321048) [ci_lift, ramvar, vcall_this]
void FUN_00c359a0_ghidra(void *this, uint param_1, int param_2_)
{
  char param_2 = (char)param_2_;
  extern int * piRam00000274;
  void *pvVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  *(uint *)((int)this + 0x84) = param_1;
  pvVar1 = (void *)FUN_00b3d300();
  if (param_2 == '\0') {
    iVar4 = FUN_00b3d2a0();
    iVar4 = FUN_00885c90(iVar4);
    if (iVar4 == *(int *)((int)this + 0x84)) {
      pvVar1 = (void *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
      if (pvVar1 != (void *)0x0) {
        piVar6 = FUN_00eab410(pvVar1,4);
        goto LAB_00c35a7e;
      }
    }
    else {
      pvVar1 = (void *)DoAllocateBuckets_e68c90(0x28,"Simulator",0);
      if (pvVar1 != (void *)0x0) {
        piVar6 = FUN_00eab410(pvVar1,3);
        goto LAB_00c35a7e;
      }
    }
  }
  else {
    uVar2 = FUN_00b20790(pvVar1,param_1);
    if (uVar2 == 4) {
      piVar3 = (int *)FUN_00b20750((int)pvVar1);
      piVar6 = piRam00000274;
      if (piVar3 != (int *)0x0) {
        iVar4 = (**(code **)(*piVar3 + 0xc))((void *)(piVar3), 0x901f1362);
        piVar6 = *(int **)(iVar4 + 0x274);
      }
      goto LAB_00c35a7e;
    }
    puVar5 = (undefined4 *)DoAllocateBuckets_e68c90(0x220,"Simulator",0);
    if (puVar5 != (undefined4 *)0x0) {
      piVar6 = FUN_00eb0ea0(puVar5);
      goto LAB_00c35a7e;
    }
  }
  piVar6 = (int *)0x0;
LAB_00c35a7e: ;
  piVar3 = *(int **)((int)this + 0x104);
  if (piVar6 != piVar3) {
    if (piVar6 != (int *)0x0) {
      (**(code **)*piVar6)((void *)(piVar6));
    }
    *(int **)((int)this + 0x104) = piVar6;
    if (piVar3 != (int *)0x0) {
      (**(code **)(*piVar3 + 4))((void *)(piVar3));
    }
  }
  *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 0x10;
  if (param_2 == '\0') {
    FUN_00c35320((uint)this);
    return;
  }
  *(uint *)((int)this + 0x50) = *(uint *)((int)this + 0x50) | 0x44;
  *(undefined4 *)((int)this + 0x58) = 0x11;
  return;
}

// FUN_00c35b20 @ 0x00c35b20 (SporeApp(V2).c:1321119)
void FUN_00c35b20(void *this, undefined4 param_1, undefined4 param_2)
{
  *(undefined4 *)((int)this + 300) = param_1;
  *(undefined4 *)((int)this + 0x134) = param_2;
  return;
}

// SetLODScale_276970 @ 0x00c35b40 (SporeApp(V2).c:1321129)
void SetLODScale_276970(void *this, undefined4 param_1)
{
  *(undefined4 *)((int)this + 0x134) = param_1;
  return;
}

// FUN_00c35b60 @ 0x00c35b60 (SporeApp(V2).c:1321138)
#undef DAT_015812d0
#define DAT_015812d0 (*(float *)GIMG(0x15812d0))
undefined4 FUN_00c35b60(int param_1)
{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 0x130) == 0) {
    fVar3 = DAT_015812d0;
    switch(*(undefined4 *)(param_1 + 300)) {
    case 1: ;
      fVar3 = DAT_015812d4;
      break;
    case 2: ;
      fVar3 = DAT_015812d8;
      break;
    case 3: ;
      fVar3 = DAT_015812dc;
      break;
    case 4: ;
      fVar3 = DAT_015812e0;
    }
    fVar1 = *(float *)(param_1 + 0x134);
    if (fVar3 * 0.3 <= fVar1) {
      if (fVar1 < fVar3 * 0.6) {
        return 2;
      }
      return 3;
    }
    if (fVar1 < fVar3 * 0.02) {
      return 0;
    }
  }
  else {
    if (*(char *)(param_1 + 0x124) != '\0') {
      return 6;
    }
    fVar3 = *(float *)(param_1 + 0x134);
    if (5.0 <= fVar3) {
      if (fVar3 < 10.0) {
        return 2;
      }
      if (fVar3 < 25.0) {
        return 3;
      }
      uVar2 = 4;
      if (50.0 <= fVar3) {
        uVar2 = 5;
      }
      return uVar2;
    }
  }
  return 1;
}
#undef DAT_015812d0
#define DAT_015812d0 (*(int *)GIMG(0x15812d0))

// FUN_00c35d10 @ 0x00c35d10 (SporeApp(V2).c:1321195)
undefined1 FUN_00c35d10(int param_1)
{
  return *(undefined1 *)(param_1 + 0x138);
}

// FUN_00c35d20 @ 0x00c35d20 (SporeApp(V2).c:1321203)
int FUN_00c35d20(int param_1)
{
  int iVar1;
  uint3 uVar2;
  
  iVar1 = *(int *)(param_1 + 300);
  uVar2 = (uint3)((uint)iVar1 >> 8);
  if ((-1 < iVar1) && ((iVar1 < 2 || (iVar1 == 4)))) {
    return CONCAT31(uVar2,1);
  }
  return (uint)uVar2 << 8;
}

// FUN_00c35d40 @ 0x00c35d40 (SporeApp(V2).c:1321219)
bool FUN_00c35d40(int param_1)
{
  return *(int *)(param_1 + 300) - 2U < 3;
}

// SP_cGameBundleContainer_operator @ 0x00c35d50 (SporeApp(V2).c:1321227) [vcall_this]
int * SP_cGameBundleContainer_operator(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)this;
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x18))((void *)(param_1));
    }
    *(int **)this = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    }
  }
  return this;
}

// FUN_00c35dc0 @ 0x00c35dc0 (SporeApp(V2).c:1321247)
#undef DAT_01581338
#define DAT_01581338 (*(float *)GIMG(0x1581338))
undefined4 * FUN_00c35dc0(undefined4 *param_1)
{
  undefined4 *this;
  
  FUN_00b18660(param_1);
  this = param_1 + 0xd;
  FUN_00c89630(this);
  FUN_00ac03d0(param_1 + 0x42);
  *param_1 = &PTR_FUN_0146b990;
  param_1[1] = &PTR_LAB_0146b97c;
  *this = &PTR_LAB_0146b8b8;
  param_1[0x42] = &PTR_LAB_0146b898;
  param_1[0x48] = 0;
  *(undefined1 *)(param_1 + 0x49) = 0;
  param_1[0x4a] = 0;
  param_1[0x4c] = 0;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined1 *)(param_1 + 0x29) = 0;
  FUN_00c884a0(this,DAT_01581338);
  return param_1;
}
#undef DAT_01581338
#define DAT_01581338 (*(undefined4 *)GIMG(0x1581338))

// FUN_00c35e70 @ 0x00c35e70 (SporeApp(V2).c:1321274) [ci_lift, frame, reloc_const]
int FUN_00c35e70_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x1428);
  int iVar1;
  int iVar2;
  int iVar3;
#define local_1428 GHIDRA_FARR(undefined1, [2580], 0x1428)
#define local_a14 GHIDRA_FARR(undefined1, [2576], 0xa14)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0xc35e7a;
  iVar1 = FUN_00b18420(this,param_1);
  FUN_00692f90(local_1428,(int)this + 0x34,((int)GIMG(0x157a1f8)),0x1a80d26);
  iVar2 = FUN_00695960(local_1428,param_1);
  FUN_00692f90(local_a14,this,((int)GIMG(0x1573038)),0x1a80d26);
  iVar3 = FUN_00695960(local_a14,param_1);
  return iVar3 + iVar1 + iVar2;
}
#undef local_1428
#undef local_a14
#undef uStack_4

// FUN_00c35f70 @ 0x00c35f70 (SporeApp(V2).c:1321295) [ci_lift, vcall_unknown_this]
void FUN_00c35f70_ghidra(undefined4 *param_1)
{
  *param_1 = &PTR_FUN_0146b990;
  param_1[1] = &PTR_LAB_0146b97c;
  param_1[0xd] = &PTR_LAB_0146b8b8;
  param_1[0x42] = &PTR_LAB_0146b898;
  if ((int *)param_1[0x4a] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x4a] + 0x1c))();
  }
  if ((int *)param_1[0x48] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x48] + 4))();
  }
  FUN_00ac0520(param_1 + 0x42);
  FUN_00c8a420(param_1 + 0xd);
  FUN_00b184c0(param_1);
  return;
}

// FUN_00c35fe0 @ 0x00c35fe0 (SporeApp(V2).c:1321316) [vcall_this]
void FUN_00c35fe0(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  }
  FUN_00ac0450(param_1 + 0x108);
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  FUN_00c8b2e0((void *)(param_1 + 0x34));
  return;
}

// FUN_00c36030 @ 0x00c36030 (SporeApp(V2).c:1321338) [vcall_this]
bool FUN_00c36030(int param_1)
{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0xf4);
  if ((iVar5 != 0) && (*(int **)(iVar5 + 0x18) != (int *)0x0)) {
    cVar1 = (**(code **)(**(int **)(iVar5 + 0x18) + 0x2c))((void *)(*(int *)(iVar5 + 0x18)));
    if (cVar1 == '\0') {
      iVar3 = *(int *)(param_1 + 0xf4);
      iVar2 = FUN_00b3d2b0();
      iVar2 = FUN_00ac79d0(iVar2);
      if (iVar3 == iVar2) {
        return true;
      }
      if (*(int **)(iVar5 + 0x18) == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(**(int **)(iVar5 + 0x18) + 0xc))((void *)(*(int *)(iVar5 + 0x18)), 0xee9b2232);
      }
      pvVar4 = (void *)FUN_00b3d300();
      iVar2 = FUN_00b25c30(pvVar4);
      if ((iVar3 != 0) && (iVar2 != 0)) {
        return iVar3 == iVar2;
      }
      iVar5 = FUN_00ac8730(*(int **)(iVar5 + 0x18));
      iVar3 = FUN_00b3d300();
      iVar3 = FUN_00bfc5f0(iVar3);
      if ((iVar5 != 0) && (iVar3 != 0)) {
        return iVar5 == iVar3;
      }
    }
  }
  return false;
}

// FUN_00c360f0 @ 0x00c360f0 (SporeApp(V2).c:1321381) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00c360f0_ghidra(int *param_1)
{
  GHIDRA_FRAME(0x10);
  extern uint LAB_00c3615b();
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  float *pfVar8;
  float fVar9;
#define fStack_10 GHIDRA_FVAR(float, 0x10)
#define fStack_c GHIDRA_FVAR(float, 0xc)
#define fStack_8 GHIDRA_FVAR(float, 0x8)
  
  FUN_00c88870(param_1);
  if ((int *)param_1[0x3d] == (int *)0x0) {
    return;
  }
  piVar5 = (int *)(**(code **)(*(int *)param_1[0x3d] + 0x14))(0x4f396a66);
  fVar9 = DAT_015812f4;
  if (piVar5 == (int *)0x0) {
    return;
  }
  iVar6 = FUN_00c90460((int)piVar5);
  if (iVar6 == 0) {
    iVar6 = (**(code **)(*piVar5 + 0x4c))((void *)(piVar5));
    iVar7 = FUN_01021090();
    if (iVar6 != iVar7) goto LAB_00c3615b;
  }
  fVar9 = DAT_015812f8;
LAB_00c3615b: ;
  pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fVar1 = *pfVar8;
  fVar2 = pfVar8[2];
  fVar4 = 1.0 / SQRT(fVar1 * fVar1 + pfVar8[1] * pfVar8[1] + pfVar8[2] * pfVar8[2] + 1e-08);
  fVar3 = pfVar8[1];
  pfVar8 = (float *)(**(code **)(*param_1 + 0x2c))((void *)(param_1));
  fStack_10 = *pfVar8 + fVar1 * fVar4 * fVar9;
  fStack_c = pfVar8[1] + fVar3 * fVar4 * fVar9;
  fStack_8 = pfVar8[2] + fVar2 * fVar4 * fVar9;
  (**(code **)(*param_1 + 0x38))((void *)(param_1), &fStack_10);
  return;
}
#undef fStack_10
#undef fStack_c
#undef fStack_8

// FUN_00c36230 @ 0x00c36230 (SporeApp(V2).c:1321429) [vcall_this]
void FUN_00c36230(void *this, int *param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)((int)this + 0x128);
  if (param_1 != piVar1) {
    if (param_1 != (int *)0x0) {
      (**(code **)(*param_1 + 0x18))((void *)(param_1));
    }
    *(int **)((int)this + 0x128) = param_1;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    }
  }
  return;
}

// FUN_00c36270 @ 0x00c36270 (SporeApp(V2).c:1321449) [vcall_this]
void FUN_00c36270(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x128);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x128) = 0;
                    // WARNING: Could not recover jumptable at 0x00c3628b. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c362b0 @ 0x00c362b0 (SporeApp(V2).c:1321467)
undefined4 * FUN_00c362b0(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  FUN_00c35f70(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c362d0 @ 0x00c362d0 (SporeApp(V2).c:1321479) [code_label, vcall_this]
undefined4 FUN_00c362d0(int *param_1, int *param_2)
{
  extern uint LAB_0135b1e8();
  int *piVar1;
  undefined4 uVar2;
  
  piVar1 = (int *)*param_2;
  if (piVar1 != (int *)0x0) {
    *param_2 = 0;
    (**(code **)(*piVar1 + 0x1c))((void *)(piVar1));
  }
  uVar2 = (**(code **)(*param_1 + 0x28))((void *)(param_1), &LAB_0135b1e8,param_2,0);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}

// FUN_00c36300 @ 0x00c36300 (SporeApp(V2).c:1321500) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_00c36300_ghidra(int param_1)
{
  GHIDRA_FRAME(0x90);
  extern undefined4 _DAT_00000000;
  undefined4 stack0x00000000;
  undefined4 stack0xffffff6c;
  char cVar1;
  int *piVar2;
  float *pfVar3;
  void *this;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  float10 fVar7;
  float *pfVar8;
  float *pfVar9;
#define local_8c GHIDRA_FVAR(float, 0x8c)
#define fStack_84 GHIDRA_FVAR(float, 0x84)
#define fStack_80 GHIDRA_FVAR(float, 0x80)
#define fStack_7c GHIDRA_FVAR(float, 0x7c)
#define uStack_78 GHIDRA_FVAR(ushort, 0x78)
#define sStack_76 GHIDRA_FVAR(short, 0x76)
#define fStack_74 GHIDRA_FVAR(float, 0x74)
#define fStack_70 GHIDRA_FVAR(float, 0x70)
#define fStack_6c GHIDRA_FVAR(float, 0x6c)
#define fStack_68 GHIDRA_FVAR(float, 0x68)
#define auStack_64 GHIDRA_FARR(undefined4, [9], 0x64)
#define afStack_40 GHIDRA_FARR(float, [4], 0x40)
#define auStack_30 GHIDRA_FARR(undefined1, [48], 0x30)
  
  piVar2 = (int *)FUN_0067ddd0();
  local_8c = 0.0;
  cVar1 = (**(code **)(*piVar2 + 0x2c))((void *)(piVar2), 0xd6276f0c);
  if (cVar1 != '\0') {
    (**(code **)(*(int *)(param_1 + 0x34) + 0x30))((void *)(param_1 + 0x34));
    pfVar3 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
    fStack_84 = *pfVar3;
    fStack_80 = pfVar3[1];
    fStack_7c = pfVar3[2];
    pfVar3 = (float *)&stack0xffffff6c;
    pfVar9 = &fStack_84;
    pfVar8 = afStack_40;
    this = (void *)FUN_00b3d350();
    pfVar3 = FUN_00b7f1f0(this,pfVar8,pfVar9,pfVar3);
    local_8c = pfVar3[2];
    fStack_74 = (float)DAT_0168df28;
    fStack_70 = (float)DAT_0168df2c;
    sStack_76 = 0;
    fStack_6c = (float)DAT_0168df30;
    uStack_78 = 0;
    fStack_68 = 1.0;
    FUN_0041cb40(auStack_64,(undefined4 *)&DAT_0168df04);
    puVar4 = FUN_0059c190(auStack_30,(float *)&stack0xffffff6c);
    puVar6 = auStack_64;
    for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *puVar4;
      puVar4 = puVar4 + 1;
      puVar6 = puVar6 + 1;
    }
    fStack_74 = fStack_84;
    uStack_78 = uStack_78 | 6;
    fStack_70 = fStack_80;
    sStack_76 = sStack_76 + 2;
    fStack_6c = fStack_7c;
    fVar7 = (float10)(**(code **)(*(int *)(param_1 + 0x34) + 0x34))((void *)(param_1 + 0x34));
    fStack_68 = (float)fVar7;
    sStack_76 = sStack_76 + 1;
    (**(code **)((int)local_8c + 0x18))(&uStack_78);
    (**(code **)(_DAT_00000000 + 8))(0);
  }
  if (&stack0x00000000 != (undefined1 *)0x8c) {
    (**(code **)((int)local_8c + 4))();
  }
  return;
}
#undef local_8c
#undef fStack_84
#undef fStack_80
#undef fStack_7c
#undef uStack_78
#undef sStack_76
#undef fStack_74
#undef fStack_70
#undef fStack_6c
#undef fStack_68
#undef auStack_64
#undef afStack_40
#undef auStack_30

// FUN_00c36510 @ 0x00c36510 (SporeApp(V2).c:1321575)
undefined4 * FUN_00c36510(undefined4 *param_1)
{
  FUN_00b18660(param_1);
  FUN_00cee630(param_1 + 0xd);
  param_1[0xd] = &PTR_LAB_0146bab8;
  *param_1 = &PTR_FUN_0146ba60;
  param_1[1] = &PTR_LAB_0146ba50;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  return param_1;
}

// FUN_00c36650 @ 0x00c36650 (SporeApp(V2).c:1321590)
undefined4 * FUN_00c36650(void *this, uint param_1_)
{
  byte param_1 = (byte)param_1_;
  *(undefined ***)this = &PTR_FUN_0146ba60;
  *(undefined ***)((int)this + 4) = &PTR_LAB_0146ba50;
  *(undefined4 *)((int)this + 0x34) = &PTR_LAB_0146bab8;
  SP_cGameBundleContainer_dtor_cGameBundleContainer((undefined4 *)((int)this + 0x34));
  FUN_00b184c0(this);
  if ((param_1 & 1) != 0) {
    FUN_00f47380((int)this);
  }
  return this;
}

// FUN_00c36690 @ 0x00c36690 (SporeApp(V2).c:1321606) [vcall_this]
void FUN_00c36690(int param_1)
{
  int *piVar1;
  
  FUN_00cee7e0((int *)(param_1 + 0x34));
  piVar1 = *(int **)(param_1 + 0x2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x2c) = 0;
                    // WARNING: Could not recover jumptable at 0x00c366af. Too many branches
                    // WARNING: Treating indirect jump as call
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
    return;
  }
  return;
}

// FUN_00c367e0 @ 0x00c367e0 (SporeApp(V2).c:1321627) [frame, vcall_this]
#undef _DAT_0168df38
#undef _DAT_0168df3c
#undef _DAT_0168df40
#define _DAT_0168df38 (*(undefined4 *)GIMG(0x168df38))
#define _DAT_0168df3c (*(undefined4 *)GIMG(0x168df3c))
#define _DAT_0168df40 (*(undefined4 *)GIMG(0x168df40))
void FUN_00c367e0(void *this, int param_1)
{
  GHIDRA_FRAME(0x10);
  float *pfVar1;
#define uStack_c GHIDRA_FVAR(undefined4, 0xc)
#define uStack_8 GHIDRA_FVAR(undefined4, 0x8)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  pfVar1 = (float *)(**(code **)(*(int *)(param_1 + 0x34) + 0x2c))((void *)(param_1 + 0x34));
  if (((*pfVar1 == _DAT_0168df38) && (pfVar1[1] == _DAT_0168df3c)) && (pfVar1[2] == _DAT_0168df40))
  {
    uStack_c = 0x3f800000;
    uStack_8 = 0;
    uStack_4 = 0;
    (**(code **)(*(int *)(param_1 + 0x34) + 0x38))((void *)(param_1 + 0x34), &uStack_c);
  }
  (**(code **)(*(int *)this + 0x30))((void *)(this), param_1);
  return;
}
#undef uStack_c
#undef uStack_8
#undef uStack_4
#undef _DAT_0168df38
#undef _DAT_0168df3c
#undef _DAT_0168df40

// FUN_00c368c0 @ 0x00c368c0 (SporeApp(V2).c:1321649) [ci_lift, frame, regvars, reloc_const]
undefined4 FUN_00c368c0_ghidra(void *this, void *param_1)
{
  GHIDRA_FRAME(0x38);
  int *piVar1;
  int *piVar2;
  int iVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  undefined3 extraout_var;
#define local_34 GHIDRA_FVAR(void *, 0x34)
#define local_30 GHIDRA_FARR(int, [4], 0x30)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  local_34 = this;
  sym_1_find_082850(&DAT_0152d69c,local_30,(uint *)&local_34);
  pvVar4 = param_1;
  if (local_30[0] == *(int *)(PTR_DAT_0152d6a0 + DAT_0152d6a4 * 4)) {
    pvVar4 = (void *)DoAllocateBuckets_e68c90(0x74,"Simulator",0);
    if (pvVar4 == (void *)0x0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = (void *)FUN_00694e60(pvVar4,this);
    }
    local_20 = &_Src_01667bac;
    local_1c = &_Src_01667bac;
    local_18 = &DAT_01667bae;
    local_34 = pvVar5;
    FUN_0041e050(&local_20,L" @ 0x%08x");
    local_30[0] = 0;
    local_30[1] = 0;
    local_30[2] = 0;
    FUN_00579a90(local_30,L"cGameBundleGroundContainer");
    puVar6 = FUN_00688f00(local_10,local_30,(int *)&local_20);
    if (puVar6 != (undefined4 *)((int)pvVar5 + 0x2c)) {
      FUN_00423650((undefined4 *)((int)pvVar5 + 0x2c),(void *)*puVar6,(undefined2 *)puVar6[1]);
    }
    if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
      FUN_00f47380(local_10[0]);
    }
    if ((2 < (int)(local_30[2] - local_30[0] & 0xfffffffeU)) && (local_30[0] != 0)) {
      FUN_00f47380(local_30[0]);
    }
    pvVar4 = param_1;
    puVar6 = *(undefined4 **)((int)pvVar5 + 0x1c);
    if (puVar6 < *(undefined4 **)((int)pvVar5 + 0x20)) {
      *(undefined4 **)((int)pvVar5 + 0x1c) = puVar6 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = param_1;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)pvVar5 + 0x18),puVar6,&param_1);
    }
    puVar6 = *(undefined4 **)((int)pvVar4 + 8);
    if (puVar6 < *(undefined4 **)((int)pvVar4 + 0xc)) {
      *(undefined4 **)((int)pvVar4 + 8) = puVar6 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = pvVar5;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)pvVar4 + 4),puVar6,&local_34);
    }
    if ((2 < (int)((int)local_18 - (int)local_20 & 0xfffffffeU)) && (local_20 != (undefined *)0x0))
    {
      FUN_00f47380((int)local_20);
    }
  }
  else {
    piVar1 = (int *)(local_30[0] + 4);
    piVar2 = *(int **)((int)param_1 + 8);
    if (piVar2 < *(int **)((int)param_1 + 0xc)) {
      *(int **)((int)param_1 + 8) = piVar2 + 1;
      if (piVar2 != (int *)0x0) {
        *piVar2 = *piVar1;
      }
    }
    else {
      DoInsertValue_0232a0((void *)((int)param_1 + 4),piVar2,piVar1);
    }
    iVar3 = *piVar1;
    puVar6 = *(undefined4 **)(iVar3 + 0x1c);
    param_1 = pvVar4;
    if (puVar6 < *(undefined4 **)(iVar3 + 0x20)) {
      *(undefined4 **)(iVar3 + 0x1c) = puVar6 + 1;
      if (puVar6 != (undefined4 *)0x0) {
        *puVar6 = pvVar4;
      }
    }
    else {
      DoInsertValue_0232a0((void *)(iVar3 + 0x18),puVar6,&param_1);
    }
  }
  FUN_00695b40(pvVar4,(uint)this,((int)GIMG(0x1567e48)),L"cGameData");
  FUN_00695b40(pvVar4,(int)this + 0x34,((int)GIMG(0x15816b8)),L"cGameBundleContainer");
  return CONCAT31(extraout_var,1);
}
#undef local_34
#undef local_30
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_00c36ae0 @ 0x00c36ae0 (SporeApp(V2).c:1321755) [ci_lift, code_label, frame, vcall_this, vcall_unknown_this]
void FUN_00c36ae0_ghidra(void *this, double param_1_)
{
  GHIDRA_FRAME(0x78);
  float param_1 = (float)param_1_;
  extern uint LAB_00ace0f0();
  extern uint LAB_00b1e500();
  extern uint LAB_00c36870();
  extern uint LAB_00cd7d10();
  extern uint LAB_00d3d420();
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 uVar9;
  int iVar10;
  void *pvVar11;
  char *pcVar12;
  float *pfVar13;
  float *pfVar14;
  undefined4 *puVar15;
  bool bVar16;
  float10 fVar17;
  float fVar18;
#define local_78 GHIDRA_FVAR(uint, 0x78)
#define local_74 GHIDRA_FVAR(float, 0x74)
#define uStack_70 GHIDRA_FVAR(uint, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined4 *, 0x6c)
#define local_68 GHIDRA_FVAR(uint, 0x68)
#define local_64 GHIDRA_FVAR(uint, 0x64)
#define local_60 GHIDRA_FVAR(void *, 0x60)
#define fStack_5c GHIDRA_FVAR(float, 0x5c)
#define local_58 GHIDRA_FVAR(int *, 0x58)
#define local_54 GHIDRA_FVAR(int *, 0x54)
#define local_40 GHIDRA_FARR(int, [16], 0x40)
  
  fVar18 = *(float *)((int)this + 0x58) - param_1;
  *(float *)((int)this + 0x58) = fVar18;
  if (fVar18 <= 0.0) {
    local_60 = this;
    fVar17 = FUN_004e1c70(DAT_0158128c,0x5aac320e,1.0);
    *(float *)((int)this + 0x58) = (float)fVar17;
    uVar5 = GetCount((int)this + 0x34);
    if (uVar5 != 0) {
      local_68 = uVar5;
      uVar6 = FUN_00ac8fa0(DAT_0158128c,0xfccc22ae,5);
      local_64 = uVar6;
      fVar17 = FUN_004e1c70(DAT_0158128c,0x1d3a528,50.0);
      local_74 = (float)fVar17;
      local_78 = FUN_00ac8fa0(DAT_0158128c,0xfd23371d,5);
      puVar7 = &DAT_0146bb34;
      if (local_78 < 0x11) {
        puVar7 = &local_78;
      }
      local_78 = *puVar7;
      if (uVar5 <= *(uint *)((int)this + 0x5c)) {
        *(undefined4 *)((int)this + 0x5c) = 0;
      }
      puVar7 = &local_64;
      if (uVar5 <= uVar6) {
        puVar7 = &local_68;
      }
      for (local_64 = *puVar7; local_64 != 0; local_64 = local_64 - 1) {
        piVar1 = *(int **)(*(int *)((int)this + 0x38) + *(int *)((int)this + 0x5c) * 4);
        bVar16 = DAT_0168df34 == '\0';
        *(uint *)((int)this + 0x5c) = (*(int *)((int)this + 0x5c) + 1U) % uVar5;
        if (bVar16) {
          fStack_5c = local_74 * local_74;
          uStack_70 = 0;
          pvVar11 = (void *)FUN_00b3d300();
          pcVar12 = FUN_00b21340(pvVar11,&LAB_00cd7d10,&LAB_00d3d420,&LAB_00ace0f0,&LAB_00b1e500,
                                 0x18eb45e);
          puVar15 = *(undefined4 **)(pcVar12 + 4);
          puStack_6c = puVar15;
          if (puVar15 != *(undefined4 **)(pcVar12 + 8)) {
            do {
              puStack_6c = puVar15;
              if (local_78 <= uStack_70) break;
              pvVar11 = (void *)*puVar15;
              if ((((*(char *)((int)pvVar11 + 0x135) != '\0') &&
                   (*(char *)((int)pvVar11 + 0xb5e) == '\0')) &&
                  (uVar9 = FUN_00c0c0e0((int)pvVar11), (char)uVar9 == '\0')) &&
                 (uVar9 = FUN_00c0b7c0(pvVar11,(int)piVar1), (char)uVar9 != '\0')) {
                pfVar13 = (float *)(**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd));
                pfVar14 = (float *)(**(code **)(*(int *)((int)pvVar11 + 0xc0) + 0x2c))((void *)((int)pvVar11 + 0xc0));
                puVar15 = puStack_6c;
                if ((pfVar14[2] - pfVar13[2]) * (pfVar14[2] - pfVar13[2]) +
                    (pfVar14[1] - pfVar13[1]) * (pfVar14[1] - pfVar13[1]) +
                    (*pfVar14 - *pfVar13) * (*pfVar14 - *pfVar13) < fStack_5c) {
                  puVar7 = FUN_00bc97f0((void *)(*(int *)((int)pvVar11 + 0xb4c) + 8),0,0x100,
                                        0x7f7fffff,piVar1);
                  if (puVar7 != (uint *)0x0) {
                    puVar7[3] = 0x41200000;
                    puVar7[4] = 0x42700000;
                  }
                  uStack_70 = uStack_70 + 1;
                  puVar15 = puStack_6c;
                }
              }
              puVar15 = puVar15 + 1;
              puStack_6c = puVar15;
            } while (puVar15 != *(undefined4 **)(pcVar12 + 8));
          }
        }
        else {
          local_58 = local_40;
          local_54 = local_58;
          piVar8 = (int *)FUN_00b3d240();
          iVar10 = *piVar8;
          uVar9 = (**(code **)(piVar1[0xd] + 0x2c))((void *)(piVar1 + 0xd), local_74,&local_58,0,&LAB_00c36870,piVar1);
          (**(code **)(iVar10 + 0x48))(uVar9);
          piVar4 = local_54;
          piVar8 = local_58;
          piVar2 = local_54;
          for (uVar5 = 0;
              (piVar3 = local_58, local_54 = piVar2, piVar8 != piVar4 && (uVar5 < local_78));
              uVar5 = uVar5 + 1) {
            if (*piVar8 == 0) {
              iVar10 = 0;
            }
            else {
              iVar10 = *piVar8 + -0xc0;
            }
            puVar7 = FUN_00bc97f0((void *)(*(int *)(iVar10 + 0xb4c) + 8),0,0x100,0x7f7fffff,piVar1);
            if (puVar7 != (uint *)0x0) {
              puVar7[3] = 0x41200000;
              puVar7[4] = 0x42700000;
            }
            piVar8 = piVar8 + 1;
            piVar2 = local_54;
          }
          for (; piVar3 < piVar2; piVar3 = piVar3 + 1) {
            if ((int *)*piVar3 != (int *)0x0) {
              (**(code **)(*(int *)*piVar3 + 0xc0))((void *)(*piVar3));
            }
          }
          if ((local_58 != (int *)0x0) && (local_58[-1] != 0)) {
            FUN_00f47380((int)local_58);
          }
        }
        this = local_60;
        uVar5 = local_68;
      }
    }
  }
  return;
}
#undef local_78
#undef local_74
#undef uStack_70
#undef puStack_6c
#undef local_68
#undef local_64
#undef local_60
#undef fStack_5c
#undef local_58
#undef local_54
#undef local_40

// FUN_00c37030 @ 0x00c37030 (SporeApp(V2).c:1321902)
float10 FUN_00c37030(int param_1)
{
  return (float10)*(float *)(param_1 + 0x60);
}
