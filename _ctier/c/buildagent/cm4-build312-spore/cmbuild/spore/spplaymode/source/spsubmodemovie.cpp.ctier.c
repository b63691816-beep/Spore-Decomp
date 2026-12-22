/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0060b050 @ 0x0060b050 (SporeApp(V2).c:266437) [frame, vcall_this]
undefined4 FUN_0060b050(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0x10);
  local_c[0] = 0x4b0ac091;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\x01',0x5b598f7);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x431e538,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    FUN_00811ad0(this,'\x01');
  }
  piVar2 = (int *)SP_MessageServer();
  uVar1 = (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x8085c4c,0,0);
  return uVar1 & 0xffffff00;
}
#undef local_c

// FUN_0063b5c0 @ 0x0063b5c0 (SporeApp(V2).c:299877) [frame, vcall_this]
undefined4 FUN_0063b5c0(int param_1)
{
  GHIDRA_FRAME(0x10);
  void *this;
  uint uVar1;
  int *piVar2;
  undefined4 uVar3;
#define local_c GHIDRA_FARR(int, [3], 0xc)
  
  this = (void *)(param_1 + 0x2c);
  local_c[0] = -0x7cb4fc51;
  local_c[1] = 0x510a95b;
  local_c[2] = 0x40464100;
  uVar1 = cSPUILayout_Init(this,local_c,'\x01',0x5b598fa);
  if ((char)uVar1 != '\0') {
    piVar2 = cSPUILayout_FindWindowByID(this,0x431e538,'\x01');
    if (piVar2 != (int *)0x0) {
      uVar3 = (**(code **)(*piVar2 + 0x104))((void *)(piVar2), param_1);
      return CONCAT31((int3)((uint)uVar3 >> 8),1);
    }
    uVar1 = FUN_00811ad0(this,'\x01');
  }
  return uVar1 & 0xffffff00;
}
#undef local_c

// FUN_0063b640 @ 0x0063b640 (SporeApp(V2).c:299904) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
void FUN_0063b640_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffdc;
  int *piVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  iStack_28 = 0x63b656;
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x5d2bdf8,'\x01');
  iStack_28 = 0x63b665;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1));
  iStack_28 = 0;
  (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2);
  piVar2 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x5006000,'\x01');
  if (piVar2 == (int *)0x0) {
    return;
  }
  FUN_006b5060((undefined4 *)&stack0xffffffdc);
  if (iStack_c == 0) {
    iVar4 = 0x56691b0;
  }
  else {
    if (iStack_c != 1) {
      if (iStack_c == 2) {
        FUN_006b54b0(&stack0xffffffdc,0x7518573e,0x55aa305);
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,1);
        (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 2,1);
      }
      goto LAB_0063b6fe;
    }
    iVar4 = 0x5496b24;
  }
  FUN_006b54b0(&stack0xffffffdc,0x7518573e,iVar4);
LAB_0063b6fe: ;
  iVar4 = *piVar2;
  uVar3 = SP_cString_c_str((int)&stack0xffffffdc);
  (**(code **)(iVar4 + 0x80))(uVar3);
  SP_cString_cString(&iStack_28);
  return;
}
#undef iStack_28
#undef iStack_c

// FUN_0063b760 @ 0x0063b760 (SporeApp(V2).c:299950) [ci_lift]
void FUN_0063b760_ghidra(int param_1)
{
  FUN_00635760(*(void **)(param_1 + 0x34),0x3f434ac);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3fc1740);
  *(byte *)(param_1 + 0x22c1) = *(byte *)(param_1 + 0x22c1) ^ 1;
  return;
}

// FUN_0063b890 @ 0x0063b890 (SporeApp(V2).c:300033) [vcall_this]
bool FUN_0063b890(void)
{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5664a8b);
  return (bool)('\x01' - (iVar2 != 0));
}

// FUN_0063b8b0 @ 0x0063b8b0 (SporeApp(V2).c:300046) [frame]
void FUN_0063b8b0(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  void *this;
  char cVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  cVar1 = FUN_00637c90(*(int *)(param_1 + 0x34));
  if (cVar1 == '\0') {
    FUN_00634af0(*(int *)(param_1 + 0x34));
    cVar2 = '\x01';
    cVar1 = '\0';
    this = (void *)FUN_0067cac0();
    FUN_0067c420(this,cVar1,cVar2);
    FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247f8);
    *(undefined4 *)(param_1 + 0x22e4) = 10;
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14

// FUN_0063ba50 @ 0x0063ba50 (SporeApp(V2).c:300146) [ci_lift, vcall_this]
void FUN_0063ba50_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_0063b640(param_1);
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x42e2e38,'\x01');
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), &DAT_013ec468);
  }
  piVar1 = cSPUILayout_FindWindowByID((void *)(param_1 + 0x2c),0x431e538,'\x01');
  if (piVar1 != (int *)0x0) {
    FUN_008099a0(piVar1,0,'\x01');
  }
  return;
}

// FUN_0063baf0 @ 0x0063baf0 (SporeApp(V2).c:300165) [ci_lift, ret_tailcall, unknown_ret, vcall_this]
undefined4 FUN_0063baf0_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_00809c50(*(int **)(param_1 + 0xc),0);
  (**(code **)(**(int **)(param_1 + 0xc) + 0x108))((void *)(*(int *)(param_1 + 0xc)), param_1);
  piVar1 = *(int **)(param_1 + 0xc);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0xc) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  return (undefined4)FUN_00811ad0((void *)(param_1 + 0x2c),'\x01');
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0063bb90 @ 0x0063bb90 (SporeApp(V2).c:300202) [ci_lift]
void FUN_0063bb90_ghidra(int param_1)
{
  int *piVar1;
  
  FUN_00635350(*(void **)(param_1 + 0x34),1,'\0');
  FUN_00636320(*(void **)(param_1 + 0x34),1);
  FUN_006353e0(*(void **)(param_1 + 0x34),1);
  FUN_00634ef0(*(void **)(param_1 + 0x34),0x3a8ede4);
  FUN_00635380(*(int *)(param_1 + 0x34));
  piVar1 = *(int **)(param_1 + 0x22d0);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 0x22d0) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0x22d4),*(int *)(param_1 + 0x22d8),
                 *(uint *)(param_1 + 0x22dc),*(undefined4 *)(param_1 + 0x22e0));
  }
  return;
}

// FUN_0063bc10 @ 0x0063bc10 (SporeApp(V2).c:300223) [code_label, frame]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0063bc10(int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_0063bc4d();
  undefined4 uVar1;
  int iVar2;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  if (param_1 == 0) {
    iVar2 = 0x5baf944;
  }
  else {
    if (param_1 != 1) goto LAB_0063bc4d;
    iVar2 = 0x5cbdeda;
  }
  FUN_006b54b0(local_14,0x7518573e,iVar2);
LAB_0063bc4d: ;
  iVar2 = DAT_015f7cf4;
  uVar1 = SP_cString_c_str((int)local_14);
  *(undefined4 *)(iVar2 + 0x34) = uVar1;
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0063bc70 @ 0x0063bc70 (SporeApp(V2).c:300249) [ci_lift, vcall_this]
#undef DAT_015f8a70
#define DAT_015f8a70 (*(int * *)GIMG(0x15f8a70))
void FUN_0063bc70_ghidra(void)
{
  uint *puVar1;
  void *this;
  int *piVar2;
  uint *puVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  
  cVar6 = '\x01';
  cVar5 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar5,cVar6);
  piVar2 = (int *)FUN_009512c0();
  puVar3 = FUN_009512d0(0x44,4,"UI/cConnectionDialog",piVar2);
  if (puVar3 == (uint *)0x0) {
    puVar3 = (uint *)0x0;
  }
  else {
    puVar3[1] = (uint)&PTR_purecall_013fa72c;
    puVar3[2] = 0;
    *puVar3 = (uint)&PTR_FUN_013fef70;
    puVar3[1] = (uint)&PTR_LAB_013fef58;
    puVar3[3] = 0;
    puVar3[5] = 0x40200000;
    *(undefined1 *)(puVar3 + 6) = 0;
    *(undefined1 *)((int)puVar3 + 0x19) = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
    puVar3[9] = 0x3f800000;
    puVar3[10] = 0;
    cSPUILayout_cSPUILayout(puVar3 + 0xb);
  }
  puVar1 = DAT_015f8a70;
  if (puVar3 != DAT_015f8a70) {
    if (puVar3 != (uint *)0x0) {
      (**(code **)*puVar3)((void *)(puVar3));
    }
    DAT_015f8a70 = puVar3;
    if (puVar1 != (uint *)0x0) {
      (**(code **)(*puVar1 + 4))((void *)(puVar1));
    }
  }
  uVar4 = FUN_0063b5c0((int)DAT_015f8a70);
  if ((char)uVar4 != '\0') {
    FUN_0063ba50((int)DAT_015f8a70);
  }
  return;
}
#undef DAT_015f8a70
#define DAT_015f8a70 (*(uint * *)GIMG(0x15f8a70))

// FUN_0063bd50 @ 0x0063bd50 (SporeApp(V2).c:300303) [ci_lift, frame, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015f8a70
#define DAT_015f8a70 (*(int * *)GIMG(0x15f8a70))
void FUN_0063bd50_ghidra(void)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffdc;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  undefined4 uVar4;
#define iStack_28 GHIDRA_FVAR(int, 0x28)
  char cVar5;
  char cVar6;
  
  cVar6 = '\x01';
  cVar5 = '\0';
  iStack_28 = 0x63bd5e;
  pvVar2 = (void *)FUN_0067cac0();
  iStack_28 = 0x63bd65;
  FUN_0067c420(pvVar2,cVar5,cVar6);
  pvVar2 = (void *)(DAT_015f8a70 + 0x2c);
  iStack_28 = 0x63bd7c;
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x5d2bdf8,'\x01');
  iStack_28 = 0x63bd8b;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  iStack_28 = 0;
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2);
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x5006000,'\x01');
  if (piVar3 != (int *)0x0) {
    FUN_006b5060((undefined4 *)&stack0xffffffdc);
    FUN_006b54b0(&stack0xffffffdc,0x7518573e,0x5496b24);
    iVar1 = *piVar3;
    uVar4 = SP_cString_c_str((int)&stack0xffffffdc);
    (**(code **)(iVar1 + 0x80))(uVar4);
    SP_cString_cString(&iStack_28);
  }
  return;
}
#undef iStack_28
#undef DAT_015f8a70
#define DAT_015f8a70 (*(uint * *)GIMG(0x15f8a70))

