/* auto_c: Ghidra decompilation of retail SporeApp.exe as C (gen_c_tier.py). Machine-generated, NOT verified. */
#include "ghidra_types.h"
#include "ghidra_macros.h"
#include "ghidra_data.h"
#include "ghidra_protos.h"

// FUN_0063b9f0 @ 0x0063b9f0 (SporeApp(V2).c:300131) [ci_lift]
void FUN_0063b9f0_ghidra(void *this, uint param_1)
{
  FUN_00635350(*(void **)((int)this + 0x34),param_1,'\0');
  FUN_00636320(*(void **)((int)this + 0x34),param_1);
  FUN_006353e0(*(void **)((int)this + 0x34),param_1);
  FUN_00634ef0(*(void **)((int)this + 0x34),0x3a8ede4);
  if ((char)param_1 != '\0') {
    FUN_00635380(*(int *)((int)this + 0x34));
  }
  return;
}

// FUN_0063e770 @ 0x0063e770 (SporeApp(V2).c:301901) [vcall_this]
undefined4 FUN_0063e770(int param_1)
{
  int iVar1;
  int *piVar2;
  int *piVar3;
  uint uVar4;
  
  FUN_006340c0((void *)(param_1 + 0x50));
  *(undefined1 *)(param_1 + 0xf30) = 0;
  *(undefined1 *)(param_1 + 0xf31) = 0;
  *(undefined1 *)(param_1 + 0xf58) = 0;
  *(undefined1 *)(param_1 + 0xf78) = 0;
  *(undefined1 *)(param_1 + 0xf9c) = 0;
  *(undefined1 *)(param_1 + 0xf9d) = 0;
  piVar2 = (int *)SP_MessageServer();
  if (piVar2 != (int *)0x0) {
    iVar1 = param_1 + 0x14;
    *(int **)(param_1 + 4000) = piVar2;
    *(int *)(param_1 + 0xfa4) = iVar1;
    *(undefined4 **)(param_1 + 0xfa8) = &DAT_013ff4d4;
    *(undefined4 *)(param_1 + 0xfac) = 0xd;
    *(undefined4 *)(param_1 + 0xfb0) = 0;
    piVar3 = piVar2;
    if (iVar1 != 0) {
      uVar4 = 0;
      do {
        piVar3 = (int *)(**(code **)(*piVar2 + 0x24))
                                  ((void *)(piVar2), iVar1,*(undefined4 *)((int)&DAT_013ff4d4 + uVar4));
        uVar4 = uVar4 + 4;
      } while (uVar4 < 0x34);
    }
    return CONCAT31((int3)((uint)piVar3 >> 8),1);
  }
  return 1;
}

// FUN_0063e810 @ 0x0063e810 (SporeApp(V2).c:301940) [vcall_this]
void FUN_0063e810(int param_1)
{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 4000);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)(param_1 + 4000) = 0;
    FUN_00571db0(piVar1,*(undefined4 *)(param_1 + 0xfa4),*(int *)(param_1 + 0xfa8),
                 *(uint *)(param_1 + 0xfac),*(undefined4 *)(param_1 + 0xfb0));
  }
  FUN_00632fe0(param_1 + 0x50);
  (**(code **)(**(int **)(param_1 + 8) + 0xc))
            ((void *)(*(int *)(param_1 + 8)), *(undefined4 *)(*(int *)(param_1 + 4) + 0x364),0x4330667,1,1,0);
  return;
}

// FUN_0063e880 @ 0x0063e880 (SporeApp(V2).c:301959) [ci_lift, vcall_this]
void FUN_0063e880_ghidra(int param_1)
{
  uint *puVar1;
  void *this;
  char cVar2;
  uint uVar3;
  int *piVar4;
  undefined4 uVar5;
  longlong lVar6;
  
  if (*(char *)(param_1 + 0xf30) != '\0') {
    puVar1 = (uint *)(param_1 + 0xf10);
    lVar6 = FUN_0093a3a0(puVar1);
    if (0.5 <= (float)lVar6 * *(float *)(param_1 + 0xf24)) {
      uVar3 = FUN_00634e60(*(void **)(param_1 + 0x4c),0x46530c8);
      if ((char)uVar3 != '\0') {
        FUN_00635760(*(void **)(param_1 + 0x4c),0x46530c8);
      }
      lVar6 = FUN_0093a3a0(puVar1);
      if (1.0 < (float)lVar6 * *(float *)(param_1 + 0xf24)) {
        FUN_00571e80(puVar1);
      }
    }
    else {
      uVar3 = FUN_00634e60(*(void **)(param_1 + 0x4c),0x46530c8);
      if ((char)uVar3 == '\0') {
        FUN_00635760(*(void **)(param_1 + 0x4c),0x46530c8);
      }
    }
  }
  if (*(char *)(param_1 + 0xf31) != '\0') {
    puVar1 = (uint *)(param_1 + 0xf38);
    lVar6 = FUN_0093a3a0(puVar1);
    if (0.5 < (float)lVar6 * *(float *)(param_1 + 0xf4c)) {
      FUN_0093a2e0(puVar1);
      *puVar1 = 0;
      *(undefined4 *)(param_1 + 0xf3c) = 0;
      *(undefined4 *)(param_1 + 0xf40) = 0;
      *(undefined4 *)(param_1 + 0xf44) = 0;
      this = *(void **)(param_1 + 0x4c);
      *(undefined1 *)(param_1 + 0xf31) = 0;
      if ((this != (void *)0x0) && (*(char *)((int)this + 0x44) != '\0')) {
        FUN_00635600(this,1);
        FUN_00635680(*(void **)(param_1 + 0x4c),1);
        piVar4 = (int *)FUN_0067cb10();
        cVar2 = (**(code **)(*piVar4 + 0x30))((void *)(piVar4));
        if (cVar2 == '\0') {
          FUN_00635580(*(void **)(param_1 + 0x4c),1);
          FUN_00635350(*(void **)(param_1 + 0x4c),1,'\x01');
        }
      }
      FUN_00635760(*(void **)(param_1 + 0x4c),0x410cf00);
      FUN_00635760(*(void **)(param_1 + 0x4c),0x41a30c0);
      FUN_00635790(*(void **)(param_1 + 0x4c),0x447c040);
      FUN_00635790(*(void **)(param_1 + 0x4c),0x447c4e8);
      uVar5 = FUN_00635890(*(void **)(param_1 + 0x4c),0x445ea18);
      if ((char)uVar5 != '\0') {
        FUN_00635760(*(void **)(param_1 + 0x4c),0x4463e78);
      }
      FUN_00635760(*(void **)(param_1 + 0x4c),0x46530c8);
      *(undefined1 *)(param_1 + 0xf30) = 0;
    }
  }
  if (*(char *)(param_1 + 0xf58) != '\0') {
    puVar1 = (uint *)(param_1 + 0xf60);
    lVar6 = FUN_0093a3a0(puVar1);
    if (0.5 <= (float)lVar6 * *(float *)(param_1 + 0xf74)) {
      uVar3 = FUN_00635850(*(void **)(param_1 + 0x4c),0x445ea50);
      if ((char)uVar3 != '\0') {
        FUN_00634ec0(*(void **)(param_1 + 0x4c),0x445ea50);
      }
      lVar6 = FUN_0093a3a0(puVar1);
      if (1.0 < (float)lVar6 * *(float *)(param_1 + 0xf74)) {
        FUN_00571e80(puVar1);
      }
    }
    else {
      uVar3 = FUN_00635850(*(void **)(param_1 + 0x4c),0x445ea50);
      if ((char)uVar3 == '\0') {
        FUN_00634ec0(*(void **)(param_1 + 0x4c),0x445ea50);
      }
    }
  }
  if (*(char *)(param_1 + 0xf78) != '\0') {
    puVar1 = (uint *)(param_1 + 0xf80);
    lVar6 = FUN_0093a3a0(puVar1);
    if (0.5 < (float)lVar6 * *(float *)(param_1 + 0xf94)) {
      *(undefined1 *)(param_1 + 0xf78) = 0;
      FUN_0093a2e0(puVar1);
      *puVar1 = 0;
      *(undefined4 *)(param_1 + 0xf84) = 0;
      *(undefined4 *)(param_1 + 0xf88) = 0;
      *(undefined4 *)(param_1 + 0xf8c) = 0;
      FUN_00633cc0((void *)(param_1 + 0x50));
    }
  }
  FUN_00630580(param_1 + 0x50);
  return;
}