// FUN_0063be00 @ 0x0063be00 (SporeApp(V2).c:300341) [ci_lift, regvars, stackref, vcall_this, vcall_unknown_this]
#undef DAT_015f8a70
#define DAT_015f8a70 (*(int * *)GIMG(0x15f8a70))
void FUN_0063be00_ghidra(void)
{
  undefined4 stack0xffffffc8;
  undefined4 stack0xffffffcc;
  undefined4 stack0xffffffdc;
  int iVar1;
  void *pvVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  
  cVar7 = '\x01';
  cVar6 = '\0';
  pvVar2 = (void *)FUN_0067cac0();
  FUN_0067c420(pvVar2,cVar6,cVar7);
  pvVar2 = (void *)(DAT_015f8a70 + 0x2c);
  piVar3 = cSPUILayout_FindWindowByID(pvVar2,0x5d2bdf8,'\x01');
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
  piVar4 = cSPUILayout_FindWindowByID(pvVar2,0x5006000,'\x01');
  if (piVar4 != (int *)0x0) {
    FUN_006b5060((undefined4 *)&stack0xffffffdc);
    FUN_006b54b0(&stack0xffffffdc,0x7518573e,0x55aa305);
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3));
    (**(code **)(*piVar3 + 0x7c))((void *)(piVar3), 2);
    iVar1 = *piVar4;
    uVar5 = SP_cString_c_str((int)&stack0xffffffcc);
    (**(code **)(iVar1 + 0x80))(uVar5);
    SP_cString_cString((int *)&stack0xffffffc8);
  }
  return;
}
#undef DAT_015f8a70
#define DAT_015f8a70 (*(uint * *)GIMG(0x15f8a70))

// FUN_0063bec0 @ 0x0063bec0 (SporeApp(V2).c:300376) [ci_lift, unknown_ret, vcall_this]
undefined4 FUN_0063bec0_ghidra(int param_1)
{
  void *this;
  int *piVar1;
  int iVar2;
  char cVar3;
  char cVar4;
  
  cVar4 = '\x01';
  cVar3 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar3,cVar4);
  FUN_006360e0(*(void **)(param_1 + 0x34));
  piVar1 = (int *)FUN_0067dd30();
  iVar2 = (**(code **)(*piVar1 + 0x30))((void *)(piVar1), 0x5664a8b);
  if (iVar2 != 0) {
    FUN_00635310(*(void **)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x22e4) = 3;
    return GHIDRA_UNKNOWN_RET;
  }
  FUN_00635310(*(void **)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x22e4) = 3;
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}

// FUN_0063bf80 @ 0x0063bf80 (SporeApp(V2).c:300426) [ci_lift, regvars, vcall_this]
undefined4 FUN_0063bf80_ghidra(int param_1)
{
  undefined4 in_EAX;
  undefined4 extraout_EAX;
  int *piVar1;
  undefined4 uVar2;
  float10 fVar3;
  float *pfVar4;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    fVar3 = FUN_00805080();
    in_EAX = extraout_EAX;
    if ((float10)*(float *)(param_1 + 0x14) < fVar3 - (float10)*(float *)(param_1 + 0x10)) {
      if (*(char *)(param_1 + 0x19) == '\0') {
        *(undefined1 *)(param_1 + 0x19) = 1;
        fVar3 = FUN_00805080();
        *(float *)(param_1 + 0x10) = (float)fVar3;
        *(undefined4 *)(param_1 + 0x14) = 0;
        *(undefined4 *)(param_1 + 0x28) = 0;
        pfVar4 = (float *)0x43322c0;
        piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x43322c0,1,param_1 + 0x1c);
        FUN_00808230(piVar1,pfVar4);
        piVar1 = (int *)SP_MessageServer();
        uVar2 = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x56bbd7f,0,0);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      uVar2 = FUN_0063baf0(param_1);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
  }
  if (*(char *)(param_1 + 0x19) == '\0') {
    fVar3 = FUN_00805080();
    pfVar4 = (float *)0x43322c0;
    *(float *)(param_1 + 0x28) =
         (float)((fVar3 - (float10)*(float *)(param_1 + 0x10)) * (float10)-4.1887903);
    piVar1 = (int *)(**(code **)(**(int **)(param_1 + 0xc) + 0xf0))((void *)(*(int *)(param_1 + 0xc)), 0x43322c0,1,param_1 + 0x1c);
    FUN_00808230(piVar1,pfVar4);
    piVar1 = (int *)SP_MessageServer();
    in_EAX = (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x56bbd7f,param_1 + 0x1c,0);
  }
  return CONCAT31((int3)((uint)in_EAX >> 8),1);
}