// FUN_0063eb30 @ 0x0063eb30 (SporeApp(V2).c:302062)
void FUN_0063eb30(void *this, int param_1)
{
  int iVar1;
  void *pvVar2;
  char cVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (param_1 == 0x4585f1f) {
    cVar4 = '\x01';
    cVar3 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar3,cVar4);
    puVar5 = (undefined4 *)&DAT_01524c24;
  }
  else {
    iVar1 = param_1 + -0x4585f49;
    if (iVar1 != 0) {
      return;
    }
    cVar3 = '\x01';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,(char)iVar1,cVar3);
    puVar5 = (undefined4 *)&DAT_01524c30;
  }
  FUN_00809db0(&PTR_PTR_01524c60,puVar5);
  *(undefined4 *)((int)this + 0xf98) = 8;
  return;
}

// FUN_0063eb90 @ 0x0063eb90 (SporeApp(V2).c:302095) [frame]
undefined4 FUN_0063eb90(void *this, int param_1_)
{
  GHIDRA_FRAME(0x18);
  char param_1 = (char)param_1_;
  undefined4 uVar1;
  void *this_00;
  uint uVar2;
  char cVar3;
  char cVar4;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  uVar1 = FUN_006304e0((int)this + 0x50);
  if ((char)uVar1 != '\0') {
    cVar4 = '\x01';
    cVar3 = '\0';
    this_00 = (void *)FUN_0067cac0();
    FUN_0067c420(this_00,cVar3,cVar4);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c3c);
    *(uint *)((int)this + 0xf98) = (param_1 == '\0') + 4;
    uVar1 = SP_cString_cString(local_14);
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  uVar2 = SP_cString_cString(local_14);
  return uVar2 & 0xffffff00;
}
#undef local_14

// FUN_0063ec10 @ 0x0063ec10 (SporeApp(V2).c:302123) [vcall_this]
void FUN_0063ec10(int param_1)
{
  int *piVar1;
  undefined4 uVar2;
  void *this;
  char cVar3;
  char cVar4;
  
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 == (int *)0x0) {
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x20))((void *)(piVar1));
  }
  piVar1 = (int *)EA_Audio_GetSystemAT();
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x38))((void *)(piVar1), 0x3475365);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475381,0x2dd795c);
    (**(code **)(*piVar1 + 0x40))((void *)(piVar1), 0x3475385,uVar2);
    (**(code **)(*piVar1 + 0x58))((void *)(piVar1));
  }
  piVar1 = (int *)FUN_00634e40(*(void **)(param_1 + 0x4c),0x3f67620);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x7c))((void *)(piVar1), 1,0);
    FUN_00809c50(piVar1,0);
    cVar4 = '\x01';
    cVar3 = '\x01';
    this = (void *)FUN_0067cac0();
    FUN_0067c420(this,cVar3,cVar4);
  }
  FUN_006303a0(param_1 + 0x50);
  *(undefined4 *)(param_1 + 0xf98) = 0;
  return;
}

// FUN_0063ece0 @ 0x0063ece0 (SporeApp(V2).c:302171)
void FUN_0063ece0(void *this, uint param_1_)
{
  undefined1 param_1 = (undefined1)param_1_;
  *(undefined1 *)((int)this + 0xf58) = param_1;
  return;
}

// FUN_0063ee30 @ 0x0063ee30 (SporeApp(V2).c:302261) [vcall_this]
void FUN_0063ee30(void *this, int param_1)
{
  int *piVar1;
  int iVar2;
  
  FUN_0063b270(this,param_1);
  piVar1 = *(int **)((int)this + 0xf2c);
  if (piVar1 != (int *)0x0) {
    *(undefined4 *)((int)this + 0xf2c) = 0;
    (**(code **)(*piVar1 + 4))((void *)(piVar1));
  }
  iVar2 = *(int *)(param_1 + 0x1c);
  *(int *)((int)this + 0x4c) = iVar2;
  *(undefined4 *)((int)this + 0x18) = 0x3fd1227;
  *(undefined4 *)((int)this + 0x1c) = 0x3fd1214;
  *(undefined4 *)((int)this + 0x20) = 0x3fd11fb;
  *(undefined4 *)((int)this + 0x24) = 0x418b841;
  *(undefined4 *)((int)this + 0x28) = 0x3fd120a;
  *(undefined4 *)((int)this + 0x2c) = 0x3fd1203;
  *(undefined4 *)((int)this + 0x34) = 0x2949954d;
  *(undefined4 *)((int)this + 0x38) = 0xd0c86c9a;
  *(undefined4 *)((int)this + 0x3c) = 0x89d6008b;
  *(undefined4 *)((int)this + 0x40) = 0xc4b6e6e0;
  *(undefined4 *)((int)this + 0x44) = 0xc1339ba9;
  *(undefined4 *)((int)this + 0x48) = 0x7f034f46;
  *(undefined4 *)((int)this + 0x30) = 0;
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 0x20);
  FUN_006339e0((void *)((int)this + 0x50),iVar2);
  *(undefined4 *)((int)this + 0xf50) = 0;
  *(undefined4 *)((int)this + 0xf54) = 0;
  *(undefined1 *)((int)this + 0xf30) = 0;
  *(undefined1 *)((int)this + 0xf31) = 0;
  return;
}

// FUN_0063eef0 @ 0x0063eef0 (SporeApp(V2).c:302299) [vcall_this]
void FUN_0063eef0(int param_1)
{
  int *piVar1;
  
  FUN_00632f30(param_1 + 0x50);
  if (*(int **)(param_1 + 0xf2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xf2c) + 0xc))((void *)(*(int *)(param_1 + 0xf2c)), 0);
    piVar1 = *(int **)(param_1 + 0xf2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf2c) = 0;
                    // WARNING: Could not recover jumptable at 0x0063ef28. Too many branches
                    // WARNING: Treating indirect jump as call
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
      return;
    }
  }
  return;
}

// FUN_0063ef70 @ 0x0063ef70 (SporeApp(V2).c:302321) [vcall_this]
void FUN_0063ef70(int param_1)
{
  int *piVar1;
  undefined8 uVar2;
  void *this;
  int *piVar3;
  uint uVar4;
  int iVar5;
  LARGE_INTEGER LStack_8;
  
  if (*(int **)(param_1 + 0xf2c) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0xf2c) + 0xc))((void *)(*(int *)(param_1 + 0xf2c)), 0);
    piVar1 = *(int **)(param_1 + 0xf2c);
    if (piVar1 != (int *)0x0) {
      *(undefined4 *)(param_1 + 0xf2c) = 0;
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  iVar5 = 0;
  uVar4 = 0x44ed103;
  this = (void *)FUN_00401050();
  piVar3 = (int *)FUN_0045ae10(this,uVar4,iVar5);
  piVar1 = *(int **)(param_1 + 0xf2c);
  if (piVar3 != piVar1) {
    if (piVar3 != (int *)0x0) {
      (**(code **)*piVar3)((void *)(piVar3));
    }
    *(int **)(param_1 + 0xf2c) = piVar3;
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 4))((void *)(piVar1));
    }
  }
  *(undefined1 *)(param_1 + 0xf78) = 1;
  if (*(int *)(param_1 + 0xf90) == 1) {
    uVar2 = rdtsc();
    LStack_8.s.HighPart = (LONG)((ulonglong)uVar2 >> 0x20);
    *(int *)(param_1 + 0xf80) = (int)uVar2;
  }
  else {
    QueryPerformanceCounter(&LStack_8);
    *(DWORD *)(param_1 + 0xf80) = LStack_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0xf8c) = 0;
  *(undefined4 *)(param_1 + 0xf88) = 0;
  *(undefined4 *)(param_1 + 0xf84) = LStack_8.s.HighPart;
  return;
}

// FUN_0063f2b0 @ 0x0063f2b0 (SporeApp(V2).c:302465) [ci_lift, vcall_unknown_this]
void FUN_0063f2b0_ghidra(undefined4 *param_1)
{
  int iVar1;
  int *piVar2;
  
  *param_1 = &PTR_FUN_013ff530;
  param_1[5] = &PTR_LAB_013ff528;
  iVar1 = param_1[0x3ed];
  if ((2 < (int)(param_1[0x3ef] - iVar1 & 0xfffffffeU)) && (iVar1 != 0)) {
    FUN_00f47380(iVar1);
  }
  piVar2 = (int *)param_1[1000];
  if (piVar2 != (int *)0x0) {
    param_1[1000] = 0;
    FUN_00571db0(piVar2,param_1[0x3e9],param_1[0x3ea],param_1[0x3eb],param_1[0x3ec]);
  }
  if ((int *)param_1[0x3cb] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0x3cb] + 4))();
  }
  FUN_00630930(param_1 + 0x14);
  param_1[5] = &PTR_FUN_013eb394;
  *param_1 = &PTR_LAB_013fec40;
  return;
}

// FUN_0063f420 @ 0x0063f420 (SporeApp(V2).c:302549) [ci_lift, frame, regvars, stackref, vcall_this]
void FUN_0063f420_ghidra(int param_1)
{
  GHIDRA_FRAME(0x210);
  undefined4 stack0xfffffde8;
  int *piVar1;
  int iVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  short *psVar6;
  short *psVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
#define local_20c GHIDRA_FVAR(undefined4, 0x20c)
#define local_208 GHIDRA_FVAR(undefined4, 0x208)
#define local_204 GHIDRA_FVAR(undefined4, 0x204)
#define uStack_14 GHIDRA_FVAR(ushort, 0x14)
  
  local_20c = 0;
  local_208 = 0;
  local_204 = 0;
  bVar3 = FUN_00628940(*(int *)(param_1 + 0x10));
  if (bVar3) {
    piVar4 = (int *)FUN_0067de60();
    uVar9 = 0x46194d0;
  }
  else {
    piVar4 = (int *)FUN_0067de60();
    uVar9 = 0x65ea4ec;
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4), &local_20c,uVar9,1,0);
  *(undefined4 *)(param_1 + 0xf28) = 0;
  piVar4 = (int *)FUN_0067ddb0();
  piVar5 = (int *)DoAllocateBuckets_e68c90(0x38,"Editor",0);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)0x0;
  }
  else {
    piVar5[1] = 0;
    *piVar5 = (int)&PTR_FUN_013ff560;
    piVar5[10] = (int)&_Src_01667bac;
    piVar5[0xb] = (int)&_Src_01667bac;
    piVar5[0xc] = (int)&DAT_01667bae;
    (**(code **)(*piVar5 + 4))((void *)(piVar5));
  }
  piVar5[2] = (uint)uStack_14;
  iVar2 = DAT_01524a10;
  piVar5[3] = 0x280;
  piVar5[4] = 0x3eaed50;
  piVar5[5] = 0;
  piVar5[6] = *(int *)(param_1 + 0xf28);
  piVar5[7] = 0;
  piVar5[8] = iVar2;
  puVar8 = &stack0xfffffde8;
  piVar5[9] = *(int *)(param_1 + 0xf28);
  psVar6 = (short *)FUN_00634e50(*(int *)(param_1 + 0x4c));
  FUN_00931250(psVar6,(int)puVar8);
  piVar1 = piVar5 + 10;
  FUN_0041e050(piVar1,&DAT_013f5c04);
  psVar6 = (short *)piVar5[0xb];
  for (psVar7 = (short *)*piVar1; psVar7 != psVar6; psVar7 = psVar7 + 1) {
    if (*psVar7 == 0x21) {
      *psVar7 = 0x5f;
    }
  }
  psVar6 = (short *)piVar5[0xb];
  for (psVar7 = (short *)*piVar1; psVar7 != psVar6; psVar7 = psVar7 + 1) {
    if (*psVar7 == 0x40) {
      *psVar7 = 0x5f;
    }
  }
  (**(code **)(*piVar4 + 0x24))
            ((void *)(piVar4), **(undefined4 **)(param_1 + 0xc),*(undefined4 *)(*(int *)(param_1 + 4) + 0x8c),
             *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x360) + 0x38),piVar5);
  *(int *)(param_1 + 0xf54) = *(int *)(param_1 + 0xf54) + 1;
  (**(code **)(*piVar5 + 8))((void *)(piVar5));
  return;
}
#undef local_20c
#undef local_208
#undef local_204
#undef uStack_14

// FUN_0063f5c0 @ 0x0063f5c0 (SporeApp(V2).c:302629) [ci_lift, regvars, stackref, vcall_this]
void FUN_0063f5c0_ghidra(int param_1)
{
  undefined4 stack0xfffffdf0;
  int *piVar1;
  int *piVar2;
  int iVar3;
  short *psVar4;
  short *psVar5;
  undefined1 *puVar6;
  
  piVar1 = (int *)DoAllocateBuckets_e68c90(0x3c,"Editor",0);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1[1] = 0;
    *piVar1 = (int)&PTR_FUN_013fe518;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[8] = (int)&_Src_01667bac;
    piVar1[9] = (int)&_Src_01667bac;
    piVar1[10] = (int)&DAT_01667bae;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
  }
  piVar2 = (int *)FUN_0067dd60();
  iVar3 = (**(code **)(*piVar2 + 0x20))((void *)(piVar2), *(undefined4 *)(param_1 + 0xf28),DAT_01524a10,0);
  LOCK();
  *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
  UNLOCK();
  piVar2 = (int *)FUN_0067dd60();
  (**(code **)(*piVar2 + 0x68))((void *)(piVar2), iVar3);
  iVar3 = DAT_01524a10;
  piVar1[3] = *(int *)(param_1 + 0xf28);
  piVar1[2] = iVar3;
  *(undefined1 *)((int)piVar1 + 0x39) = 1;
  *(undefined1 *)(piVar1 + 0xe) = 0;
  puVar6 = &stack0xfffffdf0;
  piVar1[7] = *(int *)(param_1 + 0xf28);
  psVar4 = (short *)FUN_00634e50(*(int *)(param_1 + 0x4c));
  FUN_00931250(psVar4,(int)puVar6);
  piVar2 = piVar1 + 8;
  FUN_0041e050(piVar2,&DAT_013f5c04);
  psVar4 = (short *)piVar1[9];
  for (psVar5 = (short *)*piVar2; psVar5 != psVar4; psVar5 = psVar5 + 1) {
    if (*psVar5 == 0x21) {
      *psVar5 = 0x5f;
    }
  }
  psVar4 = (short *)piVar1[9];
  for (psVar5 = (short *)*piVar2; psVar5 != psVar4; psVar5 = psVar5 + 1) {
    if (*psVar5 == 0x40) {
      *psVar5 = 0x5f;
    }
  }
  FUN_00631df0((void *)(param_1 + 0x50),piVar1);
  FUN_00630d10(param_1 + 0x50);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x410cf00);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x41a30c0);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x4463e78);
  FUN_00635790(*(void **)(param_1 + 0x4c),0x447c040);
  FUN_00635790(*(void **)(param_1 + 0x4c),0x447c4e8);
  return;
}