// FUN_0063c060 @ 0x0063c060 (SporeApp(V2).c:300472) [vcall_this]
#undef DAT_015f8a70
#define DAT_015f8a70 (*(int * *)GIMG(0x15f8a70))
void FUN_0063c060(int param_1_)
{
  char param_1 = (char)param_1_;
  int *piVar1;
  void *this;
  char cVar2;
  char cVar3;
  
  cVar3 = '\x01';
  cVar2 = '\x01';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar2,cVar3);
  if (DAT_015f8a70 != (int *)0x0) {
    FUN_0063bf20(DAT_015f8a70,param_1);
    piVar1 = DAT_015f8a70;
    if (DAT_015f8a70 != (int *)0x0) {
      DAT_015f8a70 = (int *)0x0;
                    // WARNING: Could not recover jumptable at 0x0063c09d. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}
#undef DAT_015f8a70
#define DAT_015f8a70 (*(uint * *)GIMG(0x15f8a70))

// FUN_0063c0a0 @ 0x0063c0a0 (SporeApp(V2).c:300500) [vcall_this]
undefined4 FUN_0063c0a0(void)
{
  int *piVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int *piVar4;
  wchar_t *pwVar5;
  
  piVar1 = (int *)FUN_0067de40();
  piVar4 = (int *)&_Source_013f5a88;
  puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
  uVar3 = IsTracing(puVar2,piVar4);
  if ((char)uVar3 == '\0') {
    piVar1 = (int *)FUN_0067de40();
    piVar4 = (int *)&_Source_013f5a88;
    puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
    uVar3 = IsTracing(puVar2,piVar4);
    if ((char)uVar3 == '\0') {
      piVar1 = (int *)FUN_0067de40();
      pwVar5 = L"en-gb";
      puVar2 = (undefined4 *)(**(code **)(*piVar1 + 0x14))((void *)(piVar1));
      uVar3 = IsTracing(puVar2,(int *)pwVar5);
      if ((char)uVar3 == '\0') {
        return 0;
      }
    }
  }
  return 1;
}

// FUN_0063c200 @ 0x0063c200 (SporeApp(V2).c:300533)
void FUN_0063c200(undefined4 *param_1)
{
  undefined4 *puVar1;
  int iVar2;
  
  param_1[5] = &PTR_FUN_013eb394;
  *param_1 = &PTR_FUN_013ff06c;
  param_1[5] = &PTR_LAB_013ff064;
  param_1[6] = 0;
  param_1[9] = 0x41700000;
  param_1[10] = 0;
  param_1[7] = 0x140;
  param_1[8] = 0xf0;
  param_1[0xb] = 0x3f4ccccd;
  *(undefined1 *)(param_1 + 0xc) = 1;
  *(undefined1 *)((int)param_1 + 0x31) = 0;
  *(undefined1 *)((int)param_1 + 0x32) = 1;
  puVar1 = param_1 + 0x90;
  iVar2 = 0x34;
  do {
    *puVar1 = &_Src_01667bac;
    puVar1[1] = &_Src_01667bac;
    puVar1[2] = &DAT_01667bae;
    puVar1[4] = &_Src_01667bac;
    puVar1[5] = &_Src_01667bac;
    puVar1[6] = &DAT_01667bae;
    puVar1[8] = &_Src_01667bac;
    puVar1[9] = &_Src_01667bac;
    puVar1[10] = &DAT_01667bae;
    puVar1[0xc] = &_Src_01667bac;
    puVar1[0xd] = &_Src_01667bac;
    puVar1[0xe] = &DAT_01667bae;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bae;
    puVar1 = puVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  puVar1 = param_1 + 0x4a0;
  iVar2 = 0x34;
  do {
    *puVar1 = &_Src_01667bac;
    puVar1[1] = &_Src_01667bac;
    puVar1[2] = &DAT_01667bae;
    puVar1[4] = &_Src_01667bac;
    puVar1[5] = &_Src_01667bac;
    puVar1[6] = &DAT_01667bae;
    puVar1[8] = &_Src_01667bac;
    puVar1[9] = &_Src_01667bac;
    puVar1[10] = &DAT_01667bae;
    puVar1[0xc] = &_Src_01667bac;
    puVar1[0xd] = &_Src_01667bac;
    puVar1[0xe] = &DAT_01667bae;
    puVar1[0x10] = &_Src_01667bac;
    puVar1[0x11] = &_Src_01667bac;
    puVar1[0x12] = &DAT_01667bae;
    puVar1 = puVar1 + 0x14;
    iVar2 = iVar2 + -1;
  } while (iVar2 != 0);
  param_1[0x8b4] = 0;
  param_1[0x8b5] = 0;
  param_1[0x8b6] = 0;
  param_1[0x8b7] = 0;
  param_1[0x8b8] = 0;
  param_1[0x8b9] = 0;
  param_1[0x8ba] = 0;
  param_1[0x8bb] = &_Src_01667bac;
  param_1[0x8bc] = &_Src_01667bac;
  param_1[0x8bd] = &DAT_01667bad;
  param_1[0x8bf] = &_Src_01667bac;
  param_1[0x8c0] = &_Src_01667bac;
  param_1[0x8c1] = &DAT_01667bad;
  param_1[0x8c5] = &DAT_01667bae;
  param_1[0x8c3] = &_Src_01667bac;
  param_1[0x8c4] = &_Src_01667bac;
  *(undefined1 *)(param_1 + 0x8c7) = 0;
  *(undefined1 *)((int)param_1 + 0x231d) = 0;
  *(undefined1 *)((int)param_1 + 0x231e) = 0;
  *(undefined1 *)((int)param_1 + 0x231f) = 0;
  *(undefined1 *)(param_1 + 0x8c8) = 0;
  *(undefined1 *)((int)param_1 + 0x2321) = 0;
  *(undefined1 *)((int)param_1 + 0x2322) = 0;
  *(undefined1 *)((int)param_1 + 0x2323) = 0;
  *(undefined1 *)(param_1 + 0x8c9) = 0;
  *(undefined1 *)((int)param_1 + 0x2325) = 0;
  param_1[0x8ca] = 0;
  param_1[0x8cb] = &_Src_01667bac;
  param_1[0x8cc] = &_Src_01667bac;
  param_1[0x8cd] = &DAT_01667bad;
  param_1[0x8d1] = &DAT_01667bae;
  param_1[0x8cf] = &_Src_01667bac;
  param_1[0x8d0] = &_Src_01667bac;
  param_1[0x8d3] = &_Src_01667bac;
  param_1[0x8d4] = &_Src_01667bac;
  param_1[0x8d5] = &DAT_01667bad;
  *(undefined1 *)((int)param_1 + 0x235d) = 0;
  *(undefined1 *)((int)param_1 + 0x235e) = 0;
  *(undefined1 *)(param_1 + 0x8d7) = 1;
  return;
}

// FUN_0063c3f0 @ 0x0063c3f0 (SporeApp(V2).c:300637) [ci_lift, vcall_unknown_this]
void FUN_0063c3f0_ghidra(undefined4 *param_1)
{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  *param_1 = &PTR_FUN_013ff06c;
  param_1[5] = &PTR_LAB_013ff064;
  iVar3 = param_1[0x8d3];
  if ((1 < param_1[0x8d5] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8cf];
  if ((2 < (int)(param_1[0x8d1] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8cb];
  if ((1 < param_1[0x8cd] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8c3];
  if ((2 < (int)(param_1[0x8c5] - iVar3 & 0xfffffffeU)) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8bf];
  if ((1 < param_1[0x8c1] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  iVar3 = param_1[0x8bb];
  if ((1 < param_1[0x8bd] - iVar3) && (iVar3 != 0)) {
    FUN_00f47380(iVar3);
  }
  if ((int *)param_1[0x8ba] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x8ba] + 4))();
  }
  piVar1 = (int *)param_1[0x8b4];
  if (piVar1 != (int *)0x0) {
    param_1[0x8b4] = 0;
    FUN_00571db0(piVar1,param_1[0x8b5],param_1[0x8b6],param_1[0x8b7],param_1[0x8b8]);
  }
  puVar4 = param_1 + 0x8b0;
  iVar3 = 0x103;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  puVar4 = param_1 + 0x4a0;
  iVar3 = 0x103;
  do {
    iVar2 = puVar4[-4];
    piVar1 = puVar4 + -2;
    puVar4 = puVar4 + -4;
    if ((2 < (int)(*piVar1 - iVar2 & 0xfffffffeU)) && (iVar2 != 0)) {
      FUN_00f47380(iVar2);
    }
    iVar3 = iVar3 + -1;
  } while (-1 < iVar3);
  param_1[5] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_013fec40;
  return;
}

// FUN_0063c590 @ 0x0063c590 (SporeApp(V2).c:300708) [ci_lift, frame, regvars, vcall_this]
#undef PTR_s_Recording__s_01524438
#define PTR_s_Recording__s_01524438 (*(undefined4 *)GIMG(0x1524438))
void FUN_0063c590_ghidra(void *this, int param_1_, undefined4 param_2)
{
  GHIDRA_FRAME(0x110);
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 *puVar2;
  int unaff_ESI;
#define local_110 GHIDRA_FVAR(undefined4, 0x110)
#define iStack_10c GHIDRA_FVAR(int, 0x10c)
#define local_100 GHIDRA_FARR(WCHAR, [128], 0x100)
  
  piVar1 = FUN_00634dc0(*(void **)((int)this + 0x34),0x42cadb8);
  if (piVar1 != (int *)0x0) {
    if (param_1 == '\0') {
      puVar2 = EA_ConvertToString16(&local_110,(LPCWSTR)PTR_s_Recording_stopped_0152443c,0xffffffff);
    }
    else {
      sprintf((char *)local_100,PTR_s_Recording__s_01524438,param_2);
      puVar2 = EA_ConvertToString16(&local_110,local_100,0xffffffff);
    }
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar2);
    if ((2 < (int)(iStack_10c - unaff_ESI & 0xfffffffeU)) && (unaff_ESI != 0)) {
      FUN_00f47380(unaff_ESI);
    }
  }
  return;
}
#undef local_110
#undef iStack_10c
#undef local_100
#undef PTR_s_Recording__s_01524438

// FUN_0063c640 @ 0x0063c640 (SporeApp(V2).c:300737) [frame]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0063c640(int param_1)
{
  GHIDRA_FRAME(0x20);
  void *this;
  char cVar1;
  char cVar2;
#define local_20 GHIDRA_FARR(int, [2], 0x20)
#define local_18 GHIDRA_FVAR(int, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  cVar2 = '\x01';
  cVar1 = '\0';
  this = (void *)FUN_0067cac0();
  FUN_0067c420(this,cVar1,cVar2);
  EA_ConvertToString16(local_10,(LPCWSTR)(param_1 + 0x38),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x18) = local_10[0];
  EA_ConvertToString16(local_20,(LPCWSTR)(param_1 + 0x13c),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x1c) = local_20[0];
  FUN_00809db0(&PTR_PTR_0152481c,(undefined4 *)&DAT_015247a4);
  *(undefined4 *)(param_1 + 0x22e4) = 1;
  if ((2 < (int)(local_18 - local_20[0] & 0xfffffffeU)) && (local_20[0] != 0)) {
    FUN_00f47380(local_20[0]);
  }
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  return;
}
#undef local_20
#undef local_18
#undef local_10
#undef local_8
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_0063c7f0 @ 0x0063c7f0 (SporeApp(V2).c:300825) [ci_lift, frame, regvars, reloc_const, reloc_const_scaled, stackref, vcall_this, vcall_this_arr]
void FUN_0063c7f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int **ppiVar7;
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  local_14[0] = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar3 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar2 = EA_Hash_FNV1_String16((ushort *)PTR_u_ytlogin_01524440,0x811c9dc5,1);
  ppiVar4 = local_14;
  uVar6 = 0x11ac192;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if (ppiVar4 == (int **)0x0) {
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5664a8b,0);
  }
  else {
    uVar5 = 0x5664bf5;
    ppiVar7 = ppiVar4;
    FUN_006a13b0((int *)ppiVar4,0x5664bf5,param_1 + 0x22fc,uVar2,uVar6);
    local_14[0] = (int *)&DAT_01667bad;
    uVar6 = FUN_006a13b0((int *)ppiVar7,0x5664bf6,&stack0xffffffe4,ppiVar4,uVar5);
    ppiVar4 = ppiVar7;
    if ((char)uVar6 != '\0') {
      FUN_0060bf00((int *)&stack0xffffffe4,(undefined4 *)(param_1 + 0x234c));
      ppiVar4 = ppiVar7;
    }
    if (1 < (int)(local_14[0] + -(int)((uint)GIMG(0x1667bac) / 4u))) {
      FUN_00f47380(((int)GIMG(0x1667bac)));
    }
  }
  if (ppiVar4 != (int **)0x0) {
    (*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
  }
  return;
}
#undef local_14

// FUN_0063c8f0 @ 0x0063c8f0 (SporeApp(V2).c:300875) [ci_lift, frame, unknown_ret, vcall_this]
#undef PTR_s_Recording__s_01524438
#define PTR_s_Recording__s_01524438 (*(undefined4 *)GIMG(0x1524438))
undefined4 FUN_0063c8f0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x420);
  int *piVar1;
  undefined4 *puVar2;
#define aiStack_41c GHIDRA_FARR(int, [2], 0x41c)
#define iStack_414 GHIDRA_FVAR(int, 0x414)
  WCHAR aWStack_40c [130];
  WCHAR aWStack_308 [128];
  WCHAR aWStack_208 [260];
  
  FUN_00635350(*(void **)(param_1 + 0x34),0,'\0');
  FUN_00636320(*(void **)(param_1 + 0x34),0);
  FUN_006353e0(*(void **)(param_1 + 0x34),0);
  FUN_00634ef0(*(void **)(param_1 + 0x34),0x3a8ede4);
  (**(code **)(**(int **)(param_1 + 0x18) + 0x34))((void *)(*(int *)(param_1 + 0x18)));
  FUN_009399c0((int)aWStack_208);
  StrncpyUTF16ToUTF8(aWStack_40c,0x104,aWStack_208,0xffffffff);
  sprintf((char *)(param_1 + 0x38),(char *)&_Format_013f5b98,aWStack_40c);
  piVar1 = (int *)FUN_006b1f90();
  (**(code **)(*piVar1 + 0x28))((void *)(piVar1));
  FUN_009399c0((int)aWStack_208);
  StrncpyUTF16ToUTF8(aWStack_40c,0x104,aWStack_208,0xffffffff);
  sprintf((char *)(param_1 + 0x13c),(char *)&_Format_013f5b98,aWStack_40c);
  piVar1 = FUN_00634dc0(*(void **)(param_1 + 0x34),0x42cadb8);
  if (piVar1 != (int *)0x0) {
    sprintf((char *)aWStack_308,PTR_s_Recording__s_01524438,(char *)(param_1 + 0x38));
    puVar2 = EA_ConvertToString16(aiStack_41c,aWStack_308,0xffffffff);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar2);
    if ((2 < (int)(iStack_414 - aiStack_41c[0] & 0xfffffffeU)) && (aiStack_41c[0] != 0)) {
      FUN_00f47380(aiStack_41c[0]);
    }
  }
  *(undefined1 *)(param_1 + 0x22c0) = 1;
  *(undefined1 *)(param_1 + 0x22c1) = 0;
  FUN_00635760(*(void **)(param_1 + 0x34),0x3f434ac);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3fc1740);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3f434ac);
  FUN_00635760(*(void **)(param_1 + 0x34),0x3fc1740);
  *(byte *)(param_1 + 0x22c1) = *(byte *)(param_1 + 0x22c1) ^ 1;
  *(undefined4 *)(param_1 + 0x22c4) = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x52f180,0x21,0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef aiStack_41c
#undef iStack_414
#undef PTR_s_Recording__s_01524438

// FUN_0063caf0 @ 0x0063caf0 (SporeApp(V2).c:300935) [ci_lift, frame, global_type_by_use, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_0063caf0_ghidra(void *this, undefined4 *param_1)
{
  GHIDRA_FRAME(0x28);
  undefined4 stack0xffffffec;
  undefined4 stack0xfffffff4;
  undefined4 stack0xfffffffc;
  char cVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int *piVar4;
  int iVar5;
  undefined4 *unaff_EBX;
  undefined4 *unaff_ESI;
  uint uVar6;
#define puStack_24 GHIDRA_FVAR(undefined4 *, 0x24)
#define uStack_20 GHIDRA_FVAR(undefined4, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined4 *, 0x1c)
#define uStack_18 GHIDRA_FVAR(uint, 0x18)
  undefined4 **ppuVar7;
  
  puVar3 = param_1;
  uStack_18 = 0x63cb00;
  FUN_0063b270(this,(int)param_1);
  *(undefined4 *)((int)this + 0x34) = puVar3[7];
  uVar2 = FUN_0067cb10();
  *(undefined4 *)((int)this + 0x18) = uVar2;
  *(undefined1 *)((int)this + 0x22c0) = 0;
  *(undefined1 *)((int)this + 0x22c1) = 0;
  *(undefined1 *)((int)this + 0x38) = 0;
  *(undefined1 *)((int)this + 0x13c) = 0;
  *(undefined1 *)((int)this + 0x235d) = 0;
  *(undefined1 *)((int)this + 0x235e) = 0;
  piVar4 = DAT_015fd918;
  if (DAT_015fd918 != (int *)0x0) {
    ppuVar7 = &param_1;
    uStack_18 = 0x456f974;
    puStack_1c = (undefined4 *)0x63cb56;
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_EBX + 0x12) == 0xd)) {
      puStack_1c = (undefined4 *)0x63cb6e;
      puVar3 = FUN_0041ea70(unaff_EBX);
      *(undefined4 *)((int)this + 0x28) = *puVar3;
    }
    puStack_1c = (undefined4 *)&stack0xfffffffc;
    uStack_20 = 0x456f975;
    puStack_24 = (undefined4 *)0x63cb86;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
    if ((cVar1 != '\0') && (*(short *)((int)unaff_ESI + 0x12) == 10)) {
      puStack_24 = (undefined4 *)0x63cb9e;
      puVar3 = FUN_0041ea00(unaff_ESI);
      *(undefined4 *)((int)this + 0x1c) = *puVar3;
    }
    puStack_24 = (undefined4 *)&stack0xfffffff4;
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x456f976);
    if ((cVar1 != '\0') && (*(short *)((int)ppuVar7 + 0x12) == 10)) {
      puVar3 = FUN_0041ea00(ppuVar7);
      *(undefined4 *)((int)this + 0x20) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x456f977,&stack0xffffffec);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_1c + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_1c);
      *(undefined4 *)((int)this + 0x24) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x456f978,&puStack_1c);
    if ((cVar1 != '\0') && (*(short *)((int)puStack_24 + 0x12) == 0xd)) {
      puVar3 = FUN_0041ea70(puStack_24);
      *(undefined4 *)((int)this + 0x2c) = *puVar3;
    }
    cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4), 0x456f979,&puStack_24);
    if ((cVar1 != '\0') && (*(short *)((int)param_1 + 0x12) == 1)) {
      puVar3 = FUN_0041e920(param_1);
      *(undefined1 *)((int)this + 0x30) = *(undefined1 *)puVar3;
    }
  }
  *(undefined4 *)((int)this + 0x22c8) = *(undefined4 *)((int)this + 0x1c);
  *(undefined4 *)((int)this + 0x22cc) = *(undefined4 *)((int)this + 0x20);
  FUN_0063c7f0((int)this);
  uStack_18 = 0x63cc78;
  FUN_006374b0(*(void **)((int)this + 0x34),(undefined4 *)((int)this + 0x22fc));
  uStack_18 = 0x63cc87;
  FUN_00637510(*(void **)((int)this + 0x34),(undefined4 *)((int)this + 0x234c));
  piVar4 = (int *)FUN_0067dd30();
  uStack_18 = 0x63cc9a;
  iVar5 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
  uStack_18 = (uint)(iVar5 != 0);
  puStack_1c = (undefined4 *)0x63ccac;
  FUN_00635310(*(void **)((int)this + 0x34));
  puVar3 = (undefined4 *)((int)this + 0x14);
  uStack_18 = 0x63ccb4;
  piVar4 = (int *)SP_MessageServer();
  uVar6 = 0;
  *(int **)((int)this + 0x22d0) = piVar4;
  *(undefined4 **)((int)this + 0x22d4) = puVar3;
  *(undefined4 **)((int)this + 0x22d8) = &DAT_013ff09c;
  *(undefined4 *)((int)this + 0x22dc) = 0xc;
  *(undefined4 *)((int)this + 0x22e0) = 0;
  if ((piVar4 != (int *)0x0) && (puVar3 != (undefined4 *)0x0)) {
    do {
      uStack_18 = *(undefined4 *)((int)&DAT_013ff09c + uVar6);
      uStack_20 = 0x63cd02;
      puStack_1c = puVar3;
      (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
      uVar6 = uVar6 + 4;
    } while (uVar6 < 0x30);
  }
  uStack_18 = 0x63cd14;
  cVar1 = (**(code **)(**(int **)((int)this + 0x18) + 0x30))((void *)(*(int *)((int)this + 0x18)));
  if (cVar1 != '\0') {
    uStack_18 = 0x63cd1f;
    FUN_0063c8f0((int)this);
  }
  return;
}
#undef puStack_24
#undef uStack_20
#undef puStack_1c
#undef uStack_18
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0063cd30 @ 0x0063cd30 (SporeApp(V2).c:301048) [ci_lift, frame, unknown_ret]
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_0063cd30_ghidra(int param_1)
{
  GHIDRA_FRAME(0x60);
  bool bVar1;
#define local_5c GHIDRA_FARR(int, [2], 0x5c)
#define local_54 GHIDRA_FVAR(int, 0x54)
#define local_4c GHIDRA_FARR(int, [2], 0x4c)
#define local_44 GHIDRA_FVAR(int, 0x44)
#define local_3c GHIDRA_FARR(int, [5], 0x3c)
#define local_28 GHIDRA_FARR(int, [5], 0x28)
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  EA_ConvertToString16(local_4c,(LPCWSTR)(param_1 + 0x38),0xffffffff);
  *(int *)(DAT_015f7cf4 + 0x18) = local_4c[0];
  EA_ConvertToString16(local_5c,(LPCWSTR)(param_1 + 0x13c),0xffffffff);
  bVar1 = FUN_006a25a0(DAT_015fd918,0x61b67b6);
  if (bVar1) {
    FUN_006b5060(local_14);
    FUN_006b5060(local_28);
    FUN_006b5060(local_3c);
    FUN_006b54b0(local_14,0x19f76d11,0x5ca8d97);
    FUN_006b54b0(local_3c,0x19f76d11,0x5ca8d98);
    SP_cString_c_str((int)local_3c);
    SP_cString_c_str((int)local_14);
    FUN_0041e050((undefined4 *)(param_1 + 0x1280),L" %s%s");
    *(undefined4 *)(DAT_015f7cf4 + 0x1c) = *(undefined4 *)(param_1 + 0x1280);
    FUN_006b54b0(local_28,0x19f76d11,0x61b68c1);
    SP_cString_c_str((int)local_28);
    FUN_0041e050((undefined4 *)(param_1 + 0x240),&DAT_013fe12c);
    *(undefined4 *)(DAT_015f7cf4 + 0x58) = *(undefined4 *)(param_1 + 0x240);
    SP_cString_cString(local_3c);
    SP_cString_cString(local_28);
    SP_cString_cString(local_14);
  }
  else {
    *(int *)(DAT_015f7cf4 + 0x1c) = local_5c[0];
    *(undefined2 **)(DAT_015f7cf4 + 0x58) = &DAT_013ec468;
  }
  FUN_00638430(*(void **)(param_1 + 0x34));
  *(undefined4 *)(param_1 + 0x22e4) = 1;
  if ((2 < (int)(local_54 - local_5c[0] & 0xfffffffeU)) && (local_5c[0] != 0)) {
    FUN_00f47380(local_5c[0]);
  }
  if ((2 < (int)(local_44 - local_4c[0] & 0xfffffffeU)) && (local_4c[0] != 0)) {
    FUN_00f47380(local_4c[0]);
  }
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_5c
#undef local_54
#undef local_4c
#undef local_44
#undef local_3c
#undef local_28
#undef local_14
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0063ced0 @ 0x0063ced0 (SporeApp(V2).c:301099) [ci_lift, frame, regvars, stackref, unknown_ret, vcall_this]
undefined4 FUN_0063ced0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_1c = &DAT_01667bad;
  local_c = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0x231e) = 1;
  *(undefined1 *)(param_1 + 0x231d) = 0;
  *(undefined1 *)(param_1 + 0x231c) = 0;
  FUN_00472fe0(&local_34,&_Format_013f5b98);
  FUN_00472fe0(&local_24,&_Format_013f5b98);
  FUN_00472fe0(&local_14,&_Format_013f5b98);
  local_4 = 1;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55be439);
  FUN_0063c700((int *)&stack0xffffffc0);
  return GHIDRA_UNKNOWN_RET;
  return GHIDRA_UNKNOWN_RET;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_0063d050 @ 0x0063d050 (SporeApp(V2).c:301177) [ci_lift, frame, global_type_by_use, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int * *)GIMG(0x15fd918))