// FUN_0063f740 @ 0x0063f740 (SporeApp(V2).c:302699) [ci_lift, frame, regvars, vcall_this]
void FUN_0063f740_ghidra(int param_1, int param_2, int param_3)
{
  GHIDRA_FRAME(0x2dd8);
  bool bVar1;
  int *piVar2;
  void *this;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  int unaff_EBP;
  wchar_t *pwVar6;
#define local_2dd8 GHIDRA_FVAR(uint, 0x2dd8)
#define local_2dd4 GHIDRA_FVAR(undefined *, 0x2dd4)
#define local_2dd0 GHIDRA_FVAR(undefined *, 0x2dd0)
#define local_2dcc GHIDRA_FVAR(undefined2 *, 0x2dcc)
#define local_2dc8 GHIDRA_FVAR(undefined4, 0x2dc8)
#define local_2dc4 GHIDRA_FVAR(int, 0x2dc4)
#define local_2dc0 GHIDRA_FVAR(undefined *, 0x2dc0)
#define local_2dbc GHIDRA_FVAR(undefined *, 0x2dbc)
#define local_2db8 GHIDRA_FVAR(undefined2 *, 0x2db8)
#define pcStack_2db0 GHIDRA_FVAR(char *, 0x2db0)
#define puStack_2dac GHIDRA_FVAR(undefined *, 0x2dac)
#define puStack_2da8 GHIDRA_FVAR(undefined *, 0x2da8)
#define auStack_2da0 GHIDRA_FARR(undefined4, [5], 0x2da0)
#define aiStack_2d8c GHIDRA_FARR(int, [2], 0x2d8c)
#define iStack_2d84 GHIDRA_FVAR(int, 0x2d84)
  WCHAR aWStack_2d7c [130];
  WCHAR aWStack_2c78 [260];
#define auStack_2a70 GHIDRA_FARR(undefined1, [16], 0x2a70)
#define iStack_2a60 GHIDRA_FVAR(int, 0x2a60)
#define uStack_2a5c GHIDRA_FVAR(undefined4, 0x2a5c)
#define iStack_2a58 GHIDRA_FVAR(int, 0x2a58)
#define uStack_2638 GHIDRA_FVAR(undefined4, 0x2638)
#define acStack_2414 GHIDRA_FARR(char, [9232], 0x2414)
#define uStack_4 GHIDRA_FVAR(undefined4, 0x4)
  
  uStack_4 = 0x63f74a;
  pwVar6 = (wchar_t *)0x0;
  local_2dc4 = FUN_0067dcd0();
  if (param_2 == 0x417b3bc) {
    pwVar6 = GetFullSmallPhotoName();
  }
  if (local_2dc4 != 0) {
    piVar2 = (int *)FUN_006b1f90();
    local_2dc0 = &_Src_01667bac;
    local_2dbc = &_Src_01667bac;
    local_2dd4 = &_Src_01667bac;
    local_2dd0 = &_Src_01667bac;
    local_2db8 = &DAT_01667bae;
    local_2dcc = &DAT_01667bae;
    FUN_0041e050(&local_2dd4,pwVar6);
    (**(code **)(*piVar2 + 0x28))((void *)(piVar2), local_2dd4,local_2dd0,local_2dcc,local_2dc8);
    FUN_0041e050(&local_2dc0,L"%s%s");
    this = (void *)DoAllocateBuckets_e68c90(0x22c,"Editor",0);
    if (this == (void *)0x0) {
      piVar4 = (int *)0x0;
    }
    else {
      puVar3 = ConvertToString8(aiStack_2d8c,&local_2dc0);
      piVar4 = FUN_00931da0(this,(LPCSTR)*puVar3);
    }
    bVar1 = this != (void *)0x0;
    local_2dd8 = (uint)bVar1;
    if (((bVar1) && (1 < iStack_2d84 - aiStack_2d8c[0])) && (aiStack_2d8c[0] != 0)) {
      FUN_00f47380(aiStack_2d8c[0]);
    }
    if (piVar4 != (int *)0x0) {
      (**(code **)(*piVar4 + 0x4c))((void *)(piVar4), 3,2,1,0);
      pcStack_2db0 = &_Src_01667bac;
      puStack_2dac = &_Src_01667bac;
      puStack_2da8 = &DAT_01667bad;
      FUN_009399c0((int)aWStack_2c78);
      StrncpyUTF16ToUTF8(aWStack_2d7c,0x104,aWStack_2c78,0xffffffff);
      FUN_00472fe0(&pcStack_2db0,"0x%08x:0x%08x:%s");
      memset(auStack_2a70,0,0x2a70);
      iStack_2a60 = *(int *)(param_1 + 0x14);
      uStack_2a5c = *(undefined4 *)(param_1 + 0x18);
      iStack_2a58 = *(int *)(param_1 + 0x1c);
      if (*(char *)(param_1 + 0x24) != '\0') {
        uStack_2638 = 8;
      }
      sprintf(acStack_2414,pcStack_2db0);
      FUN_0087cf40(auStack_2da0);
      EA_Gimex_Writer_SetOutput(auStack_2da0,piVar4);
      uVar5 = FUN_0087d2a0(auStack_2da0,param_3,1);
      if ((char)uVar5 != '\0') {
        FUN_0087d030(auStack_2da0,auStack_2a70,*(undefined4 *)(param_1 + 0x20),
                     (int)(iStack_2a58 * iStack_2a60 + (iStack_2a58 * iStack_2a60 >> 0x1f & 7U)) >>
                     3);
        FUN_0087cff0((int)auStack_2da0);
        (**(code **)(*piVar4 + 0x18))((void *)(piVar4));
      }
      FUN_0087d260(auStack_2da0);
      if ((1 < (int)puStack_2da8 - (int)pcStack_2db0) && (pcStack_2db0 != (char *)0x0)) {
        FUN_00f47380((int)pcStack_2db0);
      }
    }
    (**(code **)(*piVar2 + 0x54))((void *)(piVar2), local_2dd4,0,2);
    if ((2 < (int)(local_2dd8 - unaff_EBP & 0xfffffffe)) && (unaff_EBP != 0)) {
      FUN_00f47380(unaff_EBP);
    }
    if ((2 < (int)(local_2dc4 - (int)local_2dcc & 0xfffffffeU)) && (local_2dcc != (undefined2 *)0x0)
       ) {
      FUN_00f47380((int)local_2dcc);
    }
  }
  return;
}
#undef local_2dd8
#undef local_2dd4
#undef local_2dd0
#undef local_2dcc
#undef local_2dc8
#undef local_2dc4
#undef local_2dc0
#undef local_2dbc
#undef local_2db8
#undef pcStack_2db0
#undef puStack_2dac
#undef puStack_2da8
#undef auStack_2da0
#undef aiStack_2d8c
#undef iStack_2d84
#undef auStack_2a70
#undef iStack_2a60
#undef uStack_2a5c
#undef iStack_2a58
#undef uStack_2638
#undef acStack_2414
#undef uStack_4

// FUN_0063fa40 @ 0x0063fa40 (SporeApp(V2).c:302810) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
char FUN_0063fa40_ghidra(int param_1)
{
  GHIDRA_FRAME(0x70);
  extern uint LAB_0063fb33();
  extern uint LAB_0063fbed();
  undefined4 stack0xffffff64;
  undefined4 stack0xffffff80;
  char cVar1;
  int *piVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 uVar5;
  char cVar6;
  undefined *unaff_EBX;
  int in_stack_ffffff64;
  int iVar7;
  int iVar8;
  int iVar9;
#define iStack_70 GHIDRA_FVAR(int, 0x70)
#define local_6c GHIDRA_FVAR(undefined *, 0x6c)
#define local_68 GHIDRA_FVAR(undefined *, 0x68)
#define local_64 GHIDRA_FVAR(undefined2 *, 0x64)
#define aiStack_60 GHIDRA_FARR(int, [2], 0x60)
#define iStack_58 GHIDRA_FVAR(int, 0x58)
#define auStack_50 GHIDRA_FARR(undefined1, [4], 0x50)
#define local_4c GHIDRA_FVAR(undefined4, 0x4c)
#define local_48 GHIDRA_FVAR(undefined4, 0x48)
#define local_44 GHIDRA_FVAR(undefined4, 0x44)
#define local_40 GHIDRA_FVAR(undefined *, 0x40)
#define local_3c GHIDRA_FVAR(undefined *, 0x3c)
#define local_38 GHIDRA_FVAR(undefined *, 0x38)
#define uStack_34 GHIDRA_FVAR(undefined4, 0x34)
#define local_30 GHIDRA_FVAR(undefined *, 0x30)
#define local_2c GHIDRA_FVAR(undefined *, 0x2c)
#define local_28 GHIDRA_FVAR(undefined *, 0x28)
#define uStack_24 GHIDRA_FVAR(undefined4, 0x24)
#define local_20 GHIDRA_FVAR(undefined *, 0x20)
#define local_1c GHIDRA_FVAR(undefined *, 0x1c)
#define local_18 GHIDRA_FVAR(undefined *, 0x18)
#define uStack_14 GHIDRA_FVAR(undefined4, 0x14)
#define local_10 GHIDRA_FVAR(undefined *, 0x10)
#define local_c GHIDRA_FVAR(undefined *, 0xc)
#define local_8 GHIDRA_FVAR(undefined *, 0x8)
  
  cVar6 = '\0';
  local_4c = 0;
  local_48 = 0;
  local_44 = 0;
  local_40 = &_Src_01667bac;
  local_3c = &_Src_01667bac;
  local_38 = &DAT_01667bad;
  local_30 = &_Src_01667bac;
  local_2c = &_Src_01667bac;
  local_28 = &DAT_01667bad;
  local_20 = &_Src_01667bac;
  local_1c = &_Src_01667bac;
  local_18 = &DAT_01667bad;
  local_10 = &_Src_01667bac;
  local_c = &_Src_01667bac;
  local_8 = &DAT_01667bad;
  piVar2 = (int *)FUN_00607a60();
  local_6c = &_Src_01667bac;
  local_68 = &_Src_01667bac;
  local_64 = &DAT_01667bae;
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x30))((void *)(piVar2));
  FUN_006b8f00((LPCWSTR)*puVar3,(int *)&local_6c);
  piVar2 = (int *)FUN_00634e40(*(void **)(param_1 + 0x4c),0x4581d50);
  (**(code **)(*piVar2 + 0x80))((void *)(piVar2));
  iVar8 = 0x4581d50;
  iVar7 = 0x63fb09;
  FUN_006377d0(*(void **)(param_1 + 0x4c),0x4581d50,(undefined4 *)&stack0xffffff80);
  if (unaff_EBX == &_Src_01667bac) {
LAB_0063fb33: ;
    FUN_00635400(*(void **)(param_1 + 0x4c),0);
    cVar1 = '\x01';
    cVar6 = '\0';
    pvVar4 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar4,cVar6,cVar1);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c24);
    *(undefined4 *)(param_1 + 0xf98) = 8;
    cVar6 = '\x01';
  }
  else {
    FUN_0057cb10(&stack0xffffff64,(undefined4 *)&stack0xffffff80);
    cVar1 = FUN_006375e0(in_stack_ffffff64,iVar7,iVar8);
    if (cVar1 == '\0') goto LAB_0063fb33;
  }
  iVar7 = 0x63fb7b;
  FUN_00472fe0(&local_44,&_Format_013f5b98);
  iVar9 = 0x4581d78;
  iVar8 = 0x63fb90;
  FUN_006377d0(*(void **)(param_1 + 0x4c),0x4581d78,(undefined4 *)&stack0xffffff80);
  if (cVar6 == '\0') {
    if (unaff_EBX != &_Src_01667bac) {
      FUN_0057cb10(&stack0xffffff64,(undefined4 *)&stack0xffffff80);
      cVar1 = FUN_006375e0(iVar7,iVar8,iVar9);
      if (cVar1 != '\0') goto LAB_0063fbed;
    }
    FUN_00635400(*(void **)(param_1 + 0x4c),0);
    cVar1 = '\x01';
    cVar6 = '\0';
    pvVar4 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar4,cVar6,cVar1);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c30);
    *(undefined4 *)(param_1 + 0xf98) = 8;
    cVar6 = '\x01';
  }
LAB_0063fbed: ;
  FUN_00472fe0(&uStack_34,&_Format_013f5b98);
  FUN_006377d0(*(void **)(param_1 + 0x4c),0x4581d90,(undefined4 *)&stack0xffffff80);
  FUN_00472fe0(&uStack_24,&_Format_013f5b98);
  if (cVar6 == '\0') {
    uVar5 = FUN_00632d60((void *)(param_1 + 0x50),(int)auStack_50);
    if ((char)uVar5 == '\0') {
      cVar6 = '\x01';
    }
  }
  piVar2 = (int *)FUN_0067de40();
  puVar3 = (undefined4 *)(**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  EA_ConvertToString8(aiStack_60,(LPCWSTR)*puVar3,0xffffffff);
  FUN_00472fe0(&uStack_14,&_Format_013f5b98);
  if ((1 < iStack_58 - aiStack_60[0]) && (aiStack_60[0] != 0)) {
    FUN_00f47380(aiStack_60[0]);
  }
  if (cVar6 == '\0') {
    piVar2 = (int *)SP_MessageServer();
    (**(code **)(*piVar2 + 0x14))((void *)(piVar2));
  }
  if ((2 < (int)((int)local_68 - iStack_70 & 0xfffffffeU)) && (iStack_70 != 0)) {
    FUN_00f47380(iStack_70);
  }
  if ((1 < (int)&_Src_01667bac - (int)unaff_EBX) && (unaff_EBX != (undefined *)0x0)) {
    FUN_00f47380((int)unaff_EBX);
  }
  FUN_0063f350((int)auStack_50);
  return cVar6;
}
#undef iStack_70
#undef local_6c
#undef local_68
#undef local_64
#undef aiStack_60
#undef iStack_58
#undef auStack_50
#undef local_4c
#undef local_48
#undef local_44
#undef local_40
#undef local_3c
#undef local_38
#undef uStack_34
#undef local_30
#undef local_2c
#undef local_28
#undef uStack_24
#undef local_20
#undef local_1c
#undef local_18
#undef uStack_14
#undef local_10
#undef local_c
#undef local_8