void FUN_0063d050_ghidra(undefined4 *param_1)
{
  GHIDRA_FRAME(0x8);
  char cVar1;
  char *pcVar2;
  char cVar3;
#define local_4 GHIDRA_FVAR(undefined4 *, 0x4)
  
  cVar3 = '\0';
  if (DAT_015fd918 != (int *)0x0) {
    cVar1 = (**(code **)(*DAT_015fd918 + 0x24))((void *)(DAT_015fd918), 0x8608be4,&local_4);
    if ((cVar1 != '\0') && (*(short *)((int)local_4 + 0x12) == 1)) {
      pcVar2 = (char *)FUN_0041e920(local_4);
      cVar3 = *pcVar2;
    }
  }
  if ((undefined1 *)*param_1 != (undefined1 *)param_1[1]) {
    *(undefined1 *)*param_1 = 0;
    param_1[1] = *param_1;
  }
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  if (cVar3 == '\0') {
    FUN_005f9450(param_1,&_Format_013f5b98);
  }
  FUN_005f9450(param_1,&_Format_013f5b98);
  FUN_005f9450(param_1,&_Format_013f5b98);
  return;
}
#undef local_4
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0063d170 @ 0x0063d170 (SporeApp(V2).c:301218) [ci_lift, frame, reloc_const_scaled]
undefined1 FUN_0063d170_ghidra(undefined4 *param_1, undefined4 *param_2)
{
  GHIDRA_FRAME(0x28);
  short sVar1;
  undefined1 uVar2;
  short *psVar3;
  short *psVar4;
  undefined **ppuVar5;
  int iVar6;
  undefined *puVar7;
  undefined2 *puVar8;
#define local_25 GHIDRA_FVAR(undefined1, 0x25)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined2 *, 0x18)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  puVar7 = &_Src_01667bac;
  puVar8 = &DAT_01667bae;
  local_25 = 1;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bae;
  psVar4 = (short *)&_Source_013fa030;
  do {
    psVar3 = psVar4;
    psVar4 = psVar3 + 1;
  } while (*psVar4 != 0);
  psVar4 = (short *)*param_1;
  iVar6 = param_1[1] - (int)psVar4 >> 1;
  if (iVar6 != 0) {
    psVar3 = (short *)CharTypeStringRFindFirstOf((int)(psVar4 + iVar6),(int)psVar4,(short *)&_Source_013fa030,
                                   (short *)(&_Source_013fa030 +
                                            ((int)(psVar3 + -(int)(((uint)GIMG(0x13fa030) - 0x2u) / 2u)) >> 1) * 2));
    if ((psVar3 != psVar4) && (iVar6 = (int)psVar3 + (-2 - (int)psVar4) >> 1, iVar6 != -1)) {
      psVar3 = psVar4 + 1;
      do {
        sVar1 = *psVar4;
        psVar4 = psVar4 + 1;
      } while (sVar1 != 0);
      ppuVar5 = (undefined **)
                FUN_00453d20(param_1,local_10,iVar6 + 1,((int)psVar4 - (int)psVar3 >> 1) - iVar6);
      puVar7 = &_Src_01667bac;
      if (ppuVar5 != &local_20) {
        FUN_00423650(&local_20,*ppuVar5,(undefined2 *)ppuVar5[1]);
        puVar7 = local_20;
        puVar8 = local_18;
      }
      if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
        FUN_00f47380(local_10[0]);
      }
      if ((undefined2 *)*param_2 != (undefined2 *)param_2[1]) {
        *(undefined2 *)*param_2 = 0;
        param_2[1] = *param_2;
      }
      FUN_0041e050(param_2,L"http://www.youtube.com/watch?v=%s");
      uVar2 = 1;
      goto LAB_0063d2ba;
    }
  }
  uVar2 = 0;
  local_25 = 0;
LAB_0063d2ba: ;
  if ((2 < (int)((int)puVar8 - (int)puVar7 & 0xfffffffeU)) && (puVar7 != (undefined *)0x0)) {
    FUN_00f47380((int)puVar7);
    uVar2 = local_25;
  }
  return uVar2;
}
#undef local_25
#undef local_20
#undef local_1c
#undef local_18
#undef local_10
#undef local_8

// FUN_0063d2f0 @ 0x0063d2f0 (SporeApp(V2).c:301291) [ci_lift, frame, regvars, vcall_this]
#undef DAT_015e4ef0
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015e4ef0 (*(int * *)GIMG(0x15e4ef0))
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
uint FUN_0063d2f0_ghidra(void *this, uint param_1, int param_2)
{
  GHIDRA_FRAME(0x10);
  int iVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  uint3 extraout_var;
  void *pvVar5;
  undefined3 extraout_var_00;
  undefined *puVar6;
  undefined3 extraout_var_01;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  char cVar10;
  int iVar11;
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined2 *, 0x8)
  
  piVar4 = (int *)FUN_00607a60();
  if (0x5b98f52 < param_1) {
    if (param_1 < 0x5dd52c8) {
      if (param_1 == 0x5dd52c7) {
        *(undefined1 *)((int)this + 0x2349) = 0;
        if (*(char *)((int)this + 0x234a) != '\0') {
          *(undefined1 *)((int)this + 0x234a) = 0;
          bVar2 = FUN_0063b890();
          if (bVar2) {
            FUN_0063bec0((int)this + -0x14);
            uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
            return uVar7 & 0xffffff00;
          }
          FUN_0063bc70();
          FUN_0063ced0((int)this + -0x14);
          uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
          return uVar7 & 0xffffff00;
        }
      }
      else {
        if (param_1 == 0x5bd6378) {
          *(undefined1 *)((int)this + 0x2349) = 1;
          return 0x5bd6300;
        }
        if (param_1 == 0x5d2c5c0) {
          FUN_0063c060('\0');
          FUN_0063b910((int)this + -0x14);
          param_2 = 0x55e7aed;
          piVar4 = (int *)SP_MessageServer();
          uVar9 = (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x5d313c7,&param_2,0);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
    }
    else if (param_1 == 0x62ff413) {
      param_1 = FUN_0063c8f0((int)this + -0x14);
    }
switchD_0063d35c_caseD_9: ;
    return param_1 & 0xffffff00;
  }
  if (param_1 == 0x5b98f52) {
    param_1 = *(undefined4 *)((int)this + 0x22d0);
    if (((undefined *)param_1 == (undefined *)0x7) || ((undefined *)param_1 == (undefined *)0x8)) {
      FUN_0063cd30((int)this + -0x14);
      cVar10 = '\x01';
      cVar3 = '\0';
      pvVar5 = (void *)FUN_0067cac0();
      uVar7 = FUN_0067c420(pvVar5,cVar3,cVar10);
      return uVar7 & 0xffffff00;
    }
    goto switchD_0063d35c_caseD_9;
  }
  if (param_1 < 0x55e5213) {
    if (param_1 == 0x55e5212) {
      iVar11 = *(int *)(param_2 + 0x10);
      iVar1 = *(int *)(param_2 + 8);
      if (iVar11 == 0) {
        *(undefined1 *)((int)this + 0x230c) = 1;
      }
      else {
        *(undefined1 *)((int)this + 0x2309) = 1;
      }
      if (iVar1 != 0) {
        if (iVar11 != 0) {
          *(undefined1 *)((int)this + 0x2308) = 1;
          return CONCAT31((int3)((uint)iVar11 >> 8),1);
        }
        FUN_00472fe0((undefined4 *)((int)this + 0x22d8),&_Format_013f5b98);
        puVar8 = FUN_00472fe0((undefined4 *)((int)this + 0x22e8),&_Format_013f5b98);
        *(undefined1 *)((int)this + 0x230b) = 1;
        return CONCAT31((int3)((uint)puVar8 >> 8),1);
      }
      *(undefined1 *)((int)this + 0x2308) = 0;
      *(undefined1 *)((int)this + 0x230b) = 0;
      *(undefined4 *)((int)this + 0x2314) = *(undefined4 *)(param_2 + 0x18);
      puVar8 = FUN_00472fe0((undefined4 *)((int)this + 0x2318),&_Format_013f5b98);
      return CONCAT31((int3)((uint)puVar8 >> 8),1);
    }
    if (param_1 == 0x44db12e) {
      if ((param_2 != 0) &&
         ((param_1 = *(undefined4 *)((int)this + 0x22d0), (undefined *)param_1 == (undefined *)0x7
          || ((undefined *)param_1 == (undefined *)0x8)))) {
        if (*(char *)((int)this + 0x2349) != '\0') {
          *(undefined1 *)((int)this + 0x234a) = 1;
          return param_1 & 0xffffff00;
        }
        bVar2 = FUN_0063b890();
        if (bVar2) {
          FUN_0063bec0((int)this + -0x14);
          uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
          return uVar7 & 0xffffff00;
        }
        FUN_0063bc70();
        FUN_0063ced0((int)this + -0x14);
        uVar7 = (**(code **)(*DAT_015e4ef0 + 0x58))((void *)(DAT_015e4ef0));
        return uVar7 & 0xffffff00;
      }
      goto switchD_0063d35c_caseD_9;
    }
    if ((param_1 != 0x5493aeb) ||
       (param_1 = *(undefined4 *)(param_2 + 8), (undefined *)param_1 == &DAT_01510d07))
    goto switchD_0063d35c_caseD_9;
    switch(*(undefined4 *)((int)this + 0x22d0)) {
    case 1: ;
      if ((undefined *)param_1 == (undefined *)0x5107b17) {
        FUN_0063c640((int)this + -0x14);
        FUN_00935fb0(L"http://youtube.com/t/terms");
        puVar6 = (undefined *)((uint)extraout_var << 8);
      }
      else {
        if ((undefined *)param_1 == (undefined *)0x5107b19) {
          *(undefined4 *)((int)this + 0x22d0) = 0;
          return 1;
        }
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          cVar3 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
          if (cVar3 == '\0') {
            *(undefined4 *)((int)this + 0x22d0) = 8;
            puVar8 = (undefined4 *)&DAT_015247ec;
          }
          else {
            cVar3 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
            if (cVar3 == '\0') {
              bVar2 = FUN_0063b890();
              if (bVar2) {
                uVar9 = FUN_0063bec0((int)this + -0x14);
                return CONCAT31((int3)((uint)uVar9 >> 8),1);
              }
              FUN_0063bc70();
              uVar9 = FUN_0063ced0((int)this + -0x14);
              return CONCAT31((int3)((uint)uVar9 >> 8),1);
            }
            *(undefined4 *)((int)this + 0x22d0) = 7;
            puVar8 = (undefined4 *)&DAT_015247e0;
          }
          FUN_00809db0(&PTR_PTR_0152481c,puVar8);
          cVar10 = '\x01';
          cVar3 = '\0';
          pvVar5 = (void *)FUN_0067cac0();
          uVar9 = FUN_0067c420(pvVar5,cVar3,cVar10);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    case 2: ;
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = FUN_0063bec0((int)this + -0x14);
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    case 3: ;
      *(undefined4 *)((int)this + 0x22d0) = 0;
      return CONCAT31((int3)(param_1 >> 8),1);
    case 4: ;
    case 6: ;
      break;
    case 5: ;
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = FUN_00637860(*(void **)((int)this + 0x20));
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    case 7: ;
    case 8: ;
      if ((undefined *)param_1 != (undefined *)0x5107b19) {
        param_1 = param_1 + -0x5107b1a;
        if ((undefined *)param_1 == (undefined *)0x0) {
          uVar9 = (**(code **)(*piVar4 + 0x44))((void *)(piVar4));
          return CONCAT31((int3)((uint)uVar9 >> 8),1);
        }
        goto LAB_0063d4e1;
      }
      break;
    default: ;
      goto switchD_0063d35c_caseD_9;
    case 10: ;
    case 0xb: ;
      if ((undefined *)param_1 != (undefined *)0xfffffff1) goto LAB_0063d4e1;
      break;
    case 0xc: ;
      if ((undefined *)param_1 == (undefined *)0x5107b19) {
        puVar6 = (undefined *)FUN_0063bec0((int)this + -0x14);
      }
      else {
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          FUN_0063bec0((int)this + -0x14);
          FUN_00935fb0(L"http://www.youtube.com/signup");
          return CONCAT31(extraout_var_00,1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    case 0xd: ;
      if ((undefined *)param_1 == (undefined *)0x5107b19) {
        puVar6 = (undefined *)FUN_0063cd30((int)this + -0x14);
      }
      else {
        puVar6 = (undefined *)(param_1 + -0x5107b1a);
        if (puVar6 == (undefined *)0x0) {
          FUN_0063cd30((int)this + -0x14);
          FUN_00935fb0(L"http://youtube.com/t/terms");
          return CONCAT31(extraout_var_01,1);
        }
      }
      return CONCAT31((int3)((uint)puVar6 >> 8),1);
    }
  }
  else {
    if (param_1 == 0x55e8be4) {
      if (*(int *)(param_2 + 8) != 0) {
        *(undefined1 *)((int)this + 0x230e) = 1;
      }
      if (*(char *)((int)this + 0x230e) == '\0') {
        *(undefined4 *)((int)this + 0x2314) = *(undefined4 *)(param_2 + 0x10);
        FUN_00472fe0((undefined4 *)((int)this + 0x2318),&_Format_013f5b98);
      }
      else {
        local_10 = &_Src_01667bac;
        local_c = &_Src_01667bac;
        local_8 = &DAT_01667bae;
        FUN_0041e050(&local_10,&DAT_013f5c04);
        puVar8 = (undefined4 *)((int)this + 0x22f8);
        cVar3 = FUN_0063d170(&local_10,puVar8);
        if (cVar3 == '\0') {
          FUN_0057cb60(puVar8,&local_10);
        }
        *(undefined4 *)(DAT_015f7cf4 + 0x30) = *puVar8;
        FUN_00933960((int *)&local_10);
      }
      iVar11 = DAT_015fd918;
      if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
        iVar11 = 1;
        uVar7 = 0xb4c2a66b;
        pvVar5 = (void *)FUN_00675250();
        iVar11 = FUN_00676e90(pvVar5,uVar7,iVar11);
      }
      *(undefined1 *)((int)this + 0x2310) = 1;
      return CONCAT31((int3)((uint)iVar11 >> 8),1);
    }
    if (param_1 != 0x5b96086) goto switchD_0063d35c_caseD_9;
    param_1 = FUN_00634b00(*(int *)((int)this + 0x20));
    if (((char)param_1 != '\0') ||
       (param_1 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4)), (char)param_1 == '\0')) goto LAB_0063d4e1;
  }
  cVar10 = '\x01';
  cVar3 = '\x01';
  *(undefined4 *)((int)this + 0x22d0) = 0;
  pvVar5 = (void *)FUN_0067cac0();
  param_1 = FUN_0067c420(pvVar5,cVar3,cVar10);
LAB_0063d4e1: ;
  return CONCAT31((int3)(param_1 >> 8),1);
}
#undef local_10
#undef local_c
#undef local_8
#undef DAT_015e4ef0
#undef DAT_015f7cf4
#undef DAT_015fd918
#define DAT_015e4ef0 (*(undefined4 *)GIMG(0x15e4ef0))
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_0063d910 @ 0x0063d910 (SporeApp(V2).c:301576) [ci_lift, frame, vcall_this]
void FUN_0063d910_ghidra(void *this, int param_1_)
{
  GHIDRA_FRAME(0x10);
  char param_1 = (char)param_1_;
  int *piVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
#define aiStack_10 GHIDRA_FARR(int, [2], 0x10)
#define iStack_8 GHIDRA_FVAR(int, 0x8)
  
  if (param_1 == '\0') {
    piVar1 = (int *)EA_Audio_GetSystemAT();
    if (piVar1 == (int *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
    }
    FUN_00435ed0(0xcb4ad069,uVar2);
    FUN_0063cd30((int)this);
  }
  piVar1 = FUN_00634dc0(*(void **)((int)this + 0x34),0x42cadb8);
  if (piVar1 != (int *)0x0) {
    puVar3 = EA_ConvertToString16(aiStack_10,(LPCWSTR)PTR_s_Recording_stopped_0152443c,0xffffffff);
    (**(code **)(*piVar1 + 0x80))((void *)(piVar1), *puVar3);
    if ((2 < (int)(iStack_8 - aiStack_10[0] & 0xfffffffeU)) && (aiStack_10[0] != 0)) {
      FUN_00f47380(aiStack_10[0]);
    }
  }
  *(undefined1 *)((int)this + 0x22c0) = 0;
  FUN_00635760(*(void **)((int)this + 0x34),0x3f434ac);
  FUN_00635760(*(void **)((int)this + 0x34),0x3fc1740);
  if (*(char *)((int)this + 0x22c1) != '\0') {
    FUN_0063b760((int)this);
  }
  return;
}
#undef aiStack_10
#undef iStack_8

// FUN_0063d9e0 @ 0x0063d9e0 (SporeApp(V2).c:301615) [ci_lift, frame, regvars, vcall_this]
void FUN_0063d9e0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  int *piVar1;
  int unaff_EBX;
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(int, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(LPCWSTR, 0xa0)
#define local_9c GHIDRA_FVAR(undefined *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined *, 0x98)
#define local_94 GHIDRA_FVAR(undefined2 *, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined *, 0x88)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined *, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined *, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_10 GHIDRA_FARR(int, [2], 0x10)
#define local_8 GHIDRA_FVAR(int, 0x8)
  
  *(undefined1 *)(param_1 + 0x2323) = 1;
  *(undefined1 *)(param_1 + 0x2324) = 0;
  *(undefined1 *)(param_1 + 0x2322) = 0;
  local_8c = &_Src_01667bac;
  local_88 = &_Src_01667bac;
  local_84 = &DAT_01667bad;
  FUN_0063d050(&local_8c);
  local_a0 = (LPCWSTR)(param_1 + 0x38);
  local_ac = 0;
  local_a8 = 0;
  local_a4 = 0;
  local_9c = &_Src_01667bac;
  local_98 = &_Src_01667bac;
  local_94 = &DAT_01667bae;
  EA_ConvertToString16(local_10,local_a0,0xffffffff);
  FUN_0041e050(&local_9c,L"%s.avi");
  if ((2 < (int)(local_8 - local_10[0] & 0xfffffffeU)) && (local_10[0] != 0)) {
    FUN_00f47380(local_10[0]);
  }
  piVar1 = (int *)FUN_006b1f90();
  (**(code **)(*piVar1 + 0x68))((void *)(piVar1), local_9c,&local_ac);
  local_84 = &_Src_01667bac;
  puStack_80 = &_Src_01667bac;
  puStack_7c = &DAT_01667bad;
  puStack_74 = &_Src_01667bac;
  puStack_70 = &_Src_01667bac;
  puStack_6c = &DAT_01667bad;
  puStack_64 = &_Src_01667bac;
  puStack_60 = &_Src_01667bac;
  puStack_5c = &DAT_01667bad;
  puStack_54 = &_Src_01667bac;
  puStack_50 = &_Src_01667bac;
  puStack_4c = &DAT_01667bad;
  puStack_44 = &_Src_01667bac;
  puStack_40 = &_Src_01667bac;
  puStack_3c = &DAT_01667bad;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  puStack_28 = &_Src_01667bac;
  puStack_24 = &_Src_01667bac;
  puStack_20 = &DAT_01667bad;
  FUN_00472fe0(&local_84,&_Format_013f5b98);
  FUN_00472fe0(&puStack_74,&_Format_013f5b98);
  FUN_00472fe0(&puStack_64,&_Format_013f5b98);
  FUN_00472fe0(&puStack_54,&_Format_013f5b98);
  FUN_00472fe0(&puStack_44,"%s.avi");
  uStack_2c = local_ac;
  FUN_00472fe0(&puStack_28,&_Format_013f5b98);
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55e8bc8,&local_84,0);
  FUN_0063c750(&iStack_90);
  if ((2 < (int)(local_a8 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  if ((1 < (int)local_98 - (int)local_a0) && (local_a0 != (LPCWSTR)0x0)) {
    FUN_00f47380((int)local_a0);
  }
  return;
}
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef iStack_90
#undef local_8c
#undef local_88
#undef local_84
#undef puStack_80
#undef puStack_7c
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef puStack_64
#undef puStack_60
#undef puStack_5c
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef local_10
#undef local_8

// FUN_0063de20 @ 0x0063de20 (SporeApp(V2).c:301793) [ci_lift, frame, vcall_this]
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(int *)GIMG(0x15f7cf4))
void FUN_0063de20_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x28);
  int iVar1;
  char cVar2;
  int *piVar3;
  undefined4 uVar4;
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define puStack_1c GHIDRA_FVAR(undefined2 *, 0x1c)
#define aiStack_14 GHIDRA_FARR(int, [2], 0x14)
#define iStack_c GHIDRA_FVAR(int, 0xc)
  
  if (*(char *)((int)this + 0x22c0) != '\0') {
    *(int *)((int)this + 0x22c4) = *(int *)((int)this + 0x22c4) + param_1;
    if (500 < *(uint *)((int)this + 0x22c4)) {
      FUN_0063b760((int)this);
      *(undefined4 *)((int)this + 0x22c4) = 0;
    }
    cVar2 = (**(code **)(**(int **)((int)this + 0x18) + 0x30))((void *)(*(int *)((int)this + 0x18)));
    if (cVar2 == '\0') {
      FUN_0063d910(this,'\0');
      piVar3 = (int *)FUN_006b1f90();
      puStack_24 = &_Src_01667bac;
      puStack_20 = &_Src_01667bac;
      puStack_1c = &DAT_01667bae;
      EA_ConvertToString16(aiStack_14,(LPCWSTR)((int)this + 0x38),0xffffffff);
      FUN_0041e050(&puStack_24,L"%s.avi");
      if ((2 < (int)(iStack_c - aiStack_14[0] & 0xfffffffeU)) && (aiStack_14[0] != 0)) {
        FUN_00f47380(aiStack_14[0]);
      }
      (**(code **)(*piVar3 + 0x54))((void *)(piVar3), puStack_24,0,2);
      FUN_00635350(*(void **)((int)this + 0x34),1,'\0');
      FUN_00636320(*(void **)((int)this + 0x34),1);
      FUN_006353e0(*(void **)((int)this + 0x34),1);
      FUN_00634ef0(*(void **)((int)this + 0x34),0x3a8ede4);
      FUN_00635380(*(int *)((int)this + 0x34));
      if ((2 < (int)((int)puStack_1c - (int)puStack_24 & 0xfffffffeU)) &&
         (puStack_24 != (undefined *)0x0)) {
        FUN_00f47380((int)puStack_24);
      }
    }
  }
  if ((*(char *)((int)this + 0x231e) != '\0') && (*(char *)((int)this + 0x231d) != '\0')) {
    if (*(char *)((int)this + 0x231c) == '\0') {
      FUN_0063c060('\0');
      FUN_006b5060(aiStack_14);
      FUN_006b54b0(aiStack_14,0x7518573e,0x5baf944);
      iVar1 = DAT_015f7cf4;
      uVar4 = SP_cString_c_str((int)aiStack_14);
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
      SP_cString_cString(aiStack_14);
      if (*(int *)((int)this + 9000) == 0x193) {
        FUN_0063b7b0((int)this);
      }
      else {
        FUN_0063b7f0((int)this);
      }
    }
    else {
      piVar3 = (int *)FUN_0067dd30();
      (**(code **)(*piVar3 + 0x3c))((void *)(piVar3));
      FUN_0063dc40((int)this);
      FUN_0063bd50();
      FUN_0063cf90((int)this);
    }
    *(undefined1 *)((int)this + 0x231e) = 0;
  }
  if ((*(char *)((int)this + 0x2321) != '\0') && (*(char *)((int)this + 0x2320) != '\0')) {
    if (*(char *)((int)this + 0x231f) == '\0') {
      FUN_0063c060('\0');
      FUN_006b5060(aiStack_14);
      FUN_006b54b0(aiStack_14,0x7518573e,0x5baf944);
      iVar1 = DAT_015f7cf4;
      uVar4 = SP_cString_c_str((int)aiStack_14);
      *(undefined4 *)(iVar1 + 0x34) = uVar4;
      SP_cString_cString(aiStack_14);
      FUN_0063b7f0((int)this);
    }
    else {
      FUN_0063be00();
      *(undefined1 *)((int)this + 0x2325) = 1;
      FUN_0063d9e0((int)this);
    }
    *(undefined1 *)((int)this + 0x2321) = 0;
  }
  if ((*(char *)((int)this + 0x2323) != '\0') && (*(char *)((int)this + 0x2324) != '\0')) {
    if (*(char *)((int)this + 0x2322) != '\0') {
      FUN_0063c060('\x01');
      FUN_0063b820((int)this);
      *(undefined1 *)((int)this + 0x2323) = 0;
      return;
    }
    FUN_0063c060('\0');
    FUN_006b5060(aiStack_14);
    FUN_006b54b0(aiStack_14,0x7518573e,0x5cbdeda);
    iVar1 = DAT_015f7cf4;
    uVar4 = SP_cString_c_str((int)aiStack_14);
    *(undefined4 *)(iVar1 + 0x34) = uVar4;
    SP_cString_cString(aiStack_14);
    FUN_0063b860((int)this);
    *(undefined1 *)((int)this + 0x2323) = 0;
  }
  return;
}
#undef puStack_24
#undef puStack_20
#undef puStack_1c
#undef aiStack_14
#undef iStack_c
#undef DAT_015f7cf4
#define DAT_015f7cf4 (*(undefined4 *)GIMG(0x15f7cf4))

// FUN_00f043d0 @ 0x00f043d0 (SporeApp(V2).c:1752172) [ci_lift, frame, regvars, reloc_const, reloc_const_scaled, stackref, vcall_this, vcall_this_arr]
void FUN_00f043d0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  undefined4 stack0xffffffe4;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  int **ppiVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int **ppiVar7;
#define local_14 GHIDRA_FARR(int *, [5], 0x14)
  
  local_14[0] = (int *)0x0;
  piVar1 = (int *)PropertyManager();
  piVar3 = local_14[0];
  if (local_14[0] != (int *)0x0) {
    local_14[0] = (int *)0x0;
    (**(code **)(*piVar3 + 4))((void *)(piVar3));
  }
  uVar2 = EA_Hash_FNV1_String16((ushort *)PTR_u_ytlogin_015ad36c,0x811c9dc5,1);
  ppiVar4 = local_14;
  uVar6 = 0x11ac192;
  (**(code **)(*piVar1 + 0x2c))((void *)(piVar1));
  if (ppiVar4 == (int **)0x0) {
    piVar3 = (int *)FUN_0067dd30();
    (**(code **)(*piVar3 + 0x2c))((void *)(piVar3), 0x5664a8b,0);
  }
  else {
    uVar5 = 0x5664bf5;
    ppiVar7 = ppiVar4;
    FUN_006a13b0((int *)ppiVar4,0x5664bf5,param_1 + 0x8c,uVar2,uVar6);
    local_14[0] = (int *)&DAT_01667bad;
    uVar6 = FUN_006a13b0((int *)ppiVar7,0x5664bf6,&stack0xffffffe4,ppiVar4,uVar5);
    ppiVar4 = ppiVar7;
    if ((char)uVar6 != '\0') {
      FUN_0060bf00((int *)&stack0xffffffe4,(undefined4 *)(param_1 + 0x9c));
      ppiVar4 = ppiVar7;
    }
    if (1 < (int)(local_14[0] + -(int)((uint)GIMG(0x1667bac) / 4u))) {
      FUN_00f47380(((int)GIMG(0x1667bac)));
    }
  }
  if (ppiVar4 != (int **)0x0) {
    (*(code *)(*ppiVar4)[1])((void *)(ppiVar4));
  }
  return;
}
#undef local_14