// FUN_0063fd20 @ 0x0063fd20 (SporeApp(V2).c:302946) [ci_lift, frame]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
void FUN_0063fd20_ghidra(int param_1)
{
  GHIDRA_FRAME(0x18);
  char cVar1;
  void *pvVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  cVar1 = FUN_0063fa40(param_1);
  if (cVar1 == '\0') {
    FUN_0063ec10(param_1);
    cVar4 = '\x01';
    cVar1 = '\0';
    pvVar2 = (void *)FUN_0067cac0();
    FUN_0067c420(pvVar2,cVar1,cVar4);
    FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524c18);
    *(undefined4 *)(param_1 + 0xf98) = 8;
    if (*(int *)(*(int *)(DAT_015fd918 + 0x3c) + 0x118) == 0) {
      iVar5 = 1;
      uVar3 = 0xb4c2a66b;
      pvVar2 = (void *)FUN_00675250();
      FUN_00676e90(pvVar2,uVar3,iVar5);
    }
  }
  SP_cString_cString(local_14);
  return;
}
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_006404f0 @ 0x006404f0 (SporeApp(V2).c:302979) [ci_lift, code_label, frame, regvars, stackref, vcall_this]
#undef DAT_015fd918
#define DAT_015fd918 (*(int *)GIMG(0x15fd918))
undefined4 FUN_006404f0_ghidra(void *this, int param_1)
{
  GHIDRA_FRAME(0x18);
  extern uint LAB_00640bfc();
  extern uint LAB_00640c4b();
  undefined4 stack0xffffffe0;
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  void *pvVar5;
  int iVar6;
  float fVar7;
  char cVar8;
  undefined4 *puVar9;
#define local_14 GHIDRA_FARR(int, [5], 0x14)
  
  FUN_006b5060(local_14);
  if (*(int *)((int)this + 0x10) != 0) {
    FUN_0062a760(*(int *)((int)this + 0x10));
    FUN_00628810(*(int *)((int)this + 0x10));
  }
  if (param_1 < 0x3fc435d) {
    if (param_1 == 0x3fc435c) {
      piVar4 = (int *)EA_Audio_GetSystemAT();
      if (piVar4 == (int *)0x0) {
        uVar2 = 0;
      }
      else {
        uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
      }
      FUN_00435ed0(0xa03e74b2,uVar2);
      fVar7 = *(float *)((int)this + 0x48);
      (**(code **)(**(int **)((int)this + 8) + 0xc))
                ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),*(undefined4 *)((int)this + 0x2c),
                 0,1);
    }
    else {
      if (param_1 < 0x3f6c0e9) {
        if (param_1 == 0x3f6c0e8) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00435ed0(0xceaee5e8,uVar2);
          iVar6 = FUN_006c0200((int)this + 0x50);
          FUN_00634380((void *)((int)this + 0x50),iVar6 + 3);
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (param_1 < 0x3f42785) {
          if (param_1 == 0x3f42784) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            FUN_006343f0((void *)((int)this + 0x50));
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 < 0x3f15ea9) {
            if (param_1 == 0x3f15ea8) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0xceaee5e8,uVar2);
              iVar6 = FUN_006c0200((int)this + 0x50);
              FUN_00634380((void *)((int)this + 0x50),iVar6 + 1);
              uVar2 = SP_cString_cString(local_14);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            if (param_1 == 0x3a8ede4) {
              if ((*(char *)((int)this + 0xf30) == '\0') &&
                 ((cVar1 = FUN_0063ed00(), cVar1 != '\0' || (cVar1 = FUN_0063ed50(), cVar1 != '\0'))
                 )) {
                pvVar5 = (void *)((int)this + 0x50);
                uVar2 = FUN_00632e40((int)pvVar5);
                if ((char)uVar2 != '\0') {
                  FUN_00634030(pvVar5);
                }
                uVar3 = GetCount((int)pvVar5);
                pvVar5 = *(void **)((int)this + 0x4c);
                if (uVar3 < 99) {
                  if (pvVar5 != (void *)0x0) {
                    FUN_00635600(pvVar5,0);
                    FUN_00635580(*(void **)((int)this + 0x4c),0);
                    FUN_00635680(*(void **)((int)this + 0x4c),0);
                    FUN_00635350(*(void **)((int)this + 0x4c),0,'\x01');
                  }
                  FUN_0063f060((int)this);
                  FUN_00410370(DAT_015fd918,0x473b871,&param_1);
                  FUN_0063f420((int)this);
                  FUN_00634e90(*(void **)((int)this + 0x4c),0x445ea50);
                  piVar4 = (int *)SP_MessageServer();
                  (**(code **)(*piVar4 + 0x14))((void *)(piVar4), 0x52f180,0x1e);
                  uVar2 = SP_cString_cString((int *)&stack0xffffffe0);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                if (*(char *)((int)pvVar5 + 0x44) != '\0') {
                  cVar8 = '\x01';
                  cVar1 = '\0';
                  pvVar5 = (void *)FUN_0067cac0();
                  FUN_0067c420(pvVar5,cVar1,cVar8);
                  FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524bd0);
                  *(undefined4 *)((int)this + 0xf98) = 8;
                  uVar2 = SP_cString_cString(local_14);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
              }
            }
            else if (param_1 == 0x3eab260) {
              uVar2 = FUN_00435e90();
              FUN_00435ed0(0xceaee5e8,uVar2);
              uVar3 = FUN_006c0200((int)this + 0x50);
              FUN_00634380((void *)((int)this + 0x50),uVar3);
              uVar2 = SP_cString_cString(local_14);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
          }
          else if (param_1 == 0x3f15ef8) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xceaee5e8,uVar2);
            iVar6 = FUN_006c0200((int)this + 0x50);
            FUN_00634380((void *)((int)this + 0x50),iVar6 + 2);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
        else {
          if (param_1 == 0x3f42804) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            FUN_00634490((void *)((int)this + 0x50));
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 == 0x3f67720) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xe00ad270,uVar2);
            uVar2 = FUN_00632e40((int)this + 0x50);
            if (((char)uVar2 == '\0') && (cVar1 = FUN_00633430((int)this + 0x50), cVar1 != '\0')) {
              piVar4 = (int *)FUN_00607a60();
              cVar1 = (**(code **)(*piVar4 + 0x58))((void *)(piVar4));
              if (cVar1 == '\0') {
                *(undefined4 *)((int)this + 0xf98) = 7;
                puVar9 = (undefined4 *)&DAT_01524c54;
              }
              else {
                cVar1 = (**(code **)(*piVar4 + 0x24))((void *)(piVar4));
                if (cVar1 == '\0') {
                  FUN_0063fd20((int)this);
                  uVar2 = SP_cString_cString(local_14);
                  return CONCAT31((int3)((uint)uVar2 >> 8),1);
                }
                *(undefined4 *)((int)this + 0xf98) = 6;
                puVar9 = (undefined4 *)&DAT_01524c48;
              }
              FUN_00809db0(&PTR_PTR_01524c60,puVar9);
              FUN_00635400(*(void **)((int)this + 0x4c),0);
              uVar2 = SP_cString_cString(local_14);
              return CONCAT31((int3)((uint)uVar2 >> 8),1);
            }
            goto LAB_00640879;
          }
          if (param_1 == 0x3f692bc) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
        goto LAB_0064099a;
      }
      if (param_1 < 0x3fc433d) {
        if (param_1 == 0x3fc433c) {
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xa03e74b2,uVar2);
          fVar7 = *(float *)((int)this + 0x38);
          (**(code **)(**(int **)((int)this + 8) + 0xc))
                    ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                     *(undefined4 *)((int)this + 0x1c),0,1);
        }
        else {
          if (param_1 == 0x3f6c188) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xceaee5e8,uVar2);
            iVar6 = FUN_006c0200((int)this + 0x50);
            FUN_00634380((void *)((int)this + 0x50),iVar6 + 4);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 == 0x3f6c1b4) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xceaee5e8,uVar2);
            iVar6 = FUN_006c0200((int)this + 0x50);
            FUN_00634380((void *)((int)this + 0x50),iVar6 + 5);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 != 0x3fc4334) goto LAB_0064099a;
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xa03e74b2,uVar2);
          fVar7 = *(float *)((int)this + 0x34);
          (**(code **)(**(int **)((int)this + 8) + 0xc))
                    ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                     *(undefined4 *)((int)this + 0x18),0,1);
        }
      }
      else if (param_1 == 0x3fc4344) {
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        fVar7 = *(float *)((int)this + 0x3c);
        (**(code **)(**(int **)((int)this + 8) + 0xc))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                   *(undefined4 *)((int)this + 0x20),0,1);
      }
      else if (param_1 == 0x3fc4350) {
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        fVar7 = *(float *)((int)this + 0x40);
        (**(code **)(**(int **)((int)this + 8) + 0xc))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                   *(undefined4 *)((int)this + 0x24),0,1);
      }
      else {
        if (param_1 != 0x3fc4358) goto LAB_0064099a;
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        fVar7 = *(float *)((int)this + 0x44);
        (**(code **)(**(int **)((int)this + 8) + 0xc))
                  ((void *)(*(int *)((int)this + 8)), *(undefined4 *)(*(int *)((int)this + 4) + 0x364),
                   *(undefined4 *)((int)this + 0x28),0,1);
      }
    }
    FUN_00b267f0();
    if (fVar7 != -ghidra_nanf) {
      FUN_00574110(*(void **)((int)this + 4),fVar7,0xffffffff,0x3f800000,0.0);
    }
  }
  else {
    if (0x41a3bd0 < param_1) {
      if (param_1 < 0x447b981) {
        if (param_1 == 0x447b980) {
          piVar4 = (int *)EA_Audio_GetSystemAT();
          if (piVar4 == (int *)0x0) {
            uVar2 = 0;
          }
          else {
            uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
          }
          FUN_00435ed0(0xa03e74b2,uVar2);
          uVar2 = FUN_00632e40((int)this + 0x50);
          if ((char)uVar2 == '\0') {
            FUN_00634570((void *)((int)this + 0x50));
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
        else {
          if (param_1 == 0x41a3be8) {
            FUN_00630280((int)this + 0x50);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 == 0x4463e78) {
            uVar2 = FUN_00435e90();
            FUN_00435ed0(0xa03e74b2,uVar2);
            cVar8 = '\x01';
            cVar1 = '\0';
            pvVar5 = (void *)FUN_0067cac0();
            FUN_0067c420(pvVar5,cVar1,cVar8);
            FUN_00809db0(&PTR_PTR_01524c60,(undefined4 *)&DAT_01524bf4);
            *(undefined4 *)((int)this + 0xf98) = 3;
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          if (param_1 != 0x447b968) goto LAB_0064099a;
          uVar2 = FUN_00435e90();
          FUN_00435ed0(0xa03e74b2,uVar2);
          uVar2 = FUN_00632e40((int)this + 0x50);
          if ((char)uVar2 == '\0') {
            FUN_00634520((void *)((int)this + 0x50));
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
        }
      }
      else if (param_1 == 0x447c040) {
        piVar4 = (int *)EA_Audio_GetSystemAT();
        if (piVar4 == (int *)0x0) {
          uVar2 = 0;
        }
        else {
          uVar2 = (**(code **)(*piVar4 + 0x20))((void *)(piVar4));
        }
        FUN_00435ed0(0x5ff7c871,uVar2);
        uVar2 = FUN_00632e40((int)this + 0x50);
        if ((char)uVar2 == '\0') {
          FUN_0062ff80((void *)((int)this + 0x50),0);
          cVar8 = '\x01';
          cVar1 = '\0';
          pvVar5 = (void *)FUN_0067cac0();
          FUN_0067c420(pvVar5,cVar1,cVar8);
          FUN_00635400(*(void **)((int)this + 0x4c),0);
          puVar9 = (undefined4 *)&DAT_01524bdc;
LAB_00640e4c: ;
          FUN_00809db0(&PTR_PTR_01524c60,puVar9);
          *(undefined4 *)((int)this + 0xf98) = 2;
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else {
        if (param_1 != 0x447c4e8) {
          if (param_1 == 0x5adbea8) {
            FUN_0063ec10((int)this);
            uVar2 = SP_cString_cString(local_14);
            return CONCAT31((int3)((uint)uVar2 >> 8),1);
          }
          goto LAB_0064099a;
        }
        uVar2 = FUN_00435e90();
        FUN_00435ed0(0xa03e74b2,uVar2);
        uVar2 = FUN_00632e40((int)this + 0x50);
        if ((char)uVar2 == '\0') {
          FUN_0062ff80((void *)((int)this + 0x50),2);
          cVar8 = '\x01';
          cVar1 = '\0';
          pvVar5 = (void *)FUN_0067cac0();
          FUN_0067c420(pvVar5,cVar1,cVar8);
          FUN_00635400(*(void **)((int)this + 0x4c),0);
          puVar9 = (undefined4 *)&DAT_01524be8;
          goto LAB_00640e4c;
        }
      }
LAB_00640879: ;
      FUN_00634030((void *)((int)this + 0x50));
      FUN_0063ec10((int)this);
      uVar2 = SP_cString_cString(local_14);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_1 == 0x41a3bd0) {
      FUN_006326f0((void *)((int)this + 0x50));
      uVar2 = SP_cString_cString(local_14);
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (param_1 < 0x410d371) {
      if (param_1 == 0x410d370) {
        FUN_006301a0((int)this + 0x50);
        uVar2 = SP_cString_cString(local_14);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 < 0x410d359) {
        if (param_1 == 0x410d358) {
LAB_00640c4b: ;
          SelectAll((void *)((int)this + 0x50),1);
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (param_1 == 0x410cf00) {
          FUN_0062fda0((int)this + 0x50);
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
        if (param_1 == 0x410d340) {
          FUN_00632660((void *)((int)this + 0x50));
          uVar2 = SP_cString_cString(local_14);
          return CONCAT31((int3)((uint)uVar2 >> 8),1);
        }
      }
      else if (param_1 == 0x410d368) goto LAB_00640bfc;
    }
    else {
      if (param_1 == 0x41a30c0) {
        FUN_0062fe40((int)this + 0x50);
        uVar2 = SP_cString_cString(local_14);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 == 0x41a3ba8) {
LAB_00640bfc: ;
        SelectAll((void *)((int)this + 0x50),0);
        uVar2 = SP_cString_cString(local_14);
        return CONCAT31((int3)((uint)uVar2 >> 8),1);
      }
      if (param_1 == 0x41a3bb8) goto LAB_00640c4b;
    }
  }
LAB_0064099a: ;
  uVar2 = SP_cString_cString(local_14);
  return CONCAT31((int3)((uint)uVar2 >> 8),1);
}
#undef local_14
#undef DAT_015fd918
#define DAT_015fd918 (*(undefined * *)GIMG(0x15fd918))

// FUN_00640ee0 @ 0x00640ee0 (SporeApp(V2).c:303369) [vcall_this]
undefined4 FUN_00640ee0(int param_1)
{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  
  iVar1 = *(int *)(param_1 + 8);
  iVar2 = *(int *)(iVar1 + 0xc);
  if (iVar2 != 0) {
    FUN_0063f740(iVar1,0x417b3bc,2);
    iVar3 = *(int *)(iVar2 + 0x30);
    if (iVar3 != 0) {
      *(undefined4 *)(iVar2 + 0x30) = 0;
      FUN_00690120(iVar3);
    }
    param_1 = SP_MessageServer();
    if (((int *)param_1 != (int *)0x0) && (*(int *)(iVar1 + 0x10) != 0)) {
      piVar4 = (int *)DoAllocateBuckets_e68c90(0x20,"Editor",0);
      piVar5 = (int *)0x0;
      if (piVar4 != (int *)0x0) {
        piVar4[4] = 0;
        *piVar4 = (int)&PTR_FUN_013eb90c;
        LOCK();
        piVar4[1] = 0;
        UNLOCK();
        piVar4[6] = 0;
        *piVar4 = (int)&PTR_FUN_013ff51c;
        (**(code **)(*piVar4 + 4))((void *)(piVar4));
        piVar5 = piVar4;
      }
      piVar5[2] = iVar2;
      (**(code **)(*(int *)param_1 + 0x18))((void *)(param_1), *(undefined4 *)(iVar1 + 0x10),piVar5,0,0);
      param_1 = (**(code **)(*piVar5 + 8))((void *)(piVar5));
    }
  }
  return CONCAT31((int3)((uint)param_1 >> 8),1);
}

// FUN_006411b0 @ 0x006411b0 (SporeApp(V2).c:303412) [ci_lift, code_label, frame, regvars, vcall_this]
void FUN_006411b0_ghidra(int param_1)
{
  GHIDRA_FRAME(0x28);
  extern uint LAB_00640f90();
  undefined8 uVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined3 extraout_var;
  undefined4 uVar8;
  uint uVar9;
  int unaff_ESI;
  uint uVar10;
  uint uVar11;
#define puStack_28 GHIDRA_FVAR(undefined4 *, 0x28)
#define iStack_24 GHIDRA_FVAR(int, 0x24)
  int iVar12;
#define local_8 GHIDRA_FVAR(LARGE_INTEGER, 0x8)
  
  FUN_0063f5c0(param_1);
  FUN_00633080(param_1 + 0x50);
  FUN_00630d10(param_1 + 0x50);
  FUN_00634e90(*(void **)(param_1 + 0x4c),0x445ea50);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x410cf00);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x41a30c0);
  FUN_00635760(*(void **)(param_1 + 0x4c),0x4463e78);
  FUN_00635790(*(void **)(param_1 + 0x4c),0x447c040);
  FUN_00635790(*(void **)(param_1 + 0x4c),0x447c4e8);
  *(undefined1 *)(param_1 + 0xf30) = 1;
  if (*(int *)(param_1 + 0xf20) == 1) {
    uVar1 = rdtsc();
    local_8.s.HighPart = (LONG)((ulonglong)uVar1 >> 0x20);
    *(int *)(param_1 + 0xf10) = (int)uVar1;
  }
  else {
    QueryPerformanceCounter(&local_8);
    *(DWORD *)(param_1 + 0xf10) = local_8.s.LowPart;
  }
  *(undefined4 *)(param_1 + 0xf14) = local_8.s.HighPart;
  *(undefined4 *)(param_1 + 0xf18) = 0;
  *(undefined4 *)(param_1 + 0xf1c) = 0;
  uVar8 = FUN_00635890(*(void **)(param_1 + 0x4c),0x445ea18);
  if ((char)uVar8 == '\0') {
    *(undefined1 *)(param_1 + 0xf58) = 1;
    FUN_00571e80((DWORD *)(param_1 + 0xf60));
  }
  iStack_24 = unaff_ESI;
  piVar4 = (int *)DoAllocateBuckets_e68c90(0x28,"Editor",0);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    *piVar4 = (int)&PTR_purecall_013f1ab0;
    piVar4[1] = (int)&PTR_FUN_013ef094;
    LOCK();
    piVar4[2] = 0;
    UNLOCK();
    *piVar4 = (int)&PTR_FUN_013ff50c;
    piVar4[1] = (int)&PTR_LAB_013ff508;
    piVar4[3] = 0;
    piVar4[4] = 0;
    piVar4[8] = 0;
    *(undefined1 *)(piVar4 + 9) = 1;
    (**(code **)*piVar4)((void *)(piVar4));
  }
  iVar5 = GetCount(param_1 + 0x50);
  iVar5 = FUN_00630060((void *)(param_1 + 0x50),iVar5 - 1,'\0');
  piVar6 = (int *)FUN_0067dd60();
  puVar7 = (undefined4 *)
           (**(code **)(*piVar6 + 0x20))((void *)(piVar6), *(undefined4 *)(iVar5 + 0xc),*(undefined4 *)(iVar5 + 8),0);
  piVar6 = (int *)FUN_0067dd60();
  (**(code **)(*piVar6 + 0x68))((void *)(piVar6), puVar7);
  if ((*(byte *)(puVar7 + 1) & 1) == 0) {
    piVar6 = (int *)FUN_0067dd60();
    (**(code **)(*piVar6 + 0x34))((void *)(piVar6), puVar7);
  }
  piVar6 = (int *)*puVar7;
  uVar9 = (uint)*(ushort *)((int)piVar6 + 0xe);
  uVar10 = (uint)*(byte *)(piVar6 + 4);
  puStack_28 = (undefined4 *)(uint)*(ushort *)(piVar6 + 3);
  iVar12 = *piVar6;
  uVar11 = uVar10 * uVar9 * (int)puStack_28 >> 3;
  puVar7 = (undefined4 *)DoAllocateBuckets_e68c90(uVar11,"Editor",0);
  bVar3 = FUN_011f0440(piVar6,puVar7,uVar11,0);
  if (CONCAT31(extraout_var,bVar3) != 0) {
    piVar4[5] = (int)puStack_28;
    piVar4[6] = uVar9;
    piVar4[3] = iVar5;
    piVar4[4] = 0x41a218d;
    piVar4[7] = uVar10;
    *(bool *)(piVar4 + 9) = iVar12 == 0x15;
    piVar4[8] = (int)puVar7;
    piVar6 = (int *)FUN_0068f4d0();
    puStack_28 = (undefined4 *)0x0;
    (**(code **)(*piVar6 + 0x10))((void *)(piVar6), &puStack_28);
    *puStack_28 = &LAB_00640f90;
    puStack_28[1] = iStack_24;
    puStack_28[6] = 4;
    FUN_0068f9b0(puStack_28,piVar4);
    FUN_006909b0((int)puStack_28);
    puVar2 = puStack_28;
    iVar5 = piVar4[3];
    puVar7 = *(undefined4 **)(iVar5 + 0x30);
    if (puStack_28 != puVar7) {
      if (puStack_28 != (undefined4 *)0x0) {
        FUN_0068f950((int)puStack_28);
      }
      *(undefined4 **)(iVar5 + 0x30) = puVar2;
      if (puVar7 != (undefined4 *)0x0) {
        FUN_00690120((int)puVar7);
      }
    }
    *(int *)(iStack_24 + 0xf50) = *(int *)(iStack_24 + 0xf50) + 1;
    if (*(int *)(iStack_24 + 0xf50) != 0) {
      FUN_00634ef0(*(void **)(iStack_24 + 0x4c),0x3a8ede4);
    }
    if (puStack_28 != (undefined4 *)0x0) {
      FUN_00690120((int)puStack_28);
    }
  }
  if (piVar4 == (int *)0x0) {
    return;
  }
  (**(code **)(*piVar4 + 4))((void *)(piVar4));
  return;
}
#undef puStack_28
#undef iStack_24
#undef local_8