// FUN_00f05d00 @ 0x00f05d00 (SporeApp(V2).c:1753286) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_00f05d00_ghidra(int param_1)
{
  GHIDRA_FRAME(0x38);
  undefined4 stack0xffffffc0;
  int *piVar1;
#define local_34 GHIDRA_FVAR(undefined *, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_24 GHIDRA_FVAR(undefined *, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_14 GHIDRA_FVAR(undefined *, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_4 GHIDRA_FVAR(undefined1, 0x4)
  
  local_34 = &_Src_01667bac;
  local_30 = &_Src_01667bac;
  local_24 = &_Src_01667bac;
  local_20 = &_Src_01667bac;
  local_14 = &_Src_01667bac;
  local_10 = &_Src_01667bac;
  local_2c = &DAT_01667bad;
  local_1c = &DAT_01667bad;
  local_c = &DAT_01667bad;
  *(undefined1 *)(param_1 + 0xc1) = 1;
  *(undefined1 *)(param_1 + 0xc0) = 0;
  *(undefined1 *)(param_1 + 0xbf) = 0;
  FUN_00472fe0(&local_34,&_Format_013f5b98);
  FUN_00472fe0(&local_24,&_Format_013f5b98);
  FUN_00472fe0(&local_14,&_Format_013f5b98);
  local_4 = 0;
  piVar1 = (int *)SP_MessageServer();
  (**(code **)(*piVar1 + 0x14))((void *)(piVar1), 0x55be439);
  FUN_0063c700((int *)&stack0xffffffc0);
  return;
}
#undef local_34
#undef local_30
#undef local_2c
#undef local_24
#undef local_20
#undef local_1c
#undef local_14
#undef local_10
#undef local_c
#undef local_4

// FUN_00f05ee0 @ 0x00f05ee0 (SporeApp(V2).c:1753364) [ci_lift, frame, regvars, vcall_this]
void FUN_00f05ee0_ghidra(int param_1)
{
  GHIDRA_FRAME(0xb0);
  undefined *puVar1;
  int *piVar2;
  int unaff_EBX;
#define local_ac GHIDRA_FVAR(undefined4, 0xac)
#define local_a8 GHIDRA_FVAR(undefined4 *, 0xa8)
#define local_a4 GHIDRA_FVAR(undefined4, 0xa4)
#define local_a0 GHIDRA_FVAR(int, 0xa0)
#define local_9c GHIDRA_FVAR(undefined *, 0x9c)
#define local_98 GHIDRA_FVAR(undefined *, 0x98)
#define local_94 GHIDRA_FVAR(undefined2 *, 0x94)
#define iStack_90 GHIDRA_FVAR(int, 0x90)
#define local_8c GHIDRA_FVAR(undefined *, 0x8c)
#define local_88 GHIDRA_FVAR(undefined *, 0x88)
#define local_84 GHIDRA_FVAR(undefined *, 0x84)
#define puStack_80 GHIDRA_FVAR(undefined *, 0x80)
#define puStack_7c GHIDRA_FVAR(undefined *, 0x7c)
#define puStack_74 GHIDRA_FVAR(undefined *, 0x74)
#define puStack_70 GHIDRA_FVAR(undefined *, 0x70)
#define puStack_6c GHIDRA_FVAR(undefined *, 0x6c)
#define puStack_64 GHIDRA_FVAR(undefined *, 0x64)
#define puStack_60 GHIDRA_FVAR(undefined *, 0x60)
#define puStack_5c GHIDRA_FVAR(undefined *, 0x5c)
#define puStack_54 GHIDRA_FVAR(undefined *, 0x54)
#define puStack_50 GHIDRA_FVAR(undefined *, 0x50)
#define puStack_4c GHIDRA_FVAR(undefined *, 0x4c)
#define puStack_44 GHIDRA_FVAR(undefined *, 0x44)
#define puStack_40 GHIDRA_FVAR(undefined *, 0x40)
#define puStack_3c GHIDRA_FVAR(undefined *, 0x3c)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define uStack_30 GHIDRA_FVAR(undefined4, 0x30)
#define uStack_2c GHIDRA_FVAR(undefined4, 0x2c)
#define puStack_28 GHIDRA_FVAR(undefined *, 0x28)
#define puStack_24 GHIDRA_FVAR(undefined *, 0x24)
#define puStack_20 GHIDRA_FVAR(undefined *, 0x20)
#define aiStack_18 GHIDRA_FARR(int, [2], 0x18)
#define iStack_10 GHIDRA_FVAR(int, 0x10)
  
  *(undefined1 *)(param_1 + 0xc3) = 1;
  *(undefined1 *)(param_1 + 0xc4) = 0;
  *(undefined1 *)(param_1 + 0xc2) = 0;
  local_8c = &_Src_01667bac;
  local_88 = &_Src_01667bac;
  local_84 = &DAT_01667bad;
  FUN_00f05dc0(&local_8c);
  local_a0 = param_1 + 0x54;
  local_ac = 0;
  local_a8 = (undefined4 *)0x0;
  local_a4 = 0;
  local_9c = &_Src_01667bac;
  local_98 = &_Src_01667bac;
  local_94 = &DAT_01667bae;
  FUN_0041e050(&local_9c,L"%s.avi");
  puVar1 = FUN_006b1f90();
  if (puVar1 == (undefined *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)(**(code **)(*(int *)(puVar1 + 4) + 0xc))((void *)(puVar1 + 4), 0x226a1de);
  }
  (**(code **)(*piVar2 + 0x68))((void *)(piVar2), local_9c,&local_ac);
  local_84 = &_Src_01667bac;
  puStack_80 = &_Src_01667bac;
  puStack_7c = &DAT_01667bad;
  puStack_74 = &_Src_01667bac;
  puStack_70 = &_Src_01667bac;
  puStack_6c = &DAT_01667bad;
  puStack_64 = &_Src_01667bac;
  puStack_60 = &_Src_01667bac;
  puStack_5c = &DAT_01667bad;
  puStack_54 = &_Src_01667bac;
  puStack_50 = &_Src_01667bac;
  puStack_4c = &DAT_01667bad;
  puStack_44 = &_Src_01667bac;
  puStack_40 = &_Src_01667bac;
  puStack_3c = &DAT_01667bad;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  puStack_28 = &_Src_01667bac;
  puStack_24 = &_Src_01667bac;
  puStack_20 = &DAT_01667bad;
  FUN_00472fe0(&local_84,&_Format_013f5b98);
  FUN_00472fe0(&puStack_74,&_Format_013f5b98);
  FUN_00472fe0(&puStack_64,&_Format_013f5b98);
  FUN_00472fe0(&puStack_54,&_Format_013f5b98);
  ConvertToString8(aiStack_18,local_a8);
  FUN_00472fe0(&puStack_44,"%s.avi");
  if ((1 < iStack_10 - aiStack_18[0]) && (aiStack_18[0] != 0)) {
    FUN_00f47380(aiStack_18[0]);
  }
  uStack_2c = local_ac;
  FUN_00472fe0(&puStack_28,&_Format_013f5b98);
  piVar2 = (int *)SP_MessageServer();
  (**(code **)(*piVar2 + 0x14))((void *)(piVar2), 0x55e8bc8,&local_84,0);
  FUN_0063c750(&iStack_90);
  if ((2 < (int)((int)local_a8 - unaff_EBX & 0xfffffffeU)) && (unaff_EBX != 0)) {
    FUN_00f47380(unaff_EBX);
  }
  if ((1 < (int)local_98 - local_a0) && (local_a0 != 0)) {
    FUN_00f47380(local_a0);
  }
  return;
}
#undef local_ac
#undef local_a8
#undef local_a4
#undef local_a0
#undef local_9c
#undef local_98
#undef local_94
#undef iStack_90
#undef local_8c
#undef local_88
#undef local_84
#undef puStack_80
#undef puStack_7c
#undef puStack_74
#undef puStack_70
#undef puStack_6c
#undef puStack_64
#undef puStack_60
#undef puStack_5c
#undef puStack_54
#undef puStack_50
#undef puStack_4c
#undef puStack_44
#undef puStack_40
#undef puStack_3c
#undef uStack_34
#undef uStack_30
#undef uStack_2c
#undef puStack_28
#undef puStack_24
#undef puStack_20
#undef aiStack_18
#undef iStack_10

// FUN_00f067b0 @ 0x00f067b0 (SporeApp(V2).c:1753767) [ci_lift, frame, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined4 * *)GIMG(0x15fd918))
void FUN_00f067b0_ghidra(void *this, uint param_1)
{
  GHIDRA_FRAME(0x8);
  int iVar1;
  int *piVar2;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  if (*(int *)((int)this + 0x100) != 0 || *(int *)((int)this + 0x104) != 0) {
    QueryPerformanceCounter(&local_8);
    iVar1 = (*(int *)((int)this + 0x11c) - GHIDRA_PART(uint, local_8, 4)) -
            (uint)(*(uint *)((int)this + 0x118) < local_8.s.LowPart);
    if ((iVar1 < 1) && (iVar1 < 0)) {
      FUN_0093a2e0((uint *)((int)this + 0x100));
      *(undefined1 *)((int)this + 0xf8) = 0;
      FUN_00f04070(this,1);
    }
  }
  if ((*(char *)((int)this + 0x78) != '\0') &&
     (*(int *)((int)this + 0x74) = *(int *)((int)this + 0x74) + param_1,
     500 < *(int *)((int)this + 0x74))) {
    FUN_00f03e40((int)this);
    *(undefined4 *)((int)this + 0x74) = 0;
  }
  if ((*(char *)((int)this + 0xbe) != '\0') && (*(char *)((int)this + 0xbd) != '\0')) {
    if (*(char *)((int)this + 0xbc) == '\0') {
      FUN_0063c060('\0');
      FUN_0063bc10(0);
      if (*(int *)((int)this + 200) == 0x193) {
        FUN_00f03d20((int)this);
      }
      else {
        FUN_00f03d50((int)this);
      }
    }
    else {
      piVar2 = (int *)FUN_0067dd30();
      (**(code **)(*piVar2 + 0x3c))((void *)(piVar2));
      FUN_00f055c0((int)this);
      FUN_0063bd50();
      FUN_00f05d00((int)this);
    }
    *(undefined1 *)((int)this + 0xbe) = 0;
  }
  if ((*(char *)((int)this + 0xc1) != '\0') && (*(char *)((int)this + 0xc0) != '\0')) {
    if (*(char *)((int)this + 0xbf) == '\0') {
      FUN_0063c060('\0');
      FUN_0063bc10(0);
      FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad468);
      *(undefined4 *)((int)this + 0x28) = 4;
    }
    else {
      FUN_0063be00();
      param_1 = param_1 & 0xffffff00;
      FUN_00407190(DAT_015fd918,0x566387e,(undefined1 *)&param_1);
      if ((char)param_1 == '\0') {
        *(undefined1 *)((int)this + 0xc3) = 1;
        *(undefined1 *)((int)this + 0xc4) = 1;
        *(undefined1 *)((int)this + 0xc2) = 0;
      }
      else {
        FUN_00f05ee0((int)this);
      }
    }
    *(undefined1 *)((int)this + 0xc1) = 0;
  }
  if ((*(char *)((int)this + 0xc3) != '\0') && (*(char *)((int)this + 0xc4) != '\0')) {
    if (*(char *)((int)this + 0xc2) != '\0') {
      FUN_0063c060('\x01');
      FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad480);
      *(undefined1 *)((int)this + 0xc3) = 0;
      *(undefined4 *)((int)this + 0x28) = 5;
      return;
    }
    FUN_0063c060('\0');
    FUN_0063bc10(1);
    FUN_00809db0((int)this + 4,(undefined4 *)&DAT_015ad474);
    *(undefined4 *)((int)this + 0x28) = 6;
    *(undefined1 *)((int)this + 0xc3) = 0;
  }
  return;
}
#undef local_8
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))
